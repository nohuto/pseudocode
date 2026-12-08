/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 * Callers:
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     ??4?$SP@KV?$SP_MEM@K@@@@QEAAAEAV0@V?$CTypeWrapper@PEAK@@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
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
 *     WlSecureDesktop_midl_user_allocate
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  int *v1; // rdi
  int v2; // r13d
  int v3; // eax
  _BYTE *v4; // rbx
  int v5; // ecx
  _BYTE *v6; // r12
  unsigned int v7; // esi
  int v8; // r15d
  unsigned __int8 *v9; // r13
  unsigned int v10; // r14d
  __int64 v11; // rdi
  int v12; // r11d
  int v13; // r10d
  int v14; // eax
  int v15; // r11d
  int v16; // esi
  int v17; // r10d
  unsigned int v18; // r9d
  int v19; // esi
  unsigned int v20; // r9d
  int v21; // esi
  int v22; // r9d
  unsigned int v23; // esi
  int v24; // r9d
  int v25; // esi
  int v26; // r9d
  unsigned int v27; // esi
  int v28; // edx
  int v29; // esi
  unsigned int v30; // r14d
  int v31; // esi
  int v32; // r14d
  int v33; // esi
  int v34; // r14d
  unsigned int v35; // r8d
  int v36; // r14d
  int v37; // r8d
  int v38; // r14d
  unsigned int v39; // r8d
  int v40; // r14d
  int v41; // esi
  int v42; // eax
  unsigned __int64 v43; // rax
  char v44; // cl
  int v45; // r15d
  __int64 v46; // rsi
  HMODULE *v47; // rbx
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
  unsigned int v67; // r14d
  _BYTE *v68; // rbx
  char *v69; // rsi
  __int64 v70; // rcx
  unsigned __int64 v71; // rcx
  unsigned int v72; // eax
  const CHAR *v73; // rdx
  __int64 v74; // rax
  void **ProcAddress; // rdx
  int v76; // eax
  HANDLE ProcessHeap; // rax
  int v78; // r14d
  signed int LastError; // ebx
  __int64 v80; // r15
  wchar_t *v81; // rax
  bool v82; // sf
  wchar_t *v83; // rsi
  __int64 i; // r9
  wchar_t *v85; // r8
  signed int v86; // eax
  unsigned int (__fastcall *v87)(WARBIRD_DELAY_LOAD *__hidden, int); // rbx
  DWORD CurrentThreadId; // eax
  __int64 v89; // r15
  wchar_t *v90; // rax
  bool v91; // sf
  wchar_t *v92; // rsi
  __int64 j; // r9
  wchar_t *v94; // r8
  signed int v95; // eax
  HANDLE CurrentProcess; // rax
  int v97; // r12d
  __int64 v98; // rsi
  void *v99; // r12
  int v100; // r15d
  int v101; // r14d
  _QWORD *v102; // r13
  HANDLE v103; // rax
  WCHAR *v104; // rbx
  HANDLE v105; // rax
  int v106; // ebx
  WCHAR *v107; // r12
  HANDLE v108; // rax
  HANDLE v109; // rax
  HANDLE v110; // rax
  HANDLE v111; // rax
  unsigned int v112; // r13d
  DWORD ModuleFileNameW; // eax
  NTSTATUS v114; // eax
  NTSTATUS v115; // eax
  UINT v116; // r11d
  NTSTATUS v117; // eax
  UINT v118; // r9d
  UINT v119; // r11d
  int v120; // r10d
  NTSTATUS v121; // eax
  UINT v122; // r11d
  int v123; // r10d
  NTSTATUS v124; // eax
  UINT v125; // r11d
  NTSTATUS v126; // eax
  UINT v127; // r11d
  NTSTATUS v128; // eax
  UINT v129; // r11d
  int v130; // r10d
  NTSTATUS v131; // eax
  int v132; // r10d
  UINT v133; // ebx
  HANDLE v134; // rax
  LPVOID v135; // rax
  UINT *v136; // r9
  UINT v137; // r11d
  _DWORD *v138; // rax
  UINT v139; // r10d
  LPCWSTR v140; // r9
  UINT v141; // eax
  NTSTATUS v142; // eax
  UINT v143; // r10d
  UINT *v144; // r11
  UINT v145; // edx
  ULONGLONG v146; // r11
  _DWORD *v147; // r11
  NTSTATUS v148; // eax
  int v149; // r9d
  UINT v150; // r10d
  UINT *v151; // r9
  UINT v152; // ebx
  UINT v153; // edx
  ULONGLONG v154; // r9
  unsigned int *v155; // r9
  unsigned int v156; // r11d
  int v157; // r9d
  UINT *v158; // r9
  UINT v159; // r11d
  UINT v160; // edx
  ULONGLONG v161; // r9
  int v162; // r11d
  _DWORD *v163; // r9
  SIZE_T *v164; // rax
  UINT v165; // r10d
  NTSTATUS v166; // eax
  int v167; // r9d
  UINT *v168; // r9
  UINT v169; // ebx
  UINT v170; // edx
  ULONGLONG v171; // r9
  _DWORD *v172; // r9
  __int64 v173; // r11
  void *v174; // rcx
  NTSTATUS v175; // eax
  int v176; // r9d
  UINT v177; // r11d
  UINT v178; // r10d
  UINT v179; // r10d
  int v180; // r9d
  UINT v181; // r11d
  UINT *v182; // r9
  UINT v183; // r11d
  UINT v184; // edx
  ULONGLONG v185; // r9
  int v186; // r11d
  UINT *v187; // r9
  int *v188; // rax
  UINT *v189; // r9
  UINT v190; // r11d
  UINT v191; // edx
  ULONGLONG v192; // r9
  int v193; // r11d
  UINT *v194; // r9
  UINT *v195; // rax
  UINT v196; // ecx
  UINT v197; // r9d
  UINT v198; // r11d
  UINT v199; // r11d
  UINT v200; // r11d
  UINT v201; // r11d
  UINT v202; // r9d
  NTSTATUS v203; // r15d
  UINT v204; // ecx
  UINT v205; // ebx
  HANDLE v206; // rax
  _DWORD *v207; // rax
  _DWORD *v208; // rbx
  NTSTATUS v209; // eax
  unsigned int v210; // r9d
  void *v211; // rcx
  ULONGLONG v212; // rcx
  const WCHAR *v213; // rbx
  HANDLE v214; // rax
  char *v215; // r8
  unsigned __int8 v216; // al
  unsigned __int64 v217; // rcx
  char *v218; // rcx
  unsigned int v219; // r8d
  unsigned int v220; // r9d
  unsigned __int8 *v221; // r10
  int v222; // r11d
  int v223; // r9d
  unsigned int v224; // ecx
  char v225; // r8
  int v226; // edx
  int v227; // ecx
  signed int v228; // edx
  unsigned int v229; // r14d
  int v230; // edi
  unsigned int v231; // r9d
  unsigned int v232; // esi
  int v233; // edx
  char v234; // dl
  char *v235; // r15
  _BYTE *v236; // r13
  int v237; // r14d
  int v238; // edi
  unsigned __int64 v239; // r12
  int v240; // ebx
  unsigned __int8 *v241; // rdx
  unsigned int v242; // eax
  int v243; // r11d
  int v244; // r10d
  int v245; // r9d
  int v246; // r8d
  int v247; // r9d
  int v248; // r8d
  int v249; // r9d
  unsigned int v250; // r8d
  int v251; // r9d
  int v252; // r8d
  int v253; // r9d
  int v254; // r8d
  int v255; // r9d
  int v256; // r8d
  unsigned int v257; // r9d
  unsigned int v258; // r8d
  int v259; // r9d
  int v260; // r8d
  int v261; // r9d
  int v262; // r8d
  int v263; // r9d
  int v264; // r8d
  int v265; // r9d
  int v266; // r8d
  unsigned int v267; // r9d
  int v268; // r8d
  int v269; // ecx
  HANDLE v270; // rax
  UINT *v271; // rcx
  UINT *v272; // rax
  unsigned int v273; // r15d
  HANDLE v274; // rax
  void *v275; // rax
  HANDLE v276; // rax
  LPVOID v277; // rax
  UINT *v278; // rax
  HANDLE v279; // rax
  HANDLE v280; // rax
  HANDLE v281; // rax
  HANDLE v282; // rax
  UINT *v283; // rax
  _OWORD *v284; // rcx
  HANDLE v285; // rax
  LPVOID v286; // rax
  HANDLE v287; // rax
  UINT v288; // edx
  UINT v289; // ecx
  NTSTATUS v290; // r15d
  __int64 v291; // r9
  __int64 v292; // r9
  UINT v293; // ebx
  HANDLE v294; // rax
  _DWORD *v295; // rbx
  const void **v296; // r9
  __int64 v297; // r9
  ULONGLONG v298; // rcx
  __int64 v299; // r9
  __int64 v300; // r9
  ULONGLONG v301; // rcx
  __int64 v302; // r9
  HANDLE v303; // rax
  NTSTATUS v304; // eax
  void *v305; // r10
  int v306; // r9d
  UINT v307; // ecx
  UINT *v308; // r9
  void *v309; // r10
  unsigned __int8 *v310; // r11
  unsigned __int8 *v311; // r15
  void *v312; // rbx
  UINT *v313; // rcx
  int v314; // r11d
  unsigned int v315; // r9d
  int v316; // r11d
  UINT v317; // ebx
  void *v318; // r10
  HANDLE v319; // rax
  HANDLE v320; // rax
  HANDLE v321; // rax
  HANDLE v322; // rax
  HANDLE v323; // rax
  HANDLE v324; // rax
  HANDLE v325; // rax
  HANDLE v326; // rax
  HANDLE v327; // rax
  HANDLE v328; // rax
  HANDLE v329; // rax
  HANDLE v330; // rax
  ULONGLONG v331; // rcx
  unsigned int v332; // r9d
  unsigned int v333; // r11d
  int v334; // r9d
  void *v335; // r10
  UINT v336; // ecx
  void *v337; // r10
  UINT v338; // r9d
  UINT v339; // eax
  UINT v340; // ebx
  HANDLE v341; // rax
  int *v342; // rax
  int *v343; // r9
  unsigned int v344; // ebx
  bool v345; // sf
  FARPROC v346; // rax
  int v347; // eax
  NTSTATUS v348; // eax
  unsigned int *v349; // r9
  NTSTATUS v350; // r15d
  unsigned int *v351; // rcx
  SIZE_T v352; // r11
  UINT v353; // r11d
  ULONGLONG v354; // rdx
  SIZE_T v355; // r10
  UINT v356; // r10d
  ULONGLONG v357; // rdx
  UINT v358; // r9d
  int v359; // r9d
  int v360; // r10d
  int v361; // r11d
  HANDLE v362; // rax
  _QWORD *v363; // rax
  _QWORD *v364; // rcx
  HANDLE v365; // rax
  void *v366; // rcx
  const WCHAR *v367; // rbx
  _QWORD *v368; // rax
  HANDLE v369; // rax
  HANDLE v370; // rax
  HANDLE v371; // rax
  HANDLE v372; // rax
  unsigned int *v373; // rax
  unsigned int *v374; // r10
  HANDLE v375; // rax
  void *v376; // rcx
  HANDLE v377; // rax
  void *v378; // rcx
  HANDLE v379; // rax
  HANDLE v380; // rax
  HANDLE v381; // rax
  HANDLE v382; // rax
  SIZE_T v383; // r15
  _DWORD *v384; // rax
  _DWORD *v385; // r9
  unsigned __int8 *v386; // rcx
  unsigned int v387; // r11d
  unsigned __int8 v388; // dl
  UINT *v389; // rax
  char v390; // cl
  unsigned __int8 *v391; // r14
  int v392; // r15d
  int v393; // ecx
  unsigned int v394; // r15d
  unsigned int v395; // edi
  unsigned int v396; // r12d
  _BYTE *v397; // rcx
  char v398; // cl
  unsigned int v399; // ebx
  int v400; // edx
  int v401; // r8d
  int v402; // esi
  unsigned int v403; // r13d
  unsigned __int64 v404; // r12
  unsigned __int8 *v405; // rcx
  int v406; // r9d
  int v407; // edi
  int v408; // r11d
  int v409; // r15d
  int v410; // r10d
  unsigned int v411; // ebx
  int v412; // r15d
  unsigned int v413; // ebx
  int v414; // r15d
  int v415; // ebx
  unsigned int v416; // r15d
  int v417; // ebx
  int v418; // r15d
  int v419; // ebx
  unsigned int v420; // r15d
  int v421; // ebx
  int v422; // r15d
  unsigned int v423; // ebx
  int v424; // r15d
  int v425; // ebx
  int v426; // r15d
  int v427; // ebx
  int v428; // r8d
  int v429; // ebx
  int v430; // r8d
  int v431; // ebx
  unsigned int v432; // r8d
  int v433; // ebx
  int v434; // r15d
  int v435; // eax
  _BYTE *v436; // rdi
  unsigned __int64 m; // rax
  const WCHAR *v438; // rbx
  unsigned int *v439; // r11
  NTSTATUS v440; // r15d
  void *v441; // r9
  unsigned int *v442; // r11
  NTSTATUS v443; // eax
  UINT *v444; // r10
  const WCHAR *v445; // rdx
  void *v446; // r9
  unsigned int *v447; // r11
  UINT *v448; // r10
  NTSTATUS v449; // eax
  UINT *v450; // r10
  __int64 v451; // r10
  void *v452; // r9
  unsigned int *v453; // r11
  ULONGLONG v454; // r10
  ULONGLONG v455; // r9
  ULONGLONG v456; // r11
  UINT *v457; // r9
  ULONGLONG v458; // r10
  UINT v459; // r11d
  ULONGLONG v460; // r9
  UINT v461; // ecx
  HANDLE v462; // rax
  void *v463; // r9
  unsigned int v464; // ebx
  int v465; // r9d
  unsigned int v466; // r10d
  ULONGLONG v467; // r11
  int *v468; // r15
  ULONGLONG v469; // rcx
  unsigned int v470; // r9d
  unsigned int v471; // r10d
  int v472; // r9d
  int v473; // r9d
  LPVOID *v474; // rax
  ULONGLONG v475; // rcx
  unsigned int v476; // r10d
  unsigned int v477; // r11d
  int v478; // r10d
  int v479; // r10d
  int v480; // r11d
  int *v481; // rax
  unsigned int *v482; // rcx
  unsigned int v483; // r10d
  unsigned int v484; // r11d
  int v485; // r10d
  int v486; // r10d
  ULONGLONG v487; // r11
  ULONGLONG v488; // rax
  ULONGLONG v489; // rcx
  unsigned int v490; // r10d
  unsigned int v491; // r11d
  int v492; // r10d
  int v493; // r10d
  int v494; // r11d
  unsigned int *v495; // rax
  int *v496; // rcx
  unsigned int v497; // r10d
  NTSTATUS v498; // eax
  int *v499; // rbx
  __int64 v500; // rax
  unsigned int v501; // edi
  int v502; // eax
  char *v503; // rax
  _BYTE *v504; // rsi
  int v505; // ebx
  unsigned __int8 *v506; // r14
  __int64 v507; // rdi
  int v508; // ecx
  unsigned int v509; // r12d
  int v510; // r11d
  int v511; // r10d
  int v512; // eax
  int v513; // r11d
  int v514; // r13d
  int v515; // r10d
  unsigned int v516; // r9d
  int v517; // r13d
  unsigned int v518; // r9d
  int v519; // r13d
  int v520; // r9d
  unsigned int v521; // r13d
  int v522; // r9d
  int v523; // r13d
  int v524; // r9d
  unsigned int v525; // r13d
  int v526; // r9d
  int v527; // r13d
  unsigned int v528; // r12d
  int v529; // r13d
  int v530; // r12d
  int v531; // r13d
  int v532; // r12d
  unsigned int v533; // r8d
  int v534; // r12d
  int v535; // r8d
  int v536; // r12d
  unsigned int v537; // r8d
  int v538; // r12d
  int v539; // r13d
  int v540; // eax
  unsigned __int64 v541; // rax
  const WCHAR *v542; // rbx
  char v543; // cl
  HMODULE *v544; // rbx
  __int64 v545; // r12
  __int64 v546; // rdx
  void * near **v547; // rax
  unsigned int (__fastcall **v548)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v549; // xmm1
  __int128 v550; // xmm0
  __int128 v551; // xmm1
  __int128 v552; // xmm0
  __int128 v553; // xmm1
  __int128 v554; // xmm0
  __int128 v555; // xmm1
  __int128 v556; // xmm1
  __int128 v557; // xmm0
  __int128 v558; // xmm1
  __int128 v559; // xmm0
  __int128 v560; // xmm1
  __int128 v561; // xmm0
  const WCHAR *v562; // rdx
  __int64 v563; // rax
  const WCHAR *v564; // rbx
  char *v565; // r13
  int v566; // r12d
  __int64 v567; // rcx
  unsigned __int64 v568; // rcx
  UINT v569; // ecx
  UINT v570; // eax
  const CHAR *v571; // rdx
  __int64 v572; // rax
  void **v573; // rax
  HANDLE v574; // rax
  int v575; // eax
  char *v576; // rax
  _BYTE *v577; // rsi
  int v578; // ebx
  unsigned __int8 *v579; // rdi
  __int64 v580; // r12
  int v581; // ecx
  unsigned int v582; // r14d
  int v583; // r11d
  int v584; // r10d
  int v585; // eax
  int v586; // r11d
  int v587; // r13d
  int v588; // r10d
  unsigned int v589; // r9d
  int v590; // r13d
  unsigned int v591; // r9d
  int v592; // r13d
  int v593; // r9d
  unsigned int v594; // r13d
  int v595; // r9d
  int v596; // r13d
  int v597; // r9d
  unsigned int v598; // r13d
  int v599; // edx
  int v600; // r13d
  unsigned int v601; // r14d
  int v602; // r13d
  int v603; // r14d
  int v604; // r13d
  int v605; // r14d
  unsigned int v606; // r8d
  int v607; // r14d
  int v608; // r8d
  int v609; // r14d
  unsigned int v610; // r8d
  int v611; // r14d
  int v612; // r13d
  int v613; // eax
  char v614; // cl
  unsigned __int64 v615; // rax
  const WCHAR *v616; // rbx
  int v617; // r12d
  HMODULE *v618; // rbx
  __int64 v619; // r12
  __int64 v620; // rdx
  void * near **v621; // rax
  unsigned int (__fastcall **v622)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v623; // xmm1
  __int128 v624; // xmm0
  __int128 v625; // xmm1
  __int128 v626; // xmm0
  __int128 v627; // xmm1
  __int128 v628; // xmm0
  __int128 v629; // xmm1
  __int128 v630; // xmm1
  __int128 v631; // xmm0
  __int128 v632; // xmm1
  __int128 v633; // xmm0
  __int128 v634; // xmm1
  __int128 v635; // xmm0
  const WCHAR *v636; // rdx
  __int64 v637; // rax
  const WCHAR *v638; // rbx
  char *v639; // r13
  __int64 v640; // rcx
  unsigned __int64 v641; // rcx
  UINT v642; // ecx
  UINT v643; // eax
  const CHAR *v644; // rdx
  __int64 v645; // rax
  void **v646; // rax
  HANDLE v647; // rax
  int v648; // r13d
  _DWORD *v649; // rbx
  signed int v650; // eax
  signed int v651; // r12d
  unsigned __int64 v652; // r13
  signed int v653; // eax
  void *v654; // rax
  WARBIRD_DELAY_LOAD *v655; // r13
  void *v656; // rax
  _DWORD *v657; // rdi
  unsigned int v658; // eax
  UINT v659; // edi
  __int64 v660; // rdx
  unsigned int ii; // ecx
  bool v662; // sf
  _DWORD *v663; // rbx
  unsigned int n; // esi
  __int64 v665; // rax
  __int64 v666; // rdi
  const wchar_t *v667; // rcx
  __int64 v668; // r8
  const wchar_t **v669; // rdx
  __int64 v670; // rax
  char *v671; // rax
  unsigned int v672; // r11d
  _BYTE *v673; // r12
  int v674; // r10d
  unsigned __int8 *v675; // r14
  int v676; // r13d
  unsigned int v677; // ebx
  __int64 v678; // rsi
  int v679; // r9d
  int v680; // r8d
  int v681; // eax
  int v682; // r9d
  int v683; // r11d
  int v684; // r8d
  unsigned int v685; // edi
  int v686; // r11d
  unsigned int v687; // edi
  int v688; // r11d
  int v689; // edi
  unsigned int v690; // r11d
  int v691; // edi
  int v692; // r11d
  int v693; // edi
  unsigned int v694; // r11d
  int v695; // ecx
  int v696; // r11d
  unsigned int v697; // ebx
  int v698; // r11d
  int v699; // ebx
  int v700; // r11d
  int v701; // ebx
  unsigned int v702; // edx
  int v703; // ebx
  int v704; // edx
  int v705; // ebx
  unsigned int v706; // edx
  int v707; // ebx
  int v708; // r11d
  int v709; // eax
  char *v710; // r10
  unsigned __int64 v711; // rax
  __m128 v712; // xmm1
  __m128 v713; // xmm0
  __m128 v714; // xmm0
  __m128 v715; // xmm1
  __m128 v716; // xmm1
  __m128 v717; // xmm1
  _QWORD *v718; // rdx
  __int64 v719; // r8
  unsigned int jj; // ecx
  __int64 v721; // rax
  void *v722; // rax
  void **v723; // rbx
  unsigned int v724; // eax
  unsigned int v725; // ecx
  __int64 v726; // rdi
  __int64 v727; // r9
  int v728; // eax
  LPVOID v729; // rax
  __int64 v730; // r9
  signed int v731; // eax
  void **v732; // rax
  __int64 v733; // rax
  _WORD *v734; // rdi
  __int64 v735; // rcx
  char *v736; // rdi
  void **v737; // rax
  void **v738; // rax
  void **v739; // rax
  signed int v740; // eax
  unsigned int v741; // r13d
  char *v742; // rbx
  signed int v743; // eax
  int v744; // eax
  __int64 v745; // rax
  signed int v746; // eax
  __int64 v747; // rbx
  int v748; // eax
  __int64 v749; // rax
  signed int v750; // eax
  int v751; // ebx
  unsigned int v752; // edx
  int v753; // eax
  __int32 v754; // ebx
  void *v755; // rdi
  int v756; // edi
  void *v757; // rdi
  int v758; // edi
  unsigned __int64 v759; // rdx
  __int64 v760; // rdi
  bool v761; // sf
  int v762; // eax
  HMODULE *v763; // rdi
  __int64 v764; // rbx
  __int64 v765; // rdx
  void * near **v766; // rax
  unsigned int (__fastcall **v767)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v768; // xmm1
  __int128 v769; // xmm0
  __int128 v770; // xmm1
  __int128 v771; // xmm0
  __int128 v772; // xmm1
  __int128 v773; // xmm0
  __int128 v774; // xmm1
  __int128 v775; // xmm1
  __int128 v776; // xmm0
  __int128 v777; // xmm1
  __int128 v778; // xmm0
  __int128 v779; // xmm1
  __int128 v780; // xmm0
  unsigned int v781; // edi
  int v782; // ebx
  __int64 v783; // rax
  int v784; // eax
  __int64 v785; // rax
  bool v786; // sf
  void *v787; // rdi
  __int64 v788; // rbx
  int v789; // edi
  int v790; // eax
  unsigned __int64 v791; // rdx
  __int32 v792; // edx
  UINT v793; // r12d
  int v794; // ebx
  int v795; // edi
  __int64 v796; // rax
  int v797; // edx
  int v798; // ecx
  __int64 v799; // rax
  int v800; // eax
  void *v801; // r12
  __int64 v802; // rax
  WARBIRD_DELAY_LOAD *v803; // rbx
  signed int v804; // edi
  bool v805; // sf
  bool v806; // zf
  SIZE_T v807; // rcx
  __int64 v808; // rax
  unsigned int (__fastcall *v809)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v810; // rax
  __int32 v811; // r10d
  __int32 v812; // r9d
  __int32 v813; // r8d
  __int32 v814; // edx
  int v815; // r12d
  int v816; // r11d
  __int64 v817; // rdi
  char *v818; // rdx
  __int64 v819; // rcx
  int v820; // r8d
  size_t v821; // rax
  unsigned __int8 *v822; // r9
  size_t v823; // r10
  int v824; // r8d
  int v825; // edi
  int v826; // edx
  int v827; // edi
  int v828; // edx
  int v829; // edi
  int v830; // ecx
  void *v831; // r12
  __int64 v832; // rax
  WARBIRD_DELAY_LOAD *v833; // rbx
  signed int v834; // edi
  bool v835; // sf
  SIZE_T v836; // rcx
  __int64 v837; // rax
  unsigned int (__fastcall *v838)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v839; // rax
  int v840; // eax
  __int32 v841; // r10d
  __int32 v842; // r9d
  __int32 v843; // r8d
  __int32 v844; // edx
  int v845; // r12d
  int v846; // r11d
  char *v847; // rdx
  size_t v848; // rax
  unsigned __int8 *v849; // r9
  int v850; // r8d
  size_t v851; // r10
  int v852; // r8d
  int v853; // edi
  int v854; // edx
  int v855; // edi
  int v856; // edx
  int v857; // edi
  int v858; // ecx
  LPVOID v859; // r12
  WARBIRD_DELAY_LOAD *v860; // rdi
  char v861; // al
  int v862; // r13d
  unsigned __int32 v863; // ebx
  __int32 v864; // ecx
  int v865; // edi
  signed int v866; // r12d
  __int32 v867; // edi
  __int32 v868; // r12d
  __int64 v869; // rax
  __int64 v870; // rax
  SIZE_T v871; // rcx
  __int64 v872; // rcx
  __int64 v873; // rcx
  __int64 v874; // rcx
  int v875; // eax
  __int64 v876; // rbx
  HMODULE *v877; // rdi
  __int64 v878; // rdx
  void * near **v879; // rax
  unsigned int (__fastcall **v880)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v881; // xmm1
  __int128 v882; // xmm0
  __int128 v883; // xmm1
  __int128 v884; // xmm0
  __int128 v885; // xmm1
  __int128 v886; // xmm0
  __int128 v887; // xmm1
  __int128 v888; // xmm1
  __int128 v889; // xmm0
  __int128 v890; // xmm1
  __int128 v891; // xmm0
  __int128 v892; // xmm1
  __int128 v893; // xmm0
  int v894; // eax
  int v895; // r13d
  int v896; // eax
  _BYTE *v897; // rbx
  _BYTE *v898; // r14
  int v899; // r8d
  int v900; // esi
  unsigned int v901; // r11d
  unsigned __int8 *v902; // r12
  unsigned int v903; // r13d
  __int64 v904; // rcx
  int v905; // r10d
  int v906; // r9d
  int v907; // eax
  int v908; // r10d
  int v909; // r13d
  int v910; // r9d
  unsigned int v911; // r11d
  int v912; // r13d
  unsigned int v913; // r11d
  int v914; // r13d
  int v915; // r11d
  unsigned int v916; // r13d
  int v917; // r11d
  int v918; // r13d
  int v919; // r11d
  unsigned int v920; // r13d
  int v921; // edx
  int v922; // r13d
  unsigned int v923; // r11d
  int v924; // r13d
  int v925; // r11d
  int v926; // r13d
  int v927; // r11d
  unsigned int v928; // edi
  int v929; // r11d
  int v930; // edi
  int v931; // r11d
  unsigned int v932; // edi
  int v933; // r11d
  int v934; // r13d
  int v935; // eax
  int v936; // r12d
  unsigned __int64 v937; // rax
  char v938; // cl
  __int64 v939; // rbx
  HMODULE *v940; // rdi
  HMODULE *v941; // rdi
  __int64 v942; // rdx
  void * near **v943; // rax
  unsigned int (__fastcall **v944)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v945; // xmm1
  __int128 v946; // xmm0
  __int128 v947; // xmm1
  __int128 v948; // xmm0
  __int128 v949; // xmm1
  __int128 v950; // xmm0
  __int128 v951; // xmm1
  __int128 v952; // xmm1
  __int128 v953; // xmm0
  __int128 v954; // xmm1
  __int128 v955; // xmm0
  __int128 v956; // xmm1
  __int128 v957; // xmm0
  __int32 v958; // edi
  __int64 v959; // rax
  signed int v960; // eax
  signed int v961; // edi
  int v962; // eax
  char *v963; // rcx
  __int64 v964; // rax
  unsigned int (__fastcall *v965)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v966; // rax
  int v967; // eax
  int v968; // r8d
  int v969; // r9d
  int v970; // ecx
  int v971; // r10d
  int v972; // edx
  int v973; // r13d
  int v974; // esi
  unsigned __int8 *v975; // rdx
  size_t v976; // rax
  signed int v977; // r11d
  unsigned __int8 *v978; // r9
  int v979; // r8d
  size_t v980; // r10
  int v981; // r8d
  int v982; // edi
  int v983; // edx
  int v984; // edi
  int v985; // edx
  int v986; // edi
  int v987; // ecx
  void *v988; // rdi
  __int64 v989; // rax
  WARBIRD_DELAY_LOAD *v990; // r13
  __int32 v991; // r12d
  __int64 v992; // rax
  signed int v993; // edi
  bool v994; // sf
  int v995; // eax
  SIZE_T v996; // rcx
  __int64 v997; // rax
  unsigned int (__fastcall *v998)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v999; // rax
  int v1000; // eax
  int v1001; // r8d
  signed int v1002; // r9d
  __int32 v1003; // r10d
  int v1004; // ecx
  int v1005; // edx
  int v1006; // r11d
  int v1007; // esi
  SIZE_T v1008; // rdx
  size_t v1009; // rax
  signed int v1010; // r12d
  unsigned __int8 *v1011; // r9
  int v1012; // r8d
  size_t v1013; // r10
  int v1014; // r8d
  int v1015; // edi
  int v1016; // edx
  int v1017; // edi
  int v1018; // edx
  int v1019; // edi
  int v1020; // ecx
  const WCHAR *v1021; // rdx
  __int64 v1022; // rax
  _BYTE *v1023; // rbx
  char *v1024; // rdi
  __int64 v1025; // rcx
  unsigned __int64 v1026; // rcx
  unsigned int v1027; // eax
  unsigned int v1028; // r13d
  const CHAR *v1029; // rdx
  __int64 v1030; // rax
  void **v1031; // rax
  HANDLE v1032; // rax
  __int64 v1033; // rbx
  int v1034; // eax
  __int64 v1035; // rdx
  void * near **v1036; // rax
  unsigned int (__fastcall **v1037)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v1038; // xmm1
  __int128 v1039; // xmm0
  __int128 v1040; // xmm1
  __int128 v1041; // xmm0
  __int128 v1042; // xmm1
  __int128 v1043; // xmm0
  __int128 v1044; // xmm1
  __int128 v1045; // xmm1
  __int128 v1046; // xmm0
  __int128 v1047; // xmm1
  __int128 v1048; // xmm0
  __int128 v1049; // xmm1
  __int128 v1050; // xmm0
  void *v1051; // rbx
  HANDLE v1052; // rax
  _OWORD *v1053; // r12
  HANDLE v1054; // rax
  _QWORD *v1055; // rax
  UINT v1056; // ecx
  UINT v1057; // r11d
  UINT v1058; // r10d
  UINT v1059; // r11d
  UINT v1060; // ecx
  UINT v1061; // r9d
  UINT v1062; // r11d
  UINT v1063; // r10d
  UINT v1064; // edi
  HANDLE v1065; // rax
  UINT *v1066; // rax
  UINT *v1067; // rdi
  UINT v1068; // r9d
  UINT v1069; // r10d
  __int64 v1070; // r11
  UINT *v1071; // rax
  unsigned int v1072; // edi
  UINT v1073; // r9d
  __int64 v1074; // r11
  UINT *v1075; // r9
  UINT v1076; // edx
  ULONGLONG v1077; // r9
  int v1078; // r11d
  unsigned int *v1079; // r9
  unsigned int v1080; // r10d
  UINT v1081; // edi
  unsigned int *v1082; // r13
  UINT v1083; // r9d
  int v1084; // r10d
  UINT *v1085; // r9
  UINT v1086; // r10d
  UINT v1087; // edx
  ULONGLONG v1088; // r9
  int v1089; // r10d
  _DWORD *v1090; // r9
  UINT v1091; // edi
  UINT v1092; // r9d
  int v1093; // r10d
  UINT *v1094; // r9
  UINT v1095; // r10d
  ULONGLONG v1096; // r11
  UINT v1097; // edx
  ULONGLONG v1098; // r9
  int v1099; // r10d
  _DWORD *v1100; // r9
  UINT v1101; // r11d
  _QWORD *v1102; // rax
  UINT v1103; // ecx
  UINT v1104; // edi
  NTSTATUS v1105; // edi
  UINT v1106; // r9d
  unsigned int *v1107; // r10
  UINT v1108; // ecx
  UINT v1109; // edi
  HANDLE v1110; // rax
  unsigned __int8 *v1111; // rax
  NTSTATUS v1112; // eax
  unsigned int v1113; // r11d
  void *v1114; // rcx
  ULONGLONG v1115; // rcx
  NTSTATUS v1116; // eax
  char *v1117; // r9
  HANDLE v1118; // rax
  int v1119; // edi
  _BYTE *v1120; // rdx
  unsigned __int8 v1121; // al
  unsigned __int64 v1122; // rcx
  unsigned int v1123; // r8d
  unsigned __int8 *v1124; // r9
  unsigned int v1125; // r11d
  int v1126; // r10d
  int v1127; // edx
  char v1128; // r11
  unsigned int v1129; // eax
  int v1130; // r8d
  int v1131; // ecx
  _BYTE *v1132; // r13
  unsigned int v1133; // r8d
  unsigned int v1134; // r14d
  unsigned int v1135; // esi
  int v1136; // r15d
  char v1137; // cl
  int v1138; // edi
  _BYTE *v1139; // rbx
  int v1140; // r14d
  unsigned __int8 *v1141; // r15
  unsigned __int64 v1142; // r13
  int v1143; // r12d
  int v1144; // r10d
  int v1145; // r9d
  int v1146; // ecx
  int v1147; // r10d
  int v1148; // r9d
  int v1149; // r8d
  int v1150; // r11d
  int v1151; // r8d
  int v1152; // r11d
  int v1153; // r8d
  unsigned int v1154; // r11d
  int v1155; // r8d
  int v1156; // r11d
  int v1157; // r8d
  int v1158; // r11d
  int v1159; // r8d
  int v1160; // r11d
  unsigned int v1161; // r8d
  unsigned int v1162; // r11d
  int v1163; // r8d
  int v1164; // r11d
  int v1165; // r8d
  int v1166; // r11d
  int v1167; // r8d
  int v1168; // r11d
  int v1169; // r8d
  int v1170; // r11d
  unsigned int v1171; // r8d
  int v1172; // r11d
  unsigned int v1173; // ecx
  HANDLE v1174; // rax
  UINT *v1175; // rsi
  UINT *v1176; // rax
  signed int v1177; // edi
  HANDLE v1178; // rax
  void *v1179; // rax
  void *v1180; // rsi
  UINT *v1181; // rax
  HANDLE v1182; // rax
  HANDLE v1183; // rax
  HANDLE v1184; // rax
  HANDLE v1185; // rax
  unsigned int *v1186; // rax
  HANDLE v1187; // rax
  unsigned int *v1188; // rax
  HANDLE v1189; // rax
  HANDLE v1190; // rax
  HANDLE v1191; // rax
  HANDLE v1192; // rax
  UINT v1193; // edx
  NTSTATUS v1194; // edi
  UINT v1195; // r11d
  UINT v1196; // r11d
  HANDLE v1197; // rax
  _OWORD *v1198; // rax
  HANDLE v1199; // rax
  LPVOID v1200; // rax
  UINT v1201; // edi
  HANDLE v1202; // rax
  _DWORD *v1203; // rax
  NTSTATUS v1204; // eax
  void *v1205; // rcx
  ULONGLONG v1206; // rcx
  NTSTATUS v1207; // eax
  void *v1208; // r9
  ULONGLONG v1209; // rcx
  NTSTATUS v1210; // eax
  void *v1211; // r9
  HANDLE v1212; // rax
  NTSTATUS v1213; // eax
  void *v1214; // r9
  UINT v1215; // ecx
  NTSTATUS v1216; // edi
  void *v1217; // r9
  int v1218; // r10d
  UINT *v1219; // rcx
  int v1220; // r10d
  int v1221; // r10d
  void *v1222; // r9
  unsigned int *v1223; // rcx
  unsigned int v1224; // r10d
  int v1225; // r10d
  void *v1226; // r9
  UINT v1227; // ecx
  UINT v1228; // r10d
  void *v1229; // r9
  UINT v1230; // edi
  HANDLE v1231; // rax
  int *v1232; // rax
  int *v1233; // r11
  signed int v1234; // eax
  FARPROC v1235; // rax
  int v1236; // eax
  unsigned int v1237; // r9d
  NTSTATUS v1238; // edi
  unsigned int *v1239; // rcx
  int v1240; // r9d
  SIZE_T v1241; // r10
  UINT v1242; // r10d
  int v1243; // r9d
  int v1244; // r9d
  SIZE_T v1245; // r11
  UINT v1246; // r11d
  int v1247; // r9d
  int v1248; // r9d
  UINT v1249; // r10d
  int v1250; // r9d
  int v1251; // r10d
  int v1252; // r11d
  HANDLE v1253; // rax
  _QWORD *v1254; // rax
  _QWORD *v1255; // rcx
  HANDLE v1256; // rax
  void *v1257; // rcx
  HANDLE v1258; // rax
  void *v1259; // rcx
  HANDLE v1260; // rax
  void *v1261; // rcx
  _QWORD *v1262; // rax
  HANDLE v1263; // rax
  HANDLE v1264; // rax
  HANDLE v1265; // rax
  HANDLE v1266; // rax
  unsigned int *v1267; // rax
  unsigned int *v1268; // r9
  HANDLE v1269; // rax
  HANDLE v1270; // rax
  HANDLE v1271; // rax
  HANDLE v1272; // rax
  SIZE_T v1273; // rdi
  _DWORD *v1274; // r9
  unsigned __int8 *v1275; // rax
  unsigned __int8 v1276; // dl
  unsigned int *v1277; // r11
  unsigned int v1278; // r10d
  unsigned int v1279; // r8d
  int v1280; // edi
  int v1281; // ecx
  unsigned int v1282; // r8d
  unsigned __int8 *v1283; // r14
  unsigned int v1284; // edx
  int v1285; // r15d
  unsigned int v1286; // r9d
  _BYTE *v1287; // rax
  char v1288; // al
  _DWORD *v1289; // rcx
  SIZE_T v1290; // rdi
  _BYTE *v1291; // r15
  int v1292; // r13d
  unsigned __int8 *v1293; // r12
  int v1294; // edi
  unsigned int v1295; // edx
  int v1296; // r11d
  SIZE_T v1297; // rsi
  int v1298; // ebx
  int v1299; // r10d
  int v1300; // r9d
  int v1301; // eax
  int v1302; // r10d
  int v1303; // r8d
  int v1304; // r9d
  unsigned int v1305; // edx
  int v1306; // r8d
  unsigned int v1307; // edx
  int v1308; // r8d
  int v1309; // edx
  unsigned int v1310; // r8d
  int v1311; // edx
  int v1312; // r8d
  int v1313; // edx
  unsigned int v1314; // r8d
  int v1315; // edx
  int v1316; // r8d
  unsigned int v1317; // edx
  int v1318; // r8d
  int v1319; // edx
  int v1320; // r8d
  int v1321; // edx
  unsigned int v1322; // edi
  int v1323; // edx
  int v1324; // edi
  int v1325; // edx
  unsigned int v1326; // edi
  int v1327; // eax
  unsigned int v1328; // r8d
  unsigned int v1329; // r8d
  SIZE_T kk; // rax
  unsigned int *v1331; // r10
  void *v1332; // r9
  unsigned int *v1333; // r10
  void *v1334; // r9
  unsigned int *v1335; // r10
  void *v1336; // r9
  unsigned int *v1337; // r10
  void *v1338; // r9
  unsigned int *v1339; // r10
  ULONGLONG v1340; // r9
  ULONGLONG v1341; // r10
  ULONGLONG v1342; // r11
  UINT *v1343; // r9
  ULONGLONG v1344; // r10
  UINT v1345; // r11d
  UINT v1346; // edx
  ULONGLONG v1347; // r9
  HANDLE v1348; // rax
  size_t v1349; // rsi
  void *v1350; // rcx
  HANDLE v1351; // rax
  void *v1352; // rsi
  HANDLE v1353; // rax
  void *v1354; // rsi
  HANDLE v1355; // rax
  void *v1356; // rsi
  HANDLE v1357; // rax
  HANDLE v1358; // rax
  HANDLE v1359; // rax
  HANDLE v1360; // rax
  void *v1361; // r14
  HANDLE v1362; // rax
  void *v1363; // r14
  HANDLE v1364; // rax
  void *v1365; // r14
  HANDLE v1366; // rax
  HANDLE v1367; // rax
  HANDLE v1368; // rax
  _DWORD *v1369; // rdi
  unsigned int v1370; // r9d
  ULONGLONG v1371; // r10
  unsigned int v1372; // r11d
  int *v1373; // rax
  NTSTATUS v1374; // eax
  unsigned int v1375; // r9d
  unsigned int v1376; // r11d
  void *v1377; // rdi
  HANDLE v1378; // rax
  void *v1379; // rdi
  HANDLE v1380; // rax
  HANDLE v1381; // rax
  HANDLE v1382; // rax
  int v1383; // eax
  HMODULE *v1384; // rbx
  __int64 v1385; // rax
  void * near **v1386; // rcx
  unsigned int (__fastcall **v1387)(WARBIRD_DELAY_LOAD *__hidden, int); // rdx
  __int128 v1388; // xmm1
  __int128 v1389; // xmm0
  __int128 v1390; // xmm1
  __int128 v1391; // xmm0
  __int128 v1392; // xmm1
  __int128 v1393; // xmm0
  __int128 v1394; // xmm1
  __int128 v1395; // xmm1
  __int128 v1396; // xmm0
  __int128 v1397; // xmm1
  __int128 v1398; // xmm0
  __int128 v1399; // xmm1
  __int128 v1400; // xmm0
  int v1401; // ebx
  unsigned __int8 v1403; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1404; // [rsp+60h] [rbp-A0h]
  void *lpMem; // [rsp+68h] [rbp-98h]
  void *lpMema; // [rsp+68h] [rbp-98h]
  LPVOID lpMemb; // [rsp+68h] [rbp-98h]
  void *lpMemc; // [rsp+68h] [rbp-98h]
  void *lpMemd; // [rsp+68h] [rbp-98h]
  void *lpMeme; // [rsp+68h] [rbp-98h]
  void *lpMemf; // [rsp+68h] [rbp-98h]
  void *lpMemg; // [rsp+68h] [rbp-98h]
  void *lpMemh; // [rsp+68h] [rbp-98h]
  void *lpMemi; // [rsp+68h] [rbp-98h]
  void *lpMemj; // [rsp+68h] [rbp-98h]
  void *lpMemk; // [rsp+68h] [rbp-98h]
  unsigned int *lpMeml; // [rsp+68h] [rbp-98h]
  unsigned __int8 *lpMemm; // [rsp+68h] [rbp-98h]
  LPVOID lpMemn; // [rsp+68h] [rbp-98h]
  LPVOID lpMemo; // [rsp+68h] [rbp-98h]
  LPVOID lpMemp; // [rsp+68h] [rbp-98h]
  unsigned __int8 *lpMemq; // [rsp+68h] [rbp-98h]
  void *lpMemr; // [rsp+68h] [rbp-98h]
  void *lpMems; // [rsp+68h] [rbp-98h]
  void *lpMemt; // [rsp+68h] [rbp-98h]
  LPVOID lpMemu; // [rsp+68h] [rbp-98h]
  LPVOID lpMemv; // [rsp+68h] [rbp-98h]
  WCHAR *lpModuleName; // [rsp+70h] [rbp-90h]
  LPCWSTR lpModuleNamea; // [rsp+70h] [rbp-90h]
  LPCWSTR lpModuleNameb; // [rsp+70h] [rbp-90h]
  LPCWSTR lpModuleNamec; // [rsp+70h] [rbp-90h]
  int lpModuleNamed; // [rsp+70h] [rbp-90h]
  int lpModuleNamee; // [rsp+70h] [rbp-90h]
  int lpModuleNamef; // [rsp+70h] [rbp-90h]
  int lpModuleNameg; // [rsp+70h] [rbp-90h]
  int lpModuleNameh; // [rsp+70h] [rbp-90h]
  UINT lpModuleNamei; // [rsp+70h] [rbp-90h]
  UINT lpModuleNamej; // [rsp+70h] [rbp-90h]
  int lpModuleNamek; // [rsp+70h] [rbp-90h]
  int lpModuleNamel; // [rsp+70h] [rbp-90h]
  int lpModuleNamem; // [rsp+70h] [rbp-90h]
  unsigned int lpModuleNameo; // [rsp+70h] [rbp-90h]
  int lpModuleNamen; // [rsp+70h] [rbp-90h]
  UINT v1444; // [rsp+78h] [rbp-88h]
  int v1445; // [rsp+78h] [rbp-88h]
  UINT v1446; // [rsp+78h] [rbp-88h]
  int v1447; // [rsp+78h] [rbp-88h]
  int v1448; // [rsp+78h] [rbp-88h]
  int v1449; // [rsp+78h] [rbp-88h]
  int v1450; // [rsp+78h] [rbp-88h]
  int v1451; // [rsp+78h] [rbp-88h]
  int v1452; // [rsp+78h] [rbp-88h]
  signed int v1453; // [rsp+78h] [rbp-88h]
  LPVOID v1454; // [rsp+80h] [rbp-80h]
  char *v1455; // [rsp+80h] [rbp-80h]
  int v1456; // [rsp+80h] [rbp-80h]
  int v1457; // [rsp+80h] [rbp-80h]
  int v1458; // [rsp+80h] [rbp-80h]
  int v1459; // [rsp+80h] [rbp-80h]
  unsigned int v1460; // [rsp+80h] [rbp-80h]
  UINT v1461; // [rsp+80h] [rbp-80h]
  int v1462; // [rsp+80h] [rbp-80h]
  int v1463; // [rsp+80h] [rbp-80h]
  _BYTE *v1464; // [rsp+80h] [rbp-80h]
  int v1465; // [rsp+80h] [rbp-80h]
  void *v1466; // [rsp+80h] [rbp-80h]
  _QWORD *v1467; // [rsp+80h] [rbp-80h]
  char *Src; // [rsp+88h] [rbp-78h]
  const WCHAR *Srca; // [rsp+88h] [rbp-78h]
  void *Srcb; // [rsp+88h] [rbp-78h]
  void *Srcc; // [rsp+88h] [rbp-78h]
  void *Srcd; // [rsp+88h] [rbp-78h]
  void *Srce; // [rsp+88h] [rbp-78h]
  void *Srcf; // [rsp+88h] [rbp-78h]
  void *Srcg; // [rsp+88h] [rbp-78h]
  void *Srch; // [rsp+88h] [rbp-78h]
  SIZE_T Srci; // [rsp+88h] [rbp-78h]
  void *Srcj; // [rsp+88h] [rbp-78h]
  WCHAR *Srck; // [rsp+88h] [rbp-78h]
  WARBIRD_DELAY_LOAD *Srcl; // [rsp+88h] [rbp-78h]
  void *Srcm; // [rsp+88h] [rbp-78h]
  void *Srcn; // [rsp+88h] [rbp-78h]
  void *Srco; // [rsp+88h] [rbp-78h]
  void *Srcp; // [rsp+88h] [rbp-78h]
  UINT v1485; // [rsp+90h] [rbp-70h]
  UINT v1486; // [rsp+90h] [rbp-70h]
  UINT v1487; // [rsp+90h] [rbp-70h]
  UINT v1488; // [rsp+90h] [rbp-70h]
  UINT v1489; // [rsp+90h] [rbp-70h]
  UINT v1490; // [rsp+90h] [rbp-70h]
  void *v1491; // [rsp+98h] [rbp-68h]
  char *v1492; // [rsp+98h] [rbp-68h]
  size_t v1493; // [rsp+98h] [rbp-68h]
  size_t v1494; // [rsp+98h] [rbp-68h]
  size_t v1495; // [rsp+98h] [rbp-68h]
  size_t v1496; // [rsp+98h] [rbp-68h]
  void *v1497; // [rsp+98h] [rbp-68h]
  size_t v1498; // [rsp+98h] [rbp-68h]
  size_t v1499; // [rsp+98h] [rbp-68h]
  size_t v1500; // [rsp+98h] [rbp-68h]
  unsigned int *v1501; // [rsp+98h] [rbp-68h]
  void *v1502; // [rsp+98h] [rbp-68h]
  void *v1503; // [rsp+98h] [rbp-68h]
  void *v1504; // [rsp+98h] [rbp-68h]
  void *v1505; // [rsp+98h] [rbp-68h]
  void *v1506; // [rsp+98h] [rbp-68h]
  void *v1507; // [rsp+98h] [rbp-68h]
  SIZE_T Size; // [rsp+A0h] [rbp-60h]
  _BYTE *Sizea; // [rsp+A0h] [rbp-60h]
  SIZE_T Sizeb; // [rsp+A0h] [rbp-60h]
  WCHAR *Sizec; // [rsp+A0h] [rbp-60h]
  SIZE_T Sized; // [rsp+A0h] [rbp-60h]
  SIZE_T Sizee; // [rsp+A0h] [rbp-60h]
  SIZE_T Sizef; // [rsp+A0h] [rbp-60h]
  SIZE_T Sizeg; // [rsp+A0h] [rbp-60h]
  SIZE_T Sizeh; // [rsp+A0h] [rbp-60h]
  SIZE_T Sizei; // [rsp+A0h] [rbp-60h]
  SIZE_T Sizej; // [rsp+A0h] [rbp-60h]
  SIZE_T Sizek; // [rsp+A0h] [rbp-60h]
  SIZE_T Sizel; // [rsp+A0h] [rbp-60h]
  void *Sizem; // [rsp+A0h] [rbp-60h]
  SIZE_T Sizen; // [rsp+A0h] [rbp-60h]
  int *Sizeo; // [rsp+A0h] [rbp-60h]
  __int64 v1524; // [rsp+A8h] [rbp-58h]
  UINT v1525[2]; // [rsp+A8h] [rbp-58h]
  UINT v1526[2]; // [rsp+A8h] [rbp-58h]
  int v1527; // [rsp+A8h] [rbp-58h]
  int v1528; // [rsp+A8h] [rbp-58h]
  int v1529; // [rsp+A8h] [rbp-58h]
  int v1530; // [rsp+A8h] [rbp-58h]
  int v1531; // [rsp+A8h] [rbp-58h]
  UINT v1532; // [rsp+A8h] [rbp-58h]
  unsigned int v1533; // [rsp+A8h] [rbp-58h]
  unsigned int v1534; // [rsp+A8h] [rbp-58h]
  UINT v1535[2]; // [rsp+A8h] [rbp-58h]
  unsigned int v1536; // [rsp+A8h] [rbp-58h]
  UINT v1537; // [rsp+A8h] [rbp-58h]
  UINT v1538; // [rsp+B0h] [rbp-50h]
  UINT v1539; // [rsp+B0h] [rbp-50h]
  UINT v1540; // [rsp+B0h] [rbp-50h]
  UINT v1541; // [rsp+B0h] [rbp-50h]
  UINT v1542; // [rsp+B0h] [rbp-50h]
  UINT v1543; // [rsp+B0h] [rbp-50h]
  signed int v1544; // [rsp+B0h] [rbp-50h]
  UINT uAddend; // [rsp+B4h] [rbp-4Ch]
  UINT uAddenda; // [rsp+B4h] [rbp-4Ch]
  UINT uAddendb; // [rsp+B4h] [rbp-4Ch]
  UINT uAddendc; // [rsp+B4h] [rbp-4Ch]
  UINT uAddendd; // [rsp+B4h] [rbp-4Ch]
  UINT uAddende; // [rsp+B4h] [rbp-4Ch]
  UINT v1551[2]; // [rsp+B8h] [rbp-48h]
  void *v1552; // [rsp+B8h] [rbp-48h]
  UINT v1553[2]; // [rsp+B8h] [rbp-48h]
  int v1554; // [rsp+B8h] [rbp-48h]
  int v1555; // [rsp+B8h] [rbp-48h]
  int v1556; // [rsp+B8h] [rbp-48h]
  int v1557; // [rsp+B8h] [rbp-48h]
  unsigned int v1558; // [rsp+B8h] [rbp-48h]
  int v1559; // [rsp+B8h] [rbp-48h]
  unsigned int v1560; // [rsp+B8h] [rbp-48h]
  _BYTE *v1561; // [rsp+B8h] [rbp-48h]
  UINT v1562[2]; // [rsp+B8h] [rbp-48h]
  unsigned int v1563; // [rsp+B8h] [rbp-48h]
  int v1564; // [rsp+C0h] [rbp-40h]
  unsigned int v1565; // [rsp+C0h] [rbp-40h]
  unsigned int v1566; // [rsp+C0h] [rbp-40h]
  int v1567; // [rsp+C0h] [rbp-40h]
  int v1568; // [rsp+C0h] [rbp-40h]
  unsigned int v1569; // [rsp+C0h] [rbp-40h]
  unsigned int v1570; // [rsp+C0h] [rbp-40h]
  int v1571; // [rsp+C0h] [rbp-40h]
  unsigned int v1572; // [rsp+C0h] [rbp-40h]
  int v1573; // [rsp+C0h] [rbp-40h]
  int *ullAddend; // [rsp+C8h] [rbp-38h]
  WCHAR *ullAddenda; // [rsp+C8h] [rbp-38h]
  WARBIRD_DELAY_LOAD *ullAddendb; // [rsp+C8h] [rbp-38h]
  ULONGLONG ullAddendc; // [rsp+C8h] [rbp-38h]
  ULONGLONG ullAddendd; // [rsp+C8h] [rbp-38h]
  WARBIRD_DELAY_LOAD *ullAddende; // [rsp+C8h] [rbp-38h]
  ULONGLONG ullAddendf; // [rsp+C8h] [rbp-38h]
  ULONGLONG ullAddendg; // [rsp+C8h] [rbp-38h]
  unsigned int *ullAddendh; // [rsp+C8h] [rbp-38h]
  unsigned int *ullAddendi; // [rsp+C8h] [rbp-38h]
  ULONGLONG ullAddendj; // [rsp+C8h] [rbp-38h]
  int v1585; // [rsp+D0h] [rbp-30h]
  char *v1586; // [rsp+D0h] [rbp-30h]
  unsigned __int8 *v1587; // [rsp+D0h] [rbp-30h]
  void *v1588; // [rsp+D0h] [rbp-30h]
  void *v1589; // [rsp+D0h] [rbp-30h]
  _OWORD *v1590; // [rsp+D0h] [rbp-30h]
  unsigned __int8 *v1591; // [rsp+D0h] [rbp-30h]
  UINT *v1592; // [rsp+D0h] [rbp-30h]
  void *v1593; // [rsp+D0h] [rbp-30h]
  void *v1594; // [rsp+D0h] [rbp-30h]
  void *v1595; // [rsp+D0h] [rbp-30h]
  _OWORD *v1596; // [rsp+D0h] [rbp-30h]
  int v1597; // [rsp+D8h] [rbp-28h]
  int v1598; // [rsp+D8h] [rbp-28h]
  char k; // [rsp+D8h] [rbp-28h]
  _BYTE *v1600; // [rsp+D8h] [rbp-28h]
  UINT *v1601; // [rsp+D8h] [rbp-28h]
  unsigned int v1602; // [rsp+D8h] [rbp-28h]
  unsigned int v1603; // [rsp+D8h] [rbp-28h]
  unsigned int v1604; // [rsp+D8h] [rbp-28h]
  int v1605; // [rsp+D8h] [rbp-28h]
  int v1606; // [rsp+D8h] [rbp-28h]
  int v1607; // [rsp+D8h] [rbp-28h]
  int v1608; // [rsp+D8h] [rbp-28h]
  int v1609; // [rsp+D8h] [rbp-28h]
  void *v1610; // [rsp+E0h] [rbp-20h]
  SIZE_T v1611; // [rsp+E0h] [rbp-20h]
  SIZE_T v1612; // [rsp+E0h] [rbp-20h]
  SIZE_T v1613; // [rsp+E0h] [rbp-20h]
  SIZE_T v1614; // [rsp+E0h] [rbp-20h]
  SIZE_T v1615; // [rsp+E0h] [rbp-20h]
  SIZE_T v1616; // [rsp+E0h] [rbp-20h]
  SIZE_T v1617; // [rsp+E0h] [rbp-20h]
  UINT v1618; // [rsp+E0h] [rbp-20h]
  const void *v1619; // [rsp+E0h] [rbp-20h]
  SIZE_T v1620; // [rsp+E0h] [rbp-20h]
  LPVOID v1621; // [rsp+E0h] [rbp-20h]
  UINT v1622[2]; // [rsp+E8h] [rbp-18h]
  int v1623; // [rsp+E8h] [rbp-18h]
  unsigned int v1624; // [rsp+E8h] [rbp-18h]
  int v1625; // [rsp+E8h] [rbp-18h]
  UINT v1626; // [rsp+E8h] [rbp-18h]
  int v1627; // [rsp+E8h] [rbp-18h]
  int v1628; // [rsp+E8h] [rbp-18h]
  unsigned int v1629; // [rsp+E8h] [rbp-18h]
  unsigned int v1630; // [rsp+E8h] [rbp-18h]
  _BYTE *v1631; // [rsp+E8h] [rbp-18h]
  unsigned int v1632; // [rsp+F0h] [rbp-10h]
  int v1633; // [rsp+F0h] [rbp-10h]
  int v1634; // [rsp+F0h] [rbp-10h]
  char v1635; // [rsp+F0h] [rbp-10h]
  unsigned int *v1636; // [rsp+F8h] [rbp-8h]
  _QWORD *v1637; // [rsp+F8h] [rbp-8h]
  ULONGLONG v1638; // [rsp+F8h] [rbp-8h]
  ULONGLONG v1639; // [rsp+F8h] [rbp-8h]
  WARBIRD_DELAY_LOAD *v1640; // [rsp+F8h] [rbp-8h]
  WARBIRD_DELAY_LOAD *v1641; // [rsp+F8h] [rbp-8h]
  ULONGLONG v1642; // [rsp+F8h] [rbp-8h]
  ULONGLONG v1643; // [rsp+F8h] [rbp-8h]
  WARBIRD_DELAY_LOAD *v1644; // [rsp+F8h] [rbp-8h]
  void *v1645; // [rsp+F8h] [rbp-8h]
  _DWORD *v1646; // [rsp+F8h] [rbp-8h]
  UINT dwBytes; // [rsp+100h] [rbp+0h]
  SIZE_T dwBytesa; // [rsp+100h] [rbp+0h]
  SIZE_T dwBytesb; // [rsp+100h] [rbp+0h]
  SIZE_T dwBytesc; // [rsp+100h] [rbp+0h]
  SIZE_T dwBytesd; // [rsp+100h] [rbp+0h]
  SIZE_T v1652; // [rsp+108h] [rbp+8h]
  char *v1653; // [rsp+108h] [rbp+8h]
  SIZE_T v1654; // [rsp+108h] [rbp+8h]
  __int32 v1655; // [rsp+108h] [rbp+8h]
  unsigned int v1656; // [rsp+108h] [rbp+8h]
  signed int v1657; // [rsp+108h] [rbp+8h]
  UINT v1658; // [rsp+108h] [rbp+8h]
  SIZE_T v1659; // [rsp+108h] [rbp+8h]
  SIZE_T v1660; // [rsp+108h] [rbp+8h]
  SIZE_T v1661; // [rsp+108h] [rbp+8h]
  char *v1662; // [rsp+110h] [rbp+10h]
  UINT *v1663; // [rsp+110h] [rbp+10h]
  const void *v1664; // [rsp+110h] [rbp+10h]
  LPVOID v1665; // [rsp+110h] [rbp+10h]
  void *v1666; // [rsp+110h] [rbp+10h]
  unsigned __int8 *v1667; // [rsp+118h] [rbp+18h]
  __int32 v1668; // [rsp+118h] [rbp+18h]
  __int64 v1669; // [rsp+118h] [rbp+18h]
  int v1670; // [rsp+118h] [rbp+18h]
  int v1671; // [rsp+118h] [rbp+18h]
  void *v1672; // [rsp+118h] [rbp+18h]
  UINT *v1673; // [rsp+120h] [rbp+20h]
  int v1674; // [rsp+120h] [rbp+20h]
  SIZE_T v1675; // [rsp+120h] [rbp+20h]
  SIZE_T v1676; // [rsp+120h] [rbp+20h]
  int v1677; // [rsp+128h] [rbp+28h]
  __int32 v1678; // [rsp+128h] [rbp+28h]
  __int64 v1679; // [rsp+128h] [rbp+28h]
  int v1680; // [rsp+130h] [rbp+30h]
  int v1681; // [rsp+130h] [rbp+30h]
  signed int v1682; // [rsp+130h] [rbp+30h]
  int v1683; // [rsp+134h] [rbp+34h]
  int v1684; // [rsp+138h] [rbp+38h]
  char v1685; // [rsp+138h] [rbp+38h]
  int v1686; // [rsp+140h] [rbp+40h]
  unsigned int v1687; // [rsp+144h] [rbp+44h] BYREF
  unsigned int v1688; // [rsp+148h] [rbp+48h] BYREF
  int Buffer; // [rsp+14Ch] [rbp+4Ch] BYREF
  UINT uAugend; // [rsp+150h] [rbp+50h] BYREF
  UINT puResult; // [rsp+154h] [rbp+54h] BYREF
  UINT v1692; // [rsp+158h] [rbp+58h] BYREF
  UINT v1693; // [rsp+15Ch] [rbp+5Ch] BYREF
  UINT v1694; // [rsp+160h] [rbp+60h] BYREF
  UINT v1695; // [rsp+164h] [rbp+64h] BYREF
  UINT v1696; // [rsp+168h] [rbp+68h] BYREF
  UINT v1697; // [rsp+16Ch] [rbp+6Ch] BYREF
  UINT v1698; // [rsp+178h] [rbp+78h] BYREF
  UINT v1699; // [rsp+17Ch] [rbp+7Ch] BYREF
  UINT v1700; // [rsp+180h] [rbp+80h] BYREF
  UINT v1701; // [rsp+184h] [rbp+84h] BYREF
  UINT v1702; // [rsp+188h] [rbp+88h] BYREF
  UINT v1703; // [rsp+18Ch] [rbp+8Ch] BYREF
  UINT v1704; // [rsp+190h] [rbp+90h] BYREF
  UINT v1705; // [rsp+194h] [rbp+94h] BYREF
  UINT v1706; // [rsp+198h] [rbp+98h] BYREF
  UINT v1707; // [rsp+19Ch] [rbp+9Ch] BYREF
  UINT v1708; // [rsp+1A0h] [rbp+A0h] BYREF
  UINT v1709; // [rsp+1A4h] [rbp+A4h] BYREF
  UINT v1710; // [rsp+1A8h] [rbp+A8h] BYREF
  UINT v1711; // [rsp+1ACh] [rbp+ACh] BYREF
  UINT v1712; // [rsp+1B0h] [rbp+B0h] BYREF
  UINT v1713; // [rsp+1B4h] [rbp+B4h] BYREF
  UINT v1714; // [rsp+1B8h] [rbp+B8h] BYREF
  UINT v1715; // [rsp+1BCh] [rbp+BCh] BYREF
  UINT v1716; // [rsp+1C0h] [rbp+C0h] BYREF
  UINT v1717; // [rsp+1C4h] [rbp+C4h] BYREF
  UINT v1718; // [rsp+1C8h] [rbp+C8h]
  UINT v1719; // [rsp+1CCh] [rbp+CCh] BYREF
  UINT v1720; // [rsp+1D0h] [rbp+D0h] BYREF
  UINT v1721; // [rsp+1D4h] [rbp+D4h] BYREF
  UINT v1722; // [rsp+1D8h] [rbp+D8h] BYREF
  UINT v1723; // [rsp+1DCh] [rbp+DCh] BYREF
  UINT v1724; // [rsp+1E0h] [rbp+E0h] BYREF
  UINT v1725; // [rsp+1E4h] [rbp+E4h] BYREF
  unsigned int v1726; // [rsp+1E8h] [rbp+E8h] BYREF
  unsigned int v1727; // [rsp+1ECh] [rbp+ECh] BYREF
  UINT v1728; // [rsp+1F0h] [rbp+F0h] BYREF
  UINT v1729; // [rsp+1F4h] [rbp+F4h] BYREF
  UINT v1730; // [rsp+1F8h] [rbp+F8h] BYREF
  UINT v1731; // [rsp+1FCh] [rbp+FCh] BYREF
  UINT v1732; // [rsp+208h] [rbp+108h] BYREF
  UINT v1733; // [rsp+20Ch] [rbp+10Ch] BYREF
  UINT v1734; // [rsp+210h] [rbp+110h] BYREF
  UINT v1735; // [rsp+214h] [rbp+114h] BYREF
  UINT v1736; // [rsp+218h] [rbp+118h] BYREF
  UINT v1737; // [rsp+21Ch] [rbp+11Ch] BYREF
  UINT v1738; // [rsp+220h] [rbp+120h] BYREF
  UINT v1739; // [rsp+224h] [rbp+124h] BYREF
  UINT v1740; // [rsp+228h] [rbp+128h] BYREF
  UINT v1741; // [rsp+22Ch] [rbp+12Ch] BYREF
  UINT v1742; // [rsp+230h] [rbp+130h]
  UINT v1743; // [rsp+234h] [rbp+134h] BYREF
  UINT v1744; // [rsp+238h] [rbp+138h] BYREF
  UINT v1745; // [rsp+23Ch] [rbp+13Ch] BYREF
  UINT v1746; // [rsp+240h] [rbp+140h] BYREF
  UINT v1747; // [rsp+244h] [rbp+144h] BYREF
  UINT v1748; // [rsp+248h] [rbp+148h] BYREF
  UINT v1749; // [rsp+24Ch] [rbp+14Ch] BYREF
  ULONGLONG v1750; // [rsp+250h] [rbp+150h] BYREF
  wchar_t *String1; // [rsp+258h] [rbp+158h] BYREF
  wchar_t *v1752; // [rsp+260h] [rbp+160h] BYREF
  wchar_t *v1753; // [rsp+268h] [rbp+168h] BYREF
  wchar_t *v1754; // [rsp+270h] [rbp+170h] BYREF
  void *v1755; // [rsp+278h] [rbp+178h]
  size_t pcchLength[2]; // [rsp+280h] [rbp+180h] BYREF
  ULONGLONG v1757; // [rsp+290h] [rbp+190h] BYREF
  ULONGLONG v1758; // [rsp+298h] [rbp+198h] BYREF
  ULONGLONG v1759; // [rsp+2A0h] [rbp+1A0h] BYREF
  size_t ullAugend; // [rsp+2A8h] [rbp+1A8h] BYREF
  ULONGLONG v1761; // [rsp+2B0h] [rbp+1B0h] BYREF
  ULONGLONG v1762; // [rsp+2B8h] [rbp+1B8h] BYREF
  ULONGLONG v1763; // [rsp+2C0h] [rbp+1C0h] BYREF
  ULONGLONG v1764[2]; // [rsp+2C8h] [rbp+1C8h] BYREF
  ULONGLONG v1765; // [rsp+2D8h] [rbp+1D8h] BYREF
  ULONGLONG v1766; // [rsp+2E0h] [rbp+1E0h] BYREF
  ULONGLONG v1767; // [rsp+2E8h] [rbp+1E8h] BYREF
  HMODULE phModule; // [rsp+2F0h] [rbp+1F0h] BYREF
  ULONGLONG v1769; // [rsp+2F8h] [rbp+1F8h] BYREF
  ULONGLONG v1770; // [rsp+300h] [rbp+200h] BYREF
  ULONGLONG v1771; // [rsp+308h] [rbp+208h] BYREF
  ULONGLONG v1772; // [rsp+310h] [rbp+210h] BYREF
  ULONGLONG v1773; // [rsp+318h] [rbp+218h] BYREF
  ULONGLONG v1774; // [rsp+320h] [rbp+220h] BYREF
  ULONGLONG v1775; // [rsp+328h] [rbp+228h] BYREF
  ULONGLONG v1776; // [rsp+330h] [rbp+230h] BYREF
  ULONGLONG v1777; // [rsp+338h] [rbp+238h] BYREF
  ULONGLONG v1778; // [rsp+340h] [rbp+240h] BYREF
  ULONGLONG v1779; // [rsp+348h] [rbp+248h] BYREF
  ULONGLONG v1780; // [rsp+350h] [rbp+250h] BYREF
  void *v1781; // [rsp+358h] [rbp+258h] BYREF
  void **v1782; // [rsp+360h] [rbp+260h] BYREF
  void *v1783; // [rsp+368h] [rbp+268h] BYREF
  void *v1784; // [rsp+370h] [rbp+270h] BYREF
  void **v1785; // [rsp+380h] [rbp+280h] BYREF
  WARBIRD_DELAY_LOAD *v1786; // [rsp+388h] [rbp+288h] BYREF
  void *v1787[4]; // [rsp+390h] [rbp+290h] BYREF
  __int64 v1788; // [rsp+3B0h] [rbp+2B0h]
  __int64 v1789; // [rsp+3B8h] [rbp+2B8h] BYREF
  __int64 v1790; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int64 v1791; // [rsp+3C8h] [rbp+2C8h] BYREF
  __int64 v1792; // [rsp+3D0h] [rbp+2D0h] BYREF
  ULONGLONG v1793; // [rsp+3D8h] [rbp+2D8h] BYREF
  _QWORD v1794[2]; // [rsp+3E0h] [rbp+2E0h] BYREF
  ULONGLONG v1795; // [rsp+3F0h] [rbp+2F0h] BYREF
  ULONGLONG v1796; // [rsp+3F8h] [rbp+2F8h] BYREF
  ULONGLONG v1797; // [rsp+400h] [rbp+300h] BYREF
  ULONGLONG v1798; // [rsp+408h] [rbp+308h] BYREF
  ULONGLONG v1799[2]; // [rsp+410h] [rbp+310h] BYREF
  ULONGLONG v1800; // [rsp+420h] [rbp+320h] BYREF
  ULONGLONG v1801; // [rsp+428h] [rbp+328h] BYREF
  ULONGLONG v1802; // [rsp+430h] [rbp+330h] BYREF
  HMODULE hModule; // [rsp+438h] [rbp+338h] BYREF
  ULONGLONG v1804; // [rsp+440h] [rbp+340h] BYREF
  ULONGLONG v1805; // [rsp+448h] [rbp+348h] BYREF
  ULONGLONG v1806[2]; // [rsp+450h] [rbp+350h] BYREF
  ULONGLONG v1807[2]; // [rsp+460h] [rbp+360h] BYREF
  ULONGLONG v1808[2]; // [rsp+470h] [rbp+370h] BYREF
  void *v1809[2]; // [rsp+480h] [rbp+380h] BYREF
  void *v1810[2]; // [rsp+490h] [rbp+390h] BYREF
  _QWORD *v1811; // [rsp+4A0h] [rbp+3A0h] BYREF
  UINT v1812[4]; // [rsp+4A8h] [rbp+3A8h] BYREF
  ULONGLONG v1813[2]; // [rsp+4B8h] [rbp+3B8h]
  UINT v1814[4]; // [rsp+4C8h] [rbp+3C8h] BYREF
  __int64 v1815; // [rsp+4D8h] [rbp+3D8h]
  void *v1816[2]; // [rsp+4E0h] [rbp+3E0h] BYREF
  void *v1817[2]; // [rsp+4F0h] [rbp+3F0h] BYREF
  ULONGLONG v1818[2]; // [rsp+500h] [rbp+400h] BYREF
  ULONGLONG v1819[2]; // [rsp+510h] [rbp+410h] BYREF
  ULONGLONG v1820[2]; // [rsp+520h] [rbp+420h] BYREF
  UINT *v1821; // [rsp+530h] [rbp+430h] BYREF
  ULONGLONG v1822[2]; // [rsp+538h] [rbp+438h]
  __int128 v1823; // [rsp+548h] [rbp+448h]
  __int128 v1824; // [rsp+558h] [rbp+458h] BYREF
  __int128 v1825; // [rsp+568h] [rbp+468h] BYREF
  __int128 v1826; // [rsp+578h] [rbp+478h]
  __int128 v1827; // [rsp+588h] [rbp+488h] BYREF
  __int128 v1828; // [rsp+598h] [rbp+498h]
  int v1829; // [rsp+5B0h] [rbp+4B0h] BYREF
  char v1830[20]; // [rsp+5B4h] [rbp+4B4h] BYREF
  char *v1831; // [rsp+5C8h] [rbp+4C8h]
  int v1832; // [rsp+620h] [rbp+520h] BYREF
  _DWORD v1833[3]; // [rsp+624h] [rbp+524h] BYREF
  __int16 v1834; // [rsp+632h] [rbp+532h]
  __int64 v1835; // [rsp+638h] [rbp+538h]
  int v1836; // [rsp+690h] [rbp+590h] BYREF
  _DWORD v1837[5]; // [rsp+694h] [rbp+594h] BYREF
  size_t v1838; // [rsp+6A8h] [rbp+5A8h]
  int v1839; // [rsp+700h] [rbp+600h] BYREF
  char v1840[20]; // [rsp+704h] [rbp+604h] BYREF
  SIZE_T v1841; // [rsp+718h] [rbp+618h]
  int v1842; // [rsp+770h] [rbp+670h] BYREF
  _DWORD v1843[5]; // [rsp+774h] [rbp+674h] BYREF
  size_t v1844; // [rsp+788h] [rbp+688h]
  int v1845; // [rsp+7E0h] [rbp+6E0h] BYREF
  char v1846[20]; // [rsp+7E4h] [rbp+6E4h] BYREF
  SIZE_T v1847; // [rsp+7F8h] [rbp+6F8h]
  int v1848; // [rsp+850h] [rbp+750h] BYREF
  _DWORD v1849[5]; // [rsp+854h] [rbp+754h] BYREF
  ULONGLONG v1850; // [rsp+868h] [rbp+768h]
  int v1851; // [rsp+8C0h] [rbp+7C0h] BYREF
  _DWORD v1852[5]; // [rsp+8C4h] [rbp+7C4h] BYREF
  size_t v1853; // [rsp+8D8h] [rbp+7D8h]
  int v1854; // [rsp+930h] [rbp+830h] BYREF
  char v1855[20]; // [rsp+934h] [rbp+834h] BYREF
  SIZE_T v1856; // [rsp+948h] [rbp+848h]
  UINT v1857; // [rsp+9A0h] [rbp+8A0h] BYREF
  int v1858; // [rsp+9A4h] [rbp+8A4h]
  void *v1859; // [rsp+9A8h] [rbp+8A8h]
  void *v1860; // [rsp+9B0h] [rbp+8B0h]
  void *v1861; // [rsp+9B8h] [rbp+8B8h]
  SIZE_T v1862; // [rsp+9C0h] [rbp+8C0h]
  void *v1863; // [rsp+9C8h] [rbp+8C8h]
  __int64 v1864; // [rsp+9D0h] [rbp+8D0h]
  int v1865; // [rsp+9D8h] [rbp+8D8h]
  __m128i v1866; // [rsp+9DCh] [rbp+8DCh] BYREF
  __m128i v1867; // [rsp+9ECh] [rbp+8ECh] BYREF
  unsigned int v1868; // [rsp+9FCh] [rbp+8FCh] BYREF
  unsigned int v1869; // [rsp+A00h] [rbp+900h]
  unsigned __int32 v1870; // [rsp+A04h] [rbp+904h]
  unsigned int v1871; // [rsp+A08h] [rbp+908h]
  __int64 v1872; // [rsp+A10h] [rbp+910h]
  unsigned __int64 v1873; // [rsp+A18h] [rbp+918h]
  __int64 v1874; // [rsp+A20h] [rbp+920h]
  unsigned __int64 v1875; // [rsp+A28h] [rbp+928h]
  __int128 v1876; // [rsp+A30h] [rbp+930h] BYREF
  __int128 v1877; // [rsp+A40h] [rbp+940h] BYREF
  __int128 v1878; // [rsp+A50h] [rbp+950h]
  __int128 v1879; // [rsp+A60h] [rbp+960h] BYREF
  __int128 v1880; // [rsp+A70h] [rbp+970h] BYREF
  __int64 v1881; // [rsp+A80h] [rbp+980h] BYREF
  unsigned __int32 v1882; // [rsp+A88h] [rbp+988h]
  UINT v1883; // [rsp+A8Ch] [rbp+98Ch]
  _OWORD v1884[2]; // [rsp+A90h] [rbp+990h] BYREF
  __int128 v1885; // [rsp+AB0h] [rbp+9B0h] BYREF
  __int128 v1886; // [rsp+AC0h] [rbp+9C0h] BYREF
  __int64 v1887; // [rsp+AD0h] [rbp+9D0h]
  __int128 v1888; // [rsp+AD8h] [rbp+9D8h] BYREF
  __int128 v1889; // [rsp+AE8h] [rbp+9E8h] BYREF
  __int64 v1890; // [rsp+AF8h] [rbp+9F8h]
  _DWORD v1891[12]; // [rsp+B00h] [rbp+A00h] BYREF
  __int128 v1892; // [rsp+B30h] [rbp+A30h] BYREF
  __int128 v1893; // [rsp+B40h] [rbp+A40h]
  __int64 v1894; // [rsp+B50h] [rbp+A50h]
  int v1895; // [rsp+B58h] [rbp+A58h]
  __int128 v1896; // [rsp+B60h] [rbp+A60h] BYREF
  __int128 v1897; // [rsp+B70h] [rbp+A70h]
  __int64 v1898; // [rsp+B80h] [rbp+A80h]
  int v1899; // [rsp+B88h] [rbp+A88h]
  __int128 v1900; // [rsp+B90h] [rbp+A90h] BYREF
  __int128 v1901; // [rsp+BA0h] [rbp+AA0h]
  __int64 v1902; // [rsp+BB0h] [rbp+AB0h]
  int v1903; // [rsp+BB8h] [rbp+AB8h]
  __int128 v1904; // [rsp+BC0h] [rbp+AC0h] BYREF
  __int128 v1905; // [rsp+BD0h] [rbp+AD0h]
  __int64 v1906; // [rsp+BE0h] [rbp+AE0h]
  int v1907; // [rsp+BE8h] [rbp+AE8h]
  _DWORD v1908[6]; // [rsp+BF0h] [rbp+AF0h] BYREF
  char v1909; // [rsp+C0Ah] [rbp+B0Ah]
  unsigned __int16 v1910[34]; // [rsp+C0Ch] [rbp+B0Ch] BYREF
  _DWORD v1911[6]; // [rsp+C50h] [rbp+B50h] BYREF
  char v1912; // [rsp+C6Ah] [rbp+B6Ah]
  unsigned __int16 v1913[34]; // [rsp+C6Ch] [rbp+B6Ch] BYREF
  _DWORD v1914[6]; // [rsp+CB0h] [rbp+BB0h] BYREF
  char v1915; // [rsp+CCAh] [rbp+BCAh]
  unsigned __int16 v1916[34]; // [rsp+CCCh] [rbp+BCCh] BYREF
  _BYTE v1917[68]; // [rsp+D10h] [rbp+C10h] BYREF
  __int16 v1918; // [rsp+D54h] [rbp+C54h]
  unsigned __int16 v1919; // [rsp+DB6h] [rbp+CB6h]
  __int64 v1920; // [rsp+DBCh] [rbp+CBCh]
  _OWORD v1921[3]; // [rsp+DF0h] [rbp+CF0h] BYREF
  int v1922; // [rsp+E20h] [rbp+D20h] BYREF
  __int128 v1923; // [rsp+E28h] [rbp+D28h]
  __int128 v1924; // [rsp+E38h] [rbp+D38h]
  __int128 v1925; // [rsp+E48h] [rbp+D48h]
  __int64 v1926; // [rsp+E58h] [rbp+D58h]
  __int64 v1927; // [rsp+E60h] [rbp+D60h] BYREF
  char v1928[152]; // [rsp+E68h] [rbp+D68h] BYREF
  _QWORD v1929[2]; // [rsp+F00h] [rbp+E00h]
  _BYTE v1930[176]; // [rsp+F10h] [rbp+E10h] BYREF
  WCHAR Filename[264]; // [rsp+FC0h] [rbp+EC0h] BYREF

  v1 = 0LL;
  v1929[0] = 0LL;
  v2 = 0;
  v1686 = 0;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v3 = g_WarbirdSecureFunctionsRefCount;
  v1683 = -1;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
    goto LABEL_47;
  }
  v1684 = 0;
  v4 = WlSecureDesktop_midl_user_allocate(0x338uLL);
  lpModuleName = (WCHAR *)v4;
  if ( !v4 )
  {
    goto LABEL_12;
  }
  v5 = -1;
  v6 = v4 + 7;
  v7 = 0;
  v8 = 0;
  v9 = (unsigned __int8 *)&unk_1400B9352;
  v10 = 0;
  v11 = 103LL;
  do
  {
    v12 = *(v9 - 1) | (*(v9 - 2) << 8);
    v13 = v9[2] << 8;
    v14 = *v9;
    v9 += 8;
    v15 = *(v9 - 7) | ((v14 | (v12 << 8)) << 8);
    v16 = v15 ^ v7;
    v17 = *(v9 - 3) | ((*(v9 - 4) | ((*(v9 - 5) | v13) << 8)) << 8);
    v18 = v16 ^ v10 ^ v17 ^ 0xAC987321;
    v19 = (__ROR4__(v18, 22) + 4991 * __ROR4__(v18 + 1419157410, 27)) ^ v16;
    v20 = (43881 * __ROR4__(v19 + 133239679, 9) - __ROR4__(v19, 30)) ^ v18;
    v21 = (24670 * v20 - (v20 >> 13) - 123127970) ^ v19;
    v22 = (2033 * __ROR4__(v21 ^ 0xAB69, 26) - __ROR4__(v21, 30)) ^ v20;
    v23 = (133239679 - (v22 ^ 0xAB69605E)) ^ v21;
    v24 = (43881 * (v23 ^ 0x137F)) ^ __ROR4__(v23, 6) ^ v22;
    v25 = (__ROR4__(v24, 30) + 24670 * __ROR4__(v24 + 133239679, 15)) ^ v23;
    v26 = (2033 * __ROR4__(v25 + 1419157410, 14) - __ROR4__(v25, 24)) ^ v24;
    v27 = __ROR4__(v26, 10) ^ (4991 * __ROR4__(v26 ^ 0xAB69605E, 12)) ^ v25;
    v28 = v26 ^ (v27 >> 10) ^ (43881 * (v27 ^ 0x7F1));
    v29 = (2033 * (__ROR4__(~v28, 5) + 24670)) ^ v27;
    v30 = v28 ^ (v29 - 2033) ^ 0xAB69605E;
    v31 = ((v30 >> 2) + 4991 * __ROR4__(v28 ^ (v29 - 2033) ^ 0xAB6967AF, 30)) ^ v29;
    v32 = (__ROR4__(v31, 25) + 43881 * __ROR4__(v31 - 133239679, 6)) ^ v30;
    v33 = (24670 * (v32 ^ 0x137F) + __ROR4__(v32, 9)) ^ v31;
    v34 = (__ROR4__(v33, 25) + 2033 * __ROR4__(v33 ^ 0xAB69, 27)) ^ v32;
    v35 = v34 ^ v33 ^ 0xAC987321;
    v36 = (4991 * __ROR4__(v35, 3) - 219010071) ^ v34;
    v37 = (24670 * __ROR4__(v36 - 133239679, 1) - __ROR4__(v36, 6)) ^ v35;
    v38 = (__ROR4__(v37, 18) + 2033 * __ROR4__(v37 - 1419157410, 29)) ^ v36;
    v39 = (4991 * __ROR4__(v38 - 1419157410, 17) - __ROR4__(v38, 14)) ^ v37;
    v40 = (v39 >> 3) ^ (43881 * (v39 ^ 0x605E)) ^ v38;
    v41 = 24670 * __ROR4__(v40 ^ 0x7F1137F, 28);
    v42 = __ROR4__(v40, 30);
    v10 = v5 ^ v40;
    v5 = v17;
    v7 = v8 ^ v39 ^ v42 ^ v41;
    *(v6 - 4) = v7;
    *v6 = v10;
    v6 += 8;
    v8 = v15;
    *(v6 - 13) = BYTE1(v7);
    *(v6 - 9) = BYTE1(v10);
    *(v6 - 14) = (unsigned __int16)(v7 >> 8) >> 8;
    *(v6 - 10) = (unsigned __int16)(v10 >> 8) >> 8;
    *(v6 - 15) = __ROR4__((((v7 >> 8) | (v7 << 24)) >> 8) | (((v7 >> 8) | (v7 << 24)) << 24), 8);
    *(v6 - 11) = __ROR4__((((v10 >> 8) | (v10 << 24)) >> 8) | (((v10 >> 8) | (v10 << 24)) << 24), 8);
    --v11;
  }
  while ( v11 );
  v43 = 0LL;
  v44 = 0;
  v1 = 0LL;
  v45 = 0;
  do
  {
    v44 ^= v4[v43++];
  }
  while ( v43 < 0x338 );
  if ( v44 == 64LL )
  {
    v4[823] = 0;
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    v64 = 0;
    while ( *v4 )
    {
      v65 = -1LL;
      v66 = (const WCHAR *)v4;
      v67 = 0;
      do
      {
        ++v65;
      }
      while ( *(_WORD *)&v4[2 * v65] );
      v68 = &v4[2 * v65];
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
      v72 = *(_DWORD *)(v68 + 2);
      v1632 = v72;
      v4 = v68 + 6;
      while ( v67 < v72 )
      {
        v73 = v4;
        v74 = -1LL;
        do
        {
          ++v74;
        }
        while ( v4[v74] );
        v4 += v74 + 1;
        if ( v45 < 0 )
        {
          v76 = v1684;
        }
        else
        {
          ProcAddress = (void **)GetProcAddress(*(HMODULE *)v69, v73);
          if ( !ProcAddress )
          {
            goto LABEL_43;
          }
          v76 = v1684;
          (&WARBIRD::g_FuncAddress)[v1684] = ProcAddress;
        }
        v1684 = v76 + 1;
        ++v67;
        v72 = v1632;
      }
      ++v64;
    }
LABEL_43:
    if ( lpModuleName )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, lpModuleName);
    }
    if ( v45 < 0 )
    {
      goto LABEL_11;
    }
    v3 = g_WarbirdSecureFunctionsRefCount;
    v2 = 0;
LABEL_47:
    g_WarbirdSecureFunctionsRefCount = v3 + 1;
    goto LABEL_48;
  }
  MemoryFree(v4);
LABEL_11:
  v2 = 0;
LABEL_12:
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
  v50 = off_1400B2180;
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
LABEL_48:
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  String1 = 0LL;
  v78 = 0;
  v1752 = 0LL;
  LastError = 0;
  if ( !NtCurrentPeb()->SessionId )
  {
    goto LABEL_98;
  }
  v80 = ((__int64 (*)(void))off_1400DFCD0[0])();
  v81 = 0LL;
  if ( !v80 )
  {
LABEL_50:
    LastError = GetLastError();
    v82 = LastError < 0;
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
      v82 = LastError < 0;
    }
    if ( !v82 )
    {
      LastError = -2147467259;
    }
    goto LABEL_99;
  }
  v1687 = 0;
  v83 = 0LL;
  v1753 = 0LL;
  for ( i = 0LL; ; i = v1687 )
  {
    v85 = v83;
    if ( !v81 )
    {
      v85 = 0LL;
    }
    if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_1400DFCF0[0])(
           v80,
           2LL,
           v85,
           i,
           &v1687) )
    {
      String1 = v83;
      v1753 = 0LL;
      goto LABEL_69;
    }
    v86 = GetLastError();
    if ( v86 != 122 )
    {
      break;
    }
    if ( v83 )
    {
      goto LABEL_63;
    }
    v1753 = (wchar_t *)WlSecureDesktop_midl_user_allocate(v1687);
    v83 = v1753;
    v81 = v1753;
    if ( !v1753 )
    {
      LastError = -2147024882;
      goto LABEL_69;
    }
  }
  if ( !v86 )
  {
LABEL_63:
    LastError = -2147467259;
    goto LABEL_69;
  }
  if ( v86 > 0 )
  {
    LastError = (unsigned __int16)v86 | 0x80070000;
  }
  else
  {
    LastError = v86;
  }
LABEL_69:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v1753);
  if ( LastError >= 0 )
  {
    v87 = off_1400DFCE8[0];
    CurrentThreadId = GetCurrentThreadId();
    v89 = ((__int64 (__fastcall *)(_QWORD))v87)(CurrentThreadId);
    v90 = 0LL;
    if ( !v89 )
    {
      LastError = GetLastError();
      v91 = LastError < 0;
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
        v91 = LastError < 0;
      }
      if ( !v91 )
      {
        LastError = -2147467259;
      }
      goto LABEL_99;
    }
    v1688 = 0;
    v92 = 0LL;
    v1754 = 0LL;
    LastError = 0;
    for ( j = 0LL; ; j = v1688 )
    {
      v94 = v92;
      if ( !v90 )
      {
        v94 = 0LL;
      }
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_1400DFCF0[0])(
             v89,
             2LL,
             v94,
             j,
             &v1688) )
      {
        v1752 = v92;
        v1754 = 0LL;
        goto LABEL_90;
      }
      v95 = GetLastError();
      if ( v95 != 122 )
      {
        break;
      }
      if ( v92 )
      {
        goto LABEL_84;
      }
      v1754 = (wchar_t *)WlSecureDesktop_midl_user_allocate(v1688);
      v92 = v1754;
      v90 = v1754;
      if ( !v1754 )
      {
        LastError = -2147024882;
        goto LABEL_90;
      }
    }
    if ( !v95 )
    {
LABEL_84:
      LastError = -2147467259;
      goto LABEL_90;
    }
    LastError = v95 > 0 ? (unsigned __int16)v95 | 0x80070000 : v95;
LABEL_90:
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v1754);
    if ( LastError >= 0 )
    {
      if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1752 && !wcscmp_0(v1752, L"Default") )
      {
        Buffer = 0;
        CurrentProcess = GetCurrentProcess();
        if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
        {
          goto LABEL_50;
        }
        if ( (Buffer & 0xF) == 0 )
        {
          v78 = 1;
        }
      }
LABEL_98:
      v2 = v78;
    }
  }
LABEL_99:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v1752);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&String1);
  v97 = 0;
  if ( LastError >= 0 )
  {
    v97 = v2;
  }
  v98 = 4LL;
  v1633 = v97;
  v1755 = LocalAlloc(0x40u, 4uLL);
  if ( !v1755 )
  {
    v99 = 0LL;
    v100 = -2147024882;
    v101 = 0;
    goto LABEL_1602;
  }
  v102 = 0LL;
  *(_OWORD *)v1812 = 0LL;
  *(_OWORD *)v1813 = 0LL;
  v103 = GetProcessHeap();
  v1524 = 3LL;
  v104 = (WCHAR *)HeapAlloc(v103, 8u, 0xA0uLL);
  lpModuleNamea = v104;
  v1685 = 56;
  v100 = -1073741801;
  if ( v104 )
  {
    *(_OWORD *)v104 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    *((_OWORD *)v104 + 1) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    *((_OWORD *)v104 + 2) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    *((_OWORD *)v104 + 3) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    *((_OWORD *)v104 + 4) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    *((_OWORD *)v104 + 5) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    *((_OWORD *)v104 + 6) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    *((_OWORD *)v104 + 7) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    *((_OWORD *)v104 + 8) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    *((_OWORD *)v104 + 9) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v105 = GetProcessHeap();
    v102 = HeapAlloc(v105, 8u, 8uLL);
    *(_QWORD *)v1551 = v102;
    if ( !v102 )
    {
      v1680 = -1073741801;
      v102 = 0LL;
      v106 = v97;
      goto LABEL_375;
    }
    *v102 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v1652 = __rdtsc();
    uAugend = 0;
    puResult = 0;
    v114 = RtlUIntAdd(4u, 4u, &puResult);
    v1680 = v114;
    v100 = v114;
    if ( v114 < 0 )
    {
      goto LABEL_566;
    }
    v115 = RtlUIntAdd(0, puResult, &uAugend);
    v100 = v115 | 0x10000000;
    v106 = v97;
    v1680 = v115 | 0x10000000;
    if ( v115 < 0 )
    {
      goto LABEL_375;
    }
    v1692 = 0;
    v1680 = RtlUIntAdd(v116, 0xA0u, &v1692);
    v100 = v1680;
    if ( v1680 < 0 )
    {
      goto LABEL_375;
    }
    v117 = RtlUIntAdd(uAugend, v1692, &uAugend);
    v100 = v120 | v117;
    v1680 = v120 | v117;
    if ( (v120 | v117) < 0 )
    {
      goto LABEL_375;
    }
    v1693 = 0;
    v1680 = RtlUIntAdd(v119, v118, &v1693);
    v100 = v1680;
    if ( v1680 < 0 )
    {
      goto LABEL_375;
    }
    v121 = RtlUIntAdd(uAugend, v1693, &uAugend);
    v100 = v123 | v121;
    v1680 = v123 | v121;
    if ( (v123 | v121) < 0 )
    {
      goto LABEL_375;
    }
    v1694 = 0;
    v1680 = RtlUIntAdd(v122, 8u, &v1694);
    v100 = v1680;
    if ( v1680 < 0 )
    {
      goto LABEL_375;
    }
    v124 = RtlUIntAdd(uAugend, v1694, &uAugend);
    v100 = v124 | 0x10000000;
    v1680 = v124 | 0x10000000;
    if ( v124 < 0 )
    {
      goto LABEL_375;
    }
    pcchLength[0] = 0LL;
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, pcchLength) < 0 )
    {
      v100 = -1073741762;
LABEL_374:
      v1680 = v100;
      goto LABEL_375;
    }
    ++pcchLength[0];
    v1695 = 0;
    v1680 = RtlUIntAdd(v125, 2 * LODWORD(pcchLength[0]), &v1695);
    v100 = v1680;
    if ( v1680 < 0 )
    {
      goto LABEL_375;
    }
    v126 = RtlUIntAdd(uAugend, v1695, &uAugend);
    v100 = v126 | 0x10000000;
    v1680 = v126 | 0x10000000;
    if ( v126 < 0 )
    {
      goto LABEL_375;
    }
    v1696 = 0;
    v1680 = RtlUIntAdd(v127, v127, &v1696);
    v100 = v1680;
    if ( v1680 < 0 )
    {
      goto LABEL_375;
    }
    v128 = RtlUIntAdd(uAugend, v1696, &uAugend);
    v100 = v130 | v128;
    v1680 = v130 | v128;
    if ( (v130 | v128) < 0 )
    {
      goto LABEL_375;
    }
    v1697 = 0;
    v1680 = RtlUIntAdd(v129, v129, &v1697);
    v100 = v1680;
    if ( v1680 < 0 )
    {
      goto LABEL_375;
    }
    v131 = RtlUIntAdd(uAugend, v1697, &uAugend);
    v100 = v132 | v131;
    v1680 = v132 | v131;
    if ( (v132 | v131) < 0 )
    {
      goto LABEL_375;
    }
    v1812[1] = uAugend;
    v133 = uAugend;
    v134 = GetProcessHeap();
    v135 = HeapAlloc(v134, 8u, v133);
    if ( !v135 )
    {
      v100 = -1073741801;
LABEL_142:
      v106 = v97;
      goto LABEL_374;
    }
    *(_QWORD *)&v1812[2] = v135;
    LODWORD(v1807[0]) = 0;
    v1806[1] = 0LL;
    v1812[0] = 0;
    pcchLength[1] = (size_t)v135;
    v100 = RtlULongLongAdd((ULONGLONG)v135, 4uLL, v1807);
    v1680 = v100;
    if ( v100 < 0 )
    {
      v106 = v97;
      goto LABEL_375;
    }
    if ( (unsigned __int64)(v136 + 2) > *(_QWORD *)&v1812[2] + (unsigned __int64)v1812[1] )
    {
LABEL_145:
      v100 = -1073741789;
      goto LABEL_142;
    }
    v138 = (_DWORD *)v1807[0];
    *v136 = v137;
    *v138 = 0;
    v139 = ++v1812[0];
    v140 = lpModuleNamea;
    v141 = 0;
    LODWORD(v1816[0]) = 0;
    v1815 = 0LL;
    if ( !lpModuleNamea )
    {
      goto LABEL_589;
    }
    if ( *(_QWORD *)&v1812[2] )
    {
      v144 = *(UINT **)&v1812[2];
      v1757 = *(_QWORD *)&v1812[2];
      while ( 1 )
      {
        uAddend = v141;
        if ( v141 >= v139 )
        {
          break;
        }
        v145 = *v144;
        v1699 = 0;
        v1680 = RtlUIntAdd(4u, v145, &v1699);
        v100 = v1680;
        if ( v1680 < 0 )
        {
          goto LABEL_622;
        }
        v1680 = RtlULongLongAdd(v146, v1699, &v1757);
        v100 = v1680;
        if ( v1680 < 0 )
        {
          goto LABEL_622;
        }
        v144 = (UINT *)v1757;
        v141 = uAddend + 1;
      }
      v100 = RtlULongLongAdd((ULONGLONG)v144, 4uLL, (ULONGLONG *)v1816);
      v1680 = v100;
      if ( v100 >= 0 )
      {
        if ( (unsigned __int64)(v147 + 41) > *(_QWORD *)&v1812[2] + (unsigned __int64)v1812[1] )
        {
          goto LABEL_618;
        }
        *v147 = 160;
        if ( v140 )
        {
          memcpy_0(v1816[0], v140, 0xA0uLL);
        }
        v143 = v1812[0];
        goto LABEL_152;
      }
    }
    else
    {
      v1698 = 0;
      v1680 = RtlUIntAdd(v137, 0xA0u, &v1698);
      v100 = v1680;
      if ( v1680 < 0 )
      {
LABEL_622:
        v106 = v97;
LABEL_623:
        v107 = (WCHAR *)v140;
        goto LABEL_107;
      }
      v142 = RtlUIntAdd(v1812[1], v1698, &v1812[1]);
      v143 = v1812[0];
      v100 = v142;
      v1680 = v142;
      if ( v142 >= 0 )
      {
LABEL_152:
        v1812[0] = ++v143;
        goto LABEL_164;
      }
    }
    v106 = v97;
    if ( v100 < 0 )
    {
      goto LABEL_375;
    }
LABEL_164:
    LODWORD(v1817[0]) = 0;
    v1816[1] = 0LL;
    if ( *(_QWORD *)&v1812[2] )
    {
      v151 = *(UINT **)&v1812[2];
      v152 = 0;
      v1758 = *(_QWORD *)&v1812[2];
      while ( v152 < v143 )
      {
        v153 = *v151;
        v1701 = 0;
        v1680 = RtlUIntAdd(4u, v153, &v1701);
        v100 = v1680;
        if ( v1680 < 0 )
        {
          goto LABEL_566;
        }
        v100 = RtlULongLongAdd(v154, v1701, &v1758);
        v1680 = v100;
        if ( v100 < 0 )
        {
          goto LABEL_566;
        }
        v151 = (UINT *)v1758;
        ++v152;
      }
      v100 = RtlULongLongAdd((ULONGLONG)v151, 4uLL, (ULONGLONG *)v1817);
      v1680 = v100;
      if ( v100 >= 0 )
      {
        if ( (unsigned __int64)v155 + v156 + 4 > *(_QWORD *)&v1812[2] + (unsigned __int64)v1812[1] )
        {
          goto LABEL_145;
        }
        *v155 = v156;
        memcpy_0(v1817[0], v102, v156);
        v150 = v1812[0];
        v149 = 1;
LABEL_169:
        v150 += v149;
        v1812[0] = v150;
        goto LABEL_179;
      }
    }
    else
    {
      v1700 = 0;
      v1680 = RtlUIntAdd(4u, 8u, &v1700);
      v100 = v1680;
      if ( v1680 < 0 )
      {
        goto LABEL_566;
      }
      v148 = RtlUIntAdd(v1812[1], v1700, &v1812[1]);
      v150 = v1812[0];
      v100 = v148;
      v1680 = v148;
      if ( v148 >= 0 )
      {
        goto LABEL_169;
      }
    }
    v106 = v97;
    if ( v100 < 0 )
    {
      goto LABEL_375;
    }
LABEL_179:
    LODWORD(v1818[0]) = 0;
    v1817[1] = 0LL;
    if ( *(_QWORD *)&v1812[2] )
    {
      v158 = *(UINT **)&v1812[2];
      v159 = 0;
      v1759 = *(_QWORD *)&v1812[2];
      while ( v159 < v150 )
      {
        v160 = *v158;
        v1703 = 0;
        v1680 = RtlUIntAdd(4u, v160, &v1703);
        v100 = v1680;
        if ( v1680 < 0 )
        {
          goto LABEL_566;
        }
        v100 = RtlULongLongAdd(v161, v1703, &v1759);
        v1680 = v100;
        if ( v100 < 0 )
        {
          goto LABEL_566;
        }
        v158 = (UINT *)v1759;
        v159 = v162 + 1;
      }
      v100 = RtlULongLongAdd((ULONGLONG)v158, 4uLL, v1818);
      v1680 = v100;
      if ( v100 >= 0 )
      {
        if ( (unsigned __int64)(v163 + 3) > *(_QWORD *)&v1812[2] + (unsigned __int64)v1812[1] )
        {
          goto LABEL_145;
        }
        v164 = (SIZE_T *)v1818[0];
        *v163 = 8;
        *v164 = v1652;
        ++v1812[0];
LABEL_192:
        ullAugend = 0LL;
        if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, &ullAugend) < 0 )
        {
          v100 = -1073741762;
          goto LABEL_142;
        }
        v1680 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
        v100 = v1680;
        if ( v1680 >= 0 )
        {
          LODWORD(v1819[0]) = 0;
          v1818[1] = 0LL;
          if ( !(2 * (_DWORD)ullAugend) )
          {
            v100 = -1073741811;
LABEL_211:
            v1680 = v100;
            goto LABEL_212;
          }
          if ( !*(_QWORD *)&v1812[2] )
          {
            v1704 = 0;
            v1680 = RtlUIntAdd(4u, 2 * ullAugend, &v1704);
            v100 = v1680;
            if ( v1680 >= 0 )
            {
              v166 = RtlUIntAdd(v1812[1], v1704, &v1812[1]);
              v165 = v1812[0];
              v100 = v166;
              v1680 = v166;
              if ( v166 >= 0 )
              {
                v165 = v167 + v1812[0];
                v1680 = 0;
                v1812[0] += v167;
                v100 = 0;
              }
            }
            goto LABEL_212;
          }
          v168 = *(UINT **)&v1812[2];
          v169 = 0;
          v1793 = *(_QWORD *)&v1812[2];
          while ( v169 < v165 )
          {
            v170 = *v168;
            v1705 = 0;
            v1680 = RtlUIntAdd(4u, v170, &v1705);
            v100 = v1680;
            if ( v1680 < 0 )
            {
              goto LABEL_212;
            }
            v100 = RtlULongLongAdd(v171, v1705, &v1793);
            v1680 = v100;
            if ( v100 < 0 )
            {
              goto LABEL_212;
            }
            v168 = (UINT *)v1793;
            ++v169;
          }
          v1680 = RtlULongLongAdd((ULONGLONG)v168, 4uLL, v1819);
          v100 = v1680;
          if ( v1680 >= 0 )
          {
            if ( (unsigned __int64)v172 + v173 + 4 <= *(_QWORD *)&v1812[2] + (unsigned __int64)v1812[1] )
            {
              v174 = (void *)v1819[0];
              *v172 = v173;
              memcpy_0(v174, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v173);
              v165 = ++v1812[0];
              goto LABEL_212;
            }
            v100 = -1073741789;
            goto LABEL_211;
          }
        }
LABEL_212:
        v106 = v97;
        if ( v100 < 0 )
        {
          goto LABEL_375;
        }
        LODWORD(v1820[0]) = 0;
        v1819[1] = 0LL;
        if ( *(_QWORD *)&v1812[2] )
        {
          v182 = *(UINT **)&v1812[2];
          v183 = 0;
          v1750 = *(_QWORD *)&v1812[2];
          while ( v183 < v165 )
          {
            v184 = *v182;
            v1707 = 0;
            v1680 = RtlUIntAdd(4u, v184, &v1707);
            v100 = v1680;
            if ( v1680 < 0 )
            {
              goto LABEL_375;
            }
            v100 = RtlULongLongAdd(v185, v1707, &v1750);
            v1680 = v100;
            if ( v100 < 0 )
            {
              goto LABEL_375;
            }
            v182 = (UINT *)v1750;
            v183 = v186 + 1;
          }
          v100 = RtlULongLongAdd((ULONGLONG)v182, 4uLL, v1820);
          v1680 = v100;
          if ( v100 < 0 )
          {
            goto LABEL_375;
          }
          if ( (unsigned __int64)(v187 + 2) > *(_QWORD *)&v1812[2] + (unsigned __int64)v1812[1] )
          {
            v100 = -1073741789;
            goto LABEL_374;
          }
          v188 = (int *)v1820[0];
          *v187 = v177;
          v176 = 1;
          *v188 = v97;
          v178 = v1812[0];
        }
        else
        {
          v1706 = 0;
          v1680 = RtlUIntAdd(4u, 4u, &v1706);
          v100 = v1680;
          if ( v1680 < 0 )
          {
            goto LABEL_375;
          }
          v175 = RtlUIntAdd(v1812[1], v1706, &v1812[1]);
          v178 = v1812[0];
          v100 = v175;
          v1680 = v175;
          if ( v175 < 0 )
          {
            goto LABEL_375;
          }
        }
        v179 = v176 + v178;
        LODWORD(v1821) = 0;
        v1820[1] = 0LL;
        v1812[0] = v179;
        if ( *(_QWORD *)&v1812[2] )
        {
          v189 = *(UINT **)&v1812[2];
          v190 = 0;
          v1762 = *(_QWORD *)&v1812[2];
          while ( v190 < v179 )
          {
            v191 = *v189;
            v1709 = 0;
            v1680 = RtlUIntAdd(4u, v191, &v1709);
            v100 = v1680;
            if ( v1680 < 0 )
            {
              goto LABEL_566;
            }
            v100 = RtlULongLongAdd(v192, v1709, &v1762);
            v1680 = v100;
            if ( v100 < 0 )
            {
              goto LABEL_566;
            }
            v189 = (UINT *)v1762;
            v190 = v193 + 1;
          }
          v100 = RtlULongLongAdd((ULONGLONG)v189, 4uLL, (ULONGLONG *)&v1821);
          v1680 = v100;
          if ( v100 >= 0 )
          {
            if ( (unsigned __int64)(v194 + 2) > *(_QWORD *)&v1812[2] + (unsigned __int64)v1812[1] )
            {
              goto LABEL_145;
            }
            v195 = v1821;
            *v194 = v181;
            *v195 = v181;
            ++v1812[0];
LABEL_238:
            v1710 = 0;
            v100 = RtlUIntAdd(v181, v181, &v1710);
            v1680 = v100;
            if ( v100 < 0 )
            {
              goto LABEL_566;
            }
            v1711 = v1710;
            v1712 = 0;
            v1680 = RtlUIntAdd(v196, 8u, &v1712);
            v100 = v1680;
            if ( v1680 < 0 )
            {
              goto LABEL_566;
            }
            v100 = RtlUIntAdd(v197, v1712, &v1711);
            v1680 = v100;
            if ( v100 >= 0 )
            {
              v1713 = 0;
              v1680 = RtlUIntAdd(v198, v198, &v1713);
              v100 = v1680;
              if ( v1680 < 0 )
              {
                goto LABEL_566;
              }
              v100 = RtlUIntAdd(v1711, v1713, &v1711);
              v1680 = v100;
              if ( v100 >= 0 )
              {
                v1714 = 0;
                v1680 = RtlUIntAdd(v199, v199, &v1714);
                v100 = v1680;
                if ( v1680 < 0 )
                {
                  goto LABEL_566;
                }
                v100 = RtlUIntAdd(v1711, v1714, &v1711);
                v1680 = v100;
                if ( v100 >= 0 )
                {
                  v1715 = 0;
                  v1680 = RtlUIntAdd(v200, v200, &v1715);
                  v100 = v1680;
                  if ( v1680 < 0 )
                  {
                    goto LABEL_566;
                  }
                  v100 = RtlUIntAdd(v1711, v1715, &v1711);
                  v1680 = v100;
                  if ( v100 >= 0 )
                  {
                    v1716 = 0;
                    v1680 = RtlUIntAdd(v201, v201, &v1716);
                    v100 = v1680;
                    if ( v1680 < 0 )
                    {
                      goto LABEL_566;
                    }
                    v100 = RtlUIntAdd(v1711, v1716, &v1711);
                    v1680 = v100;
                    if ( v100 >= 0 )
                    {
                      v1485 = v1711;
                      v1667 = 0LL;
                      v1538 = 0;
                      v1673 = 0LL;
                      v1610 = 0LL;
                      uAddenda = 0;
                      ullAddend = 0LL;
                      v1636 = 0LL;
                      v1491 = 0LL;
                      v1454 = (LPVOID)__rdtsc();
                      v1717 = 8;
                      v203 = RtlUIntAdd(8u, v1812[1], &v1717);
                      if ( v203 < 0 )
                      {
                        v213 = lpModuleNamea;
LABEL_263:
                        v100 = v203 | 0x10000000;
                        v1680 = v100;
                        if ( v100 < 0 )
                        {
                          goto LABEL_346;
                        }
                        if ( !v1667 )
                        {
                          v100 = -805306355;
                          goto LABEL_142;
                        }
                        v1662 = (char *)v202;
                        if ( !v202
                          || (dwBytes = v202 + 8,
                              v215 = (char *)WlSecureDesktop_midl_user_allocate(v202 + 8LL),
                              Src = v215,
                              v216 = 0,
                              !v215) )
                        {
                          v312 = v1667;
                          v100 = -805306367;
                          v1680 = -805306367;
LABEL_348:
                          v319 = GetProcessHeap();
                          HeapFree(v319, 0, v312);
LABEL_349:
                          if ( v1673 )
                          {
                            lpMemf = (void *)*((_QWORD *)v1673 + 1);
                            if ( lpMemf )
                            {
                              v320 = GetProcessHeap();
                              HeapFree(v320, 0, lpMemf);
                              *((_QWORD *)v1673 + 1) = 0LL;
                            }
                            lpMemg = (void *)*((_QWORD *)v1673 + 3);
                            if ( lpMemg )
                            {
                              v321 = GetProcessHeap();
                              HeapFree(v321, 0, lpMemg);
                              *((_QWORD *)v1673 + 3) = 0LL;
                            }
                            lpMemh = (void *)*((_QWORD *)v1673 + 5);
                            if ( lpMemh )
                            {
                              v322 = GetProcessHeap();
                              HeapFree(v322, 0, lpMemh);
                              *((_QWORD *)v1673 + 5) = 0LL;
                            }
                            v323 = GetProcessHeap();
                            HeapFree(v323, 0, v1673);
                          }
                          if ( v1610 )
                          {
                            v324 = GetProcessHeap();
                            HeapFree(v324, 0, v1610);
                          }
                          if ( ullAddend )
                          {
                            v325 = GetProcessHeap();
                            HeapFree(v325, 0, ullAddend);
                          }
                          if ( v1636 )
                          {
                            lpMemi = (void *)*((_QWORD *)v1636 + 1);
                            if ( lpMemi )
                            {
                              v326 = GetProcessHeap();
                              HeapFree(v326, 0, lpMemi);
                              *((_QWORD *)v1636 + 1) = 0LL;
                            }
                            lpMemj = (void *)*((_QWORD *)v1636 + 3);
                            if ( lpMemj )
                            {
                              v327 = GetProcessHeap();
                              HeapFree(v327, 0, lpMemj);
                              *((_QWORD *)v1636 + 3) = 0LL;
                            }
                            lpMemk = (void *)*((_QWORD *)v1636 + 5);
                            if ( lpMemk )
                            {
                              v328 = GetProcessHeap();
                              HeapFree(v328, 0, lpMemk);
                              *((_QWORD *)v1636 + 5) = 0LL;
                            }
                            v329 = GetProcessHeap();
                            HeapFree(v329, 0, v1636);
                          }
                          if ( v1491 )
                          {
                            v330 = GetProcessHeap();
                            HeapFree(v330, 0, v1491);
                          }
                          v106 = v97;
                          if ( v100 < 0 )
                          {
                            goto LABEL_375;
                          }
                          if ( !LODWORD(v1813[0]) )
                          {
                            v100 = -1073425151;
                            goto LABEL_374;
                          }
                          if ( !v1813[1] )
                          {
                            v100 = -1073741811;
                            goto LABEL_374;
                          }
                          v1775 = v1813[1];
                          v464 = 0;
                          v1680 = RtlULongLongAdd(v1813[1], 4uLL, &v1775);
                          v100 = v1680;
                          if ( v1680 >= 0 )
                          {
                            v468 = (int *)v1775;
                            if ( !v465 )
                            {
                              v468 = 0LL;
                            }
                            v1775 = (ULONGLONG)v468;
                            if ( v465 != (_DWORD)v467 )
                            {
LABEL_577:
                              v100 = -1073741789;
                              goto LABEL_565;
                            }
                            v100 = *v468;
                            v1680 = v100;
                            if ( v100 == -805306333 )
                            {
                              v1459 = -2147024774;
                            }
                            else
                            {
                              v1459 = v100;
                              if ( v100 != -2147024774 )
                              {
                                v1459 = v100;
                                v106 = v97;
                                if ( v100 < 0 )
                                {
                                  goto LABEL_375;
                                }
                                v464 = 0;
                              }
                            }
                            if ( LODWORD(v1813[0]) != 6 )
                            {
                              v100 = -1073425151;
                              goto LABEL_565;
                            }
                            if ( !v1813[1] )
                            {
                              goto LABEL_165;
                            }
                            v469 = v1813[1];
                            v470 = 0;
                            v1776 = v1813[1];
                            while ( v470 < v466 )
                            {
                              v1680 = RtlULongLongAdd(v469, v467, &v1776);
                              v100 = v1680;
                              if ( v1680 < 0 )
                              {
                                goto LABEL_566;
                              }
                              v1680 = RtlULongLongAdd(v1776, v471, &v1776);
                              v100 = v1680;
                              if ( v1680 < 0 )
                              {
                                goto LABEL_566;
                              }
                              v469 = v1776;
                              v466 = 1;
                              v470 = v472 + 1;
                            }
                            v1680 = RtlULongLongAdd(v469, v467, &v1776);
                            v100 = v1680;
                            if ( v1680 < 0 )
                            {
                              goto LABEL_566;
                            }
                            v474 = (LPVOID *)v1776;
                            if ( !v473 )
                            {
                              v474 = 0LL;
                            }
                            v1776 = (ULONGLONG)v474;
                            if ( v473 != 8 )
                            {
                              goto LABEL_577;
                            }
                            lpMemo = *v474;
                            if ( !v1813[1] )
                            {
LABEL_165:
                              v100 = -1073741811;
LABEL_565:
                              v1680 = v100;
                              goto LABEL_566;
                            }
                            v475 = v1813[1];
                            v476 = 0;
                            v1777 = v1813[1];
                            while ( v476 < 2 )
                            {
                              v1680 = RtlULongLongAdd(v475, 4uLL, &v1777);
                              v100 = v1680;
                              if ( v1680 < 0 )
                              {
                                goto LABEL_622;
                              }
                              v1680 = RtlULongLongAdd(v1777, v477, &v1777);
                              v100 = v1680;
                              if ( v1680 < 0 )
                              {
                                goto LABEL_622;
                              }
                              v475 = v1777;
                              v476 = v478 + 1;
                            }
                            v1680 = RtlULongLongAdd(v475, 4uLL, &v1777);
                            v100 = v1680;
                            if ( v1680 < 0 )
                            {
                              goto LABEL_622;
                            }
                            v481 = (int *)v1777;
                            if ( !v479 )
                            {
                              v481 = 0LL;
                            }
                            v1777 = (ULONGLONG)v481;
                            if ( v479 == v480 )
                            {
                              v1627 = *v481;
                              if ( !v1813[1] )
                              {
                                goto LABEL_589;
                              }
                              v482 = (unsigned int *)v1813[1];
                              v483 = 0;
                              v1764[0] = v1813[1];
                              while ( v483 < 3 )
                              {
                                v1680 = RtlULongLongAdd((ULONGLONG)v482, 4uLL, v1764);
                                v100 = v1680;
                                if ( v1680 < 0 )
                                {
                                  goto LABEL_622;
                                }
                                v1680 = RtlULongLongAdd(v1764[0], v484, v1764);
                                v100 = v1680;
                                if ( v1680 < 0 )
                                {
                                  goto LABEL_622;
                                }
                                v482 = (unsigned int *)v1764[0];
                                v483 = v485 + 1;
                              }
                              v1570 = *v482;
                              v1680 = RtlULongLongAdd((ULONGLONG)v482, 4uLL, v1764);
                              v100 = v1680;
                              if ( v1680 < 0 )
                              {
                                goto LABEL_622;
                              }
                              v488 = v1764[0];
                              if ( !v486 )
                              {
                                v488 = 0LL;
                              }
                              v1764[0] = v488;
                              if ( !v1813[1] )
                              {
                                goto LABEL_589;
                              }
                              v489 = v1813[1];
                              v490 = 0;
                              v1779 = v1813[1];
                              while ( v490 < (unsigned int)v487 )
                              {
                                v1680 = RtlULongLongAdd(v489, 4uLL, &v1779);
                                v100 = v1680;
                                if ( v1680 < 0 )
                                {
                                  goto LABEL_622;
                                }
                                v1680 = RtlULongLongAdd(v1779, v491, &v1779);
                                v100 = v1680;
                                if ( v1680 < 0 )
                                {
                                  goto LABEL_622;
                                }
                                v489 = v1779;
                                v490 = v492 + 1;
                                v487 = 4LL;
                              }
                              v1680 = RtlULongLongAdd(v489, v487, &v1779);
                              v100 = v1680;
                              if ( v1680 < 0 )
                              {
                                goto LABEL_622;
                              }
                              v495 = (unsigned int *)v1779;
                              if ( !v493 )
                              {
                                v495 = 0LL;
                              }
                              v1779 = (ULONGLONG)v495;
                              if ( v493 == v494 )
                              {
                                v1602 = *v495;
                                if ( v1813[1] )
                                {
                                  v496 = (int *)v1813[1];
                                  v1780 = v1813[1];
                                  while ( 1 )
                                  {
                                    Srck = (WCHAR *)v140;
                                    if ( v464 >= 5 )
                                    {
                                      break;
                                    }
                                    v1680 = RtlULongLongAdd((ULONGLONG)v496, 4uLL, &v1780);
                                    v100 = v1680;
                                    if ( v1680 < 0 )
                                    {
                                      goto LABEL_622;
                                    }
                                    v1680 = RtlULongLongAdd(v1780, v497, &v1780);
                                    v100 = v1680;
                                    if ( v1680 < 0 )
                                    {
                                      goto LABEL_622;
                                    }
                                    v496 = (int *)v1780;
                                    ++v464;
                                  }
                                  v1445 = *v496;
                                  v498 = RtlULongLongAdd((ULONGLONG)v496, 4uLL, &v1780);
                                  v1680 = v498;
                                  v100 = v498;
                                  if ( v498 < 0 )
                                  {
                                    v1680 = v498;
                                    goto LABEL_622;
                                  }
                                  v499 = (int *)v1780;
                                  if ( !v1445 )
                                  {
                                    v499 = 0LL;
                                  }
                                  v1780 = (ULONGLONG)v499;
                                  if ( v1445 == 4 )
                                  {
                                    v106 = *v499;
                                    if ( (LPVOID)v1652 == lpMemo )
                                    {
                                      v1686 = v1627;
                                      if ( v1602 <= 4 && v1570 <= 4 )
                                      {
                                        memcpy_0(v1755, (const void *)v1764[0], v1570);
                                        v107 = Srck;
                                        if ( v1459 )
                                        {
                                          v100 = v1459;
                                          v1680 = v1459;
                                        }
                                        goto LABEL_107;
                                      }
                                      v100 = -2147024774;
                                      v1680 = -2147024774;
                                      goto LABEL_623;
                                    }
                                    v100 = -1073425151;
                                    goto LABEL_621;
                                  }
                                  goto LABEL_618;
                                }
LABEL_589:
                                v100 = -1073741811;
LABEL_621:
                                v1680 = v100;
                                goto LABEL_622;
                              }
                            }
LABEL_618:
                            v100 = -1073741789;
                            goto LABEL_621;
                          }
LABEL_566:
                          v106 = v97;
                          goto LABEL_375;
                        }
                        v1403 = 0;
                        v217 = 0LL;
                        if ( v1538 )
                        {
                          do
                          {
                            v216 ^= v1667[v217++];
                          }
                          while ( v217 < v1538 );
                          v1403 = v216;
                        }
                        v218 = v215;
                        v1681 = 0;
                        v219 = 0;
                        v1597 = 0;
                        v1875 = 0xC81ECB17B1B54A58uLL;
                        v220 = -1;
                        v1455 = v218;
                        v221 = v1667;
                        v222 = v1538 & 7;
                        if ( (v1538 & 7) != 0 )
                        {
                          v1598 = 0;
                          v223 = 0;
                          v1682 = 0;
                          v224 = 0;
                          v225 = 56;
                          while ( 1 )
                          {
                            v226 = *v221++;
                            if ( v224 >= 4 )
                            {
                              v227 = v1598;
                              v223 |= v226 << v225;
                            }
                            else
                            {
                              v227 = (v226 << (v225 - 32)) | v1598;
                              v1598 = v227;
                            }
                            v225 -= 8;
                            v228 = v1682 + 1;
                            v1682 = v228;
                            if ( v228 >= v222 )
                            {
                              break;
                            }
                            v224 = v228;
                          }
                          v219 = v227 ^ 0xB17A307A;
                          v229 = v227 ^ 0xB17A307A;
                          v230 = v223;
                          v231 = v223 ^ 0x42F6B18D;
                          v232 = v231;
                          v233 = 0;
                          v1564 = 0;
                          v216 = v1403;
                          do
                          {
                            v1597 = v227;
                            *(_QWORD *)v1622 = v1455 + 1;
                            if ( v233 >= 4 )
                            {
                              v232 = (v232 << 8) | HIBYTE(v232);
                              v234 = v232;
                            }
                            else
                            {
                              v229 = (v229 << 8) | HIBYTE(v229);
                              v234 = v229;
                            }
                            *v1455 = v234;
                            v233 = v1564 + 1;
                            ++v1455;
                            v1564 = v233;
                          }
                          while ( v233 < v222 );
                          v218 = *(char **)v1622;
                          v1681 = v230;
                          v1 = (int *)v1929[0];
                          lpModuleNamea = v213;
                          *(_QWORD *)v1551 = v102;
                          if ( (unsigned int)v222 <= 4 )
                          {
                            v220 = 0;
                            if ( (unsigned int)v222 >= 4 )
                            {
                              goto LABEL_288;
                            }
                            v219 = v219 >> (8 * (4 - v222)) << (8 * (4 - v222));
                          }
                          else
                          {
                            v220 = v231 >> (8 * (8 - v222)) << (8 * (8 - v222));
                          }
                          v218 = *(char **)v1622;
                        }
LABEL_288:
                        v235 = (char *)v1538;
                        if ( (unsigned __int64)v1538 >> 3 )
                        {
                          v236 = v218 + 7;
                          v237 = v1597;
                          v238 = v1681;
                          v239 = (unsigned __int64)v1538 >> 3;
                          v240 = WORD2(v1875);
                          v1539 = WORD1(v1875);
                          v241 = v221 + 2;
                          v1623 = HIWORD(v1875);
                          v242 = HIDWORD(v1875) ^ 0xB1B54A58;
                          do
                          {
                            v243 = v241[1] | ((*v241 | ((*(v241 - 1) | (*(v241 - 2) << 8)) << 8)) << 8);
                            v244 = v241[5] | ((v241[4] | ((v241[3] | (v241[2] << 8)) << 8)) << 8);
                            v245 = v244 ^ v220;
                            v246 = v243 ^ HIDWORD(v1875) ^ (v245 - 19032) ^ v219;
                            v247 = (__ROR4__(v246, 7) + WORD1(v1875) * __ROR4__(HIDWORD(v1875) ^ v246, 15)) ^ v245;
                            v248 = (v240 * __ROR4__(v247 - 1313519016, 9) - __ROR4__(v247, 10)) ^ v246;
                            v249 = (__ROR4__(v248, 27) + HIWORD(v1875) * __ROR4__(v240 ^ v248, 28)) ^ v247;
                            v250 = (HIDWORD(v1875) - (v249 ^ 0xB1B54A58)) ^ v248;
                            v251 = (WORD1(v1875) * (v250 - 19032) - (v250 >> 6)) ^ v249;
                            v252 = (19032 * (v240 ^ __ROR4__(v251, 15))) ^ v250;
                            v253 = (v240 * (HIWORD(v1875) + __ROR4__(~v252, 3))) ^ v251;
                            v254 = (v253 - 19032 - HIDWORD(v1875)) ^ v252;
                            v255 = (v1539 * (v1623 ^ v254)) ^ __ROR4__(v254, 10) ^ v253;
                            v256 = __ROR4__(v255, 3) ^ (v240 * __ROR4__(v255 ^ 0x4A58, 26)) ^ v254;
                            v257 = (19032 * (__ROR4__(v256, 15) - HIWORD(v1875))) ^ v255;
                            v258 = (v257 >> 15) ^ (19032 * ((8 * (v257 - v240)) | ((v257 - v240) >> 29))) ^ (v257 >> 1) ^ (19032 * (HIWORD(v1875) ^ v257)) ^ v256;
                            v259 = (WORD1(v1875) * (v258 - v240) - (v258 >> 13)) ^ v257;
                            v260 = __ROR4__(v259, 11) ^ (v240 * __ROR4__(-1313519016 - v259, 9)) ^ v258;
                            v261 = (v260 + 1313519016 - HIWORD(v1875)) ^ v259;
                            v262 = (19032 * (v1539 ^ v261) - __ROR4__(v261, 7)) ^ v260;
                            v263 = (WORD1(v1875) * __ROR4__(HIWORD(v1875) ^ v262, 28) - __ROR4__(v262, 16)) ^ v261;
                            v264 = (__ROR4__(v263, 4) + v240 * __ROR4__(-1313519016 - v263, 10)) ^ v262;
                            v265 = __ROR4__(v264, 9) ^ (HIWORD(v1875) * __ROR4__(v264 + 1313519016, 4)) ^ v263;
                            v266 = (19032 * __ROR4__(HIDWORD(v1875) ^ v265, 24) - __ROR4__(v265, 30)) ^ v264;
                            v267 = (WORD1(v1875) * __ROR4__(HIDWORD(v1875) - v266, 11) - __ROR4__(v266, 12)) ^ v265;
                            v268 = (v267 >> 8) ^ (v240 * (WORD1(v1875) ^ v267)) ^ v266;
                            v269 = v268 ^ v242;
                            v219 = v237 ^ v268;
                            *(v236 - 4) = v219;
                            v220 = v238 ^ v269 ^ v267;
                            *v236 = v220;
                            v236 += 8;
                            *(v236 - 13) = BYTE1(v219);
                            *(v236 - 9) = BYTE1(v220);
                            v237 = v243;
                            v238 = v244;
                            *(v236 - 14) = (unsigned __int16)(v219 >> 8) >> 8;
                            *(v236 - 10) = (unsigned __int16)(v220 >> 8) >> 8;
                            *(v236 - 15) = __ROR4__(
                                             (((v219 >> 8) | (v219 << 24)) >> 8) | (((v219 >> 8) | (v219 << 24)) << 24),
                                             8);
                            *(v236 - 11) = __ROR4__(
                                             (((v220 >> 8) | (v220 << 24)) >> 8) | (((v220 >> 8) | (v220 << 24)) << 24),
                                             8);
                            --v239;
                            v241 += 8;
                          }
                          while ( v239 );
                          v216 = v1403;
                          v1 = (int *)v1929[0];
                          v97 = v1633;
                          v102 = *(_QWORD **)v1551;
                          v213 = lpModuleNamea;
                          v235 = v1662;
                        }
                        *(_QWORD *)&v235[(_QWORD)Src] = v216;
                        v270 = GetProcessHeap();
                        v271 = (UINT *)HeapAlloc(v270, 8u, 0x30uLL);
                        v272 = 0LL;
                        if ( v271 )
                        {
                          v272 = v271;
                        }
                        v1663 = v272;
                        v273 = v271 == 0LL ? 0xC0000017 : 0;
                        if ( v271 )
                        {
                          *v272 = dwBytes;
                          v274 = GetProcessHeap();
                          v275 = HeapAlloc(v274, 8u, dwBytes);
                          if ( v275
                            && (*((_QWORD *)v1663 + 1) = v275,
                                memcpy_0(v275, Src, dwBytes),
                                v1663[4] = 160,
                                v276 = GetProcessHeap(),
                                (v277 = HeapAlloc(v276, 8u, 0xA0uLL)) != 0LL) )
                          {
                            *((_QWORD *)v1663 + 3) = v277;
                            v284 = (_OWORD *)*((_QWORD *)v1663 + 3);
                            *v284 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                            v284[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                            v284[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                            v284[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                            v284[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                            v284[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                            v284[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                            v284[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                            v284[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                            v284[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                            v1663[8] = 8;
                            v285 = GetProcessHeap();
                            v286 = HeapAlloc(v285, 8u, 8uLL);
                            if ( v286 )
                            {
                              *((_QWORD *)v1663 + 5) = v286;
                              v273 = 0;
                              **((_QWORD **)v1663 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                              v283 = v1663;
                              goto LABEL_310;
                            }
                            v273 = -1073741801;
                          }
                          else
                          {
                            v273 = -1073741801;
                          }
                        }
                        v278 = v1663;
                        if ( v1663 )
                        {
                          lpMemc = (void *)*((_QWORD *)v1663 + 1);
                          if ( lpMemc )
                          {
                            v279 = GetProcessHeap();
                            HeapFree(v279, 0, lpMemc);
                            v278 = v1663;
                            *((_QWORD *)v1663 + 1) = 0LL;
                          }
                          lpMemd = (void *)*((_QWORD *)v278 + 3);
                          if ( lpMemd )
                          {
                            v280 = GetProcessHeap();
                            HeapFree(v280, 0, lpMemd);
                            v278 = v1663;
                            *((_QWORD *)v1663 + 3) = 0LL;
                          }
                          lpMeme = (void *)*((_QWORD *)v278 + 5);
                          if ( lpMeme )
                          {
                            v281 = GetProcessHeap();
                            HeapFree(v281, 0, lpMeme);
                            *((_QWORD *)v1663 + 5) = 0LL;
                          }
                          v282 = GetProcessHeap();
                          HeapFree(v282, 0, v1663);
                        }
                        v283 = 0LL;
LABEL_310:
                        lpModuleNamea = v213;
                        v1673 = v283;
                        v287 = GetProcessHeap();
                        HeapFree(v287, 0, Src);
                        v100 = v273 | 0x10000000;
                        v1680 = v100;
                        Srca = v213;
                        if ( v100 >= 0 )
                        {
                          v288 = *v1673;
                          v1718 = 0;
                          v1719 = 4;
                          v290 = RtlUIntAdd(4u, v288, &v1719);
                          if ( v290 >= 0 )
                          {
                            v290 = RtlUIntAdd(v1719, v289, &v1719);
                            if ( v290 >= 0 )
                            {
                              v290 = RtlUIntAdd(v1719, *(_DWORD *)(v291 + 16), &v1719);
                              if ( v290 >= 0 )
                              {
                                v290 = RtlUIntAdd(v1719, 4u, &v1719);
                                if ( v290 >= 0 )
                                {
                                  v290 = RtlUIntAdd(v1719, *(_DWORD *)(v292 + 32), &v1719);
                                  if ( v290 >= 0 )
                                  {
                                    v1718 = v1719;
                                    v293 = v1719;
                                    v294 = GetProcessHeap();
                                    v295 = HeapAlloc(v294, 8u, v293);
                                    if ( !v295 )
                                    {
                                      v100 = -805306345;
                                      goto LABEL_331;
                                    }
                                    v1765 = (ULONGLONG)v295;
                                    *v295 = *v1673;
                                    v290 = RtlULongLongAdd((ULONGLONG)v295, 4uLL, &v1765);
                                    if ( v290 < 0 )
                                    {
                                      goto LABEL_324;
                                    }
                                    memcpy_0((void *)v1765, v296[1], *(unsigned int *)v296);
                                    v290 = RtlULongLongAdd(v1765, *v1673, &v1765);
                                    if ( v290 < 0 )
                                    {
                                      goto LABEL_324;
                                    }
                                    v298 = v1765;
                                    *(_DWORD *)v1765 = *(_DWORD *)(v297 + 16);
                                    v290 = RtlULongLongAdd(v298, 4uLL, &v1765);
                                    if ( v290 < 0
                                      || (memcpy_0(
                                            (void *)v1765,
                                            *(const void **)(v299 + 24),
                                            *(unsigned int *)(v299 + 16)),
                                          v290 = RtlULongLongAdd(v1765, v1673[4], &v1765),
                                          v290 < 0)
                                      || (v301 = v1765,
                                          *(_DWORD *)v1765 = *(_DWORD *)(v300 + 32),
                                          v290 = RtlULongLongAdd(v301, 4uLL, &v1765),
                                          v290 < 0)
                                      || (memcpy_0(
                                            (void *)v1765,
                                            *(const void **)(v302 + 40),
                                            *(unsigned int *)(v302 + 32)),
                                          v290 = RtlULongLongAdd(v1765, v1673[8], &v1765),
                                          v290 < 0) )
                                    {
LABEL_324:
                                      v303 = GetProcessHeap();
                                      HeapFree(v303, 0, v295);
                                    }
                                    else
                                    {
                                      uAddenda = v1718;
                                      v1610 = v295;
                                    }
                                    v213 = Srca;
                                  }
                                }
                              }
                            }
                          }
                          v100 = v290 | 0x10000000;
                          v1680 = v100;
                          if ( v100 < 0 )
                          {
                            goto LABEL_346;
                          }
                          v1720 = 8;
                          v304 = RtlUIntAdd(8u, v1485, &v1720);
                          v100 = v306 | v304;
                          v1680 = v306 | v304;
                          if ( (v306 | v304) < 0 )
                          {
                            goto LABEL_346;
                          }
                          v1721 = 0;
                          v307 = (v1720 + 7) & 0xFFFFFFF8;
                          if ( v307 < v1720 )
                          {
                            v100 = -1073741675;
LABEL_331:
                            v1680 = v100;
                            goto LABEL_346;
                          }
                          v1721 = (v1720 + 7) & 0xFFFFFFF8;
                          v1610 = v305;
                          lpModuleNamea = v213;
                          v100 = RtlUIntAdd(v307, 8u, &v1721);
                          v1680 = v100;
                          if ( v100 < 0 )
                          {
LABEL_336:
                            v312 = v310;
                            goto LABEL_347;
                          }
                          v311 = v310;
                          v1673 = v308;
                          lpModuleNamea = v213;
                          v1610 = v309;
                          if ( !*(_QWORD *)&v1812[2]
                            || (v1673 = v308, lpModuleNamea = v213, v1610 = v309, v1812[0] <= 1) )
                          {
                            v100 = -1073741811;
                            v1680 = -1073741811;
                            goto LABEL_336;
                          }
                          v313 = *(UINT **)&v1812[2];
                          v314 = 0;
                          v1766 = *(_QWORD *)&v1812[2];
                          *(_QWORD *)v1553 = v102;
                          v1667 = v311;
                          while ( !v314 )
                          {
                            v1680 = RtlULongLongAdd((ULONGLONG)v313, 4uLL, &v1766);
                            v100 = v1680;
                            if ( v1680 < 0 )
                            {
                              goto LABEL_346;
                            }
                            v1680 = RtlULongLongAdd(v1766, v315, &v1766);
                            v100 = v1680;
                            if ( v1680 < 0 )
                            {
                              goto LABEL_346;
                            }
                            v313 = (UINT *)v1766;
                            v314 = v316 + 1;
                          }
                          v317 = *v313;
                          v1680 = RtlULongLongAdd((ULONGLONG)v313, 4uLL, &v1766);
                          v100 = v1680;
                          if ( v1680 < 0 )
                          {
                            goto LABEL_346;
                          }
                          v1610 = v318;
                          if ( !*(_QWORD *)&v1812[2] || (v1610 = v318, v1812[0] <= 2) )
                          {
                            v100 = -1073741811;
LABEL_345:
                            v1680 = v100;
                            goto LABEL_346;
                          }
                          v331 = *(_QWORD *)&v1812[2];
                          v332 = 0;
                          v1767 = *(_QWORD *)&v1812[2];
                          while ( v332 < 2 )
                          {
                            v100 = RtlULongLongAdd(v331, 4uLL, &v1767);
                            v1680 = v100;
                            if ( v100 < 0 )
                            {
                              goto LABEL_346;
                            }
                            v1680 = RtlULongLongAdd(v1767, v333, &v1767);
                            v100 = v1680;
                            if ( v1680 < 0 )
                            {
                              goto LABEL_346;
                            }
                            v331 = v1767;
                            v332 = v334 + 1;
                          }
                          v1680 = RtlULongLongAdd(v331, 4uLL, &v1767);
                          v100 = v1680;
                          if ( v1680 < 0 )
                          {
                            goto LABEL_346;
                          }
                          v1610 = v335;
                          v1722 = 4;
                          v1680 = RtlUIntAdd(4u, v1721, &v1722);
                          v100 = v1680;
                          if ( v1680 < 0 )
                          {
                            goto LABEL_389;
                          }
                          v1680 = RtlUIntAdd(v1722, v336, &v1722);
                          v100 = v1680;
                          if ( v1680 < 0
                            || (v1680 = RtlUIntAdd(v1722, v317, &v1722), v100 = v1680, v1680 < 0)
                            || (v1680 = RtlUIntAdd(v1722, 4u, &v1722), v100 = v1680, v1680 < 0)
                            || (v1680 = RtlUIntAdd(v1722, v338, &v1722), v100 = v1680, v1680 < 0) )
                          {
LABEL_389:
                            if ( v100 < 0 )
                            {
                              goto LABEL_346;
                            }
                            v339 = 0;
                          }
                          else
                          {
                            v339 = v1722;
                          }
                          v1610 = v337;
                          if ( v339 > 0x400000 )
                          {
                            v100 = -2147418113;
                            goto LABEL_345;
                          }
                          v1444 = v339;
                          v340 = v339;
                          v341 = GetProcessHeap();
                          v342 = (int *)HeapAlloc(v341, 8u, v340);
                          v343 = 0LL;
                          if ( v342 )
                          {
                            v343 = v342;
                          }
                          ullAddend = v343;
                          v100 = v342 != 0LL ? 0x10000000 : -805306345;
                          v1680 = v100;
                          if ( !v342 )
                          {
                            goto LABEL_346;
                          }
                          phModule = 0LL;
                          v1827 = 0LL;
                          v1828 = 0LL;
                          if ( !v1610 || !v343 )
                          {
                            v100 = -2147024809;
                            goto LABEL_345;
                          }
                          v344 = v1444;
                          *(_QWORD *)&v1827 = v1610;
                          LODWORD(v1828) = uAddenda;
                          *((_QWORD *)&v1827 + 1) = v343;
                          *(_QWORD *)((char *)&v1828 + 4) = v1444;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                            && (v346 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v347 = v346(134LL, &v1827);
                            v100 = v347 | 0x10000000;
                            v1680 = v347 | 0x10000000;
                            if ( v347 >= 0 )
                            {
                              v344 = DWORD1(v1828);
                              goto LABEL_412;
                            }
                          }
                          else
                          {
                            v100 = GetLastError();
                            v1680 = v100;
                            v345 = v100 < 0;
                            if ( v100 > 0 )
                            {
                              v100 = (unsigned __int16)v100 | 0x80070000;
                              v1680 = v100;
                              v345 = v100 < 0;
                            }
                            if ( !v345 )
                            {
                              v100 = -2147467259;
                              v1680 = -2147467259;
                            }
                          }
                          if ( v100 == -805306333 )
                          {
                            v100 = -2147024774;
                            goto LABEL_345;
                          }
                          if ( v100 < 0 )
                          {
                            goto LABEL_346;
                          }
LABEL_412:
                          lpMeml = 0LL;
                          v1723 = 0;
                          v1769 = (ULONGLONG)ullAddend;
                          if ( v344 < 4 )
                          {
LABEL_413:
                            v100 = -805306306;
                            goto LABEL_345;
                          }
                          v1456 = *ullAddend;
                          v348 = RtlULongLongAdd((ULONGLONG)ullAddend, 4uLL, &v1769);
                          v349 = 0LL;
                          v350 = v348;
                          if ( v348 >= 0 )
                          {
                            v350 = RtlUIntAdd(0, 4u, &v1723);
                            if ( v350 < 0 )
                            {
                              v374 = v351;
                              goto LABEL_474;
                            }
                            if ( v344 - v1723 < (unsigned int)v352 )
                            {
                              goto LABEL_413;
                            }
                            Srcb = (void *)v1769;
                            dwBytesa = v352;
                            v350 = RtlULongLongAdd(v1769, (unsigned int)v352, &v1769);
                            if ( v350 >= 0 )
                            {
                              v350 = RtlUIntAdd(v1723, v353, &v1723);
                              if ( v350 >= 0 )
                              {
                                v354 = (unsigned int)((_DWORD)v349 + 4);
                                if ( v344 - v1723 < (unsigned int)v354 )
                                {
                                  goto LABEL_413;
                                }
                                v1624 = *(_DWORD *)v1769;
                                v350 = RtlULongLongAdd(v1769, v354, &v1769);
                                if ( v350 >= 0 )
                                {
                                  v350 = RtlUIntAdd(v1723, (_DWORD)v349 + 4, &v1723);
                                  if ( v350 >= 0 )
                                  {
                                    if ( v344 - v1723 < (unsigned int)v355 )
                                    {
                                      goto LABEL_413;
                                    }
                                    v1664 = (const void *)v1769;
                                    Size = v355;
                                    v350 = RtlULongLongAdd(v1769, (unsigned int)v355, &v1769);
                                    if ( v350 >= 0 )
                                    {
                                      v350 = RtlUIntAdd(v1723, v356, &v1723);
                                      if ( v350 >= 0 )
                                      {
                                        v357 = (unsigned int)((_DWORD)v349 + 4);
                                        if ( v344 - v1723 < (unsigned int)v357 )
                                        {
                                          goto LABEL_413;
                                        }
                                        v1565 = *(_DWORD *)v1769;
                                        v350 = RtlULongLongAdd(v1769, v357, &v1769);
                                        if ( v350 >= 0 )
                                        {
                                          v350 = RtlUIntAdd(v1723, 4u, &v1723);
                                          if ( v350 < 0 )
                                          {
                                            goto LABEL_471;
                                          }
                                          if ( v344 - v1723 < v358 )
                                          {
                                            goto LABEL_413;
                                          }
                                          v350 = RtlUIntAdd(v1723, v358, &v1723);
                                          if ( v350 < 0 )
                                          {
LABEL_471:
                                            v367 = lpModuleNamea;
                                            v374 = 0LL;
                                            LODWORD(v349) = 0;
                                            goto LABEL_477;
                                          }
                                          if ( v344 != v1723 )
                                          {
                                            v100 = -805306306;
                                            goto LABEL_331;
                                          }
                                          if ( (unsigned int)(v361 + v359 + v360) + 12LL != v344 )
                                          {
                                            goto LABEL_413;
                                          }
                                          v362 = GetProcessHeap();
                                          v363 = HeapAlloc(v362, 8u, 0x30uLL);
                                          v364 = 0LL;
                                          if ( v363 )
                                          {
                                            v364 = v363;
                                          }
                                          v1637 = v364;
                                          v350 = v363 == 0LL ? 0xC0000017 : 0;
                                          if ( !v363 )
                                          {
                                            goto LABEL_439;
                                          }
                                          if ( Srcb )
                                          {
                                            *(_DWORD *)v364 = v1456;
                                            v365 = GetProcessHeap();
                                            v366 = HeapAlloc(v365, 8u, dwBytesa);
                                            if ( !v366 )
                                            {
                                              v350 = STATUS_NO_MEMORY;
LABEL_439:
                                              v367 = lpModuleNamea;
LABEL_440:
                                              v368 = v1637;
                                              if ( v1637 )
                                              {
                                                Srcc = (void *)v1637[1];
                                                if ( Srcc )
                                                {
                                                  v369 = GetProcessHeap();
                                                  HeapFree(v369, 0, Srcc);
                                                  v368 = v1637;
                                                  v1637[1] = 0LL;
                                                }
                                                Srcd = (void *)v368[3];
                                                if ( Srcd )
                                                {
                                                  v370 = GetProcessHeap();
                                                  HeapFree(v370, 0, Srcd);
                                                  v368 = v1637;
                                                  v1637[3] = 0LL;
                                                }
                                                Srce = (void *)v368[5];
                                                if ( Srce )
                                                {
                                                  v371 = GetProcessHeap();
                                                  HeapFree(v371, 0, Srce);
                                                  v1637[5] = 0LL;
                                                }
                                                v372 = GetProcessHeap();
                                                HeapFree(v372, 0, v1637);
                                              }
                                              v373 = 0LL;
                                              goto LABEL_449;
                                            }
                                            v1637[1] = v366;
                                            v350 = 0;
                                            memcpy_0(v366, Srcb, dwBytesa);
                                            v367 = lpModuleNamea;
                                            v364 = v1637;
                                            *(_QWORD *)v1553 = v102;
                                          }
                                          else
                                          {
                                            v367 = lpModuleNamea;
                                            *(_DWORD *)v364 = 0;
                                            v364[1] = 0LL;
                                          }
                                          if ( v1664 )
                                          {
                                            *((_DWORD *)v364 + 4) = v1624;
                                            v375 = GetProcessHeap();
                                            v376 = HeapAlloc(v375, 8u, Size);
                                            if ( !v376 )
                                            {
LABEL_459:
                                              v350 = STATUS_NO_MEMORY;
                                              goto LABEL_440;
                                            }
                                            v1637[3] = v376;
                                            v350 = 0;
                                            memcpy_0(v376, v1664, Size);
                                            v364 = v1637;
                                            *(_QWORD *)v1553 = v102;
                                            lpModuleNamea = v367;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v364 + 4) = 0;
                                            v364[3] = 0LL;
                                          }
                                          if ( v1769 )
                                          {
                                            *((_DWORD *)v364 + 8) = v1565;
                                            v377 = GetProcessHeap();
                                            v378 = HeapAlloc(v377, 8u, v1565);
                                            if ( !v378 )
                                            {
                                              goto LABEL_459;
                                            }
                                            v1637[5] = v378;
                                            v350 = 0;
                                            memcpy_0(v378, (const void *)v1769, v1565);
                                            v364 = v1637;
                                            *(_QWORD *)v1553 = v102;
                                            lpModuleNamea = v367;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v364 + 8) = 0;
                                            v364[5] = 0LL;
                                          }
                                          v373 = (unsigned int *)v364;
                                          lpMeml = (unsigned int *)v364;
LABEL_449:
                                          LODWORD(v349) = 0;
                                          if ( v350 >= 0 )
                                          {
                                            v374 = v373;
                                            v1636 = v373;
                                            goto LABEL_477;
                                          }
                                          v1636 = 0LL;
                                          v374 = 0LL;
                                          if ( !v373 )
                                          {
LABEL_477:
                                            v100 = v350 | 0x10000000;
                                            v1680 = v100;
                                            if ( v100 < 0 )
                                            {
                                              goto LABEL_346;
                                            }
                                            if ( !v374
                                              || (lpMemm = (unsigned __int8 *)*((_QWORD *)v374 + 1)) == 0LL
                                              || *v374 == (_DWORD)v349 )
                                            {
                                              v100 = -805306355;
                                              goto LABEL_345;
                                            }
                                            v383 = *v374 - 8LL;
                                            Srci = v383;
                                            v384 = WlSecureDesktop_midl_user_allocate(v383);
                                            dwBytesb = (SIZE_T)v384;
                                            v385 = v384;
                                            if ( !v384 )
                                            {
LABEL_509:
                                              v1491 = 0LL;
                                              v100 = -805306367;
                                              goto LABEL_345;
                                            }
                                            v386 = lpMemm;
                                            v387 = v383 & 7;
                                            v1872 = 0x7F1137FAB69605ELL;
                                            v388 = 0;
                                            Sizea = v384;
                                            v1625 = 0;
                                            if ( (v383 & 7) != 0 )
                                            {
                                              v1457 = 0;
                                              v1566 = 0;
                                              v389 = v1673;
                                              v390 = 56;
                                              v391 = lpMemm;
                                              for ( k = 56; ; v390 = k )
                                              {
                                                v392 = *v391++;
                                                if ( v1566 >= 4 )
                                                {
                                                  v1457 |= v392 << v390;
                                                  v393 = v1625;
                                                }
                                                else
                                                {
                                                  v393 = (v392 << (v390 - 32)) | v1625;
                                                  v1625 = v393;
                                                }
                                                k -= 8;
                                                if ( (int)++v1566 >= (int)v387 )
                                                {
                                                  break;
                                                }
                                              }
                                              v394 = v393 ^ 0x92F65A5;
                                              v395 = v393 ^ 0x92F65A5;
                                              v1567 = 0;
                                              v396 = v1457 ^ 0x699A899C;
                                              v397 = Sizea;
                                              do
                                              {
                                                v1673 = v389;
                                                v1600 = v397 + 1;
                                                if ( v1567 >= 4 )
                                                {
                                                  v396 = (v396 << 8) | HIBYTE(v396);
                                                  v398 = v396;
                                                }
                                                else
                                                {
                                                  v395 = (v395 << 8) | HIBYTE(v395);
                                                  v398 = v395;
                                                }
                                                *Sizea = v398;
                                                v397 = v1600;
                                                ++v1567;
                                                Sizea = v1600;
                                              }
                                              while ( v1567 < (int)v387 );
                                              v1 = (int *)v1929[0];
                                              v384 = v1600;
                                              v97 = v1633;
                                              v388 = 0;
                                              v385 = (_DWORD *)dwBytesb;
                                              lpModuleNamea = v367;
                                              *(_QWORD *)v1553 = v102;
                                              if ( v387 <= 4 )
                                              {
                                                v399 = 0;
                                                if ( v387 < 4 )
                                                {
                                                  v394 = v394 >> (8 * (4 - v387)) << (8 * (4 - v387));
                                                }
                                              }
                                              else
                                              {
                                                v399 = (v1457 ^ 0x699A899Cu) >> (8 * (8 - v387)) << (8 * (8 - v387));
                                              }
                                              v386 = v391;
                                            }
                                            else
                                            {
                                              v1457 = -1;
                                              v399 = 0;
                                              v394 = 0;
                                            }
                                            if ( Srci >> 3 )
                                            {
                                              v400 = HIDWORD(v1872);
                                              v401 = WORD1(v1872);
                                              v402 = v1625;
                                              v403 = HIDWORD(v1872) ^ 0xAB69605E;
                                              v404 = Srci >> 3;
                                              v405 = v386 + 2;
                                              v406 = WORD2(v1872);
                                              v407 = v1457;
                                              v1568 = WORD2(v1872);
                                              Sizeb = (SIZE_T)v384 + 7;
                                              do
                                              {
                                                v408 = v405[1] | ((*v405 | ((*(v405 - 1) | (*(v405 - 2) << 8)) << 8)) << 8);
                                                v409 = v408 ^ v394;
                                                v410 = v405[5] | ((v405[4] | ((v405[3] | (v405[2] << 8)) << 8)) << 8);
                                                v411 = v400 ^ v409 ^ v410 ^ v399 ^ 0xAB69605E;
                                                v412 = (__ROR4__(v411, 22) + v406 * __ROR4__(v411 + 1419157410, 27)) ^ v409;
                                                v413 = (v401 * __ROR4__(v400 + v412, 9) - __ROR4__(v412, 30)) ^ v411;
                                                v414 = (24670 * (v413 - v406) - (v413 >> 13)) ^ v412;
                                                v415 = (HIWORD(v1872) * __ROR4__(v414 ^ v401, 26) - __ROR4__(v414, 30)) ^ v413;
                                                v416 = (v400 - (v415 ^ 0xAB69605E)) ^ v414;
                                                v417 = (v401 * (v416 ^ v406)) ^ __ROR4__(v416, 6) ^ v415;
                                                v418 = (__ROR4__(v417, 30) + 24670 * __ROR4__(v400 + v417, 15)) ^ v416;
                                                v419 = (HIWORD(v1872) * __ROR4__(v418 + 1419157410, 14)
                                                      - __ROR4__(v418, 24)) ^ v417;
                                                v420 = __ROR4__(v419, 10) ^ (v406 * __ROR4__(v419 ^ 0xAB69605E, 12)) ^ v418;
                                                v421 = (v420 >> 10) ^ (v401 * (v420 ^ HIWORD(v1872))) ^ v419;
                                                v422 = (HIWORD(v1872) * (__ROR4__(~v421, 5) + 24670)) ^ v420;
                                                v423 = (v422 - HIWORD(v1872)) ^ 0xAB69605E ^ v421;
                                                v424 = ((v423 >> 2) + v406 * __ROR4__(v423 ^ HIWORD(v1872), 30)) ^ v422;
                                                v425 = (__ROR4__(v424, 25) + v401 * __ROR4__(v424 - v400, 6)) ^ v423;
                                                v426 = (24670 * (v425 ^ v406) + __ROR4__(v425, 9)) ^ v424;
                                                v427 = (__ROR4__(v426, 25) + HIWORD(v1872) * __ROR4__(v426 ^ v401, 27)) ^ v425;
                                                v428 = v403 ^ v426 ^ v427;
                                                v429 = (v406 * (__ROR4__(v428, 3) - WORD1(v1872))) ^ v427;
                                                v430 = (24670 * __ROR4__(v429 - v400, 1) - __ROR4__(v429, 6)) ^ v428;
                                                v431 = (__ROR4__(v430, 18)
                                                      + HIWORD(v1872) * __ROR4__(v430 - 1419157410, 29)) ^ v429;
                                                v432 = (v406 * __ROR4__(v431 - 1419157410, 17) - __ROR4__(v431, 14)) ^ v430;
                                                v433 = (v432 >> 3) ^ (WORD1(v1872) * (v432 ^ 0x605E)) ^ v431;
                                                v434 = v433 ^ v400;
                                                v435 = __ROR4__(v433, 30);
                                                v399 = v407 ^ v433;
                                                v436 = (_BYTE *)Sizeb;
                                                Sizeb += 8LL;
                                                v394 = v402 ^ v432 ^ v435 ^ (24670 * __ROR4__(v434, 28));
                                                *(v436 - 4) = v394;
                                                *v436 = v399;
                                                v402 = v408;
                                                *(v436 - 5) = BYTE1(v394);
                                                *(v436 - 1) = BYTE1(v399);
                                                v405 += 8;
                                                *(v436 - 6) = (unsigned __int16)(v394 >> 8) >> 8;
                                                v401 = WORD1(v1872);
                                                *(v436 - 2) = (unsigned __int16)(v399 >> 8) >> 8;
                                                *(v436 - 7) = __ROR4__(
                                                                (((v394 >> 8) | (v394 << 24)) >> 8) | (((v394 >> 8) | (v394 << 24)) << 24),
                                                                8);
                                                v406 = v1568;
                                                *(v436 - 3) = __ROR4__(
                                                                (((v399 >> 8) | (v399 << 24)) >> 8) | (((v399 >> 8) | (v399 << 24)) << 24),
                                                                8);
                                                v407 = v410;
                                                --v404;
                                              }
                                              while ( v404 );
                                              v388 = 0;
                                              v1 = (int *)v1929[0];
                                              v97 = v1633;
                                              v102 = *(_QWORD **)v1553;
                                              v385 = (_DWORD *)dwBytesb;
                                            }
                                            for ( m = 0LL; m < Srci; ++m )
                                            {
                                              v388 ^= *((_BYTE *)v385 + m);
                                            }
                                            v438 = lpModuleNamea;
                                            v439 = v1636;
                                            v1601 = v1673;
                                            if ( v388 != *(_QWORD *)&lpMemm[Srci] )
                                            {
                                              MemoryFree(v385);
                                              goto LABEL_509;
                                            }
                                            v1771 = (ULONGLONG)v385;
                                            v1724 = 0;
                                            if ( (unsigned int)Srci >= 4 )
                                            {
                                              v1458 = *v385;
                                              v440 = RtlULongLongAdd((ULONGLONG)v385, 4uLL, &v1771);
                                              v312 = v1667;
                                              v1491 = v441;
                                              v1636 = v442;
                                              if ( v440 < 0 )
                                              {
                                                goto LABEL_550;
                                              }
                                              v443 = RtlUIntAdd(0, 4u, &v1724);
                                              v445 = lpModuleNamea;
                                              v440 = v443;
                                              v1491 = v385;
                                              v1636 = v439;
                                              v1673 = v444;
                                              if ( v443 < 0 )
                                              {
                                                goto LABEL_550;
                                              }
                                              if ( (unsigned int)Srci - v1724 < 4 )
                                              {
                                                v1673 = v444;
LABEL_515:
                                                lpModuleNamea = v445;
LABEL_548:
                                                v1636 = v439;
                                                v1491 = v385;
LABEL_549:
                                                v440 = STATUS_DATA_ERROR;
                                                goto LABEL_550;
                                              }
                                              v1626 = *(_DWORD *)v1771;
                                              v440 = RtlULongLongAdd(v1771, 4uLL, &v1771);
                                              v312 = v1667;
                                              v1491 = v446;
                                              v1636 = v447;
                                              v1673 = v448;
                                              if ( v440 < 0 )
                                              {
                                                goto LABEL_550;
                                              }
                                              v449 = RtlUIntAdd(v1724, 4u, &v1724);
                                              v445 = lpModuleNamea;
                                              v440 = v449;
                                              v1491 = v385;
                                              v1636 = v439;
                                              v1673 = v450;
                                              if ( v449 < 0 )
                                              {
                                                goto LABEL_550;
                                              }
                                              if ( (unsigned int)Srci - v1724 < v1626 )
                                              {
                                                v1673 = v1601;
                                                goto LABEL_515;
                                              }
                                              v440 = RtlUIntAdd(v1724, v1626, &v1724);
                                              v312 = v1667;
                                              v1491 = v385;
                                              v1636 = v439;
                                              v1673 = v1601;
                                              if ( v440 < 0 )
                                              {
                                                goto LABEL_550;
                                              }
                                              if ( (unsigned __int64)v385 + (unsigned int)Srci >= v451 + v1771
                                                && (unsigned __int64)v385 + (unsigned int)Srci - v1771 - v451 < 8 )
                                              {
                                                v440 = 0;
                                                v312 = v1667;
                                                lpMemn = 0LL;
                                                v1772 = 0LL;
                                                v1773 = 0LL;
                                                v1774 = 0LL;
                                                v1569 = 0;
                                                v1491 = v385;
                                                v1636 = v439;
                                                v1673 = v1601;
                                                if ( !v1771 )
                                                {
                                                  goto LABEL_535;
                                                }
                                                Srcj = (void *)v1771;
                                                v440 = RtlULongLongAdd(v1771, v1626, &v1772);
                                                v1673 = v1601;
                                                v1491 = v452;
                                                v1636 = v453;
                                                if ( v440 >= 0 )
                                                {
                                                  v1673 = v1601;
                                                  v454 = v1772;
                                                  v1491 = v452;
                                                  v455 = (ULONGLONG)Srcj;
                                                  v1636 = v453;
                                                  v456 = 4LL;
                                                  while ( v455 < v454 )
                                                  {
                                                    v440 = RtlULongLongAdd(v455, v456, &v1773);
                                                    if ( v440 < 0 )
                                                    {
                                                      goto LABEL_543;
                                                    }
                                                    if ( v1773 > v458 )
                                                    {
                                                      goto LABEL_533;
                                                    }
                                                    v1725 = 0;
                                                    v440 = RtlUIntAdd(v459, *v457, &v1725);
                                                    if ( v440 < 0 )
                                                    {
                                                      goto LABEL_550;
                                                    }
                                                    v440 = RtlULongLongAdd(v460, v1725, &v1774);
                                                    if ( v440 < 0 )
                                                    {
                                                      goto LABEL_543;
                                                    }
                                                    v455 = v1774;
                                                    if ( v1774 > v454 )
                                                    {
                                                      goto LABEL_533;
                                                    }
                                                    ++v1569;
                                                  }
                                                  if ( v455 != v454 )
                                                  {
LABEL_533:
                                                    v440 = STATUS_INVALID_PARAMETER;
                                                    goto LABEL_550;
                                                  }
LABEL_535:
                                                  v461 = v1626;
                                                  if ( v1626 )
                                                  {
                                                    v462 = GetProcessHeap();
                                                    lpMemn = HeapAlloc(v462, 8u, v1626);
                                                    v463 = lpMemn;
                                                    if ( !lpMemn )
                                                    {
                                                      v440 = STATUS_NO_MEMORY;
                                                      goto LABEL_543;
                                                    }
                                                    v461 = v1626;
                                                    v440 = 0;
                                                  }
                                                  else
                                                  {
                                                    v463 = 0LL;
                                                  }
                                                  if ( v1771 )
                                                  {
                                                    memcpy_0(v463, (const void *)v1771, v461);
                                                  }
                                                  v1813[1] = (ULONGLONG)lpMemn;
                                                  v1813[0] = __PAIR64__(v1626, v1569);
LABEL_543:
                                                  if ( v440 < 0 || v1458 == LODWORD(v1813[0]) )
                                                  {
                                                    goto LABEL_550;
                                                  }
                                                  goto LABEL_549;
                                                }
LABEL_550:
                                                v100 = v440 | 0x10000000;
                                                v1680 = v100;
LABEL_347:
                                                if ( !v312 )
                                                {
                                                  goto LABEL_349;
                                                }
                                                goto LABEL_348;
                                              }
                                              v438 = lpModuleNamea;
                                              v1673 = v1601;
                                            }
                                            lpModuleNamea = v438;
                                            v312 = v1667;
                                            goto LABEL_548;
                                          }
                                          Srcf = (void *)*((_QWORD *)v373 + 1);
                                          if ( Srcf )
                                          {
                                            v379 = GetProcessHeap();
                                            HeapFree(v379, 0, Srcf);
                                            v373 = lpMeml;
                                            *((_QWORD *)lpMeml + 1) = 0LL;
                                          }
                                          Srcg = (void *)*((_QWORD *)v373 + 3);
                                          if ( Srcg )
                                          {
                                            v380 = GetProcessHeap();
                                            HeapFree(v380, 0, Srcg);
                                            v373 = lpMeml;
                                            *((_QWORD *)lpMeml + 3) = 0LL;
                                          }
                                          Srch = (void *)*((_QWORD *)v373 + 5);
                                          if ( Srch )
                                          {
                                            v381 = GetProcessHeap();
                                            HeapFree(v381, 0, Srch);
                                            *((_QWORD *)lpMeml + 5) = 0LL;
                                          }
                                          v382 = GetProcessHeap();
                                          HeapFree(v382, 0, lpMeml);
                                          v349 = 0LL;
                                          v1636 = 0LL;
LABEL_476:
                                          v374 = v349;
                                          goto LABEL_477;
                                        }
                                        v374 = 0LL;
                                        LODWORD(v349) = 0;
LABEL_474:
                                        v367 = lpModuleNamea;
                                        goto LABEL_477;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v367 = lpModuleNamea;
                          goto LABEL_476;
                        }
LABEL_346:
                        v312 = v1667;
                        goto LABEL_347;
                      }
                      v204 = (v1717 + 7) & 0xFFFFFFF8;
                      if ( v204 < v1717 )
                      {
                        v100 = -805306219;
                        goto LABEL_142;
                      }
                      v1717 = (v1717 + 7) & 0xFFFFFFF8;
                      v205 = v204;
                      v206 = GetProcessHeap();
                      v207 = HeapAlloc(v206, 8u, v205);
                      v208 = v207;
                      if ( v207 )
                      {
                        *v207 = v1812[0];
                        v1761 = (ULONGLONG)v207;
                        v209 = RtlULongLongAdd((ULONGLONG)v207, 4uLL, &v1761);
                        v1552 = v211;
                        v203 = v209;
                        if ( v209 >= 0 )
                        {
                          v212 = v1761;
                          *(_DWORD *)v1761 = v1812[1];
                          v1552 = v208;
                          v203 = RtlULongLongAdd(v212, v210, &v1761);
                          if ( v203 >= 0 )
                          {
                            *(_QWORD *)((char *)v208 + v1717 - 8) = v1454;
                            memcpy_0((void *)v1761, *(const void **)&v1812[2], v1812[1]);
                            v202 = v1717;
                            v1538 = v1717;
                            v1667 = (unsigned __int8 *)v208;
LABEL_258:
                            v213 = lpModuleNamea;
                            *(_QWORD *)v1551 = v102;
                            goto LABEL_263;
                          }
                        }
                        v214 = GetProcessHeap();
                        HeapFree(v214, 0, v1552);
                      }
                      else
                      {
                        v203 = STATUS_NO_MEMORY;
                      }
                      v202 = 0;
                      goto LABEL_258;
                    }
                  }
                }
              }
            }
            v106 = v97;
LABEL_375:
            v107 = (WCHAR *)lpModuleNamea;
            goto LABEL_107;
          }
        }
        else
        {
          v1708 = 0;
          v1680 = RtlUIntAdd(v177, v177, &v1708);
          v100 = v1680;
          if ( v1680 < 0 )
          {
            goto LABEL_566;
          }
          v100 = RtlUIntAdd(v1812[1], v1708, &v1812[1]);
          v1680 = v100;
          if ( v100 >= 0 )
          {
            v1812[0] += v180;
            goto LABEL_238;
          }
        }
        v106 = v97;
        goto LABEL_375;
      }
    }
    else
    {
      v1702 = 0;
      v1680 = RtlUIntAdd(4u, 8u, &v1702);
      v100 = v1680;
      if ( v1680 < 0 )
      {
        goto LABEL_566;
      }
      v100 = RtlUIntAdd(v1812[1], v1702, &v1812[1]);
      v1680 = v100;
      if ( v100 >= 0 )
      {
        v1812[0] += v157;
        goto LABEL_192;
      }
    }
    v106 = v97;
    goto LABEL_375;
  }
  v1680 = -1073741801;
  v106 = v97;
  v107 = 0LL;
LABEL_107:
  *(_QWORD *)v1812 = 0LL;
  lpMem = *(void **)&v1812[2];
  if ( *(_QWORD *)&v1812[2] )
  {
    v108 = GetProcessHeap();
    HeapFree(v108, 0, lpMem);
    *(_QWORD *)&v1812[2] = 0LL;
  }
  v1813[0] = 0LL;
  lpMema = (void *)v1813[1];
  if ( v1813[1] )
  {
    v109 = GetProcessHeap();
    HeapFree(v109, 0, lpMema);
    v1813[1] = 0LL;
  }
  if ( v107 )
  {
    v110 = GetProcessHeap();
    HeapFree(v110, 0, v107);
  }
  if ( v102 )
  {
    v111 = GetProcessHeap();
    HeapFree(v111, 0, v102);
  }
  v112 = 0;
  if ( v100 < 0 )
  {
    v99 = v1755;
    v101 = 0;
    goto LABEL_1601;
  }
  if ( !v106 )
  {
    goto LABEL_1599;
  }
  v1781 = 0LL;
  g_WarbirdNotificationInformation = v106;
  ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
  if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
  {
    goto LABEL_1230;
  }
  lpMemb = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DFCB8[0])(0LL, 0LL, 1027LL);
  if ( !lpMemb )
  {
    GetLastError();
    goto LABEL_1230;
  }
  v500 = ((__int64 (*)(void))off_1400DFC58[0])();
  v501 = g_WarbirdNotificationInformation;
  g_WarbirdPaintInitTime = v500;
  v1460 = g_WarbirdNotificationInformation;
  memset_0(&v1857, 0, 0x70uLL);
  dwBytesc = 0LL;
  memset(v1891, 0, 44);
  v1878 = 0LL;
  v1665 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v502 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_676:
    g_WarbirdSecureFunctionsRefCount = v502 + 1;
    goto LABEL_677;
  }
  v1628 = 0;
  v1571 = 0;
  v1603 = 0;
  v503 = (char *)WlSecureDesktop_midl_user_allocate(0x338uLL);
  Sizec = (WCHAR *)v503;
  if ( !v503 )
  {
    goto LABEL_640;
  }
  v504 = v503 + 7;
  v505 = -1;
  v506 = (unsigned __int8 *)&unk_1400B9352;
  v507 = 103LL;
  v508 = 0;
  v509 = 0;
  do
  {
    v510 = *(v506 - 1) | (*(v506 - 2) << 8);
    v511 = v506[2] << 8;
    v512 = *v506;
    v506 += 8;
    v513 = *(v506 - 7) | ((v512 | (v510 << 8)) << 8);
    v514 = v513 ^ v112;
    v515 = *(v506 - 3) | ((*(v506 - 4) | ((*(v506 - 5) | v511) << 8)) << 8);
    v516 = v514 ^ v515 ^ v509 ^ 0xAC987321;
    v517 = (__ROR4__(v516, 22) + 4991 * __ROR4__(v516 + 1419157410, 27)) ^ v514;
    v518 = (43881 * __ROR4__(v517 + 133239679, 9) - __ROR4__(v517, 30)) ^ v516;
    v519 = (24670 * v518 - (v518 >> 13) - 123127970) ^ v517;
    v520 = (2033 * __ROR4__(v519 ^ 0xAB69, 26) - __ROR4__(v519, 30)) ^ v518;
    v521 = (133239679 - (v520 ^ 0xAB69605E)) ^ v519;
    v522 = (43881 * (v521 ^ 0x137F)) ^ __ROR4__(v521, 6) ^ v520;
    v523 = (__ROR4__(v522, 30) + 24670 * __ROR4__(v522 + 133239679, 15)) ^ v521;
    v524 = (2033 * __ROR4__(v523 + 1419157410, 14) - __ROR4__(v523, 24)) ^ v522;
    v525 = __ROR4__(v524, 10) ^ (4991 * __ROR4__(v524 ^ 0xAB69605E, 12)) ^ v523;
    v526 = (v525 >> 10) ^ (43881 * (v525 ^ 0x7F1)) ^ v524;
    v527 = (2033 * (__ROR4__(~v526, 5) + 24670)) ^ v525;
    v528 = v526 ^ (v527 - 2033) ^ 0xAB69605E;
    v529 = ((v528 >> 2) + 4991 * __ROR4__(v526 ^ (v527 - 2033) ^ 0xAB6967AF, 30)) ^ v527;
    v530 = (__ROR4__(v529, 25) + 43881 * __ROR4__(v529 - 133239679, 6)) ^ v528;
    v531 = (24670 * (v530 ^ 0x137F) + __ROR4__(v530, 9)) ^ v529;
    v532 = (__ROR4__(v531, 25) + 2033 * __ROR4__(v531 ^ 0xAB69, 27)) ^ v530;
    v533 = v531 ^ v532 ^ 0xAC987321;
    v534 = (4991 * __ROR4__(v533, 3) - 219010071) ^ v532;
    v535 = (24670 * __ROR4__(v534 - 133239679, 1) - __ROR4__(v534, 6)) ^ v533;
    v536 = (__ROR4__(v535, 18) + 2033 * __ROR4__(v535 - 1419157410, 29)) ^ v534;
    v537 = (4991 * __ROR4__(v536 - 1419157410, 17) - __ROR4__(v536, 14)) ^ v535;
    v538 = (v537 >> 3) ^ (43881 * (v537 ^ 0x605E)) ^ v536;
    v539 = 24670 * __ROR4__(v538 ^ 0x7F1137F, 28);
    v540 = __ROR4__(v538, 30);
    v509 = v505 ^ v538;
    v505 = v515;
    v112 = v508 ^ v537 ^ v540 ^ v539;
    *(v504 - 4) = v112;
    *v504 = v509;
    v504 += 8;
    v508 = v513;
    *(v504 - 13) = BYTE1(v112);
    *(v504 - 9) = BYTE1(v509);
    *(v504 - 14) = (unsigned __int16)(v112 >> 8) >> 8;
    *(v504 - 10) = (unsigned __int16)(v509 >> 8) >> 8;
    *(v504 - 15) = __ROR4__((((v112 >> 8) | (v112 << 24)) >> 8) | (((v112 >> 8) | (v112 << 24)) << 24), 8);
    *(v504 - 11) = __ROR4__((((v509 >> 8) | (v509 << 24)) >> 8) | (((v509 >> 8) | (v509 << 24)) << 24), 8);
    --v507;
  }
  while ( v507 );
  v501 = v1460;
  v112 = 0;
  v100 = v1680;
  v541 = 0LL;
  v542 = Sizec;
  v543 = 0;
  do
  {
    v543 ^= *((_BYTE *)Sizec + v541++);
  }
  while ( v541 < 0x338 );
  if ( v543 != 64LL )
  {
    MemoryFree(Sizec);
    goto LABEL_640;
  }
  *((_BYTE *)Sizec + 823) = 0;
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  while ( 1 )
  {
    if ( !*(_BYTE *)v542 )
    {
      v566 = v1571;
      goto LABEL_672;
    }
    v562 = v542;
    v563 = -1LL;
    do
    {
      ++v563;
    }
    while ( v542[v563] );
    v564 = &v542[v563];
    v565 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1603;
    if ( !GetModuleHandleExW(0, v562, (HMODULE *)v565) )
    {
      break;
    }
    v566 = 0;
    v1571 = 0;
    if ( **(_WORD **)v565 == 23117
      && (v567 = *(int *)(*(_QWORD *)v565 + 60LL), (unsigned int)v567 < 0x10000000)
      && (v568 = *(_QWORD *)v565 + v567, v568 >= *(_QWORD *)v565)
      && *(_DWORD *)v568 == 17744 )
    {
      if ( ((*(_WORD *)(v568 + 24) - 267) & 0xFEFF) == 0 )
      {
        *(_QWORD *)(v565 + 12) = *(_QWORD *)(v568 + 136);
        *((_DWORD *)v565 + 2) = *(_DWORD *)(v568 + 80);
        goto LABEL_661;
      }
      v566 = -1073741811;
    }
    else
    {
      v566 = -1073741701;
    }
    v1571 = v566;
LABEL_661:
    v569 = *(_DWORD *)(v564 + 1);
    v570 = 0;
    v1446 = v569;
    v542 = v564 + 3;
    while ( 1 )
    {
      v1540 = v570;
      if ( v570 >= v569 )
      {
        break;
      }
      v571 = (const CHAR *)v542;
      v572 = -1LL;
      do
      {
        ++v572;
      }
      while ( *((_BYTE *)v542 + v572) );
      v542 = (const WCHAR *)((char *)v542 + v572 + 1);
      if ( v566 >= 0 )
      {
        v573 = (void **)GetProcAddress(*(HMODULE *)v565, v571);
        if ( !v573 )
        {
          goto LABEL_671;
        }
        (&WARBIRD::g_FuncAddress)[v1628] = v573;
        v569 = v1446;
      }
      ++v1628;
      v570 = v1540 + 1;
    }
    ++v1603;
    v112 = 0;
  }
  v566 = -1073741702;
LABEL_671:
  v112 = 0;
LABEL_672:
  if ( Sizec )
  {
    v574 = GetProcessHeap();
    HeapFree(v574, 0, Sizec);
  }
  if ( v566 >= 0 )
  {
    v502 = g_WarbirdSecureFunctionsRefCount;
    goto LABEL_676;
  }
LABEL_640:
  v544 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  v545 = 4LL;
  do
  {
    if ( *v544 )
    {
      FreeLibrary(*v544);
    }
    v544 += 3;
    --v545;
  }
  while ( v545 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  v546 = 2LL;
  v547 = &WARBIRD::g_FuncAddress;
  v548 = off_1400B2180;
  do
  {
    v549 = *((_OWORD *)v548 + 1);
    *(_OWORD *)v547 = *(_OWORD *)v548;
    v550 = *((_OWORD *)v548 + 2);
    *((_OWORD *)v547 + 1) = v549;
    v551 = *((_OWORD *)v548 + 3);
    *((_OWORD *)v547 + 2) = v550;
    v552 = *((_OWORD *)v548 + 4);
    *((_OWORD *)v547 + 3) = v551;
    v553 = *((_OWORD *)v548 + 5);
    *((_OWORD *)v547 + 4) = v552;
    v554 = *((_OWORD *)v548 + 6);
    *((_OWORD *)v547 + 5) = v553;
    v555 = *((_OWORD *)v548 + 7);
    v548 += 16;
    *((_OWORD *)v547 + 6) = v554;
    v547 += 16;
    *((_OWORD *)v547 - 1) = v555;
    --v546;
  }
  while ( v546 );
  v556 = *((_OWORD *)v548 + 1);
  *(_OWORD *)v547 = *(_OWORD *)v548;
  v557 = *((_OWORD *)v548 + 2);
  *((_OWORD *)v547 + 1) = v556;
  v558 = *((_OWORD *)v548 + 3);
  *((_OWORD *)v547 + 2) = v557;
  v559 = *((_OWORD *)v548 + 4);
  *((_OWORD *)v547 + 3) = v558;
  v560 = *((_OWORD *)v548 + 5);
  *((_OWORD *)v547 + 4) = v559;
  v561 = *((_OWORD *)v548 + 6);
  *((_OWORD *)v547 + 5) = v560;
  *((_OWORD *)v547 + 6) = v561;
LABEL_677:
  v1629 = 0;
  v1572 = 0;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  LODWORD(v1929[0]) = 0;
  WORD2(v1929[0]) = 0;
  v1782 = 0LL;
  v1823 = 0LL;
  v1604 = 0;
  v1447 = 0;
  v1541 = 0;
  Sized = 0LL;
  v1492 = 0LL;
  v1638 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v575 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_722:
    g_WarbirdSecureFunctionsRefCount = v575 + 1;
  }
  else
  {
    v1634 = 0;
    uAddendb = 0;
    v576 = (char *)WlSecureDesktop_midl_user_allocate(0x338uLL);
    ullAddenda = (WCHAR *)v576;
    if ( v576 )
    {
      v577 = v576 + 7;
      v578 = -1;
      v579 = (unsigned __int8 *)&unk_1400B9352;
      v580 = 103LL;
      v581 = 0;
      v582 = 0;
      do
      {
        v583 = *(v579 - 1) | (*(v579 - 2) << 8);
        v584 = v579[2] << 8;
        v585 = *v579;
        v579 += 8;
        v586 = *(v579 - 7) | ((v585 | (v583 << 8)) << 8);
        v587 = v586 ^ v112;
        v588 = *(v579 - 3) | ((*(v579 - 4) | ((*(v579 - 5) | v584) << 8)) << 8);
        v589 = v588 ^ v582 ^ v587 ^ 0xAC987321;
        v590 = (__ROR4__(v589, 22) + 4991 * __ROR4__(v589 + 1419157410, 27)) ^ v587;
        v591 = (43881 * __ROR4__(v590 + 133239679, 9) - __ROR4__(v590, 30)) ^ v589;
        v592 = (24670 * v591 - (v591 >> 13) - 123127970) ^ v590;
        v593 = (2033 * __ROR4__(v592 ^ 0xAB69, 26) - __ROR4__(v592, 30)) ^ v591;
        v594 = (133239679 - (v593 ^ 0xAB69605E)) ^ v592;
        v595 = (43881 * (v594 ^ 0x137F)) ^ __ROR4__(v594, 6) ^ v593;
        v596 = (__ROR4__(v595, 30) + 24670 * __ROR4__(v595 + 133239679, 15)) ^ v594;
        v597 = (2033 * __ROR4__(v596 + 1419157410, 14) - __ROR4__(v596, 24)) ^ v595;
        v598 = __ROR4__(v597, 10) ^ (4991 * __ROR4__(v597 ^ 0xAB69605E, 12)) ^ v596;
        v599 = v597 ^ (v598 >> 10) ^ (43881 * (v598 ^ 0x7F1));
        v600 = (2033 * (__ROR4__(~v599, 5) + 24670)) ^ v598;
        v601 = v599 ^ (v600 - 2033) ^ 0xAB69605E;
        v602 = ((v601 >> 2) + 4991 * __ROR4__(v599 ^ (v600 - 2033) ^ 0xAB6967AF, 30)) ^ v600;
        v603 = (__ROR4__(v602, 25) + 43881 * __ROR4__(v602 - 133239679, 6)) ^ v601;
        v604 = (24670 * (v603 ^ 0x137F) + __ROR4__(v603, 9)) ^ v602;
        v605 = (__ROR4__(v604, 25) + 2033 * __ROR4__(v604 ^ 0xAB69, 27)) ^ v603;
        v606 = v605 ^ v604 ^ 0xAC987321;
        v607 = (4991 * __ROR4__(v606, 3) - 219010071) ^ v605;
        v608 = (24670 * __ROR4__(v607 - 133239679, 1) - __ROR4__(v607, 6)) ^ v606;
        v609 = (__ROR4__(v608, 18) + 2033 * __ROR4__(v608 - 1419157410, 29)) ^ v607;
        v610 = (4991 * __ROR4__(v609 - 1419157410, 17) - __ROR4__(v609, 14)) ^ v608;
        v611 = (v610 >> 3) ^ (43881 * (v610 ^ 0x605E)) ^ v609;
        v612 = 24670 * __ROR4__(v611 ^ 0x7F1137F, 28);
        v613 = __ROR4__(v611, 30);
        v582 = v578 ^ v611;
        v578 = v588;
        v112 = v581 ^ v610 ^ v613 ^ v612;
        *(v577 - 4) = v112;
        *v577 = v582;
        v577 += 8;
        v581 = v586;
        *(v577 - 13) = BYTE1(v112);
        *(v577 - 9) = BYTE1(v582);
        *(v577 - 14) = (unsigned __int16)(v112 >> 8) >> 8;
        *(v577 - 10) = (unsigned __int16)(v582 >> 8) >> 8;
        *(v577 - 15) = __ROR4__((((v112 >> 8) | (v112 << 24)) >> 8) | (((v112 >> 8) | (v112 << 24)) << 24), 8);
        *(v577 - 11) = __ROR4__((((v582 >> 8) | (v582 << 24)) >> 8) | (((v582 >> 8) | (v582 << 24)) << 24), 8);
        --v580;
      }
      while ( v580 );
      v614 = 0;
      v501 = v1460;
      v615 = 0LL;
      v100 = v1680;
      v616 = ullAddenda;
      v617 = 0;
      do
      {
        v614 ^= *((_BYTE *)ullAddenda + v615++);
      }
      while ( v615 < 0x338 );
      if ( v614 != 64LL )
      {
        MemoryFree(ullAddenda);
        goto LABEL_687;
      }
      *((_BYTE *)ullAddenda + 823) = 0;
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      while ( *(_BYTE *)v616 )
      {
        v636 = v616;
        v637 = -1LL;
        do
        {
          ++v637;
        }
        while ( v616[v637] );
        v638 = &v616[v637];
        v639 = (char *)&WARBIRD::g_arModuleInfo + 24 * uAddendb;
        if ( !GetModuleHandleExW(0, v636, (HMODULE *)v639) )
        {
          v617 = -1073741702;
          break;
        }
        v617 = 0;
        if ( **(_WORD **)v639 == 23117
          && (v640 = *(int *)(*(_QWORD *)v639 + 60LL), (unsigned int)v640 < 0x10000000)
          && (v641 = *(_QWORD *)v639 + v640, v641 >= *(_QWORD *)v639)
          && *(_DWORD *)v641 == 17744 )
        {
          if ( ((*(_WORD *)(v641 + 24) - 267) & 0xFEFF) != 0 )
          {
            v617 = -1073741811;
          }
          else
          {
            *(_QWORD *)(v639 + 12) = *(_QWORD *)(v641 + 136);
            *((_DWORD *)v639 + 2) = *(_DWORD *)(v641 + 80);
          }
        }
        else
        {
          v617 = -1073741701;
        }
        v642 = *(_DWORD *)(v638 + 1);
        v643 = 0;
        v1461 = v642;
        v616 = v638 + 3;
        while ( 1 )
        {
          v1486 = v643;
          if ( v643 >= v642 )
          {
            break;
          }
          v644 = (const CHAR *)v616;
          v645 = -1LL;
          do
          {
            ++v645;
          }
          while ( *((_BYTE *)v616 + v645) );
          v616 = (const WCHAR *)((char *)v616 + v645 + 1);
          if ( v617 >= 0 )
          {
            v646 = (void **)GetProcAddress(*(HMODULE *)v639, v644);
            if ( !v646 )
            {
              goto LABEL_718;
            }
            (&WARBIRD::g_FuncAddress)[v1634] = v646;
            v642 = v1461;
          }
          ++v1634;
          v643 = v1486 + 1;
        }
        ++uAddendb;
      }
LABEL_718:
      if ( ullAddenda )
      {
        v647 = GetProcessHeap();
        HeapFree(v647, 0, ullAddenda);
      }
      if ( v617 >= 0 )
      {
        v575 = g_WarbirdSecureFunctionsRefCount;
        goto LABEL_722;
      }
    }
LABEL_687:
    v618 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    v619 = 4LL;
    do
    {
      if ( *v618 )
      {
        FreeLibrary(*v618);
      }
      v618 += 3;
      --v619;
    }
    while ( v619 );
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    v620 = 2LL;
    v621 = &WARBIRD::g_FuncAddress;
    v622 = off_1400B2180;
    do
    {
      v623 = *((_OWORD *)v622 + 1);
      *(_OWORD *)v621 = *(_OWORD *)v622;
      v624 = *((_OWORD *)v622 + 2);
      *((_OWORD *)v621 + 1) = v623;
      v625 = *((_OWORD *)v622 + 3);
      *((_OWORD *)v621 + 2) = v624;
      v626 = *((_OWORD *)v622 + 4);
      *((_OWORD *)v621 + 3) = v625;
      v627 = *((_OWORD *)v622 + 5);
      *((_OWORD *)v621 + 4) = v626;
      v628 = *((_OWORD *)v622 + 6);
      *((_OWORD *)v621 + 5) = v627;
      v629 = *((_OWORD *)v622 + 7);
      v622 += 16;
      *((_OWORD *)v621 + 6) = v628;
      v621 += 16;
      *((_OWORD *)v621 - 1) = v629;
      --v620;
    }
    while ( v620 );
    v630 = *((_OWORD *)v622 + 1);
    *(_OWORD *)v621 = *(_OWORD *)v622;
    v631 = *((_OWORD *)v622 + 2);
    *((_OWORD *)v621 + 1) = v630;
    v632 = *((_OWORD *)v622 + 3);
    *((_OWORD *)v621 + 2) = v631;
    v633 = *((_OWORD *)v622 + 4);
    *((_OWORD *)v621 + 3) = v632;
    v634 = *((_OWORD *)v622 + 5);
    *((_OWORD *)v621 + 4) = v633;
    v635 = *((_OWORD *)v622 + 6);
    *((_OWORD *)v621 + 5) = v634;
    *((_OWORD *)v621 + 6) = v635;
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  memset_0(&v1857, 0, 0x70uLL);
  v648 = v501 & 0xF;
  LOWORD(v1929[0]) = (v501 >> 4) & 0xF;
  v1462 = (unsigned __int8)v648;
  WORD1(v1929[0]) = (v501 >> 8) & 0xF;
  WORD2(v1929[0]) = (v501 >> 12) & 0xF;
  v1878 = 0LL;
  v649 = 0LL;
  ullAddendb = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DFCB8[0])(
                                       0LL,
                                       0LL,
                                       1027LL);
  v1635 = -1;
  if ( ullAddendb )
  {
    v1783 = 0LL;
    v1487 = 0;
    v1784 = 0LL;
    v1785 = 0LL;
    v1786 = 0LL;
    v652 = 0LL;
    v1726 = 0;
    memset(v1921, 0, sizeof(v1921));
    v1787[0] = 0LL;
    v651 = 0;
    v1727 = 0;
    if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1400DFC60[0])(
            8LL,
            &v1726,
            0LL,
            &v1727) )
    {
      v653 = GetLastError();
      v651 = v653;
      if ( v653 > 0 )
      {
        v651 = (unsigned __int16)v653 | 0x80070000;
      }
      if ( v651 >= 0 )
      {
        v651 = -2147467259;
      }
      goto LABEL_738;
    }
    v654 = WlSecureDesktop_midl_user_allocate(2LL * v1727);
    SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1786, v654);
    v655 = v1786;
    if ( !v1786 )
    {
      v651 = -2147024882;
      v652 = 0LL;
      goto LABEL_738;
    }
    v656 = WlSecureDesktop_midl_user_allocate(4LL * (v1726 + 1));
    SP<unsigned long,SP_MEM<unsigned long>>::operator=(v1787, v656);
    v657 = v1787[0];
    if ( v1787[0] )
    {
      if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, WARBIRD_DELAY_LOAD *, unsigned int *))off_1400DFC60[0])(
             8LL,
             &v1726,
             v655,
             &v1727) )
      {
        v663 = v657;
        if ( v1726 )
        {
          for ( n = 0; n < v1726; ++n )
          {
            *v663 = off_1400DFC70(v655, 0);
            v665 = -1LL;
            do
            {
              ++v665;
            }
            while ( *((_WORD *)v655 + v665) );
            ++v663;
            v655 = (WARBIRD_DELAY_LOAD *)((char *)v655 + 2 * v665 + 2);
          }
          v657 = v1787[0];
        }
        *v663 = 1033;
        v652 = 0LL;
        v649 = v657;
        v1787[0] = 0LL;
        v1487 = v1726 + 1;
        v1783 = v657;
LABEL_738:
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1787);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1786);
        if ( v651 >= 0 )
        {
          v658 = 0;
          v659 = 0;
          uAddendc = 0;
          if ( v1487 )
          {
            v660 = 0LL;
            while ( 2 )
            {
              for ( ii = 0; ii < 0x26; ++ii )
              {
                if ( v649[v660] == `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[ii] )
                {
                  v658 = ii;
                  uAddendc = ii;
                  goto LABEL_759;
                }
              }
              ++v659;
              ++v660;
              if ( v659 < v1487 )
              {
                continue;
              }
              break;
            }
            v658 = 0;
          }
LABEL_759:
          v666 = v658;
          v1488 = 0;
          memset(v1884, 0, sizeof(v1884));
          if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_1400DFC68[0])(
                 (unsigned int)`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[v658],
                 v1930,
                 85LL)
            && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *, __int64))off_1400DFC50[0])(v1930, 88LL, v1884, 16LL) > 0 )
          {
            v1488 = (HIDWORD(v1884[0]) >> 27) & 1;
          }
          memset_0(v1928, 0, 0x90uLL);
          v667 = L"Segoe UI Light";
          v668 = 19LL;
          v669 = (const wchar_t **)&v1927;
          do
          {
            *v669 = v667;
            v670 = -1LL;
            do
            {
              ++v670;
            }
            while ( v667[v670] );
            ++v669;
            v667 += v670 + 1;
            --v668;
          }
          while ( v668 );
          Sized = *(_QWORD *)&v1928[8
                                  * `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v666]
                                  - 8];
          v1492 = *(char **)&v1928[8
                                 * `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v666 + 1]
                                 - 8];
          v1638 = *(_QWORD *)&v1928[8
                                  * `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v666 + 2]
                                  - 8];
          v671 = (char *)WlSecureDesktop_midl_user_allocate(0x1C90uLL);
          v672 = 0;
          v1653 = v671;
          if ( v671 )
          {
            v673 = v671 + 7;
            v674 = -1;
            v675 = (unsigned __int8 *)&unk_1400C4122;
            v676 = 0;
            v677 = 0;
            v678 = 914LL;
            do
            {
              v679 = *(v675 - 1) | (*(v675 - 2) << 8);
              v680 = v675[2] << 8;
              v681 = *v675;
              v675 += 8;
              v682 = *(v675 - 7) | ((v681 | (v679 << 8)) << 8);
              v683 = v682 ^ v672;
              v684 = *(v675 - 3) | ((*(v675 - 4) | ((*(v675 - 5) | v680) << 8)) << 8);
              v685 = v684 ^ v677 ^ v683 ^ 0xAC987321;
              v686 = (__ROR4__(v685, 22) + 4991 * __ROR4__(v685 + 1419157410, 27)) ^ v683;
              v687 = (43881 * __ROR4__(v686 + 133239679, 9) - __ROR4__(v686, 30)) ^ v685;
              v688 = (24670 * v687 - (v687 >> 13) - 123127970) ^ v686;
              v689 = (2033 * __ROR4__(v688 ^ 0xAB69, 26) - __ROR4__(v688, 30)) ^ v687;
              v690 = (133239679 - (v689 ^ 0xAB69605E)) ^ v688;
              v691 = (43881 * (v690 ^ 0x137F)) ^ __ROR4__(v690, 6) ^ v689;
              v692 = (__ROR4__(v691, 30) + 24670 * __ROR4__(v691 + 133239679, 15)) ^ v690;
              v693 = (2033 * __ROR4__(v692 + 1419157410, 14) - __ROR4__(v692, 24)) ^ v691;
              v694 = __ROR4__(v693, 10) ^ (4991 * __ROR4__(v693 ^ 0xAB69605E, 12)) ^ v692;
              v695 = v693 ^ (v694 >> 10) ^ (43881 * (v694 ^ 0x7F1));
              v696 = (2033 * (__ROR4__(~v695, 5) + 24670)) ^ v694;
              v697 = v695 ^ (v696 - 2033) ^ 0xAB69605E;
              v698 = ((v697 >> 2) + 4991 * __ROR4__(v695 ^ (v696 - 2033) ^ 0xAB6967AF, 30)) ^ v696;
              v699 = (__ROR4__(v698, 25) + 43881 * __ROR4__(v698 - 133239679, 6)) ^ v697;
              v700 = (24670 * (v699 ^ 0x137F) + __ROR4__(v699, 9)) ^ v698;
              v701 = (__ROR4__(v700, 25) + 2033 * __ROR4__(v700 ^ 0xAB69, 27)) ^ v699;
              v702 = v701 ^ v700 ^ 0xAC987321;
              v703 = (4991 * __ROR4__(v702, 3) - 219010071) ^ v701;
              v704 = (24670 * __ROR4__(v703 - 133239679, 1) - __ROR4__(v703, 6)) ^ v702;
              v705 = (__ROR4__(v704, 18) + 2033 * __ROR4__(v704 - 1419157410, 29)) ^ v703;
              v706 = (4991 * __ROR4__(v705 - 1419157410, 17) - __ROR4__(v705, 14)) ^ v704;
              v707 = (v706 >> 3) ^ (43881 * (v706 ^ 0x605E)) ^ v705;
              v708 = 24670 * __ROR4__(v707 ^ 0x7F1137F, 28);
              v709 = __ROR4__(v707, 30);
              v677 = v674 ^ v707;
              v674 = v684;
              v672 = v676 ^ v706 ^ v709 ^ v708;
              *(v673 - 4) = v672;
              *v673 = v677;
              v673 += 8;
              v676 = v682;
              *(v673 - 13) = BYTE1(v672);
              *(v673 - 9) = BYTE1(v677);
              *(v673 - 14) = (unsigned __int16)(v672 >> 8) >> 8;
              *(v673 - 10) = (unsigned __int16)(v677 >> 8) >> 8;
              *(v673 - 15) = __ROR4__((((v672 >> 8) | (v672 << 24)) >> 8) | (((v672 >> 8) | (v672 << 24)) << 24), 8);
              *(v673 - 11) = __ROR4__((((v677 >> 8) | (v677 << 24)) >> 8) | (((v677 >> 8) | (v677 << 24)) << 24), 8);
              --v678;
            }
            while ( v678 );
            v100 = v1680;
            v710 = v1653;
            v711 = 0LL;
            v652 = 0LL;
            v712 = 0LL;
            do
            {
              v713 = (__m128)_mm_loadu_si128((const __m128i *)&v1653[v711]);
              v711 += 16LL;
              v714 = _mm_xor_ps(v713, v712);
              v712 = v714;
            }
            while ( v711 < 0x1C90 );
            v715 = _mm_xor_ps(v714, (__m128)_mm_srli_si128((__m128i)v714, 8));
            v716 = _mm_xor_ps(v715, (__m128)_mm_srli_si128((__m128i)v715, 4));
            v717 = _mm_xor_ps(v716, (__m128)_mm_srli_si128((__m128i)v716, 2));
            if ( (unsigned __int8)_mm_cvtsi128_si32((__m128i)_mm_xor_ps(v717, (__m128)_mm_srli_si128((__m128i)v717, 1))) == 127LL )
            {
              v1784 = v1653;
              v652 = 7312LL;
              v651 = 0;
              if ( !v1653 )
              {
                v710 = 0LL;
              }
              v718 = v1921;
              v719 = 6LL;
              do
              {
                for ( jj = 0; jj < 0x26; ++jj )
                {
                  if ( uAddendc == jj )
                  {
                    *v718 = v710;
                  }
                  v721 = -1LL;
                  do
                  {
                    ++v721;
                  }
                  while ( v710[v721] );
                  v710 += v721 + 1;
                }
                ++v718;
                --v719;
              }
              while ( v719 );
              v722 = WlSecureDesktop_midl_user_allocate(0x18uLL);
              SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1785, v722);
              v723 = v1785;
              if ( v1785 )
              {
                v724 = 0;
                *(_OWORD *)v1785 = 0LL;
                v723[2] = 0LL;
                while ( 2 )
                {
                  uAddendd = v724;
                  if ( v724 >= 3 )
                  {
                    v732 = v723;
                    v723 = 0LL;
                    v1782 = v732;
                    v1857 = v1488;
                    v1785 = 0LL;
                  }
                  else
                  {
                    v725 = 0;
                    v1654 = v724;
                    while ( 1 )
                    {
                      if ( v725 >= 6 )
                      {
                        goto LABEL_800;
                      }
                      if ( *((_WORD *)v1929 + v724) == `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::wStringIds[v725] )
                      {
                        break;
                      }
                      ++v725;
                    }
                    v726 = *((_QWORD *)v1921 + v725);
                    v727 = -1LL;
                    do
                    {
                      ++v727;
                    }
                    while ( *(_BYTE *)(v726 + v727) );
                    v728 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _DWORD))off_1400DFC80[0])(
                             65001LL,
                             0LL,
                             v726,
                             (unsigned int)(v727 + 1),
                             0LL,
                             0);
                    v1677 = v728;
                    if ( v728 )
                    {
                      v729 = WlSecureDesktop_midl_user_allocate(2LL * v728);
                      v723[v1654] = v729;
                      if ( !v729 )
                      {
                        goto LABEL_786;
                      }
                      v730 = -1LL;
                      do
                      {
                        ++v730;
                      }
                      while ( *(_BYTE *)(v726 + v730) );
                      if ( ((unsigned int (__fastcall *)(__int64, _QWORD, __int64, _QWORD, LPVOID, int))off_1400DFC80[0])(
                             65001LL,
                             0LL,
                             v726,
                             (unsigned int)(v730 + 1),
                             v729,
                             v1677) )
                      {
LABEL_800:
                        v724 = uAddendd + 1;
                        continue;
                      }
                    }
                    v731 = GetLastError();
                    v651 = v731;
                    if ( v731 > 0 )
                    {
                      v651 = (unsigned __int16)v731 | 0x80070000;
                    }
                    if ( v651 >= 0 )
                    {
                      v651 = -2147467259;
                    }
                  }
                  break;
                }
              }
              else
              {
LABEL_786:
                v651 = -2147024882;
              }
              if ( v723 )
              {
                v733 = 3LL;
                do
                {
                  v734 = *v723;
                  if ( *v723 )
                  {
                    v735 = -1LL;
                    do
                    {
                      ++v735;
                    }
                    while ( v734[v735] );
                    memset(v734, 0, 2 * v735 + 2);
                    MemoryFree(*v723);
                    v733 = v1524;
                  }
                  ++v723;
                  v1524 = --v733;
                }
                while ( v733 );
              }
            }
            else
            {
              v651 = -1073425151;
              MemoryFree(v1653);
            }
          }
          else
          {
            v651 = -2147024882;
          }
        }
        if ( v1784 )
        {
          memset(v1784, 0, v652);
        }
        v736 = (char *)v1638;
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1785);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1784);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1783);
        if ( v651 < 0 )
        {
          goto LABEL_893;
        }
        if ( v1782 )
        {
          v737 = v1782;
        }
        else
        {
          v737 = 0LL;
        }
        v1859 = *v737;
        if ( v1782 )
        {
          v738 = v1782;
        }
        else
        {
          v738 = 0LL;
        }
        v1860 = v738[1];
        if ( v1782 )
        {
          v739 = v1782;
        }
        else
        {
          v739 = 0LL;
        }
        v1861 = v739[2];
        v1824 = 0LL;
        LODWORD(v1824) = 16;
        if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_1400DFD28)(
                              66LL,
                              0LL,
                              &v1824,
                              0LL) )
        {
          v740 = GetLastError();
          v651 = v740;
          if ( v740 > 0 )
          {
            v651 = (unsigned __int16)v740 | 0x80070000;
          }
          v1858 = 0;
          if ( v651 >= 0 )
          {
            v651 = -2147467259;
          }
          goto LABEL_893;
        }
        v1858 = BYTE4(v1824) & 1;
        if ( v1462 == 1 )
        {
          v1629 = 42;
        }
        else
        {
          if ( v1462 != 2 )
          {
            if ( v1462 == 3 )
            {
              v1629 = 225;
              v1572 = 225;
            }
            goto LABEL_838;
          }
          v1629 = 15;
        }
        v1572 = 11;
LABEL_838:
        v741 = 96;
        memset_0(v1917, 0, 0xDCuLL);
        v1918 = 220;
        if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1400DFCA0[0])(0LL, 0xFFFFFFFFLL, v1917) )
        {
          v741 = v1919;
          *((_QWORD *)&v1823 + 1) = v1920;
          *(_QWORD *)&v1823 = 0LL;
          if ( v1919 < 0x60u )
          {
            v741 = 96;
          }
        }
        v742 = (char *)v1638;
        if ( v1462 == 1 )
        {
          v742 = (char *)Sized;
        }
        memset_0(v1908, 0, 0x5CuLL);
        v651 = 0;
        v1639 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DFCB8[0])(0LL, 0LL, 1027LL);
        if ( !v1639 )
        {
          goto LABEL_844;
        }
        v744 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DFC78)(v1629, v741, 72LL);
        v1908[4] = 400;
        v1908[0] = -v744;
        v1909 = 5;
        StringCchCopyW((char *)v1910, 32LL, v742);
        v745 = ((__int64 (__fastcall *)(_DWORD *))off_1400DFBE0[0])(v1908);
        if ( v745 )
        {
          v1862 = v745;
        }
        else
        {
          v746 = GetLastError();
          v651 = v746;
          if ( v746 > 0 )
          {
            v651 = (unsigned __int16)v746 | 0x80070000;
          }
          if ( v651 >= 0 )
          {
            v651 = -2147467259;
          }
        }
        off_1400DFD20[0](0LL, v1639);
        if ( v651 < 0 )
        {
          goto LABEL_893;
        }
        if ( v1462 == 1 )
        {
          v736 = (char *)Sized;
        }
        memset_0(v1911, 0, 0x5CuLL);
        v651 = 0;
        v747 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DFCB8[0])(0LL, 0LL, 1027LL);
        if ( !v747 )
        {
LABEL_844:
          v743 = GetLastError();
          v651 = v743;
          if ( v743 > 0 )
          {
            v651 = (unsigned __int16)v743 | 0x80070000;
          }
          if ( v651 >= 0 )
          {
            v651 = -2147467259;
          }
          goto LABEL_893;
        }
        v748 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DFC78)(v1572, v741, 72LL);
        v1911[4] = 400;
        v1911[0] = -v748;
        v1912 = 5;
        StringCchCopyW((char *)v1913, 32LL, v736);
        v749 = ((__int64 (__fastcall *)(_DWORD *))off_1400DFBE0[0])(v1911);
        if ( v749 )
        {
          v1863 = (void *)v749;
        }
        else
        {
          v750 = GetLastError();
          v651 = v750;
          if ( v750 > 0 )
          {
            v651 = (unsigned __int16)v750 | 0x80070000;
          }
          if ( v651 >= 0 )
          {
            v651 = -2147467259;
          }
        }
        off_1400DFD20[0](0LL, v747);
        v751 = 0;
        if ( v651 < 0 )
        {
          goto LABEL_893;
        }
        v752 = 0;
        if ( v1462 != 1 )
        {
          if ( v1462 == 2 )
          {
            v752 = 0;
            v751 = SDWORD2(v1823) / 4;
LABEL_869:
            *((_QWORD *)&v1878 + 1) = __PAIR64__(v752, v751);
            if ( v1462 == 1 )
            {
              v753 = 150;
              v1447 = 42;
              v1604 = 150;
              v1541 = 32;
            }
            else
            {
              v753 = 0;
              if ( (unsigned int)(v1462 - 2) <= 1 )
              {
                v1447 = 0;
                v1604 = 0;
                v1541 = 0;
              }
            }
            v754 = v751 - v753;
            v755 = v1859;
            v1867.m128i_i32[2] = v754;
            v1866.m128i_i32[2] = v754;
            Sizee = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_1400DFC38)(ullAddendb, v1862);
            v756 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_1400DFC98)(
                     ullAddendb,
                     v755,
                     0xFFFFFFFFLL,
                     &v1866,
                     3152,
                     0LL);
            v651 = v756 == 0 ? 0x80004005 : 0;
            if ( Sizee )
            {
              off_1400DFC38(ullAddendb, Sizee);
            }
            if ( !v756 )
            {
              goto LABEL_893;
            }
            v757 = v1860;
            Sizef = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *))off_1400DFC38)(ullAddendb, v1863);
            v758 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_1400DFC98)(
                     ullAddendb,
                     v757,
                     0xFFFFFFFFLL,
                     &v1867,
                     3152,
                     0LL);
            v651 = v758 == 0 ? 0x80004005 : 0;
            if ( Sizef )
            {
              off_1400DFC38(ullAddendb, Sizef);
            }
            if ( !v758 )
            {
              goto LABEL_893;
            }
            if ( (unsigned int)(v1462 - 2) <= 1 )
            {
              v754 = v1867.m128i_i32[2];
              if ( v1866.m128i_i32[2] > v1867.m128i_i32[2] )
              {
                v754 = v1866.m128i_i32[2];
              }
            }
            if ( v1857 )
            {
              off_1400DFD10((WARBIRD_DELAY_LOAD *)&v1866, (HDC)(unsigned int)(v754 - v1866.m128i_i32[2]), v1447);
              v759 = (unsigned int)(v754 - v1867.m128i_i32[2]);
            }
            else
            {
              off_1400DFD10((WARBIRD_DELAY_LOAD *)&v1866, (HDC)v1604, v1447);
              v759 = v1604;
            }
            off_1400DFD10((WARBIRD_DELAY_LOAD *)&v1867, (HDC)v759, v1866.m128i_i32[3] + v1541);
            if ( (unsigned int)(v1462 - 2) <= 1 )
            {
              *((_QWORD *)&v1878 + 1) = __PAIR64__(v1867.m128i_u32[3], v754);
              v1865 = -5723992;
            }
            else if ( v1462 == 1 )
            {
              v1865 = 0xFFFFFF;
              memset_0(v1914, 0, 0x5CuLL);
              v651 = 0;
              v760 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DFCB8[0])(0LL, 0LL, 1027LL);
              if ( v760 )
              {
                v784 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1400DFC78)(11LL, v741);
                v1914[4] = 400;
                v1914[0] = -v784;
                v1915 = 5;
                StringCchCopyW((char *)v1916, 32LL, v1492);
                v785 = ((__int64 (__fastcall *)(_DWORD *))off_1400DFBE0[0])(v1914);
                if ( v785 )
                {
                  v1864 = v785;
                }
                else
                {
                  v651 = GetLastError();
                  v786 = v651 < 0;
                  if ( v651 > 0 )
                  {
                    v651 = (unsigned __int16)v651 | 0x80070000;
                    v786 = v651 < 0;
                  }
                  if ( !v786 )
                  {
                    v651 = -2147467259;
                  }
                }
                off_1400DFD20[0](0LL, v760);
              }
              else
              {
                v651 = GetLastError();
                v761 = v651 < 0;
                if ( v651 > 0 )
                {
                  v651 = (unsigned __int16)v651 | 0x80070000;
                  v761 = v651 < 0;
                }
                if ( !v761 )
                {
                  v651 = -2147467259;
LABEL_893:
                  v648 = v1462;
LABEL_894:
                  off_1400DFD20[0](0LL, (int)ullAddendb);
                  goto LABEL_895;
                }
              }
              if ( v651 < 0 )
              {
                goto LABEL_893;
              }
              v787 = v1861;
              v1870 = v754;
              v788 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400DFC38)(ullAddendb, v1864);
              v789 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, unsigned int *, int, _QWORD))off_1400DFC98)(
                       ullAddendb,
                       v787,
                       0xFFFFFFFFLL,
                       &v1868,
                       1120,
                       0LL);
              v651 = v789 == 0 ? 0x80004005 : 0;
              if ( v788 )
              {
                off_1400DFC38(ullAddendb, v788);
              }
              if ( !v789 )
              {
                goto LABEL_893;
              }
              v790 = v1870 + 24;
              if ( (int)(v1870 + 24) < 90 )
              {
                v790 = 90;
              }
              v1870 = v790;
              v1871 = 32;
              v1868 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DFC78)(v1868, v741, 96LL);
              v1869 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DFC78)(v1869, v741, 96LL);
              v1870 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DFC78)(v1870, v741, 96LL);
              v1871 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DFC78)(v1871, v741, 96LL);
              if ( v1857 )
              {
                v791 = v1866.m128i_u32[0];
                if ( v1866.m128i_i32[0] >= v1867.m128i_i32[0] )
                {
                  v791 = v1867.m128i_u32[0];
                }
              }
              else
              {
                v792 = v1866.m128i_i32[2];
                if ( v1866.m128i_i32[2] <= v1867.m128i_i32[2] )
                {
                  v792 = v1867.m128i_i32[2];
                }
                v791 = v1868 + v792 - v1870;
              }
              off_1400DFD10((WARBIRD_DELAY_LOAD *)&v1868, (HDC)v791, v1867.m128i_i32[3] + 36);
            }
            v648 = v1462;
            v793 = v1857;
            v794 = HIDWORD(v1878);
            v795 = DWORD2(v1878);
            switch ( v1462 )
            {
              case 1:
                *(_QWORD *)&v1878 = 0LL;
                goto LABEL_942;
              case 2:
                v1890 = 0LL;
                v1888 = 0LL;
                v1889 = 0LL;
                v799 = ((__int64 (__fastcall *)(_QWORD))off_1400DFD08[0])(0LL);
                LODWORD(v1888) = 40;
                if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_1400DFCC8)(v799, &v1888) )
                {
                  goto LABEL_942;
                }
                ((void (__fastcall *)(_QWORD, char *))off_1400DFD00[0])(0LL, (char *)&v1889 + 4);
                ((void (__fastcall *)(_QWORD, char *))off_1400DFD00[0])(0LL, (char *)&v1889 + 12);
                if ( v793 )
                {
                  v797 = DWORD1(v1889) + 5 * HIDWORD(v1889) / 100;
                }
                else
                {
                  v797 = 95 * (HIDWORD(v1889) - v795) / 100;
                }
                v798 = 95 * (v1890 - v794);
                break;
              case 3:
                v1887 = 0LL;
                v1885 = 0LL;
                v1886 = 0LL;
                v796 = ((__int64 (__fastcall *)(_QWORD))off_1400DFD08[0])(0LL);
                LODWORD(v1885) = 40;
                if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_1400DFCC8)(v796, &v1885) )
                {
                  goto LABEL_942;
                }
                ((void (__fastcall *)(_QWORD, char *))off_1400DFD00[0])(0LL, (char *)&v1886 + 4);
                ((void (__fastcall *)(_QWORD, char *))off_1400DFD00[0])(0LL, (char *)&v1886 + 12);
                v797 = 50 * (HIDWORD(v1886) - v795) / 100;
                v798 = 50 * (v1887 - v794);
                break;
              default:
                goto LABEL_942;
            }
            LODWORD(v1878) = v797;
            DWORD1(v1878) = v798 / 100;
LABEL_942:
            v651 = 0;
            goto LABEL_894;
          }
          if ( v1462 != 3 )
          {
            goto LABEL_869;
          }
        }
        v751 = DWORD2(v1823);
        v752 = HIDWORD(v1823);
        goto LABEL_869;
      }
      v651 = GetLastError();
      v662 = v651 < 0;
      if ( v651 > 0 )
      {
        v651 = (unsigned __int16)v651 | 0x80070000;
        v662 = v651 < 0;
      }
      if ( !v662 )
      {
        v651 = -2147467259;
      }
    }
    else
    {
      v651 = -2147024882;
    }
    v652 = 0LL;
    goto LABEL_738;
  }
  v650 = GetLastError();
  v651 = v650;
  if ( v650 > 0 )
  {
    v651 = (unsigned __int16)v650 | 0x80070000;
  }
  if ( v651 >= 0 )
  {
    v651 = -2147467259;
  }
LABEL_895:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v762 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v762 == 1 )
    {
      v763 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      v764 = 4LL;
      do
      {
        if ( *v763 )
        {
          FreeLibrary(*v763);
        }
        v763 += 3;
        --v764;
      }
      while ( v764 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v765 = 2LL;
      v766 = &WARBIRD::g_FuncAddress;
      v767 = off_1400B2180;
      do
      {
        v768 = *((_OWORD *)v767 + 1);
        *(_OWORD *)v766 = *(_OWORD *)v767;
        v769 = *((_OWORD *)v767 + 2);
        *((_OWORD *)v766 + 1) = v768;
        v770 = *((_OWORD *)v767 + 3);
        *((_OWORD *)v766 + 2) = v769;
        v771 = *((_OWORD *)v767 + 4);
        *((_OWORD *)v766 + 3) = v770;
        v772 = *((_OWORD *)v767 + 5);
        *((_OWORD *)v766 + 4) = v771;
        v773 = *((_OWORD *)v767 + 6);
        *((_OWORD *)v766 + 5) = v772;
        v774 = *((_OWORD *)v767 + 7);
        v767 += 16;
        *((_OWORD *)v766 + 6) = v773;
        v766 += 16;
        *((_OWORD *)v766 - 1) = v774;
        --v765;
      }
      while ( v765 );
      v775 = *((_OWORD *)v767 + 1);
      *(_OWORD *)v766 = *(_OWORD *)v767;
      v776 = *((_OWORD *)v767 + 2);
      *((_OWORD *)v766 + 1) = v775;
      v777 = *((_OWORD *)v767 + 3);
      *((_OWORD *)v766 + 2) = v776;
      v778 = *((_OWORD *)v767 + 4);
      *((_OWORD *)v766 + 3) = v777;
      v779 = *((_OWORD *)v767 + 5);
      *((_OWORD *)v766 + 4) = v778;
      v780 = *((_OWORD *)v767 + 6);
      *((_OWORD *)v766 + 5) = v779;
      *((_OWORD *)v766 + 6) = v780;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1782);
  if ( v651 < 0 )
  {
    goto LABEL_1064;
  }
  v781 = v1878;
  v1788 = v1878;
  v1832 = 0;
  memset_0(v1833, 0, 0x64uLL);
  v782 = 1;
  v783 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1400DFC10[0])(lpMemb, 7LL);
  if ( v783 && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1400DFC28[0])(v783, 104LL, &v1832) )
  {
    if ( v1834 != 32 || !v1835 || v1833[0] <= 0 || v1833[1] <= 0 )
    {
      v782 = 0;
    }
    if ( v782 )
    {
LABEL_951:
      off_1400DFD10((WARBIRD_DELAY_LOAD *)&v1866, (HDC)v781, HIDWORD(v1788));
      off_1400DFD10((WARBIRD_DELAY_LOAD *)&v1867, (HDC)v781, HIDWORD(v1788));
      if ( v648 == 1 )
      {
        v1665 = (LPVOID)((__int64 (__fastcall *)(_QWORD))off_1400DFBE8[0])(v1858 == 0 ? 0xB26720 : 0);
      }
      goto LABEL_953;
    }
  }
  else
  {
    v782 = 0;
  }
  if ( v648 == 1 )
  {
    goto LABEL_951;
  }
LABEL_953:
  v1630 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1400DFC40)(lpMemb, 1LL);
  v800 = 2064;
  if ( v1857 )
  {
    v800 = 133138;
  }
  v1573 = v800;
  if ( !v782 )
  {
    if ( v1858 || (v861 = -64, v648 == 1) )
    {
      v861 = -1;
    }
    BYTE2(v1609) = v861;
    v862 = 0;
    LOWORD(v1609) = 0;
    HIBYTE(v1609) = 1;
    v1452 = 0;
    v1544 = 0;
    Srcl = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(LPVOID))off_1400DFBD0[0])(lpMemb);
    if ( !Srcl )
    {
LABEL_1041:
      GetLastError();
      goto LABEL_1062;
    }
    if ( v1462 == 1 )
    {
      v863 = v1867.m128i_i32[2] - v1867.m128i_i32[0];
      if ( v1867.m128i_i32[2] - v1867.m128i_i32[0] <= v1866.m128i_i32[2] - v1866.m128i_i32[0] )
      {
        v863 = v1866.m128i_i32[2] - v1866.m128i_i32[0];
      }
      v864 = v1867.m128i_i32[3] - v1866.m128i_i32[1];
      v1490 = v863;
      v865 = 0;
      uAddende = v1867.m128i_i32[3] - v1866.m128i_i32[1];
      v866 = 0;
      if ( v1857 )
      {
        v862 = v863 + v1866.m128i_i32[0] - v1866.m128i_i32[2];
        v865 = v862;
        v1544 = v863 + v1867.m128i_i32[0] - v1867.m128i_i32[2];
        v866 = v1544;
      }
      v1678 = v1866.m128i_i32[3] - v1866.m128i_i32[1];
      v867 = v1866.m128i_i32[2] + v865 - v1866.m128i_i32[0];
      v868 = v1867.m128i_i32[2] + v866 - v1867.m128i_i32[0];
      v1668 = v1867.m128i_i32[1] - v1866.m128i_i32[1];
      v1655 = v1867.m128i_i32[3] - v1866.m128i_i32[1];
    }
    else
    {
      v863 = DWORD2(v1878);
      v864 = HIDWORD(v1878);
      v1490 = DWORD2(v1878);
      v1678 = _mm_cvtsi128_si32(_mm_srli_si128(v1866, 12));
      v1452 = _mm_cvtsi128_si32(_mm_srli_si128(v1866, 4));
      v1655 = _mm_cvtsi128_si32(_mm_srli_si128(v1867, 12));
      v867 = _mm_cvtsi128_si32(_mm_srli_si128(v1866, 8));
      v1668 = _mm_cvtsi128_si32(_mm_srli_si128(v1867, 4));
      uAddende = HIDWORD(v1878);
      v862 = _mm_cvtsi128_si32(v1866);
      v868 = _mm_cvtsi128_si32(_mm_srli_si128(v1867, 8));
      v1544 = _mm_cvtsi128_si32(v1867);
    }
    v1791 = 0LL;
    v1891[2] = -v864;
    memset(&v1891[4], 0, 28);
    v1891[0] = 40;
    v1891[1] = v863;
    v1891[3] = 2097153;
    v869 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400DFBD8[0])(
             Srcl,
             v1891,
             0LL,
             &v1791,
             0LL,
             0);
    dwBytesc = v869;
    if ( !v869 )
    {
      GetLastError();
      v860 = Srcl;
      goto LABEL_1061;
    }
    off_1400DFC38(Srcl, v869);
    if ( v1462 == 1 && v1665 )
    {
      v1881 = 0LL;
      v1883 = uAddende;
      v1882 = v863;
      off_1400DFCA8[0](Srcl, (int)&v1881);
    }
    v1554 = v1858;
    Sizek = v1862;
    v1497 = v1859;
    v1848 = 0;
    memset_0(v1849, 0, 0x64uLL);
    v1829 = 0;
    memset_0(v1830, 0, 0x64uLL);
    v1642 = 0LL;
    v1527 = 0;
    lpModuleNamed = 0;
    v1900 = 0LL;
    v1902 = 0LL;
    v1901 = 0LL;
    v1903 = 0;
    v1876 = 0LL;
    if ( v1497 )
    {
      v870 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400DFC10[0])(Srcl, 7LL);
      if ( !v870 )
      {
        goto LABEL_1056;
      }
      if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1400DFC28[0])(v870, 104LL, &v1848) )
      {
        v1642 = v1850;
        v1527 = v1849[0];
        lpModuleNamed = v1849[1];
      }
      ullAddende = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400DFBD0[0])(Srcl);
      if ( ullAddende )
      {
        v958 = v867 - v862;
        DWORD2(v1900) = v1452 - v1678;
        v1792 = 0LL;
        v1902 = 0LL;
        v1903 = 0;
        v1901 = 0LL;
        LODWORD(v1900) = 40;
        DWORD1(v1900) = v958;
        HIDWORD(v1900) = 2097153;
        v959 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400DFBD8[0])(
                 ullAddende,
                 &v1900,
                 0LL,
                 &v1792,
                 0LL,
                 0);
        v1615 = v959;
        if ( v959 )
        {
          v962 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_1400DFC28[0])(v959, 104LL, &v1829);
          DWORD2(v1876) = v958;
          v963 = 0LL;
          if ( v962 )
          {
            v963 = v1831;
          }
          HIDWORD(v1876) = v1678 - v1452;
          v1586 = v963;
          off_1400DFC38(ullAddende, v1615);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400DFC40)(ullAddende, 1LL);
          v964 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_1400DFC38)(ullAddende, Sizek);
          v965 = off_1400DFCA8[0];
          Sizel = v964;
          v966 = ((__int64 (__fastcall *)(_QWORD))off_1400DFC30[0])(0LL);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v965)(ullAddende, &v1876, v966);
          v961 = 0;
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_1400DFC98)(
            ullAddende,
            v1497,
            0xFFFFFFFFLL,
            &v1876,
            v1573,
            0LL);
          if ( v1462 == 1 )
          {
            if ( v1554 )
            {
              v967 = ((__int64 (__fastcall *)(__int64))off_1400DFCD8[0])(8LL);
            }
            else
            {
              v967 = 0xFFFFFF;
            }
          }
          else
          {
            v967 = -5723992;
          }
          v968 = -v862;
          v1555 = v967;
          v969 = 0;
          if ( v862 >= 0 )
          {
            v969 = v862;
            v968 = 0;
          }
          v970 = -v1452;
          v971 = 0;
          if ( v1452 >= 0 )
          {
            v971 = v1452;
            v970 = 0;
          }
          v972 = DWORD2(v1876) - v968;
          if ( DWORD2(v1876) - v968 >= v1527 - v969 )
          {
            v972 = v1527 - v969;
          }
          v973 = HIDWORD(v1876) - v970;
          if ( HIDWORD(v1876) - v970 >= lpModuleNamed - v971 )
          {
            v973 = lpModuleNamed - v971;
          }
          if ( v972 > 0 && v973 > 0 )
          {
            v974 = v972;
            lpModuleNamef = 0;
            v1453 = 0;
            v975 = (unsigned __int8 *)&v1586[4 * v968 + 4 * (__int64)(DWORD2(v1876) * v970)];
            v1587 = v975;
            v976 = v1642 + 4 * (v969 + (__int64)(v971 * v1527));
            v1643 = 4LL * SDWORD2(v1876);
            v977 = 0;
            v1679 = 4LL * v1527;
            v1498 = v976;
            do
            {
              v1529 = 0;
              v978 = v975 + 2;
              v979 = 0;
              v980 = v976 - (_QWORD)v975;
              do
              {
                if ( (unsigned __int8)((*v978 + *(v978 - 2) + 2 * (unsigned int)*(v978 - 1)) >> 2) != 0xFF )
                {
                  v981 = (unsigned __int8)~((*v978 + *(v978 - 2) + 2 * (unsigned int)*(v978 - 1)) >> 2);
                  v978[v980] -= ~((*v978 + *(v978 - 2) + 2 * (unsigned int)*(v978 - 1)) >> 2) * (v1555 - v978[v980]);
                  v982 = v978[v980 - 1];
                  v983 = (unsigned __int64)(2155905153LL * v981 * (BYTE1(v1555) - v982)) >> 32;
                  v978[v980 - 1] = v982 + (v983 >> 7 < 0) + (v983 >> 7);
                  v984 = v978[v980 - 2];
                  v985 = (unsigned __int64)(2155905153LL * v981 * (BYTE2(v1555) - v984)) >> 32;
                  v977 = v1453;
                  v978[v980 - 2] = v984 + (v985 >> 7 < 0) + (v985 >> 7);
                  v986 = v978[v980 + 1];
                  v987 = v981 * (255 - v986);
                  v979 = v1529;
                  v978[v980 + 1] = v986 + v987 / 255;
                }
                ++v979;
                v978 += 4;
                v1529 = v979;
                v961 = v977;
              }
              while ( v979 < v974 );
              v975 = &v1587[v1643];
              v976 = v1679 + v1498;
              v1587 += v1643;
              v1498 += v1679;
              ++lpModuleNamef;
              v1453 = v977;
            }
            while ( lpModuleNamef < v973 );
            v100 = v1680;
            v863 = v1490;
          }
          ((void (__fastcall *)(SIZE_T))off_1400DFBF8)(v1615);
          if ( Sizel )
          {
            off_1400DFC38(ullAddende, Sizel);
          }
        }
        else
        {
          v960 = GetLastError();
          v961 = v960;
          if ( v960 > 0 )
          {
            v961 = (unsigned __int16)v960 | 0x80070000;
          }
          if ( v961 >= 0 )
          {
            v961 = -2147467259;
          }
        }
        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400DFBF0[0])(ullAddende);
        if ( v961 >= 0 )
        {
          v988 = v1860;
          lpModuleNameg = v1858;
          v1588 = v1863;
          Sizem = v1860;
          v1851 = 0;
          memset_0(v1852, 0, 0x64uLL);
          v1854 = 0;
          memset_0(v1855, 0, 0x64uLL);
          v1499 = 0LL;
          v1530 = 0;
          v806 = v988 == 0LL;
          v1556 = 0;
          v860 = Srcl;
          v1904 = 0LL;
          v1906 = 0LL;
          v1905 = 0LL;
          v1907 = 0;
          v1877 = 0LL;
          if ( v806 )
          {
            goto LABEL_1058;
          }
          v989 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400DFC10[0])(Srcl, 7LL);
          if ( !v989 )
          {
            goto LABEL_1148;
          }
          if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1400DFC28[0])(v989, 104LL, &v1851) )
          {
            v1499 = v1853;
            v1530 = v1852[0];
            v1556 = v1852[1];
          }
          v1644 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400DFBD0[0])(Srcl);
          v990 = v1644;
          if ( !v1644 )
          {
LABEL_1148:
            GetLastError();
            goto LABEL_1058;
          }
          v991 = v868 - v1544;
          DWORD2(v1904) = v1668 - v1655;
          v1794[0] = 0LL;
          v1906 = 0LL;
          v1907 = 0;
          v1905 = 0LL;
          LODWORD(v1904) = 40;
          DWORD1(v1904) = v991;
          HIDWORD(v1904) = 2097153;
          v992 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, _QWORD *, _QWORD, _DWORD))off_1400DFBD8[0])(
                   v1644,
                   &v1904,
                   0LL,
                   v1794,
                   0LL,
                   0);
          ullAddendf = v992;
          if ( !v992 )
          {
            v993 = GetLastError();
            v994 = v993 < 0;
            if ( v993 > 0 )
            {
              v993 = (unsigned __int16)v993 | 0x80070000;
              v994 = v993 < 0;
            }
            if ( !v994 )
            {
              v993 = -2147467259;
            }
            goto LABEL_1185;
          }
          v995 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_1400DFC28[0])(v992, 104LL, &v1854);
          DWORD2(v1877) = v991;
          v996 = 0LL;
          if ( v995 )
          {
            v996 = v1856;
          }
          v1616 = v996;
          HIDWORD(v1877) = v1655 - v1668;
          off_1400DFC38(v1644, ullAddendf);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400DFC40)(v1644, 1LL);
          v997 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *))off_1400DFC38)(v1644, v1588);
          v998 = off_1400DFCA8[0];
          v1589 = (void *)v997;
          v999 = ((__int64 (__fastcall *)(_QWORD))off_1400DFC30[0])(0LL);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v998)(v1644, &v1877, v999);
          v993 = 0;
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_1400DFC98)(
            v1644,
            Sizem,
            0xFFFFFFFFLL,
            &v1877,
            v1573,
            0LL);
          if ( v1462 == 1 )
          {
            if ( !lpModuleNameg )
            {
              lpModuleNameh = 0xFFFFFF;
LABEL_1166:
              v1001 = -v1544;
              v1002 = 0;
              v1003 = 0;
              if ( v1544 >= 0 )
              {
                v1002 = v1544;
                v1001 = 0;
              }
              v1004 = -v1668;
              if ( v1668 >= 0 )
              {
                v1003 = v1668;
                v1004 = 0;
              }
              v1005 = DWORD2(v1877) - v1001;
              if ( DWORD2(v1877) - v1001 >= v1530 - v1002 )
              {
                v1005 = v1530 - v1002;
              }
              v1006 = HIDWORD(v1877) - v1004;
              if ( HIDWORD(v1877) - v1004 >= v1556 - v1003 )
              {
                v1006 = v1556 - v1003;
              }
              if ( v1005 > 0 && v1006 > 0 )
              {
                v1007 = v1005;
                v1557 = 0;
                v1657 = 0;
                v1008 = v1616 + 4 * (v1001 + (__int64)(DWORD2(v1877) * v1004));
                Sizen = v1008;
                v1009 = v1499 + 4 * (v1002 + (__int64)(v1003 * v1530));
                v1617 = 4LL * SDWORD2(v1877);
                v1010 = 0;
                v1669 = 4LL * v1530;
                v1500 = v1009;
                do
                {
                  v1531 = 0;
                  v1011 = (unsigned __int8 *)(v1008 + 2);
                  v1012 = 0;
                  v1013 = v1009 - v1008;
                  do
                  {
                    if ( (unsigned __int8)((*v1011 + *(v1011 - 2) + 2 * (unsigned int)*(v1011 - 1)) >> 2) != 0xFF )
                    {
                      v1014 = (unsigned __int8)~((*v1011 + *(v1011 - 2) + 2 * (unsigned int)*(v1011 - 1)) >> 2);
                      v1011[v1013] -= ~((*v1011 + *(v1011 - 2) + 2 * (unsigned int)*(v1011 - 1)) >> 2)
                                    * (v1635 - v1011[v1013]);
                      v1015 = v1011[v1013 - 1];
                      v1016 = (unsigned __int64)(2155905153LL * v1014 * (BYTE1(lpModuleNameh) - v1015)) >> 32;
                      v1011[v1013 - 1] = v1015 + (v1016 >> 7 < 0) + (v1016 >> 7);
                      v1017 = v1011[v1013 - 2];
                      v1018 = (unsigned __int64)(2155905153LL * v1014 * (BYTE2(lpModuleNameh) - v1017)) >> 32;
                      v1010 = v1657;
                      v1011[v1013 - 2] = v1017 + (v1018 >> 7 < 0) + (v1018 >> 7);
                      v1019 = v1011[v1013 + 1];
                      v1020 = v1014 * (255 - v1019);
                      v1012 = v1531;
                      v1011[v1013 + 1] = v1019 + v1020 / 255;
                    }
                    ++v1012;
                    v1011 += 4;
                    v1531 = v1012;
                    v993 = v1010;
                  }
                  while ( v1012 < v1007 );
                  v1008 = v1617 + Sizen;
                  v1009 = v1669 + v1500;
                  Sizen += v1617;
                  v1500 += v1669;
                  ++v1557;
                  v1657 = v1010;
                }
                while ( v1557 < v1006 );
                v100 = v1680;
                v863 = v1490;
                v990 = v1644;
              }
              ((void (__fastcall *)(ULONGLONG))off_1400DFBF8)(ullAddendf);
              if ( v1589 )
              {
                off_1400DFC38(v990, (int)v1589);
              }
LABEL_1185:
              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400DFBF0[0])(v990);
              if ( v993 >= 0 )
              {
                v860 = Srcl;
                v859 = lpMemb;
                if ( v1462 == 1 )
                {
                  ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, UINT, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, int))WARBIRD::g_FuncAddress)(
                    lpMemb,
                    v1866.m128i_u32[0],
                    v1866.m128i_u32[1],
                    v863,
                    uAddende,
                    Srcl,
                    0,
                    0,
                    13369376);
                }
                else
                {
                  ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, UINT, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, unsigned __int32, UINT, int))off_1400DFC00[0])(
                    lpMemb,
                    (unsigned int)v1878,
                    DWORD1(v1878),
                    v863,
                    uAddende,
                    Srcl,
                    0,
                    0,
                    v863,
                    uAddende,
                    v1609);
                }
LABEL_1189:
                ((void (__fastcall *)(LPVOID, _QWORD))off_1400DFC40)(v859, v1630);
                v871 = dwBytesc;
                if ( !dwBytesc )
                {
LABEL_1060:
                  if ( !v860 )
                  {
                    goto LABEL_1062;
                  }
LABEL_1061:
                  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400DFBF0[0])(v860);
                  goto LABEL_1062;
                }
LABEL_1059:
                ((void (__fastcall *)(SIZE_T))off_1400DFBF8)(v871);
                goto LABEL_1060;
              }
              goto LABEL_1057;
            }
            v1000 = ((__int64 (__fastcall *)(__int64))off_1400DFCD8[0])(8LL);
          }
          else
          {
            v1000 = -5723992;
          }
          lpModuleNameh = v1000;
          v1635 = v1000;
          goto LABEL_1166;
        }
      }
      else
      {
LABEL_1056:
        GetLastError();
      }
    }
LABEL_1057:
    v860 = Srcl;
LABEL_1058:
    v871 = dwBytesc;
    goto LABEL_1059;
  }
  v801 = v1859;
  v1605 = v1858;
  Sizeg = v1862;
  v1836 = 0;
  memset_0(v1837, 0, 0x64uLL);
  v1839 = 0;
  memset_0(v1840, 0, 0x64uLL);
  v1493 = 0LL;
  v1448 = 0;
  v1542 = 0;
  v1894 = 0LL;
  v1895 = 0;
  v1892 = 0LL;
  v1893 = 0LL;
  v1879 = 0LL;
  if ( v801 )
  {
    v802 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1400DFC10[0])(lpMemb, 7LL);
    if ( !v802 )
    {
      goto LABEL_1041;
    }
    if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1400DFC28[0])(v802, 104LL, &v1836) )
    {
      v1493 = v1838;
      v1448 = v1837[0];
      v1542 = v1837[1];
    }
    v1640 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(LPVOID))off_1400DFBD0[0])(lpMemb);
    v803 = v1640;
    if ( !v1640 )
    {
      goto LABEL_1041;
    }
    DWORD1(v1892) = v1866.m128i_i32[2] - v1866.m128i_i32[0];
    DWORD2(v1892) = v1866.m128i_i32[1] - v1866.m128i_i32[3];
    v1789 = 0LL;
    v1894 = 0LL;
    v1895 = 0;
    v1893 = 0LL;
    LODWORD(v1892) = 40;
    HIDWORD(v1892) = 2097153;
    ullAddendc = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400DFBD8[0])(
                   v1640,
                   &v1892,
                   0LL,
                   &v1789,
                   0LL,
                   0);
    if ( ullAddendc )
    {
      v806 = ((unsigned int (__fastcall *)(ULONGLONG, __int64, int *))off_1400DFC28[0])(ullAddendc, 104LL, &v1839) == 0;
      v807 = 0LL;
      if ( !v806 )
      {
        v807 = v1841;
      }
      DWORD2(v1879) = v1866.m128i_i32[2] - v1866.m128i_i32[0];
      HIDWORD(v1879) = v1866.m128i_i32[3] - v1866.m128i_i32[1];
      v1611 = v807;
      off_1400DFC38(v1640, ullAddendc);
      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400DFC40)(v1640, 1LL);
      v808 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_1400DFC38)(v1640, Sizeg);
      v809 = off_1400DFCA8[0];
      Sizeh = v808;
      v810 = ((__int64 (__fastcall *)(_QWORD))off_1400DFC30[0])(0LL);
      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v809)(v1640, &v1879, v810);
      v804 = 0;
      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_1400DFC98)(
        v1640,
        v801,
        0xFFFFFFFFLL,
        &v1879,
        v1573,
        0LL);
      if ( v1462 == 1 )
      {
        if ( v1605 )
        {
          v1606 = ((__int64 (__fastcall *)(__int64))off_1400DFCD8[0])(8LL);
        }
        else
        {
          v1606 = 0xFFFFFF;
        }
      }
      else
      {
        v1606 = -5723992;
      }
      v811 = 0;
      v812 = -v1866.m128i_i32[0];
      v813 = 0;
      if ( v1866.m128i_i32[0] >= 0 )
      {
        v811 = v1866.m128i_i32[0];
        v812 = 0;
      }
      v814 = -v1866.m128i_i32[1];
      if ( v1866.m128i_i32[1] >= 0 )
      {
        v814 = 0;
        v813 = v1866.m128i_i32[1];
      }
      v815 = DWORD2(v1879) - v812;
      if ( DWORD2(v1879) - v812 >= v1448 - v811 )
      {
        v815 = v1448 - v811;
      }
      v816 = HIDWORD(v1879) - v814;
      if ( HIDWORD(v1879) - v814 >= (int)(v1542 - v813) )
      {
        v816 = v1542 - v813;
      }
      if ( v815 > 0 && v816 > 0 )
      {
        v817 = v1448;
        v818 = (char *)(v1611 + 4 * (v812 + (__int64)(DWORD2(v1879) * v814)));
        v819 = v1448 * v813;
        v820 = 0;
        v1612 = (SIZE_T)v818;
        v1449 = 0;
        v821 = v1493 + 4 * (v811 + v819);
        lpModuleNameb = (LPCWSTR)(4LL * SDWORD2(v1879));
        *(_QWORD *)v1525 = 4 * v817;
        v1494 = v821;
        while ( 1 )
        {
          v1489 = 0;
          v822 = (unsigned __int8 *)(v818 + 2);
          v823 = v821 - (_QWORD)v818;
          do
          {
            if ( (unsigned __int8)((*v822 + *(v822 - 2) + 2 * (unsigned int)*(v822 - 1)) >> 2) != 0xFF )
            {
              v824 = (unsigned __int8)~((*v822 + *(v822 - 2) + 2 * (unsigned int)*(v822 - 1)) >> 2);
              v822[v823] -= ~((*v822 + *(v822 - 2) + 2 * (unsigned int)*(v822 - 1)) >> 2) * (v1606 - v822[v823]);
              v825 = v822[v823 - 1];
              v826 = (unsigned __int64)(2155905153LL * v824 * (BYTE1(v1606) - v825)) >> 32;
              v822[v823 - 1] = v825 + (v826 >> 7 < 0) + (v826 >> 7);
              v827 = v822[v823 - 2];
              v828 = (unsigned __int64)(2155905153LL * v824 * (BYTE2(v1606) - v827)) >> 32;
              v822[v823 - 2] = v827 + (v828 >> 7 < 0) + (v828 >> 7);
              v829 = v822[v823 + 1];
              v830 = v824 * (255 - v829);
              v820 = v1489;
              v822[v823 + 1] = v829
                             + ((((unsigned __int64)(2155905153LL * v830) >> 32) & 0x80000000) != 0LL)
                             + ((int)((unsigned __int64)(2155905153LL * v830) >> 32) >> 7);
            }
            ++v820;
            v822 += 4;
            v1489 = v820;
            v804 = 0;
          }
          while ( v820 < v815 );
          v818 = (char *)lpModuleNameb + v1612;
          v821 = *(_QWORD *)v1525 + v1494;
          v1612 += (SIZE_T)lpModuleNameb;
          v1494 += *(_QWORD *)v1525;
          if ( ++v1449 >= v816 )
          {
            break;
          }
          v820 = 0;
        }
        v100 = v1680;
        v803 = v1640;
      }
      ((void (__fastcall *)(ULONGLONG))off_1400DFBF8)(ullAddendc);
      if ( Sizeh )
      {
        off_1400DFC38(v803, Sizeh);
      }
    }
    else
    {
      v804 = GetLastError();
      v805 = v804 < 0;
      if ( v804 > 0 )
      {
        v804 = (unsigned __int16)v804 | 0x80070000;
        v805 = v804 < 0;
      }
      if ( !v805 )
      {
        v804 = -2147467259;
      }
    }
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400DFBF0[0])(v803);
    if ( v804 >= 0 )
    {
      v831 = v1860;
      v1607 = v1858;
      Sizei = (SIZE_T)v1863;
      v1842 = 0;
      memset_0(v1843, 0, 0x64uLL);
      v1845 = 0;
      memset_0(v1846, 0, 0x64uLL);
      v1495 = 0LL;
      v1450 = 0;
      v1543 = 0;
      v1898 = 0LL;
      v1899 = 0;
      v1896 = 0LL;
      v1897 = 0LL;
      v1880 = 0LL;
      if ( v831 )
      {
        v832 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1400DFC10[0])(lpMemb, 7LL);
        if ( !v832 )
        {
          goto LABEL_1041;
        }
        if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1400DFC28[0])(v832, 104LL, &v1842) )
        {
          v1495 = v1844;
          v1450 = v1843[0];
          v1543 = v1843[1];
        }
        v1641 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(LPVOID))off_1400DFBD0[0])(lpMemb);
        v833 = v1641;
        if ( !v1641 )
        {
          goto LABEL_1041;
        }
        DWORD1(v1896) = v1867.m128i_i32[2] - v1867.m128i_i32[0];
        DWORD2(v1896) = v1867.m128i_i32[1] - v1867.m128i_i32[3];
        v1790 = 0LL;
        v1898 = 0LL;
        v1899 = 0;
        v1897 = 0LL;
        LODWORD(v1896) = 40;
        HIDWORD(v1896) = 2097153;
        ullAddendd = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400DFBD8[0])(
                       v1641,
                       &v1896,
                       0LL,
                       &v1790,
                       0LL,
                       0);
        if ( !ullAddendd )
        {
          v834 = GetLastError();
          v835 = v834 < 0;
          if ( v834 > 0 )
          {
            v834 = (unsigned __int16)v834 | 0x80070000;
            v835 = v834 < 0;
          }
          if ( !v835 )
          {
            v834 = -2147467259;
          }
          goto LABEL_1035;
        }
        v806 = ((unsigned int (__fastcall *)(ULONGLONG, __int64, int *))off_1400DFC28[0])(ullAddendd, 104LL, &v1845) == 0;
        v836 = 0LL;
        if ( !v806 )
        {
          v836 = v1847;
        }
        DWORD2(v1880) = v1867.m128i_i32[2] - v1867.m128i_i32[0];
        HIDWORD(v1880) = v1867.m128i_i32[3] - v1867.m128i_i32[1];
        v1613 = v836;
        off_1400DFC38(v1641, ullAddendd);
        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400DFC40)(v1641, 1LL);
        v837 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_1400DFC38)(v1641, Sizei);
        v838 = off_1400DFCA8[0];
        Sizej = v837;
        v839 = ((__int64 (__fastcall *)(_QWORD))off_1400DFC30[0])(0LL);
        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v838)(v1641, &v1880, v839);
        v834 = 0;
        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_1400DFC98)(
          v1641,
          v831,
          0xFFFFFFFFLL,
          &v1880,
          v1573,
          0LL);
        if ( v1462 == 1 )
        {
          if ( v1607 )
          {
            v840 = ((__int64 (__fastcall *)(__int64))off_1400DFCD8[0])(8LL);
            goto LABEL_1015;
          }
          v1463 = 0xFFFFFF;
        }
        else
        {
          v840 = -5723992;
LABEL_1015:
          v1463 = v840;
          v1635 = v840;
        }
        v841 = 0;
        v842 = -v1867.m128i_i32[0];
        v843 = 0;
        if ( v1867.m128i_i32[0] >= 0 )
        {
          v841 = v1867.m128i_i32[0];
          v842 = 0;
        }
        v844 = -v1867.m128i_i32[1];
        if ( v1867.m128i_i32[1] >= 0 )
        {
          v844 = 0;
          v843 = v1867.m128i_i32[1];
        }
        v845 = DWORD2(v1880) - v842;
        if ( DWORD2(v1880) - v842 >= v1450 - v841 )
        {
          v845 = v1450 - v841;
        }
        v846 = HIDWORD(v1880) - v844;
        if ( HIDWORD(v1880) - v844 >= (int)(v1543 - v843) )
        {
          v846 = v1543 - v843;
        }
        if ( v845 > 0 && v846 > 0 )
        {
          v1608 = 0;
          v847 = (char *)(v1613 + 4 * (v842 + (__int64)(DWORD2(v1880) * v844)));
          v1614 = (SIZE_T)v847;
          v848 = v1495 + 4 * (v841 + (__int64)(v1450 * v843));
          lpModuleNamec = (LPCWSTR)(4LL * SDWORD2(v1880));
          *(_QWORD *)v1526 = 4LL * v1450;
          v1496 = v848;
          do
          {
            v849 = (unsigned __int8 *)(v847 + 2);
            v1451 = 0;
            v850 = 0;
            v851 = v848 - (_QWORD)v847;
            do
            {
              if ( (unsigned __int8)((*v849 + *(v849 - 2) + 2 * (unsigned int)*(v849 - 1)) >> 2) != 0xFF )
              {
                v852 = (unsigned __int8)~((*v849 + *(v849 - 2) + 2 * (unsigned int)*(v849 - 1)) >> 2);
                v849[v851] -= ~((*v849 + *(v849 - 2) + 2 * (unsigned int)*(v849 - 1)) >> 2) * (v1635 - v849[v851]);
                v853 = v849[v851 - 1];
                v854 = (unsigned __int64)(2155905153LL * v852 * (BYTE1(v1463) - v853)) >> 32;
                v849[v851 - 1] = v853 + (v854 >> 7 < 0) + (v854 >> 7);
                v855 = v849[v851 - 2];
                v856 = (unsigned __int64)(2155905153LL * v852 * (BYTE2(v1463) - v855)) >> 32;
                v849[v851 - 2] = v855 + (v856 >> 7 < 0) + (v856 >> 7);
                v857 = v849[v851 + 1];
                v858 = v852 * (255 - v857);
                v850 = v1451;
                v849[v851 + 1] = v857
                               + ((((unsigned __int64)(2155905153LL * v858) >> 32) & 0x80000000) != 0LL)
                               + ((int)((unsigned __int64)(2155905153LL * v858) >> 32) >> 7);
              }
              ++v850;
              v849 += 4;
              v1451 = v850;
              v834 = 0;
            }
            while ( v850 < v845 );
            v847 = (char *)lpModuleNamec + v1614;
            v848 = *(_QWORD *)v1526 + v1496;
            v1614 += (SIZE_T)lpModuleNamec;
            v1496 += *(_QWORD *)v1526;
            ++v1608;
          }
          while ( v1608 < v846 );
          v100 = v1680;
          v833 = v1641;
        }
        ((void (__fastcall *)(ULONGLONG))off_1400DFBF8)(ullAddendd);
        if ( Sizej )
        {
          off_1400DFC38(v833, Sizej);
        }
LABEL_1035:
        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400DFBF0[0])(v833);
        if ( v834 >= 0 )
        {
          v859 = lpMemb;
          v860 = 0LL;
          goto LABEL_1189;
        }
      }
    }
  }
LABEL_1062:
  if ( v1665 )
  {
    ((void (__fastcall *)(LPVOID))off_1400DFBF8)(v1665);
  }
LABEL_1064:
  if ( v1859 )
  {
    v872 = -1LL;
    do
    {
      ++v872;
    }
    while ( *((_WORD *)v1859 + v872) );
    memset(v1859, 0, 2 * v872 + 2);
    MemoryFree(v1859);
    v1859 = 0LL;
  }
  if ( v1860 )
  {
    v873 = -1LL;
    do
    {
      ++v873;
    }
    while ( *((_WORD *)v1860 + v873) );
    memset(v1860, 0, 2 * v873 + 2);
    MemoryFree(v1860);
    v1860 = 0LL;
  }
  if ( v1861 )
  {
    v874 = -1LL;
    do
    {
      ++v874;
    }
    while ( *((_WORD *)v1861 + v874) );
    memset(v1861, 0, 2 * v874 + 2);
    MemoryFree(v1861);
    v1861 = 0LL;
  }
  if ( v1862 )
  {
    ((void (*)(void))off_1400DFBF8)();
    v1862 = 0LL;
  }
  if ( v1863 )
  {
    ((void (*)(void))off_1400DFBF8)();
    v1863 = 0LL;
  }
  if ( v1864 )
  {
    ((void (*)(void))off_1400DFBF8)();
    v1864 = 0LL;
  }
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v875 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v875 == 1 )
    {
      v876 = 4LL;
      v877 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v877 )
        {
          FreeLibrary(*v877);
        }
        v877 += 3;
        --v876;
      }
      while ( v876 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v878 = 2LL;
      v879 = &WARBIRD::g_FuncAddress;
      v880 = off_1400B2180;
      do
      {
        v881 = *((_OWORD *)v880 + 1);
        *(_OWORD *)v879 = *(_OWORD *)v880;
        v882 = *((_OWORD *)v880 + 2);
        *((_OWORD *)v879 + 1) = v881;
        v883 = *((_OWORD *)v880 + 3);
        *((_OWORD *)v879 + 2) = v882;
        v884 = *((_OWORD *)v880 + 4);
        *((_OWORD *)v879 + 3) = v883;
        v885 = *((_OWORD *)v880 + 5);
        *((_OWORD *)v879 + 4) = v884;
        v886 = *((_OWORD *)v880 + 6);
        *((_OWORD *)v879 + 5) = v885;
        v887 = *((_OWORD *)v880 + 7);
        v880 += 16;
        *((_OWORD *)v879 + 6) = v886;
        v879 += 16;
        *((_OWORD *)v879 - 1) = v887;
        --v878;
      }
      while ( v878 );
      v888 = *((_OWORD *)v880 + 1);
      *(_OWORD *)v879 = *(_OWORD *)v880;
      v889 = *((_OWORD *)v880 + 2);
      *((_OWORD *)v879 + 1) = v888;
      v890 = *((_OWORD *)v880 + 3);
      *((_OWORD *)v879 + 2) = v889;
      v891 = *((_OWORD *)v880 + 4);
      *((_OWORD *)v879 + 3) = v890;
      v892 = *((_OWORD *)v880 + 5);
      *((_OWORD *)v879 + 4) = v891;
      v893 = *((_OWORD *)v880 + 6);
      *((_OWORD *)v879 + 5) = v892;
      *((_OWORD *)v879 + 6) = v893;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  lpModuleNamee = g_WarbirdNotificationInformation;
  v894 = ((__int64 (*)(void))off_1400DFC58[0])();
  v1922 = 0;
  v895 = v894 - g_WarbirdPaintInitTime;
  v1585 = v894 - g_WarbirdPaintInitTime;
  v1926 = 0LL;
  v1923 = 0LL;
  v1924 = 0LL;
  v1925 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v896 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_1218:
    v941 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    g_WarbirdSecureFunctionsRefCount = v896 + 1;
  }
  else
  {
    v1528 = 0;
    v1656 = 0;
    v897 = WlSecureDesktop_midl_user_allocate(0x338uLL);
    Srcm = v897;
    if ( v897 )
    {
      v898 = v897 + 7;
      v899 = 0;
      v900 = -1;
      v901 = 0;
      v902 = (unsigned __int8 *)&unk_1400B9352;
      v903 = 0;
      v904 = 103LL;
      do
      {
        v905 = *(v902 - 1) | (*(v902 - 2) << 8);
        v906 = v902[2] << 8;
        v907 = *v902;
        v902 += 8;
        v908 = *(v902 - 7) | ((v907 | (v905 << 8)) << 8);
        v909 = v908 ^ v903;
        v910 = *(v902 - 3) | ((*(v902 - 4) | ((*(v902 - 5) | v906) << 8)) << 8);
        v911 = v909 ^ v910 ^ v901 ^ 0xAC987321;
        v912 = (__ROR4__(v911, 22) + 4991 * __ROR4__(v911 + 1419157410, 27)) ^ v909;
        v913 = (43881 * __ROR4__(v912 + 133239679, 9) - __ROR4__(v912, 30)) ^ v911;
        v914 = (24670 * v913 - (v913 >> 13) - 123127970) ^ v912;
        v915 = (2033 * __ROR4__(v914 ^ 0xAB69, 26) - __ROR4__(v914, 30)) ^ v913;
        v916 = (133239679 - (v915 ^ 0xAB69605E)) ^ v914;
        v917 = (43881 * (v916 ^ 0x137F)) ^ __ROR4__(v916, 6) ^ v915;
        v918 = (__ROR4__(v917, 30) + 24670 * __ROR4__(v917 + 133239679, 15)) ^ v916;
        v919 = (2033 * __ROR4__(v918 + 1419157410, 14) - __ROR4__(v918, 24)) ^ v917;
        v920 = __ROR4__(v919, 10) ^ (4991 * __ROR4__(v919 ^ 0xAB69605E, 12)) ^ v918;
        v921 = v919 ^ (v920 >> 10) ^ (43881 * (v920 ^ 0x7F1));
        v922 = (2033 * (__ROR4__(~v921, 5) + 24670)) ^ v920;
        v923 = v921 ^ (v922 - 2033) ^ 0xAB69605E;
        v924 = ((v923 >> 2) + 4991 * __ROR4__(v921 ^ (v922 - 2033) ^ 0xAB6967AF, 30)) ^ v922;
        v925 = (__ROR4__(v924, 25) + 43881 * __ROR4__(v924 - 133239679, 6)) ^ v923;
        v926 = (24670 * (v925 ^ 0x137F) + __ROR4__(v925, 9)) ^ v924;
        v927 = (__ROR4__(v926, 25) + 2033 * __ROR4__(v926 ^ 0xAB69, 27)) ^ v925;
        v928 = v927 ^ v926 ^ 0xAC987321;
        v929 = (4991 * __ROR4__(v928, 3) - 219010071) ^ v927;
        v930 = (24670 * __ROR4__(v929 - 133239679, 1) - __ROR4__(v929, 6)) ^ v928;
        v931 = (__ROR4__(v930, 18) + 2033 * __ROR4__(v930 - 1419157410, 29)) ^ v929;
        v932 = (4991 * __ROR4__(v931 - 1419157410, 17) - __ROR4__(v931, 14)) ^ v930;
        v933 = (v932 >> 3) ^ (43881 * (v932 ^ 0x605E)) ^ v931;
        v934 = 24670 * __ROR4__(v933 ^ 0x7F1137F, 28);
        v935 = __ROR4__(v933, 30);
        v901 = v900 ^ v933;
        v900 = v910;
        v903 = v899 ^ v932 ^ v935 ^ v934;
        *(v898 - 4) = v903;
        *v898 = v901;
        v898 += 8;
        *(v898 - 13) = BYTE1(v903);
        *(v898 - 9) = BYTE1(v901);
        *(v898 - 14) = (unsigned __int16)(v903 >> 8) >> 8;
        *(v898 - 10) = (unsigned __int16)(v901 >> 8) >> 8;
        *(v898 - 15) = __ROR4__((((v903 >> 8) | (v903 << 24)) >> 8) | (((v903 >> 8) | (v903 << 24)) << 24), 8);
        v899 = v908;
        *(v898 - 11) = __ROR4__((((v901 >> 8) | (v901 << 24)) >> 8) | (((v901 >> 8) | (v901 << 24)) << 24), 8);
        --v904;
      }
      while ( v904 );
      v936 = 0;
      v937 = 0LL;
      v938 = 0;
      do
      {
        v938 ^= v897[v937++];
      }
      while ( v937 < 0x338 );
      if ( v938 != 64LL )
      {
        MemoryFree(v897);
        goto LABEL_1102;
      }
      v897[823] = 0;
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      while ( *v897 )
      {
        v1021 = (const WCHAR *)v897;
        v1022 = -1LL;
        do
        {
          ++v1022;
        }
        while ( *(_WORD *)&v897[2 * v1022] );
        v1023 = &v897[2 * v1022];
        v1024 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1656;
        if ( !GetModuleHandleExW(0, v1021, (HMODULE *)v1024) )
        {
          v936 = -1073741702;
          break;
        }
        v936 = 0;
        if ( **(_WORD **)v1024 == 23117
          && (v1025 = *(int *)(*(_QWORD *)v1024 + 60LL), (unsigned int)v1025 < 0x10000000)
          && (v1026 = *(_QWORD *)v1024 + v1025, v1026 >= *(_QWORD *)v1024)
          && *(_DWORD *)v1026 == 17744 )
        {
          if ( ((*(_WORD *)(v1026 + 24) - 267) & 0xFEFF) != 0 )
          {
            v936 = -1073741811;
          }
          else
          {
            *(_QWORD *)(v1024 + 12) = *(_QWORD *)(v1026 + 136);
            *((_DWORD *)v1024 + 2) = *(_DWORD *)(v1026 + 80);
          }
        }
        else
        {
          v936 = -1073741701;
        }
        v1027 = *(_DWORD *)(v1023 + 2);
        v1028 = 0;
        v1558 = v1027;
        v897 = v1023 + 6;
        while ( v1028 < v1027 )
        {
          v1029 = v897;
          v1030 = -1LL;
          do
          {
            ++v1030;
          }
          while ( v897[v1030] );
          v897 += v1030 + 1;
          if ( v936 >= 0 )
          {
            v1031 = (void **)GetProcAddress(*(HMODULE *)v1024, v1029);
            if ( !v1031 )
            {
              goto LABEL_1214;
            }
            (&WARBIRD::g_FuncAddress)[v1528] = v1031;
          }
          ++v1528;
          v1027 = v1558;
          ++v1028;
        }
        ++v1656;
      }
LABEL_1214:
      if ( Srcm )
      {
        v1032 = GetProcessHeap();
        HeapFree(v1032, 0, Srcm);
      }
      if ( v936 >= 0 )
      {
        v896 = g_WarbirdSecureFunctionsRefCount;
        v895 = v1585;
        goto LABEL_1218;
      }
LABEL_1102:
      v895 = v1585;
    }
    v939 = 4LL;
    v940 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    do
    {
      if ( *v940 )
      {
        FreeLibrary(*v940);
      }
      v940 += 3;
      --v939;
    }
    while ( v939 );
    v941 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    v942 = 2LL;
    v943 = &WARBIRD::g_FuncAddress;
    v944 = off_1400B2180;
    do
    {
      v945 = *((_OWORD *)v944 + 1);
      *(_OWORD *)v943 = *(_OWORD *)v944;
      v946 = *((_OWORD *)v944 + 2);
      *((_OWORD *)v943 + 1) = v945;
      v947 = *((_OWORD *)v944 + 3);
      *((_OWORD *)v943 + 2) = v946;
      v948 = *((_OWORD *)v944 + 4);
      *((_OWORD *)v943 + 3) = v947;
      v949 = *((_OWORD *)v944 + 5);
      *((_OWORD *)v943 + 4) = v948;
      v950 = *((_OWORD *)v944 + 6);
      *((_OWORD *)v943 + 5) = v949;
      v951 = *((_OWORD *)v944 + 7);
      v944 += 16;
      *((_OWORD *)v943 + 6) = v950;
      v943 += 16;
      *((_OWORD *)v943 - 1) = v951;
      --v942;
    }
    while ( v942 );
    v952 = *((_OWORD *)v944 + 1);
    *(_OWORD *)v943 = *(_OWORD *)v944;
    v953 = *((_OWORD *)v944 + 2);
    *((_OWORD *)v943 + 1) = v952;
    v954 = *((_OWORD *)v944 + 3);
    *((_OWORD *)v943 + 2) = v953;
    v955 = *((_OWORD *)v944 + 4);
    *((_OWORD *)v943 + 3) = v954;
    v956 = *((_OWORD *)v944 + 5);
    *((_OWORD *)v943 + 4) = v955;
    v957 = *((_OWORD *)v944 + 6);
    *((_OWORD *)v943 + 5) = v956;
    *((_OWORD *)v943 + 6) = v957;
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v1033 = 4LL;
  LODWORD(v1926) = lpModuleNamee;
  LODWORD(v1923) = v895;
  v1922 = 1;
  LODWORD(v1924) = -1721306479;
  DWORD2(v1923) = 1;
  LODWORD(v1925) = 1;
  DWORD2(v1924) = 1;
  DWORD2(v1925) = 1;
  ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1400DFC90)(0LL, 8225LL, 4LL, &v1922);
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v1034 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v1034 == 1 )
    {
      do
      {
        if ( *v941 )
        {
          FreeLibrary(*v941);
        }
        v941 += 3;
        --v1033;
      }
      while ( v1033 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v1035 = 2LL;
      v1036 = &WARBIRD::g_FuncAddress;
      v1037 = off_1400B2180;
      do
      {
        v1038 = *((_OWORD *)v1037 + 1);
        *(_OWORD *)v1036 = *(_OWORD *)v1037;
        v1039 = *((_OWORD *)v1037 + 2);
        *((_OWORD *)v1036 + 1) = v1038;
        v1040 = *((_OWORD *)v1037 + 3);
        *((_OWORD *)v1036 + 2) = v1039;
        v1041 = *((_OWORD *)v1037 + 4);
        *((_OWORD *)v1036 + 3) = v1040;
        v1042 = *((_OWORD *)v1037 + 5);
        *((_OWORD *)v1036 + 4) = v1041;
        v1043 = *((_OWORD *)v1037 + 6);
        *((_OWORD *)v1036 + 5) = v1042;
        v1044 = *((_OWORD *)v1037 + 7);
        v1037 += 16;
        *((_OWORD *)v1036 + 6) = v1043;
        v1036 += 16;
        *((_OWORD *)v1036 - 1) = v1044;
        --v1035;
      }
      while ( v1035 );
      v1045 = *((_OWORD *)v1037 + 1);
      *(_OWORD *)v1036 = *(_OWORD *)v1037;
      v1046 = *((_OWORD *)v1037 + 2);
      *((_OWORD *)v1036 + 1) = v1045;
      v1047 = *((_OWORD *)v1037 + 3);
      *((_OWORD *)v1036 + 2) = v1046;
      v1048 = *((_OWORD *)v1037 + 4);
      *((_OWORD *)v1036 + 3) = v1047;
      v1049 = *((_OWORD *)v1037 + 5);
      *((_OWORD *)v1036 + 4) = v1048;
      v1050 = *((_OWORD *)v1037 + 6);
      *((_OWORD *)v1036 + 5) = v1049;
      *((_OWORD *)v1036 + 6) = v1050;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  off_1400DFD20[0](0LL, (int)lpMemb);
LABEL_1230:
  SH<void *,SH_HANDLE>::Reset(&v1781);
  *(_OWORD *)v1814 = 0LL;
  v1051 = 0LL;
  *(_OWORD *)v1822 = 0LL;
  v1052 = GetProcessHeap();
  v1053 = HeapAlloc(v1052, 8u, 0xA0uLL);
  if ( !v1053 )
  {
    v1053 = 0LL;
    goto LABEL_1591;
  }
  v1590 = v1053;
  *v1053 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v1053[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v1053[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v1053[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v1053[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v1053[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v1053[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v1053[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v1053[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v1053[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v1054 = GetProcessHeap();
  v1055 = HeapAlloc(v1054, 8u, 8uLL);
  v1051 = v1055;
  if ( !v1055 )
  {
    v1051 = 0LL;
    goto LABEL_1591;
  }
  *v1055 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  lpMemp = (LPVOID)__rdtsc();
  v1728 = 0;
  if ( RtlUIntAdd(4u, 4u, &v1728) < 0 )
  {
    goto LABEL_1591;
  }
  v1729 = v1057;
  if ( RtlUIntAdd(v1056, 0xA0u, &v1729) < 0 )
  {
    goto LABEL_1591;
  }
  if ( v1728 + v1729 < v1728 )
  {
    goto LABEL_1591;
  }
  v1730 = v1059;
  if ( RtlUIntAdd(v1058 - 4, v1058, &v1730) < 0 )
  {
    goto LABEL_1591;
  }
  if ( v1061 + v1730 < v1061 )
  {
    goto LABEL_1591;
  }
  v1731 = v1062;
  if ( RtlUIntAdd(v1060, v1060 + 4, &v1731) < 0 )
  {
    goto LABEL_1591;
  }
  if ( v1063 + v1731 < v1063 )
  {
    goto LABEL_1591;
  }
  v1064 = v1063 + v1731;
  v1814[1] = v1063 + v1731;
  v1065 = GetProcessHeap();
  v1066 = (UINT *)HeapAlloc(v1065, 8u, v1064);
  if ( !v1066 )
  {
    goto LABEL_1591;
  }
  *(_QWORD *)&v1814[2] = v1066;
  v1814[0] = 0;
  LODWORD(v1808[0]) = 0;
  v1807[1] = 0LL;
  v1067 = v1066;
  v1794[1] = v1066;
  Srcn = v1051;
  if ( RtlULongLongAdd((ULONGLONG)v1066, 4uLL, v1808) < 0 )
  {
    goto LABEL_1591;
  }
  if ( (unsigned __int64)(v1067 + 2) > *(_QWORD *)&v1814[2] + (unsigned __int64)v1814[1] )
  {
    goto LABEL_1591;
  }
  v1071 = (UINT *)v1808[0];
  *v1067 = v1068;
  *v1071 = v1068;
  v1072 = ++v1814[0];
  LODWORD(v1809[0]) = 0;
  v1808[1] = 0LL;
  if ( !v1069 )
  {
    goto LABEL_1591;
  }
  if ( *(_QWORD *)&v1814[2] != v1070 )
  {
    v1075 = *(UINT **)&v1814[2];
    v1795 = *(_QWORD *)&v1814[2];
    while ( (unsigned int)v1070 < v1072 )
    {
      v1076 = *v1075;
      v1733 = 0;
      if ( RtlUIntAdd(4u, v1076, &v1733) < 0 || RtlULongLongAdd(v1077, v1733, &v1795) < 0 )
      {
        goto LABEL_1591;
      }
      v1075 = (UINT *)v1795;
      LODWORD(v1070) = v1078 + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v1075, 4uLL, (ULONGLONG *)v1809) >= 0
      && (unsigned __int64)v1079 + v1080 + 4 <= *(_QWORD *)&v1814[2] + (unsigned __int64)v1814[1] )
    {
      *v1079 = v1080;
      memcpy_0(v1809[0], v1053, v1080);
      v1074 = 0LL;
      v1073 = 4;
      goto LABEL_1259;
    }
    goto LABEL_1591;
  }
  v1732 = v1070;
  if ( RtlUIntAdd(v1068, v1069, &v1732) < 0 || RtlUIntAdd(v1814[1], v1732, &v1814[1]) < 0 )
  {
    goto LABEL_1591;
  }
LABEL_1259:
  LODWORD(v1810[0]) = 0;
  v1081 = v1814[0] + 1;
  v1809[1] = 0LL;
  ++v1814[0];
  if ( !v1051 )
  {
    goto LABEL_1591;
  }
  if ( *(_QWORD *)&v1814[2] != v1074 )
  {
    v1085 = *(UINT **)&v1814[2];
    v1086 = v1074;
    v1796 = *(_QWORD *)&v1814[2];
    while ( v1086 < v1081 )
    {
      v1087 = *v1085;
      v1735 = v1074;
      if ( RtlUIntAdd(4u, v1087, &v1735) < 0 || RtlULongLongAdd(v1088, v1735, &v1796) < 0 )
      {
        goto LABEL_1591;
      }
      v1085 = (UINT *)v1796;
      v1086 = v1089 + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v1085, 4uLL, (ULONGLONG *)v1810) >= 0
      && (unsigned __int64)(v1090 + 3) <= *(_QWORD *)&v1814[2] + (unsigned __int64)v1814[1] )
    {
      *v1090 = 8;
      v1082 = 0LL;
      memcpy_0(v1810[0], v1051, 8uLL);
      v1084 = 1;
      v1083 = 4;
      goto LABEL_1272;
    }
    goto LABEL_1591;
  }
  v1734 = v1074;
  v1082 = 0LL;
  if ( RtlUIntAdd(v1073, 8u, &v1734) < 0 || RtlUIntAdd(v1814[1], v1734, &v1814[1]) < 0 )
  {
    goto LABEL_1591;
  }
LABEL_1272:
  v1091 = v1084 + v1814[0];
  LODWORD(v1811) = 0;
  v1814[0] += v1084;
  v1810[1] = 0LL;
  if ( *(_QWORD *)&v1814[2] )
  {
    v1094 = *(UINT **)&v1814[2];
    v1095 = 0;
    v1797 = *(_QWORD *)&v1814[2];
    v1096 = 4LL;
    while ( v1095 < v1091 )
    {
      v1097 = *v1094;
      v1737 = 0;
      if ( RtlUIntAdd(v1096, v1097, &v1737) < 0 || RtlULongLongAdd(v1098, v1737, &v1797) < 0 )
      {
        goto LABEL_1591;
      }
      v1094 = (UINT *)v1797;
      v1095 = v1099 + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v1094, v1096, (ULONGLONG *)&v1811) >= 0
      && (unsigned __int64)(v1100 + 3) <= *(_QWORD *)&v1814[2] + (unsigned __int64)v1814[1] )
    {
      v1102 = v1811;
      *v1100 = 8;
      v1092 = v1101;
      *v1102 = lpMemp;
      ++v1814[0];
      goto LABEL_1284;
    }
    goto LABEL_1591;
  }
  v1736 = 0;
  if ( RtlUIntAdd(v1083, 8u, &v1736) < 0 || RtlUIntAdd(v1814[1], v1736, &v1814[1]) < 0 )
  {
    goto LABEL_1591;
  }
  v1814[0] += v1093;
LABEL_1284:
  v1738 = 0;
  if ( RtlUIntAdd(v1092, v1092, &v1738) < 0 )
  {
    goto LABEL_1591;
  }
  v1104 = v1738;
  v1739 = v1738;
  v1740 = 0;
  if ( RtlUIntAdd(v1103, 8u, &v1740) < 0 || RtlUIntAdd(v1104, v1740, &v1739) < 0 )
  {
    goto LABEL_1591;
  }
  v1666 = 0LL;
  Sizeo = 0LL;
  v1501 = 0LL;
  v1645 = 0LL;
  lpModuleNamei = v1739;
  lpMemq = 0LL;
  v1532 = 0;
  ullAddendg = __rdtsc();
  v1741 = 8;
  v1105 = RtlUIntAdd(8u, v1814[1], &v1741);
  if ( v1105 >= 0 )
  {
    v1108 = (v1741 + 7) & 0xFFFFFFF8;
    if ( v1108 < v1741 )
    {
      goto LABEL_1591;
    }
    v1741 = (v1741 + 7) & 0xFFFFFFF8;
    v1109 = v1108;
    v1110 = GetProcessHeap();
    v1111 = (unsigned __int8 *)HeapAlloc(v1110, 8u, v1109);
    v1107 = 0LL;
    v1591 = v1111;
    if ( v1111 )
    {
      *(_DWORD *)v1111 = v1814[0];
      v1798 = (ULONGLONG)v1111;
      v1112 = RtlULongLongAdd((ULONGLONG)v1111, 4uLL, &v1798);
      Srco = v1114;
      v1105 = v1112;
      if ( v1112 >= 0 )
      {
        v1115 = v1798;
        *(_DWORD *)v1798 = v1814[1];
        v1116 = RtlULongLongAdd(v1115, v1113, &v1798);
        Srco = v1117;
        v1105 = v1116;
        if ( v1116 >= 0 )
        {
          *(_QWORD *)&v1117[v1741 - 8] = ullAddendg;
          memcpy_0((void *)v1798, *(const void **)&v1814[2], v1814[1]);
          v1107 = 0LL;
          v1106 = v1741;
          lpMemq = v1591;
          v1532 = v1741;
          goto LABEL_1296;
        }
      }
      v1118 = GetProcessHeap();
      HeapFree(v1118, 0, Srco);
      v1107 = 0LL;
    }
    else
    {
      v1105 = STATUS_NO_MEMORY;
    }
    v1106 = 0;
LABEL_1296:
    Srcn = v1051;
    v1590 = v1053;
  }
  v1119 = v1105 | 0x10000000;
  if ( v1119 < 0 )
  {
    v1180 = lpMemq;
    goto LABEL_1552;
  }
  ullAddendh = v1107;
  if ( !lpMemq )
  {
    goto LABEL_1591;
  }
  if ( !v1106 || (v1618 = v1106 + 8, v1631 = WlSecureDesktop_midl_user_allocate(v1106 + 8LL), (v1120 = v1631) == 0LL) )
  {
    v1180 = lpMemq;
    v1119 = -805306367;
    goto LABEL_1553;
  }
  v1121 = 0;
  v1404 = 0;
  v1122 = 0LL;
  if ( v1532 )
  {
    do
    {
      v1121 ^= lpMemq[v1122++];
    }
    while ( v1122 < v1532 );
    v1404 = v1121;
  }
  v1873 = 0xC81ECB17B1B54A58uLL;
  v1123 = -1;
  v1670 = 0;
  v1124 = lpMemq;
  v1125 = 0;
  v1126 = v1532 & 7;
  if ( (v1532 & 7) != 0 )
  {
    v1671 = 0;
    v1127 = 0;
    v1128 = 56;
    v1129 = 0;
    do
    {
      v1130 = *v1124++;
      if ( v1129 >= 4 )
      {
        v1131 = (v1130 << v1128) | v1671;
        v1671 = v1131;
      }
      else
      {
        v1131 = v1671;
        v1127 |= v1130 << (v1128 - 32);
      }
      ++v1129;
      v1128 -= 8;
    }
    while ( (int)v1129 < v1126 );
    v1132 = v1631;
    v1125 = v1127 ^ 0xB17A307A;
    v1133 = v1131 ^ 0x42F6B18D;
    v1134 = v1127 ^ 0xB17A307A;
    v1135 = v1131 ^ 0x42F6B18D;
    v1136 = 0;
    v1121 = v1404;
    do
    {
      v1670 = v1131;
      v1464 = v1132 + 1;
      v1674 = v1127;
      if ( v1136 >= 4 )
      {
        v1135 = (v1135 << 8) | HIBYTE(v1135);
        v1137 = v1135;
      }
      else
      {
        v1134 = (v1134 << 8) | HIBYTE(v1134);
        v1137 = v1134;
      }
      ++v1136;
      *v1132++ = v1137;
      v1131 = v1670;
    }
    while ( v1136 < v1126 );
    v100 = v1680;
    v1120 = v1464;
    v1082 = 0LL;
    v1590 = v1053;
    Srcn = v1051;
    if ( (unsigned int)v1126 > 4 )
    {
      v1123 = v1133 >> (8 * (8 - v1126)) << (8 * (8 - v1126));
      goto LABEL_1317;
    }
    v1123 = 0;
    if ( (unsigned int)v1126 >= 4 )
    {
LABEL_1317:
      v1138 = v1674;
    }
    else
    {
      v1138 = v1674;
      v1125 = v1125 >> (8 * (4 - v1126)) << (8 * (4 - v1126));
    }
  }
  else
  {
    v1138 = 0;
  }
  if ( (unsigned __int64)v1532 >> 3 )
  {
    v1139 = v1120 + 7;
    v1140 = v1670;
    v1141 = v1124 + 2;
    v1142 = (unsigned __int64)v1532 >> 3;
    v1143 = WORD2(v1873);
    v1465 = WORD1(v1873);
    do
    {
      v1144 = *(v1141 - 1) | (*(v1141 - 2) << 8);
      v1145 = v1141[2] << 8;
      v1146 = *v1141;
      v1141 += 8;
      v1147 = *(v1141 - 7) | ((v1146 | (v1144 << 8)) << 8);
      v1148 = *(v1141 - 3) | ((*(v1141 - 4) | ((*(v1141 - 5) | v1145) << 8)) << 8);
      v1149 = v1148 ^ v1123;
      v1150 = v1147 ^ HIDWORD(v1873) ^ (v1149 - 19032) ^ v1125;
      v1151 = (__ROR4__(v1150, 7) + WORD1(v1873) * __ROR4__(v1150 ^ HIDWORD(v1873), 15)) ^ v1149;
      v1152 = (v1143 * __ROR4__(v1151 - 1313519016, 9) - __ROR4__(v1151, 10)) ^ v1150;
      v1153 = (__ROR4__(v1152, 27) + HIWORD(v1873) * __ROR4__(v1152 ^ v1143, 28)) ^ v1151;
      v1154 = (HIDWORD(v1873) - (v1153 ^ 0xB1B54A58)) ^ v1152;
      v1155 = (WORD1(v1873) * (v1154 - 19032) - (v1154 >> 6)) ^ v1153;
      v1156 = (19032 * (v1143 ^ __ROR4__(v1155, 15))) ^ v1154;
      v1157 = (v1143 * (HIWORD(v1873) + __ROR4__(~v1156, 3))) ^ v1155;
      v1158 = (v1157 - 19032 - HIDWORD(v1873)) ^ v1156;
      v1159 = (v1465 * (v1158 ^ HIWORD(v1873))) ^ __ROR4__(v1158, 10) ^ v1157;
      v1160 = __ROR4__(v1159, 3) ^ (v1143 * __ROR4__(v1159 ^ 0x4A58, 26)) ^ v1158;
      v1161 = (19032 * (__ROR4__(v1160, 15) - HIWORD(v1873))) ^ v1159;
      v1162 = (v1161 >> 15) ^ (19032 * ((8 * (v1161 - v1143)) | ((v1161 - v1143) >> 29))) ^ (v1161 >> 1) ^ (19032 * (v1161 ^ HIWORD(v1873))) ^ v1160;
      v1163 = (WORD1(v1873) * (v1162 - v1143) - (v1162 >> 13)) ^ v1161;
      v1164 = __ROR4__(v1163, 11) ^ (v1143 * __ROR4__(-1313519016 - v1163, 9)) ^ v1162;
      v1165 = (v1164 - HIWORD(v1873) + 1313519016) ^ v1163;
      v1166 = (19032 * (v1165 ^ WORD1(v1873)) - __ROR4__(v1165, 7)) ^ v1164;
      v1167 = (WORD1(v1873) * __ROR4__(v1166 ^ HIWORD(v1873), 28) - __ROR4__(v1166, 16)) ^ v1165;
      v1168 = (__ROR4__(v1167, 4) + v1143 * __ROR4__(-1313519016 - v1167, 10)) ^ v1166;
      v1169 = __ROR4__(v1168, 9) ^ (HIWORD(v1873) * __ROR4__(v1168 + 1313519016, 4)) ^ v1167;
      v1170 = (19032 * __ROR4__(HIDWORD(v1873) ^ v1169, 24) - __ROR4__(v1169, 30)) ^ v1168;
      v1171 = (WORD1(v1873) * __ROR4__(HIDWORD(v1873) - v1170, 11) - __ROR4__(v1170, 12)) ^ v1169;
      v1172 = (v1171 >> 8) ^ (v1143 * (v1171 ^ WORD1(v1873))) ^ v1170;
      v1173 = v1172 ^ 0xB1B54A58;
      v1125 = v1138 ^ v1172;
      *(v1139 - 4) = v1125;
      v1123 = v1140 ^ HIDWORD(v1873) ^ v1173 ^ v1171;
      *v1139 = v1123;
      v1139 += 8;
      v1140 = v1148;
      *(v1139 - 13) = BYTE1(v1125);
      *(v1139 - 9) = BYTE1(v1123);
      v1138 = v1147;
      *(v1139 - 14) = (unsigned __int16)(v1125 >> 8) >> 8;
      *(v1139 - 10) = (unsigned __int16)(v1123 >> 8) >> 8;
      *(v1139 - 15) = __ROR4__((((v1125 >> 8) | (v1125 << 24)) >> 8) | (((v1125 >> 8) | (v1125 << 24)) << 24), 8);
      *(v1139 - 11) = __ROR4__((((v1123 >> 8) | (v1123 << 24)) >> 8) | (((v1123 >> 8) | (v1123 << 24)) << 24), 8);
      --v1142;
    }
    while ( v1142 );
    v1121 = v1404;
    v100 = v1680;
    v1051 = Srcn;
    v1053 = v1590;
    v1082 = 0LL;
  }
  *(_QWORD *)&v1631[v1532] = v1121;
  v1174 = GetProcessHeap();
  v1175 = (UINT *)HeapAlloc(v1174, 8u, 0x30uLL);
  v1176 = 0LL;
  if ( v1175 )
  {
    v1176 = v1175;
  }
  v1592 = v1176;
  v1177 = v1175 == 0LL ? 0xC0000017 : 0;
  if ( !v1175 )
  {
LABEL_1327:
    v1180 = lpMemq;
    goto LABEL_1328;
  }
  *v1176 = v1618;
  v1178 = GetProcessHeap();
  v1179 = HeapAlloc(v1178, 8u, v1618);
  if ( !v1179 )
  {
    v1177 = -1073741801;
    goto LABEL_1327;
  }
  *((_QWORD *)v1592 + 1) = v1179;
  memcpy_0(v1179, v1631, v1618);
  v1180 = lpMemq;
  v1592[4] = 160;
  v1197 = GetProcessHeap();
  v1198 = HeapAlloc(v1197, 8u, 0xA0uLL);
  if ( !v1198 )
  {
    goto LABEL_1359;
  }
  *((_QWORD *)v1592 + 3) = v1198;
  *v1198 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
  v1198[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
  v1198[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
  v1198[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
  v1198[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
  v1198[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
  v1198[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
  v1198[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
  v1198[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
  v1198[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
  v1592[8] = 8;
  v1199 = GetProcessHeap();
  v1200 = HeapAlloc(v1199, 8u, 8uLL);
  if ( v1200 )
  {
    *((_QWORD *)v1592 + 5) = v1200;
    v1177 = 0;
    **((_QWORD **)v1592 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
    v1186 = v1592;
LABEL_1338:
    v1082 = v1186;
    ullAddendh = 0LL;
  }
  else
  {
LABEL_1359:
    v1177 = -1073741801;
LABEL_1328:
    v1181 = v1592;
    if ( v1592 )
    {
      lpMemr = (void *)*((_QWORD *)v1592 + 1);
      if ( lpMemr )
      {
        v1182 = GetProcessHeap();
        HeapFree(v1182, 0, lpMemr);
        v1181 = v1592;
        *((_QWORD *)v1592 + 1) = 0LL;
      }
      lpMems = (void *)*((_QWORD *)v1181 + 3);
      if ( lpMems )
      {
        v1183 = GetProcessHeap();
        HeapFree(v1183, 0, lpMems);
        v1181 = v1592;
        *((_QWORD *)v1592 + 3) = 0LL;
      }
      lpMemt = (void *)*((_QWORD *)v1181 + 5);
      if ( lpMemt )
      {
        v1184 = GetProcessHeap();
        HeapFree(v1184, 0, lpMemt);
        *((_QWORD *)v1592 + 5) = 0LL;
      }
      v1185 = GetProcessHeap();
      HeapFree(v1185, 0, v1592);
    }
    if ( v1177 >= 0 )
    {
      v1186 = ullAddendh;
      goto LABEL_1338;
    }
  }
  v1187 = GetProcessHeap();
  HeapFree(v1187, 0, v1631);
  v1188 = ullAddendh;
  if ( ullAddendh )
  {
    v1593 = (void *)*((_QWORD *)ullAddendh + 1);
    if ( v1593 )
    {
      v1189 = GetProcessHeap();
      HeapFree(v1189, 0, v1593);
      v1188 = ullAddendh;
      *((_QWORD *)ullAddendh + 1) = 0LL;
    }
    v1594 = (void *)*((_QWORD *)v1188 + 3);
    if ( v1594 )
    {
      v1190 = GetProcessHeap();
      HeapFree(v1190, 0, v1594);
      v1188 = ullAddendh;
      *((_QWORD *)ullAddendh + 3) = 0LL;
    }
    v1595 = (void *)*((_QWORD *)v1188 + 5);
    if ( v1595 )
    {
      v1191 = GetProcessHeap();
      HeapFree(v1191, 0, v1595);
      *((_QWORD *)ullAddendh + 5) = 0LL;
    }
    v1192 = GetProcessHeap();
    HeapFree(v1192, 0, ullAddendh);
  }
  v1119 = v1177 | 0x10000000;
  if ( v1119 < 0 )
  {
    goto LABEL_1552;
  }
  v1193 = *v1082;
  v1742 = 0;
  v1743 = 4;
  v1194 = RtlUIntAdd(4u, v1193, &v1743);
  if ( v1194 < 0 )
  {
    goto LABEL_1372;
  }
  v1194 = RtlUIntAdd(v1743, v1195, &v1743);
  if ( v1194 < 0 )
  {
    goto LABEL_1372;
  }
  v1194 = RtlUIntAdd(v1743, v1082[4], &v1743);
  if ( v1194 < 0 )
  {
    goto LABEL_1372;
  }
  v1194 = RtlUIntAdd(v1743, v1196, &v1743);
  if ( v1194 < 0 )
  {
    goto LABEL_1372;
  }
  v1194 = RtlUIntAdd(v1743, v1082[8], &v1743);
  if ( v1194 < 0 )
  {
    goto LABEL_1372;
  }
  v1742 = v1743;
  v1201 = v1743;
  v1202 = GetProcessHeap();
  v1203 = HeapAlloc(v1202, 8u, v1201);
  v1675 = (SIZE_T)v1203;
  if ( !v1203 )
  {
    v1216 = STATUS_NO_MEMORY;
    goto LABEL_1377;
  }
  *v1203 = *v1082;
  v1800 = (ULONGLONG)v1203;
  v1204 = RtlULongLongAdd((ULONGLONG)v1203, 4uLL, &v1800);
  v1466 = v1205;
  v1194 = v1204;
  if ( v1204 < 0 )
  {
    goto LABEL_1370;
  }
  memcpy_0((void *)v1800, *((const void **)v1082 + 1), *v1082);
  v1194 = RtlULongLongAdd(v1800, *v1082, &v1800);
  v1205 = (void *)v1675;
  v1466 = (void *)v1675;
  if ( v1194 < 0 )
  {
    goto LABEL_1370;
  }
  v1206 = v1800;
  *(_DWORD *)v1800 = v1082[4];
  v1207 = RtlULongLongAdd(v1206, 4uLL, &v1800);
  v1205 = v1208;
  v1194 = v1207;
  v1466 = v1208;
  if ( v1207 < 0 )
  {
    goto LABEL_1370;
  }
  memcpy_0((void *)v1800, *((const void **)v1082 + 3), v1082[4]);
  v1194 = RtlULongLongAdd(v1800, v1082[4], &v1800);
  v1205 = (void *)v1675;
  v1466 = (void *)v1675;
  if ( v1194 < 0 )
  {
    goto LABEL_1370;
  }
  v1209 = v1800;
  *(_DWORD *)v1800 = v1082[8];
  v1210 = RtlULongLongAdd(v1209, 4uLL, &v1800);
  v1205 = v1211;
  v1194 = v1210;
  v1466 = v1211;
  if ( v1210 < 0
    || (memcpy_0((void *)v1800, *((const void **)v1082 + 5), v1082[8]),
        v1194 = RtlULongLongAdd(v1800, v1082[8], &v1800),
        v1466 = (void *)v1675,
        v1205 = (void *)v1675,
        v1194 < 0) )
  {
LABEL_1370:
    if ( v1205 )
    {
      v1212 = GetProcessHeap();
      HeapFree(v1212, 0, v1466);
    }
  }
  else
  {
    v1666 = (void *)v1675;
  }
LABEL_1372:
  v1119 = v1194 | 0x10000000;
  if ( v1119 < 0 )
  {
    goto LABEL_1552;
  }
  v1749 = 8;
  v1213 = RtlUIntAdd(8u, lpModuleNamei, &v1749);
  v1119 = v1213 | 0x10000000;
  if ( v1213 < 0 )
  {
    goto LABEL_1552;
  }
  v1744 = 0;
  v1215 = (v1749 + 7) & 0xFFFFFFF8;
  if ( v1215 < v1749 )
  {
    v1119 = -1073741675;
    goto LABEL_1552;
  }
  v1744 = (v1749 + 7) & 0xFFFFFFF8;
  v1666 = v1214;
  v1119 = RtlUIntAdd(v1215, 8u, &v1744);
  if ( v1119 < 0 )
  {
    goto LABEL_1552;
  }
  v1666 = v1217;
  v1559 = v1218;
  if ( !*(_QWORD *)&v1814[2] || (v1666 = v1217, v1814[0] <= 1) )
  {
LABEL_1381:
    v1119 = -1073741811;
    goto LABEL_1552;
  }
  v1219 = *(UINT **)&v1814[2];
  v1220 = 0;
  v1801 = *(_QWORD *)&v1814[2];
  dwBytesd = (SIZE_T)v1082;
  Srcp = v1051;
  v1596 = v1053;
  lpMemu = v1180;
  while ( 1 )
  {
    lpModuleNamej = *v1219;
    if ( v1220 )
    {
      break;
    }
    v1119 = RtlULongLongAdd((ULONGLONG)v1219, 4uLL, &v1801);
    if ( v1119 < 0 )
    {
      goto LABEL_1552;
    }
    v1119 = RtlULongLongAdd(v1801, lpModuleNamej, &v1801);
    if ( v1119 < 0 )
    {
      goto LABEL_1552;
    }
    v1219 = (UINT *)v1801;
    v1220 = v1221 + 1;
  }
  v1119 = RtlULongLongAdd((ULONGLONG)v1219, 4uLL, &v1801);
  if ( v1119 < 0 )
  {
    goto LABEL_1552;
  }
  v1666 = v1222;
  if ( !*(_QWORD *)&v1814[2] )
  {
    goto LABEL_1381;
  }
  v1666 = v1222;
  if ( v1814[0] <= 2 )
  {
    goto LABEL_1381;
  }
  v1223 = *(unsigned int **)&v1814[2];
  v1224 = 0;
  v1802 = *(_QWORD *)&v1814[2];
  while ( v1224 < 2 )
  {
    v1533 = *v1223;
    v1119 = RtlULongLongAdd((ULONGLONG)v1223, 4uLL, &v1802);
    if ( v1119 < 0 )
    {
      goto LABEL_1552;
    }
    v1119 = RtlULongLongAdd(v1802, v1533, &v1802);
    if ( v1119 < 0 )
    {
      goto LABEL_1552;
    }
    v1223 = (unsigned int *)v1802;
    v1224 = v1225 + 1;
  }
  v1119 = RtlULongLongAdd((ULONGLONG)v1223, 4uLL, &v1802);
  if ( v1119 < 0 )
  {
    goto LABEL_1552;
  }
  v1666 = v1226;
  v1745 = 4;
  v1119 = RtlUIntAdd(4u, v1744, &v1745);
  if ( v1119 < 0 )
  {
    goto LABEL_1552;
  }
  v1119 = RtlUIntAdd(v1745, v1227, &v1745);
  if ( v1119 < 0 )
  {
    goto LABEL_1552;
  }
  v1119 = RtlUIntAdd(v1745, lpModuleNamej, &v1745);
  if ( v1119 < 0 )
  {
    goto LABEL_1552;
  }
  v1119 = RtlUIntAdd(v1745, 4u, &v1745);
  if ( v1119 < 0 )
  {
    goto LABEL_1552;
  }
  v1119 = RtlUIntAdd(v1745, v1228, &v1745);
  if ( v1119 < 0 )
  {
    goto LABEL_1552;
  }
  v1666 = v1229;
  if ( v1745 > 0x400000 )
  {
    v1119 = -2147418113;
    goto LABEL_1552;
  }
  v1658 = v1745;
  v1230 = v1745;
  v1231 = GetProcessHeap();
  v1232 = (int *)HeapAlloc(v1231, 8u, v1230);
  v1233 = 0LL;
  if ( v1232 )
  {
    v1233 = v1232;
  }
  Sizeo = v1233;
  v1119 = v1232 != 0LL ? 0x10000000 : -805306345;
  if ( !v1232 )
  {
    goto LABEL_1552;
  }
  hModule = 0LL;
  v1825 = 0LL;
  v1826 = 0LL;
  if ( !v1666 || !v1233 )
  {
    v1119 = -2147024809;
    goto LABEL_1552;
  }
  LODWORD(v1826) = v1559;
  *(_QWORD *)((char *)&v1826 + 4) = v1658;
  *(_QWORD *)&v1825 = v1666;
  *((_QWORD *)&v1825 + 1) = v1233;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
    && (v1235 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
  {
    v1236 = v1235(134LL, &v1825);
    v1119 = v1236 | 0x10000000;
    if ( v1236 >= 0 )
    {
      v1237 = DWORD1(v1826);
      goto LABEL_1424;
    }
  }
  else
  {
    v1234 = GetLastError();
    v1119 = v1234;
    if ( v1234 > 0 )
    {
      v1119 = (unsigned __int16)v1234 | 0x80070000;
    }
    if ( v1119 >= 0 )
    {
      v1119 = -2147467259;
    }
  }
  if ( v1119 == -805306333 )
  {
    v1119 = -2147024774;
    goto LABEL_1552;
  }
  if ( v1119 < 0 )
  {
    goto LABEL_1552;
  }
  v1237 = v1658;
LABEL_1424:
  ullAddendi = 0LL;
  v1746 = 0;
  v1804 = (ULONGLONG)Sizeo;
  if ( v1237 < 4 )
  {
LABEL_1425:
    v1119 = -805306306;
    goto LABEL_1552;
  }
  lpModuleNamek = *Sizeo;
  v1238 = RtlULongLongAdd((ULONGLONG)Sizeo, 4uLL, &v1804);
  if ( v1238 < 0 )
  {
    goto LABEL_1481;
  }
  v1238 = RtlUIntAdd(0, 4u, &v1746);
  if ( v1238 < 0 )
  {
    v1268 = v1239;
    goto LABEL_1482;
  }
  if ( v1240 - v1746 < (unsigned int)v1241 )
  {
    goto LABEL_1425;
  }
  v1619 = (const void *)v1804;
  v1659 = v1241;
  v1238 = RtlULongLongAdd(v1804, (unsigned int)v1241, &v1804);
  if ( v1238 < 0 )
  {
    goto LABEL_1481;
  }
  v1238 = RtlUIntAdd(v1746, v1242, &v1746);
  if ( v1238 < 0 )
  {
    goto LABEL_1481;
  }
  if ( v1243 - v1746 < 4 )
  {
    goto LABEL_1425;
  }
  v1534 = *(_DWORD *)v1804;
  v1238 = RtlULongLongAdd(v1804, 4uLL, &v1804);
  if ( v1238 < 0 )
  {
    goto LABEL_1481;
  }
  v1238 = RtlUIntAdd(v1746, 4u, &v1746);
  if ( v1238 < 0 )
  {
    goto LABEL_1481;
  }
  if ( v1244 - v1746 < (unsigned int)v1245 )
  {
    goto LABEL_1425;
  }
  v1672 = (void *)v1804;
  v1676 = v1245;
  v1238 = RtlULongLongAdd(v1804, (unsigned int)v1245, &v1804);
  if ( v1238 < 0 )
  {
    goto LABEL_1481;
  }
  v1238 = RtlUIntAdd(v1746, v1246, &v1746);
  if ( v1238 < 0 )
  {
    goto LABEL_1481;
  }
  if ( v1247 - v1746 < 4 )
  {
    goto LABEL_1425;
  }
  v1560 = *(_DWORD *)v1804;
  v1238 = RtlULongLongAdd(v1804, 4uLL, &v1804);
  if ( v1238 < 0 )
  {
    goto LABEL_1481;
  }
  v1238 = RtlUIntAdd(v1746, 4u, &v1746);
  if ( v1238 < 0 )
  {
    goto LABEL_1481;
  }
  if ( v1248 - v1746 < v1249 )
  {
    goto LABEL_1425;
  }
  v1238 = RtlUIntAdd(v1746, v1249, &v1746);
  if ( v1238 < 0 )
  {
LABEL_1481:
    v1268 = 0LL;
  }
  else
  {
    if ( v1250 != v1746 || (unsigned int)(v1252 + v1251 + lpModuleNamek) + 12LL != v1250 )
    {
      goto LABEL_1425;
    }
    v1253 = GetProcessHeap();
    v1254 = HeapAlloc(v1253, 8u, 0x30uLL);
    v1255 = 0LL;
    if ( v1254 )
    {
      v1255 = v1254;
    }
    v1467 = v1255;
    v1238 = v1254 == 0LL ? 0xC0000017 : 0;
    if ( !v1254 )
    {
      goto LABEL_1458;
    }
    if ( v1619 )
    {
      *(_DWORD *)v1255 = lpModuleNamek;
      v1256 = GetProcessHeap();
      v1257 = HeapAlloc(v1256, 8u, v1659);
      if ( v1257 )
      {
        v1467[1] = v1257;
        v1238 = 0;
        memcpy_0(v1257, v1619, v1659);
        v1255 = v1467;
        dwBytesd = (SIZE_T)v1082;
        Srcp = v1051;
        v1596 = v1053;
        lpMemu = v1180;
        goto LABEL_1451;
      }
LABEL_1457:
      v1238 = STATUS_NO_MEMORY;
LABEL_1458:
      v1262 = v1467;
      if ( v1467 )
      {
        v1502 = (void *)v1467[1];
        if ( v1502 )
        {
          v1263 = GetProcessHeap();
          HeapFree(v1263, 0, v1502);
          v1262 = v1467;
          v1467[1] = 0LL;
        }
        v1503 = (void *)v1262[3];
        if ( v1503 )
        {
          v1264 = GetProcessHeap();
          HeapFree(v1264, 0, v1503);
          v1262 = v1467;
          v1467[3] = 0LL;
        }
        v1504 = (void *)v1262[5];
        if ( v1504 )
        {
          v1265 = GetProcessHeap();
          HeapFree(v1265, 0, v1504);
          v1467[5] = 0LL;
        }
        v1266 = GetProcessHeap();
        HeapFree(v1266, 0, v1467);
      }
      v1267 = 0LL;
    }
    else
    {
      *(_DWORD *)v1255 = 0;
      v1255[1] = 0LL;
LABEL_1451:
      if ( v1672 )
      {
        *((_DWORD *)v1255 + 4) = v1534;
        v1258 = GetProcessHeap();
        v1259 = HeapAlloc(v1258, 8u, v1676);
        if ( !v1259 )
        {
          goto LABEL_1457;
        }
        v1467[3] = v1259;
        v1238 = 0;
        memcpy_0(v1259, v1672, v1676);
        v1255 = v1467;
        dwBytesd = (SIZE_T)v1082;
        Srcp = v1051;
        v1596 = v1053;
        lpMemu = v1180;
      }
      else
      {
        *((_DWORD *)v1255 + 4) = 0;
        v1255[3] = 0LL;
      }
      if ( v1804 )
      {
        *((_DWORD *)v1255 + 8) = v1560;
        v1260 = GetProcessHeap();
        v1261 = HeapAlloc(v1260, 8u, v1560);
        if ( !v1261 )
        {
          goto LABEL_1457;
        }
        v1467[5] = v1261;
        v1238 = 0;
        memcpy_0(v1261, (const void *)v1804, v1560);
        v1255 = v1467;
        dwBytesd = (SIZE_T)v1082;
        Srcp = v1051;
        v1596 = v1053;
        lpMemu = v1180;
      }
      else
      {
        *((_DWORD *)v1255 + 8) = 0;
        v1255[5] = 0LL;
      }
      v1267 = (unsigned int *)v1255;
      ullAddendi = (unsigned int *)v1255;
    }
    v1268 = 0LL;
    if ( v1238 < 0 )
    {
      v1501 = 0LL;
      if ( v1267 )
      {
        v1505 = (void *)*((_QWORD *)v1267 + 1);
        if ( v1505 )
        {
          v1269 = GetProcessHeap();
          HeapFree(v1269, 0, v1505);
          v1267 = ullAddendi;
          *((_QWORD *)ullAddendi + 1) = 0LL;
        }
        v1506 = (void *)*((_QWORD *)v1267 + 3);
        if ( v1506 )
        {
          v1270 = GetProcessHeap();
          HeapFree(v1270, 0, v1506);
          v1267 = ullAddendi;
          *((_QWORD *)ullAddendi + 3) = 0LL;
        }
        v1507 = (void *)*((_QWORD *)v1267 + 5);
        if ( v1507 )
        {
          v1271 = GetProcessHeap();
          HeapFree(v1271, 0, v1507);
          *((_QWORD *)ullAddendi + 5) = 0LL;
        }
        v1272 = GetProcessHeap();
        HeapFree(v1272, 0, ullAddendi);
        v1268 = 0LL;
        v1501 = 0LL;
      }
    }
    else
    {
      v1268 = v1267;
      v1501 = v1267;
    }
  }
LABEL_1482:
  v1119 = v1238 | 0x10000000;
  if ( v1119 < 0 )
  {
    goto LABEL_1552;
  }
  if ( !v1268 || (ullAddendj = *((_QWORD *)v1268 + 1)) == 0 || !*v1268 )
  {
    v1119 = -805306355;
    goto LABEL_1552;
  }
  v1273 = *v1268 - 8LL;
  v1620 = v1273;
  v1646 = WlSecureDesktop_midl_user_allocate(v1273);
  v1274 = v1646;
  if ( !v1646 )
  {
    goto LABEL_1513;
  }
  v1275 = (unsigned __int8 *)ullAddendj;
  v1276 = 0;
  v1277 = v1501;
  v1874 = 0x7F1137FAB69605ELL;
  v1660 = ullAddendj;
  v1561 = v1646;
  v1278 = v1273 & 7;
  if ( (v1273 & 7) != 0 )
  {
    v1683 = 0;
    v1279 = 0;
    lpModuleNamel = 0;
    do
    {
      v1280 = *v1275++;
      if ( v1279 >= 4 )
      {
        v1683 |= v1280 << v1685;
        v1281 = lpModuleNamel;
      }
      else
      {
        v1281 = (v1280 << (v1685 - 32)) | lpModuleNamel;
        lpModuleNamel = v1281;
      }
      v1685 -= 8;
      ++v1279;
    }
    while ( (int)v1279 < (int)v1278 );
    v1282 = v1281 ^ 0x92F65A5;
    v1283 = v1275;
    v1284 = v1281 ^ 0x92F65A5;
    v1285 = 0;
    v1286 = v1683 ^ 0x699A899C;
    v1287 = v1646;
    do
    {
      v1501 = v1277;
      *(_QWORD *)v1535 = v1287 + 1;
      lpModuleNamem = v1281;
      if ( v1285 >= 4 )
      {
        v1286 = (v1286 << 8) | HIBYTE(v1286);
        v1288 = v1286;
      }
      else
      {
        v1284 = (v1284 << 8) | HIBYTE(v1284);
        v1288 = v1284;
      }
      ++v1285;
      *v1561 = v1288;
      v1287 = *(_BYTE **)v1535;
      v1561 = *(_BYTE **)v1535;
    }
    while ( v1285 < (int)v1278 );
    v1276 = 0;
    v1289 = *(_DWORD **)v1535;
    v100 = v1680;
    v1274 = v1646;
    *(_QWORD *)v1562 = *(_QWORD *)v1535;
    v1660 = (SIZE_T)v1283;
    lpMemu = v1180;
    dwBytesd = (SIZE_T)v1082;
    v1596 = v1053;
    Srcp = v1051;
    if ( v1278 > 4 )
    {
      v1536 = (v1683 ^ 0x699A899Cu) >> (8 * (8 - v1278)) << (8 * (8 - v1278));
      goto LABEL_1503;
    }
    v1536 = 0;
    if ( v1278 < 4 )
    {
      v1282 = v1282 >> (8 * (4 - v1278)) << (8 * (4 - v1278));
LABEL_1503:
      v1289 = *(_DWORD **)v1562;
    }
  }
  else
  {
    v1289 = v1646;
    lpModuleNamem = 0;
    v1282 = 0;
    v1536 = 0;
  }
  v1290 = v1620;
  if ( v1620 >> 3 )
  {
    v1291 = (char *)v1289 + 7;
    v1292 = HIDWORD(v1874);
    v1293 = (unsigned __int8 *)(v1660 + 2);
    v1294 = WORD1(v1874);
    v1295 = v1536;
    v1296 = lpModuleNamem;
    v1297 = v1620 >> 3;
    v1298 = WORD2(v1874);
    do
    {
      v1299 = *(v1293 - 1) | (*(v1293 - 2) << 8);
      v1300 = v1293[2] << 8;
      v1301 = *v1293;
      v1293 += 8;
      v1302 = *(v1293 - 7) | ((v1301 | (v1299 << 8)) << 8);
      v1303 = v1302 ^ v1282;
      v1304 = *(v1293 - 3) | ((*(v1293 - 4) | ((*(v1293 - 5) | v1300) << 8)) << 8);
      v1305 = v1292 ^ v1303 ^ v1304 ^ v1295 ^ 0xAB69605E;
      v1306 = (__ROR4__(v1305, 22) + v1298 * __ROR4__(v1305 + 1419157410, 27)) ^ v1303;
      v1307 = (v1294 * __ROR4__(v1306 + v1292, 9) - __ROR4__(v1306, 30)) ^ v1305;
      v1308 = (24670 * (v1307 - v1298) - (v1307 >> 13)) ^ v1306;
      v1309 = (HIWORD(v1874) * __ROR4__(v1308 ^ v1294, 26) - __ROR4__(v1308, 30)) ^ v1307;
      v1310 = (v1292 - (v1309 ^ 0xAB69605E)) ^ v1308;
      v1311 = (v1294 * (v1310 ^ v1298)) ^ __ROR4__(v1310, 6) ^ v1309;
      v1312 = (__ROR4__(v1311, 30) + 24670 * __ROR4__(v1311 + v1292, 15)) ^ v1310;
      v1313 = (HIWORD(v1874) * __ROR4__(v1312 + 1419157410, 14) - __ROR4__(v1312, 24)) ^ v1311;
      v1314 = __ROR4__(v1313, 10) ^ (v1298 * __ROR4__(v1313 ^ 0xAB69605E, 12)) ^ v1312;
      v1315 = (v1314 >> 10) ^ (v1294 * (v1314 ^ HIWORD(v1874))) ^ v1313;
      v1316 = (HIWORD(v1874) * (__ROR4__(~v1315, 5) + 24670)) ^ v1314;
      v1317 = (v1316 - HIWORD(v1874)) ^ 0xAB69605E ^ v1315;
      v1318 = ((v1317 >> 2) + v1298 * __ROR4__(v1317 ^ HIWORD(v1874), 30)) ^ v1316;
      v1319 = (__ROR4__(v1318, 25) + v1294 * __ROR4__(v1318 - v1292, 6)) ^ v1317;
      v1320 = (24670 * (v1319 ^ v1298) + __ROR4__(v1319, 9)) ^ v1318;
      v1321 = (__ROR4__(v1320, 25) + HIWORD(v1874) * __ROR4__(v1320 ^ v1294, 27)) ^ v1319;
      v1322 = v1292 ^ v1320 ^ v1321 ^ 0xAB69605E;
      v1323 = (v1298 * (__ROR4__(v1322, 3) - WORD1(v1874))) ^ v1321;
      v1324 = (24670 * __ROR4__(v1323 - v1292, 1) - __ROR4__(v1323, 6)) ^ v1322;
      v1325 = (__ROR4__(v1324, 18) + HIWORD(v1874) * __ROR4__(v1324 - 1419157410, 29)) ^ v1323;
      v1326 = (v1298 * __ROR4__(v1325 - 1419157410, 17) - __ROR4__(v1325, 14)) ^ v1324;
      v1327 = (v1326 >> 3) ^ (WORD1(v1874) * (v1326 ^ 0x605E)) ^ v1325;
      v1295 = v1683 ^ v1327;
      v1683 = v1304;
      v1328 = v1296 ^ v1326 ^ __ROR4__(v1327, 30) ^ (24670 * __ROR4__(v1292 ^ v1327, 28));
      *(v1291 - 4) = v1328;
      *v1291 = v1295;
      v1291 += 8;
      lpModuleNameo = v1328;
      v1296 = v1302;
      *(v1291 - 13) = BYTE1(v1328);
      *(v1291 - 9) = BYTE1(v1295);
      v1294 = WORD1(v1874);
      v1329 = (((v1328 >> 8) | (v1328 << 24)) >> 8) | (((v1328 >> 8) | (v1328 << 24)) << 24);
      *(v1291 - 14) = v1329;
      *(v1291 - 10) = (unsigned __int16)(v1295 >> 8) >> 8;
      *(v1291 - 15) = __ROR4__(v1329, 8);
      v1282 = lpModuleNameo;
      *(v1291 - 11) = __ROR4__((((v1295 >> 8) | (v1295 << 24)) >> 8) | (((v1295 >> 8) | (v1295 << 24)) << 24), 8);
      --v1297;
    }
    while ( v1297 );
    v1276 = 0;
    v100 = v1680;
    v1051 = Srcp;
    v1053 = v1596;
    v1082 = (unsigned int *)dwBytesd;
    v1180 = lpMemu;
    v1277 = v1501;
    v1274 = v1646;
    v1290 = v1620;
  }
  for ( kk = 0LL; kk < v1290; ++kk )
  {
    v1276 ^= *((_BYTE *)v1274 + kk);
  }
  v1331 = v1277;
  v1501 = v1277;
  if ( v1276 == *(_QWORD *)(v1290 + ullAddendj) )
  {
    v1805 = (ULONGLONG)v1274;
    v1747 = 0;
    if ( (unsigned int)v1290 >= 4 )
    {
      lpModuleNamen = *v1274;
      v1216 = RtlULongLongAdd((ULONGLONG)v1274, 4uLL, &v1805);
      v1645 = v1332;
      v1501 = v1333;
      if ( v1216 < 0 )
      {
        goto LABEL_1377;
      }
      v1216 = RtlUIntAdd(0, 4u, &v1747);
      v1645 = v1334;
      v1501 = v1335;
      if ( v1216 < 0 )
      {
        goto LABEL_1377;
      }
      if ( (unsigned int)v1620 - v1747 < 4 )
      {
        v1216 = STATUS_DATA_ERROR;
        v1645 = v1334;
        v1501 = v1335;
        goto LABEL_1377;
      }
      v1537 = *(_DWORD *)v1805;
      v1216 = RtlULongLongAdd(v1805, 4uLL, &v1805);
      v1645 = v1336;
      v1501 = v1337;
      if ( v1216 < 0 )
      {
        goto LABEL_1377;
      }
      v1216 = RtlUIntAdd(v1747, 4u, &v1747);
      v1645 = v1274;
      v1501 = v1331;
      if ( v1216 < 0 )
      {
        goto LABEL_1377;
      }
      if ( (unsigned int)v1620 - v1747 >= v1537 )
      {
        v1216 = RtlUIntAdd(v1747, v1537, &v1747);
        v1645 = v1274;
        v1501 = v1331;
        if ( v1216 < 0 )
        {
          goto LABEL_1377;
        }
        if ( (unsigned __int64)v1274 + (unsigned int)v1620 >= v1537 + v1805
          && (unsigned __int64)v1274 + (unsigned int)v1620 - v1805 - v1537 < 8 )
        {
          v1621 = 0LL;
          v1216 = 0;
          v1806[0] = 0LL;
          v1763 = 0LL;
          v1770 = 0LL;
          v1563 = 0;
          v1645 = v1274;
          v1501 = v1331;
          lpMemv = v1180;
          if ( v1805 )
          {
            v1661 = v1805;
            v1216 = RtlULongLongAdd(v1805, v1537, v1806);
            v1645 = v1338;
            v1501 = v1339;
            lpMemv = v1180;
            if ( v1216 < 0 )
            {
LABEL_1549:
              v1180 = lpMemv;
              goto LABEL_1377;
            }
            v1645 = v1338;
            v1340 = v1661;
            v1501 = v1339;
            v1341 = v1806[0];
            v1342 = 4LL;
            lpMemv = v1180;
            while ( v1340 < v1341 )
            {
              v1216 = RtlULongLongAdd(v1340, v1342, &v1763);
              if ( v1216 < 0 )
              {
                goto LABEL_1546;
              }
              if ( v1763 > v1344 )
              {
                goto LABEL_1536;
              }
              v1346 = *v1343;
              v1748 = 0;
              v1216 = RtlUIntAdd(v1345, v1346, &v1748);
              if ( v1216 < 0 )
              {
                goto LABEL_1377;
              }
              v1216 = RtlULongLongAdd(v1347, v1748, &v1770);
              if ( v1216 < 0 )
              {
                goto LABEL_1546;
              }
              v1340 = v1770;
              if ( v1770 > v1341 )
              {
                goto LABEL_1536;
              }
              ++v1563;
            }
            if ( v1340 != v1341 )
            {
LABEL_1536:
              v1216 = STATUS_INVALID_PARAMETER;
              goto LABEL_1377;
            }
          }
          if ( v1537 )
          {
            v1348 = GetProcessHeap();
            v1349 = v1537;
            v1621 = HeapAlloc(v1348, 8u, v1537);
            v1350 = v1621;
            if ( !v1621 )
            {
              v1216 = STATUS_NO_MEMORY;
              goto LABEL_1546;
            }
            v1216 = 0;
          }
          else
          {
            v1349 = 0LL;
            v1350 = 0LL;
          }
          if ( v1805 )
          {
            memcpy_0(v1350, (const void *)v1805, v1349);
          }
          v1822[1] = (ULONGLONG)v1621;
          v1822[0] = __PAIR64__(v1537, v1563);
LABEL_1546:
          if ( v1216 >= 0 )
          {
            v1180 = lpMemv;
            if ( lpModuleNamen != LODWORD(v1822[0]) )
            {
              v1216 = STATUS_DATA_ERROR;
            }
            goto LABEL_1377;
          }
          goto LABEL_1549;
        }
      }
    }
    v1216 = STATUS_DATA_ERROR;
    v1645 = v1274;
    v1501 = v1331;
LABEL_1377:
    v1119 = v1216 | 0x10000000;
    goto LABEL_1552;
  }
  MemoryFree(v1274);
LABEL_1513:
  v1645 = 0LL;
  v1119 = -805306367;
LABEL_1552:
  if ( v1180 )
  {
LABEL_1553:
    v1351 = GetProcessHeap();
    HeapFree(v1351, 0, v1180);
  }
  if ( v1082 )
  {
    v1352 = (void *)*((_QWORD *)v1082 + 1);
    if ( v1352 )
    {
      v1353 = GetProcessHeap();
      HeapFree(v1353, 0, v1352);
      *((_QWORD *)v1082 + 1) = 0LL;
    }
    v1354 = (void *)*((_QWORD *)v1082 + 3);
    if ( v1354 )
    {
      v1355 = GetProcessHeap();
      HeapFree(v1355, 0, v1354);
      *((_QWORD *)v1082 + 3) = 0LL;
    }
    v1356 = (void *)*((_QWORD *)v1082 + 5);
    if ( v1356 )
    {
      v1357 = GetProcessHeap();
      HeapFree(v1357, 0, v1356);
      *((_QWORD *)v1082 + 5) = 0LL;
    }
    v1358 = GetProcessHeap();
    HeapFree(v1358, 0, v1082);
  }
  if ( v1666 )
  {
    v1359 = GetProcessHeap();
    HeapFree(v1359, 0, v1666);
  }
  if ( Sizeo )
  {
    v1360 = GetProcessHeap();
    HeapFree(v1360, 0, Sizeo);
  }
  if ( v1501 )
  {
    v1361 = (void *)*((_QWORD *)v1501 + 1);
    if ( v1361 )
    {
      v1362 = GetProcessHeap();
      HeapFree(v1362, 0, v1361);
      *((_QWORD *)v1501 + 1) = 0LL;
    }
    v1363 = (void *)*((_QWORD *)v1501 + 3);
    if ( v1363 )
    {
      v1364 = GetProcessHeap();
      HeapFree(v1364, 0, v1363);
      *((_QWORD *)v1501 + 3) = 0LL;
    }
    v1365 = (void *)*((_QWORD *)v1501 + 5);
    if ( v1365 )
    {
      v1366 = GetProcessHeap();
      HeapFree(v1366, 0, v1365);
      *((_QWORD *)v1501 + 5) = 0LL;
    }
    v1367 = GetProcessHeap();
    HeapFree(v1367, 0, v1501);
  }
  if ( v1645 )
  {
    v1368 = GetProcessHeap();
    HeapFree(v1368, 0, v1645);
  }
  if ( v1119 >= 0 )
  {
    if ( LODWORD(v1822[0]) )
    {
      v1369 = (_DWORD *)v1822[1];
      if ( v1822[1] )
      {
        v1778 = v1822[1];
        if ( RtlULongLongAdd(v1822[1], 4uLL, &v1778) >= 0 )
        {
          v1373 = (int *)v1778;
          if ( !*v1369 )
          {
            v1373 = 0LL;
          }
          v1778 = (ULONGLONG)v1373;
          if ( *v1369 == (_DWORD)v1371 && *v1373 >= 0 && v1369 && v1370 > v1372 )
          {
            for ( v1799[0] = (ULONGLONG)v1369; ; v1369 = (_DWORD *)v1799[0] )
            {
              v1374 = RtlULongLongAdd((ULONGLONG)v1369, v1371, v1799);
              if ( v1375 >= v1376 || v1374 < 0 || RtlULongLongAdd(v1799[0], (unsigned int)*v1369, v1799) < 0 )
              {
                break;
              }
            }
          }
        }
      }
    }
  }
LABEL_1591:
  *(_QWORD *)v1814 = 0LL;
  v1377 = *(void **)&v1814[2];
  if ( *(_QWORD *)&v1814[2] )
  {
    v1378 = GetProcessHeap();
    HeapFree(v1378, 0, v1377);
    *(_QWORD *)&v1814[2] = 0LL;
  }
  v1822[0] = 0LL;
  v1379 = (void *)v1822[1];
  if ( v1822[1] )
  {
    v1380 = GetProcessHeap();
    HeapFree(v1380, 0, v1379);
    v1822[1] = 0LL;
  }
  if ( v1053 )
  {
    v1381 = GetProcessHeap();
    HeapFree(v1381, 0, v1053);
  }
  if ( v1051 )
  {
    v1382 = GetProcessHeap();
    HeapFree(v1382, 0, v1051);
  }
LABEL_1599:
  v101 = v1686;
  v99 = 0LL;
  v1 = (int *)v1755;
LABEL_1601:
  v98 = 4LL;
LABEL_1602:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v1383 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v1383 == 1 )
    {
      v1384 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v1384 )
        {
          FreeLibrary(*v1384);
        }
        v1384 += 3;
        --v98;
      }
      while ( v98 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v1385 = 2LL;
      v1386 = &WARBIRD::g_FuncAddress;
      v1387 = off_1400B2180;
      do
      {
        v1388 = *((_OWORD *)v1387 + 1);
        *(_OWORD *)v1386 = *(_OWORD *)v1387;
        v1389 = *((_OWORD *)v1387 + 2);
        *((_OWORD *)v1386 + 1) = v1388;
        v1390 = *((_OWORD *)v1387 + 3);
        *((_OWORD *)v1386 + 2) = v1389;
        v1391 = *((_OWORD *)v1387 + 4);
        *((_OWORD *)v1386 + 3) = v1390;
        v1392 = *((_OWORD *)v1387 + 5);
        *((_OWORD *)v1386 + 4) = v1391;
        v1393 = *((_OWORD *)v1387 + 6);
        *((_OWORD *)v1386 + 5) = v1392;
        v1394 = *((_OWORD *)v1387 + 7);
        v1387 += 16;
        *((_OWORD *)v1386 + 6) = v1393;
        v1386 += 16;
        *((_OWORD *)v1386 - 1) = v1394;
        --v1385;
      }
      while ( v1385 );
      v1395 = *((_OWORD *)v1387 + 1);
      *(_OWORD *)v1386 = *(_OWORD *)v1387;
      v1396 = *((_OWORD *)v1387 + 2);
      *((_OWORD *)v1386 + 1) = v1395;
      v1397 = *((_OWORD *)v1387 + 3);
      *((_OWORD *)v1386 + 2) = v1396;
      v1398 = *((_OWORD *)v1387 + 4);
      *((_OWORD *)v1386 + 3) = v1397;
      v1399 = *((_OWORD *)v1387 + 5);
      *((_OWORD *)v1386 + 4) = v1398;
      v1400 = *((_OWORD *)v1387 + 6);
      *((_OWORD *)v1386 + 5) = v1399;
      *((_OWORD *)v1386 + 6) = v1400;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  if ( v99 )
  {
    LocalFree(v99);
  }
  if ( v100 >= 0 && v101 == 4 )
  {
    v1401 = *v1;
  }
  else
  {
    v1401 = 0;
  }
  if ( v1 )
  {
    LocalFree(v1);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::__private_IsEnabledPreCheck(`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl);
  return (unsigned int)(v1401 - 3) > 2;
}
