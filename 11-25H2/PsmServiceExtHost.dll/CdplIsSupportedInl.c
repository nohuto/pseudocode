/*
 * XREFs of ?CdplIsSupportedInl@@YAJPEAH@Z
 * Callers:
 *     ?HampSystemCdplIsManaged@@YAKXZ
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
 *     StringLengthWorkerW
 *     wcscmp_0
 */

__int64 __fastcall CdplIsSupportedInl(int *a1)
{
  __int64 v2; // r12
  int v3; // edi
  int *v5; // r14
  int v6; // eax
  char *v7; // rax
  __int64 v8; // r15
  _BYTE *v9; // r13
  int v10; // eax
  unsigned __int8 *v11; // r14
  unsigned int v12; // esi
  unsigned int v13; // r11d
  int v14; // ebx
  int v15; // r10d
  int v16; // r9d
  int v17; // ecx
  int v18; // r10d
  int v19; // r11d
  int v20; // r9d
  unsigned int v21; // r8d
  int v22; // r11d
  unsigned int v23; // r8d
  int v24; // r11d
  int v25; // r8d
  unsigned int v26; // r11d
  int v27; // r8d
  int v28; // r11d
  int v29; // r8d
  unsigned int v30; // r11d
  int v31; // edx
  int v32; // r11d
  unsigned int v33; // esi
  int v34; // r11d
  int v35; // esi
  int v36; // r11d
  int v37; // esi
  unsigned int v38; // edi
  int v39; // esi
  int v40; // edi
  int v41; // esi
  unsigned int v42; // edi
  int v43; // esi
  int v44; // r11d
  int v45; // ecx
  const WCHAR *v46; // rbx
  unsigned __int64 v47; // rcx
  char v48; // al
  int v49; // r15d
  __int64 v50; // rbx
  HMODULE *v51; // rdi
  __int64 v52; // rdx
  void * near **v53; // rax
  unsigned int (__fastcall **v54)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  __int128 v62; // xmm1
  __int128 v63; // xmm0
  __int128 v64; // xmm1
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  __int128 v67; // xmm0
  const WCHAR *v68; // rdx
  __int64 v69; // rax
  const WCHAR *v70; // rbx
  char *v71; // rdi
  UINT v72; // eax
  UINT v73; // esi
  unsigned int v74; // r13d
  const CHAR *v75; // rdx
  __int64 v76; // rax
  void **ProcAddress; // rcx
  wchar_t *v78; // rsi
  void *v79; // rbx
  int v80; // r13d
  signed int v81; // r15d
  __int64 v82; // rbx
  void *v83; // rdi
  HANDLE v84; // rax
  _OWORD *v85; // rax
  void *v86; // rbx
  int v87; // r13d
  HANDLE v88; // rax
  _QWORD *v89; // r8
  HANDLE v90; // rax
  HANDLE v91; // rax
  HLOCAL v92; // r15
  int v93; // esi
  int v94; // eax
  int v95; // ebx
  UINT v96; // edx
  UINT v97; // eax
  unsigned int v98; // ecx
  unsigned int v99; // eax
  UINT v100; // edx
  UINT v101; // edi
  HANDLE v102; // rax
  _DWORD *v103; // rax
  UINT *v104; // rdx
  UINT i; // ecx
  unsigned int v106; // eax
  UINT v107; // r9d
  UINT v108; // r11d
  UINT v109; // ecx
  UINT *v110; // rdx
  UINT j; // r8d
  unsigned int v112; // eax
  UINT v113; // r11d
  UINT v114; // r10d
  UINT v115; // edi
  HANDLE v116; // rax
  int *v117; // rax
  int *v118; // rdi
  unsigned __int8 *v119; // rdi
  int v120; // edi
  unsigned int v121; // r10d
  ULONGLONG v122; // r11
  int *v123; // r13
  SIZE_T k; // rcx
  unsigned __int8 v125; // al
  void *v126; // rdx
  unsigned int *v127; // r10
  UINT v128; // r10d
  NTSTATUS v129; // eax
  int v130; // r9d
  NTSTATUS v131; // eax
  int v132; // r9d
  UINT v133; // r11d
  UINT v134; // r10d
  int v135; // r9d
  UINT v136; // r11d
  UINT v137; // edi
  HANDLE v138; // rax
  _DWORD *v139; // rdi
  NTSTATUS v140; // r13d
  UINT v141; // r10d
  unsigned __int8 v142; // al
  unsigned __int64 v143; // rcx
  _BYTE *v144; // rcx
  unsigned int v145; // r8d
  unsigned __int8 *v146; // r9
  unsigned int v147; // r11d
  int v148; // r10d
  SIZE_T v149; // r13
  unsigned __int8 *v150; // rdx
  int v151; // edi
  int v152; // r15d
  int v153; // r14d
  int v154; // ebx
  unsigned int v155; // r13d
  unsigned __int64 v156; // rax
  int v157; // r9d
  int v158; // r8d
  int v159; // r11d
  int v160; // r8d
  int v161; // r11d
  int v162; // r8d
  unsigned int v163; // r11d
  int v164; // r8d
  int v165; // r11d
  int v166; // r8d
  int v167; // r11d
  int v168; // r8d
  int v169; // r11d
  unsigned int v170; // r8d
  unsigned int v171; // r11d
  int v172; // r8d
  int v173; // r11d
  int v174; // r8d
  int v175; // r11d
  int v176; // r8d
  int v177; // r11d
  int v178; // r8d
  int v179; // r11d
  unsigned int v180; // r8d
  int v181; // r11d
  int v182; // ecx
  _BYTE *v183; // r14
  HANDLE v184; // rax
  UINT *v185; // rdi
  UINT *v186; // rax
  unsigned int v187; // r13d
  HANDLE v188; // rax
  void *v189; // rax
  void *v190; // rdi
  UINT *v191; // rax
  HANDLE v192; // rax
  HANDLE v193; // rax
  HANDLE v194; // rax
  HANDLE v195; // rax
  UINT *v196; // rax
  HANDLE v197; // rax
  UINT v198; // edx
  UINT v199; // r10d
  NTSTATUS v200; // r13d
  __int64 v201; // r9
  UINT v202; // r10d
  __int64 v203; // r9
  SIZE_T v204; // rdi
  unsigned __int8 *v205; // r13
  unsigned int *v206; // rcx
  ULONGLONG v207; // r9
  int v208; // r11d
  unsigned int v209; // edi
  int v210; // r11d
  UINT *v211; // rcx
  unsigned int v212; // edi
  unsigned int v213; // r9d
  HANDLE v214; // rax
  void *v215; // rcx
  _QWORD *v216; // rdi
  NTSTATUS v217; // r13d
  HANDLE v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  HANDLE v221; // rax
  unsigned int *v222; // rdi
  unsigned int *v223; // r9
  char *v224; // r13
  char v225; // di
  _DWORD *v226; // r11
  _DWORD *v227; // rcx
  int v228; // edi
  int v229; // r8d
  unsigned int v230; // r13d
  _BYTE *v231; // r12
  unsigned int v232; // esi
  unsigned int v233; // r14d
  int v234; // r11d
  unsigned __int8 *v235; // rbx
  SIZE_T v236; // rax
  int v237; // r10d
  int v238; // r9d
  int v239; // ecx
  int v240; // r10d
  int v241; // r13d
  int v242; // r9d
  int v243; // esi
  int v244; // r13d
  unsigned int v245; // esi
  int v246; // r13d
  int v247; // esi
  unsigned int v248; // r13d
  int v249; // esi
  int v250; // r13d
  int v251; // esi
  unsigned int v252; // r13d
  int v253; // esi
  int v254; // r13d
  unsigned int v255; // esi
  int v256; // r13d
  int v257; // esi
  int v258; // r13d
  int v259; // esi
  int v260; // r13d
  int v261; // esi
  int v262; // r13d
  int v263; // esi
  unsigned int v264; // r13d
  int v265; // esi
  int v266; // edx
  int v267; // ecx
  int *v268; // rcx
  unsigned int v269; // edi
  unsigned int v270; // r9d
  ULONGLONG v271; // rcx
  unsigned int v272; // r9d
  unsigned int v273; // r10d
  int v274; // r9d
  ULONGLONG v275; // r11
  ULONGLONG v276; // rcx
  unsigned int v277; // r9d
  unsigned int v278; // r10d
  int v279; // r9d
  ULONGLONG v280; // r11
  ULONGLONG v281; // r10
  unsigned int *v282; // rcx
  unsigned int v283; // r9d
  int v284; // r9d
  unsigned int *v285; // rcx
  unsigned int v286; // r9d
  int v287; // r9d
  HANDLE v288; // rax
  LPVOID v289; // rax
  _OWORD *v290; // rcx
  HANDLE v291; // rax
  LPVOID v292; // rax
  HANDLE v293; // rax
  _DWORD *v294; // rax
  void *v295; // rdi
  NTSTATUS v296; // eax
  void *v297; // r10
  UINT v298; // ecx
  unsigned int v299; // r11d
  HANDLE v300; // rax
  void *v301; // rax
  HANDLE v302; // rax
  void *v303; // rcx
  SIZE_T v304; // rax
  _OWORD *v305; // r14
  void *v306; // rdi
  HANDLE v307; // rax
  void *v308; // rdi
  HANDLE v309; // rax
  WCHAR *v310; // rbx
  UINT v311; // r11d
  NTSTATUS v312; // eax
  UINT v313; // r9d
  UINT v314; // r11d
  int v315; // r10d
  NTSTATUS v316; // eax
  UINT v317; // r11d
  int v318; // r10d
  NTSTATUS v319; // eax
  int v320; // r10d
  UINT v321; // edi
  HANDLE v322; // rax
  LPVOID v323; // rax
  _DWORD *v324; // rdi
  unsigned int v325; // r9d
  unsigned int v326; // r10d
  ULONGLONG v327; // r11
  int *v328; // rax
  NTSTATUS v329; // eax
  unsigned int v330; // r9d
  unsigned int v331; // r10d
  __int64 v332; // rcx
  unsigned __int64 v333; // rcx
  HANDLE ProcessHeap; // rax
  __int64 v335; // rcx
  wchar_t *v336; // rdi
  __int64 v337; // r9
  wchar_t *v338; // rax
  wchar_t *v339; // r8
  signed __int32 LastError; // eax
  unsigned int (__fastcall *v341)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  DWORD CurrentThreadId; // eax
  __int64 v343; // rcx
  signed __int32 v344; // eax
  void *v345; // rdi
  __int64 v346; // r9
  void *v347; // rax
  void *v348; // r8
  signed __int32 v349; // eax
  HANDLE CurrentProcess; // rax
  signed __int32 v351; // eax
  UINT v352; // r10d
  _DWORD *v353; // rax
  UINT v354; // r11d
  size_t v355; // rdx
  const wchar_t *v356; // rcx
  int v357; // r9d
  UINT v358; // r10d
  SIZE_T *v359; // rax
  UINT *v360; // r9
  UINT v361; // r11d
  UINT v362; // edx
  ULONGLONG v363; // r9
  int v364; // r11d
  _DWORD *v365; // r9
  UINT *v366; // r9
  UINT v367; // eax
  UINT v368; // edx
  ULONGLONG v369; // r9
  _DWORD *v370; // r9
  __int64 v371; // r11
  void *v372; // rcx
  int *v373; // rax
  UINT *v374; // r9
  UINT v375; // r11d
  UINT v376; // edx
  ULONGLONG v377; // r9
  int v378; // r11d
  UINT *v379; // r9
  UINT *v380; // r9
  UINT v381; // r11d
  UINT v382; // edx
  ULONGLONG v383; // r9
  int v384; // r11d
  UINT *v385; // r9
  UINT *v386; // rax
  UINT v387; // ecx
  UINT v388; // r9d
  UINT v389; // r11d
  UINT v390; // r11d
  UINT v391; // r11d
  UINT v392; // r11d
  UINT v393; // ecx
  unsigned int v394; // r9d
  ULONGLONG v395; // rcx
  HANDLE v396; // rax
  int v397; // r8d
  char v398; // r12
  unsigned int v399; // eax
  int v400; // edx
  int v401; // ecx
  int v402; // r14d
  unsigned int v403; // r8d
  unsigned int v404; // r15d
  int v405; // edx
  unsigned int v406; // esi
  char v407; // dl
  const void **v408; // r9
  void *v409; // rax
  __int64 v410; // r9
  ULONGLONG v411; // rcx
  __int64 v412; // r9
  __int64 v413; // r9
  ULONGLONG v414; // rcx
  __int64 v415; // r9
  HANDLE v416; // rax
  UINT *v417; // r9
  void *v418; // r10
  unsigned __int8 *v419; // r11
  void *v420; // r10
  UINT v421; // edi
  UINT v422; // r9d
  void *v423; // r10
  UINT v424; // r9d
  void *v425; // r10
  UINT v426; // r11d
  UINT v427; // r9d
  UINT v428; // eax
  FARPROC v429; // rax
  int v430; // eax
  signed __int32 v431; // eax
  void *v432; // r10
  int v433; // r11d
  UINT v434; // r10d
  int v435; // r11d
  SIZE_T v436; // r9
  int v437; // r11d
  UINT v438; // r9d
  int v439; // r11d
  UINT v440; // edi
  int v441; // r11d
  int v442; // r9d
  int v443; // r10d
  int v444; // r11d
  HANDLE v445; // rax
  _QWORD *v446; // rax
  void *v447; // rdi
  HANDLE v448; // rax
  HANDLE v449; // rax
  HANDLE v450; // rax
  HANDLE v451; // rax
  int v452; // r15d
  void *v453; // rdx
  int v454; // eax
  char v455; // r12
  int v456; // ecx
  unsigned int v457; // r10d
  char *v458; // rsi
  unsigned int v459; // r12d
  int v460; // ecx
  int v461; // edx
  NTSTATUS v462; // r13d
  WCHAR *v463; // r11
  unsigned int *v464; // r10
  UINT *v465; // r9
  WCHAR *v466; // r11
  unsigned int *v467; // r10
  UINT *v468; // r9
  UINT *v469; // r9
  UINT *v470; // r9
  unsigned int *v471; // r10
  WCHAR *v472; // r11
  UINT *v473; // r9
  UINT *v474; // rax
  ULONGLONG v475; // r9
  ULONGLONG v476; // r11
  ULONGLONG v477; // r10
  UINT *v478; // r9
  ULONGLONG v479; // r10
  UINT v480; // r11d
  UINT v481; // edx
  ULONGLONG v482; // r9
  UINT v483; // ecx
  HANDLE v484; // rax
  void *v485; // r9
  HANDLE v486; // rax
  HANDLE v487; // rax
  HANDLE v488; // rax
  HANDLE v489; // rax
  HANDLE v490; // rax
  HANDLE v491; // rax
  HANDLE v492; // rax
  HANDLE v493; // rax
  HANDLE v494; // rax
  HANDLE v495; // rax
  HANDLE v496; // rax
  HANDLE v497; // rax
  int v498; // edi
  LPVOID *v499; // rax
  int v500; // r9d
  int *v501; // rax
  int v502; // r11d
  int v503; // r9d
  unsigned int *v504; // rax
  NTSTATUS v505; // eax
  int v506; // r9d
  const void *v507; // r10
  size_t v508; // r11
  int *v509; // rax
  HANDLE v510; // rax
  HANDLE v511; // rax
  DWORD ModuleFileNameW; // eax
  __int64 v513; // rax
  unsigned int v514; // edi
  int v515; // eax
  char *v516; // rax
  _BYTE *v517; // rsi
  __int64 v518; // rax
  unsigned int v519; // r15d
  unsigned __int8 *v520; // rdi
  unsigned int v521; // r14d
  int v522; // ebx
  int v523; // r12d
  int v524; // r11d
  int v525; // r10d
  int v526; // ecx
  int v527; // r11d
  int v528; // r14d
  int v529; // r10d
  unsigned int v530; // r9d
  int v531; // r14d
  unsigned int v532; // r9d
  int v533; // r14d
  int v534; // r9d
  unsigned int v535; // r14d
  int v536; // r9d
  int v537; // r14d
  int v538; // r9d
  unsigned int v539; // r14d
  int v540; // r9d
  int v541; // r14d
  unsigned int v542; // r15d
  int v543; // r14d
  int v544; // r15d
  int v545; // r14d
  int v546; // r15d
  unsigned int v547; // r8d
  int v548; // r15d
  int v549; // r8d
  int v550; // r15d
  unsigned int v551; // r8d
  int v552; // r15d
  int v553; // r14d
  int v554; // ecx
  char v555; // al
  unsigned __int64 v556; // rcx
  const WCHAR *v557; // rbx
  HMODULE *v558; // rbx
  __int64 v559; // r14
  __int64 v560; // rdx
  void * near **v561; // rax
  unsigned int (__fastcall **v562)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v563; // xmm1
  __int128 v564; // xmm0
  __int128 v565; // xmm1
  __int128 v566; // xmm0
  __int128 v567; // xmm1
  __int128 v568; // xmm0
  __int128 v569; // xmm1
  __int128 v570; // xmm1
  __int128 v571; // xmm0
  __int128 v572; // xmm1
  __int128 v573; // xmm0
  __int128 v574; // xmm1
  __int128 v575; // xmm0
  const WCHAR *v576; // rdx
  __int64 v577; // rax
  const WCHAR *v578; // rbx
  HMODULE *v579; // r8
  int v580; // r14d
  __int64 v581; // rcx
  unsigned __int64 v582; // rcx
  UINT v583; // ecx
  UINT v584; // eax
  const CHAR *v585; // rdx
  __int64 v586; // rax
  void **v587; // rcx
  HANDLE v588; // rax
  int v589; // eax
  char *v590; // rax
  _BYTE *v591; // rsi
  __int64 v592; // rax
  unsigned int v593; // r15d
  unsigned __int8 *v594; // rdi
  unsigned int v595; // r14d
  int v596; // ebx
  int v597; // r12d
  int v598; // r11d
  int v599; // r10d
  int v600; // ecx
  int v601; // r11d
  int v602; // r14d
  int v603; // r10d
  unsigned int v604; // r9d
  int v605; // r14d
  unsigned int v606; // r9d
  int v607; // r14d
  int v608; // r9d
  unsigned int v609; // r14d
  int v610; // r9d
  int v611; // r14d
  int v612; // r9d
  unsigned int v613; // r14d
  int v614; // edx
  int v615; // r14d
  unsigned int v616; // r15d
  int v617; // r14d
  int v618; // r15d
  int v619; // r14d
  int v620; // r15d
  unsigned int v621; // r8d
  int v622; // r15d
  int v623; // r8d
  int v624; // r15d
  unsigned int v625; // r8d
  int v626; // r15d
  int v627; // r14d
  int v628; // ecx
  char v629; // al
  unsigned __int64 v630; // rcx
  WCHAR *v631; // rbx
  HMODULE *v632; // rbx
  __int64 v633; // r14
  __int64 v634; // rdx
  void * near **v635; // rax
  unsigned int (__fastcall **v636)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v637; // xmm1
  __int128 v638; // xmm0
  __int128 v639; // xmm1
  __int128 v640; // xmm0
  __int128 v641; // xmm1
  __int128 v642; // xmm0
  __int128 v643; // xmm1
  __int128 v644; // xmm1
  __int128 v645; // xmm0
  __int128 v646; // xmm1
  __int128 v647; // xmm0
  __int128 v648; // xmm1
  __int128 v649; // xmm0
  const WCHAR *v650; // rdx
  __int64 v651; // rax
  WCHAR *v652; // rbx
  HMODULE *v653; // r8
  int v654; // r14d
  __int64 v655; // rcx
  unsigned __int64 v656; // rcx
  unsigned int v657; // ecx
  unsigned int v658; // eax
  const CHAR *v659; // rdx
  __int64 v660; // rax
  void **v661; // rcx
  HANDLE v662; // rax
  signed __int32 v663; // eax
  signed int v664; // r14d
  _DWORD *v665; // rbx
  void *v666; // rax
  void *v667; // rax
  _DWORD *v668; // rdi
  _DWORD *v669; // rax
  WARBIRD_DELAY_LOAD *v670; // rbx
  _DWORD *v671; // rsi
  unsigned int m; // r15d
  __int64 v673; // rax
  unsigned int v674; // eax
  unsigned int v675; // edi
  __int64 v676; // rdx
  unsigned int n; // ecx
  signed __int32 v678; // eax
  __int64 v679; // rdi
  __int64 v680; // rcx
  const wchar_t *v681; // rcx
  __int64 v682; // r8
  const wchar_t **v683; // rdx
  __int64 v684; // rax
  char *v685; // rbx
  char *v686; // rax
  unsigned __int64 v687; // rcx
  char *v688; // r8
  _BYTE *v689; // r14
  int v690; // r10d
  unsigned __int8 *v691; // rsi
  int v692; // edi
  unsigned int v693; // r11d
  unsigned int v694; // ebx
  __int64 v695; // r15
  int v696; // r9d
  int v697; // r8d
  int v698; // eax
  int v699; // r9d
  int v700; // ebx
  int v701; // r8d
  unsigned int v702; // r11d
  int v703; // ebx
  unsigned int v704; // r11d
  int v705; // ebx
  int v706; // r11d
  unsigned int v707; // ebx
  int v708; // r11d
  int v709; // ebx
  int v710; // r11d
  unsigned int v711; // ebx
  int v712; // ecx
  int v713; // ebx
  unsigned int v714; // r11d
  int v715; // ebx
  int v716; // r11d
  int v717; // ebx
  int v718; // r11d
  unsigned int v719; // edx
  int v720; // r11d
  int v721; // edx
  int v722; // r11d
  unsigned int v723; // edx
  int v724; // r11d
  int v725; // ebx
  int v726; // eax
  char *v727; // r10
  unsigned __int64 v728; // rax
  __m128 v729; // xmm1
  __m128 v730; // xmm0
  __m128 v731; // xmm0
  __m128 v732; // xmm1
  __m128 v733; // xmm1
  __m128 v734; // xmm1
  _QWORD *v735; // rdx
  __int64 v736; // r8
  unsigned int ii; // ecx
  __int64 v738; // rax
  void *v739; // rax
  void **v740; // rbx
  unsigned int v741; // eax
  unsigned int v742; // ecx
  _BYTE *v743; // rax
  __int64 v744; // r9
  int v745; // eax
  LPVOID v746; // rax
  __int64 v747; // r9
  signed __int32 v748; // eax
  void **v749; // rax
  __int64 v750; // rax
  _WORD *v751; // rdi
  __int64 v752; // rcx
  void **v753; // rax
  void **v754; // rax
  void **v755; // rax
  signed __int32 v756; // eax
  unsigned int v757; // edi
  char *v758; // rax
  int v759; // eax
  __int64 v760; // rax
  signed __int32 v761; // eax
  int v762; // eax
  __int64 v763; // rax
  signed __int32 v764; // eax
  int v765; // ebx
  unsigned int v766; // edx
  int v767; // eax
  __int32 v768; // ebx
  void *v769; // rdi
  int v770; // edi
  void *v771; // rdi
  int v772; // edi
  unsigned __int64 v773; // rdx
  __int64 v774; // rdi
  int v775; // eax
  __int64 v776; // rax
  signed __int32 v777; // eax
  signed __int32 v778; // eax
  void *v779; // rdi
  __int64 v780; // rbx
  int v781; // edi
  int v782; // eax
  unsigned __int64 v783; // rdx
  __int32 v784; // edx
  int v785; // r14d
  int v786; // ebx
  int v787; // edi
  __int64 v788; // rax
  int v789; // edx
  int v790; // ecx
  __int64 v791; // rax
  int v792; // ebx
  int v793; // eax
  __int64 v794; // rbx
  HMODULE *v795; // rdi
  __int64 v796; // rdx
  void * near **v797; // rax
  unsigned int (__fastcall **v798)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v799; // xmm1
  __int128 v800; // xmm0
  __int128 v801; // xmm1
  __int128 v802; // xmm0
  __int128 v803; // xmm1
  __int128 v804; // xmm0
  __int128 v805; // xmm1
  __int128 v806; // xmm1
  __int128 v807; // xmm0
  __int128 v808; // xmm1
  __int128 v809; // xmm0
  __int128 v810; // xmm1
  __int128 v811; // xmm0
  unsigned int v812; // edi
  __int64 v813; // rax
  int v814; // edi
  int v815; // eax
  void *v816; // r14
  __int64 v817; // rax
  __int64 v818; // rax
  WARBIRD_DELAY_LOAD *v819; // rbx
  signed __int32 v820; // eax
  signed int v821; // edi
  bool v822; // zf
  SIZE_T v823; // rcx
  __int64 v824; // rax
  unsigned int (__fastcall *v825)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v826; // rax
  __int32 v827; // r10d
  __int32 v828; // r9d
  __int32 v829; // r8d
  __int32 v830; // edx
  int v831; // r14d
  int v832; // r11d
  __int64 v833; // rdi
  int v834; // r8d
  SIZE_T v835; // rdx
  size_t v836; // rax
  unsigned __int8 *v837; // r9
  int v838; // r8d
  size_t v839; // r10
  int v840; // r8d
  int v841; // edi
  int v842; // edx
  int v843; // edi
  int v844; // edx
  int v845; // edi
  int v846; // ecx
  void *v847; // r14
  __int64 v848; // rax
  __int64 v849; // rax
  WARBIRD_DELAY_LOAD *v850; // rbx
  signed __int32 v851; // eax
  signed int v852; // edi
  SIZE_T v853; // rcx
  __int64 v854; // rax
  unsigned int (__fastcall *v855)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v856; // rax
  int v857; // eax
  __int32 v858; // r10d
  __int32 v859; // r9d
  __int32 v860; // r8d
  __int32 v861; // edx
  int v862; // r14d
  int v863; // r11d
  SIZE_T v864; // rdx
  size_t v865; // rax
  unsigned __int8 *v866; // r9
  int v867; // r8d
  size_t v868; // r10
  int v869; // r8d
  int v870; // edi
  int v871; // edx
  int v872; // edi
  int v873; // edx
  int v874; // edi
  int v875; // ecx
  LPVOID v876; // r14
  WARBIRD_DELAY_LOAD *v877; // rdi
  char v878; // al
  __int32 v879; // edi
  unsigned __int32 v880; // ebx
  __int32 v881; // r14d
  __int32 v882; // ecx
  __int32 v883; // edi
  __int32 v884; // r14d
  __int64 v885; // rax
  __int64 v886; // rax
  __int32 v887; // edi
  __int64 v888; // rax
  signed __int32 v889; // eax
  signed int v890; // edi
  LPVOID v891; // rcx
  __int64 v892; // rcx
  __int64 v893; // rcx
  __int64 v894; // rcx
  int v895; // eax
  __int64 v896; // rbx
  HMODULE *v897; // rdi
  __int64 v898; // rdx
  void * near **v899; // rax
  unsigned int (__fastcall **v900)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v901; // xmm1
  __int128 v902; // xmm0
  __int128 v903; // xmm1
  __int128 v904; // xmm0
  __int128 v905; // xmm1
  __int128 v906; // xmm0
  __int128 v907; // xmm1
  __int128 v908; // xmm1
  __int128 v909; // xmm0
  __int128 v910; // xmm1
  __int128 v911; // xmm0
  __int128 v912; // xmm1
  __int128 v913; // xmm0
  int v914; // eax
  int v915; // r14d
  int v916; // eax
  char *v917; // rax
  _BYTE *v918; // r15
  int v919; // esi
  unsigned __int8 *v920; // rbx
  unsigned int v921; // r14d
  unsigned int v922; // r11d
  int v923; // eax
  int v924; // r10d
  int v925; // r9d
  int v926; // ecx
  int v927; // r10d
  int v928; // r11d
  int v929; // r9d
  unsigned int v930; // r8d
  int v931; // r11d
  unsigned int v932; // r8d
  int v933; // r11d
  int v934; // r8d
  unsigned int v935; // r11d
  int v936; // r8d
  int v937; // r11d
  int v938; // r8d
  unsigned int v939; // r11d
  int v940; // edx
  int v941; // r11d
  unsigned int v942; // r14d
  int v943; // r11d
  int v944; // r14d
  int v945; // r11d
  int v946; // r14d
  unsigned int v947; // edi
  int v948; // r14d
  int v949; // edi
  int v950; // r14d
  unsigned int v951; // edi
  int v952; // r14d
  int v953; // r11d
  int v954; // ecx
  char v955; // al
  unsigned __int64 v956; // rcx
  WCHAR *v957; // rbx
  __int64 v958; // rbx
  HMODULE *v959; // rdi
  __int64 v960; // rdx
  void * near **v961; // rax
  unsigned int (__fastcall **v962)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v963; // xmm1
  __int128 v964; // xmm0
  __int128 v965; // xmm1
  __int128 v966; // xmm0
  __int128 v967; // xmm1
  __int128 v968; // xmm0
  __int128 v969; // xmm1
  __int128 v970; // xmm1
  __int128 v971; // xmm0
  __int128 v972; // xmm1
  __int128 v973; // xmm0
  __int128 v974; // xmm1
  __int128 v975; // xmm0
  char *v976; // rcx
  __int64 v977; // rax
  unsigned int (__fastcall *v978)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v979; // rax
  int v980; // eax
  __int32 v981; // r10d
  signed int v982; // edx
  int v983; // r9d
  int v984; // ecx
  int v985; // r8d
  int v986; // eax
  __int64 v987; // rdi
  int v988; // edx
  unsigned __int8 *v989; // r11
  const WCHAR *v990; // rax
  unsigned __int8 *v991; // r9
  int v992; // esi
  signed __int64 v993; // r10
  int v994; // r8d
  int v995; // edi
  int v996; // edx
  int v997; // edi
  int v998; // edx
  int v999; // edi
  int v1000; // ecx
  void *v1001; // rdi
  __int64 v1002; // rax
  __int32 v1003; // r14d
  __int64 v1004; // rax
  signed __int32 v1005; // eax
  signed int v1006; // edi
  WARBIRD_DELAY_LOAD *v1007; // r14
  SIZE_T v1008; // rcx
  __int64 v1009; // rax
  unsigned int (__fastcall *v1010)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v1011; // rax
  int v1012; // eax
  __int32 v1013; // r9d
  int v1014; // edx
  __int32 v1015; // r10d
  int v1016; // r8d
  int v1017; // ecx
  int v1018; // r11d
  __int64 v1019; // rdi
  int v1020; // esi
  const WCHAR *v1021; // rdx
  size_t v1022; // rax
  unsigned __int8 *v1023; // r9
  int v1024; // r8d
  size_t v1025; // r10
  int v1026; // r8d
  int v1027; // edi
  int v1028; // edx
  int v1029; // edi
  int v1030; // edx
  int v1031; // edi
  int v1032; // ecx
  const WCHAR *v1033; // rdx
  __int64 v1034; // rax
  WCHAR *v1035; // rbx
  char *v1036; // r14
  int v1037; // edi
  __int64 v1038; // rcx
  unsigned __int64 v1039; // rcx
  unsigned int v1040; // ecx
  unsigned int v1041; // eax
  const CHAR *v1042; // rdx
  __int64 v1043; // rax
  void **v1044; // rcx
  HANDLE v1045; // rax
  __int64 v1046; // rbx
  int v1047; // eax
  HMODULE *v1048; // rdi
  __int64 v1049; // rdx
  void * near **v1050; // rax
  unsigned int (__fastcall **v1051)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v1052; // xmm1
  __int128 v1053; // xmm0
  __int128 v1054; // xmm1
  __int128 v1055; // xmm0
  __int128 v1056; // xmm1
  __int128 v1057; // xmm0
  __int128 v1058; // xmm1
  __int128 v1059; // xmm1
  __int128 v1060; // xmm0
  __int128 v1061; // xmm1
  __int128 v1062; // xmm0
  __int128 v1063; // xmm1
  __int128 v1064; // xmm0
  HANDLE v1065; // rax
  HANDLE v1066; // rax
  UINT *v1067; // r9
  UINT v1068; // r11d
  UINT *v1069; // rax
  UINT v1070; // r9d
  int v1071; // r10d
  UINT v1072; // r11d
  UINT *v1073; // r10
  UINT v1074; // r11d
  UINT v1075; // edx
  ULONGLONG v1076; // r10
  int v1077; // r11d
  _DWORD *v1078; // r10
  UINT v1079; // edi
  int v1080; // r10d
  ULONGLONG v1081; // r11
  UINT *v1082; // r10
  UINT v1083; // r11d
  UINT v1084; // edx
  ULONGLONG v1085; // r10
  int v1086; // r11d
  unsigned int v1087; // r9d
  unsigned int *v1088; // r10
  UINT v1089; // edi
  int v1090; // r10d
  UINT v1091; // r11d
  UINT *v1092; // r9
  UINT v1093; // r10d
  UINT v1094; // edx
  ULONGLONG v1095; // r9
  int v1096; // r10d
  _DWORD *v1097; // r9
  _QWORD *v1098; // rax
  UINT v1099; // ecx
  UINT v1100; // edi
  NTSTATUS v1101; // edi
  UINT v1102; // r9d
  UINT v1103; // ecx
  UINT v1104; // edi
  HANDLE v1105; // rax
  unsigned __int8 *v1106; // rax
  NTSTATUS v1107; // eax
  unsigned int v1108; // r10d
  WCHAR *v1109; // r9
  ULONGLONG v1110; // rcx
  NTSTATUS v1111; // eax
  WCHAR *v1112; // r9
  HANDLE v1113; // rax
  int v1114; // edi
  _BYTE *v1115; // rdx
  unsigned __int8 v1116; // al
  unsigned __int64 v1117; // rcx
  unsigned int v1118; // r8d
  unsigned __int8 *v1119; // r9
  unsigned int v1120; // r11d
  int v1121; // r10d
  int v1122; // edx
  char v1123; // r11
  int v1124; // r8d
  int v1125; // ecx
  unsigned int v1126; // r8d
  unsigned int v1127; // r15d
  int v1128; // eax
  unsigned int v1129; // esi
  _BYTE *v1130; // r12
  char v1131; // cl
  int v1132; // edi
  int v1133; // r15d
  _BYTE *v1134; // rbx
  int v1135; // r14d
  unsigned __int8 *v1136; // r13
  unsigned __int64 v1137; // rax
  int v1138; // r10d
  int v1139; // r9d
  int v1140; // ecx
  int v1141; // r10d
  int v1142; // r9d
  int v1143; // r8d
  int v1144; // r11d
  int v1145; // edx
  int v1146; // r11d
  int v1147; // r8d
  int v1148; // r11d
  int v1149; // r8d
  unsigned int v1150; // r11d
  int v1151; // r8d
  int v1152; // r11d
  int v1153; // r8d
  int v1154; // r11d
  int v1155; // r8d
  int v1156; // r11d
  unsigned int v1157; // r8d
  unsigned int v1158; // r11d
  int v1159; // r8d
  int v1160; // r11d
  int v1161; // r8d
  int v1162; // r11d
  int v1163; // r8d
  int v1164; // r11d
  int v1165; // r8d
  int v1166; // r11d
  unsigned int v1167; // r8d
  int v1168; // ecx
  unsigned int v1169; // ecx
  HANDLE v1170; // rax
  _QWORD *v1171; // rax
  _QWORD *v1172; // rsi
  signed int v1173; // edi
  HANDLE v1174; // rax
  void *v1175; // rax
  HANDLE v1176; // rax
  _OWORD *v1177; // rax
  HANDLE v1178; // rax
  _QWORD *v1179; // rax
  HANDLE v1180; // rax
  HANDLE v1181; // rax
  HANDLE v1182; // rax
  HANDLE v1183; // rax
  unsigned int *v1184; // rax
  unsigned int *v1185; // rsi
  HANDLE v1186; // rax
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
  void *v1225; // r9
  unsigned __int8 *v1226; // r10
  unsigned __int8 *v1227; // rdi
  UINT *v1228; // rcx
  int v1229; // r10d
  int v1230; // r10d
  void *v1231; // r9
  unsigned int *v1232; // rcx
  unsigned int v1233; // r10d
  int v1234; // r10d
  void *v1235; // r9
  UINT v1236; // ecx
  UINT v1237; // r10d
  void *v1238; // r9
  UINT v1239; // edi
  HANDLE v1240; // rax
  int *v1241; // rax
  int *v1242; // r11
  FARPROC v1243; // rax
  int v1244; // eax
  unsigned int v1245; // r9d
  signed __int32 v1246; // eax
  NTSTATUS v1247; // edi
  int v1248; // r9d
  SIZE_T v1249; // r10
  UINT v1250; // r10d
  int v1251; // r9d
  int v1252; // r9d
  SIZE_T v1253; // r11
  UINT v1254; // r11d
  int v1255; // r9d
  int v1256; // r9d
  UINT v1257; // r10d
  int v1258; // r9d
  int v1259; // r10d
  int v1260; // r11d
  HANDLE v1261; // rax
  _QWORD *v1262; // rax
  _QWORD *v1263; // rcx
  HANDLE v1264; // rax
  void *v1265; // rcx
  HANDLE v1266; // rax
  void *v1267; // rcx
  HANDLE v1268; // rax
  void *v1269; // rcx
  _QWORD *v1270; // rax
  HANDLE v1271; // rax
  HANDLE v1272; // rax
  HANDLE v1273; // rax
  HANDLE v1274; // rax
  unsigned int *v1275; // rax
  unsigned int *v1276; // r9
  HANDLE v1277; // rax
  HANDLE v1278; // rax
  HANDLE v1279; // rax
  HANDLE v1280; // rax
  SIZE_T v1281; // rdi
  WCHAR *v1282; // r9
  unsigned __int8 *v1283; // r8
  unsigned int *v1284; // r11
  unsigned __int8 v1285; // al
  LPCWSTR v1286; // rcx
  int v1287; // r10d
  int v1288; // edi
  unsigned __int8 *v1289; // rdx
  int v1290; // ecx
  int v1291; // ecx
  unsigned __int8 *v1292; // r15
  unsigned int v1293; // r8d
  unsigned int v1294; // r9d
  int v1295; // eax
  unsigned int v1296; // edi
  int v1297; // r13d
  unsigned int v1298; // r12d
  char v1299; // dl
  SIZE_T v1300; // rdi
  _BYTE *v1301; // r13
  int v1302; // r11d
  unsigned __int8 *v1303; // r14
  int v1304; // edi
  SIZE_T v1305; // rsi
  int v1306; // r12d
  unsigned int v1307; // eax
  int v1308; // ebx
  int v1309; // r10d
  int v1310; // r9d
  int v1311; // ecx
  int v1312; // r10d
  int v1313; // r8d
  int v1314; // r9d
  unsigned int v1315; // eax
  int v1316; // r8d
  unsigned int v1317; // eax
  int v1318; // r8d
  int v1319; // eax
  unsigned int v1320; // r8d
  int v1321; // eax
  int v1322; // r8d
  int v1323; // eax
  unsigned int v1324; // r8d
  int v1325; // eax
  int v1326; // r8d
  unsigned int v1327; // eax
  int v1328; // r8d
  int v1329; // eax
  int v1330; // r8d
  int v1331; // eax
  unsigned int v1332; // edi
  int v1333; // eax
  int v1334; // edi
  int v1335; // eax
  unsigned int v1336; // edi
  int v1337; // ecx
  unsigned int v1338; // r8d
  unsigned int v1339; // r8d
  SIZE_T jj; // rcx
  unsigned int *v1341; // r15
  unsigned int *v1342; // r10
  NTSTATUS v1343; // edi
  WCHAR *v1344; // r9
  unsigned int *v1345; // r10
  WCHAR *v1346; // r9
  unsigned int *v1347; // r10
  WCHAR *v1348; // r9
  unsigned int *v1349; // r10
  ULONGLONG v1350; // r11
  ULONGLONG v1351; // r9
  ULONGLONG v1352; // r10
  UINT *v1353; // r9
  ULONGLONG v1354; // r10
  UINT v1355; // r11d
  UINT v1356; // edx
  ULONGLONG v1357; // r9
  HANDLE v1358; // rax
  size_t v1359; // r15
  void *v1360; // rcx
  HANDLE v1361; // rax
  HANDLE v1362; // rax
  HMODULE *v1363; // rdi
  __int64 v1364; // rdx
  void * near **v1365; // rax
  unsigned int (__fastcall **v1366)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v1367; // xmm1
  __int128 v1368; // xmm0
  __int128 v1369; // xmm1
  __int128 v1370; // xmm0
  __int128 v1371; // xmm1
  __int128 v1372; // xmm0
  __int128 v1373; // xmm1
  __int128 v1374; // xmm1
  __int128 v1375; // xmm0
  __int128 v1376; // xmm1
  __int128 v1377; // xmm0
  __int128 v1378; // xmm1
  __int128 v1379; // xmm0
  unsigned __int8 v1380; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1381; // [rsp+60h] [rbp-A0h]
  UINT v1382; // [rsp+64h] [rbp-9Ch]
  UINT v1383; // [rsp+64h] [rbp-9Ch]
  UINT v1384; // [rsp+64h] [rbp-9Ch]
  int v1385; // [rsp+64h] [rbp-9Ch]
  UINT v1386; // [rsp+64h] [rbp-9Ch]
  int v1387; // [rsp+64h] [rbp-9Ch]
  int v1388; // [rsp+64h] [rbp-9Ch]
  int v1389; // [rsp+64h] [rbp-9Ch]
  int v1390; // [rsp+64h] [rbp-9Ch]
  int v1391; // [rsp+64h] [rbp-9Ch]
  __int32 v1392; // [rsp+64h] [rbp-9Ch]
  int v1393; // [rsp+64h] [rbp-9Ch]
  WCHAR *v1394; // [rsp+68h] [rbp-98h]
  __int64 v1395; // [rsp+68h] [rbp-98h]
  UINT v1396[2]; // [rsp+68h] [rbp-98h]
  UINT v1397[2]; // [rsp+68h] [rbp-98h]
  UINT v1398[2]; // [rsp+68h] [rbp-98h]
  UINT v1399[2]; // [rsp+68h] [rbp-98h]
  int v1400; // [rsp+68h] [rbp-98h]
  int v1401; // [rsp+68h] [rbp-98h]
  int v1402; // [rsp+68h] [rbp-98h]
  int v1403; // [rsp+68h] [rbp-98h]
  int v1404; // [rsp+68h] [rbp-98h]
  UINT v1405; // [rsp+68h] [rbp-98h]
  UINT v1406; // [rsp+68h] [rbp-98h]
  int v1407; // [rsp+68h] [rbp-98h]
  int v1408; // [rsp+68h] [rbp-98h]
  int v1409; // [rsp+68h] [rbp-98h]
  unsigned int v1410; // [rsp+68h] [rbp-98h]
  int v1411; // [rsp+68h] [rbp-98h]
  void *lpMem; // [rsp+70h] [rbp-90h]
  void *lpMema; // [rsp+70h] [rbp-90h]
  char *lpMemb; // [rsp+70h] [rbp-90h]
  UINT *lpMemc; // [rsp+70h] [rbp-90h]
  void *lpMemd; // [rsp+70h] [rbp-90h]
  void *lpMeme; // [rsp+70h] [rbp-90h]
  void *lpMemf; // [rsp+70h] [rbp-90h]
  char *lpMemg; // [rsp+70h] [rbp-90h]
  LPVOID lpMemh; // [rsp+70h] [rbp-90h]
  const void *lpMemi; // [rsp+70h] [rbp-90h]
  void *lpMemj; // [rsp+70h] [rbp-90h]
  void *lpMemk; // [rsp+70h] [rbp-90h]
  void *lpMeml; // [rsp+70h] [rbp-90h]
  LPVOID lpMemm; // [rsp+70h] [rbp-90h]
  void *lpMemn; // [rsp+70h] [rbp-90h]
  void *lpMemo; // [rsp+70h] [rbp-90h]
  void *lpMemp; // [rsp+70h] [rbp-90h]
  void *lpMemq; // [rsp+70h] [rbp-90h]
  void *lpMemr; // [rsp+70h] [rbp-90h]
  void *lpMems; // [rsp+70h] [rbp-90h]
  LPVOID lpMemt; // [rsp+70h] [rbp-90h]
  LPVOID lpMemu; // [rsp+70h] [rbp-90h]
  unsigned __int8 *lpMemv; // [rsp+70h] [rbp-90h]
  UINT v1435; // [rsp+78h] [rbp-88h]
  UINT v1436; // [rsp+78h] [rbp-88h]
  UINT v1437; // [rsp+78h] [rbp-88h]
  UINT v1438; // [rsp+78h] [rbp-88h]
  UINT v1439; // [rsp+78h] [rbp-88h]
  UINT v1440; // [rsp+78h] [rbp-88h]
  UINT v1441; // [rsp+78h] [rbp-88h]
  signed int v1442; // [rsp+78h] [rbp-88h]
  UINT v1443[2]; // [rsp+80h] [rbp-80h]
  UINT v1444[2]; // [rsp+80h] [rbp-80h]
  void *v1445; // [rsp+80h] [rbp-80h]
  UINT v1446[2]; // [rsp+80h] [rbp-80h]
  UINT v1447[2]; // [rsp+80h] [rbp-80h]
  UINT v1448[2]; // [rsp+80h] [rbp-80h]
  int v1449; // [rsp+80h] [rbp-80h]
  int v1450; // [rsp+80h] [rbp-80h]
  int v1451; // [rsp+80h] [rbp-80h]
  int v1452; // [rsp+80h] [rbp-80h]
  int v1453; // [rsp+80h] [rbp-80h]
  UINT v1454; // [rsp+80h] [rbp-80h]
  unsigned int v1455; // [rsp+80h] [rbp-80h]
  unsigned int v1456; // [rsp+80h] [rbp-80h]
  UINT v1457[2]; // [rsp+80h] [rbp-80h]
  unsigned int v1458; // [rsp+80h] [rbp-80h]
  UINT v1459; // [rsp+80h] [rbp-80h]
  _BYTE *v1460; // [rsp+88h] [rbp-78h]
  size_t v1461; // [rsp+88h] [rbp-78h]
  char *v1462; // [rsp+88h] [rbp-78h]
  size_t v1463; // [rsp+88h] [rbp-78h]
  char *v1464; // [rsp+88h] [rbp-78h]
  size_t v1465; // [rsp+88h] [rbp-78h]
  size_t v1466; // [rsp+88h] [rbp-78h]
  size_t v1467; // [rsp+88h] [rbp-78h]
  size_t v1468; // [rsp+88h] [rbp-78h]
  size_t v1469; // [rsp+88h] [rbp-78h]
  size_t v1470; // [rsp+88h] [rbp-78h]
  size_t v1471; // [rsp+88h] [rbp-78h]
  size_t v1472; // [rsp+88h] [rbp-78h]
  unsigned int *v1473; // [rsp+88h] [rbp-78h]
  void *v1474; // [rsp+88h] [rbp-78h]
  void *v1475; // [rsp+88h] [rbp-78h]
  void *v1476; // [rsp+88h] [rbp-78h]
  void *v1477; // [rsp+88h] [rbp-78h]
  void *v1478; // [rsp+88h] [rbp-78h]
  void *v1479; // [rsp+88h] [rbp-78h]
  UINT v1480; // [rsp+90h] [rbp-70h]
  int v1481; // [rsp+90h] [rbp-70h]
  unsigned int v1482; // [rsp+90h] [rbp-70h]
  int v1483; // [rsp+90h] [rbp-70h]
  unsigned int v1484; // [rsp+90h] [rbp-70h]
  __int32 v1485; // [rsp+90h] [rbp-70h]
  SIZE_T v1486; // [rsp+98h] [rbp-68h]
  SIZE_T v1487; // [rsp+98h] [rbp-68h]
  SIZE_T v1488; // [rsp+98h] [rbp-68h]
  WCHAR *v1489; // [rsp+98h] [rbp-68h]
  SIZE_T v1490; // [rsp+98h] [rbp-68h]
  SIZE_T v1491; // [rsp+98h] [rbp-68h]
  SIZE_T v1492; // [rsp+98h] [rbp-68h]
  SIZE_T v1493; // [rsp+98h] [rbp-68h]
  SIZE_T v1494; // [rsp+98h] [rbp-68h]
  SIZE_T v1495; // [rsp+98h] [rbp-68h]
  SIZE_T v1496; // [rsp+98h] [rbp-68h]
  SIZE_T v1497; // [rsp+98h] [rbp-68h]
  WARBIRD_DELAY_LOAD *v1498; // [rsp+98h] [rbp-68h]
  int *v1499; // [rsp+98h] [rbp-68h]
  int v1500; // [rsp+A0h] [rbp-60h]
  char *v1501; // [rsp+A0h] [rbp-60h]
  unsigned __int8 *v1502; // [rsp+A0h] [rbp-60h]
  LPVOID v1503; // [rsp+A0h] [rbp-60h]
  LPVOID v1504; // [rsp+A0h] [rbp-60h]
  _OWORD *v1505; // [rsp+A0h] [rbp-60h]
  unsigned __int8 *v1506; // [rsp+A0h] [rbp-60h]
  void *v1507; // [rsp+A0h] [rbp-60h]
  void *v1508; // [rsp+A0h] [rbp-60h]
  void *v1509; // [rsp+A0h] [rbp-60h]
  _OWORD *v1510; // [rsp+A0h] [rbp-60h]
  int v1511; // [rsp+A8h] [rbp-58h]
  int v1512; // [rsp+A8h] [rbp-58h]
  LPVOID v1513; // [rsp+A8h] [rbp-58h]
  _BYTE *v1514; // [rsp+A8h] [rbp-58h]
  int v1515; // [rsp+A8h] [rbp-58h]
  int v1516; // [rsp+A8h] [rbp-58h]
  int v1517; // [rsp+A8h] [rbp-58h]
  unsigned int v1518; // [rsp+A8h] [rbp-58h]
  unsigned int v1519; // [rsp+A8h] [rbp-58h]
  char v1520; // [rsp+A8h] [rbp-58h]
  int v1521; // [rsp+A8h] [rbp-58h]
  int dwBytes; // [rsp+B0h] [rbp-50h]
  UINT dwBytesa; // [rsp+B0h] [rbp-50h]
  int dwBytesb; // [rsp+B0h] [rbp-50h]
  unsigned int dwBytesc; // [rsp+B0h] [rbp-50h]
  unsigned int dwBytesd; // [rsp+B0h] [rbp-50h]
  unsigned __int32 dwBytese; // [rsp+B0h] [rbp-50h]
  int *v1528; // [rsp+B8h] [rbp-48h]
  SIZE_T v1529; // [rsp+B8h] [rbp-48h]
  SIZE_T v1530; // [rsp+B8h] [rbp-48h]
  SIZE_T v1531; // [rsp+B8h] [rbp-48h]
  SIZE_T v1532; // [rsp+B8h] [rbp-48h]
  SIZE_T v1533; // [rsp+B8h] [rbp-48h]
  WARBIRD_DELAY_LOAD *v1534; // [rsp+B8h] [rbp-48h]
  SIZE_T v1535; // [rsp+B8h] [rbp-48h]
  SIZE_T v1536; // [rsp+B8h] [rbp-48h]
  UINT v1537; // [rsp+B8h] [rbp-48h]
  const void *v1538; // [rsp+B8h] [rbp-48h]
  SIZE_T v1539; // [rsp+B8h] [rbp-48h]
  LPVOID v1540; // [rsp+B8h] [rbp-48h]
  unsigned int *v1541; // [rsp+C0h] [rbp-40h]
  SIZE_T v1542; // [rsp+C0h] [rbp-40h]
  char *v1543; // [rsp+C0h] [rbp-40h]
  char *v1544; // [rsp+C0h] [rbp-40h]
  SIZE_T v1545; // [rsp+C0h] [rbp-40h]
  SIZE_T v1546; // [rsp+C0h] [rbp-40h]
  SIZE_T v1547; // [rsp+C0h] [rbp-40h]
  SIZE_T v1548; // [rsp+C0h] [rbp-40h]
  SIZE_T v1549; // [rsp+C0h] [rbp-40h]
  SIZE_T v1550; // [rsp+C0h] [rbp-40h]
  unsigned int *v1551; // [rsp+C0h] [rbp-40h]
  SIZE_T v1552; // [rsp+C0h] [rbp-40h]
  void *v1553; // [rsp+C8h] [rbp-38h]
  char *v1554; // [rsp+C8h] [rbp-38h]
  SIZE_T v1555; // [rsp+C8h] [rbp-38h]
  __int32 v1556; // [rsp+C8h] [rbp-38h]
  unsigned int v1557; // [rsp+C8h] [rbp-38h]
  int v1558; // [rsp+C8h] [rbp-38h]
  UINT v1559; // [rsp+C8h] [rbp-38h]
  SIZE_T v1560; // [rsp+C8h] [rbp-38h]
  SIZE_T v1561; // [rsp+C8h] [rbp-38h]
  int ullAddend; // [rsp+D0h] [rbp-30h]
  int ullAddenda; // [rsp+D0h] [rbp-30h]
  unsigned int ullAddendb; // [rsp+D0h] [rbp-30h]
  unsigned int ullAddendc; // [rsp+D0h] [rbp-30h]
  UINT ullAddendd; // [rsp+D0h] [rbp-30h]
  UINT ullAddende; // [rsp+D0h] [rbp-30h]
  int ullAddendf; // [rsp+D0h] [rbp-30h]
  unsigned int ullAddendg; // [rsp+D0h] [rbp-30h]
  unsigned int ullAddendh; // [rsp+D0h] [rbp-30h]
  _BYTE *ullAddendi; // [rsp+D0h] [rbp-30h]
  int v1572; // [rsp+D8h] [rbp-28h]
  int v1573; // [rsp+D8h] [rbp-28h]
  unsigned int v1574; // [rsp+D8h] [rbp-28h]
  unsigned int v1575; // [rsp+D8h] [rbp-28h]
  unsigned int v1576; // [rsp+D8h] [rbp-28h]
  int v1577; // [rsp+D8h] [rbp-28h]
  int v1578; // [rsp+D8h] [rbp-28h]
  int v1579; // [rsp+D8h] [rbp-28h]
  int v1580; // [rsp+D8h] [rbp-28h]
  int v1581; // [rsp+D8h] [rbp-28h]
  int v1582; // [rsp+E0h] [rbp-20h]
  unsigned int v1583; // [rsp+E0h] [rbp-20h]
  unsigned int v1584; // [rsp+E0h] [rbp-20h]
  int v1585; // [rsp+E0h] [rbp-20h]
  UINT v1586; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1587; // [rsp+E0h] [rbp-20h]
  unsigned int v1588; // [rsp+E0h] [rbp-20h]
  int v1589; // [rsp+E0h] [rbp-20h]
  unsigned int v1590; // [rsp+E0h] [rbp-20h]
  int v1591; // [rsp+E0h] [rbp-20h]
  _BYTE *v1592; // [rsp+E8h] [rbp-18h]
  UINT *v1593; // [rsp+E8h] [rbp-18h]
  SIZE_T v1594; // [rsp+E8h] [rbp-18h]
  unsigned int v1595; // [rsp+E8h] [rbp-18h]
  int v1596; // [rsp+E8h] [rbp-18h]
  SIZE_T v1597; // [rsp+E8h] [rbp-18h]
  SIZE_T v1598; // [rsp+E8h] [rbp-18h]
  SIZE_T v1599; // [rsp+E8h] [rbp-18h]
  void *v1600; // [rsp+F0h] [rbp-10h]
  unsigned int v1601; // [rsp+F0h] [rbp-10h]
  int v1602; // [rsp+F0h] [rbp-10h]
  int v1603; // [rsp+F0h] [rbp-10h]
  int v1604; // [rsp+F0h] [rbp-10h]
  void *v1605; // [rsp+F0h] [rbp-10h]
  _QWORD *v1606; // [rsp+F0h] [rbp-10h]
  unsigned __int8 *v1607; // [rsp+F8h] [rbp-8h]
  _DWORD *v1608; // [rsp+F8h] [rbp-8h]
  _BYTE *v1609; // [rsp+F8h] [rbp-8h]
  __int32 v1610; // [rsp+F8h] [rbp-8h]
  unsigned int v1611; // [rsp+F8h] [rbp-8h]
  int v1612; // [rsp+F8h] [rbp-8h]
  int v1613; // [rsp+F8h] [rbp-8h]
  const void *v1614; // [rsp+F8h] [rbp-8h]
  SIZE_T v1615; // [rsp+100h] [rbp+0h]
  SIZE_T v1616; // [rsp+100h] [rbp+0h]
  int v1617; // [rsp+100h] [rbp+0h]
  int v1618; // [rsp+100h] [rbp+0h]
  int v1619; // [rsp+100h] [rbp+0h]
  int v1620; // [rsp+100h] [rbp+0h]
  UINT v1621; // [rsp+100h] [rbp+0h]
  unsigned int v1622; // [rsp+100h] [rbp+0h]
  WCHAR *v1623; // [rsp+100h] [rbp+0h]
  unsigned int v1624; // [rsp+100h] [rbp+0h]
  WCHAR *lpModuleName; // [rsp+108h] [rbp+8h]
  int lpModuleNamea; // [rsp+108h] [rbp+8h]
  WCHAR *lpModuleNameb; // [rsp+108h] [rbp+8h]
  WARBIRD_DELAY_LOAD *lpModuleNamec; // [rsp+108h] [rbp+8h]
  LPCWSTR lpModuleNamed; // [rsp+108h] [rbp+8h]
  LPCWSTR lpModuleNamee; // [rsp+108h] [rbp+8h]
  LPCWSTR lpModuleNamef; // [rsp+108h] [rbp+8h]
  LPCWSTR lpModuleNameg; // [rsp+108h] [rbp+8h]
  WARBIRD_DELAY_LOAD *lpModuleNameh; // [rsp+108h] [rbp+8h]
  WCHAR *lpModuleNamei; // [rsp+108h] [rbp+8h]
  LPCWSTR lpModuleNamej; // [rsp+108h] [rbp+8h]
  _BYTE *Src; // [rsp+110h] [rbp+10h]
  SIZE_T Srca; // [rsp+110h] [rbp+10h]
  LPVOID Srcb; // [rsp+110h] [rbp+10h]
  LPVOID Srcc; // [rsp+110h] [rbp+10h]
  LPVOID Srcd; // [rsp+110h] [rbp+10h]
  unsigned int *Srce; // [rsp+110h] [rbp+10h]
  _BYTE *Srcf; // [rsp+110h] [rbp+10h]
  UINT Size; // [rsp+118h] [rbp+18h]
  void *Sizea; // [rsp+118h] [rbp+18h]
  void *Sizeb; // [rsp+118h] [rbp+18h]
  void *Sizec; // [rsp+118h] [rbp+18h]
  SIZE_T Sized; // [rsp+118h] [rbp+18h]
  _DWORD *Sizee; // [rsp+118h] [rbp+18h]
  const void *Sizef; // [rsp+118h] [rbp+18h]
  SIZE_T Sizeg; // [rsp+118h] [rbp+18h]
  void *Sizeh; // [rsp+118h] [rbp+18h]
  int v1652; // [rsp+120h] [rbp+20h]
  unsigned int v1653; // [rsp+120h] [rbp+20h]
  int v1654; // [rsp+120h] [rbp+20h]
  __int32 v1655; // [rsp+120h] [rbp+20h]
  LPCWSTR v1656; // [rsp+128h] [rbp+28h]
  WCHAR *v1657; // [rsp+128h] [rbp+28h]
  LPCWSTR v1658; // [rsp+128h] [rbp+28h]
  LPCWSTR v1659; // [rsp+128h] [rbp+28h]
  LPCWSTR v1660; // [rsp+128h] [rbp+28h]
  WCHAR *v1661; // [rsp+128h] [rbp+28h]
  LPCWSTR v1662; // [rsp+128h] [rbp+28h]
  NTSTATUS v1663; // [rsp+130h] [rbp+30h]
  int v1664; // [rsp+130h] [rbp+30h]
  __int32 v1665; // [rsp+138h] [rbp+38h]
  __int64 v1666; // [rsp+138h] [rbp+38h]
  int v1667; // [rsp+140h] [rbp+40h]
  char v1668; // [rsp+144h] [rbp+44h]
  UINT v1669; // [rsp+148h] [rbp+48h] BYREF
  UINT v1670; // [rsp+14Ch] [rbp+4Ch] BYREF
  UINT v1671; // [rsp+150h] [rbp+50h] BYREF
  UINT v1672; // [rsp+154h] [rbp+54h] BYREF
  UINT v1673; // [rsp+158h] [rbp+58h] BYREF
  UINT v1674; // [rsp+15Ch] [rbp+5Ch] BYREF
  UINT v1675; // [rsp+160h] [rbp+60h] BYREF
  UINT v1676; // [rsp+164h] [rbp+64h] BYREF
  UINT v1677; // [rsp+168h] [rbp+68h] BYREF
  UINT v1678; // [rsp+16Ch] [rbp+6Ch] BYREF
  UINT v1679; // [rsp+170h] [rbp+70h]
  UINT v1680; // [rsp+174h] [rbp+74h] BYREF
  UINT v1681; // [rsp+178h] [rbp+78h] BYREF
  UINT v1682; // [rsp+17Ch] [rbp+7Ch] BYREF
  UINT v1683; // [rsp+180h] [rbp+80h] BYREF
  UINT v1684; // [rsp+184h] [rbp+84h] BYREF
  UINT v1685; // [rsp+188h] [rbp+88h] BYREF
  UINT v1686; // [rsp+18Ch] [rbp+8Ch] BYREF
  int v1687; // [rsp+190h] [rbp+90h]
  unsigned int v1688; // [rsp+194h] [rbp+94h] BYREF
  unsigned int v1689; // [rsp+198h] [rbp+98h] BYREF
  UINT v1690; // [rsp+19Ch] [rbp+9Ch] BYREF
  int v1691; // [rsp+1A0h] [rbp+A0h]
  int v1692; // [rsp+1A4h] [rbp+A4h]
  unsigned int v1693; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v1694; // [rsp+1ACh] [rbp+ACh] BYREF
  int Buffer; // [rsp+1B0h] [rbp+B0h] BYREF
  UINT v1696; // [rsp+1B4h] [rbp+B4h] BYREF
  UINT v1697; // [rsp+1B8h] [rbp+B8h] BYREF
  UINT v1698; // [rsp+1BCh] [rbp+BCh] BYREF
  UINT v1699; // [rsp+1C0h] [rbp+C0h] BYREF
  UINT v1700; // [rsp+1C4h] [rbp+C4h] BYREF
  UINT v1701; // [rsp+1D0h] [rbp+D0h] BYREF
  UINT v1702; // [rsp+1D4h] [rbp+D4h] BYREF
  UINT v1703; // [rsp+1D8h] [rbp+D8h] BYREF
  UINT v1704; // [rsp+1DCh] [rbp+DCh] BYREF
  UINT v1705; // [rsp+1E0h] [rbp+E0h] BYREF
  UINT v1706; // [rsp+1E4h] [rbp+E4h] BYREF
  int v1707; // [rsp+1E8h] [rbp+E8h]
  UINT v1708; // [rsp+1ECh] [rbp+ECh] BYREF
  UINT v1709; // [rsp+1F0h] [rbp+F0h] BYREF
  UINT v1710; // [rsp+1F4h] [rbp+F4h] BYREF
  UINT v1711; // [rsp+1F8h] [rbp+F8h]
  UINT v1712; // [rsp+1FCh] [rbp+FCh] BYREF
  UINT v1713; // [rsp+200h] [rbp+100h] BYREF
  UINT v1714; // [rsp+204h] [rbp+104h] BYREF
  UINT v1715; // [rsp+208h] [rbp+108h] BYREF
  UINT v1716; // [rsp+20Ch] [rbp+10Ch] BYREF
  UINT v1717; // [rsp+210h] [rbp+110h] BYREF
  UINT v1718; // [rsp+214h] [rbp+114h] BYREF
  UINT puResult; // [rsp+218h] [rbp+118h] BYREF
  _DWORD *v1720; // [rsp+220h] [rbp+120h] BYREF
  UINT v1721; // [rsp+22Ch] [rbp+12Ch] BYREF
  UINT v1722; // [rsp+230h] [rbp+130h] BYREF
  UINT v1723; // [rsp+234h] [rbp+134h] BYREF
  UINT v1724; // [rsp+238h] [rbp+138h] BYREF
  UINT uAddend; // [rsp+23Ch] [rbp+13Ch] BYREF
  UINT v1726; // [rsp+240h] [rbp+140h] BYREF
  UINT v1727; // [rsp+244h] [rbp+144h] BYREF
  UINT v1728; // [rsp+248h] [rbp+148h] BYREF
  wchar_t *v1729; // [rsp+250h] [rbp+150h] BYREF
  void *v1730; // [rsp+258h] [rbp+158h] BYREF
  HLOCAL hMem; // [rsp+260h] [rbp+160h]
  size_t pcchLength; // [rsp+268h] [rbp+168h] BYREF
  ULONGLONG v1733; // [rsp+270h] [rbp+170h] BYREF
  size_t v1734; // [rsp+278h] [rbp+178h] BYREF
  ULONGLONG v1735; // [rsp+280h] [rbp+180h] BYREF
  ULONGLONG v1736; // [rsp+288h] [rbp+188h] BYREF
  ULONGLONG v1737; // [rsp+290h] [rbp+190h] BYREF
  ULONGLONG v1738[2]; // [rsp+298h] [rbp+198h] BYREF
  ULONGLONG v1739; // [rsp+2A8h] [rbp+1A8h] BYREF
  ULONGLONG v1740; // [rsp+2B0h] [rbp+1B0h] BYREF
  ULONGLONG v1741; // [rsp+2B8h] [rbp+1B8h] BYREF
  HMODULE phModule; // [rsp+2C0h] [rbp+1C0h] BYREF
  ULONGLONG v1743; // [rsp+2C8h] [rbp+1C8h] BYREF
  ULONGLONG v1744; // [rsp+2D0h] [rbp+1D0h] BYREF
  ULONGLONG v1745; // [rsp+2D8h] [rbp+1D8h] BYREF
  ULONGLONG v1746; // [rsp+2E0h] [rbp+1E0h] BYREF
  ULONGLONG v1747; // [rsp+2E8h] [rbp+1E8h] BYREF
  ULONGLONG pullResult; // [rsp+2F0h] [rbp+1F0h] BYREF
  ULONGLONG v1749; // [rsp+2F8h] [rbp+1F8h] BYREF
  ULONGLONG v1750; // [rsp+300h] [rbp+200h] BYREF
  ULONGLONG v1751; // [rsp+308h] [rbp+208h] BYREF
  ULONGLONG v1752; // [rsp+310h] [rbp+210h] BYREF
  ULONGLONG v1753; // [rsp+318h] [rbp+218h] BYREF
  void *v1754; // [rsp+320h] [rbp+220h] BYREF
  void **v1755; // [rsp+328h] [rbp+228h] BYREF
  void *v1756; // [rsp+330h] [rbp+230h] BYREF
  void *v1757; // [rsp+338h] [rbp+238h] BYREF
  __int64 v1758; // [rsp+340h] [rbp+240h]
  void **v1759; // [rsp+348h] [rbp+248h] BYREF
  void *v1760[4]; // [rsp+350h] [rbp+250h] BYREF
  __int64 v1761; // [rsp+370h] [rbp+270h]
  __int64 v1762; // [rsp+378h] [rbp+278h] BYREF
  __int64 v1763; // [rsp+380h] [rbp+280h] BYREF
  __int64 v1764; // [rsp+388h] [rbp+288h] BYREF
  __int64 v1765; // [rsp+390h] [rbp+290h] BYREF
  int *v1766; // [rsp+398h] [rbp+298h]
  _QWORD v1767[2]; // [rsp+3A0h] [rbp+2A0h] BYREF
  ULONGLONG v1768; // [rsp+3B0h] [rbp+2B0h] BYREF
  ULONGLONG v1769; // [rsp+3B8h] [rbp+2B8h] BYREF
  ULONGLONG v1770; // [rsp+3C0h] [rbp+2C0h] BYREF
  ULONGLONG v1771[2]; // [rsp+3C8h] [rbp+2C8h] BYREF
  ULONGLONG v1772; // [rsp+3D8h] [rbp+2D8h] BYREF
  ULONGLONG v1773; // [rsp+3E0h] [rbp+2E0h] BYREF
  ULONGLONG v1774; // [rsp+3E8h] [rbp+2E8h] BYREF
  HMODULE hModule; // [rsp+3F0h] [rbp+2F0h] BYREF
  ULONGLONG v1776; // [rsp+3F8h] [rbp+2F8h] BYREF
  ULONGLONG v1777; // [rsp+400h] [rbp+300h] BYREF
  ULONGLONG v1778; // [rsp+408h] [rbp+308h] BYREF
  ULONGLONG v1779; // [rsp+410h] [rbp+310h] BYREF
  ULONGLONG v1780; // [rsp+418h] [rbp+318h] BYREF
  ULONGLONG v1781; // [rsp+420h] [rbp+320h] BYREF
  ULONGLONG kk; // [rsp+428h] [rbp+328h] BYREF
  ULONGLONG ullAugend[2]; // [rsp+430h] [rbp+330h]
  __int64 v1784; // [rsp+440h] [rbp+340h]
  void *v1785[2]; // [rsp+448h] [rbp+348h] BYREF
  _QWORD *v1786; // [rsp+458h] [rbp+358h] BYREF
  UINT uAugend[4]; // [rsp+460h] [rbp+360h] BYREF
  __int64 v1788; // [rsp+470h] [rbp+370h]
  ULONGLONG v1789[2]; // [rsp+478h] [rbp+378h] BYREF
  ULONGLONG v1790[2]; // [rsp+488h] [rbp+388h] BYREF
  ULONGLONG v1791[2]; // [rsp+498h] [rbp+398h] BYREF
  ULONGLONG v1792[2]; // [rsp+4A8h] [rbp+3A8h] BYREF
  UINT *v1793; // [rsp+4B8h] [rbp+3B8h] BYREF
  __int128 v1794; // [rsp+4C0h] [rbp+3C0h]
  __int128 v1795; // [rsp+4D0h] [rbp+3D0h] BYREF
  UINT v1796[4]; // [rsp+4E0h] [rbp+3E0h] BYREF
  ULONGLONG v1797[2]; // [rsp+4F0h] [rbp+3F0h]
  __int64 v1798; // [rsp+500h] [rbp+400h]
  ULONGLONG v1799[2]; // [rsp+508h] [rbp+408h] BYREF
  void *v1800; // [rsp+518h] [rbp+418h] BYREF
  __int128 v1801; // [rsp+520h] [rbp+420h] BYREF
  __int128 v1802; // [rsp+530h] [rbp+430h]
  __int128 v1803; // [rsp+540h] [rbp+440h] BYREF
  __int128 v1804; // [rsp+550h] [rbp+450h]
  int v1805; // [rsp+560h] [rbp+460h] BYREF
  _DWORD v1806[5]; // [rsp+564h] [rbp+464h] BYREF
  SIZE_T v1807; // [rsp+578h] [rbp+478h]
  int v1808; // [rsp+5D0h] [rbp+4D0h] BYREF
  _DWORD v1809[5]; // [rsp+5D4h] [rbp+4D4h] BYREF
  size_t v1810; // [rsp+5E8h] [rbp+4E8h]
  int v1811; // [rsp+640h] [rbp+540h] BYREF
  char v1812[20]; // [rsp+644h] [rbp+544h] BYREF
  SIZE_T v1813; // [rsp+658h] [rbp+558h]
  int v1814; // [rsp+6B0h] [rbp+5B0h] BYREF
  _DWORD v1815[5]; // [rsp+6B4h] [rbp+5B4h] BYREF
  size_t v1816; // [rsp+6C8h] [rbp+5C8h]
  int v1817; // [rsp+720h] [rbp+620h] BYREF
  char v1818[20]; // [rsp+724h] [rbp+624h] BYREF
  SIZE_T v1819; // [rsp+738h] [rbp+638h]
  int v1820; // [rsp+790h] [rbp+690h] BYREF
  _DWORD v1821[5]; // [rsp+794h] [rbp+694h] BYREF
  size_t v1822; // [rsp+7A8h] [rbp+6A8h]
  int v1823; // [rsp+800h] [rbp+700h] BYREF
  _DWORD v1824[3]; // [rsp+804h] [rbp+704h] BYREF
  __int16 v1825; // [rsp+812h] [rbp+712h]
  __int64 v1826; // [rsp+818h] [rbp+718h]
  int v1827; // [rsp+870h] [rbp+770h] BYREF
  char v1828[20]; // [rsp+874h] [rbp+774h] BYREF
  char *v1829; // [rsp+888h] [rbp+788h]
  int v1830; // [rsp+8E0h] [rbp+7E0h] BYREF
  char v1831[20]; // [rsp+8E4h] [rbp+7E4h] BYREF
  SIZE_T v1832; // [rsp+8F8h] [rbp+7F8h]
  int v1833; // [rsp+950h] [rbp+850h] BYREF
  int v1834; // [rsp+954h] [rbp+854h]
  void *v1835; // [rsp+958h] [rbp+858h]
  void *v1836; // [rsp+960h] [rbp+860h]
  void *v1837; // [rsp+968h] [rbp+868h]
  size_t v1838; // [rsp+970h] [rbp+870h]
  void *v1839; // [rsp+978h] [rbp+878h]
  __int64 v1840; // [rsp+980h] [rbp+880h]
  int v1841; // [rsp+988h] [rbp+888h]
  __m128i v1842; // [rsp+98Ch] [rbp+88Ch] BYREF
  __m128i v1843; // [rsp+99Ch] [rbp+89Ch] BYREF
  unsigned int v1844; // [rsp+9ACh] [rbp+8ACh] BYREF
  unsigned int v1845; // [rsp+9B0h] [rbp+8B0h]
  unsigned __int32 v1846; // [rsp+9B4h] [rbp+8B4h]
  unsigned int v1847; // [rsp+9B8h] [rbp+8B8h]
  unsigned __int64 v1848; // [rsp+9C0h] [rbp+8C0h]
  unsigned __int64 v1849; // [rsp+9C8h] [rbp+8C8h]
  __int64 v1850; // [rsp+9D0h] [rbp+8D0h]
  __int64 v1851; // [rsp+9D8h] [rbp+8D8h]
  __int128 v1852; // [rsp+9E0h] [rbp+8E0h] BYREF
  __int64 v1853; // [rsp+9F0h] [rbp+8F0h] BYREF
  unsigned __int32 v1854; // [rsp+9F8h] [rbp+8F8h]
  __int32 v1855; // [rsp+9FCh] [rbp+8FCh]
  __int128 v1856; // [rsp+A00h] [rbp+900h] BYREF
  __int128 v1857; // [rsp+A10h] [rbp+910h] BYREF
  __int128 v1858; // [rsp+A20h] [rbp+920h]
  __int128 v1859; // [rsp+A30h] [rbp+930h] BYREF
  _OWORD v1860[2]; // [rsp+A40h] [rbp+940h] BYREF
  __int128 v1861; // [rsp+A60h] [rbp+960h] BYREF
  __int128 v1862; // [rsp+A70h] [rbp+970h] BYREF
  __int64 v1863; // [rsp+A80h] [rbp+980h]
  __int128 v1864; // [rsp+A88h] [rbp+988h] BYREF
  __int128 v1865; // [rsp+A98h] [rbp+998h] BYREF
  __int64 v1866; // [rsp+AA8h] [rbp+9A8h]
  _DWORD v1867[12]; // [rsp+AB0h] [rbp+9B0h] BYREF
  __int128 v1868; // [rsp+AE0h] [rbp+9E0h] BYREF
  __int128 v1869; // [rsp+AF0h] [rbp+9F0h]
  __int64 v1870; // [rsp+B00h] [rbp+A00h]
  int v1871; // [rsp+B08h] [rbp+A08h]
  __int128 v1872; // [rsp+B10h] [rbp+A10h] BYREF
  __int128 v1873; // [rsp+B20h] [rbp+A20h]
  __int64 v1874; // [rsp+B30h] [rbp+A30h]
  int v1875; // [rsp+B38h] [rbp+A38h]
  __int128 v1876; // [rsp+B40h] [rbp+A40h] BYREF
  __int128 v1877; // [rsp+B50h] [rbp+A50h]
  __int64 v1878; // [rsp+B60h] [rbp+A60h]
  int v1879; // [rsp+B68h] [rbp+A68h]
  __int128 v1880; // [rsp+B70h] [rbp+A70h] BYREF
  __int128 v1881; // [rsp+B80h] [rbp+A80h]
  __int64 v1882; // [rsp+B90h] [rbp+A90h]
  int v1883; // [rsp+B98h] [rbp+A98h]
  _DWORD v1884[6]; // [rsp+BA0h] [rbp+AA0h] BYREF
  char v1885; // [rsp+BBAh] [rbp+ABAh]
  unsigned __int16 v1886[34]; // [rsp+BBCh] [rbp+ABCh] BYREF
  _DWORD v1887[6]; // [rsp+C00h] [rbp+B00h] BYREF
  char v1888; // [rsp+C1Ah] [rbp+B1Ah]
  unsigned __int16 v1889[34]; // [rsp+C1Ch] [rbp+B1Ch] BYREF
  _DWORD v1890[6]; // [rsp+C60h] [rbp+B60h] BYREF
  char v1891; // [rsp+C7Ah] [rbp+B7Ah]
  unsigned __int16 v1892[34]; // [rsp+C7Ch] [rbp+B7Ch] BYREF
  _BYTE v1893[68]; // [rsp+CC0h] [rbp+BC0h] BYREF
  __int16 v1894; // [rsp+D04h] [rbp+C04h]
  unsigned __int16 v1895; // [rsp+D66h] [rbp+C66h]
  __int64 v1896; // [rsp+D6Ch] [rbp+C6Ch]
  _OWORD v1897[3]; // [rsp+DA0h] [rbp+CA0h] BYREF
  int v1898; // [rsp+DD0h] [rbp+CD0h] BYREF
  __int128 v1899; // [rsp+DD8h] [rbp+CD8h]
  __int128 v1900; // [rsp+DE8h] [rbp+CE8h]
  __int128 v1901; // [rsp+DF8h] [rbp+CF8h]
  __int64 v1902; // [rsp+E08h] [rbp+D08h]
  __int64 v1903; // [rsp+E10h] [rbp+D10h] BYREF
  char v1904[152]; // [rsp+E18h] [rbp+D18h] BYREF
  int v1905; // [rsp+EB0h] [rbp+DB0h]
  __int16 v1906; // [rsp+EB4h] [rbp+DB4h]
  _BYTE v1907[176]; // [rsp+EC0h] [rbp+DC0h] BYREF
  WCHAR Filename[264]; // [rsp+F70h] [rbp+E70h] BYREF

  v1766 = a1;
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
    goto LABEL_101;
  }
  v1687 = 0;
  v5 = 0LL;
  v1691 = 0;
  v1692 = 0;
  v1652 = 0;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v6 = g_WarbirdSecureFunctionsRefCount;
  v1667 = -1;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
    goto LABEL_42;
  }
  dwBytes = 0;
  v7 = (char *)MemoryAlloc(0x338uLL);
  v1394 = (WCHAR *)v7;
  if ( !v7 )
  {
    goto LABEL_15;
  }
  v8 = 103LL;
  v9 = v7 + 7;
  v10 = 0;
  v11 = (unsigned __int8 *)&unk_1800C1F22;
  v12 = 0;
  v13 = 0;
  v14 = -1;
  do
  {
    v15 = *(v11 - 1) | (*(v11 - 2) << 8);
    v16 = v11[2] << 8;
    v17 = *v11;
    v11 += 8;
    v18 = *(v11 - 7) | ((v17 | (v15 << 8)) << 8);
    v19 = v18 ^ v13;
    v20 = *(v11 - 3) | ((*(v11 - 4) | ((*(v11 - 5) | v16) << 8)) << 8);
    v21 = v20 ^ v12 ^ v19 ^ 0xAC987321;
    v22 = (__ROR4__(v21, 22) + 4991 * __ROR4__(v21 + 1419157410, 27)) ^ v19;
    v23 = (43881 * __ROR4__(v22 + 133239679, 9) - __ROR4__(v22, 30)) ^ v21;
    v24 = (24670 * v23 - (v23 >> 13) - 123127970) ^ v22;
    v25 = (2033 * __ROR4__(v24 ^ 0xAB69, 26) - __ROR4__(v24, 30)) ^ v23;
    v26 = (133239679 - (v25 ^ 0xAB69605E)) ^ v24;
    v27 = (43881 * (v26 ^ 0x137F)) ^ __ROR4__(v26, 6) ^ v25;
    v28 = (__ROR4__(v27, 30) + 24670 * __ROR4__(v27 + 133239679, 15)) ^ v26;
    v29 = (2033 * __ROR4__(v28 + 1419157410, 14) - __ROR4__(v28, 24)) ^ v27;
    v30 = __ROR4__(v29, 10) ^ (4991 * __ROR4__(v29 ^ 0xAB69605E, 12)) ^ v28;
    v31 = v29 ^ (v30 >> 10) ^ (43881 * (v30 ^ 0x7F1));
    v32 = (2033 * (__ROR4__(~v31, 5) + 24670)) ^ v30;
    v33 = v31 ^ (v32 - 2033) ^ 0xAB69605E;
    v34 = ((v33 >> 2) + 4991 * __ROR4__(v31 ^ (v32 - 2033) ^ 0xAB6967AF, 30)) ^ v32;
    v35 = (__ROR4__(v34, 25) + 43881 * __ROR4__(v34 - 133239679, 6)) ^ v33;
    v36 = (24670 * (v35 ^ 0x137F) + __ROR4__(v35, 9)) ^ v34;
    v37 = (__ROR4__(v36, 25) + 2033 * __ROR4__(v36 ^ 0xAB69, 27)) ^ v35;
    v38 = v37 ^ v36 ^ 0xAC987321;
    v39 = (4991 * __ROR4__(v38, 3) - 219010071) ^ v37;
    v40 = (24670 * __ROR4__(v39 - 133239679, 1) - __ROR4__(v39, 6)) ^ v38;
    v41 = (__ROR4__(v40, 18) + 2033 * __ROR4__(v40 - 1419157410, 29)) ^ v39;
    v42 = (4991 * __ROR4__(v41 - 1419157410, 17) - __ROR4__(v41, 14)) ^ v40;
    v43 = (v42 >> 3) ^ (43881 * (v42 ^ 0x605E)) ^ v41;
    v44 = 24670 * __ROR4__(v43 ^ 0x7F1137F, 28);
    v45 = __ROR4__(v43, 30);
    v12 = v14 ^ v43;
    v14 = v20;
    v13 = v10 ^ v42 ^ v45 ^ v44;
    *(v9 - 4) = v13;
    *v9 = v12;
    v9 += 8;
    v10 = v18;
    *(v9 - 13) = BYTE1(v13);
    *(v9 - 9) = BYTE1(v12);
    *(v9 - 14) = (unsigned __int16)(v13 >> 8) >> 8;
    *(v9 - 10) = (unsigned __int16)(v12 >> 8) >> 8;
    *(v9 - 15) = __ROR4__((((v13 >> 8) | (v13 << 24)) >> 8) | (((v13 >> 8) | (v13 << 24)) << 24), 8);
    *(v9 - 11) = __ROR4__((((v12 >> 8) | (v12 << 24)) >> 8) | (((v12 >> 8) | (v12 << 24)) << 24), 8);
    --v8;
  }
  while ( v8 );
  v46 = v1394;
  LODWORD(v2) = 0;
  v47 = 0LL;
  v48 = 0;
  v5 = 0LL;
  v49 = 0;
  do
  {
    v48 ^= *((_BYTE *)v1394 + v47++);
  }
  while ( v47 < 0x338 );
  if ( v48 == 64LL )
  {
    *((_BYTE *)v1394 + 823) = 0;
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    v74 = 0;
    while ( *(_BYTE *)v46 )
    {
      v68 = v46;
      v69 = -1LL;
      do
      {
        ++v69;
      }
      while ( v46[v69] );
      v70 = &v46[v69];
      v71 = (char *)&WARBIRD::g_arModuleInfo + 24 * v74;
      if ( !GetModuleHandleExW(0, v68, (HMODULE *)v71) )
      {
        v49 = -1073741702;
        break;
      }
      v49 = 0;
      if ( **(_WORD **)v71 == 23117
        && (v332 = *(int *)(*(_QWORD *)v71 + 60LL), (unsigned int)v332 < 0x10000000)
        && (v333 = *(_QWORD *)v71 + v332, v333 >= *(_QWORD *)v71)
        && *(_DWORD *)v333 == 17744 )
      {
        if ( ((*(_WORD *)(v333 + 24) - 267) & 0xFEFF) != 0 )
        {
          v49 = -1073741811;
        }
        else
        {
          *(_QWORD *)(v71 + 12) = *(_QWORD *)(v333 + 136);
          *((_DWORD *)v71 + 2) = *(_DWORD *)(v333 + 80);
        }
      }
      else
      {
        v49 = -1073741701;
      }
      v72 = *(_DWORD *)(v70 + 1);
      v73 = 0;
      v1435 = v72;
      v46 = v70 + 3;
      while ( v73 < v72 )
      {
        v75 = (const CHAR *)v46;
        v76 = -1LL;
        do
        {
          ++v76;
        }
        while ( *((_BYTE *)v46 + v76) );
        v46 = (const WCHAR *)((char *)v46 + v76 + 1);
        if ( v49 >= 0 )
        {
          ProcAddress = (void **)GetProcAddress(*(HMODULE *)v71, v75);
          if ( !ProcAddress )
          {
            goto LABEL_38;
          }
          (&WARBIRD::g_FuncAddress)[dwBytes] = ProcAddress;
        }
        ++dwBytes;
        v72 = v1435;
        ++v73;
      }
      ++v74;
    }
LABEL_38:
    if ( v1394 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v1394);
    }
    if ( v49 < 0 )
    {
      goto LABEL_15;
    }
    v6 = g_WarbirdSecureFunctionsRefCount;
LABEL_42:
    g_WarbirdSecureFunctionsRefCount = v6 + 1;
    goto LABEL_43;
  }
  MemoryFree(v1394);
LABEL_15:
  v50 = 4LL;
  v51 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  do
  {
    if ( *v51 )
    {
      FreeLibrary(*v51);
    }
    v51 += 3;
    --v50;
  }
  while ( v50 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  v52 = 2LL;
  v53 = &WARBIRD::g_FuncAddress;
  v54 = off_1800A91A0;
  do
  {
    v55 = *((_OWORD *)v54 + 1);
    *(_OWORD *)v53 = *(_OWORD *)v54;
    v56 = *((_OWORD *)v54 + 2);
    *((_OWORD *)v53 + 1) = v55;
    v57 = *((_OWORD *)v54 + 3);
    *((_OWORD *)v53 + 2) = v56;
    v58 = *((_OWORD *)v54 + 4);
    *((_OWORD *)v53 + 3) = v57;
    v59 = *((_OWORD *)v54 + 5);
    *((_OWORD *)v53 + 4) = v58;
    v60 = *((_OWORD *)v54 + 6);
    *((_OWORD *)v53 + 5) = v59;
    v61 = *((_OWORD *)v54 + 7);
    v54 += 16;
    *((_OWORD *)v53 + 6) = v60;
    v53 += 16;
    *((_OWORD *)v53 - 1) = v61;
    --v52;
  }
  while ( v52 );
  v62 = *((_OWORD *)v54 + 1);
  *(_OWORD *)v53 = *(_OWORD *)v54;
  v63 = *((_OWORD *)v54 + 2);
  *((_OWORD *)v53 + 1) = v62;
  v64 = *((_OWORD *)v54 + 3);
  *((_OWORD *)v53 + 2) = v63;
  v65 = *((_OWORD *)v54 + 4);
  *((_OWORD *)v53 + 3) = v64;
  v66 = *((_OWORD *)v54 + 5);
  *((_OWORD *)v53 + 4) = v65;
  v67 = *((_OWORD *)v54 + 6);
  *((_OWORD *)v53 + 5) = v66;
  *((_OWORD *)v53 + 6) = v67;
LABEL_43:
  v78 = 0LL;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v79 = 0LL;
  v80 = 0;
  v81 = 0;
  if ( !NtCurrentPeb()->SessionId )
  {
    goto LABEL_44;
  }
  *(_QWORD *)v1396 = ((__int64 (*)(void))off_1800E8110[0])();
  v335 = *(_QWORD *)v1396;
  if ( !*(_QWORD *)v1396 )
  {
    GetLastError();
LABEL_360:
    v1652 = 0;
    goto LABEL_49;
  }
  v1693 = 0;
  v336 = 0LL;
  v1729 = 0LL;
  v337 = 0LL;
  v338 = 0LL;
  while ( 1 )
  {
    v339 = v336;
    if ( !v338 )
    {
      v339 = 0LL;
    }
    if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_1800E8130[0])(
           v335,
           2LL,
           v339,
           v337,
           &v1693) )
    {
      v78 = v336;
      v1729 = 0LL;
      goto LABEL_376;
    }
    LastError = GetLastError();
    if ( LastError != 122 )
    {
      break;
    }
    if ( v336 )
    {
      goto LABEL_370;
    }
    v336 = (wchar_t *)MemoryAlloc(v1693);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1729);
    v1729 = v336;
    v338 = v336;
    if ( !v336 )
    {
      v81 = -2147024882;
      goto LABEL_376;
    }
    v337 = v1693;
    v335 = *(_QWORD *)v1396;
  }
  if ( !LastError )
  {
LABEL_370:
    v81 = -2147467259;
    goto LABEL_376;
  }
  if ( LastError > 0 )
  {
    v81 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v81 = LastError;
  }
LABEL_376:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1729);
  if ( v81 >= 0 )
  {
    v341 = off_1800E8128[0];
    CurrentThreadId = GetCurrentThreadId();
    *(_QWORD *)v1397 = ((__int64 (__fastcall *)(_QWORD))v341)(CurrentThreadId);
    v343 = *(_QWORD *)v1397;
    if ( *(_QWORD *)v1397 )
    {
      v1694 = 0;
      v345 = 0LL;
      v1730 = 0LL;
      v81 = 0;
      v346 = 0LL;
      v347 = 0LL;
      while ( 1 )
      {
        v348 = v345;
        if ( !v347 )
        {
          v348 = 0LL;
        }
        if ( ((unsigned int (__fastcall *)(__int64, __int64, void *, __int64, unsigned int *))off_1800E8130[0])(
               v343,
               2LL,
               v348,
               v346,
               &v1694) )
        {
          v79 = v345;
          v1730 = 0LL;
          goto LABEL_397;
        }
        v349 = GetLastError();
        if ( v349 != 122 )
        {
          break;
        }
        if ( v345 )
        {
          goto LABEL_391;
        }
        v345 = MemoryAlloc(v1694);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1730);
        v1730 = v345;
        v347 = v345;
        if ( !v345 )
        {
          v81 = -2147024882;
          goto LABEL_397;
        }
        v346 = v1694;
        v343 = *(_QWORD *)v1397;
      }
      if ( !v349 )
      {
LABEL_391:
        v81 = -2147467259;
        goto LABEL_397;
      }
      if ( v349 > 0 )
      {
        v81 = (unsigned __int16)v349 | 0x80070000;
      }
      else
      {
        v81 = v349;
      }
LABEL_397:
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1730);
      if ( v81 < 0 )
      {
LABEL_45:
        if ( !v79 )
        {
          goto LABEL_46;
        }
        goto LABEL_407;
      }
      if ( v78 && !wcscmp_0(v78, L"WinSta0") && v79 && !wcscmp_0((const wchar_t *)v79, L"Default") )
      {
        Buffer = 0;
        CurrentProcess = GetCurrentProcess();
        if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
        {
          v351 = GetLastError();
          v81 = v351;
          if ( v351 > 0 )
          {
            v81 = (unsigned __int16)v351 | 0x80070000;
          }
          if ( v81 >= 0 )
          {
            v81 = -2147467259;
          }
LABEL_407:
          MemoryFree(v79);
          goto LABEL_46;
        }
        if ( (Buffer & 0xF) == 0 )
        {
          v80 = 1;
        }
      }
LABEL_44:
      v1652 = v80;
      goto LABEL_45;
    }
    v344 = GetLastError();
    v81 = v344;
    if ( v344 > 0 )
    {
      v81 = (unsigned __int16)v344 | 0x80070000;
    }
    if ( v81 >= 0 )
    {
      v81 = -2147467259;
    }
  }
LABEL_46:
  if ( v78 )
  {
    MemoryFree(v78);
  }
  if ( v81 < 0 )
  {
    goto LABEL_360;
  }
LABEL_49:
  v82 = 4LL;
  hMem = LocalAlloc(0x40u, 4uLL);
  if ( !hMem )
  {
    v92 = 0LL;
    v87 = -2147024882;
    goto LABEL_66;
  }
  v1436 = 0;
  v1707 = 0;
  *(_OWORD *)uAugend = 0LL;
  v83 = 0LL;
  *(_OWORD *)ullAugend = 0LL;
  v84 = GetProcessHeap();
  v85 = HeapAlloc(v84, 8u, 0xA0uLL);
  v1668 = 56;
  v86 = v85;
  v1395 = 3LL;
  v87 = -1073741801;
  if ( v85 )
  {
    *(_QWORD *)v1443 = v85;
    *v85 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v85[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v85[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v85[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v85[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v85[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v85[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v85[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v85[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v85[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v88 = GetProcessHeap();
    v89 = HeapAlloc(v88, 8u, 8uLL);
    if ( !v89 )
    {
      v1663 = STATUS_NO_MEMORY;
      goto LABEL_56;
    }
    *v89 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v1615 = __rdtsc();
    v83 = v89;
    v1553 = v89;
    pcchLength = 0LL;
    if ( StringLengthWorkerW((STRSAFE_PCNZWCH)0xB8, 0xC4uLL, &pcchLength) < 0 )
    {
      pcchLength = 0LL;
LABEL_90:
      v87 = -1073741762;
      goto LABEL_55;
    }
    puResult = 0;
    v87 = RtlUIntAdd(4u, 2 * ++pcchLength, &puResult);
    v1663 = v87;
    if ( v87 < 0 )
    {
      goto LABEL_56;
    }
    v96 = -1;
    if ( puResult + 196 >= 0xC4 )
    {
      v96 = puResult + 196;
    }
    v87 = puResult >= 0xFFFFFF3C ? -805306219 : 0x10000000;
    v1663 = v87;
    if ( puResult + 196 < 0xC4 )
    {
      goto LABEL_680;
    }
    v97 = v96 + 8;
    v98 = -1;
    if ( v96 + 8 >= v96 )
    {
      v98 = v96 + 8;
    }
    v87 = v97 < v96 ? -805306219 : 0x10000000;
    v1663 = v87;
    if ( v97 < v96 )
    {
      goto LABEL_680;
    }
    v99 = v98 + 8;
    v100 = -1;
    if ( v98 + 8 >= v98 )
    {
      v100 = v98 + 8;
    }
    v87 = v99 < v98 ? -805306219 : 0x10000000;
    v1663 = v87;
    if ( v99 < v98 )
    {
LABEL_680:
      if ( v87 < 0 )
      {
        goto LABEL_56;
      }
      goto LABEL_681;
    }
    uAugend[1] = v100;
    v101 = v100;
    v102 = GetProcessHeap();
    v103 = HeapAlloc(v102, 8u, v101);
    if ( !v103 )
    {
      v87 = -1073741801;
      v1663 = STATUS_NO_MEMORY;
      v83 = v1553;
      goto LABEL_56;
    }
    *(_QWORD *)&uAugend[2] = v103;
    uAugend[0] = 0;
    LODWORD(v1789[0]) = 0;
    v1788 = 0LL;
    v83 = v1553;
    v1608 = v103;
    v1663 = RtlULongLongAdd((ULONGLONG)v103, 4uLL, v1789);
    v87 = v1663;
    if ( v1663 < 0 )
    {
      goto LABEL_56;
    }
    if ( (unsigned __int64)(v1608 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
    {
      goto LABEL_414;
    }
    v353 = (_DWORD *)v1789[0];
    *v1608 = 4;
    *v353 = 0;
    v354 = ++uAugend[0];
    if ( v86 )
    {
      if ( !v352 )
      {
        goto LABEL_127;
      }
    }
    else if ( v352 )
    {
      goto LABEL_127;
    }
    if ( *(_QWORD *)&uAugend[2] )
    {
      v104 = *(UINT **)&uAugend[2];
      for ( i = 0; ; ++i )
      {
        v1382 = v107;
        if ( i >= v354 )
        {
          break;
        }
        v106 = *v104 + 4;
        if ( v106 < 4 || (UINT *)((char *)v104 + v106) < v104 )
        {
          goto LABEL_54;
        }
        v104 = (UINT *)((char *)v104 + v106);
      }
      if ( v104 + 1 < v104 )
      {
        goto LABEL_54;
      }
      if ( (unsigned __int64)v104 + v352 + 4 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
      {
        goto LABEL_414;
      }
      *v104 = v352;
      if ( v86 )
      {
        memcpy_0(v104 + 1, v86, v352);
        v107 = v1382;
      }
      v108 = 4;
      *(_QWORD *)v1443 = v86;
    }
    else
    {
      v1721 = 0;
      v1663 = RtlUIntAdd(4u, v352, &v1721);
      v87 = v1663;
      if ( v1663 < 0 )
      {
        goto LABEL_56;
      }
      v1663 = RtlUIntAdd(uAugend[1], v1721, &uAugend[1]);
      v87 = v1663;
      if ( v1663 < 0 )
      {
        goto LABEL_56;
      }
    }
    v109 = ++uAugend[0];
    if ( !v107 )
    {
      goto LABEL_127;
    }
    if ( !*(_QWORD *)&uAugend[2] )
    {
      v1722 = 0;
      v1663 = RtlUIntAdd(v108, v107, &v1722);
      v87 = v1663;
      if ( v1663 < 0 )
      {
        goto LABEL_56;
      }
      v1663 = RtlUIntAdd(uAugend[1], v1722, &uAugend[1]);
      v87 = v1663;
      if ( v1663 < 0 )
      {
        goto LABEL_56;
      }
      v114 = uAugend[0] + 1;
      goto LABEL_421;
    }
    v110 = *(UINT **)&uAugend[2];
    for ( j = 0; j < v109; ++j )
    {
      v112 = *v110 + 4;
      if ( v112 < v108 || (UINT *)((char *)v110 + v112) < v110 )
      {
        goto LABEL_54;
      }
      v110 = (UINT *)((char *)v110 + v112);
    }
    if ( v110 + 1 >= v110 )
    {
      if ( (unsigned __int64)v110 + v107 + 4 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
      {
        goto LABEL_414;
      }
      *v110 = v107;
      memcpy_0(v110 + 1, v1553, v107);
      v113 = 4;
      v114 = uAugend[0] + 1;
      *(_QWORD *)v1443 = v86;
LABEL_421:
      uAugend[0] = v114;
      LODWORD(v1790[0]) = 0;
      v1789[1] = 0LL;
      if ( *(_QWORD *)&uAugend[2] )
      {
        v360 = *(UINT **)&uAugend[2];
        v361 = 0;
        v1733 = *(_QWORD *)&uAugend[2];
        while ( v361 < v114 )
        {
          v362 = *v360;
          v1724 = 0;
          v1663 = RtlUIntAdd(4u, v362, &v1724);
          v87 = v1663;
          if ( v1663 < 0 )
          {
            goto LABEL_56;
          }
          v1663 = RtlULongLongAdd(v363, v1724, &v1733);
          v87 = v1663;
          if ( v1663 < 0 )
          {
            goto LABEL_56;
          }
          v360 = (UINT *)v1733;
          v361 = v364 + 1;
        }
        v1663 = RtlULongLongAdd((ULONGLONG)v360, 4uLL, v1790);
        v87 = v1663;
        if ( v1663 >= 0 )
        {
          if ( (unsigned __int64)(v365 + 3) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
          {
            goto LABEL_414;
          }
          v359 = (SIZE_T *)v1790[0];
          v356 = (const wchar_t *)v1615;
          *v365 = 8;
          *v359 = v1615;
          v358 = uAugend[0] + 1;
          goto LABEL_425;
        }
      }
      else
      {
        v1723 = 0;
        v1663 = RtlUIntAdd(v113, 8u, &v1723);
        v87 = v1663;
        if ( v1663 < 0 )
        {
          goto LABEL_56;
        }
        v87 = RtlUIntAdd(uAugend[1], v1723, &uAugend[1]);
        v1663 = v87;
        if ( v87 >= 0 )
        {
          v358 = v357 + uAugend[0];
LABEL_425:
          uAugend[0] = v358;
          goto LABEL_161;
        }
      }
      if ( v87 < 0 )
      {
        goto LABEL_56;
      }
LABEL_161:
      v1734 = 0LL;
      if ( StringCchLengthW(v356, v355, &v1734) >= 0 )
      {
        v1663 = RtlULongLongAdd(v1734, 1uLL, &v1734);
        v87 = v1663;
        if ( v1663 < 0 )
        {
          goto LABEL_168;
        }
        LODWORD(v1791[0]) = 0;
        v1790[1] = 0LL;
        if ( 2 * (_DWORD)v1734 )
        {
          if ( !*(_QWORD *)&uAugend[2] )
          {
            uAddend = 0;
            v1663 = RtlUIntAdd(4u, 2 * v1734, &uAddend);
            v87 = v1663;
            if ( v1663 >= 0 )
            {
              v129 = RtlUIntAdd(uAugend[1], uAddend, &uAugend[1]);
              v128 = uAugend[0];
              v87 = v129;
              v1663 = v129;
              if ( v129 >= 0 )
              {
                v128 = v130 + uAugend[0];
                v1663 = 0;
                uAugend[0] += v130;
                v87 = 0;
              }
            }
            goto LABEL_168;
          }
          v366 = *(UINT **)&uAugend[2];
          v367 = 0;
          v1735 = *(_QWORD *)&uAugend[2];
          while ( 1 )
          {
            v1383 = v367;
            if ( v367 >= v128 )
            {
              break;
            }
            v368 = *v366;
            v1726 = 0;
            v1663 = RtlUIntAdd(4u, v368, &v1726);
            v87 = v1663;
            if ( v1663 < 0 )
            {
              goto LABEL_168;
            }
            v1663 = RtlULongLongAdd(v369, v1726, &v1735);
            v87 = v1663;
            if ( v1663 < 0 )
            {
              goto LABEL_168;
            }
            v366 = (UINT *)v1735;
            v367 = v1383 + 1;
          }
          v1663 = RtlULongLongAdd((ULONGLONG)v366, 4uLL, v1791);
          v87 = v1663;
          if ( v1663 < 0 )
          {
LABEL_168:
            if ( v87 < 0 )
            {
              goto LABEL_56;
            }
            LODWORD(v1792[0]) = 0;
            v1791[1] = 0LL;
            if ( *(_QWORD *)&uAugend[2] )
            {
              v374 = *(UINT **)&uAugend[2];
              v375 = 0;
              v1736 = *(_QWORD *)&uAugend[2];
              while ( v375 < v128 )
              {
                v376 = *v374;
                v1690 = 0;
                v1663 = RtlUIntAdd(4u, v376, &v1690);
                v87 = v1663;
                if ( v1663 < 0 )
                {
                  goto LABEL_56;
                }
                v1663 = RtlULongLongAdd(v377, v1690, &v1736);
                v87 = v1663;
                if ( v1663 < 0 )
                {
                  goto LABEL_56;
                }
                v374 = (UINT *)v1736;
                v375 = v378 + 1;
              }
              v1663 = RtlULongLongAdd((ULONGLONG)v374, 4uLL, v1792);
              v87 = v1663;
              if ( v1663 < 0 )
              {
LABEL_172:
                if ( v87 < 0 )
                {
                  goto LABEL_56;
                }
LABEL_173:
                LODWORD(v1793) = 0;
                v1792[1] = 0LL;
                if ( *(_QWORD *)&uAugend[2] )
                {
                  v380 = *(UINT **)&uAugend[2];
                  v381 = 0;
                  v1737 = *(_QWORD *)&uAugend[2];
                  while ( v381 < v134 )
                  {
                    v382 = *v380;
                    v1670 = 0;
                    v1663 = RtlUIntAdd(4u, v382, &v1670);
                    v87 = v1663;
                    if ( v1663 < 0 )
                    {
                      goto LABEL_56;
                    }
                    v1663 = RtlULongLongAdd(v383, v1670, &v1737);
                    v87 = v1663;
                    if ( v1663 < 0 )
                    {
                      goto LABEL_56;
                    }
                    v380 = (UINT *)v1737;
                    v381 = v384 + 1;
                  }
                  v1663 = RtlULongLongAdd((ULONGLONG)v380, 4uLL, (ULONGLONG *)&v1793);
                  v87 = v1663;
                  if ( v1663 >= 0 )
                  {
                    if ( (unsigned __int64)(v385 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                    {
                      goto LABEL_414;
                    }
                    v386 = v1793;
                    *v385 = v136;
                    *v386 = v136;
                    uAugend[0] += v136 - 3;
LABEL_463:
                    v1671 = 0;
                    v1663 = RtlUIntAdd(v136, v136, &v1671);
                    v87 = v1663;
                    if ( v1663 < 0 )
                    {
                      goto LABEL_56;
                    }
                    v1672 = v1671;
                    v1673 = 0;
                    v1663 = RtlUIntAdd(v387, 8u, &v1673);
                    v87 = v1663;
                    if ( v1663 < 0 )
                    {
                      goto LABEL_56;
                    }
                    v1663 = RtlUIntAdd(v388, v1673, &v1672);
                    v87 = v1663;
                    if ( v1663 < 0 )
                    {
                      goto LABEL_290;
                    }
                    v1674 = 0;
                    v1663 = RtlUIntAdd(v389, v389, &v1674);
                    v87 = v1663;
                    if ( v1663 < 0 )
                    {
                      goto LABEL_56;
                    }
                    v1663 = RtlUIntAdd(v1672, v1674, &v1672);
                    v87 = v1663;
                    if ( v1663 < 0 )
                    {
                      goto LABEL_290;
                    }
                    v1675 = 0;
                    v1663 = RtlUIntAdd(v390, v390, &v1675);
                    v87 = v1663;
                    if ( v1663 < 0 )
                    {
                      goto LABEL_56;
                    }
                    v1663 = RtlUIntAdd(v1672, v1675, &v1672);
                    v87 = v1663;
                    if ( v1663 < 0 )
                    {
                      goto LABEL_290;
                    }
                    v1676 = 0;
                    v1663 = RtlUIntAdd(v391, v391, &v1676);
                    v87 = v1663;
                    if ( v1663 < 0 )
                    {
                      goto LABEL_56;
                    }
                    v1663 = RtlUIntAdd(v1672, v1676, &v1672);
                    v87 = v1663;
                    if ( v1663 < 0 )
                    {
                      goto LABEL_290;
                    }
                    v1677 = 0;
                    v1663 = RtlUIntAdd(v392, v392, &v1677);
                    v87 = v1663;
                    if ( v1663 < 0 )
                    {
                      goto LABEL_56;
                    }
                    v1663 = RtlUIntAdd(v1672, v1677, &v1672);
                    v87 = v1663;
                    if ( v1663 < 0 )
                    {
LABEL_290:
                      if ( v87 < 0 )
                      {
                        goto LABEL_56;
                      }
                    }
                    else
                    {
                      v1436 = v1672;
                    }
                    v1607 = 0LL;
                    v1384 = 0;
                    v1593 = 0LL;
                    v1600 = 0LL;
                    v1480 = 0;
                    v1528 = 0LL;
                    v1541 = 0LL;
                    lpModuleName = 0LL;
                    v1513 = (LPVOID)__rdtsc();
                    v1678 = 8;
                    v140 = RtlUIntAdd(8u, uAugend[1], &v1678);
                    if ( v140 < 0 )
                    {
LABEL_181:
                      v87 = v140 | 0x10000000;
                      v1663 = v87;
                      if ( v87 < 0 )
                      {
                        goto LABEL_135;
                      }
                      if ( !v1607 )
                      {
                        v87 = -805306355;
                        goto LABEL_55;
                      }
                      v1486 = v141;
                      if ( !v141 || (Size = v141 + 8, (Src = MemoryAlloc(v141 + 8LL)) == 0LL) )
                      {
                        v119 = v1607;
                        v87 = -805306367;
                        v1663 = -805306367;
LABEL_632:
                        v486 = GetProcessHeap();
                        HeapFree(v486, 0, v119);
LABEL_137:
                        if ( v1593 )
                        {
                          lpMemn = (void *)*((_QWORD *)v1593 + 1);
                          if ( lpMemn )
                          {
                            v487 = GetProcessHeap();
                            HeapFree(v487, 0, lpMemn);
                            *((_QWORD *)v1593 + 1) = 0LL;
                          }
                          lpMemo = (void *)*((_QWORD *)v1593 + 3);
                          if ( lpMemo )
                          {
                            v488 = GetProcessHeap();
                            HeapFree(v488, 0, lpMemo);
                            *((_QWORD *)v1593 + 3) = 0LL;
                          }
                          lpMemp = (void *)*((_QWORD *)v1593 + 5);
                          if ( lpMemp )
                          {
                            v489 = GetProcessHeap();
                            HeapFree(v489, 0, lpMemp);
                            *((_QWORD *)v1593 + 5) = 0LL;
                          }
                          v490 = GetProcessHeap();
                          HeapFree(v490, 0, v1593);
                        }
                        if ( v1600 )
                        {
                          v491 = GetProcessHeap();
                          HeapFree(v491, 0, v1600);
                        }
                        if ( v1528 )
                        {
                          v492 = GetProcessHeap();
                          HeapFree(v492, 0, v1528);
                        }
                        if ( v1541 )
                        {
                          lpMemq = (void *)*((_QWORD *)v1541 + 1);
                          if ( lpMemq )
                          {
                            v493 = GetProcessHeap();
                            HeapFree(v493, 0, lpMemq);
                            *((_QWORD *)v1541 + 1) = 0LL;
                          }
                          lpMemr = (void *)*((_QWORD *)v1541 + 3);
                          if ( lpMemr )
                          {
                            v494 = GetProcessHeap();
                            HeapFree(v494, 0, lpMemr);
                            *((_QWORD *)v1541 + 3) = 0LL;
                          }
                          lpMems = (void *)*((_QWORD *)v1541 + 5);
                          if ( lpMems )
                          {
                            v495 = GetProcessHeap();
                            HeapFree(v495, 0, lpMems);
                            *((_QWORD *)v1541 + 5) = 0LL;
                          }
                          v496 = GetProcessHeap();
                          HeapFree(v496, 0, v1541);
                        }
                        if ( lpModuleName )
                        {
                          v497 = GetProcessHeap();
                          HeapFree(v497, 0, lpModuleName);
                        }
                        if ( v87 < 0 )
                        {
                          goto LABEL_154;
                        }
                        if ( LODWORD(ullAugend[0]) )
                        {
                          if ( !ullAugend[1] )
                          {
                            goto LABEL_648;
                          }
                          pullResult = ullAugend[1];
                          v120 = *(_DWORD *)ullAugend[1];
                          v1663 = RtlULongLongAdd(ullAugend[1], 4uLL, &pullResult);
                          v87 = v1663;
                          if ( v1663 < 0 )
                          {
LABEL_154:
                            v83 = v1553;
                            goto LABEL_56;
                          }
                          v123 = (int *)pullResult;
                          if ( !v120 )
                          {
                            v123 = 0LL;
                          }
                          pullResult = (ULONGLONG)v123;
                          if ( v120 != (_DWORD)v122 )
                          {
                            goto LABEL_152;
                          }
                          v87 = *v123;
                          v1663 = v87;
                          if ( v87 == -805306333 )
                          {
                            v1707 = -2147024774;
                          }
                          else
                          {
                            v1707 = v87;
                            if ( v87 != -2147024774 )
                            {
                              v1707 = v87;
                              if ( v87 < 0 )
                              {
                                goto LABEL_154;
                              }
                            }
                          }
                          if ( LODWORD(ullAugend[0]) == 6 )
                          {
                            if ( ullAugend[1] )
                            {
                              v268 = (int *)ullAugend[1];
                              v269 = 0;
                              v1749 = ullAugend[1];
                              while ( v269 < v121 )
                              {
                                v1663 = RtlULongLongAdd((ULONGLONG)v268, v122, &v1749);
                                v87 = v1663;
                                if ( v1663 < 0 )
                                {
                                  goto LABEL_154;
                                }
                                v1663 = RtlULongLongAdd(v1749, v270, &v1749);
                                v87 = v1663;
                                if ( v1663 < 0 )
                                {
                                  goto LABEL_154;
                                }
                                v268 = (int *)v1749;
                                v269 += v121;
                              }
                              v498 = *v268;
                              v1663 = RtlULongLongAdd((ULONGLONG)v268, v122, &v1749);
                              v87 = v1663;
                              if ( v1663 < 0 )
                              {
                                goto LABEL_154;
                              }
                              v499 = (LPVOID *)v1749;
                              if ( !v498 )
                              {
                                v499 = 0LL;
                              }
                              v1749 = (ULONGLONG)v499;
                              if ( v498 != 8 )
                              {
LABEL_152:
                                v87 = -1073741789;
LABEL_153:
                                v1663 = v87;
                                goto LABEL_154;
                              }
                              v83 = v1553;
                              lpMemh = *v499;
                              if ( ullAugend[1] )
                              {
                                v271 = ullAugend[1];
                                v272 = 0;
                                v1750 = ullAugend[1];
                                while ( v272 < 2 )
                                {
                                  v1663 = RtlULongLongAdd(v271, v275, &v1750);
                                  v87 = v1663;
                                  if ( v1663 < 0 )
                                  {
                                    goto LABEL_56;
                                  }
                                  v1663 = RtlULongLongAdd(v1750, v273, &v1750);
                                  v87 = v1663;
                                  if ( v1663 < 0 )
                                  {
                                    goto LABEL_56;
                                  }
                                  v271 = v1750;
                                  v272 = v274 + 1;
                                }
                                v1663 = RtlULongLongAdd(v271, v275, &v1750);
                                v87 = v1663;
                                if ( v1663 < 0 )
                                {
                                  goto LABEL_56;
                                }
                                v501 = (int *)v1750;
                                if ( !v500 )
                                {
                                  v501 = 0LL;
                                }
                                v1750 = (ULONGLONG)v501;
                                if ( v500 != (_DWORD)v280 )
                                {
                                  goto LABEL_414;
                                }
                                v1512 = *v501;
                                if ( ullAugend[1] )
                                {
                                  v276 = ullAugend[1];
                                  v277 = 0;
                                  v1751 = ullAugend[1];
                                  while ( v277 < 3 )
                                  {
                                    v1663 = RtlULongLongAdd(v276, v280, &v1751);
                                    v87 = v1663;
                                    if ( v1663 < 0 )
                                    {
                                      goto LABEL_56;
                                    }
                                    v1663 = RtlULongLongAdd(v1751, v278, &v1751);
                                    v87 = v1663;
                                    if ( v1663 < 0 )
                                    {
                                      goto LABEL_56;
                                    }
                                    v276 = v1751;
                                    v277 = v279 + 1;
                                  }
                                  v1663 = RtlULongLongAdd(v276, 4uLL, &v1751);
                                  v87 = v1663;
                                  if ( v1663 < 0 )
                                  {
                                    goto LABEL_56;
                                  }
                                  v281 = v1751;
                                  if ( !v502 )
                                  {
                                    v281 = 0LL;
                                  }
                                  v1751 = v281;
                                  if ( ullAugend[1] )
                                  {
                                    v282 = (unsigned int *)ullAugend[1];
                                    v283 = 0;
                                    v1752 = ullAugend[1];
                                    while ( v283 < 4 )
                                    {
                                      ullAddendb = *v282;
                                      v1663 = RtlULongLongAdd((ULONGLONG)v282, 4uLL, &v1752);
                                      v87 = v1663;
                                      if ( v1663 < 0 )
                                      {
                                        goto LABEL_56;
                                      }
                                      v1663 = RtlULongLongAdd(v1752, ullAddendb, &v1752);
                                      v87 = v1663;
                                      if ( v1663 < 0 )
                                      {
                                        goto LABEL_56;
                                      }
                                      v282 = (unsigned int *)v1752;
                                      v283 = v284 + 1;
                                    }
                                    v1663 = RtlULongLongAdd((ULONGLONG)v282, 4uLL, &v1752);
                                    v87 = v1663;
                                    if ( v1663 < 0 )
                                    {
                                      goto LABEL_56;
                                    }
                                    v504 = (unsigned int *)v1752;
                                    if ( !v503 )
                                    {
                                      v504 = 0LL;
                                    }
                                    v1752 = (ULONGLONG)v504;
                                    if ( v503 == 4 )
                                    {
                                      ullAddendc = *v504;
                                      if ( ullAugend[1] )
                                      {
                                        v285 = (unsigned int *)ullAugend[1];
                                        v286 = 0;
                                        v1753 = ullAugend[1];
                                        while ( v286 < 5 )
                                        {
                                          v1584 = *v285;
                                          v1663 = RtlULongLongAdd((ULONGLONG)v285, 4uLL, &v1753);
                                          v87 = v1663;
                                          if ( v1663 < 0 )
                                          {
                                            goto LABEL_56;
                                          }
                                          v1663 = RtlULongLongAdd(v1753, v1584, &v1753);
                                          v87 = v1663;
                                          if ( v1663 < 0 )
                                          {
                                            goto LABEL_56;
                                          }
                                          v285 = (unsigned int *)v1753;
                                          v286 = v287 + 1;
                                        }
                                        v505 = RtlULongLongAdd((ULONGLONG)v285, 4uLL, &v1753);
                                        v87 = v505;
                                        if ( v505 < 0 )
                                        {
                                          v1663 = v505;
                                          goto LABEL_56;
                                        }
                                        v509 = (int *)v1753;
                                        if ( !v506 )
                                        {
                                          v509 = 0LL;
                                        }
                                        v1753 = (ULONGLONG)v509;
                                        if ( v506 == 4 )
                                        {
                                          if ( (LPVOID)v1615 != lpMemh )
                                          {
                                            v87 = -1073425151;
                                            goto LABEL_55;
                                          }
                                          v1652 = *v509;
                                          v1692 = v1512;
                                          if ( ullAddendc > 4 || (unsigned int)v508 > 4 )
                                          {
                                            v87 = -2147024774;
                                            goto LABEL_55;
                                          }
                                          memcpy_0(hMem, v507, v508);
LABEL_681:
                                          if ( v1707 )
                                          {
                                            v87 = v1707;
                                          }
                                          goto LABEL_55;
                                        }
                                        goto LABEL_414;
                                      }
                                      goto LABEL_127;
                                    }
LABEL_414:
                                    v87 = -1073741789;
                                    goto LABEL_55;
                                  }
                                }
                              }
LABEL_127:
                              v87 = -1073741811;
                              goto LABEL_55;
                            }
LABEL_648:
                            v87 = -1073741811;
                            goto LABEL_153;
                          }
                        }
                        v87 = -1073425151;
                        goto LABEL_153;
                      }
                      v142 = 0;
                      v1380 = 0;
                      v143 = 0LL;
                      if ( v1384 )
                      {
                        do
                        {
                          v142 ^= v1607[v143++];
                        }
                        while ( v143 < v1384 );
                        v1380 = v142;
                      }
                      v144 = Src;
                      v1849 = 0xC81ECB17B1B54A58uLL;
                      v145 = -1;
                      v1592 = Src;
                      v1664 = 0;
                      v1572 = 0;
                      v146 = v1607;
                      v147 = 0;
                      v148 = v1384 & 7;
                      if ( (v1384 & 7) != 0 )
                      {
                        v1573 = 0;
                        v397 = 0;
                        v398 = 56;
                        v399 = 0;
                        do
                        {
                          v400 = *v146++;
                          if ( v399 >= 4 )
                          {
                            v401 = v1573;
                            v397 |= v400 << v398;
                          }
                          else
                          {
                            v401 = (v400 << (v398 - 32)) | v1573;
                            v1573 = v401;
                          }
                          ++v399;
                          v398 -= 8;
                        }
                        while ( (int)v399 < v148 );
                        v142 = v1380;
                        v147 = v401 ^ 0xB17A307A;
                        v402 = v397;
                        v403 = v397 ^ 0x42F6B18D;
                        v404 = v401 ^ 0xB17A307A;
                        v405 = 0;
                        v406 = v403;
                        v1585 = 0;
                        do
                        {
                          v1572 = v401;
                          v1514 = v1592 + 1;
                          if ( v405 >= 4 )
                          {
                            v406 = (v406 << 8) | HIBYTE(v406);
                            v407 = v406;
                          }
                          else
                          {
                            v404 = (v404 << 8) | HIBYTE(v404);
                            v407 = v404;
                          }
                          *v1592 = v407;
                          v405 = v1585 + 1;
                          ++v1592;
                          v1585 = v405;
                        }
                        while ( v405 < v148 );
                        v144 = v1514;
                        v1664 = v402;
                        v1553 = v83;
                        LODWORD(v2) = 0;
                        *(_QWORD *)v1443 = v86;
                        v5 = 0LL;
                        if ( (unsigned int)v148 <= 4 )
                        {
                          v145 = 0;
                          if ( (unsigned int)v148 >= 4 )
                          {
                            goto LABEL_189;
                          }
                          v147 = v147 >> (8 * (4 - v148)) << (8 * (4 - v148));
                        }
                        else
                        {
                          v145 = v403 >> (8 * (8 - v148)) << (8 * (8 - v148));
                        }
                        v144 = v1514;
                      }
LABEL_189:
                      v149 = v1384;
                      if ( (unsigned __int64)v1384 >> 3 )
                      {
                        v150 = v146 + 2;
                        v151 = HIDWORD(v1849);
                        v152 = v1572;
                        v153 = v1664;
                        v1582 = WORD1(v1849);
                        v154 = WORD2(v1849);
                        ullAddend = HIWORD(v1849);
                        v155 = HIDWORD(v1849) ^ 0xB1B54A58;
                        v156 = (unsigned __int64)v1384 >> 3;
                        lpMemb = v144 + 7;
                        do
                        {
                          v157 = v150[5] | ((v150[4] | ((v150[3] | (v150[2] << 8)) << 8)) << 8);
                          v158 = v157 ^ v145;
                          v159 = (v150[1] | ((*v150 | ((*(v150 - 1) | (*(v150 - 2) << 8)) << 8)) << 8)) ^ v151 ^ (v158 - 19032) ^ v147;
                          v160 = (__ROR4__(v159, 7) + WORD1(v1849) * __ROR4__(v151 ^ v159, 15)) ^ v158;
                          v161 = (v154 * __ROR4__(v160 - 1313519016, 9) - __ROR4__(v160, 10)) ^ v159;
                          v162 = (__ROR4__(v161, 27) + HIWORD(v1849) * __ROR4__(v154 ^ v161, 28)) ^ v160;
                          v163 = (v151 - (v162 ^ 0xB1B54A58)) ^ v161;
                          v164 = (WORD1(v1849) * (v163 - 19032) - (v163 >> 6)) ^ v162;
                          v165 = (19032 * (v154 ^ __ROR4__(v164, 15))) ^ v163;
                          v166 = (v154 * (HIWORD(v1849) + __ROR4__(~v165, 3))) ^ v164;
                          v167 = (v166 - v151 - 19032) ^ v165;
                          v168 = (v1582 * (ullAddend ^ v167)) ^ __ROR4__(v167, 10) ^ v166;
                          v169 = __ROR4__(v168, 3) ^ (v154 * __ROR4__(v168 ^ 0x4A58, 26)) ^ v167;
                          v170 = (19032 * (__ROR4__(v169, 15) - HIWORD(v1849))) ^ v168;
                          v171 = (v170 >> 15) ^ (19032 * ((8 * (v170 - v154)) | ((v170 - v154) >> 29))) ^ (v170 >> 1) ^ (19032 * (HIWORD(v1849) ^ v170)) ^ v169;
                          v172 = (WORD1(v1849) * (v171 - v154) - (v171 >> 13)) ^ v170;
                          v173 = __ROR4__(v172, 11) ^ (v154 * __ROR4__(-1313519016 - v172, 9)) ^ v171;
                          v174 = (v173 + 1313519016 - HIWORD(v1849)) ^ v172;
                          v175 = (19032 * (v1582 ^ v174) - __ROR4__(v174, 7)) ^ v173;
                          v176 = (WORD1(v1849) * __ROR4__(HIWORD(v1849) ^ v175, 28) - __ROR4__(v175, 16)) ^ v174;
                          v177 = (__ROR4__(v176, 4) + v154 * __ROR4__(-1313519016 - v176, 10)) ^ v175;
                          v178 = __ROR4__(v177, 9) ^ (HIWORD(v1849) * __ROR4__(v177 + 1313519016, 4)) ^ v176;
                          v179 = (19032 * __ROR4__(v178 ^ v151, 24) - __ROR4__(v178, 30)) ^ v177;
                          v180 = (WORD1(v1849) * __ROR4__(v151 - v179, 11) - __ROR4__(v179, 12)) ^ v178;
                          v181 = (v180 >> 8) ^ (v154 * (WORD1(v1849) ^ v180)) ^ v179;
                          v182 = v181 ^ v155;
                          v147 = v152 ^ v181;
                          v145 = v153 ^ v182 ^ v180;
                          v183 = lpMemb;
                          lpMemb += 8;
                          v152 = v150[1] | ((*v150 | ((*(v150 - 1) | (*(v150 - 2) << 8)) << 8)) << 8);
                          *(v183 - 4) = v147;
                          *v183 = v145;
                          *(v183 - 5) = BYTE1(v147);
                          *(v183 - 1) = BYTE1(v145);
                          v150 += 8;
                          *(v183 - 6) = (unsigned __int16)(v147 >> 8) >> 8;
                          v151 = HIDWORD(v1849);
                          *(v183 - 2) = (unsigned __int16)(v145 >> 8) >> 8;
                          *(v183 - 7) = __ROR4__(
                                          (((v147 >> 8) | (v147 << 24)) >> 8) | (((v147 >> 8) | (v147 << 24)) << 24),
                                          8);
                          *(v183 - 3) = __ROR4__(
                                          (((v145 >> 8) | (v145 << 24)) >> 8) | (((v145 >> 8) | (v145 << 24)) << 24),
                                          8);
                          --v156;
                          v153 = v157;
                        }
                        while ( v156 );
                        v142 = v1380;
                        LODWORD(v2) = 0;
                        v86 = *(void **)v1443;
                        v5 = 0LL;
                        v149 = v1486;
                      }
                      *(_QWORD *)&Src[v149] = v142;
                      v184 = GetProcessHeap();
                      v185 = (UINT *)HeapAlloc(v184, 8u, 0x30uLL);
                      v186 = 0LL;
                      if ( v185 )
                      {
                        v186 = v185;
                      }
                      lpMemc = v186;
                      v187 = v185 == 0LL ? 0xC0000017 : 0;
                      if ( v185 )
                      {
                        *v186 = Size;
                        v188 = GetProcessHeap();
                        v189 = HeapAlloc(v188, 8u, Size);
                        if ( v189 )
                        {
                          *((_QWORD *)lpMemc + 1) = v189;
                          memcpy_0(v189, Src, Size);
                          v190 = v1553;
                          lpMemc[4] = 160;
                          v288 = GetProcessHeap();
                          v289 = HeapAlloc(v288, 8u, 0xA0uLL);
                          if ( v289 )
                          {
                            *((_QWORD *)lpMemc + 3) = v289;
                            v290 = (_OWORD *)*((_QWORD *)lpMemc + 3);
                            *v290 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                            v290[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                            v290[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                            v290[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                            v290[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                            v290[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                            v290[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                            v290[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                            v290[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                            v290[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                            lpMemc[8] = 8;
                            v291 = GetProcessHeap();
                            v292 = HeapAlloc(v291, 8u, 8uLL);
                            if ( v292 )
                            {
                              *((_QWORD *)lpMemc + 5) = v292;
                              v187 = 0;
                              **((_QWORD **)lpMemc + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                              v196 = lpMemc;
                              goto LABEL_208;
                            }
                            v187 = -1073741801;
                          }
                          else
                          {
                            v187 = -1073741801;
                          }
LABEL_199:
                          v191 = lpMemc;
                          if ( lpMemc )
                          {
                            Sizea = (void *)*((_QWORD *)lpMemc + 1);
                            if ( Sizea )
                            {
                              v192 = GetProcessHeap();
                              HeapFree(v192, 0, Sizea);
                              v191 = lpMemc;
                              *((_QWORD *)lpMemc + 1) = 0LL;
                            }
                            Sizeb = (void *)*((_QWORD *)v191 + 3);
                            if ( Sizeb )
                            {
                              v193 = GetProcessHeap();
                              HeapFree(v193, 0, Sizeb);
                              v191 = lpMemc;
                              *((_QWORD *)lpMemc + 3) = 0LL;
                            }
                            Sizec = (void *)*((_QWORD *)v191 + 5);
                            if ( Sizec )
                            {
                              v194 = GetProcessHeap();
                              HeapFree(v194, 0, Sizec);
                              *((_QWORD *)lpMemc + 5) = 0LL;
                            }
                            v195 = GetProcessHeap();
                            HeapFree(v195, 0, lpMemc);
                          }
                          v196 = 0LL;
LABEL_208:
                          v1553 = v190;
                          v1593 = v196;
                          v197 = GetProcessHeap();
                          HeapFree(v197, 0, Src);
                          Sized = (SIZE_T)v190;
                          v87 = v187 | 0x10000000;
                          v1663 = v87;
                          if ( v87 < 0 )
                          {
                            goto LABEL_135;
                          }
                          v198 = *v1593;
                          v1679 = 0;
                          v1680 = 4;
                          v200 = RtlUIntAdd(4u, v198, &v1680);
                          if ( v200 >= 0 )
                          {
                            v200 = RtlUIntAdd(v1680, v199, &v1680);
                            if ( v200 >= 0 )
                            {
                              v200 = RtlUIntAdd(v1680, *(_DWORD *)(v201 + 16), &v1680);
                              if ( v200 >= 0 )
                              {
                                v200 = RtlUIntAdd(v1680, v202, &v1680);
                                if ( v200 >= 0 )
                                {
                                  v200 = RtlUIntAdd(v1680, *(_DWORD *)(v203 + 32), &v1680);
                                  if ( v200 >= 0 )
                                  {
                                    v204 = v1680;
                                    v1679 = v1680;
                                    v293 = GetProcessHeap();
                                    v294 = HeapAlloc(v293, 8u, v204);
                                    v295 = v294;
                                    if ( !v294 )
                                    {
                                      v87 = -805306345;
                                      goto LABEL_134;
                                    }
                                    v1739 = (ULONGLONG)v294;
                                    *v294 = *v1593;
                                    v200 = RtlULongLongAdd((ULONGLONG)v294, 4uLL, &v1739);
                                    v409 = v295;
                                    if ( v200 < 0 )
                                    {
                                      goto LABEL_299;
                                    }
                                    memcpy_0((void *)v1739, v408[1], *(unsigned int *)v408);
                                    v200 = RtlULongLongAdd(v1739, *v1593, &v1739);
                                    v409 = v295;
                                    if ( v200 < 0 )
                                    {
                                      goto LABEL_299;
                                    }
                                    v411 = v1739;
                                    *(_DWORD *)v1739 = *(_DWORD *)(v410 + 16);
                                    v200 = RtlULongLongAdd(v411, 4uLL, &v1739);
                                    v409 = v295;
                                    if ( v200 < 0 )
                                    {
                                      goto LABEL_299;
                                    }
                                    memcpy_0((void *)v1739, *(const void **)(v412 + 24), *(unsigned int *)(v412 + 16));
                                    v200 = RtlULongLongAdd(v1739, v1593[4], &v1739);
                                    v409 = v295;
                                    if ( v200 < 0
                                      || (v414 = v1739,
                                          *(_DWORD *)v1739 = *(_DWORD *)(v413 + 32),
                                          v200 = RtlULongLongAdd(v414, 4uLL, &v1739),
                                          v409 = v295,
                                          v200 < 0)
                                      || (memcpy_0(
                                            (void *)v1739,
                                            *(const void **)(v415 + 40),
                                            *(unsigned int *)(v415 + 32)),
                                          v200 = RtlULongLongAdd(v1739, v1593[8], &v1739),
                                          v409 = v295,
                                          v200 < 0) )
                                    {
LABEL_299:
                                      if ( v409 )
                                      {
                                        v416 = GetProcessHeap();
                                        HeapFree(v416, 0, v295);
                                      }
                                    }
                                    else
                                    {
                                      v1480 = v1679;
                                      v1600 = v295;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v87 = v200 | 0x10000000;
                          v1663 = v87;
                          if ( v87 < 0 )
                          {
                            goto LABEL_135;
                          }
                          v1681 = 8;
                          v296 = RtlUIntAdd(8u, v1436, &v1681);
                          v87 = v296 | 0x10000000;
                          v1663 = v296 | 0x10000000;
                          if ( v296 < 0 )
                          {
                            goto LABEL_135;
                          }
                          v1682 = 0;
                          v298 = (v1681 + 7) & 0xFFFFFFF8;
                          if ( v298 < v1681 )
                          {
                            v87 = -1073741675;
                            goto LABEL_134;
                          }
                          v1553 = (void *)Sized;
                          v1682 = (v1681 + 7) & 0xFFFFFFF8;
                          v1600 = v297;
                          v1663 = RtlUIntAdd(v298, 8u, &v1682);
                          v87 = v1663;
                          if ( v1663 >= 0 )
                          {
                            v205 = v419;
                            v1593 = v417;
                            v1553 = (void *)Sized;
                            v1600 = v418;
                            if ( *(_QWORD *)&uAugend[2] )
                            {
                              v1593 = v417;
                              v1553 = (void *)Sized;
                              v1600 = v418;
                              if ( uAugend[0] > 1 )
                              {
                                v206 = *(unsigned int **)&uAugend[2];
                                v207 = 4LL;
                                v1740 = *(_QWORD *)&uAugend[2];
                                v208 = 0;
                                *(_QWORD *)v1444 = v86;
                                v1607 = v205;
                                while ( !v208 )
                                {
                                  v209 = *v206;
                                  v1663 = RtlULongLongAdd((ULONGLONG)v206, v207, &v1740);
                                  v87 = v1663;
                                  if ( v1663 < 0 )
                                  {
                                    goto LABEL_135;
                                  }
                                  v1663 = RtlULongLongAdd(v1740, v209, &v1740);
                                  v87 = v1663;
                                  if ( v1663 < 0 )
                                  {
                                    goto LABEL_135;
                                  }
                                  v206 = (unsigned int *)v1740;
                                  v208 = v210 + 1;
                                }
                                v1663 = RtlULongLongAdd((ULONGLONG)v206, v207, &v1740);
                                v87 = v1663;
                                if ( v1663 < 0 )
                                {
                                  goto LABEL_135;
                                }
                                v1600 = v420;
                                if ( !*(_QWORD *)&uAugend[2] || (v1600 = v420, uAugend[0] <= 2) )
                                {
                                  v87 = -1073741811;
                                  goto LABEL_134;
                                }
                                v211 = *(UINT **)&uAugend[2];
                                v212 = 0;
                                v1741 = *(_QWORD *)&uAugend[2];
                                while ( v212 < 2 )
                                {
                                  v1663 = RtlULongLongAdd((ULONGLONG)v211, 4uLL, &v1741);
                                  v87 = v1663;
                                  if ( v1663 < 0 )
                                  {
                                    goto LABEL_135;
                                  }
                                  v1663 = RtlULongLongAdd(v1741, v213, &v1741);
                                  v87 = v1663;
                                  if ( v1663 < 0 )
                                  {
                                    goto LABEL_135;
                                  }
                                  v211 = (UINT *)v1741;
                                  ++v212;
                                }
                                v421 = *v211;
                                v1663 = RtlULongLongAdd((ULONGLONG)v211, 4uLL, &v1741);
                                v87 = v1663;
                                if ( v1663 < 0 )
                                {
                                  goto LABEL_135;
                                }
                                v1600 = v423;
                                v1683 = v422;
                                v1663 = RtlUIntAdd(v422, v1682, &v1683);
                                v87 = v1663;
                                if ( v1663 < 0 )
                                {
                                  goto LABEL_520;
                                }
                                v1663 = RtlUIntAdd(v1683, v424, &v1683);
                                v87 = v1663;
                                if ( v1663 < 0
                                  || (v1663 = RtlUIntAdd(v1683, v426, &v1683), v87 = v1663, v1663 < 0)
                                  || (v1663 = RtlUIntAdd(v1683, v427, &v1683), v87 = v1663, v1663 < 0)
                                  || (v1663 = RtlUIntAdd(v1683, v421, &v1683), v87 = v1663, v1663 < 0) )
                                {
LABEL_520:
                                  if ( v87 < 0 )
                                  {
                                    goto LABEL_135;
                                  }
                                  v428 = 0;
                                }
                                else
                                {
                                  v428 = v1683;
                                }
                                v1600 = v425;
                                if ( v428 > 0x400000 )
                                {
                                  v87 = -2147418113;
                                  goto LABEL_134;
                                }
                                dwBytesa = v428;
                                v115 = v428;
                                v116 = GetProcessHeap();
                                v117 = (int *)HeapAlloc(v116, 8u, v115);
                                v118 = 0LL;
                                if ( v117 )
                                {
                                  v118 = v117;
                                }
                                v1528 = v118;
                                v87 = v117 != 0LL ? 0x10000000 : -805306345;
                                v1663 = v87;
                                if ( !v117 )
                                {
                                  goto LABEL_135;
                                }
                                phModule = 0LL;
                                v1801 = 0LL;
                                v1802 = 0LL;
                                if ( !v1600 || !v118 )
                                {
                                  v87 = -2147024809;
LABEL_134:
                                  v1663 = v87;
LABEL_135:
                                  v119 = v1607;
                                  goto LABEL_136;
                                }
                                LODWORD(v1802) = v1480;
                                *(_QWORD *)((char *)&v1802 + 4) = dwBytesa;
                                *(_QWORD *)&v1801 = v1600;
                                *((_QWORD *)&v1801 + 1) = v118;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (v429 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v430 = v429(134LL, &v1801);
                                  v87 = v430 | 0x10000000;
                                  v1663 = v430 | 0x10000000;
                                  if ( v430 >= 0 )
                                  {
                                    v299 = DWORD1(v1802);
                                    goto LABEL_308;
                                  }
                                }
                                else
                                {
                                  v431 = GetLastError();
                                  v1663 = v431;
                                  v87 = v431;
                                  if ( v431 > 0 )
                                  {
                                    v87 = (unsigned __int16)v431 | 0x80070000;
                                    v1663 = v87;
                                  }
                                  if ( v87 >= 0 )
                                  {
                                    v87 = -2147467259;
                                    v1663 = -2147467259;
                                  }
                                }
                                if ( v87 == -805306333 )
                                {
                                  v87 = -2147024774;
                                  goto LABEL_134;
                                }
                                if ( v87 < 0 )
                                {
                                  goto LABEL_135;
                                }
                                v299 = dwBytesa;
LABEL_308:
                                v1684 = 0;
                                v1743 = (ULONGLONG)v118;
                                if ( v299 < 4 )
                                {
LABEL_309:
                                  v87 = -805306306;
                                  goto LABEL_134;
                                }
                                v1515 = *v118;
                                v217 = RtlULongLongAdd((ULONGLONG)v118, 4uLL, &v1743);
                                if ( v217 < 0 )
                                {
                                  goto LABEL_572;
                                }
                                v217 = RtlUIntAdd(0, 4u, &v1684);
                                if ( v217 < 0 )
                                {
                                  goto LABEL_572;
                                }
                                if ( v433 - v1684 < (unsigned int)v432 )
                                {
                                  goto LABEL_309;
                                }
                                lpMemi = (const void *)v1743;
                                Srcb = v432;
                                v217 = RtlULongLongAdd(v1743, (unsigned int)v432, &v1743);
                                if ( v217 < 0 )
                                {
                                  goto LABEL_572;
                                }
                                v217 = RtlUIntAdd(v1684, v434, &v1684);
                                if ( v217 < 0 )
                                {
                                  goto LABEL_572;
                                }
                                if ( v435 - v1684 < 4 )
                                {
                                  goto LABEL_309;
                                }
                                ullAddendd = *(_DWORD *)v1743;
                                v217 = RtlULongLongAdd(v1743, 4uLL, &v1743);
                                if ( v217 < 0 )
                                {
                                  goto LABEL_572;
                                }
                                v217 = RtlUIntAdd(v1684, 4u, &v1684);
                                if ( v217 < 0 )
                                {
                                  goto LABEL_572;
                                }
                                if ( v437 - v1684 < (unsigned int)v436 )
                                {
                                  goto LABEL_309;
                                }
                                Sizef = (const void *)v1743;
                                v1488 = v436;
                                v217 = RtlULongLongAdd(v1743, (unsigned int)v436, &v1743);
                                if ( v217 < 0 )
                                {
                                  goto LABEL_572;
                                }
                                v217 = RtlUIntAdd(v1684, v438, &v1684);
                                if ( v217 < 0 )
                                {
                                  goto LABEL_572;
                                }
                                if ( v439 - v1684 < 4 )
                                {
                                  goto LABEL_309;
                                }
                                v440 = *(_DWORD *)v1743;
                                v1586 = *(_DWORD *)v1743;
                                v217 = RtlULongLongAdd(v1743, 4uLL, &v1743);
                                if ( v217 < 0 )
                                {
                                  goto LABEL_572;
                                }
                                v217 = RtlUIntAdd(v1684, 4u, &v1684);
                                if ( v217 < 0 )
                                {
                                  goto LABEL_572;
                                }
                                if ( v441 - v1684 < v440 )
                                {
                                  goto LABEL_309;
                                }
                                v217 = RtlUIntAdd(v1684, v440, &v1684);
                                if ( v217 < 0 )
                                {
                                  goto LABEL_572;
                                }
                                if ( v444 != v1684 || v443 + v440 + v442 + 12LL != v444 )
                                {
                                  goto LABEL_309;
                                }
                                v445 = GetProcessHeap();
                                v446 = HeapAlloc(v445, 8u, 0x30uLL);
                                v216 = 0LL;
                                if ( v446 )
                                {
                                  v216 = v446;
                                }
                                v1542 = (SIZE_T)v216;
                                v217 = v446 == 0LL ? 0xC0000017 : 0;
                                if ( !v446 )
                                {
                                  goto LABEL_231;
                                }
                                if ( lpMemi )
                                {
                                  *(_DWORD *)v216 = v1515;
                                  v300 = GetProcessHeap();
                                  v301 = HeapAlloc(v300, 8u, (SIZE_T)Srcb);
                                  if ( !v301 )
                                  {
                                    v217 = STATUS_NO_MEMORY;
                                    goto LABEL_231;
                                  }
                                  v216[1] = v301;
                                  v217 = 0;
                                  memcpy_0(v301, lpMemi, (size_t)Srcb);
                                  v447 = v1553;
                                  *(_QWORD *)v1444 = v86;
                                }
                                else
                                {
                                  *(_DWORD *)v216 = 0;
                                  v216[1] = 0LL;
                                  v447 = v1553;
                                }
                                v304 = v1542;
                                if ( Sizef )
                                {
                                  *(_DWORD *)(v1542 + 16) = ullAddendd;
                                  v214 = GetProcessHeap();
                                  v215 = HeapAlloc(v214, 8u, v1488);
                                  if ( !v215 )
                                  {
LABEL_230:
                                    v216 = (_QWORD *)v1542;
                                    v217 = STATUS_NO_MEMORY;
LABEL_231:
                                    if ( v216 )
                                    {
                                      lpMemd = (void *)v216[1];
                                      if ( lpMemd )
                                      {
                                        v218 = GetProcessHeap();
                                        HeapFree(v218, 0, lpMemd);
                                        v216[1] = 0LL;
                                      }
                                      lpMeme = (void *)v216[3];
                                      if ( lpMeme )
                                      {
                                        v219 = GetProcessHeap();
                                        HeapFree(v219, 0, lpMeme);
                                        v216[3] = 0LL;
                                      }
                                      lpMemf = (void *)v216[5];
                                      if ( lpMemf )
                                      {
                                        v220 = GetProcessHeap();
                                        HeapFree(v220, 0, lpMemf);
                                        v216[5] = 0LL;
                                      }
                                      v221 = GetProcessHeap();
                                      HeapFree(v221, 0, v216);
                                    }
                                    v222 = 0LL;
                                    goto LABEL_240;
                                  }
                                  *(_QWORD *)(v1542 + 24) = v215;
                                  v217 = 0;
                                  memcpy_0(v215, Sizef, v1488);
                                  v304 = v1542;
                                  v1553 = v447;
                                  *(_QWORD *)v1444 = v86;
                                }
                                else
                                {
                                  *(_DWORD *)(v1542 + 16) = 0;
                                  *(_QWORD *)(v1542 + 24) = 0LL;
                                }
                                if ( !v1743 )
                                {
                                  *(_DWORD *)(v304 + 32) = 0;
                                  *(_QWORD *)(v304 + 40) = 0LL;
                                  goto LABEL_314;
                                }
                                *(_DWORD *)(v304 + 32) = v1586;
                                v302 = GetProcessHeap();
                                v303 = HeapAlloc(v302, 8u, v1586);
                                if ( v303 )
                                {
                                  *(_QWORD *)(v1542 + 40) = v303;
                                  v217 = 0;
                                  memcpy_0(v303, (const void *)v1743, v1586);
                                  v304 = v1542;
                                  v1553 = v447;
                                  *(_QWORD *)v1444 = v86;
LABEL_314:
                                  v222 = (unsigned int *)v304;
LABEL_240:
                                  if ( v217 >= 0 )
                                  {
                                    v223 = v222;
                                    v1541 = v222;
                                    goto LABEL_242;
                                  }
                                  v1541 = 0LL;
                                  v223 = 0LL;
                                  if ( !v222 )
                                  {
LABEL_242:
                                    v87 = v217 | 0x10000000;
                                    v1663 = v87;
                                    if ( v87 < 0 )
                                    {
                                      goto LABEL_135;
                                    }
                                    if ( !v223
                                      || (v224 = (char *)*((_QWORD *)v223 + 1), (lpMemg = v224) == 0LL)
                                      || !*v223 )
                                    {
                                      v87 = -805306355;
                                      goto LABEL_134;
                                    }
                                    Srca = *v223 - 8LL;
                                    v225 = *v223 - 8;
                                    Sizee = MemoryAlloc(Srca);
                                    v226 = Sizee;
                                    if ( !Sizee )
                                    {
                                      goto LABEL_159;
                                    }
                                    v1851 = 0x7F1137FAB69605ELL;
                                    v1487 = (SIZE_T)v224;
                                    v125 = 0;
                                    lpModuleNamea = v225 & 7;
                                    v227 = Sizee;
                                    v1460 = Sizee;
                                    v1583 = 0;
                                    if ( (v225 & 7) == 0 )
                                    {
                                      v228 = 0;
                                      v229 = -1;
                                      v230 = 0;
                                      goto LABEL_249;
                                    }
                                    v452 = 0;
                                    v453 = v1553;
                                    v454 = 0;
                                    v455 = 56;
                                    do
                                    {
                                      v456 = (unsigned __int8)*v224++;
                                      if ( v1583 >= 4 )
                                      {
                                        v454 |= v456 << v455;
                                      }
                                      else
                                      {
                                        v452 |= v456 << (v455 - 32);
                                      }
                                      v455 -= 8;
                                      ++v1583;
                                    }
                                    while ( (int)v1583 < lpModuleNamea );
                                    v457 = v454 ^ 0x699A899C;
                                    v458 = v224;
                                    v230 = v452 ^ 0x92F65A5;
                                    v1516 = v454;
                                    v125 = 0;
                                    v1385 = 0;
                                    v459 = v452 ^ 0x92F65A5;
                                    v460 = 0;
                                    v1574 = v457;
                                    do
                                    {
                                      v1553 = v453;
                                      v1587 = (ULONGLONG)(v1460 + 1);
                                      if ( v460 >= 4 )
                                      {
                                        v461 = (v1574 << 8) | HIBYTE(v1574);
                                        v1574 = v461;
                                      }
                                      else
                                      {
                                        v459 = (v459 << 8) | HIBYTE(v459);
                                        LOBYTE(v461) = v459;
                                      }
                                      *v1460 = v461;
                                      v460 = v1385 + 1;
                                      ++v1460;
                                      v453 = v1553;
                                      v1385 = v460;
                                    }
                                    while ( v460 < lpModuleNamea );
                                    v227 = (_DWORD *)v1587;
                                    v226 = Sizee;
                                    v1487 = (SIZE_T)v458;
                                    LODWORD(v2) = 0;
                                    v5 = 0LL;
                                    *(_QWORD *)v1444 = v86;
                                    v1461 = v1587;
                                    if ( (unsigned int)lpModuleNamea <= 4 )
                                    {
                                      v1583 = 0;
                                      if ( (unsigned int)lpModuleNamea >= 4 )
                                      {
                                        goto LABEL_589;
                                      }
                                      v230 = v230 >> (8 * (4 - lpModuleNamea)) << (8 * (4 - lpModuleNamea));
                                    }
                                    else
                                    {
                                      v1583 = v457 >> (8 * (8 - lpModuleNamea)) << (8 * (8 - lpModuleNamea));
                                    }
                                    v227 = (_DWORD *)v1461;
LABEL_589:
                                    v228 = v452;
                                    v229 = v1516;
LABEL_249:
                                    if ( Srca >> 3 )
                                    {
                                      v231 = (char *)v227 + 7;
                                      v232 = v1583;
                                      v233 = HIDWORD(v1851) ^ 0xAB69605E;
                                      v234 = HIDWORD(v1851);
                                      v235 = (unsigned __int8 *)(v1487 + 2);
                                      v1511 = WORD2(v1851);
                                      ullAddenda = WORD1(v1851);
                                      v236 = Srca >> 3;
                                      do
                                      {
                                        v237 = *(v235 - 1) | (*(v235 - 2) << 8);
                                        v238 = v235[2] << 8;
                                        v239 = *v235;
                                        v235 += 8;
                                        v240 = *(v235 - 7) | ((v239 | (v237 << 8)) << 8);
                                        v241 = v240 ^ v230;
                                        v242 = *(v235 - 3) | ((*(v235 - 4) | ((*(v235 - 5) | v238) << 8)) << 8);
                                        v243 = v241 ^ v233 ^ v242 ^ v232;
                                        v244 = (__ROR4__(v243, 22) + v1511 * __ROR4__(v243 + 1419157410, 27)) ^ v241;
                                        v245 = (WORD1(v1851) * __ROR4__(v234 + v244, 9) - __ROR4__(v244, 30)) ^ v243;
                                        v246 = (24670 * (v245 - v1511) - (v245 >> 13)) ^ v244;
                                        v247 = (HIWORD(v1851) * __ROR4__(v246 ^ WORD1(v1851), 26) - __ROR4__(v246, 30)) ^ v245;
                                        v248 = (v234 - (v247 ^ 0xAB69605E)) ^ v246;
                                        v249 = (ullAddenda * (v248 ^ v1511)) ^ __ROR4__(v248, 6) ^ v247;
                                        v250 = (__ROR4__(v249, 30) + 24670 * __ROR4__(v234 + v249, 15)) ^ v248;
                                        v251 = (HIWORD(v1851) * __ROR4__(v250 + 1419157410, 14) - __ROR4__(v250, 24)) ^ v249;
                                        v252 = __ROR4__(v251, 10) ^ (v1511 * __ROR4__(v251 ^ 0xAB69605E, 12)) ^ v250;
                                        v253 = (v252 >> 10) ^ (WORD1(v1851) * (v252 ^ HIWORD(v1851))) ^ v251;
                                        v254 = (HIWORD(v1851) * (__ROR4__(~v253, 5) + 24670)) ^ v252;
                                        v255 = (v254 - HIWORD(v1851)) ^ 0xAB69605E ^ v253;
                                        v256 = ((v255 >> 2) + v1511 * __ROR4__(v255 ^ HIWORD(v1851), 30)) ^ v254;
                                        v257 = (__ROR4__(v256, 25) + WORD1(v1851) * __ROR4__(v256 - v234, 6)) ^ v255;
                                        v258 = (24670 * (v257 ^ v1511) + __ROR4__(v257, 9)) ^ v256;
                                        v259 = (__ROR4__(v258, 25) + HIWORD(v1851) * __ROR4__(v258 ^ WORD1(v1851), 27)) ^ v257;
                                        v260 = v259 ^ v233 ^ v258;
                                        v261 = (v1511 * (__ROR4__(v260, 3) - WORD1(v1851))) ^ v259;
                                        v262 = (24670 * __ROR4__(v261 - v234, 1) - __ROR4__(v261, 6)) ^ v260;
                                        v263 = (__ROR4__(v262, 18) + HIWORD(v1851) * __ROR4__(v262 - 1419157410, 29)) ^ v261;
                                        v264 = (v1511 * __ROR4__(v263 - 1419157410, 17) - __ROR4__(v263, 14)) ^ v262;
                                        v265 = (v264 >> 3) ^ (WORD1(v1851) * (v264 ^ 0x605E)) ^ v263;
                                        v266 = v265 ^ v234;
                                        v267 = __ROR4__(v265, 30);
                                        v232 = v229 ^ v265;
                                        v230 = v228 ^ v267 ^ (24670 * __ROR4__(v266, 28)) ^ v264;
                                        *(v231 - 4) = v230;
                                        *v231 = v232;
                                        v231 += 8;
                                        *(v231 - 13) = BYTE1(v230);
                                        *(v231 - 9) = BYTE1(v232);
                                        *(v231 - 14) = (unsigned __int16)(v230 >> 8) >> 8;
                                        *(v231 - 10) = (unsigned __int16)(v232 >> 8) >> 8;
                                        v228 = v240;
                                        *(v231 - 15) = __ROR4__(
                                                         (((v230 >> 8) | (v230 << 24)) >> 8) | (((v230 >> 8) | (v230 << 24)) << 24),
                                                         8);
                                        v229 = v242;
                                        *(v231 - 11) = __ROR4__(
                                                         (((v232 >> 8) | (v232 << 24)) >> 8) | (((v232 >> 8) | (v232 << 24)) << 24),
                                                         8);
                                        --v236;
                                      }
                                      while ( v236 );
                                      v125 = 0;
                                      LODWORD(v2) = 0;
                                      v86 = *(void **)v1444;
                                      v5 = 0LL;
                                      v226 = Sizee;
                                    }
                                    for ( k = 0LL; k < Srca; ++k )
                                    {
                                      v125 ^= *((_BYTE *)v226 + k);
                                    }
                                    v126 = v1553;
                                    v127 = v1541;
                                    if ( v125 != *(_QWORD *)&lpMemg[Srca] )
                                    {
                                      MemoryFree(v226);
LABEL_159:
                                      lpModuleName = 0LL;
                                      v87 = -805306367;
                                      goto LABEL_134;
                                    }
                                    v1685 = 0;
                                    v1744 = (ULONGLONG)v226;
                                    if ( (unsigned int)Srca >= 4 )
                                    {
                                      v1517 = *v226;
                                      v462 = RtlULongLongAdd((ULONGLONG)v226, 4uLL, &v1744);
                                      v119 = v1607;
                                      lpModuleName = v463;
                                      v1541 = v464;
                                      if ( v462 < 0 )
                                      {
                                        goto LABEL_630;
                                      }
                                      v462 = RtlUIntAdd(0, 4u, &v1685);
                                      lpModuleName = (WCHAR *)v226;
                                      v1541 = v127;
                                      v1593 = v465;
                                      if ( v462 < 0 )
                                      {
                                        goto LABEL_630;
                                      }
                                      if ( (unsigned int)Srca - v1685 < 4 )
                                      {
                                        v1593 = v465;
LABEL_628:
                                        v1541 = v127;
                                        lpModuleName = (WCHAR *)v226;
LABEL_629:
                                        v462 = STATUS_DATA_ERROR;
                                        goto LABEL_630;
                                      }
                                      ullAddende = *(_DWORD *)v1744;
                                      v462 = RtlULongLongAdd(v1744, 4uLL, &v1744);
                                      lpModuleName = v466;
                                      v1541 = v467;
                                      v1593 = v468;
                                      if ( v462 < 0 )
                                      {
                                        goto LABEL_630;
                                      }
                                      v462 = RtlUIntAdd(v1685, 4u, &v1685);
                                      lpModuleName = (WCHAR *)v226;
                                      v1541 = v127;
                                      v1593 = v469;
                                      if ( v462 < 0 )
                                      {
                                        goto LABEL_630;
                                      }
                                      if ( (unsigned int)Srca - v1685 < ullAddende )
                                      {
                                        v1593 = v469;
                                        goto LABEL_628;
                                      }
                                      v462 = RtlUIntAdd(v1685, ullAddende, &v1685);
                                      lpModuleName = (WCHAR *)v226;
                                      v1541 = v127;
                                      v1593 = v470;
                                      if ( v462 < 0 )
                                      {
                                        goto LABEL_630;
                                      }
                                      if ( (unsigned __int64)v226 + (unsigned int)Srca >= ullAddende + v1744
                                        && (unsigned __int64)v226
                                         + (unsigned int)Srca
                                         - (unsigned __int64)ullAddende
                                         - v1744 < 8 )
                                      {
                                        v462 = 0;
                                        v119 = v1607;
                                        lpMemm = 0LL;
                                        v1745 = 0LL;
                                        v1746 = 0LL;
                                        v1747 = 0LL;
                                        v1588 = 0;
                                        lpModuleName = (WCHAR *)v226;
                                        v1541 = v127;
                                        v1593 = v470;
                                        if ( !v1744 )
                                        {
                                          goto LABEL_615;
                                        }
                                        Srcc = (LPVOID)v1744;
                                        v462 = RtlULongLongAdd(v1744, ullAddende, &v1745);
                                        v474 = v473;
                                        v1593 = v473;
                                        v119 = v1607;
                                        lpModuleName = v472;
                                        v1541 = v471;
                                        if ( v462 >= 0 )
                                        {
                                          v475 = (ULONGLONG)Srcc;
                                          lpModuleName = v472;
                                          v476 = 4LL;
                                          v1541 = v471;
                                          v477 = v1745;
                                          v1593 = v474;
                                          while ( v475 < v477 )
                                          {
                                            v462 = RtlULongLongAdd(v475, v476, &v1746);
                                            if ( v462 < 0 )
                                            {
                                              goto LABEL_623;
                                            }
                                            if ( v1746 > v479 )
                                            {
                                              goto LABEL_613;
                                            }
                                            v481 = *v478;
                                            v1686 = 0;
                                            v462 = RtlUIntAdd(v480, v481, &v1686);
                                            if ( v462 < 0 )
                                            {
                                              goto LABEL_630;
                                            }
                                            v462 = RtlULongLongAdd(v482, v1686, &v1747);
                                            if ( v462 < 0 )
                                            {
                                              goto LABEL_623;
                                            }
                                            v475 = v1747;
                                            if ( v1747 > v477 )
                                            {
                                              goto LABEL_613;
                                            }
                                            ++v1588;
                                          }
                                          if ( v475 != v477 )
                                          {
LABEL_613:
                                            v462 = STATUS_INVALID_PARAMETER;
                                            goto LABEL_630;
                                          }
LABEL_615:
                                          v483 = ullAddende;
                                          if ( ullAddende )
                                          {
                                            v484 = GetProcessHeap();
                                            lpMemm = HeapAlloc(v484, 8u, ullAddende);
                                            v485 = lpMemm;
                                            if ( !lpMemm )
                                            {
                                              v462 = STATUS_NO_MEMORY;
                                              goto LABEL_623;
                                            }
                                            v483 = ullAddende;
                                            v462 = 0;
                                          }
                                          else
                                          {
                                            v485 = 0LL;
                                          }
                                          if ( v1744 )
                                          {
                                            memcpy_0(v485, (const void *)v1744, v483);
                                          }
                                          ullAugend[1] = (ULONGLONG)lpMemm;
                                          ullAugend[0] = __PAIR64__(ullAddende, v1588);
LABEL_623:
                                          if ( v462 < 0 || v1517 == LODWORD(ullAugend[0]) )
                                          {
                                            goto LABEL_630;
                                          }
                                          goto LABEL_629;
                                        }
LABEL_630:
                                        v87 = v462 | 0x10000000;
                                        v1663 = v87;
LABEL_136:
                                        if ( !v119 )
                                        {
                                          goto LABEL_137;
                                        }
                                        goto LABEL_632;
                                      }
                                      v126 = v1553;
                                      v1593 = v470;
                                    }
                                    v119 = v1607;
                                    v1553 = v126;
                                    goto LABEL_628;
                                  }
                                  lpMemj = (void *)*((_QWORD *)v222 + 1);
                                  if ( lpMemj )
                                  {
                                    v448 = GetProcessHeap();
                                    HeapFree(v448, 0, lpMemj);
                                    *((_QWORD *)v222 + 1) = 0LL;
                                  }
                                  lpMemk = (void *)*((_QWORD *)v222 + 3);
                                  if ( lpMemk )
                                  {
                                    v449 = GetProcessHeap();
                                    HeapFree(v449, 0, lpMemk);
                                    *((_QWORD *)v222 + 3) = 0LL;
                                  }
                                  lpMeml = (void *)*((_QWORD *)v222 + 5);
                                  if ( lpMeml )
                                  {
                                    v450 = GetProcessHeap();
                                    HeapFree(v450, 0, lpMeml);
                                    *((_QWORD *)v222 + 5) = 0LL;
                                  }
                                  v451 = GetProcessHeap();
                                  HeapFree(v451, 0, v222);
                                  v1541 = 0LL;
LABEL_572:
                                  v223 = 0LL;
                                  goto LABEL_242;
                                }
                                goto LABEL_230;
                              }
                            }
                            v87 = -1073741811;
                            v1663 = STATUS_INVALID_PARAMETER;
                          }
                          v119 = v419;
                          goto LABEL_136;
                        }
                        v187 = -1073741801;
                      }
                      v190 = v1553;
                      goto LABEL_199;
                    }
                    v393 = (v1678 + 7) & 0xFFFFFFF8;
                    if ( v393 < v1678 )
                    {
                      v87 = -805306219;
                      goto LABEL_55;
                    }
                    v1678 = (v1678 + 7) & 0xFFFFFFF8;
                    v137 = v393;
                    v138 = GetProcessHeap();
                    v139 = HeapAlloc(v138, 8u, v137);
                    if ( v139 )
                    {
                      v1738[0] = (ULONGLONG)v139;
                      *v139 = uAugend[0];
                      v1445 = v139;
                      v140 = RtlULongLongAdd((ULONGLONG)v139, 4uLL, v1738);
                      if ( v140 >= 0 )
                      {
                        v395 = v1738[0];
                        *(_DWORD *)v1738[0] = uAugend[1];
                        v1445 = v139;
                        v140 = RtlULongLongAdd(v395, v394, v1738);
                        if ( v140 >= 0 )
                        {
                          *(_QWORD *)((char *)v139 + v1678 - 8) = v1513;
                          memcpy_0((void *)v1738[0], *(const void **)&uAugend[2], uAugend[1]);
                          v141 = v1678;
                          v1384 = v1678;
                          v1607 = (unsigned __int8 *)v139;
                          goto LABEL_180;
                        }
                      }
                      v396 = GetProcessHeap();
                      HeapFree(v396, 0, v1445);
                    }
                    else
                    {
                      v140 = STATUS_NO_MEMORY;
                    }
                    v141 = 0;
LABEL_180:
                    v83 = v1553;
                    *(_QWORD *)v1443 = v86;
                    goto LABEL_181;
                  }
                }
                else
                {
                  v1669 = 0;
                  v1663 = RtlUIntAdd(v133, v133, &v1669);
                  v87 = v1663;
                  if ( v1663 < 0 )
                  {
                    goto LABEL_56;
                  }
                  v1663 = RtlUIntAdd(uAugend[1], v1669, &uAugend[1]);
                  v87 = v1663;
                  if ( v1663 >= 0 )
                  {
                    uAugend[0] += v135;
                    goto LABEL_463;
                  }
                }
                if ( v87 < 0 )
                {
                  goto LABEL_56;
                }
                goto LABEL_463;
              }
              if ( (unsigned __int64)(v379 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
              {
                goto LABEL_414;
              }
              v373 = (int *)v1792[0];
              *v379 = v133;
              v132 = 1;
              *v373 = v1652;
              v134 = uAugend[0];
            }
            else
            {
              v1727 = 0;
              v1663 = RtlUIntAdd(4u, 4u, &v1727);
              v87 = v1663;
              if ( v1663 < 0 )
              {
                goto LABEL_56;
              }
              v131 = RtlUIntAdd(uAugend[1], v1727, &uAugend[1]);
              v134 = uAugend[0];
              v87 = v131;
              v1663 = v131;
              if ( v131 < 0 )
              {
                goto LABEL_172;
              }
            }
            v134 += v132;
            uAugend[0] = v134;
            goto LABEL_173;
          }
          if ( (unsigned __int64)v370 + v371 + 4 <= *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
          {
            v372 = (void *)v1791[0];
            *v370 = v371;
            memcpy_0(v372, L"DataProtectionUnderLock-WindowsCore-Enabled", (unsigned int)v371);
            v128 = ++uAugend[0];
            goto LABEL_168;
          }
          v87 = -1073741789;
        }
        else
        {
          v87 = -1073741811;
        }
        v1663 = v87;
        goto LABEL_168;
      }
      goto LABEL_90;
    }
LABEL_54:
    v87 = -1073741675;
LABEL_55:
    v1663 = v87;
    goto LABEL_56;
  }
  v1663 = STATUS_NO_MEMORY;
  v86 = 0LL;
LABEL_56:
  *(_QWORD *)uAugend = 0LL;
  lpMem = *(void **)&uAugend[2];
  if ( *(_QWORD *)&uAugend[2] )
  {
    v90 = GetProcessHeap();
    HeapFree(v90, 0, lpMem);
    *(_QWORD *)&uAugend[2] = 0LL;
  }
  ullAugend[0] = 0LL;
  lpMema = (void *)ullAugend[1];
  if ( ullAugend[1] )
  {
    v91 = GetProcessHeap();
    HeapFree(v91, 0, lpMema);
    ullAugend[1] = 0LL;
  }
  if ( v86 )
  {
    v510 = GetProcessHeap();
    HeapFree(v510, 0, v86);
  }
  if ( v83 )
  {
    v511 = GetProcessHeap();
    HeapFree(v511, 0, v83);
  }
  if ( v87 < 0 )
  {
    v92 = hMem;
    v82 = 4LL;
LABEL_66:
    v93 = 0;
    goto LABEL_67;
  }
  if ( !v1652 )
  {
    goto LABEL_324;
  }
  v1754 = 0LL;
  g_WarbirdNotificationInformation = v1652;
  ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
  if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
  {
    goto LABEL_1289;
  }
  lpMemt = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E80F8[0])(0LL, 0LL, 1027LL);
  if ( !lpMemt )
  {
    GetLastError();
    goto LABEL_1289;
  }
  v513 = ((__int64 (*)(void))off_1800E8098[0])();
  v514 = g_WarbirdNotificationInformation;
  g_WarbirdPaintInitTime = v513;
  v1518 = g_WarbirdNotificationInformation;
  memset_0(&v1833, 0, 0x70uLL);
  Srcd = 0LL;
  memset(v1867, 0, 44);
  v1858 = 0LL;
  Sizeg = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v515 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_736:
    g_WarbirdSecureFunctionsRefCount = v515 + 1;
    goto LABEL_737;
  }
  ullAddendf = 0;
  v1589 = 0;
  v1575 = 0;
  v516 = (char *)MemoryAlloc(0x338uLL);
  v1489 = (WCHAR *)v516;
  if ( !v516 )
  {
    goto LABEL_700;
  }
  v517 = v516 + 7;
  v518 = 103LL;
  v519 = 0;
  v520 = (unsigned __int8 *)&unk_1800C1F22;
  v521 = 0;
  v522 = 0;
  v523 = -1;
  do
  {
    v524 = *(v520 - 1) | (*(v520 - 2) << 8);
    v525 = v520[2] << 8;
    v526 = *v520;
    v520 += 8;
    v527 = *(v520 - 7) | ((v526 | (v524 << 8)) << 8);
    v528 = v527 ^ v521;
    v529 = *(v520 - 3) | ((*(v520 - 4) | ((*(v520 - 5) | v525) << 8)) << 8);
    v530 = v528 ^ v519 ^ v529 ^ 0xAC987321;
    v531 = (__ROR4__(v530, 22) + 4991 * __ROR4__(v530 + 1419157410, 27)) ^ v528;
    v532 = (43881 * __ROR4__(v531 + 133239679, 9) - __ROR4__(v531, 30)) ^ v530;
    v533 = (24670 * v532 - (v532 >> 13) - 123127970) ^ v531;
    v534 = (2033 * __ROR4__(v533 ^ 0xAB69, 26) - __ROR4__(v533, 30)) ^ v532;
    v535 = (133239679 - (v534 ^ 0xAB69605E)) ^ v533;
    v536 = (43881 * (v535 ^ 0x137F)) ^ __ROR4__(v535, 6) ^ v534;
    v537 = (__ROR4__(v536, 30) + 24670 * __ROR4__(v536 + 133239679, 15)) ^ v535;
    v538 = (2033 * __ROR4__(v537 + 1419157410, 14) - __ROR4__(v537, 24)) ^ v536;
    v539 = __ROR4__(v538, 10) ^ (4991 * __ROR4__(v538 ^ 0xAB69605E, 12)) ^ v537;
    v540 = (v539 >> 10) ^ (43881 * (v539 ^ 0x7F1)) ^ v538;
    v541 = (2033 * (__ROR4__(~v540, 5) + 24670)) ^ v539;
    v542 = v540 ^ (v541 - 2033) ^ 0xAB69605E;
    v543 = ((v542 >> 2) + 4991 * __ROR4__(v540 ^ (v541 - 2033) ^ 0xAB6967AF, 30)) ^ v541;
    v544 = (__ROR4__(v543, 25) + 43881 * __ROR4__(v543 - 133239679, 6)) ^ v542;
    v545 = (24670 * (v544 ^ 0x137F) + __ROR4__(v544, 9)) ^ v543;
    v546 = (__ROR4__(v545, 25) + 2033 * __ROR4__(v545 ^ 0xAB69, 27)) ^ v544;
    v547 = v545 ^ v546 ^ 0xAC987321;
    v548 = (4991 * __ROR4__(v547, 3) - 219010071) ^ v546;
    v549 = (24670 * __ROR4__(v548 - 133239679, 1) - __ROR4__(v548, 6)) ^ v547;
    v550 = (__ROR4__(v549, 18) + 2033 * __ROR4__(v549 - 1419157410, 29)) ^ v548;
    v551 = (4991 * __ROR4__(v550 - 1419157410, 17) - __ROR4__(v550, 14)) ^ v549;
    v552 = (v551 >> 3) ^ (43881 * (v551 ^ 0x605E)) ^ v550;
    v553 = 24670 * __ROR4__(v552 ^ 0x7F1137F, 28);
    v554 = __ROR4__(v552, 30);
    v519 = v523 ^ v552;
    v523 = v529;
    v521 = v522 ^ v551 ^ v554 ^ v553;
    *(v517 - 4) = v521;
    *v517 = v519;
    v517 += 8;
    v522 = v527;
    *(v517 - 13) = BYTE1(v521);
    *(v517 - 9) = BYTE1(v519);
    *(v517 - 14) = (unsigned __int16)(v521 >> 8) >> 8;
    *(v517 - 10) = (unsigned __int16)(v519 >> 8) >> 8;
    *(v517 - 15) = __ROR4__((((v521 >> 8) | (v521 << 24)) >> 8) | (((v521 >> 8) | (v521 << 24)) << 24), 8);
    *(v517 - 11) = __ROR4__((((v519 >> 8) | (v519 << 24)) >> 8) | (((v519 >> 8) | (v519 << 24)) << 24), 8);
    --v518;
  }
  while ( v518 );
  v555 = 0;
  LODWORD(v2) = 0;
  v514 = v1518;
  v556 = 0LL;
  v87 = v1663;
  v557 = v1489;
  do
  {
    v555 ^= *((_BYTE *)v1489 + v556++);
  }
  while ( v556 < 0x338 );
  if ( v555 != 64LL )
  {
    MemoryFree(v1489);
    goto LABEL_700;
  }
  *((_BYTE *)v1489 + 823) = 0;
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  while ( *(_BYTE *)v557 )
  {
    v576 = v557;
    v577 = -1LL;
    do
    {
      ++v577;
    }
    while ( v557[v577] );
    v578 = &v557[v577];
    v1462 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1575;
    if ( !GetModuleHandleExW(0, v576, (HMODULE *)v1462) )
    {
      v580 = -1073741702;
      goto LABEL_732;
    }
    v579 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1575);
    v580 = 0;
    v1589 = 0;
    if ( **(_WORD **)v1462 == 23117
      && (v581 = *(int *)(*(_QWORD *)v1462 + 60LL), (unsigned int)v581 < 0x10000000)
      && (v582 = *(_QWORD *)v1462 + v581, v582 >= *(_QWORD *)v1462)
      && *(_DWORD *)v582 == 17744 )
    {
      if ( ((*(_WORD *)(v582 + 24) - 267) & 0xFEFF) == 0 )
      {
        *(_QWORD *)(v1462 + 12) = *(_QWORD *)(v582 + 136);
        *((_DWORD *)v1462 + 2) = *(_DWORD *)(v582 + 80);
        goto LABEL_721;
      }
      v580 = -1073741811;
    }
    else
    {
      v580 = -1073741701;
    }
    v1589 = v580;
LABEL_721:
    v583 = *(_DWORD *)(v578 + 1);
    v584 = 0;
    v1386 = v583;
    v557 = v578 + 3;
    while ( 1 )
    {
      v1437 = v584;
      if ( v584 >= v583 )
      {
        break;
      }
      v585 = (const CHAR *)v557;
      v586 = -1LL;
      do
      {
        ++v586;
      }
      while ( *((_BYTE *)v557 + v586) );
      v557 = (const WCHAR *)((char *)v557 + v586 + 1);
      if ( v580 >= 0 )
      {
        v587 = (void **)GetProcAddress(*v579, v585);
        if ( !v587 )
        {
          goto LABEL_732;
        }
        v579 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1575);
        (&WARBIRD::g_FuncAddress)[ullAddendf] = v587;
        v583 = v1386;
      }
      ++ullAddendf;
      v584 = v1437 + 1;
    }
    ++v1575;
  }
  v580 = v1589;
LABEL_732:
  if ( v1489 )
  {
    v588 = GetProcessHeap();
    HeapFree(v588, 0, v1489);
  }
  if ( v580 >= 0 )
  {
    v515 = g_WarbirdSecureFunctionsRefCount;
    goto LABEL_736;
  }
LABEL_700:
  v558 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  v559 = 4LL;
  do
  {
    if ( *v558 )
    {
      FreeLibrary(*v558);
    }
    v558 += 3;
    --v559;
  }
  while ( v559 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  v560 = 2LL;
  v561 = &WARBIRD::g_FuncAddress;
  v562 = off_1800A91A0;
  do
  {
    v563 = *((_OWORD *)v562 + 1);
    *(_OWORD *)v561 = *(_OWORD *)v562;
    v564 = *((_OWORD *)v562 + 2);
    *((_OWORD *)v561 + 1) = v563;
    v565 = *((_OWORD *)v562 + 3);
    *((_OWORD *)v561 + 2) = v564;
    v566 = *((_OWORD *)v562 + 4);
    *((_OWORD *)v561 + 3) = v565;
    v567 = *((_OWORD *)v562 + 5);
    *((_OWORD *)v561 + 4) = v566;
    v568 = *((_OWORD *)v562 + 6);
    *((_OWORD *)v561 + 5) = v567;
    v569 = *((_OWORD *)v562 + 7);
    v562 += 16;
    *((_OWORD *)v561 + 6) = v568;
    v561 += 16;
    *((_OWORD *)v561 - 1) = v569;
    --v560;
  }
  while ( v560 );
  v570 = *((_OWORD *)v562 + 1);
  *(_OWORD *)v561 = *(_OWORD *)v562;
  v571 = *((_OWORD *)v562 + 2);
  *((_OWORD *)v561 + 1) = v570;
  v572 = *((_OWORD *)v562 + 3);
  *((_OWORD *)v561 + 2) = v571;
  v573 = *((_OWORD *)v562 + 4);
  *((_OWORD *)v561 + 3) = v572;
  v574 = *((_OWORD *)v562 + 5);
  *((_OWORD *)v561 + 4) = v573;
  v575 = *((_OWORD *)v562 + 6);
  *((_OWORD *)v561 + 5) = v574;
  *((_OWORD *)v561 + 6) = v575;
LABEL_737:
  ullAddendg = 0;
  v1590 = 0;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v1905 = 0;
  v1906 = 0;
  v1755 = 0LL;
  v1794 = 0LL;
  v1576 = 0;
  v1387 = 0;
  v1438 = 0;
  v1490 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v589 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_783:
    g_WarbirdSecureFunctionsRefCount = v589 + 1;
    goto LABEL_784;
  }
  v1481 = 0;
  dwBytesb = 0;
  v1653 = 0;
  v590 = (char *)MemoryAlloc(0x338uLL);
  lpModuleNameb = (WCHAR *)v590;
  if ( !v590 )
  {
    goto LABEL_747;
  }
  v591 = v590 + 7;
  v592 = 103LL;
  v593 = 0;
  v594 = (unsigned __int8 *)&unk_1800C1F22;
  v595 = 0;
  v596 = 0;
  v597 = -1;
  do
  {
    v598 = *(v594 - 1) | (*(v594 - 2) << 8);
    v599 = v594[2] << 8;
    v600 = *v594;
    v594 += 8;
    v601 = *(v594 - 7) | ((v600 | (v598 << 8)) << 8);
    v602 = v601 ^ v595;
    v603 = *(v594 - 3) | ((*(v594 - 4) | ((*(v594 - 5) | v599) << 8)) << 8);
    v604 = v602 ^ v593 ^ v603 ^ 0xAC987321;
    v605 = (__ROR4__(v604, 22) + 4991 * __ROR4__(v604 + 1419157410, 27)) ^ v602;
    v606 = (43881 * __ROR4__(v605 + 133239679, 9) - __ROR4__(v605, 30)) ^ v604;
    v607 = (24670 * v606 - (v606 >> 13) - 123127970) ^ v605;
    v608 = (2033 * __ROR4__(v607 ^ 0xAB69, 26) - __ROR4__(v607, 30)) ^ v606;
    v609 = (133239679 - (v608 ^ 0xAB69605E)) ^ v607;
    v610 = (43881 * (v609 ^ 0x137F)) ^ __ROR4__(v609, 6) ^ v608;
    v611 = (__ROR4__(v610, 30) + 24670 * __ROR4__(v610 + 133239679, 15)) ^ v609;
    v612 = (2033 * __ROR4__(v611 + 1419157410, 14) - __ROR4__(v611, 24)) ^ v610;
    v613 = __ROR4__(v612, 10) ^ (4991 * __ROR4__(v612 ^ 0xAB69605E, 12)) ^ v611;
    v614 = v612 ^ (v613 >> 10) ^ (43881 * (v613 ^ 0x7F1));
    v615 = (2033 * (__ROR4__(~v614, 5) + 24670)) ^ v613;
    v616 = v614 ^ (v615 - 2033) ^ 0xAB69605E;
    v617 = ((v616 >> 2) + 4991 * __ROR4__(v614 ^ (v615 - 2033) ^ 0xAB6967AF, 30)) ^ v615;
    v618 = (__ROR4__(v617, 25) + 43881 * __ROR4__(v617 - 133239679, 6)) ^ v616;
    v619 = (24670 * (v618 ^ 0x137F) + __ROR4__(v618, 9)) ^ v617;
    v620 = (__ROR4__(v619, 25) + 2033 * __ROR4__(v619 ^ 0xAB69, 27)) ^ v618;
    v621 = v620 ^ v619 ^ 0xAC987321;
    v622 = (4991 * __ROR4__(v621, 3) - 219010071) ^ v620;
    v623 = (24670 * __ROR4__(v622 - 133239679, 1) - __ROR4__(v622, 6)) ^ v621;
    v624 = (__ROR4__(v623, 18) + 2033 * __ROR4__(v623 - 1419157410, 29)) ^ v622;
    v625 = (4991 * __ROR4__(v624 - 1419157410, 17) - __ROR4__(v624, 14)) ^ v623;
    v626 = (v625 >> 3) ^ (43881 * (v625 ^ 0x605E)) ^ v624;
    v627 = 24670 * __ROR4__(v626 ^ 0x7F1137F, 28);
    v628 = __ROR4__(v626, 30);
    v593 = v597 ^ v626;
    v597 = v603;
    v595 = v596 ^ v625 ^ v628 ^ v627;
    *(v591 - 4) = v595;
    *v591 = v593;
    v591 += 8;
    v596 = v601;
    *(v591 - 13) = BYTE1(v595);
    *(v591 - 9) = BYTE1(v593);
    *(v591 - 14) = (unsigned __int16)(v595 >> 8) >> 8;
    *(v591 - 10) = (unsigned __int16)(v593 >> 8) >> 8;
    *(v591 - 15) = __ROR4__((((v595 >> 8) | (v595 << 24)) >> 8) | (((v595 >> 8) | (v595 << 24)) << 24), 8);
    *(v591 - 11) = __ROR4__((((v593 >> 8) | (v593 << 24)) >> 8) | (((v593 >> 8) | (v593 << 24)) << 24), 8);
    --v592;
  }
  while ( v592 );
  v629 = 0;
  LODWORD(v2) = 0;
  v514 = v1518;
  v630 = 0LL;
  v87 = v1663;
  v631 = lpModuleNameb;
  do
  {
    v629 ^= *((_BYTE *)lpModuleNameb + v630++);
  }
  while ( v630 < 0x338 );
  if ( v629 != 64LL )
  {
    MemoryFree(lpModuleNameb);
    goto LABEL_747;
  }
  *((_BYTE *)lpModuleNameb + 823) = 0;
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  while ( 2 )
  {
    if ( *(_BYTE *)v631 )
    {
      v650 = v631;
      v651 = -1LL;
      do
      {
        ++v651;
      }
      while ( v631[v651] );
      v652 = &v631[v651];
      v1543 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1653;
      if ( !GetModuleHandleExW(0, v650, (HMODULE *)v1543) )
      {
        v654 = -1073741702;
        goto LABEL_779;
      }
      v653 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1653);
      v654 = 0;
      dwBytesb = 0;
      if ( **(_WORD **)v1543 == 23117
        && (v655 = *(int *)(*(_QWORD *)v1543 + 60LL), (unsigned int)v655 < 0x10000000)
        && (v656 = *(_QWORD *)v1543 + v655, v656 >= *(_QWORD *)v1543)
        && *(_DWORD *)v656 == 17744 )
      {
        if ( ((*(_WORD *)(v656 + 24) - 267) & 0xFEFF) != 0 )
        {
          v654 = -1073741811;
          goto LABEL_766;
        }
        *(_QWORD *)(v1543 + 12) = *(_QWORD *)(v656 + 136);
        *((_DWORD *)v1543 + 2) = *(_DWORD *)(v656 + 80);
      }
      else
      {
        v654 = -1073741701;
LABEL_766:
        dwBytesb = v654;
      }
      v657 = *(_DWORD *)(v652 + 1);
      v658 = 0;
      v1601 = v657;
      v631 = v652 + 3;
      while ( 1 )
      {
        v1519 = v658;
        if ( v658 >= v657 )
        {
          break;
        }
        v659 = (const CHAR *)v631;
        v660 = -1LL;
        do
        {
          ++v660;
        }
        while ( *((_BYTE *)v631 + v660) );
        v631 = (WCHAR *)((char *)v631 + v660 + 1);
        if ( v654 >= 0 )
        {
          v661 = (void **)GetProcAddress(*v653, v659);
          if ( !v661 )
          {
            goto LABEL_779;
          }
          v653 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1653);
          (&WARBIRD::g_FuncAddress)[v1481] = v661;
          v657 = v1601;
        }
        ++v1481;
        v658 = v1519 + 1;
      }
      ++v1653;
      continue;
    }
    break;
  }
  v654 = dwBytesb;
LABEL_779:
  if ( lpModuleNameb )
  {
    v662 = GetProcessHeap();
    HeapFree(v662, 0, lpModuleNameb);
  }
  if ( v654 >= 0 )
  {
    v589 = g_WarbirdSecureFunctionsRefCount;
    goto LABEL_783;
  }
LABEL_747:
  v632 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  v633 = 4LL;
  do
  {
    if ( *v632 )
    {
      FreeLibrary(*v632);
    }
    v632 += 3;
    --v633;
  }
  while ( v633 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  v634 = 2LL;
  v635 = &WARBIRD::g_FuncAddress;
  v636 = off_1800A91A0;
  do
  {
    v637 = *((_OWORD *)v636 + 1);
    *(_OWORD *)v635 = *(_OWORD *)v636;
    v638 = *((_OWORD *)v636 + 2);
    *((_OWORD *)v635 + 1) = v637;
    v639 = *((_OWORD *)v636 + 3);
    *((_OWORD *)v635 + 2) = v638;
    v640 = *((_OWORD *)v636 + 4);
    *((_OWORD *)v635 + 3) = v639;
    v641 = *((_OWORD *)v636 + 5);
    *((_OWORD *)v635 + 4) = v640;
    v642 = *((_OWORD *)v636 + 6);
    *((_OWORD *)v635 + 5) = v641;
    v643 = *((_OWORD *)v636 + 7);
    v636 += 16;
    *((_OWORD *)v635 + 6) = v642;
    v635 += 16;
    *((_OWORD *)v635 - 1) = v643;
    --v634;
  }
  while ( v634 );
  v644 = *((_OWORD *)v636 + 1);
  *(_OWORD *)v635 = *(_OWORD *)v636;
  v645 = *((_OWORD *)v636 + 2);
  *((_OWORD *)v635 + 1) = v644;
  v646 = *((_OWORD *)v636 + 3);
  *((_OWORD *)v635 + 2) = v645;
  v647 = *((_OWORD *)v636 + 4);
  *((_OWORD *)v635 + 3) = v646;
  v648 = *((_OWORD *)v636 + 5);
  *((_OWORD *)v635 + 4) = v647;
  v649 = *((_OWORD *)v636 + 6);
  *((_OWORD *)v635 + 5) = v648;
  *((_OWORD *)v635 + 6) = v649;
LABEL_784:
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  memset_0(&v1833, 0, 0x70uLL);
  v1602 = v514 & 0xF;
  LOWORD(v1905) = (v514 >> 4) & 0xF;
  HIWORD(v1905) = (v514 >> 8) & 0xF;
  v1858 = 0LL;
  v1906 = (v514 >> 12) & 0xF;
  lpModuleNamec = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E80F8[0])(
                                          0LL,
                                          0LL,
                                          1027LL);
  v1520 = -1;
  if ( lpModuleNamec )
  {
    v1482 = 0;
    v1757 = 0LL;
    v665 = 0LL;
    v1759 = 0LL;
    v1756 = 0LL;
    memset(v1897, 0, sizeof(v1897));
    v1760[0] = 0LL;
    v1688 = 0;
    v664 = 0;
    v1720 = 0LL;
    v1689 = 0;
    if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1800E80A0[0])(
            8LL,
            &v1688,
            0LL,
            &v1689) )
    {
      goto LABEL_807;
    }
    v666 = MemoryAlloc(2LL * v1689);
    SP<unsigned long,SP_MEM<unsigned long>>::operator=(v1760, v666);
    if ( !v1760[0]
      || (v667 = MemoryAlloc(4LL * (v1688 + 1)),
          SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1720, v667),
          (v668 = v1720) == 0LL) )
    {
      v664 = -2147024882;
      goto LABEL_800;
    }
    if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, void *, unsigned int *))off_1800E80A0[0])(
           8LL,
           &v1688,
           v1760[0],
           &v1689) )
    {
      v669 = v668;
      if ( v1688 )
      {
        v670 = (WARBIRD_DELAY_LOAD *)v1760[0];
        v671 = v668;
        for ( m = 0; m < v1688; ++m )
        {
          *v671 = off_1800E80B0(v670, 0);
          v673 = -1LL;
          do
          {
            ++v673;
          }
          while ( *((_WORD *)v670 + v673) );
          ++v671;
          v670 = (WARBIRD_DELAY_LOAD *)((char *)v670 + 2 * v673 + 2);
        }
        v87 = v1663;
        v664 = 0;
        v1720 = v671;
        v669 = v671;
      }
      *v669 = 1033;
      v665 = v668;
      v1720 = 0LL;
      v1482 = v1688 + 1;
      v1756 = v668;
    }
    else
    {
LABEL_807:
      v678 = GetLastError();
      v664 = v678;
      if ( v678 > 0 )
      {
        v664 = (unsigned __int16)v678 | 0x80070000;
      }
      if ( v664 >= 0 )
      {
        v664 = -2147467259;
      }
    }
LABEL_800:
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1720);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1760);
    if ( v664 < 0 )
    {
      v687 = 0LL;
      v685 = 0LL;
      v688 = 0LL;
    }
    else
    {
      v674 = 0;
      v675 = 0;
      dwBytesc = 0;
      if ( v1482 )
      {
        v676 = 0LL;
        while ( 2 )
        {
          for ( n = 0; n < 0x26; ++n )
          {
            if ( v665[v676] == `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[n] )
            {
              v674 = n;
              dwBytesc = n;
              goto LABEL_815;
            }
          }
          ++v675;
          ++v676;
          if ( v675 < v1482 )
          {
            continue;
          }
          break;
        }
        v674 = 0;
      }
LABEL_815:
      v679 = v674;
      v1483 = 0;
      v680 = (unsigned int)`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[v674];
      memset(v1860, 0, sizeof(v1860));
      if ( ((unsigned int (__fastcall *)(__int64, _BYTE *, __int64))off_1800E80A8[0])(v680, v1907, 85LL)
        && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *))off_1800E8090[0])(v1907, 88LL, v1860) > 0 )
      {
        v1483 = (HIDWORD(v1860[0]) >> 27) & 1;
      }
      memset_0(v1904, 0, 0x90uLL);
      v681 = L"Segoe UI Light";
      v682 = 19LL;
      v683 = (const wchar_t **)&v1903;
      do
      {
        *v683 = v681;
        v684 = -1LL;
        do
        {
          ++v684;
        }
        while ( v681[v684] );
        ++v683;
        v681 += v684 + 1;
        --v682;
      }
      while ( v682 );
      v1490 = *(_QWORD *)&v1904[8
                              * `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v679]
                              - 8];
      v1463 = *(_QWORD *)&v1904[8
                              * `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v679 + 1]
                              - 8];
      v685 = *(char **)&v1904[8
                            * `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v679 + 2]
                            - 8];
      *(_QWORD *)v1446 = v685;
      v1616 = (SIZE_T)v685;
      v686 = (char *)MemoryAlloc(0x1C90uLL);
      v1554 = v686;
      if ( v686 )
      {
        v689 = v686 + 7;
        v690 = -1;
        v691 = (unsigned __int8 *)&unk_1800CAE22;
        v692 = 0;
        v693 = 0;
        v694 = 0;
        v695 = 914LL;
        do
        {
          v696 = *(v691 - 1) | (*(v691 - 2) << 8);
          v697 = v691[2] << 8;
          v698 = *v691;
          v691 += 8;
          v699 = *(v691 - 7) | ((v698 | (v696 << 8)) << 8);
          v700 = v699 ^ v694;
          v701 = *(v691 - 3) | ((*(v691 - 4) | ((*(v691 - 5) | v697) << 8)) << 8);
          v702 = v700 ^ v701 ^ v693 ^ 0xAC987321;
          v703 = (__ROR4__(v702, 22) + 4991 * __ROR4__(v702 + 1419157410, 27)) ^ v700;
          v704 = (43881 * __ROR4__(v703 + 133239679, 9) - __ROR4__(v703, 30)) ^ v702;
          v705 = (24670 * v704 - (v704 >> 13) - 123127970) ^ v703;
          v706 = (2033 * __ROR4__(v705 ^ 0xAB69, 26) - __ROR4__(v705, 30)) ^ v704;
          v707 = (133239679 - (v706 ^ 0xAB69605E)) ^ v705;
          v708 = (43881 * (v707 ^ 0x137F)) ^ __ROR4__(v707, 6) ^ v706;
          v709 = (__ROR4__(v708, 30) + 24670 * __ROR4__(v708 + 133239679, 15)) ^ v707;
          v710 = (2033 * __ROR4__(v709 + 1419157410, 14) - __ROR4__(v709, 24)) ^ v708;
          v711 = __ROR4__(v710, 10) ^ (4991 * __ROR4__(v710 ^ 0xAB69605E, 12)) ^ v709;
          v712 = v710 ^ (v711 >> 10) ^ (43881 * (v711 ^ 0x7F1));
          v713 = (2033 * (__ROR4__(~v712, 5) + 24670)) ^ v711;
          v714 = v712 ^ (v713 - 2033) ^ 0xAB69605E;
          v715 = ((v714 >> 2) + 4991 * __ROR4__(v712 ^ (v713 - 2033) ^ 0xAB6967AF, 30)) ^ v713;
          v716 = (__ROR4__(v715, 25) + 43881 * __ROR4__(v715 - 133239679, 6)) ^ v714;
          v717 = (24670 * (v716 ^ 0x137F) + __ROR4__(v716, 9)) ^ v715;
          v718 = (__ROR4__(v717, 25) + 2033 * __ROR4__(v717 ^ 0xAB69, 27)) ^ v716;
          v719 = v718 ^ v717 ^ 0xAC987321;
          v720 = (4991 * __ROR4__(v719, 3) - 219010071) ^ v718;
          v721 = (24670 * __ROR4__(v720 - 133239679, 1) - __ROR4__(v720, 6)) ^ v719;
          v722 = (__ROR4__(v721, 18) + 2033 * __ROR4__(v721 - 1419157410, 29)) ^ v720;
          v723 = (4991 * __ROR4__(v722 - 1419157410, 17) - __ROR4__(v722, 14)) ^ v721;
          v724 = (v723 >> 3) ^ (43881 * (v723 ^ 0x605E)) ^ v722;
          v725 = 24670 * __ROR4__(v724 ^ 0x7F1137F, 28);
          v726 = __ROR4__(v724, 30);
          v693 = v690 ^ v724;
          v690 = v701;
          v694 = v692 ^ v723 ^ v726 ^ v725;
          *(v689 - 4) = v694;
          *v689 = v693;
          v689 += 8;
          *(v689 - 13) = BYTE1(v694);
          *(v689 - 9) = BYTE1(v693);
          *(v689 - 14) = (unsigned __int16)(v694 >> 8) >> 8;
          *(v689 - 10) = (unsigned __int16)(v693 >> 8) >> 8;
          *(v689 - 15) = __ROR4__((((v694 >> 8) | (v694 << 24)) >> 8) | (((v694 >> 8) | (v694 << 24)) << 24), 8);
          v692 = v699;
          *(v689 - 11) = __ROR4__((((v693 >> 8) | (v693 << 24)) >> 8) | (((v693 >> 8) | (v693 << 24)) << 24), 8);
          --v695;
        }
        while ( v695 );
        v727 = v1554;
        LODWORD(v2) = 0;
        v728 = 0LL;
        v729 = 0LL;
        do
        {
          v730 = (__m128)_mm_loadu_si128((const __m128i *)&v1554[v728]);
          v728 += 16LL;
          v731 = _mm_xor_ps(v730, v729);
          v729 = v731;
        }
        while ( v728 < 0x1C90 );
        v732 = _mm_xor_ps(v731, (__m128)_mm_srli_si128((__m128i)v731, 8));
        v733 = _mm_xor_ps(v732, (__m128)_mm_srli_si128((__m128i)v732, 4));
        v734 = _mm_xor_ps(v733, (__m128)_mm_srli_si128((__m128i)v733, 2));
        if ( (unsigned __int8)_mm_cvtsi128_si32((__m128i)_mm_xor_ps(v734, (__m128)_mm_srli_si128((__m128i)v734, 1))) == 127LL )
        {
          v1757 = v1554;
          v664 = 0;
          v1758 = 7312LL;
          if ( v1554 )
          {
            v1758 = 7312LL;
          }
          else
          {
            v727 = 0LL;
          }
          v735 = v1897;
          v736 = 6LL;
          do
          {
            for ( ii = 0; ii < 0x26; ++ii )
            {
              if ( dwBytesc == ii )
              {
                *v735 = v727;
              }
              v738 = -1LL;
              do
              {
                ++v738;
              }
              while ( v727[v738] );
              v727 += v738 + 1;
            }
            ++v735;
            --v736;
          }
          while ( v736 );
          v739 = MemoryAlloc(0x18uLL);
          SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1759, v739);
          v740 = v1759;
          if ( v1759 )
          {
            v741 = 0;
            *(_OWORD *)v1759 = 0LL;
            v740[2] = 0LL;
            v1758 = 7312LL;
            while ( 2 )
            {
              dwBytesd = v741;
              if ( v741 >= 3 )
              {
                v749 = v740;
                v740 = 0LL;
                v1755 = v749;
                v1833 = v1483;
                v1759 = 0LL;
              }
              else
              {
                v742 = 0;
                v1555 = v741;
                while ( 1 )
                {
                  if ( v742 >= 6 )
                  {
                    goto LABEL_858;
                  }
                  if ( *((_WORD *)&v1905 + v741) == `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::wStringIds[v742] )
                  {
                    break;
                  }
                  ++v742;
                }
                v743 = (_BYTE *)*((_QWORD *)v1897 + v742);
                v744 = -1LL;
                v1609 = v743;
                do
                {
                  ++v744;
                }
                while ( v743[v744] );
                v745 = ((__int64 (__fastcall *)(__int64, _QWORD, _BYTE *, _QWORD, _QWORD, _DWORD))off_1800E80C0[0])(
                         65001LL,
                         0LL,
                         v743,
                         (unsigned int)(v744 + 1),
                         0LL,
                         0);
                v1654 = v745;
                if ( v745 )
                {
                  v746 = MemoryAlloc(2LL * v745);
                  v740[v1555] = v746;
                  if ( !v746 )
                  {
                    goto LABEL_850;
                  }
                  v747 = -1LL;
                  do
                  {
                    ++v747;
                  }
                  while ( v1609[v747] );
                  if ( ((unsigned int (__fastcall *)(__int64, _QWORD, _BYTE *, _QWORD, LPVOID, int))off_1800E80C0[0])(
                         65001LL,
                         0LL,
                         v1609,
                         (unsigned int)(v747 + 1),
                         v746,
                         v1654) )
                  {
LABEL_858:
                    v741 = dwBytesd + 1;
                    continue;
                  }
                }
                v748 = GetLastError();
                v664 = v748;
                if ( v748 > 0 )
                {
                  v664 = (unsigned __int16)v748 | 0x80070000;
                }
                if ( v664 >= 0 )
                {
                  v664 = -2147467259;
                }
              }
              break;
            }
          }
          else
          {
LABEL_850:
            v664 = -2147024882;
          }
          if ( v740 )
          {
            v750 = 3LL;
            *(_QWORD *)v1446 = v1616;
            v1758 = 7312LL;
            do
            {
              v751 = *v740;
              if ( *v740 )
              {
                v752 = -1LL;
                do
                {
                  ++v752;
                }
                while ( v751[v752] );
                memset(v751, 0, 2 * v752 + 2);
                MemoryFree(*v740);
                v750 = v1395;
              }
              ++v740;
              v1395 = --v750;
            }
            while ( v750 );
          }
          v687 = v1758;
        }
        else
        {
          v664 = -1073425151;
          MemoryFree(v1554);
          v687 = 0LL;
        }
        v685 = *(char **)v1446;
      }
      else
      {
        v664 = -2147024882;
        v687 = 0LL;
      }
      v688 = (char *)v1463;
    }
    v1464 = v688;
    if ( v1757 )
    {
      memset(v1757, 0, v687);
    }
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1759);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1757);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1756);
    if ( v664 < 0 )
    {
      goto LABEL_985;
    }
    if ( v1755 )
    {
      v753 = v1755;
    }
    else
    {
      v753 = 0LL;
    }
    v1835 = *v753;
    if ( v1755 )
    {
      v754 = v1755;
    }
    else
    {
      v754 = 0LL;
    }
    v1836 = v754[1];
    if ( v1755 )
    {
      v755 = v1755;
    }
    else
    {
      v755 = 0LL;
    }
    v1837 = v755[2];
    v1795 = 0LL;
    LODWORD(v1795) = 16;
    if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_1800E8168)(
                          66LL,
                          0LL,
                          &v1795,
                          0LL) )
    {
      v756 = GetLastError();
      v664 = v756;
      if ( v756 > 0 )
      {
        v664 = (unsigned __int16)v756 | 0x80070000;
      }
      v1834 = 0;
      if ( v664 >= 0 )
      {
        v664 = -2147467259;
      }
      goto LABEL_985;
    }
    v1834 = BYTE4(v1795) & 1;
    if ( v1602 == 1 )
    {
      ullAddendg = 42;
    }
    else
    {
      if ( v1602 != 2 )
      {
        if ( v1602 == 3 )
        {
          ullAddendg = 225;
          v1590 = 225;
        }
LABEL_898:
        v757 = 96;
        v1484 = 96;
        memset_0(v1893, 0, 0xDCuLL);
        v1894 = 220;
        if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1800E80E0[0])(0LL, 0xFFFFFFFFLL, v1893) )
        {
          v757 = v1895;
          *(_QWORD *)&v1794 = 0LL;
          *((_QWORD *)&v1794 + 1) = v1896;
          if ( v1895 < 0x60u )
          {
            v757 = 96;
          }
          v1484 = v757;
        }
        v758 = v685;
        if ( v1602 == 1 )
        {
          v758 = (char *)v1490;
        }
        v1544 = v758;
        memset_0(v1884, 0, 0x5CuLL);
        v664 = 0;
        v1529 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E80F8[0])(0LL, 0LL, 1027LL);
        if ( !v1529 )
        {
          goto LABEL_952;
        }
        v759 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E80B8)(ullAddendg, v757, 72LL);
        v1884[4] = 400;
        v1884[0] = -v759;
        v1885 = 5;
        StringCchCopyW((char *)v1886, 32LL, v1544);
        v760 = ((__int64 (__fastcall *)(_DWORD *))off_1800E8020[0])(v1884);
        if ( v760 )
        {
          v1838 = v760;
        }
        else
        {
          v761 = GetLastError();
          v664 = v761;
          if ( v761 > 0 )
          {
            v664 = (unsigned __int16)v761 | 0x80070000;
          }
          if ( v664 >= 0 )
          {
            v664 = -2147467259;
          }
        }
        off_1800E8160[0](0LL, v1529);
        if ( v664 < 0 )
        {
          goto LABEL_985;
        }
        if ( v1602 == 1 )
        {
          v685 = (char *)v1490;
        }
        memset_0(v1887, 0, 0x5CuLL);
        v664 = 0;
        v1491 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E80F8[0])(0LL, 0LL, 1027LL);
        if ( !v1491 )
        {
          goto LABEL_952;
        }
        v762 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E80B8)(v1590, v757, 72LL);
        v1887[4] = 400;
        v1887[0] = -v762;
        v1888 = 5;
        StringCchCopyW((char *)v1889, 32LL, v685);
        v763 = ((__int64 (__fastcall *)(_DWORD *))off_1800E8020[0])(v1887);
        if ( v763 )
        {
          v1839 = (void *)v763;
        }
        else
        {
          v764 = GetLastError();
          v664 = v764;
          if ( v764 > 0 )
          {
            v664 = (unsigned __int16)v764 | 0x80070000;
          }
          if ( v664 >= 0 )
          {
            v664 = -2147467259;
          }
        }
        off_1800E8160[0](0LL, v1491);
        if ( v664 < 0 )
        {
          goto LABEL_985;
        }
        v765 = 0;
        v766 = 0;
        switch ( v1602 )
        {
          case 1:
            goto LABEL_925;
          case 2:
            v766 = 0;
            v765 = SDWORD2(v1794) / 4;
            break;
          case 3:
LABEL_925:
            v765 = DWORD2(v1794);
            v766 = HIDWORD(v1794);
            break;
        }
        *((_QWORD *)&v1858 + 1) = __PAIR64__(v766, v765);
        if ( v1602 == 1 )
        {
          v767 = 150;
          v1387 = 42;
          v1576 = 150;
          v1438 = 32;
        }
        else
        {
          v767 = 0;
          if ( (unsigned int)(v1602 - 2) < 2 )
          {
            v1387 = 0;
            v1576 = 0;
            v1438 = 0;
          }
        }
        v768 = v765 - v767;
        v769 = v1835;
        v1843.m128i_i32[2] = v768;
        v1842.m128i_i32[2] = v768;
        v1492 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, size_t))off_1800E8078)(lpModuleNamec, v1838);
        v770 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_1800E80D8)(
                 lpModuleNamec,
                 v769,
                 0xFFFFFFFFLL,
                 &v1842,
                 3152,
                 0LL);
        v664 = v770 != 0 ? 0 : 0x80004005;
        if ( v1492 )
        {
          off_1800E8078(lpModuleNamec, v1492);
        }
        if ( !v770 )
        {
          goto LABEL_985;
        }
        v771 = v1836;
        v1493 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *))off_1800E8078)(lpModuleNamec, v1839);
        v772 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_1800E80D8)(
                 lpModuleNamec,
                 v771,
                 0xFFFFFFFFLL,
                 &v1843,
                 3152,
                 0LL);
        v664 = v772 != 0 ? 0 : 0x80004005;
        if ( v1493 )
        {
          off_1800E8078(lpModuleNamec, v1493);
        }
        if ( !v772 )
        {
          goto LABEL_985;
        }
        if ( (unsigned int)(v1602 - 2) <= 1 )
        {
          v768 = v1843.m128i_i32[2];
          if ( v1842.m128i_i32[2] > v1843.m128i_i32[2] )
          {
            v768 = v1842.m128i_i32[2];
          }
        }
        if ( v1833 )
        {
          off_1800E8150((WARBIRD_DELAY_LOAD *)&v1842, (HDC)(unsigned int)(v768 - v1842.m128i_i32[2]), v1387);
          v773 = (unsigned int)(v768 - v1843.m128i_i32[2]);
        }
        else
        {
          off_1800E8150((WARBIRD_DELAY_LOAD *)&v1842, (HDC)v1576, v1387);
          v773 = v1576;
        }
        off_1800E8150((WARBIRD_DELAY_LOAD *)&v1843, (HDC)v773, v1842.m128i_i32[3] + v1438);
        if ( (unsigned int)(v1602 - 2) <= 1 )
        {
          *((_QWORD *)&v1858 + 1) = __PAIR64__(v1843.m128i_u32[3], v768);
          v1841 = -5723992;
          goto LABEL_972;
        }
        if ( v1602 != 1 )
        {
          goto LABEL_972;
        }
        v1841 = 0xFFFFFF;
        memset_0(v1890, 0, 0x5CuLL);
        v664 = 0;
        v774 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E80F8[0])(0LL, 0LL, 1027LL);
        if ( v774 )
        {
          v775 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1800E80B8)(11LL, v1484);
          v1890[4] = 400;
          v1890[0] = -v775;
          v1891 = 5;
          StringCchCopyW((char *)v1892, 32LL, v1464);
          v776 = ((__int64 (__fastcall *)(_DWORD *))off_1800E8020[0])(v1890);
          if ( v776 )
          {
            v1840 = v776;
          }
          else
          {
            v777 = GetLastError();
            v664 = v777;
            if ( v777 > 0 )
            {
              v664 = (unsigned __int16)v777 | 0x80070000;
            }
            if ( v664 >= 0 )
            {
              v664 = -2147467259;
            }
          }
          off_1800E8160[0](0LL, v774);
          if ( v664 < 0 )
          {
            goto LABEL_985;
          }
          v779 = v1837;
          v1846 = v768;
          v780 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1800E8078)(lpModuleNamec, v1840);
          v781 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, unsigned int *, int, _QWORD))off_1800E80D8)(
                   lpModuleNamec,
                   v779,
                   0xFFFFFFFFLL,
                   &v1844,
                   1120,
                   0LL);
          v664 = v781 == 0 ? 0x80004005 : 0;
          if ( v780 )
          {
            off_1800E8078(lpModuleNamec, v780);
          }
          if ( !v781 )
          {
            goto LABEL_985;
          }
          v782 = v1846 + 24;
          if ( (int)(v1846 + 24) < 90 )
          {
            v782 = 90;
          }
          v1846 = v782;
          v1847 = 32;
          v1844 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E80B8)(v1844, v1484, 96LL);
          v1845 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E80B8)(v1845, v1484, 96LL);
          v1846 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E80B8)(v1846, v1484, 96LL);
          v1847 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1800E80B8)(v1847, v1484, 96LL);
          if ( v1833 )
          {
            v783 = v1842.m128i_u32[0];
            if ( v1842.m128i_i32[0] >= v1843.m128i_i32[0] )
            {
              v783 = v1843.m128i_u32[0];
            }
          }
          else
          {
            v784 = v1842.m128i_i32[2];
            if ( v1842.m128i_i32[2] <= v1843.m128i_i32[2] )
            {
              v784 = v1843.m128i_i32[2];
            }
            v783 = v1844 + v784 - v1846;
          }
          off_1800E8150((WARBIRD_DELAY_LOAD *)&v1844, (HDC)v783, v1843.m128i_i32[3] + 36);
LABEL_972:
          v785 = v1833;
          v786 = HIDWORD(v1858);
          v787 = DWORD2(v1858);
          switch ( v1602 )
          {
            case 1:
              *(_QWORD *)&v1858 = 0LL;
              goto LABEL_984;
            case 2:
              v1866 = 0LL;
              v1864 = 0LL;
              v1865 = 0LL;
              v791 = ((__int64 (__fastcall *)(_QWORD))off_1800E8148[0])(0LL);
              LODWORD(v1864) = 40;
              if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_1800E8108)(v791, &v1864) )
              {
LABEL_984:
                v664 = 0;
LABEL_985:
                off_1800E8160[0](0LL, (int)lpModuleNamec);
                goto LABEL_986;
              }
              ((void (__fastcall *)(_QWORD, char *))off_1800E8140[0])(0LL, (char *)&v1865 + 4);
              ((void (__fastcall *)(_QWORD, char *))off_1800E8140[0])(0LL, (char *)&v1865 + 12);
              if ( v785 )
              {
                v789 = DWORD1(v1865) + 5 * HIDWORD(v1865) / 100;
              }
              else
              {
                v789 = 95 * (HIDWORD(v1865) - v787) / 100;
              }
              v790 = 95 * (v1866 - v786);
              break;
            case 3:
              v1863 = 0LL;
              v1861 = 0LL;
              v1862 = 0LL;
              v788 = ((__int64 (__fastcall *)(_QWORD))off_1800E8148[0])(0LL);
              LODWORD(v1861) = 40;
              if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_1800E8108)(v788, &v1861) )
              {
                goto LABEL_984;
              }
              ((void (__fastcall *)(_QWORD, char *))off_1800E8140[0])(0LL, (char *)&v1862 + 4);
              ((void (__fastcall *)(_QWORD, char *))off_1800E8140[0])(0LL, (char *)&v1862 + 12);
              v789 = 50 * (HIDWORD(v1862) - v787) / 100;
              v790 = 50 * (v1863 - v786);
              break;
            default:
              goto LABEL_984;
          }
          LODWORD(v1858) = v789;
          DWORD1(v1858) = v790 / 100;
          goto LABEL_984;
        }
LABEL_952:
        v778 = GetLastError();
        v664 = v778;
        if ( v778 > 0 )
        {
          v664 = (unsigned __int16)v778 | 0x80070000;
        }
        if ( v664 >= 0 )
        {
          v664 = -2147467259;
        }
        goto LABEL_985;
      }
      ullAddendg = 15;
    }
    v1590 = 11;
    goto LABEL_898;
  }
  v663 = GetLastError();
  v664 = v663;
  if ( v663 > 0 )
  {
    v664 = (unsigned __int16)v663 | 0x80070000;
  }
  if ( v664 >= 0 )
  {
    v664 = -2147467259;
  }
LABEL_986:
  v792 = 1;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v793 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v793 == 1 )
    {
      v794 = 4LL;
      v795 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v795 )
        {
          FreeLibrary(*v795);
        }
        v795 += 3;
        --v794;
      }
      while ( v794 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v796 = 2LL;
      v797 = &WARBIRD::g_FuncAddress;
      v798 = off_1800A91A0;
      do
      {
        v799 = *((_OWORD *)v798 + 1);
        *(_OWORD *)v797 = *(_OWORD *)v798;
        v800 = *((_OWORD *)v798 + 2);
        *((_OWORD *)v797 + 1) = v799;
        v801 = *((_OWORD *)v798 + 3);
        *((_OWORD *)v797 + 2) = v800;
        v802 = *((_OWORD *)v798 + 4);
        *((_OWORD *)v797 + 3) = v801;
        v803 = *((_OWORD *)v798 + 5);
        *((_OWORD *)v797 + 4) = v802;
        v804 = *((_OWORD *)v798 + 6);
        *((_OWORD *)v797 + 5) = v803;
        v805 = *((_OWORD *)v798 + 7);
        v798 += 16;
        *((_OWORD *)v797 + 6) = v804;
        v797 += 16;
        *((_OWORD *)v797 - 1) = v805;
        --v796;
      }
      while ( v796 );
      v792 = 1;
      v806 = *((_OWORD *)v798 + 1);
      *(_OWORD *)v797 = *(_OWORD *)v798;
      v807 = *((_OWORD *)v798 + 2);
      *((_OWORD *)v797 + 1) = v806;
      v808 = *((_OWORD *)v798 + 3);
      *((_OWORD *)v797 + 2) = v807;
      v809 = *((_OWORD *)v798 + 4);
      *((_OWORD *)v797 + 3) = v808;
      v810 = *((_OWORD *)v798 + 5);
      *((_OWORD *)v797 + 4) = v809;
      v811 = *((_OWORD *)v798 + 6);
      *((_OWORD *)v797 + 5) = v810;
      *((_OWORD *)v797 + 6) = v811;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1755);
  if ( v664 < 0 )
  {
    goto LABEL_1129;
  }
  v812 = v1858;
  v1761 = v1858;
  v1823 = 0;
  memset_0(v1824, 0, 0x64uLL);
  v813 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1800E8050[0])(lpMemt, 7LL);
  if ( v813 && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1800E8068[0])(v813, 104LL, &v1823) )
  {
    if ( v1825 != 32 || !v1826 || v1824[0] <= 0 || v1824[1] <= 0 )
    {
      v792 = 0;
    }
    if ( v792 )
    {
LABEL_1006:
      off_1800E8150((WARBIRD_DELAY_LOAD *)&v1842, (HDC)v812, HIDWORD(v1761));
      off_1800E8150((WARBIRD_DELAY_LOAD *)&v1843, (HDC)v812, HIDWORD(v1761));
      v814 = v1602;
      if ( v1602 == 1 )
      {
        Sizeg = ((__int64 (__fastcall *)(_QWORD))off_1800E8028[0])(v1834 == 0 ? 0xB26720 : 0);
      }
      goto LABEL_1008;
    }
  }
  else
  {
    v792 = 0;
  }
  if ( v1602 == 1 )
  {
    goto LABEL_1006;
  }
  v814 = v1602;
LABEL_1008:
  ullAddendh = ((__int64 (__fastcall *)(LPVOID, __int64))off_1800E8080)(lpMemt, 1LL);
  v815 = 2064;
  if ( v1833 )
  {
    v815 = 133138;
  }
  v1591 = v815;
  if ( !v792 )
  {
    if ( v1834 || (v878 = -64, v814 == 1) )
    {
      v878 = -1;
    }
    LOWORD(v1581) = 0;
    BYTE2(v1581) = v878;
    HIBYTE(v1581) = 1;
    v1392 = 0;
    v1442 = 0;
    v1485 = 0;
    v1498 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(LPVOID))off_1800E8010[0])(lpMemt);
    if ( !v1498 )
    {
      goto LABEL_1097;
    }
    if ( v814 == 1 )
    {
      v879 = 0;
      v880 = v1843.m128i_i32[2] - v1843.m128i_i32[0];
      v881 = 0;
      if ( v1843.m128i_i32[2] - v1843.m128i_i32[0] <= v1842.m128i_i32[2] - v1842.m128i_i32[0] )
      {
        v880 = v1842.m128i_i32[2] - v1842.m128i_i32[0];
      }
      v882 = v1843.m128i_i32[3] - v1842.m128i_i32[1];
      dwBytese = v880;
      v1655 = v1843.m128i_i32[3] - v1842.m128i_i32[1];
      if ( v1833 )
      {
        v1392 = v1842.m128i_i32[0] + v880 - v1842.m128i_i32[2];
        v879 = v1392;
        v1485 = v1843.m128i_i32[0] + v880 - v1843.m128i_i32[2];
        v882 = v1843.m128i_i32[3] - v1842.m128i_i32[1];
        v881 = v1485;
      }
      v1665 = v1842.m128i_i32[3] - v1842.m128i_i32[1];
      v883 = v1842.m128i_i32[2] + v879 - v1842.m128i_i32[0];
      v884 = v1843.m128i_i32[2] + v881 - v1843.m128i_i32[0];
      v1610 = v1843.m128i_i32[1] - v1842.m128i_i32[1];
      v1556 = v1843.m128i_i32[3] - v1842.m128i_i32[1];
    }
    else
    {
      v880 = DWORD2(v1858);
      v882 = HIDWORD(v1858);
      dwBytese = DWORD2(v1858);
      v1665 = _mm_cvtsi128_si32(_mm_srli_si128(v1842, 12));
      v1442 = _mm_cvtsi128_si32(_mm_srli_si128(v1842, 4));
      v1556 = _mm_cvtsi128_si32(_mm_srli_si128(v1843, 12));
      v883 = _mm_cvtsi128_si32(_mm_srli_si128(v1842, 8));
      v1610 = _mm_cvtsi128_si32(_mm_srli_si128(v1843, 4));
      v1655 = HIDWORD(v1858);
      v1392 = _mm_cvtsi128_si32(v1842);
      v884 = _mm_cvtsi128_si32(_mm_srli_si128(v1843, 8));
      v1485 = _mm_cvtsi128_si32(v1843);
    }
    v1867[2] = -v882;
    v1764 = 0LL;
    memset(&v1867[4], 0, 28);
    v1867[0] = 40;
    v1867[1] = v880;
    v1867[3] = 2097153;
    v885 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1800E8018[0])(
             v1498,
             v1867,
             0LL,
             &v1764,
             0LL,
             0);
    Srcd = (LPVOID)v885;
    if ( !v885 )
    {
      GetLastError();
      v877 = v1498;
      goto LABEL_1126;
    }
    off_1800E8078(v1498, v885);
    if ( v1602 == 1 && Sizeg )
    {
      v1853 = 0LL;
      v1855 = v1655;
      v1854 = v880;
      off_1800E80E8[0](v1498, (int)&v1853);
    }
    v1617 = v1834;
    v1469 = v1838;
    lpModuleNamef = (LPCWSTR)v1835;
    v1805 = 0;
    memset_0(v1806, 0, 0x64uLL);
    v1827 = 0;
    memset_0(v1828, 0, 0x64uLL);
    v1547 = 0LL;
    v1449 = 0;
    v1400 = 0;
    v1876 = 0LL;
    v1878 = 0LL;
    v1877 = 0LL;
    v1879 = 0;
    v1852 = 0LL;
    if ( !lpModuleNamef )
    {
      goto LABEL_1122;
    }
    v886 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1800E8050[0])(v1498, 7LL);
    if ( v886 )
    {
      if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1800E8068[0])(v886, 104LL, &v1805) )
      {
        v1547 = v1807;
        v1449 = v1806[0];
        v1400 = v1806[1];
      }
      v1534 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1800E8010[0])(v1498);
      if ( v1534 )
      {
        v887 = v883 - v1392;
        DWORD2(v1876) = v1442 - v1665;
        v1765 = 0LL;
        v1877 = 0LL;
        v1878 = 0LL;
        v1879 = 0;
        LODWORD(v1876) = 40;
        DWORD1(v1876) = v887;
        HIDWORD(v1876) = 2097153;
        v888 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1800E8018[0])(
                 v1534,
                 &v1876,
                 0LL,
                 &v1765,
                 0LL,
                 0);
        v1656 = (LPCWSTR)v888;
        if ( v888 )
        {
          v822 = ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1800E8068[0])(v888, 104LL, &v1827) == 0;
          v976 = 0LL;
          if ( !v822 )
          {
            v976 = v1829;
          }
          DWORD2(v1852) = v887;
          HIDWORD(v1852) = v1665 - v1442;
          v1501 = v976;
          off_1800E8078(v1534, (int)v1656);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1800E8080)(v1534, 1LL);
          v977 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, size_t))off_1800E8078)(v1534, v1469);
          v978 = off_1800E80E8[0];
          v1470 = v977;
          v979 = ((__int64 (__fastcall *)(_QWORD))off_1800E8070[0])(0LL);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v978)(v1534, &v1852, v979);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, LPCWSTR, __int64, __int128 *, int, _QWORD))off_1800E80D8)(
            v1534,
            lpModuleNamef,
            0xFFFFFFFFLL,
            &v1852,
            v1591,
            0LL);
          if ( v1602 == 1 )
          {
            if ( v1617 )
            {
              v980 = ((__int64 (__fastcall *)(__int64))off_1800E8118[0])(8LL);
            }
            else
            {
              v980 = 0xFFFFFF;
            }
          }
          else
          {
            v980 = -5723992;
          }
          v981 = 0;
          v982 = 0;
          v1619 = v980;
          v983 = -v1392;
          if ( v1392 >= 0 )
          {
            v981 = v1392;
            v983 = 0;
          }
          v984 = -v1442;
          if ( v1442 >= 0 )
          {
            v982 = v1442;
            v984 = 0;
          }
          v985 = DWORD2(v1852) - v983;
          if ( DWORD2(v1852) - v983 >= v1449 - v981 )
          {
            v985 = v1449 - v981;
          }
          v1393 = v985;
          v986 = HIDWORD(v1852) - v984;
          if ( HIDWORD(v1852) - v984 >= v1400 - v982 )
          {
            v986 = v1400 - v982;
          }
          v890 = 0;
          v1402 = v986;
          if ( v985 > 0 && v986 > 0 )
          {
            v987 = v1449;
            v988 = v1449 * v982;
            v1451 = 0;
            v989 = (unsigned __int8 *)&v1501[4 * v983 + 4 * (__int64)(DWORD2(v1852) * v984)];
            v1502 = v989;
            v990 = (const WCHAR *)(v1547 + 4 * (v981 + (__int64)v988));
            v1548 = 4LL * SDWORD2(v1852);
            v1666 = 2 * v987;
            lpModuleNameg = v990;
            do
            {
              v991 = v989 + 2;
              v992 = 0;
              v993 = (char *)v990 - (char *)v989;
              do
              {
                if ( (unsigned __int8)((*v991 + *(v991 - 2) + 2 * (unsigned int)*(v991 - 1)) >> 2) != 0xFF )
                {
                  v994 = (unsigned __int8)~((*v991 + *(v991 - 2) + 2 * (unsigned int)*(v991 - 1)) >> 2);
                  v991[v993] -= ~((*v991 + *(v991 - 2) + 2 * (unsigned int)*(v991 - 1)) >> 2) * (v1619 - v991[v993]);
                  v995 = v991[v993 - 1];
                  v996 = (unsigned __int64)(2155905153LL * v994 * (BYTE1(v1619) - v995)) >> 32;
                  v991[v993 - 1] = v995 + (v996 >> 7 < 0) + (v996 >> 7);
                  v997 = v991[v993 - 2];
                  v998 = (unsigned __int64)(2155905153LL * v994 * (BYTE2(v1619) - v997)) >> 32;
                  v991[v993 - 2] = v997 + (v998 >> 7 < 0) + (v998 >> 7);
                  v999 = v991[v993 + 1];
                  v1000 = v994 * (255 - v999);
                  v985 = v1393;
                  v991[v993 + 1] = v999 + v1000 / 255;
                }
                v991 += 4;
                ++v992;
                v890 = 0;
              }
              while ( v992 < v985 );
              v989 = &v1502[v1548];
              v990 = &lpModuleNameg[v1666];
              v1502 += v1548;
              lpModuleNameg = (LPCWSTR)((char *)lpModuleNameg + v1666 * 2);
              ++v1451;
            }
            while ( v1451 < v1402 );
            v87 = v1663;
            v880 = dwBytese;
          }
          ((void (__fastcall *)(LPCWSTR))off_1800E8038)(v1656);
          if ( v1470 )
          {
            off_1800E8078(v1534, v1470);
          }
        }
        else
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
        }
        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1800E8030[0])(v1534);
        if ( v890 < 0 )
        {
          goto LABEL_1122;
        }
        v1001 = v1836;
        v1403 = v1834;
        v1503 = v1839;
        v1658 = (LPCWSTR)v1836;
        v1808 = 0;
        memset_0(v1809, 0, 0x64uLL);
        v1830 = 0;
        memset_0(v1831, 0, 0x64uLL);
        v1471 = 0LL;
        v1452 = 0;
        v822 = v1001 == 0LL;
        v1620 = 0;
        v877 = v1498;
        v1880 = 0LL;
        v1882 = 0LL;
        v1881 = 0LL;
        v1883 = 0;
        v1859 = 0LL;
        if ( v822 )
        {
          goto LABEL_1123;
        }
        v1002 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1800E8050[0])(v1498, 7LL);
        if ( !v1002 )
        {
          GetLastError();
          goto LABEL_1123;
        }
        if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1800E8068[0])(v1002, 104LL, &v1808) )
        {
          v1471 = v1810;
          v1452 = v1809[0];
          v1620 = v1809[1];
        }
        lpModuleNameh = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1800E8010[0])(v1498);
        if ( lpModuleNameh )
        {
          v1003 = v884 - v1485;
          DWORD2(v1880) = v1610 - v1556;
          v1767[0] = 0LL;
          v1881 = 0LL;
          v1882 = 0LL;
          v1883 = 0;
          LODWORD(v1880) = 40;
          DWORD1(v1880) = v1003;
          HIDWORD(v1880) = 2097153;
          v1004 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, _QWORD *, _QWORD, _DWORD))off_1800E8018[0])(
                    lpModuleNameh,
                    &v1880,
                    0LL,
                    v1767,
                    0LL,
                    0);
          v1549 = v1004;
          if ( !v1004 )
          {
            v1005 = GetLastError();
            v1006 = v1005;
            if ( v1005 > 0 )
            {
              v1006 = (unsigned __int16)v1005 | 0x80070000;
            }
            if ( v1006 >= 0 )
            {
              v1006 = -2147467259;
            }
            v1007 = lpModuleNameh;
            goto LABEL_1241;
          }
          v822 = ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1800E8068[0])(v1004, 104LL, &v1830) == 0;
          v1008 = 0LL;
          if ( !v822 )
          {
            v1008 = v1832;
          }
          HIDWORD(v1859) = v1556 - v1610;
          v1535 = v1008;
          DWORD2(v1859) = v1003;
          off_1800E8078(lpModuleNameh, v1549);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1800E8080)(lpModuleNameh, 1LL);
          v1009 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPVOID))off_1800E8078)(lpModuleNameh, v1503);
          v1010 = off_1800E80E8[0];
          v1504 = (LPVOID)v1009;
          v1011 = ((__int64 (__fastcall *)(_QWORD))off_1800E8070[0])(0LL);
          v1007 = lpModuleNameh;
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v1010)(lpModuleNameh, &v1859, v1011);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, LPCWSTR, __int64, __int128 *, int, _QWORD))off_1800E80D8)(
            lpModuleNameh,
            v1658,
            0xFFFFFFFFLL,
            &v1859,
            v1591,
            0LL);
          if ( v1602 == 1 )
          {
            if ( !v1403 )
            {
              v1404 = 0xFFFFFF;
LABEL_1222:
              v1013 = 0;
              v1014 = -v1485;
              v1015 = 0;
              v1006 = 0;
              if ( v1485 >= 0 )
              {
                v1013 = v1485;
                v1014 = 0;
              }
              v1016 = -v1610;
              if ( v1610 >= 0 )
              {
                v1015 = v1610;
                v1016 = 0;
              }
              v1017 = DWORD2(v1859) - v1014;
              if ( DWORD2(v1859) - v1014 >= v1452 - v1013 )
              {
                v1017 = v1452 - v1013;
              }
              v1018 = HIDWORD(v1859) - v1016;
              if ( HIDWORD(v1859) - v1016 >= v1620 - v1015 )
              {
                v1018 = v1620 - v1015;
              }
              if ( v1017 > 0 && v1018 > 0 )
              {
                v1019 = v1452;
                v1020 = v1017;
                v1453 = 0;
                v1021 = (const WCHAR *)(v1535 + 4 * (v1014 + (__int64)(v1016 * DWORD2(v1859))));
                v1659 = v1021;
                v1022 = v1471 + 4 * (v1013 + (__int64)(v1015 * (int)v1019));
                v1536 = 2LL * SDWORD2(v1859);
                v1594 = 4 * v1019;
                v1472 = v1022;
                do
                {
                  v1023 = (unsigned __int8 *)(v1021 + 1);
                  v1558 = 0;
                  v1024 = 0;
                  v1025 = v1022 - (_QWORD)v1021;
                  do
                  {
                    if ( (unsigned __int8)((*v1023 + *(v1023 - 2) + 2 * (unsigned int)*(v1023 - 1)) >> 2) != 0xFF )
                    {
                      v1026 = (unsigned __int8)~((*v1023 + *(v1023 - 2) + 2 * (unsigned int)*(v1023 - 1)) >> 2);
                      v1023[v1025] -= ~((*v1023 + *(v1023 - 2) + 2 * (unsigned int)*(v1023 - 1)) >> 2)
                                    * (v1520 - v1023[v1025]);
                      v1027 = v1023[v1025 - 1];
                      v1028 = (unsigned __int64)(2155905153LL * v1026 * (BYTE1(v1404) - v1027)) >> 32;
                      v1023[v1025 - 1] = v1027 + (v1028 >> 7 < 0) + (v1028 >> 7);
                      v1029 = v1023[v1025 - 2];
                      v1030 = (unsigned __int64)(2155905153LL * v1026 * (BYTE2(v1404) - v1029)) >> 32;
                      v1023[v1025 - 2] = v1029 + (v1030 >> 7 < 0) + (v1030 >> 7);
                      v1031 = v1023[v1025 + 1];
                      v1032 = v1026 * (255 - v1031);
                      v1024 = v1558;
                      v1023[v1025 + 1] = v1031 + v1032 / 255;
                    }
                    ++v1024;
                    v1023 += 4;
                    v1558 = v1024;
                    v1006 = 0;
                  }
                  while ( v1024 < v1020 );
                  v1021 = &v1659[v1536];
                  v1022 = v1594 + v1472;
                  v1659 = (LPCWSTR)((char *)v1659 + v1536 * 2);
                  v1472 += v1594;
                  ++v1453;
                }
                while ( v1453 < v1018 );
                v880 = dwBytese;
                v1007 = lpModuleNameh;
              }
              ((void (__fastcall *)(SIZE_T))off_1800E8038)(v1549);
              if ( v1504 )
              {
                off_1800E8078(v1007, (int)v1504);
              }
LABEL_1241:
              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1800E8030[0])(v1007);
              if ( v1006 >= 0 )
              {
                v876 = lpMemt;
                v877 = v1498;
                if ( v1602 == 1 )
                {
                  ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, __int32, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, int))WARBIRD::g_FuncAddress)(
                    lpMemt,
                    v1842.m128i_u32[0],
                    v1842.m128i_u32[1],
                    v880,
                    v1655,
                    v1498,
                    0,
                    0,
                    13369376);
                }
                else
                {
                  ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, __int32, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, unsigned __int32, __int32, int))off_1800E8040[0])(
                    lpMemt,
                    (unsigned int)v1858,
                    DWORD1(v1858),
                    v880,
                    v1655,
                    v1498,
                    0,
                    0,
                    v880,
                    v1655,
                    v1581);
                }
LABEL_1245:
                ((void (__fastcall *)(LPVOID, _QWORD))off_1800E8080)(v876, ullAddendh);
                v891 = Srcd;
                if ( !Srcd )
                {
LABEL_1125:
                  if ( !v877 )
                  {
                    goto LABEL_1127;
                  }
LABEL_1126:
                  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1800E8030[0])(v877);
                  goto LABEL_1127;
                }
LABEL_1124:
                ((void (__fastcall *)(LPVOID))off_1800E8038)(v891);
                goto LABEL_1125;
              }
              goto LABEL_1122;
            }
            v1012 = ((__int64 (__fastcall *)(__int64))off_1800E8118[0])(8LL);
          }
          else
          {
            v1012 = -5723992;
          }
          v1404 = v1012;
          v1520 = v1012;
          goto LABEL_1222;
        }
      }
    }
    GetLastError();
LABEL_1122:
    v877 = v1498;
LABEL_1123:
    v891 = Srcd;
    goto LABEL_1124;
  }
  v816 = v1835;
  v1577 = v1834;
  v1494 = v1838;
  v1820 = 0;
  memset_0(v1821, 0, 0x64uLL);
  v1817 = 0;
  memset_0(v1818, 0, 0x64uLL);
  v1465 = 0LL;
  v1388 = 0;
  v1439 = 0;
  v1870 = 0LL;
  v1871 = 0;
  v1868 = 0LL;
  v1869 = 0LL;
  v1857 = 0LL;
  if ( !v816 )
  {
    goto LABEL_1127;
  }
  v817 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1800E8050[0])(lpMemt, 7LL);
  if ( !v817 )
  {
    goto LABEL_1097;
  }
  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1800E8068[0])(v817, 104LL, &v1820) )
  {
    v1465 = v1822;
    v1388 = v1821[0];
    v1439 = v1821[1];
  }
  v818 = ((__int64 (__fastcall *)(LPVOID))off_1800E8010[0])(lpMemt);
  lpModuleNamed = (LPCWSTR)v818;
  v819 = (WARBIRD_DELAY_LOAD *)v818;
  if ( !v818 )
  {
    goto LABEL_1097;
  }
  DWORD1(v1868) = v1842.m128i_i32[2] - v1842.m128i_i32[0];
  DWORD2(v1868) = v1842.m128i_i32[1] - v1842.m128i_i32[3];
  v1762 = 0LL;
  v1869 = 0LL;
  v1870 = 0LL;
  v1871 = 0;
  LODWORD(v1868) = 40;
  HIDWORD(v1868) = 2097153;
  v1545 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1800E8018[0])(
            v818,
            &v1868,
            0LL,
            &v1762,
            0LL,
            0);
  if ( v1545 )
  {
    v822 = ((unsigned int (__fastcall *)(SIZE_T, __int64, int *))off_1800E8068[0])(v1545, 104LL, &v1817) == 0;
    v823 = 0LL;
    if ( !v822 )
    {
      v823 = v1819;
    }
    DWORD2(v1857) = v1842.m128i_i32[2] - v1842.m128i_i32[0];
    HIDWORD(v1857) = v1842.m128i_i32[3] - v1842.m128i_i32[1];
    v1530 = v823;
    off_1800E8078(v819, v1545);
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1800E8080)(v819, 1LL);
    v824 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_1800E8078)(v819, v1494);
    v825 = off_1800E80E8[0];
    v1495 = v824;
    v826 = ((__int64 (__fastcall *)(_QWORD))off_1800E8070[0])(0LL);
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v825)(v819, &v1857, v826);
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_1800E80D8)(
      v819,
      v816,
      0xFFFFFFFFLL,
      &v1857,
      v1591,
      0LL);
    if ( v1602 == 1 )
    {
      if ( v1577 )
      {
        v1578 = ((__int64 (__fastcall *)(__int64))off_1800E8118[0])(8LL);
      }
      else
      {
        v1578 = 0xFFFFFF;
      }
    }
    else
    {
      v1578 = -5723992;
    }
    v827 = 0;
    v828 = -v1842.m128i_i32[0];
    v829 = 0;
    if ( v1842.m128i_i32[0] >= 0 )
    {
      v827 = v1842.m128i_i32[0];
      v828 = 0;
    }
    v830 = -v1842.m128i_i32[1];
    v821 = 0;
    if ( v1842.m128i_i32[1] >= 0 )
    {
      v830 = 0;
      v829 = v1842.m128i_i32[1];
    }
    v831 = DWORD2(v1857) - v828;
    if ( DWORD2(v1857) - v828 >= v1388 - v827 )
    {
      v831 = v1388 - v827;
    }
    v832 = HIDWORD(v1857) - v830;
    if ( HIDWORD(v1857) - v830 >= (int)(v1439 - v829) )
    {
      v832 = v1439 - v829;
    }
    if ( v831 > 0 && v832 > 0 )
    {
      v833 = v1388;
      v834 = v1388 * v829;
      v1389 = 0;
      v835 = v1530 + 4 * (v828 + (__int64)(DWORD2(v1857) * v830));
      v1531 = v835;
      v836 = v1465 + 4 * (v827 + (__int64)v834);
      *(_QWORD *)v1398 = 4LL * SDWORD2(v1857);
      *(_QWORD *)v1447 = 4 * v833;
      v1466 = v836;
      do
      {
        v1440 = 0;
        v837 = (unsigned __int8 *)(v835 + 2);
        v838 = 0;
        v839 = v836 - v835;
        do
        {
          if ( (unsigned __int8)((*v837 + *(v837 - 2) + 2 * (unsigned int)*(v837 - 1)) >> 2) != 0xFF )
          {
            v840 = (unsigned __int8)~((*v837 + *(v837 - 2) + 2 * (unsigned int)*(v837 - 1)) >> 2);
            v837[v839] -= ~((*v837 + *(v837 - 2) + 2 * (unsigned int)*(v837 - 1)) >> 2) * (v1578 - v837[v839]);
            v841 = v837[v839 - 1];
            v842 = (unsigned __int64)(2155905153LL * v840 * (BYTE1(v1578) - v841)) >> 32;
            v837[v839 - 1] = v841 + (v842 >> 7 < 0) + (v842 >> 7);
            v843 = v837[v839 - 2];
            v844 = (unsigned __int64)(2155905153LL * v840 * (BYTE2(v1578) - v843)) >> 32;
            v837[v839 - 2] = v843 + (v844 >> 7 < 0) + (v844 >> 7);
            v845 = v837[v839 + 1];
            v846 = v840 * (255 - v845);
            v838 = v1440;
            v837[v839 + 1] = v845 + v846 / 255;
          }
          ++v838;
          v837 += 4;
          v1440 = v838;
          v821 = 0;
        }
        while ( v838 < v831 );
        v835 = *(_QWORD *)v1398 + v1531;
        v836 = *(_QWORD *)v1447 + v1466;
        v1531 += *(_QWORD *)v1398;
        v1466 += *(_QWORD *)v1447;
        ++v1389;
      }
      while ( v1389 < v832 );
      v87 = v1663;
      v819 = (WARBIRD_DELAY_LOAD *)lpModuleNamed;
    }
    ((void (__fastcall *)(SIZE_T))off_1800E8038)(v1545);
    if ( v1495 )
    {
      off_1800E8078(v819, v1495);
    }
  }
  else
  {
    v820 = GetLastError();
    v821 = v820;
    if ( v820 > 0 )
    {
      v821 = (unsigned __int16)v820 | 0x80070000;
    }
    if ( v821 >= 0 )
    {
      v821 = -2147467259;
    }
  }
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1800E8030[0])(v819);
  if ( v821 < 0 )
  {
    goto LABEL_1127;
  }
  v847 = v1836;
  v1579 = v1834;
  v1496 = (SIZE_T)v1839;
  v1814 = 0;
  memset_0(v1815, 0, 0x64uLL);
  v1811 = 0;
  memset_0(v1812, 0, 0x64uLL);
  v1467 = 0LL;
  v1390 = 0;
  v1441 = 0;
  v1874 = 0LL;
  v1875 = 0;
  v1872 = 0LL;
  v1873 = 0LL;
  v1856 = 0LL;
  if ( !v847 )
  {
    goto LABEL_1127;
  }
  v848 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1800E8050[0])(lpMemt, 7LL);
  if ( !v848 )
  {
    goto LABEL_1097;
  }
  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1800E8068[0])(v848, 104LL, &v1814) )
  {
    v1467 = v1816;
    v1390 = v1815[0];
    v1441 = v1815[1];
  }
  v849 = ((__int64 (__fastcall *)(LPVOID))off_1800E8010[0])(lpMemt);
  lpModuleNamee = (LPCWSTR)v849;
  v850 = (WARBIRD_DELAY_LOAD *)v849;
  if ( !v849 )
  {
LABEL_1097:
    GetLastError();
    goto LABEL_1127;
  }
  DWORD1(v1872) = v1843.m128i_i32[2] - v1843.m128i_i32[0];
  DWORD2(v1872) = v1843.m128i_i32[1] - v1843.m128i_i32[3];
  v1763 = 0LL;
  v1873 = 0LL;
  v1874 = 0LL;
  v1875 = 0;
  LODWORD(v1872) = 40;
  HIDWORD(v1872) = 2097153;
  v1546 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1800E8018[0])(
            v849,
            &v1872,
            0LL,
            &v1763,
            0LL,
            0);
  if ( !v1546 )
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
    goto LABEL_1091;
  }
  v822 = ((unsigned int (__fastcall *)(SIZE_T, __int64, int *))off_1800E8068[0])(v1546, 104LL, &v1811) == 0;
  v853 = 0LL;
  if ( !v822 )
  {
    v853 = v1813;
  }
  DWORD2(v1856) = v1843.m128i_i32[2] - v1843.m128i_i32[0];
  HIDWORD(v1856) = v1843.m128i_i32[3] - v1843.m128i_i32[1];
  v1532 = v853;
  off_1800E8078(v850, v1546);
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1800E8080)(v850, 1LL);
  v854 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_1800E8078)(v850, v1496);
  v855 = off_1800E80E8[0];
  v1497 = v854;
  v856 = ((__int64 (__fastcall *)(_QWORD))off_1800E8070[0])(0LL);
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v855)(v850, &v1856, v856);
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_1800E80D8)(
    v850,
    v847,
    0xFFFFFFFFLL,
    &v1856,
    v1591,
    0LL);
  if ( v1602 == 1 )
  {
    if ( v1579 )
    {
      v857 = ((__int64 (__fastcall *)(__int64))off_1800E8118[0])(8LL);
      goto LABEL_1071;
    }
    v1603 = 0xFFFFFF;
  }
  else
  {
    v857 = -5723992;
LABEL_1071:
    v1603 = v857;
    v1520 = v857;
  }
  v858 = 0;
  v859 = -v1843.m128i_i32[0];
  v860 = 0;
  if ( v1843.m128i_i32[0] >= 0 )
  {
    v858 = v1843.m128i_i32[0];
    v859 = 0;
  }
  v861 = -v1843.m128i_i32[1];
  v852 = 0;
  if ( v1843.m128i_i32[1] >= 0 )
  {
    v861 = 0;
    v860 = v1843.m128i_i32[1];
  }
  v862 = DWORD2(v1856) - v859;
  if ( DWORD2(v1856) - v859 >= v1390 - v858 )
  {
    v862 = v1390 - v858;
  }
  v863 = HIDWORD(v1856) - v861;
  if ( HIDWORD(v1856) - v861 >= (int)(v1441 - v860) )
  {
    v863 = v1441 - v860;
  }
  if ( v862 > 0 && v863 > 0 )
  {
    v1580 = 0;
    v864 = v1532 + 4 * (v859 + (__int64)(DWORD2(v1856) * v861));
    v1533 = v864;
    v865 = v1467 + 4 * (v858 + (__int64)(v1390 * v860));
    *(_QWORD *)v1399 = 4LL * SDWORD2(v1856);
    *(_QWORD *)v1448 = 4LL * v1390;
    v1468 = v865;
    do
    {
      v866 = (unsigned __int8 *)(v864 + 2);
      v1391 = 0;
      v867 = 0;
      v868 = v865 - v864;
      do
      {
        if ( (unsigned __int8)((*v866 + *(v866 - 2) + 2 * (unsigned int)*(v866 - 1)) >> 2) != 0xFF )
        {
          v869 = (unsigned __int8)~((*v866 + *(v866 - 2) + 2 * (unsigned int)*(v866 - 1)) >> 2);
          v866[v868] -= ~((*v866 + *(v866 - 2) + 2 * (unsigned int)*(v866 - 1)) >> 2) * (v1520 - v866[v868]);
          v870 = v866[v868 - 1];
          v871 = (unsigned __int64)(2155905153LL * v869 * (BYTE1(v1603) - v870)) >> 32;
          v866[v868 - 1] = v870 + (v871 >> 7 < 0) + (v871 >> 7);
          v872 = v866[v868 - 2];
          v873 = (unsigned __int64)(2155905153LL * v869 * (BYTE2(v1603) - v872)) >> 32;
          v866[v868 - 2] = v872 + (v873 >> 7 < 0) + (v873 >> 7);
          v874 = v866[v868 + 1];
          v875 = v869 * (255 - v874);
          v867 = v1391;
          v866[v868 + 1] = v874 + v875 / 255;
        }
        ++v867;
        v866 += 4;
        v1391 = v867;
        v852 = 0;
      }
      while ( v867 < v862 );
      v864 = *(_QWORD *)v1399 + v1533;
      v865 = *(_QWORD *)v1448 + v1468;
      v1533 += *(_QWORD *)v1399;
      v1468 += *(_QWORD *)v1448;
      ++v1580;
    }
    while ( v1580 < v863 );
    v850 = (WARBIRD_DELAY_LOAD *)lpModuleNamee;
  }
  ((void (__fastcall *)(SIZE_T))off_1800E8038)(v1546);
  if ( v1497 )
  {
    off_1800E8078(v850, v1497);
  }
LABEL_1091:
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1800E8030[0])(v850);
  if ( v852 >= 0 )
  {
    v876 = lpMemt;
    v877 = 0LL;
    goto LABEL_1245;
  }
LABEL_1127:
  if ( Sizeg )
  {
    ((void (__fastcall *)(SIZE_T))off_1800E8038)(Sizeg);
  }
LABEL_1129:
  if ( v1835 )
  {
    v892 = -1LL;
    do
    {
      ++v892;
    }
    while ( *((_WORD *)v1835 + v892) );
    memset(v1835, 0, 2 * v892 + 2);
    MemoryFree(v1835);
    v1835 = 0LL;
  }
  if ( v1836 )
  {
    v893 = -1LL;
    do
    {
      ++v893;
    }
    while ( *((_WORD *)v1836 + v893) );
    memset(v1836, 0, 2 * v893 + 2);
    MemoryFree(v1836);
    v1836 = 0LL;
  }
  if ( v1837 )
  {
    v894 = -1LL;
    do
    {
      ++v894;
    }
    while ( *((_WORD *)v1837 + v894) );
    memset(v1837, 0, 2 * v894 + 2);
    MemoryFree(v1837);
    v1837 = 0LL;
  }
  if ( v1838 )
  {
    ((void (*)(void))off_1800E8038)();
    v1838 = 0LL;
  }
  if ( v1839 )
  {
    ((void (*)(void))off_1800E8038)();
    v1839 = 0LL;
  }
  if ( v1840 )
  {
    ((void (*)(void))off_1800E8038)();
    v1840 = 0LL;
  }
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v895 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v895 == 1 )
    {
      v896 = 4LL;
      v897 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v897 )
        {
          FreeLibrary(*v897);
        }
        v897 += 3;
        --v896;
      }
      while ( v896 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v898 = 2LL;
      v899 = &WARBIRD::g_FuncAddress;
      v900 = off_1800A91A0;
      do
      {
        v901 = *((_OWORD *)v900 + 1);
        *(_OWORD *)v899 = *(_OWORD *)v900;
        v902 = *((_OWORD *)v900 + 2);
        *((_OWORD *)v899 + 1) = v901;
        v903 = *((_OWORD *)v900 + 3);
        *((_OWORD *)v899 + 2) = v902;
        v904 = *((_OWORD *)v900 + 4);
        *((_OWORD *)v899 + 3) = v903;
        v905 = *((_OWORD *)v900 + 5);
        *((_OWORD *)v899 + 4) = v904;
        v906 = *((_OWORD *)v900 + 6);
        *((_OWORD *)v899 + 5) = v905;
        v907 = *((_OWORD *)v900 + 7);
        v900 += 16;
        *((_OWORD *)v899 + 6) = v906;
        v899 += 16;
        *((_OWORD *)v899 - 1) = v907;
        --v898;
      }
      while ( v898 );
      v908 = *((_OWORD *)v900 + 1);
      *(_OWORD *)v899 = *(_OWORD *)v900;
      v909 = *((_OWORD *)v900 + 2);
      *((_OWORD *)v899 + 1) = v908;
      v910 = *((_OWORD *)v900 + 3);
      *((_OWORD *)v899 + 2) = v909;
      v911 = *((_OWORD *)v900 + 4);
      *((_OWORD *)v899 + 3) = v910;
      v912 = *((_OWORD *)v900 + 5);
      *((_OWORD *)v899 + 4) = v911;
      v913 = *((_OWORD *)v900 + 6);
      *((_OWORD *)v899 + 5) = v912;
      *((_OWORD *)v899 + 6) = v913;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v1401 = g_WarbirdNotificationInformation;
  v914 = ((__int64 (*)(void))off_1800E8098[0])();
  v1898 = 0;
  v915 = v914 - g_WarbirdPaintInitTime;
  v1500 = v914 - g_WarbirdPaintInitTime;
  v1902 = 0LL;
  v1899 = 0LL;
  v1900 = 0LL;
  v1901 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v916 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_1276:
    g_WarbirdSecureFunctionsRefCount = v916 + 1;
    goto LABEL_1277;
  }
  v1450 = 0;
  v1618 = 0;
  v1557 = 0;
  v917 = (char *)MemoryAlloc(0x338uLL);
  v1657 = (WCHAR *)v917;
  if ( !v917 )
  {
    goto LABEL_1168;
  }
  v918 = v917 + 7;
  v919 = 0;
  v920 = (unsigned __int8 *)&unk_1800C1F22;
  v921 = 0;
  v922 = 0;
  v2 = 103LL;
  v923 = -1;
  do
  {
    v924 = *(v920 - 1) | (*(v920 - 2) << 8);
    v925 = v920[2] << 8;
    v926 = *v920;
    v920 += 8;
    v927 = *(v920 - 7) | ((v926 | (v924 << 8)) << 8);
    v928 = v927 ^ v922;
    v929 = *(v920 - 3) | ((*(v920 - 4) | ((*(v920 - 5) | v925) << 8)) << 8);
    v930 = v929 ^ v921 ^ v928 ^ 0xAC987321;
    v931 = (__ROR4__(v930, 22) + 4991 * __ROR4__(v930 + 1419157410, 27)) ^ v928;
    v932 = (43881 * __ROR4__(v931 + 133239679, 9) - __ROR4__(v931, 30)) ^ v930;
    v933 = (24670 * v932 - (v932 >> 13) - 123127970) ^ v931;
    v934 = (2033 * __ROR4__(v933 ^ 0xAB69, 26) - __ROR4__(v933, 30)) ^ v932;
    v935 = (133239679 - (v934 ^ 0xAB69605E)) ^ v933;
    v936 = (43881 * (v935 ^ 0x137F)) ^ __ROR4__(v935, 6) ^ v934;
    v937 = (__ROR4__(v936, 30) + 24670 * __ROR4__(v936 + 133239679, 15)) ^ v935;
    v938 = (2033 * __ROR4__(v937 + 1419157410, 14) - __ROR4__(v937, 24)) ^ v936;
    v939 = __ROR4__(v938, 10) ^ (4991 * __ROR4__(v938 ^ 0xAB69605E, 12)) ^ v937;
    v940 = v938 ^ (v939 >> 10) ^ (43881 * (v939 ^ 0x7F1));
    v941 = (2033 * (__ROR4__(~v940, 5) + 24670)) ^ v939;
    v942 = v940 ^ (v941 - 2033) ^ 0xAB69605E;
    v943 = ((v942 >> 2) + 4991 * __ROR4__(v940 ^ (v941 - 2033) ^ 0xAB6967AF, 30)) ^ v941;
    v944 = (__ROR4__(v943, 25) + 43881 * __ROR4__(v943 - 133239679, 6)) ^ v942;
    v945 = (24670 * (v944 ^ 0x137F) + __ROR4__(v944, 9)) ^ v943;
    v946 = (__ROR4__(v945, 25) + 2033 * __ROR4__(v945 ^ 0xAB69, 27)) ^ v944;
    v947 = v945 ^ v946 ^ 0xAC987321;
    v948 = (4991 * __ROR4__(v947, 3) - 219010071) ^ v946;
    v949 = (24670 * __ROR4__(v948 - 133239679, 1) - __ROR4__(v948, 6)) ^ v947;
    v950 = (__ROR4__(v949, 18) + 2033 * __ROR4__(v949 - 1419157410, 29)) ^ v948;
    v951 = (4991 * __ROR4__(v950 - 1419157410, 17) - __ROR4__(v950, 14)) ^ v949;
    v952 = (v951 >> 3) ^ (43881 * (v951 ^ 0x605E)) ^ v950;
    v953 = 24670 * __ROR4__(v952 ^ 0x7F1137F, 28);
    v954 = __ROR4__(v952, 30);
    v921 = v923 ^ v952;
    v923 = v929;
    v922 = v919 ^ v951 ^ v954 ^ v953;
    *(v918 - 4) = v922;
    *v918 = v921;
    v918 += 8;
    v919 = v927;
    *(v918 - 13) = BYTE1(v922);
    *(v918 - 9) = BYTE1(v921);
    *(v918 - 14) = (unsigned __int16)(v922 >> 8) >> 8;
    *(v918 - 10) = (unsigned __int16)(v921 >> 8) >> 8;
    *(v918 - 15) = __ROR4__((((v922 >> 8) | (v922 << 24)) >> 8) | (((v922 >> 8) | (v922 << 24)) << 24), 8);
    *(v918 - 11) = __ROR4__((((v921 >> 8) | (v921 << 24)) >> 8) | (((v921 >> 8) | (v921 << 24)) << 24), 8);
    --v2;
  }
  while ( v2 );
  v955 = 0;
  v87 = v1663;
  v956 = 0LL;
  v957 = v1657;
  do
  {
    v955 ^= *((_BYTE *)v1657 + v956++);
  }
  while ( v956 < 0x338 );
  if ( v955 != 64LL )
  {
    MemoryFree(v1657);
    goto LABEL_1167;
  }
  *((_BYTE *)v1657 + 823) = 0;
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  while ( 2 )
  {
    if ( *(_BYTE *)v957 )
    {
      v1033 = v957;
      v1034 = -1LL;
      do
      {
        ++v1034;
      }
      while ( v957[v1034] );
      v1035 = &v957[v1034];
      v1036 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1557;
      if ( !GetModuleHandleExW(0, v1033, (HMODULE *)v1036) )
      {
        v1037 = -1073741702;
        goto LABEL_1272;
      }
      v1037 = 0;
      v1618 = 0;
      if ( **(_WORD **)v1036 == 23117
        && (v1038 = *(int *)(*(_QWORD *)v1036 + 60LL), (unsigned int)v1038 < 0x10000000)
        && (v1039 = *(_QWORD *)v1036 + v1038, v1039 >= *(_QWORD *)v1036)
        && *(_DWORD *)v1039 == 17744 )
      {
        if ( ((*(_WORD *)(v1039 + 24) - 267) & 0xFEFF) != 0 )
        {
          v1037 = -1073741811;
          goto LABEL_1259;
        }
        *(_QWORD *)(v1036 + 12) = *(_QWORD *)(v1039 + 136);
        *((_DWORD *)v1036 + 2) = *(_DWORD *)(v1039 + 80);
      }
      else
      {
        v1037 = -1073741701;
LABEL_1259:
        v1618 = v1037;
      }
      v1040 = *(_DWORD *)(v1035 + 1);
      v1041 = 0;
      v1611 = v1040;
      v957 = v1035 + 3;
      while ( 1 )
      {
        v1595 = v1041;
        if ( v1041 >= v1040 )
        {
          break;
        }
        v1042 = (const CHAR *)v957;
        v1043 = -1LL;
        do
        {
          ++v1043;
        }
        while ( *((_BYTE *)v957 + v1043) );
        v957 = (WCHAR *)((char *)v957 + v1043 + 1);
        if ( v1037 >= 0 )
        {
          v1044 = (void **)GetProcAddress(*(HMODULE *)v1036, v1042);
          if ( !v1044 )
          {
            goto LABEL_1272;
          }
          (&WARBIRD::g_FuncAddress)[v1450] = v1044;
          v1040 = v1611;
        }
        ++v1450;
        v1041 = v1595 + 1;
      }
      ++v1557;
      continue;
    }
    break;
  }
  v1037 = v1618;
LABEL_1272:
  if ( v1657 )
  {
    v1045 = GetProcessHeap();
    HeapFree(v1045, 0, v1657);
  }
  if ( v1037 >= 0 )
  {
    v916 = g_WarbirdSecureFunctionsRefCount;
    v915 = v1500;
    goto LABEL_1276;
  }
LABEL_1167:
  v915 = v1500;
LABEL_1168:
  v958 = 4LL;
  v959 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  do
  {
    if ( *v959 )
    {
      FreeLibrary(*v959);
    }
    v959 += 3;
    --v958;
  }
  while ( v958 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  v960 = 2LL;
  v961 = &WARBIRD::g_FuncAddress;
  v962 = off_1800A91A0;
  do
  {
    v963 = *((_OWORD *)v962 + 1);
    *(_OWORD *)v961 = *(_OWORD *)v962;
    v964 = *((_OWORD *)v962 + 2);
    *((_OWORD *)v961 + 1) = v963;
    v965 = *((_OWORD *)v962 + 3);
    *((_OWORD *)v961 + 2) = v964;
    v966 = *((_OWORD *)v962 + 4);
    *((_OWORD *)v961 + 3) = v965;
    v967 = *((_OWORD *)v962 + 5);
    *((_OWORD *)v961 + 4) = v966;
    v968 = *((_OWORD *)v962 + 6);
    *((_OWORD *)v961 + 5) = v967;
    v969 = *((_OWORD *)v962 + 7);
    v962 += 16;
    *((_OWORD *)v961 + 6) = v968;
    v961 += 16;
    *((_OWORD *)v961 - 1) = v969;
    --v960;
  }
  while ( v960 );
  v970 = *((_OWORD *)v962 + 1);
  *(_OWORD *)v961 = *(_OWORD *)v962;
  v971 = *((_OWORD *)v962 + 2);
  *((_OWORD *)v961 + 1) = v970;
  v972 = *((_OWORD *)v962 + 3);
  *((_OWORD *)v961 + 2) = v971;
  v973 = *((_OWORD *)v962 + 4);
  *((_OWORD *)v961 + 3) = v972;
  v974 = *((_OWORD *)v962 + 5);
  *((_OWORD *)v961 + 4) = v973;
  v975 = *((_OWORD *)v962 + 6);
  *((_OWORD *)v961 + 5) = v974;
  *((_OWORD *)v961 + 6) = v975;
LABEL_1277:
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v1046 = 4LL;
  LODWORD(v1902) = v1401;
  LODWORD(v1899) = v915;
  v1898 = 1;
  LODWORD(v1900) = -1721306479;
  DWORD2(v1899) = 1;
  LODWORD(v1901) = 1;
  DWORD2(v1900) = 1;
  DWORD2(v1901) = 1;
  ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1800E80D0)(0LL, 8225LL, 4LL, &v1898);
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v1047 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v1047 == 1 )
    {
      v1048 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v1048 )
        {
          FreeLibrary(*v1048);
        }
        v1048 += 3;
        --v1046;
      }
      while ( v1046 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v1049 = 2LL;
      v1050 = &WARBIRD::g_FuncAddress;
      v1051 = off_1800A91A0;
      do
      {
        v1052 = *((_OWORD *)v1051 + 1);
        *(_OWORD *)v1050 = *(_OWORD *)v1051;
        v1053 = *((_OWORD *)v1051 + 2);
        *((_OWORD *)v1050 + 1) = v1052;
        v1054 = *((_OWORD *)v1051 + 3);
        *((_OWORD *)v1050 + 2) = v1053;
        v1055 = *((_OWORD *)v1051 + 4);
        *((_OWORD *)v1050 + 3) = v1054;
        v1056 = *((_OWORD *)v1051 + 5);
        *((_OWORD *)v1050 + 4) = v1055;
        v1057 = *((_OWORD *)v1051 + 6);
        *((_OWORD *)v1050 + 5) = v1056;
        v1058 = *((_OWORD *)v1051 + 7);
        v1051 += 16;
        *((_OWORD *)v1050 + 6) = v1057;
        v1050 += 16;
        *((_OWORD *)v1050 - 1) = v1058;
        --v1049;
      }
      while ( v1049 );
      v1059 = *((_OWORD *)v1051 + 1);
      *(_OWORD *)v1050 = *(_OWORD *)v1051;
      v1060 = *((_OWORD *)v1051 + 2);
      *((_OWORD *)v1050 + 1) = v1059;
      v1061 = *((_OWORD *)v1051 + 3);
      *((_OWORD *)v1050 + 2) = v1060;
      v1062 = *((_OWORD *)v1051 + 4);
      *((_OWORD *)v1050 + 3) = v1061;
      v1063 = *((_OWORD *)v1051 + 5);
      *((_OWORD *)v1050 + 4) = v1062;
      v1064 = *((_OWORD *)v1051 + 6);
      *((_OWORD *)v1050 + 5) = v1063;
      *((_OWORD *)v1050 + 6) = v1064;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  off_1800E8160[0](0LL, (int)lpMemt);
LABEL_1289:
  SH<void *,SH_HANDLE>::Reset(&v1754);
  *(_OWORD *)v1796 = 0LL;
  v310 = 0LL;
  *(_OWORD *)v1797 = 0LL;
  v1065 = GetProcessHeap();
  v305 = HeapAlloc(v1065, 8u, 0xA0uLL);
  if ( !v305 )
  {
    v305 = 0LL;
    goto LABEL_316;
  }
  *v305 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v305[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v305[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v305[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v305[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v305[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v305[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v305[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v305[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v305[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v1066 = GetProcessHeap();
  v310 = (WCHAR *)HeapAlloc(v1066, 8u, 8uLL);
  if ( !v310 )
  {
    v310 = 0LL;
    goto LABEL_316;
  }
  *(_QWORD *)v310 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  lpMemu = (LPVOID)__rdtsc();
  v1696 = 0;
  v1697 = 0;
  if ( RtlUIntAdd(4u, 4u, &v1697) < 0 )
  {
    goto LABEL_316;
  }
  if ( RtlUIntAdd(0, v1697, &v1696) < 0 )
  {
    goto LABEL_316;
  }
  v1698 = 0;
  if ( RtlUIntAdd(v311, 0xA0u, &v1698) < 0 )
  {
    goto LABEL_316;
  }
  v312 = RtlUIntAdd(v1696, v1698, &v1696);
  if ( (v315 | v312) < 0 )
  {
    goto LABEL_316;
  }
  v1699 = 0;
  if ( RtlUIntAdd(v314, v313, &v1699) < 0 )
  {
    goto LABEL_316;
  }
  v316 = RtlUIntAdd(v1696, v1699, &v1696);
  if ( (v318 | v316) < 0 )
  {
    goto LABEL_316;
  }
  v1700 = 0;
  if ( RtlUIntAdd(v317, 8u, &v1700) < 0 )
  {
    goto LABEL_316;
  }
  v319 = RtlUIntAdd(v1696, v1700, &v1696);
  if ( (v320 | v319) < 0 )
  {
    goto LABEL_316;
  }
  v1796[1] = v1696;
  v321 = v1696;
  v322 = GetProcessHeap();
  v323 = HeapAlloc(v322, 8u, v321);
  if ( !v323 )
  {
    goto LABEL_316;
  }
  *(_QWORD *)&v1796[2] = v323;
  LODWORD(v1799[0]) = 0;
  v1796[0] = 0;
  v1798 = 0LL;
  v1767[1] = v323;
  v1660 = v310;
  v1505 = v305;
  if ( RtlULongLongAdd((ULONGLONG)v323, 4uLL, v1799) < 0
    || (unsigned __int64)(v1067 + 2) > *(_QWORD *)&v1796[2] + (unsigned __int64)v1796[1] )
  {
    goto LABEL_316;
  }
  v1069 = (UINT *)v1799[0];
  *v1067 = v1068;
  *v1069 = v1068;
  v1070 = ++v1796[0];
  LODWORD(v1800) = 0;
  v1799[1] = 0LL;
  if ( *(_QWORD *)&v1796[2] )
  {
    v1073 = *(UINT **)&v1796[2];
    v1074 = 0;
    v1768 = *(_QWORD *)&v1796[2];
    while ( v1074 < v1070 )
    {
      v1075 = *v1073;
      v1702 = 0;
      if ( RtlUIntAdd(4u, v1075, &v1702) < 0 || RtlULongLongAdd(v1076, v1702, &v1768) < 0 )
      {
        goto LABEL_316;
      }
      v1073 = (UINT *)v1768;
      v1074 = v1077 + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v1073, 4uLL, (ULONGLONG *)&v1800) >= 0
      && (unsigned __int64)(v1078 + 41) <= *(_QWORD *)&v1796[2] + (unsigned __int64)v1796[1] )
    {
      *v1078 = 160;
      memcpy_0(v1800, v305, 0xA0uLL);
      v1072 = 4;
      v1071 = 1;
      goto LABEL_1307;
    }
    goto LABEL_316;
  }
  v1701 = 0;
  if ( RtlUIntAdd(v1068, 0xA0u, &v1701) < 0 || RtlUIntAdd(v1796[1], v1701, &v1796[1]) < 0 )
  {
    goto LABEL_316;
  }
LABEL_1307:
  v1079 = v1071 + v1796[0];
  LODWORD(v1785[0]) = 0;
  v1796[0] += v1071;
  v1784 = 0LL;
  if ( *(_QWORD *)&v1796[2] )
  {
    v1082 = *(UINT **)&v1796[2];
    v1083 = 0;
    v1769 = *(_QWORD *)&v1796[2];
    while ( v1083 < v1079 )
    {
      v1084 = *v1082;
      v1704 = 0;
      if ( RtlUIntAdd(4u, v1084, &v1704) < 0 || RtlULongLongAdd(v1085, v1704, &v1769) < 0 )
      {
        goto LABEL_316;
      }
      v1082 = (UINT *)v1769;
      v1083 = v1086 + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v1082, 4uLL, (ULONGLONG *)v1785) >= 0
      && (unsigned __int64)v1088 + v1087 + 4 <= *(_QWORD *)&v1796[2] + (unsigned __int64)v1796[1] )
    {
      *v1088 = v1087;
      memcpy_0(v1785[0], v310, v1087);
      v1081 = 4LL;
      v1080 = 1;
      goto LABEL_1319;
    }
    goto LABEL_316;
  }
  v1703 = 0;
  if ( RtlUIntAdd(v1072, 8u, &v1703) < 0 || RtlUIntAdd(v1796[1], v1703, &v1796[1]) < 0 )
  {
    goto LABEL_316;
  }
LABEL_1319:
  v1089 = v1080 + v1796[0];
  LODWORD(v1786) = 0;
  v1796[0] += v1080;
  v1785[1] = 0LL;
  if ( *(_QWORD *)&v1796[2] )
  {
    v1092 = *(UINT **)&v1796[2];
    v1093 = 0;
    v1770 = *(_QWORD *)&v1796[2];
    while ( v1093 < v1089 )
    {
      v1094 = *v1092;
      v1706 = 0;
      if ( RtlUIntAdd(v1081, v1094, &v1706) < 0 || RtlULongLongAdd(v1095, v1706, &v1770) < 0 )
      {
        goto LABEL_316;
      }
      v1092 = (UINT *)v1770;
      v1093 = v1096 + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v1092, v1081, (ULONGLONG *)&v1786) >= 0
      && (unsigned __int64)(v1097 + 3) <= *(_QWORD *)&v1796[2] + (unsigned __int64)v1796[1] )
    {
      v1098 = v1786;
      *v1097 = 8;
      *v1098 = lpMemu;
      ++v1796[0];
      goto LABEL_1331;
    }
    goto LABEL_316;
  }
  v1705 = 0;
  if ( RtlUIntAdd(v1081, 8u, &v1705) < 0 || RtlUIntAdd(v1796[1], v1705, &v1796[1]) < 0 )
  {
    goto LABEL_316;
  }
  v1796[0] += v1090;
LABEL_1331:
  v1718 = 0;
  if ( RtlUIntAdd(v1091, v1091, &v1718) < 0 )
  {
    goto LABEL_316;
  }
  v1100 = v1718;
  v1708 = v1718;
  v1709 = 0;
  if ( RtlUIntAdd(v1099, 8u, &v1709) < 0 || RtlUIntAdd(v1100, v1709, &v1708) < 0 )
  {
    goto LABEL_316;
  }
  v1405 = v1708;
  lpMemv = 0LL;
  v1454 = 0;
  Srce = 0LL;
  Sizeh = 0LL;
  v1621 = 0;
  v1499 = 0LL;
  v1473 = 0LL;
  lpModuleNamei = 0LL;
  v1550 = __rdtsc();
  v1710 = 8;
  v1101 = RtlUIntAdd(8u, v1796[1], &v1710);
  if ( v1101 >= 0 )
  {
    v1103 = (v1710 + 7) & 0xFFFFFFF8;
    if ( v1103 < v1710 )
    {
      goto LABEL_316;
    }
    v1710 = (v1710 + 7) & 0xFFFFFFF8;
    v1104 = v1103;
    v1105 = GetProcessHeap();
    v1106 = (unsigned __int8 *)HeapAlloc(v1105, 8u, v1104);
    v1506 = v1106;
    if ( v1106 )
    {
      v1771[0] = (ULONGLONG)v1106;
      *(_DWORD *)v1106 = v1796[0];
      v1107 = RtlULongLongAdd((ULONGLONG)v1106, 4uLL, v1771);
      v1661 = v1109;
      v1101 = v1107;
      if ( v1107 >= 0 )
      {
        v1110 = v1771[0];
        *(_DWORD *)v1771[0] = v1796[1];
        v1111 = RtlULongLongAdd(v1110, v1108, v1771);
        v1661 = v1112;
        v1101 = v1111;
        if ( v1111 >= 0 )
        {
          *(_QWORD *)((char *)v1112 + v1710 - 8) = v1550;
          memcpy_0((void *)v1771[0], *(const void **)&v1796[2], v1796[1]);
          v1102 = v1710;
          lpMemv = v1506;
          v1454 = v1710;
          goto LABEL_1343;
        }
      }
      v1113 = GetProcessHeap();
      HeapFree(v1113, 0, v1661);
    }
    else
    {
      v1101 = STATUS_NO_MEMORY;
    }
    v1102 = 0;
LABEL_1343:
    v1660 = v310;
    v1505 = v305;
  }
  v1114 = v1101 | 0x10000000;
  if ( v1114 < 0 )
  {
    goto LABEL_1414;
  }
  if ( !lpMemv )
  {
    goto LABEL_316;
  }
  if ( !v1102 || (v1537 = v1102 + 8, ullAddendi = MemoryAlloc(v1102 + 8LL), (v1115 = ullAddendi) == 0LL) )
  {
    v1206 = lpMemv;
    v1114 = -805306367;
    goto LABEL_1416;
  }
  v1116 = 0;
  v1381 = 0;
  v1117 = 0LL;
  if ( v1454 )
  {
    do
    {
      v1116 ^= lpMemv[v1117++];
    }
    while ( v1117 < v1454 );
    v1381 = v1116;
  }
  v1118 = -1;
  v1848 = 0xC81ECB17B1B54A58uLL;
  v1119 = lpMemv;
  v1612 = 0;
  v1120 = 0;
  v1121 = v1454 & 7;
  if ( (v1454 & 7) != 0 )
  {
    v1613 = 0;
    v1122 = 0;
    v1123 = 56;
    do
    {
      v1124 = *v1119++;
      if ( (unsigned int)v2 >= 4 )
      {
        v1125 = (v1124 << v1123) | v1613;
        v1613 = v1125;
      }
      else
      {
        v1125 = v1613;
        v1122 |= v1124 << (v1123 - 32);
      }
      LODWORD(v2) = v2 + 1;
      v1123 -= 8;
    }
    while ( (int)v2 < v1121 );
    v1120 = v1122 ^ 0xB17A307A;
    v1126 = v1125 ^ 0x42F6B18D;
    v1127 = v1122 ^ 0xB17A307A;
    v1128 = 0;
    v1129 = v1125 ^ 0x42F6B18D;
    v1130 = ullAddendi;
    do
    {
      v1612 = v1125;
      Srcf = v1130 + 1;
      v1596 = v1122;
      if ( v1128 >= 4 )
      {
        v1129 = (v1129 << 8) | HIBYTE(v1129);
        v1131 = v1129;
      }
      else
      {
        v1127 = (v1127 << 8) | HIBYTE(v1127);
        v1131 = v1127;
      }
      ++v1128;
      *v1130++ = v1131;
      v1125 = v1612;
    }
    while ( v1128 < v1121 );
    v1116 = v1381;
    v1115 = Srcf;
    v1505 = v305;
    v87 = v1663;
    LODWORD(v2) = 0;
    v1660 = v310;
    if ( (unsigned int)v1121 > 4 )
    {
      v1118 = v1126 >> (8 * (8 - v1121)) << (8 * (8 - v1121));
      goto LABEL_1364;
    }
    v1118 = 0;
    if ( (unsigned int)v1121 >= 4 )
    {
LABEL_1364:
      v1132 = v1596;
    }
    else
    {
      v1132 = v1596;
      v1120 = v1120 >> (8 * (4 - v1121)) << (8 * (4 - v1121));
    }
  }
  else
  {
    v1132 = 0;
  }
  if ( (unsigned __int64)v1454 >> 3 )
  {
    v1133 = v1612;
    v1134 = v1115 + 7;
    v1135 = WORD2(v1848);
    v1136 = v1119 + 2;
    v1604 = WORD1(v1848);
    v1521 = HIWORD(v1848);
    v1137 = (unsigned __int64)v1454 >> 3;
    do
    {
      v1138 = *(v1136 - 1) | (*(v1136 - 2) << 8);
      v1139 = v1136[2] << 8;
      v1140 = *v1136;
      v1136 += 8;
      v1141 = *(v1136 - 7) | ((v1140 | (v1138 << 8)) << 8);
      v1142 = *(v1136 - 3) | ((*(v1136 - 4) | ((*(v1136 - 5) | v1139) << 8)) << 8);
      v1143 = v1142 ^ v1118;
      v1144 = v1120 ^ v1141 ^ (v1143 - 19032);
      v1145 = __ROR4__(v1144, 15);
      v1146 = HIDWORD(v1848) ^ v1144;
      v1147 = (__ROR4__(v1146, 7) + WORD1(v1848) * v1145) ^ v1143;
      v1148 = (v1135 * __ROR4__(v1147 - 1313519016, 9) - __ROR4__(v1147, 10)) ^ v1146;
      v1149 = (__ROR4__(v1148, 27) + HIWORD(v1848) * __ROR4__(v1135 ^ v1148, 28)) ^ v1147;
      v1150 = (HIDWORD(v1848) - (v1149 ^ 0xB1B54A58)) ^ v1148;
      v1151 = (WORD1(v1848) * (v1150 - 19032) - (v1150 >> 6)) ^ v1149;
      v1152 = (19032 * (v1135 ^ __ROR4__(v1151, 15))) ^ v1150;
      v1153 = (v1135 * (HIWORD(v1848) + __ROR4__(~v1152, 3))) ^ v1151;
      v1154 = (v1153 - 19032 - HIDWORD(v1848)) ^ v1152;
      v1155 = (v1604 * (v1521 ^ v1154)) ^ __ROR4__(v1154, 10) ^ v1153;
      v1156 = __ROR4__(v1155, 3) ^ (v1135 * __ROR4__(v1155 ^ 0x4A58, 26)) ^ v1154;
      v1157 = (19032 * (__ROR4__(v1156, 15) - HIWORD(v1848))) ^ v1155;
      v1158 = (v1157 >> 15) ^ (19032 * ((8 * (v1157 - v1135)) | ((v1157 - v1135) >> 29))) ^ (v1157 >> 1) ^ (19032 * (HIWORD(v1848) ^ v1157)) ^ v1156;
      v1159 = (WORD1(v1848) * (v1158 - v1135) - (v1158 >> 13)) ^ v1157;
      v1160 = __ROR4__(v1159, 11) ^ (v1135 * __ROR4__(-1313519016 - v1159, 9)) ^ v1158;
      v1161 = (v1160 + 1313519016 - HIWORD(v1848)) ^ v1159;
      v1162 = (19032 * (v1604 ^ v1161) - __ROR4__(v1161, 7)) ^ v1160;
      v1163 = (WORD1(v1848) * __ROR4__(HIWORD(v1848) ^ v1162, 28) - __ROR4__(v1162, 16)) ^ v1161;
      v1164 = (__ROR4__(v1163, 4) + v1135 * __ROR4__(-1313519016 - v1163, 10)) ^ v1162;
      v1165 = __ROR4__(v1164, 9) ^ (HIWORD(v1848) * __ROR4__(v1164 + 1313519016, 4)) ^ v1163;
      v1166 = (19032 * __ROR4__(HIDWORD(v1848) ^ v1165, 24) - __ROR4__(v1165, 30)) ^ v1164;
      v1167 = (WORD1(v1848) * __ROR4__(HIDWORD(v1848) - v1166, 11) - __ROR4__(v1166, 12)) ^ v1165;
      v1168 = (v1167 >> 8) ^ (v1135 * (WORD1(v1848) ^ v1167)) ^ v1166;
      v1120 = v1132 ^ v1168;
      v1169 = HIDWORD(v1848) ^ v1168 ^ 0xB1B54A58;
      *(v1134 - 4) = v1120;
      v1118 = v1133 ^ v1169 ^ v1167;
      *v1134 = v1118;
      v1134 += 8;
      *(v1134 - 13) = BYTE1(v1120);
      v1133 = v1142;
      *(v1134 - 9) = BYTE1(v1118);
      v1132 = v1141;
      *(v1134 - 14) = (unsigned __int16)(v1120 >> 8) >> 8;
      *(v1134 - 10) = (unsigned __int16)(v1118 >> 8) >> 8;
      *(v1134 - 15) = __ROR4__((((v1120 >> 8) | (v1120 << 24)) >> 8) | (((v1120 >> 8) | (v1120 << 24)) << 24), 8);
      *(v1134 - 11) = __ROR4__((((v1118 >> 8) | (v1118 << 24)) >> 8) | (((v1118 >> 8) | (v1118 << 24)) << 24), 8);
      --v1137;
    }
    while ( v1137 );
    v1116 = v1381;
    v87 = v1663;
    LODWORD(v2) = 0;
    v310 = (WCHAR *)v1660;
    v305 = v1505;
  }
  *(_QWORD *)&ullAddendi[v1454] = v1116;
  v1170 = GetProcessHeap();
  v1171 = HeapAlloc(v1170, 8u, 0x30uLL);
  v1172 = 0LL;
  if ( v1171 )
  {
    v1172 = v1171;
  }
  v1173 = v1171 == 0LL ? 0xC0000017 : 0;
  if ( v1171 )
  {
    *(_DWORD *)v1172 = v1537;
    v1174 = GetProcessHeap();
    v1175 = HeapAlloc(v1174, 8u, v1537);
    if ( v1175 )
    {
      v1172[1] = v1175;
      memcpy_0(v1175, ullAddendi, v1537);
      *((_DWORD *)v1172 + 4) = 160;
      v1176 = GetProcessHeap();
      v1177 = HeapAlloc(v1176, 8u, 0xA0uLL);
      if ( v1177 )
      {
        v1172[3] = v1177;
        *v1177 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
        v1177[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
        v1177[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
        v1177[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
        v1177[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
        v1177[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
        v1177[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
        v1177[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
        v1177[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
        v1177[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
        *((_DWORD *)v1172 + 8) = 8;
        v1178 = GetProcessHeap();
        v1179 = HeapAlloc(v1178, 8u, 8uLL);
        if ( !v1179 )
        {
          v1173 = -1073741801;
          goto LABEL_1376;
        }
        v1172[5] = v1179;
        v1173 = 0;
        *v1179 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
        v1184 = (unsigned int *)v1172;
LABEL_1386:
        v1185 = v1184;
        goto LABEL_1393;
      }
    }
    v1173 = -1073741801;
  }
LABEL_1376:
  if ( v1172 )
  {
    v1507 = (void *)v1172[1];
    if ( v1507 )
    {
      v1180 = GetProcessHeap();
      HeapFree(v1180, 0, v1507);
      v1172[1] = 0LL;
    }
    v1508 = (void *)v1172[3];
    if ( v1508 )
    {
      v1181 = GetProcessHeap();
      HeapFree(v1181, 0, v1508);
      v1172[3] = 0LL;
    }
    v1509 = (void *)v1172[5];
    if ( v1509 )
    {
      v1182 = GetProcessHeap();
      HeapFree(v1182, 0, v1509);
      v1172[5] = 0LL;
    }
    v1183 = GetProcessHeap();
    HeapFree(v1183, 0, v1172);
  }
  if ( v1173 >= 0 )
  {
    v1184 = 0LL;
    goto LABEL_1386;
  }
  v1185 = 0LL;
LABEL_1393:
  Srce = v1185;
  v1186 = GetProcessHeap();
  HeapFree(v1186, 0, ullAddendi);
  v1114 = v1173 | 0x10000000;
  if ( v1114 < 0 )
  {
    goto LABEL_1414;
  }
  v1187 = *v1185;
  v1711 = 0;
  v1712 = 4;
  v1188 = RtlUIntAdd(4u, v1187, &v1712);
  if ( v1188 < 0 )
  {
    goto LABEL_1410;
  }
  v1188 = RtlUIntAdd(v1712, v1189, &v1712);
  if ( v1188 < 0 )
  {
    goto LABEL_1410;
  }
  v1188 = RtlUIntAdd(v1712, v1185[4], &v1712);
  if ( v1188 < 0 )
  {
    goto LABEL_1410;
  }
  v1188 = RtlUIntAdd(v1712, v1190, &v1712);
  if ( v1188 < 0 )
  {
    goto LABEL_1410;
  }
  v1188 = RtlUIntAdd(v1712, v1185[8], &v1712);
  if ( v1188 < 0 )
  {
    goto LABEL_1410;
  }
  v1711 = v1712;
  v1191 = v1712;
  v1192 = GetProcessHeap();
  v1193 = HeapAlloc(v1192, 8u, v1191);
  v1597 = (SIZE_T)v1193;
  if ( !v1193 )
  {
    v1114 = -805306345;
    goto LABEL_1414;
  }
  v1772 = (ULONGLONG)v1193;
  *v1193 = *v1185;
  v1194 = RtlULongLongAdd((ULONGLONG)v1193, 4uLL, &v1772);
  v1605 = v1195;
  v1188 = v1194;
  if ( v1194 < 0 )
  {
    goto LABEL_1638;
  }
  memcpy_0((void *)v1772, *((const void **)v1185 + 1), *v1185);
  v1188 = RtlULongLongAdd(v1772, *v1185, &v1772);
  v1195 = (void *)v1597;
  v1605 = (void *)v1597;
  if ( v1188 < 0 )
  {
    goto LABEL_1638;
  }
  v1196 = v1772;
  *(_DWORD *)v1772 = v1185[4];
  v1197 = RtlULongLongAdd(v1196, 4uLL, &v1772);
  v1195 = v1198;
  v1188 = v1197;
  v1605 = v1198;
  if ( v1197 < 0 )
  {
    goto LABEL_1638;
  }
  memcpy_0((void *)v1772, *((const void **)v1185 + 3), v1185[4]);
  v1188 = RtlULongLongAdd(v1772, v1185[4], &v1772);
  v1195 = (void *)v1597;
  v1605 = (void *)v1597;
  if ( v1188 < 0 )
  {
    goto LABEL_1638;
  }
  v1199 = v1772;
  *(_DWORD *)v1772 = v1185[8];
  v1200 = RtlULongLongAdd(v1199, 4uLL, &v1772);
  v1195 = v1201;
  v1188 = v1200;
  v1605 = v1201;
  if ( v1200 < 0
    || (memcpy_0((void *)v1772, *((const void **)v1185 + 5), v1185[8]),
        v1188 = RtlULongLongAdd(v1772, v1185[8], &v1772),
        v1605 = (void *)v1597,
        v1195 = (void *)v1597,
        v1188 < 0) )
  {
LABEL_1638:
    if ( v1195 )
    {
      v1202 = GetProcessHeap();
      HeapFree(v1202, 0, v1605);
    }
  }
  else
  {
    Sizeh = (void *)v1597;
    v1621 = v1711;
  }
LABEL_1410:
  v1114 = v1188 | 0x10000000;
  if ( v1114 < 0 )
  {
    goto LABEL_1414;
  }
  v1713 = 8;
  v1203 = RtlUIntAdd(8u, v1405, &v1713);
  v1114 = v1203 | 0x10000000;
  if ( v1203 < 0 )
  {
    goto LABEL_1414;
  }
  v1714 = 0;
  v1205 = (v1713 + 7) & 0xFFFFFFF8;
  if ( v1205 < v1713 )
  {
    v1114 = -1073741675;
    goto LABEL_1414;
  }
  v1714 = (v1713 + 7) & 0xFFFFFFF8;
  Sizeh = v1204;
  Srce = v1185;
  v1114 = RtlUIntAdd(v1205, 8u, &v1714);
  if ( v1114 < 0 )
  {
LABEL_1449:
    v1206 = v1226;
    goto LABEL_1415;
  }
  v1227 = v1226;
  Srce = v1185;
  Sizeh = v1225;
  if ( !*(_QWORD *)&v1796[2] || (Srce = v1185, Sizeh = v1225, v1796[0] <= 1) )
  {
    v1114 = -1073741811;
    goto LABEL_1449;
  }
  v1228 = *(UINT **)&v1796[2];
  v1229 = 0;
  v1773 = *(_QWORD *)&v1796[2];
  v1662 = v310;
  v1510 = v305;
  lpMemv = v1227;
  while ( 1 )
  {
    v1406 = *v1228;
    if ( v1229 )
    {
      break;
    }
    v1114 = RtlULongLongAdd((ULONGLONG)v1228, 4uLL, &v1773);
    if ( v1114 < 0 )
    {
      goto LABEL_1414;
    }
    v1114 = RtlULongLongAdd(v1773, v1406, &v1773);
    if ( v1114 < 0 )
    {
      goto LABEL_1414;
    }
    v1228 = (UINT *)v1773;
    v1229 = v1230 + 1;
  }
  v1114 = RtlULongLongAdd((ULONGLONG)v1228, 4uLL, &v1773);
  if ( v1114 < 0 )
  {
    goto LABEL_1414;
  }
  Sizeh = v1231;
  if ( !*(_QWORD *)&v1796[2] || (Sizeh = v1231, v1796[0] <= 2) )
  {
    v1114 = -1073741811;
    goto LABEL_1414;
  }
  v1232 = *(unsigned int **)&v1796[2];
  v1233 = 0;
  v1774 = *(_QWORD *)&v1796[2];
  while ( v1233 < 2 )
  {
    v1455 = *v1232;
    v1114 = RtlULongLongAdd((ULONGLONG)v1232, 4uLL, &v1774);
    if ( v1114 < 0 )
    {
      goto LABEL_1414;
    }
    v1114 = RtlULongLongAdd(v1774, v1455, &v1774);
    if ( v1114 < 0 )
    {
      goto LABEL_1414;
    }
    v1232 = (unsigned int *)v1774;
    v1233 = v1234 + 1;
  }
  v1114 = RtlULongLongAdd((ULONGLONG)v1232, 4uLL, &v1774);
  if ( v1114 < 0 )
  {
    goto LABEL_1414;
  }
  Sizeh = v1235;
  v1715 = 4;
  v1114 = RtlUIntAdd(4u, v1714, &v1715);
  if ( v1114 < 0 )
  {
    goto LABEL_1414;
  }
  v1114 = RtlUIntAdd(v1715, v1236, &v1715);
  if ( v1114 < 0 )
  {
    goto LABEL_1414;
  }
  v1114 = RtlUIntAdd(v1715, v1406, &v1715);
  if ( v1114 < 0 )
  {
    goto LABEL_1414;
  }
  v1114 = RtlUIntAdd(v1715, 4u, &v1715);
  if ( v1114 < 0 )
  {
    goto LABEL_1414;
  }
  v1114 = RtlUIntAdd(v1715, v1237, &v1715);
  if ( v1114 < 0 )
  {
    goto LABEL_1414;
  }
  Sizeh = v1238;
  if ( v1715 > 0x400000 )
  {
    v1114 = -2147418113;
    goto LABEL_1414;
  }
  v1559 = v1715;
  v1239 = v1715;
  v1240 = GetProcessHeap();
  v1241 = (int *)HeapAlloc(v1240, 8u, v1239);
  v1242 = 0LL;
  if ( v1241 )
  {
    v1242 = v1241;
  }
  v1499 = v1242;
  v1114 = v1241 != 0LL ? 0x10000000 : -805306345;
  if ( !v1241 )
  {
    goto LABEL_1414;
  }
  hModule = 0LL;
  v1803 = 0LL;
  v1804 = 0LL;
  if ( !Sizeh || !v1242 )
  {
    v1114 = -2147024809;
    goto LABEL_1414;
  }
  LODWORD(v1804) = v1621;
  *(_QWORD *)((char *)&v1804 + 4) = v1559;
  *(_QWORD *)&v1803 = Sizeh;
  *((_QWORD *)&v1803 + 1) = v1242;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
    && (v1243 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
  {
    v1244 = v1243(134LL, &v1803);
    v1114 = v1244 | 0x10000000;
    if ( v1244 >= 0 )
    {
      v1245 = DWORD1(v1804);
      goto LABEL_1488;
    }
  }
  else
  {
    v1246 = GetLastError();
    v1114 = v1246;
    if ( v1246 > 0 )
    {
      v1114 = (unsigned __int16)v1246 | 0x80070000;
    }
    if ( v1114 >= 0 )
    {
      v1114 = -2147467259;
    }
  }
  if ( v1114 == -805306333 )
  {
    v1114 = -2147024774;
    goto LABEL_1414;
  }
  if ( v1114 < 0 )
  {
    goto LABEL_1414;
  }
  v1245 = v1559;
LABEL_1488:
  v1551 = 0LL;
  v1716 = 0;
  v1776 = (ULONGLONG)v1499;
  if ( v1245 < 4 )
  {
    goto LABEL_1513;
  }
  v1407 = *v1499;
  v1247 = RtlULongLongAdd((ULONGLONG)v1499, 4uLL, &v1776);
  if ( v1247 < 0 )
  {
    goto LABEL_1544;
  }
  v1247 = RtlUIntAdd(0, 4u, &v1716);
  if ( v1247 < 0 )
  {
    goto LABEL_1544;
  }
  if ( v1248 - v1716 < (unsigned int)v1249 )
  {
    goto LABEL_1513;
  }
  v1538 = (const void *)v1776;
  v1560 = v1249;
  v1247 = RtlULongLongAdd(v1776, (unsigned int)v1249, &v1776);
  if ( v1247 < 0 )
  {
    goto LABEL_1544;
  }
  v1247 = RtlUIntAdd(v1716, v1250, &v1716);
  if ( v1247 < 0 )
  {
    goto LABEL_1544;
  }
  if ( v1251 - v1716 < 4 )
  {
    goto LABEL_1513;
  }
  v1456 = *(_DWORD *)v1776;
  v1247 = RtlULongLongAdd(v1776, 4uLL, &v1776);
  if ( v1247 < 0 )
  {
    goto LABEL_1544;
  }
  v1247 = RtlUIntAdd(v1716, 4u, &v1716);
  if ( v1247 < 0 )
  {
    goto LABEL_1544;
  }
  if ( v1252 - v1716 < (unsigned int)v1253 )
  {
    goto LABEL_1513;
  }
  v1614 = (const void *)v1776;
  v1598 = v1253;
  v1247 = RtlULongLongAdd(v1776, (unsigned int)v1253, &v1776);
  if ( v1247 < 0 )
  {
    goto LABEL_1544;
  }
  v1247 = RtlUIntAdd(v1716, v1254, &v1716);
  if ( v1247 < 0 )
  {
    goto LABEL_1544;
  }
  if ( v1255 - v1716 < 4 )
  {
    goto LABEL_1513;
  }
  v1622 = *(_DWORD *)v1776;
  v1247 = RtlULongLongAdd(v1776, 4uLL, &v1776);
  if ( v1247 < 0 )
  {
    goto LABEL_1544;
  }
  v1247 = RtlUIntAdd(v1716, 4u, &v1716);
  if ( v1247 < 0 )
  {
    goto LABEL_1544;
  }
  if ( v1256 - v1716 < v1257 )
  {
    goto LABEL_1513;
  }
  v1247 = RtlUIntAdd(v1716, v1257, &v1716);
  if ( v1247 < 0 )
  {
    goto LABEL_1544;
  }
  if ( v1258 != v1716 || (unsigned int)(v1407 + v1259 + v1260) + 12LL != v1258 )
  {
LABEL_1513:
    v1114 = -805306306;
    goto LABEL_1414;
  }
  v1261 = GetProcessHeap();
  v1262 = HeapAlloc(v1261, 8u, 0x30uLL);
  v1263 = 0LL;
  if ( v1262 )
  {
    v1263 = v1262;
  }
  v1606 = v1263;
  v1247 = v1262 == 0LL ? 0xC0000017 : 0;
  if ( !v1262 )
  {
    goto LABEL_1523;
  }
  if ( v1538 )
  {
    *(_DWORD *)v1263 = v1407;
    v1264 = GetProcessHeap();
    v1265 = HeapAlloc(v1264, 8u, v1560);
    if ( v1265 )
    {
      v1606[1] = v1265;
      v1247 = 0;
      memcpy_0(v1265, v1538, v1560);
      v1263 = v1606;
      Srce = v1185;
      v1662 = v310;
      v1510 = v305;
      goto LABEL_1515;
    }
LABEL_1522:
    v1247 = STATUS_NO_MEMORY;
LABEL_1523:
    v1270 = v1606;
    if ( v1606 )
    {
      v1474 = (void *)v1606[1];
      if ( v1474 )
      {
        v1271 = GetProcessHeap();
        HeapFree(v1271, 0, v1474);
        v1270 = v1606;
        v1606[1] = 0LL;
      }
      v1475 = (void *)v1270[3];
      if ( v1475 )
      {
        v1272 = GetProcessHeap();
        HeapFree(v1272, 0, v1475);
        v1270 = v1606;
        v1606[3] = 0LL;
      }
      v1476 = (void *)v1270[5];
      if ( v1476 )
      {
        v1273 = GetProcessHeap();
        HeapFree(v1273, 0, v1476);
        v1606[5] = 0LL;
      }
      v1274 = GetProcessHeap();
      HeapFree(v1274, 0, v1606);
    }
    v1275 = 0LL;
  }
  else
  {
    *(_DWORD *)v1263 = 0;
    v1263[1] = 0LL;
LABEL_1515:
    if ( v1614 )
    {
      *((_DWORD *)v1263 + 4) = v1456;
      v1266 = GetProcessHeap();
      v1267 = HeapAlloc(v1266, 8u, v1598);
      if ( !v1267 )
      {
        goto LABEL_1522;
      }
      v1606[3] = v1267;
      v1247 = 0;
      memcpy_0(v1267, v1614, v1598);
      v1263 = v1606;
      Srce = v1185;
      v1662 = v310;
      v1510 = v305;
    }
    else
    {
      *((_DWORD *)v1263 + 4) = 0;
      v1263[3] = 0LL;
    }
    if ( v1776 )
    {
      *((_DWORD *)v1263 + 8) = v1622;
      v1268 = GetProcessHeap();
      v1269 = HeapAlloc(v1268, 8u, v1622);
      if ( !v1269 )
      {
        goto LABEL_1522;
      }
      v1606[5] = v1269;
      v1247 = 0;
      memcpy_0(v1269, (const void *)v1776, v1622);
      v1263 = v1606;
      Srce = v1185;
      v1662 = v310;
      v1510 = v305;
    }
    else
    {
      *((_DWORD *)v1263 + 8) = 0;
      v1263[5] = 0LL;
    }
    v1275 = (unsigned int *)v1263;
    v1551 = (unsigned int *)v1263;
  }
  if ( v1247 >= 0 )
  {
    v1276 = v1275;
    v1473 = v1275;
    goto LABEL_1545;
  }
  v1473 = 0LL;
  v1276 = 0LL;
  if ( v1275 )
  {
    v1477 = (void *)*((_QWORD *)v1275 + 1);
    if ( v1477 )
    {
      v1277 = GetProcessHeap();
      HeapFree(v1277, 0, v1477);
      v1275 = v1551;
      *((_QWORD *)v1551 + 1) = 0LL;
    }
    v1478 = (void *)*((_QWORD *)v1275 + 3);
    if ( v1478 )
    {
      v1278 = GetProcessHeap();
      HeapFree(v1278, 0, v1478);
      v1275 = v1551;
      *((_QWORD *)v1551 + 3) = 0LL;
    }
    v1479 = (void *)*((_QWORD *)v1275 + 5);
    if ( v1479 )
    {
      v1279 = GetProcessHeap();
      HeapFree(v1279, 0, v1479);
      *((_QWORD *)v1551 + 5) = 0LL;
    }
    v1280 = GetProcessHeap();
    HeapFree(v1280, 0, v1551);
    v1473 = 0LL;
LABEL_1544:
    v1276 = 0LL;
  }
LABEL_1545:
  v1114 = v1247 | 0x10000000;
  if ( v1114 < 0 )
  {
LABEL_1414:
    v1206 = lpMemv;
    goto LABEL_1415;
  }
  if ( !v1276 || (v1552 = *((_QWORD *)v1276 + 1)) == 0 || !*v1276 )
  {
    v1114 = -805306355;
    goto LABEL_1414;
  }
  v1281 = *v1276 - 8LL;
  v1539 = v1281;
  lpModuleNamej = (LPCWSTR)MemoryAlloc(v1281);
  v1282 = (WCHAR *)lpModuleNamej;
  if ( !lpModuleNamej )
  {
    goto LABEL_1579;
  }
  v1283 = (unsigned __int8 *)v1552;
  v1284 = v1473;
  v1285 = 0;
  v1286 = lpModuleNamej;
  v1850 = 0x7F1137FAB69605ELL;
  v1561 = v1552;
  v1623 = (WCHAR *)lpModuleNamej;
  v1287 = v1281 & 7;
  if ( (v1281 & 7) == 0 )
  {
    v1409 = 0;
    v1293 = 0;
    v1458 = 0;
    goto LABEL_1571;
  }
  v1667 = 0;
  v1288 = 0;
  if ( !v1287 )
  {
    v1293 = 154101157;
    v1409 = 0;
    v1667 = 0;
    v1458 = 0;
LABEL_1568:
    v1293 = v1293 >> (8 * (4 - v1287)) << (8 * (4 - v1287));
LABEL_1569:
    v1286 = v1623;
    goto LABEL_1571;
  }
  v1289 = lpMemv;
  do
  {
    v1290 = *v1283++;
    v1408 = v1290;
    if ( (unsigned int)v2 >= 4 )
    {
      v1291 = (v1290 << v1668) | v1667;
      v1667 |= v1408 << v1668;
    }
    else
    {
      v1288 |= v1290 << (v1668 - 32);
      v1291 = v1667;
    }
    v1668 -= 8;
    LODWORD(v2) = v2 + 1;
  }
  while ( (int)v2 < v1287 );
  v1292 = v1283;
  v1293 = v1288 ^ 0x92F65A5;
  v1294 = v1288 ^ 0x92F65A5;
  v1295 = v1288;
  v1296 = v1291 ^ 0x699A899C;
  v1286 = lpModuleNamej;
  v1297 = 0;
  v1298 = v1296;
  do
  {
    lpMemv = v1289;
    *(_QWORD *)v1457 = (char *)v1286 + 1;
    if ( v1297 >= 4 )
    {
      v1298 = (v1298 << 8) | HIBYTE(v1298);
      v1299 = v1298;
    }
    else
    {
      v1294 = (v1294 << 8) | HIBYTE(v1294);
      v1299 = v1294;
    }
    ++v1297;
    *(_BYTE *)v1623 = v1299;
    v1286 = (LPCWSTR)((char *)v1286 + 1);
    v1289 = lpMemv;
    v1623 = *(WCHAR **)v1457;
  }
  while ( v1297 < v1287 );
  v87 = v1663;
  v1282 = (WCHAR *)lpModuleNamej;
  v1409 = v1295;
  v1285 = 0;
  v1561 = (SIZE_T)v1292;
  LODWORD(v2) = 0;
  Srce = v1185;
  v1510 = v305;
  v1662 = v310;
  v1623 = *(WCHAR **)v1457;
  if ( (unsigned int)v1287 > 4 )
  {
    v1458 = v1296 >> (8 * (8 - v1287)) << (8 * (8 - v1287));
    goto LABEL_1569;
  }
  v1458 = 0;
  if ( (unsigned int)v1287 < 4 )
  {
    goto LABEL_1568;
  }
LABEL_1571:
  v1300 = v1539;
  if ( v1539 >> 3 )
  {
    v1301 = (char *)v1286 + 7;
    v1302 = HIDWORD(v1850);
    v1303 = (unsigned __int8 *)(v1561 + 2);
    v1304 = WORD1(v1850);
    v1305 = v1539 >> 3;
    v1306 = v1409;
    v1307 = v1458;
    v1308 = WORD2(v1850);
    do
    {
      v1309 = *(v1303 - 1) | (*(v1303 - 2) << 8);
      v1310 = v1303[2] << 8;
      v1311 = *v1303;
      v1303 += 8;
      v1312 = *(v1303 - 7) | ((v1311 | (v1309 << 8)) << 8);
      v1313 = v1312 ^ v1293;
      v1314 = *(v1303 - 3) | ((*(v1303 - 4) | ((*(v1303 - 5) | v1310) << 8)) << 8);
      v1315 = v1313 ^ v1302 ^ 0xAB69605E ^ v1314 ^ v1307;
      v1316 = (__ROR4__(v1315, 22) + v1308 * __ROR4__(v1315 + 1419157410, 27)) ^ v1313;
      v1317 = (v1304 * __ROR4__(v1316 + v1302, 9) - __ROR4__(v1316, 30)) ^ v1315;
      v1318 = (24670 * (v1317 - v1308) - (v1317 >> 13)) ^ v1316;
      v1319 = (HIWORD(v1850) * __ROR4__(v1318 ^ v1304, 26) - __ROR4__(v1318, 30)) ^ v1317;
      v1320 = (v1302 - (v1319 ^ 0xAB69605E)) ^ v1318;
      v1321 = (v1304 * (v1320 ^ v1308)) ^ __ROR4__(v1320, 6) ^ v1319;
      v1322 = (__ROR4__(v1321, 30) + 24670 * __ROR4__(v1321 + v1302, 15)) ^ v1320;
      v1323 = (HIWORD(v1850) * __ROR4__(v1322 + 1419157410, 14) - __ROR4__(v1322, 24)) ^ v1321;
      v1324 = __ROR4__(v1323, 10) ^ (v1308 * __ROR4__(v1323 ^ 0xAB69605E, 12)) ^ v1322;
      v1325 = (v1324 >> 10) ^ (v1304 * (v1324 ^ HIWORD(v1850))) ^ v1323;
      v1326 = (HIWORD(v1850) * (__ROR4__(~v1325, 5) + 24670)) ^ v1324;
      v1327 = (v1326 - HIWORD(v1850)) ^ 0xAB69605E ^ v1325;
      v1328 = ((v1327 >> 2) + v1308 * __ROR4__(v1327 ^ HIWORD(v1850), 30)) ^ v1326;
      v1329 = (__ROR4__(v1328, 25) + v1304 * __ROR4__(v1328 - v1302, 6)) ^ v1327;
      v1330 = (24670 * (v1329 ^ v1308) + __ROR4__(v1329, 9)) ^ v1328;
      v1331 = (__ROR4__(v1330, 25) + HIWORD(v1850) * __ROR4__(v1330 ^ v1304, 27)) ^ v1329;
      v1332 = v1302 ^ v1330 ^ v1331 ^ 0xAB69605E;
      v1333 = (v1308 * (__ROR4__(v1332, 3) - WORD1(v1850))) ^ v1331;
      v1334 = (24670 * __ROR4__(v1333 - v1302, 1) - __ROR4__(v1333, 6)) ^ v1332;
      v1335 = (__ROR4__(v1334, 18) + HIWORD(v1850) * __ROR4__(v1334 - 1419157410, 29)) ^ v1333;
      v1336 = (v1308 * __ROR4__(v1335 - 1419157410, 17) - __ROR4__(v1335, 14)) ^ v1334;
      v1337 = (v1336 >> 3) ^ (WORD1(v1850) * (v1336 ^ 0x605E)) ^ v1335;
      v1307 = v1667 ^ v1337;
      v1667 = v1314;
      v1338 = v1306 ^ v1336 ^ __ROR4__(v1337, 30) ^ (24670 * __ROR4__(v1302 ^ v1337, 28));
      *(v1301 - 4) = v1338;
      *v1301 = v1307;
      v1301 += 8;
      v1410 = v1338;
      v1306 = v1312;
      *(v1301 - 13) = BYTE1(v1338);
      *(v1301 - 9) = BYTE1(v1307);
      v1339 = (((v1338 >> 8) | (v1338 << 24)) >> 8) | (((v1338 >> 8) | (v1338 << 24)) << 24);
      *(v1301 - 14) = v1339;
      v1304 = WORD1(v1850);
      *(v1301 - 10) = (unsigned __int16)(v1307 >> 8) >> 8;
      *(v1301 - 15) = __ROR4__(v1339, 8);
      v1293 = v1410;
      *(v1301 - 11) = __ROR4__((((v1307 >> 8) | (v1307 << 24)) >> 8) | (((v1307 >> 8) | (v1307 << 24)) << 24), 8);
      --v1305;
    }
    while ( v1305 );
    v1285 = 0;
    LODWORD(v2) = 0;
    v87 = v1663;
    v310 = (WCHAR *)v1662;
    v305 = v1510;
    v1185 = Srce;
    v1284 = v1473;
    v1282 = (WCHAR *)lpModuleNamej;
    v1300 = v1539;
  }
  for ( jj = 0LL; jj < v1300; ++jj )
  {
    v1285 ^= *((_BYTE *)v1282 + jj);
  }
  v1341 = v1185;
  v1342 = v1284;
  Srce = v1185;
  v1473 = v1284;
  if ( v1285 != *(_QWORD *)(v1300 + v1552) )
  {
    MemoryFree(v1282);
LABEL_1579:
    v1114 = -805306367;
    lpModuleNamei = 0LL;
    goto LABEL_1414;
  }
  v1717 = 0;
  v1777 = (ULONGLONG)v1282;
  if ( (unsigned int)v1300 < 4 )
  {
    v1206 = lpMemv;
    goto LABEL_1582;
  }
  v1411 = *(_DWORD *)v1282;
  v1206 = lpMemv;
  v1343 = RtlULongLongAdd((ULONGLONG)v1282, 4uLL, &v1777);
  lpModuleNamei = v1344;
  v1473 = v1345;
  Srce = v1341;
  if ( v1343 < 0 )
  {
    goto LABEL_1584;
  }
  v1343 = RtlUIntAdd(0, 4u, &v1717);
  lpModuleNamei = v1282;
  v1473 = v1342;
  Srce = v1341;
  if ( v1343 < 0 )
  {
    goto LABEL_1584;
  }
  if ( (unsigned int)v1539 - v1717 < 4 )
  {
    goto LABEL_1582;
  }
  v1459 = *(_DWORD *)v1777;
  v1343 = RtlULongLongAdd(v1777, 4uLL, &v1777);
  lpModuleNamei = v1346;
  v1473 = v1347;
  Srce = v1341;
  if ( v1343 < 0 )
  {
    goto LABEL_1584;
  }
  v1343 = RtlUIntAdd(v1717, 4u, &v1717);
  lpModuleNamei = v1282;
  v1473 = v1342;
  Srce = v1341;
  if ( v1343 < 0 )
  {
    goto LABEL_1584;
  }
  if ( (unsigned int)v1539 - v1717 < v1459 )
  {
    goto LABEL_1582;
  }
  v1343 = RtlUIntAdd(v1717, v1459, &v1717);
  lpModuleNamei = v1282;
  v1473 = v1342;
  Srce = v1341;
  if ( v1343 < 0 )
  {
    goto LABEL_1584;
  }
  if ( (unsigned __int64)v1282 + (unsigned int)v1539 < v1459 + v1777
    || (unsigned __int64)v1282 + (unsigned int)v1539 - (unsigned __int64)v1459 - v1777 >= 8 )
  {
LABEL_1582:
    Srce = v1341;
    v1473 = v1342;
    lpModuleNamei = v1282;
LABEL_1583:
    v1343 = STATUS_DATA_ERROR;
    goto LABEL_1584;
  }
  v1343 = 0;
  v1540 = 0LL;
  v1778 = 0LL;
  v1779 = 0LL;
  v1780 = 0LL;
  v1624 = 0;
  lpModuleNamei = v1282;
  v1473 = v1342;
  Srce = v1341;
  if ( !v1777 )
  {
    goto LABEL_1606;
  }
  v1599 = v1777;
  v1343 = RtlULongLongAdd(v1777, v1459, &v1778);
  lpModuleNamei = v1348;
  v1473 = v1349;
  Srce = v1341;
  if ( v1343 >= 0 )
  {
    lpModuleNamei = v1348;
    v1350 = 4LL;
    v1351 = v1599;
    v1473 = v1349;
    v1352 = v1778;
    Srce = v1341;
    while ( v1351 < v1352 )
    {
      v1343 = RtlULongLongAdd(v1351, v1350, &v1779);
      if ( v1343 < 0 )
      {
        goto LABEL_1614;
      }
      if ( v1779 > v1354 )
      {
        goto LABEL_1604;
      }
      v1356 = *v1353;
      v1728 = 0;
      v1343 = RtlUIntAdd(v1355, v1356, &v1728);
      if ( v1343 < 0 )
      {
        goto LABEL_1584;
      }
      v1343 = RtlULongLongAdd(v1357, v1728, &v1780);
      if ( v1343 < 0 )
      {
        goto LABEL_1614;
      }
      v1351 = v1780;
      if ( v1780 > v1352 )
      {
        goto LABEL_1604;
      }
      ++v1624;
    }
    if ( v1351 != v1352 )
    {
LABEL_1604:
      v1343 = STATUS_INVALID_PARAMETER;
      goto LABEL_1584;
    }
LABEL_1606:
    if ( v1459 )
    {
      v1358 = GetProcessHeap();
      v1359 = v1459;
      v1540 = HeapAlloc(v1358, 8u, v1459);
      v1360 = v1540;
      if ( v1540 )
      {
        v1343 = 0;
        goto LABEL_1611;
      }
      v1343 = STATUS_NO_MEMORY;
    }
    else
    {
      v1359 = 0LL;
      v1360 = 0LL;
LABEL_1611:
      if ( v1777 )
      {
        memcpy_0(v1360, (const void *)v1777, v1359);
      }
      v1797[1] = (ULONGLONG)v1540;
      v1797[0] = __PAIR64__(v1459, v1624);
    }
LABEL_1614:
    if ( v1343 >= 0 && v1411 != LODWORD(v1797[0]) )
    {
      goto LABEL_1583;
    }
  }
LABEL_1584:
  v1114 = v1343 | 0x10000000;
LABEL_1415:
  if ( v1206 )
  {
LABEL_1416:
    v1207 = GetProcessHeap();
    HeapFree(v1207, 0, v1206);
  }
  if ( Srce )
  {
    v1208 = (void *)*((_QWORD *)Srce + 1);
    if ( v1208 )
    {
      v1209 = GetProcessHeap();
      HeapFree(v1209, 0, v1208);
      *((_QWORD *)Srce + 1) = 0LL;
    }
    v1210 = (void *)*((_QWORD *)Srce + 3);
    if ( v1210 )
    {
      v1211 = GetProcessHeap();
      HeapFree(v1211, 0, v1210);
      *((_QWORD *)Srce + 3) = 0LL;
    }
    v1212 = (void *)*((_QWORD *)Srce + 5);
    if ( v1212 )
    {
      v1213 = GetProcessHeap();
      HeapFree(v1213, 0, v1212);
      *((_QWORD *)Srce + 5) = 0LL;
    }
    v1214 = GetProcessHeap();
    HeapFree(v1214, 0, Srce);
  }
  if ( Sizeh )
  {
    v1215 = GetProcessHeap();
    HeapFree(v1215, 0, Sizeh);
  }
  if ( v1499 )
  {
    v1216 = GetProcessHeap();
    HeapFree(v1216, 0, v1499);
  }
  if ( v1473 )
  {
    v1217 = (void *)*((_QWORD *)v1473 + 1);
    if ( v1217 )
    {
      v1218 = GetProcessHeap();
      HeapFree(v1218, 0, v1217);
      *((_QWORD *)v1473 + 1) = 0LL;
    }
    v1219 = (void *)*((_QWORD *)v1473 + 3);
    if ( v1219 )
    {
      v1220 = GetProcessHeap();
      HeapFree(v1220, 0, v1219);
      *((_QWORD *)v1473 + 3) = 0LL;
    }
    v1221 = (void *)*((_QWORD *)v1473 + 5);
    if ( v1221 )
    {
      v1222 = GetProcessHeap();
      HeapFree(v1222, 0, v1221);
      *((_QWORD *)v1473 + 5) = 0LL;
    }
    v1223 = GetProcessHeap();
    HeapFree(v1223, 0, v1473);
  }
  if ( lpModuleNamei )
  {
    v1224 = GetProcessHeap();
    HeapFree(v1224, 0, lpModuleNamei);
  }
  if ( v1114 >= 0 )
  {
    if ( LODWORD(v1797[0]) )
    {
      v324 = (_DWORD *)v1797[1];
      if ( v1797[1] )
      {
        v1781 = v1797[1];
        if ( RtlULongLongAdd(v1797[1], 4uLL, &v1781) >= 0 )
        {
          v328 = (int *)v1781;
          if ( !*v324 )
          {
            v328 = 0LL;
          }
          v1781 = (ULONGLONG)v328;
          if ( *v324 == (_DWORD)v327 && *v328 >= 0 && v324 && v325 > v326 )
          {
            for ( kk = (ULONGLONG)v324; ; v324 = (_DWORD *)kk )
            {
              v329 = RtlULongLongAdd((ULONGLONG)v324, v327, &kk);
              if ( v330 >= v331 || v329 < 0 || RtlULongLongAdd(kk, (unsigned int)*v324, &kk) < 0 )
              {
                break;
              }
            }
          }
        }
      }
    }
  }
LABEL_316:
  *(_QWORD *)v1796 = 0LL;
  v306 = *(void **)&v1796[2];
  if ( *(_QWORD *)&v1796[2] )
  {
    v307 = GetProcessHeap();
    HeapFree(v307, 0, v306);
    *(_QWORD *)&v1796[2] = 0LL;
  }
  v1797[0] = 0LL;
  v308 = (void *)v1797[1];
  if ( v1797[1] )
  {
    v309 = GetProcessHeap();
    HeapFree(v309, 0, v308);
    v1797[1] = 0LL;
  }
  if ( v305 )
  {
    v1361 = GetProcessHeap();
    HeapFree(v1361, 0, v305);
  }
  if ( v310 )
  {
    v1362 = GetProcessHeap();
    HeapFree(v1362, 0, v310);
  }
LABEL_324:
  v93 = v1692;
  v92 = 0LL;
  v5 = (int *)hMem;
  v82 = 4LL;
LABEL_67:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v94 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v94 == 1 )
    {
      v1363 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v1363 )
        {
          FreeLibrary(*v1363);
        }
        v1363 += 3;
        --v82;
      }
      while ( v82 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v1364 = 2LL;
      v1365 = &WARBIRD::g_FuncAddress;
      v1366 = off_1800A91A0;
      do
      {
        v1367 = *((_OWORD *)v1366 + 1);
        *(_OWORD *)v1365 = *(_OWORD *)v1366;
        v1368 = *((_OWORD *)v1366 + 2);
        *((_OWORD *)v1365 + 1) = v1367;
        v1369 = *((_OWORD *)v1366 + 3);
        *((_OWORD *)v1365 + 2) = v1368;
        v1370 = *((_OWORD *)v1366 + 4);
        *((_OWORD *)v1365 + 3) = v1369;
        v1371 = *((_OWORD *)v1366 + 5);
        *((_OWORD *)v1365 + 4) = v1370;
        v1372 = *((_OWORD *)v1366 + 6);
        *((_OWORD *)v1365 + 5) = v1371;
        v1373 = *((_OWORD *)v1366 + 7);
        v1366 += 16;
        *((_OWORD *)v1365 + 6) = v1372;
        v1365 += 16;
        *((_OWORD *)v1365 - 1) = v1373;
        --v1364;
      }
      while ( v1364 );
      v1374 = *((_OWORD *)v1366 + 1);
      *(_OWORD *)v1365 = *(_OWORD *)v1366;
      v1375 = *((_OWORD *)v1366 + 2);
      *((_OWORD *)v1365 + 1) = v1374;
      v1376 = *((_OWORD *)v1366 + 3);
      *((_OWORD *)v1365 + 2) = v1375;
      v1377 = *((_OWORD *)v1366 + 4);
      *((_OWORD *)v1365 + 3) = v1376;
      v1378 = *((_OWORD *)v1366 + 5);
      *((_OWORD *)v1365 + 4) = v1377;
      v1379 = *((_OWORD *)v1366 + 6);
      *((_OWORD *)v1365 + 5) = v1378;
      *((_OWORD *)v1365 + 6) = v1379;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  if ( v92 )
  {
    LocalFree(v92);
  }
  if ( v87 < 0 )
  {
    switch ( v87 )
    {
      case -805306316:
        v1691 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v1691 = -1073418201;
        break;
      case -805306306:
        v1691 = -1073418200;
        break;
      default:
        v1691 = v87;
        if ( v87 == -2147024774 )
        {
          goto LABEL_94;
        }
        break;
    }
    v95 = v1687;
LABEL_74:
    v3 = v1691;
  }
  else
  {
    if ( v93 == 4 )
    {
      v95 = *v5;
      goto LABEL_74;
    }
LABEL_94:
    v95 = v1687;
    v3 = -1073418210;
  }
  if ( v5 )
  {
    LocalFree(v5);
  }
  if ( v3 < 0 )
  {
    if ( v3 == -1073418222 )
    {
      v3 = 0;
    }
  }
  else if ( v95 == 1 )
  {
    LODWORD(v2) = 1;
  }
  *v1766 = v2;
  `CdplIsSupportedInl'::`2'::s_isConsumerDataProtectionSupportedCachedValue = v2;
  `CdplIsSupportedInl'::`2'::s_isConsumerDataProtectionSupportedQueried = 1;
LABEL_101:
  ReleaseSRWLockExclusive(&`CdplIsSupportedInl'::`2'::s_isConsumerDataProtectionSupportedLock);
  return (unsigned int)v3;
}
