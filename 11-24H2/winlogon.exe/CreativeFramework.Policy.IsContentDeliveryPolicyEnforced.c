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
  __int64 v349; // rdx
  unsigned int *v350; // r9
  NTSTATUS v351; // r15d
  unsigned int *v352; // rcx
  SIZE_T v353; // r11
  UINT v354; // r11d
  ULONGLONG v355; // rdx
  SIZE_T v356; // r10
  UINT v357; // r10d
  ULONGLONG v358; // rdx
  UINT v359; // r9d
  int v360; // r9d
  int v361; // r10d
  int v362; // r11d
  HANDLE v363; // rax
  _QWORD *v364; // rax
  _QWORD *v365; // rcx
  HANDLE v366; // rax
  void *v367; // rax
  const WCHAR *v368; // rbx
  _QWORD *v369; // rax
  HANDLE v370; // rax
  HANDLE v371; // rax
  HANDLE v372; // rax
  HANDLE v373; // rax
  unsigned int *v374; // rax
  unsigned int *v375; // r10
  HANDLE v376; // rax
  void *v377; // rax
  HANDLE v378; // rax
  void *v379; // rax
  HANDLE v380; // rax
  HANDLE v381; // rax
  HANDLE v382; // rax
  HANDLE v383; // rax
  SIZE_T v384; // r15
  _DWORD *v385; // rax
  _DWORD *v386; // r9
  unsigned __int8 *v387; // rcx
  unsigned int v388; // r11d
  unsigned __int8 v389; // dl
  UINT *v390; // rax
  char v391; // cl
  unsigned __int8 *v392; // r14
  int v393; // r15d
  int v394; // ecx
  unsigned int v395; // r15d
  unsigned int v396; // edi
  unsigned int v397; // r12d
  _BYTE *v398; // rcx
  char v399; // cl
  unsigned int v400; // ebx
  int v401; // edx
  int v402; // r8d
  int v403; // esi
  unsigned int v404; // r13d
  unsigned __int64 v405; // r12
  unsigned __int8 *v406; // rcx
  int v407; // r9d
  int v408; // edi
  int v409; // r11d
  int v410; // r15d
  int v411; // r10d
  unsigned int v412; // ebx
  int v413; // r15d
  unsigned int v414; // ebx
  int v415; // r15d
  int v416; // ebx
  unsigned int v417; // r15d
  int v418; // ebx
  int v419; // r15d
  int v420; // ebx
  unsigned int v421; // r15d
  int v422; // ebx
  int v423; // r15d
  unsigned int v424; // ebx
  int v425; // r15d
  int v426; // ebx
  int v427; // r15d
  int v428; // ebx
  int v429; // r8d
  int v430; // ebx
  int v431; // r8d
  int v432; // ebx
  unsigned int v433; // r8d
  int v434; // ebx
  int v435; // r15d
  int v436; // eax
  _BYTE *v437; // rdi
  unsigned __int64 m; // rax
  const WCHAR *v439; // rbx
  unsigned int *v440; // r11
  NTSTATUS v441; // r15d
  void *v442; // r9
  unsigned int *v443; // r11
  NTSTATUS v444; // eax
  UINT *v445; // r10
  const WCHAR *v446; // rdx
  void *v447; // r9
  unsigned int *v448; // r11
  UINT *v449; // r10
  NTSTATUS v450; // eax
  UINT *v451; // r10
  __int64 v452; // r10
  void *v453; // r9
  unsigned int *v454; // r11
  ULONGLONG v455; // r10
  ULONGLONG v456; // r9
  ULONGLONG v457; // r11
  UINT *v458; // r9
  ULONGLONG v459; // r10
  UINT v460; // r11d
  ULONGLONG v461; // r9
  UINT v462; // ecx
  HANDLE v463; // rax
  void *v464; // r9
  unsigned int v465; // ebx
  int v466; // r9d
  unsigned int v467; // r10d
  ULONGLONG v468; // r11
  int *v469; // r15
  ULONGLONG v470; // rcx
  unsigned int v471; // r9d
  unsigned int v472; // r10d
  int v473; // r9d
  int v474; // r9d
  LPVOID *v475; // rax
  ULONGLONG v476; // rcx
  unsigned int v477; // r10d
  unsigned int v478; // r11d
  int v479; // r10d
  int v480; // r10d
  int v481; // r11d
  int *v482; // rax
  unsigned int *v483; // rcx
  unsigned int v484; // r10d
  unsigned int v485; // r11d
  int v486; // r10d
  int v487; // r10d
  ULONGLONG v488; // r11
  ULONGLONG v489; // rax
  ULONGLONG v490; // rcx
  unsigned int v491; // r10d
  unsigned int v492; // r11d
  int v493; // r10d
  int v494; // r10d
  int v495; // r11d
  unsigned int *v496; // rax
  int *v497; // rcx
  unsigned int v498; // r10d
  NTSTATUS v499; // eax
  int *v500; // rbx
  __int64 v501; // rax
  unsigned int v502; // edi
  int v503; // eax
  char *v504; // rax
  _BYTE *v505; // rsi
  int v506; // ebx
  unsigned __int8 *v507; // r14
  __int64 v508; // rdi
  int v509; // ecx
  unsigned int v510; // r12d
  int v511; // r11d
  int v512; // r10d
  int v513; // eax
  int v514; // r11d
  int v515; // r13d
  int v516; // r10d
  unsigned int v517; // r9d
  int v518; // r13d
  unsigned int v519; // r9d
  int v520; // r13d
  int v521; // r9d
  unsigned int v522; // r13d
  int v523; // r9d
  int v524; // r13d
  int v525; // r9d
  unsigned int v526; // r13d
  int v527; // r9d
  int v528; // r13d
  unsigned int v529; // r12d
  int v530; // r13d
  int v531; // r12d
  int v532; // r13d
  int v533; // r12d
  unsigned int v534; // r8d
  int v535; // r12d
  int v536; // r8d
  int v537; // r12d
  unsigned int v538; // r8d
  int v539; // r12d
  int v540; // r13d
  int v541; // eax
  unsigned __int64 v542; // rax
  const WCHAR *v543; // rbx
  char v544; // cl
  HMODULE *v545; // rbx
  __int64 v546; // r12
  __int64 v547; // rdx
  void * near **v548; // rax
  unsigned int (__fastcall **v549)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v550; // xmm1
  __int128 v551; // xmm0
  __int128 v552; // xmm1
  __int128 v553; // xmm0
  __int128 v554; // xmm1
  __int128 v555; // xmm0
  __int128 v556; // xmm1
  __int128 v557; // xmm1
  __int128 v558; // xmm0
  __int128 v559; // xmm1
  __int128 v560; // xmm0
  __int128 v561; // xmm1
  __int128 v562; // xmm0
  const WCHAR *v563; // rdx
  __int64 v564; // rax
  const WCHAR *v565; // rbx
  char *v566; // r13
  int v567; // r12d
  __int64 v568; // rcx
  unsigned __int64 v569; // rcx
  UINT v570; // ecx
  UINT v571; // eax
  const CHAR *v572; // rdx
  __int64 v573; // rax
  void **v574; // rax
  HANDLE v575; // rax
  int v576; // eax
  char *v577; // rax
  _BYTE *v578; // rsi
  int v579; // ebx
  unsigned __int8 *v580; // rdi
  __int64 v581; // r12
  int v582; // ecx
  unsigned int v583; // r14d
  int v584; // r11d
  int v585; // r10d
  int v586; // eax
  int v587; // r11d
  int v588; // r13d
  int v589; // r10d
  unsigned int v590; // r9d
  int v591; // r13d
  unsigned int v592; // r9d
  int v593; // r13d
  int v594; // r9d
  unsigned int v595; // r13d
  int v596; // r9d
  int v597; // r13d
  int v598; // r9d
  unsigned int v599; // r13d
  int v600; // edx
  int v601; // r13d
  unsigned int v602; // r14d
  int v603; // r13d
  int v604; // r14d
  int v605; // r13d
  int v606; // r14d
  unsigned int v607; // r8d
  int v608; // r14d
  int v609; // r8d
  int v610; // r14d
  unsigned int v611; // r8d
  int v612; // r14d
  int v613; // r13d
  int v614; // eax
  char v615; // cl
  unsigned __int64 v616; // rax
  const WCHAR *v617; // rbx
  int v618; // r12d
  HMODULE *v619; // rbx
  __int64 v620; // r12
  __int64 v621; // rdx
  void * near **v622; // rax
  unsigned int (__fastcall **v623)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v624; // xmm1
  __int128 v625; // xmm0
  __int128 v626; // xmm1
  __int128 v627; // xmm0
  __int128 v628; // xmm1
  __int128 v629; // xmm0
  __int128 v630; // xmm1
  __int128 v631; // xmm1
  __int128 v632; // xmm0
  __int128 v633; // xmm1
  __int128 v634; // xmm0
  __int128 v635; // xmm1
  __int128 v636; // xmm0
  const WCHAR *v637; // rdx
  __int64 v638; // rax
  const WCHAR *v639; // rbx
  char *v640; // r13
  __int64 v641; // rcx
  unsigned __int64 v642; // rcx
  UINT v643; // ecx
  UINT v644; // eax
  const CHAR *v645; // rdx
  __int64 v646; // rax
  void **v647; // rax
  HANDLE v648; // rax
  int v649; // r13d
  _DWORD *v650; // rbx
  signed int v651; // eax
  signed int v652; // r12d
  unsigned __int64 v653; // r13
  signed int v654; // eax
  void *v655; // rax
  WARBIRD_DELAY_LOAD *v656; // r13
  void *v657; // rax
  _DWORD *v658; // rdi
  unsigned int v659; // eax
  UINT v660; // edi
  __int64 v661; // rdx
  unsigned int ii; // ecx
  bool v663; // sf
  _DWORD *v664; // rbx
  unsigned int n; // esi
  __int64 v666; // rax
  __int64 v667; // rdi
  const wchar_t *v668; // rcx
  __int64 v669; // r8
  const wchar_t **v670; // rdx
  __int64 v671; // rax
  char *v672; // rax
  unsigned int v673; // r11d
  _BYTE *v674; // r12
  int v675; // r10d
  unsigned __int8 *v676; // r14
  int v677; // r13d
  unsigned int v678; // ebx
  __int64 v679; // rsi
  int v680; // r9d
  int v681; // r8d
  int v682; // eax
  int v683; // r9d
  int v684; // r11d
  int v685; // r8d
  unsigned int v686; // edi
  int v687; // r11d
  unsigned int v688; // edi
  int v689; // r11d
  int v690; // edi
  unsigned int v691; // r11d
  int v692; // edi
  int v693; // r11d
  int v694; // edi
  unsigned int v695; // r11d
  int v696; // ecx
  int v697; // r11d
  unsigned int v698; // ebx
  int v699; // r11d
  int v700; // ebx
  int v701; // r11d
  int v702; // ebx
  unsigned int v703; // edx
  int v704; // ebx
  int v705; // edx
  int v706; // ebx
  unsigned int v707; // edx
  int v708; // ebx
  int v709; // r11d
  int v710; // eax
  char *v711; // r10
  unsigned __int64 v712; // rax
  __m128 v713; // xmm1
  __m128 v714; // xmm0
  __m128 v715; // xmm0
  __m128 v716; // xmm1
  __m128 v717; // xmm1
  __m128 v718; // xmm1
  _QWORD *v719; // rdx
  __int64 v720; // r8
  unsigned int jj; // ecx
  __int64 v722; // rax
  void *v723; // rax
  void **v724; // rbx
  unsigned int v725; // eax
  unsigned int v726; // ecx
  __int64 v727; // rdi
  __int64 v728; // r9
  int v729; // eax
  LPVOID v730; // rax
  __int64 v731; // r9
  signed int v732; // eax
  void **v733; // rax
  __int64 v734; // rax
  _WORD *v735; // rdi
  __int64 v736; // rcx
  char *v737; // rdi
  void **v738; // rax
  void **v739; // rax
  void **v740; // rax
  signed int v741; // eax
  unsigned int v742; // r13d
  char *v743; // rbx
  signed int v744; // eax
  int v745; // eax
  __int64 v746; // rax
  signed int v747; // eax
  __int64 v748; // rbx
  int v749; // eax
  __int64 v750; // rax
  signed int v751; // eax
  int v752; // ebx
  unsigned int v753; // edx
  int v754; // eax
  __int32 v755; // ebx
  void *v756; // rdi
  int v757; // edi
  void *v758; // rdi
  int v759; // edi
  unsigned __int64 v760; // rdx
  __int64 v761; // rdi
  bool v762; // sf
  int v763; // eax
  HMODULE *v764; // rdi
  __int64 v765; // rbx
  __int64 v766; // rdx
  void * near **v767; // rax
  unsigned int (__fastcall **v768)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v769; // xmm1
  __int128 v770; // xmm0
  __int128 v771; // xmm1
  __int128 v772; // xmm0
  __int128 v773; // xmm1
  __int128 v774; // xmm0
  __int128 v775; // xmm1
  __int128 v776; // xmm1
  __int128 v777; // xmm0
  __int128 v778; // xmm1
  __int128 v779; // xmm0
  __int128 v780; // xmm1
  __int128 v781; // xmm0
  unsigned int v782; // edi
  int v783; // ebx
  __int64 v784; // rax
  int v785; // eax
  __int64 v786; // rax
  bool v787; // sf
  void *v788; // rdi
  __int64 v789; // rbx
  int v790; // edi
  int v791; // eax
  unsigned __int64 v792; // rdx
  __int32 v793; // edx
  UINT v794; // r12d
  int v795; // ebx
  int v796; // edi
  __int64 v797; // rax
  int v798; // edx
  int v799; // ecx
  __int64 v800; // rax
  int v801; // eax
  void *v802; // r12
  __int64 v803; // rax
  WARBIRD_DELAY_LOAD *v804; // rbx
  signed int v805; // edi
  bool v806; // sf
  bool v807; // zf
  SIZE_T v808; // rcx
  __int64 v809; // rax
  unsigned int (__fastcall *v810)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v811; // rax
  __int32 v812; // r10d
  __int32 v813; // r9d
  __int32 v814; // r8d
  __int32 v815; // edx
  int v816; // r12d
  int v817; // r11d
  __int64 v818; // rdi
  char *v819; // rdx
  __int64 v820; // rcx
  int v821; // r8d
  size_t v822; // rax
  unsigned __int8 *v823; // r9
  size_t v824; // r10
  int v825; // r8d
  int v826; // edi
  int v827; // edx
  int v828; // edi
  int v829; // edx
  int v830; // edi
  int v831; // ecx
  void *v832; // r12
  __int64 v833; // rax
  WARBIRD_DELAY_LOAD *v834; // rbx
  signed int v835; // edi
  bool v836; // sf
  SIZE_T v837; // rcx
  __int64 v838; // rax
  unsigned int (__fastcall *v839)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v840; // rax
  int v841; // eax
  __int32 v842; // r10d
  __int32 v843; // r9d
  __int32 v844; // r8d
  __int32 v845; // edx
  int v846; // r12d
  int v847; // r11d
  char *v848; // rdx
  size_t v849; // rax
  unsigned __int8 *v850; // r9
  int v851; // r8d
  size_t v852; // r10
  int v853; // r8d
  int v854; // edi
  int v855; // edx
  int v856; // edi
  int v857; // edx
  int v858; // edi
  int v859; // ecx
  LPVOID v860; // r12
  WARBIRD_DELAY_LOAD *v861; // rdi
  char v862; // al
  int v863; // r13d
  unsigned __int32 v864; // ebx
  __int32 v865; // ecx
  int v866; // edi
  signed int v867; // r12d
  __int32 v868; // edi
  __int32 v869; // r12d
  __int64 v870; // rax
  __int64 v871; // rax
  SIZE_T v872; // rcx
  __int64 v873; // rcx
  __int64 v874; // rcx
  __int64 v875; // rcx
  int v876; // eax
  __int64 v877; // rbx
  HMODULE *v878; // rdi
  __int64 v879; // rdx
  void * near **v880; // rax
  unsigned int (__fastcall **v881)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v882; // xmm1
  __int128 v883; // xmm0
  __int128 v884; // xmm1
  __int128 v885; // xmm0
  __int128 v886; // xmm1
  __int128 v887; // xmm0
  __int128 v888; // xmm1
  __int128 v889; // xmm1
  __int128 v890; // xmm0
  __int128 v891; // xmm1
  __int128 v892; // xmm0
  __int128 v893; // xmm1
  __int128 v894; // xmm0
  int v895; // eax
  int v896; // r13d
  int v897; // eax
  _BYTE *v898; // rbx
  _BYTE *v899; // r14
  int v900; // r8d
  int v901; // esi
  unsigned int v902; // r11d
  unsigned __int8 *v903; // r12
  unsigned int v904; // r13d
  __int64 v905; // rcx
  int v906; // r10d
  int v907; // r9d
  int v908; // eax
  int v909; // r10d
  int v910; // r13d
  int v911; // r9d
  unsigned int v912; // r11d
  int v913; // r13d
  unsigned int v914; // r11d
  int v915; // r13d
  int v916; // r11d
  unsigned int v917; // r13d
  int v918; // r11d
  int v919; // r13d
  int v920; // r11d
  unsigned int v921; // r13d
  int v922; // edx
  int v923; // r13d
  unsigned int v924; // r11d
  int v925; // r13d
  int v926; // r11d
  int v927; // r13d
  int v928; // r11d
  unsigned int v929; // edi
  int v930; // r11d
  int v931; // edi
  int v932; // r11d
  unsigned int v933; // edi
  int v934; // r11d
  int v935; // r13d
  int v936; // eax
  int v937; // r12d
  unsigned __int64 v938; // rax
  char v939; // cl
  __int64 v940; // rbx
  HMODULE *v941; // rdi
  HMODULE *v942; // rdi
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
  __int32 v959; // edi
  __int64 v960; // rax
  signed int v961; // eax
  signed int v962; // edi
  int v963; // eax
  char *v964; // rcx
  __int64 v965; // rax
  unsigned int (__fastcall *v966)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v967; // rax
  int v968; // eax
  int v969; // r8d
  int v970; // r9d
  int v971; // ecx
  int v972; // r10d
  int v973; // edx
  int v974; // r13d
  int v975; // esi
  unsigned __int8 *v976; // rdx
  size_t v977; // rax
  signed int v978; // r11d
  unsigned __int8 *v979; // r9
  int v980; // r8d
  size_t v981; // r10
  int v982; // r8d
  int v983; // edi
  int v984; // edx
  int v985; // edi
  int v986; // edx
  int v987; // edi
  int v988; // ecx
  void *v989; // rdi
  __int64 v990; // rax
  WARBIRD_DELAY_LOAD *v991; // r13
  __int32 v992; // r12d
  __int64 v993; // rax
  signed int v994; // edi
  bool v995; // sf
  int v996; // eax
  SIZE_T v997; // rcx
  __int64 v998; // rax
  unsigned int (__fastcall *v999)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v1000; // rax
  int v1001; // eax
  int v1002; // r8d
  signed int v1003; // r9d
  __int32 v1004; // r10d
  int v1005; // ecx
  int v1006; // edx
  int v1007; // r11d
  int v1008; // esi
  SIZE_T v1009; // rdx
  size_t v1010; // rax
  signed int v1011; // r12d
  unsigned __int8 *v1012; // r9
  int v1013; // r8d
  size_t v1014; // r10
  int v1015; // r8d
  int v1016; // edi
  int v1017; // edx
  int v1018; // edi
  int v1019; // edx
  int v1020; // edi
  int v1021; // ecx
  const WCHAR *v1022; // rdx
  __int64 v1023; // rax
  _BYTE *v1024; // rbx
  char *v1025; // rdi
  __int64 v1026; // rcx
  unsigned __int64 v1027; // rcx
  unsigned int v1028; // eax
  unsigned int v1029; // r13d
  const CHAR *v1030; // rdx
  __int64 v1031; // rax
  void **v1032; // rax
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
  void *v1052; // rbx
  HANDLE v1053; // rax
  _OWORD *v1054; // r12
  HANDLE v1055; // rax
  _QWORD *v1056; // rax
  UINT v1057; // ecx
  UINT v1058; // r11d
  UINT v1059; // r10d
  UINT v1060; // r11d
  UINT v1061; // ecx
  UINT v1062; // r9d
  UINT v1063; // r11d
  UINT v1064; // r10d
  UINT v1065; // edi
  HANDLE v1066; // rax
  UINT *v1067; // rax
  UINT *v1068; // rdi
  UINT v1069; // r9d
  UINT v1070; // r10d
  __int64 v1071; // r11
  UINT *v1072; // rax
  unsigned int v1073; // edi
  UINT v1074; // r9d
  __int64 v1075; // r11
  UINT *v1076; // r9
  UINT v1077; // edx
  ULONGLONG v1078; // r9
  int v1079; // r11d
  unsigned int *v1080; // r9
  unsigned int v1081; // r10d
  UINT v1082; // edi
  unsigned int *v1083; // r13
  UINT v1084; // r9d
  int v1085; // r10d
  UINT *v1086; // r9
  UINT v1087; // r10d
  UINT v1088; // edx
  ULONGLONG v1089; // r9
  int v1090; // r10d
  _DWORD *v1091; // r9
  UINT v1092; // edi
  UINT v1093; // r9d
  int v1094; // r10d
  UINT *v1095; // r9
  UINT v1096; // r10d
  ULONGLONG v1097; // r11
  UINT v1098; // edx
  ULONGLONG v1099; // r9
  int v1100; // r10d
  _DWORD *v1101; // r9
  UINT v1102; // r11d
  _QWORD *v1103; // rax
  UINT v1104; // ecx
  UINT v1105; // edi
  NTSTATUS v1106; // edi
  UINT v1107; // r9d
  unsigned int *v1108; // r10
  UINT v1109; // ecx
  UINT v1110; // edi
  HANDLE v1111; // rax
  unsigned __int8 *v1112; // rax
  NTSTATUS v1113; // eax
  unsigned int v1114; // r11d
  void *v1115; // rcx
  ULONGLONG v1116; // rcx
  NTSTATUS v1117; // eax
  char *v1118; // r9
  HANDLE v1119; // rax
  int v1120; // edi
  _BYTE *v1121; // rdx
  unsigned __int8 v1122; // al
  unsigned __int64 v1123; // rcx
  unsigned int v1124; // r8d
  unsigned __int8 *v1125; // r9
  unsigned int v1126; // r11d
  int v1127; // r10d
  int v1128; // edx
  char v1129; // r11
  unsigned int v1130; // eax
  int v1131; // r8d
  int v1132; // ecx
  _BYTE *v1133; // r13
  unsigned int v1134; // r8d
  unsigned int v1135; // r14d
  unsigned int v1136; // esi
  int v1137; // r15d
  char v1138; // cl
  int v1139; // edi
  _BYTE *v1140; // rbx
  int v1141; // r14d
  unsigned __int8 *v1142; // r15
  unsigned __int64 v1143; // r13
  int v1144; // r12d
  int v1145; // r10d
  int v1146; // r9d
  int v1147; // ecx
  int v1148; // r10d
  int v1149; // r9d
  int v1150; // r8d
  int v1151; // r11d
  int v1152; // r8d
  int v1153; // r11d
  int v1154; // r8d
  unsigned int v1155; // r11d
  int v1156; // r8d
  int v1157; // r11d
  int v1158; // r8d
  int v1159; // r11d
  int v1160; // r8d
  int v1161; // r11d
  unsigned int v1162; // r8d
  unsigned int v1163; // r11d
  int v1164; // r8d
  int v1165; // r11d
  int v1166; // r8d
  int v1167; // r11d
  int v1168; // r8d
  int v1169; // r11d
  int v1170; // r8d
  int v1171; // r11d
  unsigned int v1172; // r8d
  int v1173; // r11d
  unsigned int v1174; // ecx
  HANDLE v1175; // rax
  UINT *v1176; // rsi
  UINT *v1177; // rax
  signed int v1178; // edi
  HANDLE v1179; // rax
  void *v1180; // rax
  void *v1181; // rsi
  UINT *v1182; // rax
  HANDLE v1183; // rax
  HANDLE v1184; // rax
  HANDLE v1185; // rax
  HANDLE v1186; // rax
  unsigned int *v1187; // rax
  HANDLE v1188; // rax
  unsigned int *v1189; // rax
  HANDLE v1190; // rax
  HANDLE v1191; // rax
  HANDLE v1192; // rax
  HANDLE v1193; // rax
  UINT v1194; // edx
  NTSTATUS v1195; // edi
  UINT v1196; // r11d
  UINT v1197; // r11d
  HANDLE v1198; // rax
  _OWORD *v1199; // rax
  HANDLE v1200; // rax
  LPVOID v1201; // rax
  UINT v1202; // edi
  HANDLE v1203; // rax
  _DWORD *v1204; // rax
  NTSTATUS v1205; // eax
  void *v1206; // rcx
  ULONGLONG v1207; // rcx
  NTSTATUS v1208; // eax
  void *v1209; // r9
  ULONGLONG v1210; // rcx
  NTSTATUS v1211; // eax
  void *v1212; // r9
  HANDLE v1213; // rax
  NTSTATUS v1214; // eax
  void *v1215; // r9
  UINT v1216; // ecx
  NTSTATUS v1217; // edi
  void *v1218; // r9
  int v1219; // r10d
  UINT *v1220; // rcx
  int v1221; // r10d
  int v1222; // r10d
  void *v1223; // r9
  unsigned int *v1224; // rcx
  unsigned int v1225; // r10d
  int v1226; // r10d
  void *v1227; // r9
  UINT v1228; // ecx
  UINT v1229; // r10d
  void *v1230; // r9
  UINT v1231; // edi
  HANDLE v1232; // rax
  int *v1233; // rax
  int *v1234; // r11
  signed int v1235; // eax
  FARPROC v1236; // rax
  int v1237; // eax
  unsigned int v1238; // r9d
  __int64 v1239; // rdx
  NTSTATUS v1240; // edi
  unsigned int *v1241; // rcx
  int v1242; // r9d
  SIZE_T v1243; // r10
  UINT v1244; // r10d
  int v1245; // r9d
  int v1246; // r9d
  SIZE_T v1247; // r11
  UINT v1248; // r11d
  int v1249; // r9d
  int v1250; // r9d
  UINT v1251; // r10d
  int v1252; // r9d
  int v1253; // r10d
  int v1254; // r11d
  HANDLE v1255; // rax
  _QWORD *v1256; // rax
  _QWORD *v1257; // rcx
  HANDLE v1258; // rax
  void *v1259; // rax
  HANDLE v1260; // rax
  void *v1261; // rax
  HANDLE v1262; // rax
  void *v1263; // rax
  _QWORD *v1264; // rax
  HANDLE v1265; // rax
  HANDLE v1266; // rax
  HANDLE v1267; // rax
  HANDLE v1268; // rax
  unsigned int *v1269; // rax
  unsigned int *v1270; // r9
  HANDLE v1271; // rax
  HANDLE v1272; // rax
  HANDLE v1273; // rax
  HANDLE v1274; // rax
  SIZE_T v1275; // rdi
  _DWORD *v1276; // r9
  unsigned __int8 *v1277; // rax
  unsigned __int8 v1278; // dl
  unsigned int *v1279; // r11
  unsigned int v1280; // r10d
  unsigned int v1281; // r8d
  int v1282; // edi
  int v1283; // ecx
  unsigned int v1284; // r8d
  unsigned __int8 *v1285; // r14
  unsigned int v1286; // edx
  int v1287; // r15d
  unsigned int v1288; // r9d
  _BYTE *v1289; // rax
  char v1290; // al
  _DWORD *v1291; // rcx
  SIZE_T v1292; // rdi
  _BYTE *v1293; // r15
  int v1294; // r13d
  unsigned __int8 *v1295; // r12
  int v1296; // edi
  unsigned int v1297; // edx
  int v1298; // r11d
  SIZE_T v1299; // rsi
  int v1300; // ebx
  int v1301; // r10d
  int v1302; // r9d
  int v1303; // eax
  int v1304; // r10d
  int v1305; // r8d
  int v1306; // r9d
  unsigned int v1307; // edx
  int v1308; // r8d
  unsigned int v1309; // edx
  int v1310; // r8d
  int v1311; // edx
  unsigned int v1312; // r8d
  int v1313; // edx
  int v1314; // r8d
  int v1315; // edx
  unsigned int v1316; // r8d
  int v1317; // edx
  int v1318; // r8d
  unsigned int v1319; // edx
  int v1320; // r8d
  int v1321; // edx
  int v1322; // r8d
  int v1323; // edx
  unsigned int v1324; // edi
  int v1325; // edx
  int v1326; // edi
  int v1327; // edx
  unsigned int v1328; // edi
  int v1329; // eax
  unsigned int v1330; // r8d
  unsigned int v1331; // r8d
  SIZE_T kk; // rax
  unsigned int *v1333; // r10
  void *v1334; // r9
  unsigned int *v1335; // r10
  void *v1336; // r9
  unsigned int *v1337; // r10
  void *v1338; // r9
  unsigned int *v1339; // r10
  void *v1340; // r9
  unsigned int *v1341; // r10
  ULONGLONG v1342; // r9
  ULONGLONG v1343; // r10
  ULONGLONG v1344; // r11
  UINT *v1345; // r9
  ULONGLONG v1346; // r10
  UINT v1347; // r11d
  UINT v1348; // edx
  ULONGLONG v1349; // r9
  HANDLE v1350; // rax
  size_t v1351; // rsi
  void *v1352; // rcx
  HANDLE v1353; // rax
  void *v1354; // rsi
  HANDLE v1355; // rax
  void *v1356; // rsi
  HANDLE v1357; // rax
  void *v1358; // rsi
  HANDLE v1359; // rax
  HANDLE v1360; // rax
  HANDLE v1361; // rax
  HANDLE v1362; // rax
  void *v1363; // r14
  HANDLE v1364; // rax
  void *v1365; // r14
  HANDLE v1366; // rax
  void *v1367; // r14
  HANDLE v1368; // rax
  HANDLE v1369; // rax
  HANDLE v1370; // rax
  _DWORD *v1371; // rdi
  unsigned int v1372; // r9d
  ULONGLONG v1373; // r10
  unsigned int v1374; // r11d
  int *v1375; // rax
  NTSTATUS v1376; // eax
  unsigned int v1377; // r9d
  unsigned int v1378; // r11d
  void *v1379; // rdi
  HANDLE v1380; // rax
  void *v1381; // rdi
  HANDLE v1382; // rax
  HANDLE v1383; // rax
  HANDLE v1384; // rax
  int v1385; // eax
  HMODULE *v1386; // rbx
  __int64 v1387; // rax
  void * near **v1388; // rcx
  unsigned int (__fastcall **v1389)(WARBIRD_DELAY_LOAD *__hidden, int); // rdx
  __int128 v1390; // xmm1
  __int128 v1391; // xmm0
  __int128 v1392; // xmm1
  __int128 v1393; // xmm0
  __int128 v1394; // xmm1
  __int128 v1395; // xmm0
  __int128 v1396; // xmm1
  __int128 v1397; // xmm1
  __int128 v1398; // xmm0
  __int128 v1399; // xmm1
  __int128 v1400; // xmm0
  __int128 v1401; // xmm1
  __int128 v1402; // xmm0
  int v1403; // ebx
  unsigned __int8 v1405; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1406; // [rsp+60h] [rbp-A0h]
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
  UINT v1446; // [rsp+78h] [rbp-88h]
  int v1447; // [rsp+78h] [rbp-88h]
  UINT v1448; // [rsp+78h] [rbp-88h]
  int v1449; // [rsp+78h] [rbp-88h]
  int v1450; // [rsp+78h] [rbp-88h]
  int v1451; // [rsp+78h] [rbp-88h]
  int v1452; // [rsp+78h] [rbp-88h]
  int v1453; // [rsp+78h] [rbp-88h]
  int v1454; // [rsp+78h] [rbp-88h]
  signed int v1455; // [rsp+78h] [rbp-88h]
  LPVOID v1456; // [rsp+80h] [rbp-80h]
  char *v1457; // [rsp+80h] [rbp-80h]
  int v1458; // [rsp+80h] [rbp-80h]
  int v1459; // [rsp+80h] [rbp-80h]
  int v1460; // [rsp+80h] [rbp-80h]
  int v1461; // [rsp+80h] [rbp-80h]
  unsigned int v1462; // [rsp+80h] [rbp-80h]
  UINT v1463; // [rsp+80h] [rbp-80h]
  int v1464; // [rsp+80h] [rbp-80h]
  int v1465; // [rsp+80h] [rbp-80h]
  _BYTE *v1466; // [rsp+80h] [rbp-80h]
  int v1467; // [rsp+80h] [rbp-80h]
  void *v1468; // [rsp+80h] [rbp-80h]
  _QWORD *v1469; // [rsp+80h] [rbp-80h]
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
  UINT v1487; // [rsp+90h] [rbp-70h]
  UINT v1488; // [rsp+90h] [rbp-70h]
  UINT v1489; // [rsp+90h] [rbp-70h]
  UINT v1490; // [rsp+90h] [rbp-70h]
  UINT v1491; // [rsp+90h] [rbp-70h]
  UINT v1492; // [rsp+90h] [rbp-70h]
  void *v1493; // [rsp+98h] [rbp-68h]
  char *v1494; // [rsp+98h] [rbp-68h]
  size_t v1495; // [rsp+98h] [rbp-68h]
  size_t v1496; // [rsp+98h] [rbp-68h]
  size_t v1497; // [rsp+98h] [rbp-68h]
  size_t v1498; // [rsp+98h] [rbp-68h]
  void *v1499; // [rsp+98h] [rbp-68h]
  size_t v1500; // [rsp+98h] [rbp-68h]
  size_t v1501; // [rsp+98h] [rbp-68h]
  size_t v1502; // [rsp+98h] [rbp-68h]
  unsigned int *v1503; // [rsp+98h] [rbp-68h]
  void *v1504; // [rsp+98h] [rbp-68h]
  void *v1505; // [rsp+98h] [rbp-68h]
  void *v1506; // [rsp+98h] [rbp-68h]
  void *v1507; // [rsp+98h] [rbp-68h]
  void *v1508; // [rsp+98h] [rbp-68h]
  void *v1509; // [rsp+98h] [rbp-68h]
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
  __int64 v1526; // [rsp+A8h] [rbp-58h]
  UINT v1527[2]; // [rsp+A8h] [rbp-58h]
  UINT v1528[2]; // [rsp+A8h] [rbp-58h]
  int v1529; // [rsp+A8h] [rbp-58h]
  int v1530; // [rsp+A8h] [rbp-58h]
  int v1531; // [rsp+A8h] [rbp-58h]
  int v1532; // [rsp+A8h] [rbp-58h]
  int v1533; // [rsp+A8h] [rbp-58h]
  UINT v1534; // [rsp+A8h] [rbp-58h]
  unsigned int v1535; // [rsp+A8h] [rbp-58h]
  unsigned int v1536; // [rsp+A8h] [rbp-58h]
  UINT v1537[2]; // [rsp+A8h] [rbp-58h]
  unsigned int v1538; // [rsp+A8h] [rbp-58h]
  UINT v1539; // [rsp+A8h] [rbp-58h]
  UINT v1540; // [rsp+B0h] [rbp-50h]
  UINT v1541; // [rsp+B0h] [rbp-50h]
  UINT v1542; // [rsp+B0h] [rbp-50h]
  UINT v1543; // [rsp+B0h] [rbp-50h]
  UINT v1544; // [rsp+B0h] [rbp-50h]
  UINT v1545; // [rsp+B0h] [rbp-50h]
  signed int v1546; // [rsp+B0h] [rbp-50h]
  UINT uAddend; // [rsp+B4h] [rbp-4Ch]
  UINT uAddenda; // [rsp+B4h] [rbp-4Ch]
  UINT uAddendb; // [rsp+B4h] [rbp-4Ch]
  UINT uAddendc; // [rsp+B4h] [rbp-4Ch]
  UINT uAddendd; // [rsp+B4h] [rbp-4Ch]
  UINT uAddende; // [rsp+B4h] [rbp-4Ch]
  UINT v1553[2]; // [rsp+B8h] [rbp-48h]
  void *v1554; // [rsp+B8h] [rbp-48h]
  UINT v1555[2]; // [rsp+B8h] [rbp-48h]
  int v1556; // [rsp+B8h] [rbp-48h]
  int v1557; // [rsp+B8h] [rbp-48h]
  int v1558; // [rsp+B8h] [rbp-48h]
  int v1559; // [rsp+B8h] [rbp-48h]
  unsigned int v1560; // [rsp+B8h] [rbp-48h]
  int v1561; // [rsp+B8h] [rbp-48h]
  unsigned int v1562; // [rsp+B8h] [rbp-48h]
  _BYTE *v1563; // [rsp+B8h] [rbp-48h]
  UINT v1564[2]; // [rsp+B8h] [rbp-48h]
  unsigned int v1565; // [rsp+B8h] [rbp-48h]
  int v1566; // [rsp+C0h] [rbp-40h]
  unsigned int v1567; // [rsp+C0h] [rbp-40h]
  unsigned int v1568; // [rsp+C0h] [rbp-40h]
  int v1569; // [rsp+C0h] [rbp-40h]
  int v1570; // [rsp+C0h] [rbp-40h]
  unsigned int v1571; // [rsp+C0h] [rbp-40h]
  unsigned int v1572; // [rsp+C0h] [rbp-40h]
  int v1573; // [rsp+C0h] [rbp-40h]
  unsigned int v1574; // [rsp+C0h] [rbp-40h]
  int v1575; // [rsp+C0h] [rbp-40h]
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
  int v1587; // [rsp+D0h] [rbp-30h]
  char *v1588; // [rsp+D0h] [rbp-30h]
  unsigned __int8 *v1589; // [rsp+D0h] [rbp-30h]
  void *v1590; // [rsp+D0h] [rbp-30h]
  void *v1591; // [rsp+D0h] [rbp-30h]
  _OWORD *v1592; // [rsp+D0h] [rbp-30h]
  unsigned __int8 *v1593; // [rsp+D0h] [rbp-30h]
  UINT *v1594; // [rsp+D0h] [rbp-30h]
  void *v1595; // [rsp+D0h] [rbp-30h]
  void *v1596; // [rsp+D0h] [rbp-30h]
  void *v1597; // [rsp+D0h] [rbp-30h]
  _OWORD *v1598; // [rsp+D0h] [rbp-30h]
  int v1599; // [rsp+D8h] [rbp-28h]
  int v1600; // [rsp+D8h] [rbp-28h]
  char k; // [rsp+D8h] [rbp-28h]
  _BYTE *v1602; // [rsp+D8h] [rbp-28h]
  UINT *v1603; // [rsp+D8h] [rbp-28h]
  unsigned int v1604; // [rsp+D8h] [rbp-28h]
  unsigned int v1605; // [rsp+D8h] [rbp-28h]
  unsigned int v1606; // [rsp+D8h] [rbp-28h]
  int v1607; // [rsp+D8h] [rbp-28h]
  int v1608; // [rsp+D8h] [rbp-28h]
  int v1609; // [rsp+D8h] [rbp-28h]
  int v1610; // [rsp+D8h] [rbp-28h]
  int v1611; // [rsp+D8h] [rbp-28h]
  void *v1612; // [rsp+E0h] [rbp-20h]
  SIZE_T v1613; // [rsp+E0h] [rbp-20h]
  SIZE_T v1614; // [rsp+E0h] [rbp-20h]
  SIZE_T v1615; // [rsp+E0h] [rbp-20h]
  SIZE_T v1616; // [rsp+E0h] [rbp-20h]
  SIZE_T v1617; // [rsp+E0h] [rbp-20h]
  SIZE_T v1618; // [rsp+E0h] [rbp-20h]
  SIZE_T v1619; // [rsp+E0h] [rbp-20h]
  UINT v1620; // [rsp+E0h] [rbp-20h]
  const void *v1621; // [rsp+E0h] [rbp-20h]
  SIZE_T v1622; // [rsp+E0h] [rbp-20h]
  LPVOID v1623; // [rsp+E0h] [rbp-20h]
  UINT v1624[2]; // [rsp+E8h] [rbp-18h]
  int v1625; // [rsp+E8h] [rbp-18h]
  unsigned int v1626; // [rsp+E8h] [rbp-18h]
  int v1627; // [rsp+E8h] [rbp-18h]
  UINT v1628; // [rsp+E8h] [rbp-18h]
  int v1629; // [rsp+E8h] [rbp-18h]
  int v1630; // [rsp+E8h] [rbp-18h]
  unsigned int v1631; // [rsp+E8h] [rbp-18h]
  unsigned int v1632; // [rsp+E8h] [rbp-18h]
  _BYTE *v1633; // [rsp+E8h] [rbp-18h]
  unsigned int v1634; // [rsp+F0h] [rbp-10h]
  int v1635; // [rsp+F0h] [rbp-10h]
  int v1636; // [rsp+F0h] [rbp-10h]
  char v1637; // [rsp+F0h] [rbp-10h]
  unsigned int *v1638; // [rsp+F8h] [rbp-8h]
  _QWORD *v1639; // [rsp+F8h] [rbp-8h]
  ULONGLONG v1640; // [rsp+F8h] [rbp-8h]
  ULONGLONG v1641; // [rsp+F8h] [rbp-8h]
  WARBIRD_DELAY_LOAD *v1642; // [rsp+F8h] [rbp-8h]
  WARBIRD_DELAY_LOAD *v1643; // [rsp+F8h] [rbp-8h]
  ULONGLONG v1644; // [rsp+F8h] [rbp-8h]
  ULONGLONG v1645; // [rsp+F8h] [rbp-8h]
  WARBIRD_DELAY_LOAD *v1646; // [rsp+F8h] [rbp-8h]
  void *v1647; // [rsp+F8h] [rbp-8h]
  _DWORD *v1648; // [rsp+F8h] [rbp-8h]
  UINT dwBytes; // [rsp+100h] [rbp+0h]
  SIZE_T dwBytesa; // [rsp+100h] [rbp+0h]
  SIZE_T dwBytesb; // [rsp+100h] [rbp+0h]
  SIZE_T dwBytesc; // [rsp+100h] [rbp+0h]
  SIZE_T dwBytesd; // [rsp+100h] [rbp+0h]
  SIZE_T v1654; // [rsp+108h] [rbp+8h]
  char *v1655; // [rsp+108h] [rbp+8h]
  SIZE_T v1656; // [rsp+108h] [rbp+8h]
  __int32 v1657; // [rsp+108h] [rbp+8h]
  unsigned int v1658; // [rsp+108h] [rbp+8h]
  signed int v1659; // [rsp+108h] [rbp+8h]
  UINT v1660; // [rsp+108h] [rbp+8h]
  SIZE_T v1661; // [rsp+108h] [rbp+8h]
  SIZE_T v1662; // [rsp+108h] [rbp+8h]
  SIZE_T v1663; // [rsp+108h] [rbp+8h]
  char *v1664; // [rsp+110h] [rbp+10h]
  UINT *v1665; // [rsp+110h] [rbp+10h]
  const void *v1666; // [rsp+110h] [rbp+10h]
  LPVOID v1667; // [rsp+110h] [rbp+10h]
  void *v1668; // [rsp+110h] [rbp+10h]
  unsigned __int8 *v1669; // [rsp+118h] [rbp+18h]
  __int32 v1670; // [rsp+118h] [rbp+18h]
  __int64 v1671; // [rsp+118h] [rbp+18h]
  int v1672; // [rsp+118h] [rbp+18h]
  int v1673; // [rsp+118h] [rbp+18h]
  void *v1674; // [rsp+118h] [rbp+18h]
  UINT *v1675; // [rsp+120h] [rbp+20h]
  int v1676; // [rsp+120h] [rbp+20h]
  SIZE_T v1677; // [rsp+120h] [rbp+20h]
  SIZE_T v1678; // [rsp+120h] [rbp+20h]
  int v1679; // [rsp+128h] [rbp+28h]
  __int32 v1680; // [rsp+128h] [rbp+28h]
  __int64 v1681; // [rsp+128h] [rbp+28h]
  int v1682; // [rsp+130h] [rbp+30h]
  int v1683; // [rsp+130h] [rbp+30h]
  signed int v1684; // [rsp+130h] [rbp+30h]
  int v1685; // [rsp+134h] [rbp+34h]
  int v1686; // [rsp+138h] [rbp+38h]
  char v1687; // [rsp+138h] [rbp+38h]
  int v1688; // [rsp+140h] [rbp+40h]
  unsigned int v1689; // [rsp+144h] [rbp+44h] BYREF
  unsigned int v1690; // [rsp+148h] [rbp+48h] BYREF
  int Buffer; // [rsp+14Ch] [rbp+4Ch] BYREF
  UINT uAugend; // [rsp+150h] [rbp+50h] BYREF
  UINT puResult; // [rsp+154h] [rbp+54h] BYREF
  UINT v1694; // [rsp+158h] [rbp+58h] BYREF
  UINT v1695; // [rsp+15Ch] [rbp+5Ch] BYREF
  UINT v1696; // [rsp+160h] [rbp+60h] BYREF
  UINT v1697; // [rsp+164h] [rbp+64h] BYREF
  UINT v1698; // [rsp+168h] [rbp+68h] BYREF
  UINT v1699; // [rsp+16Ch] [rbp+6Ch] BYREF
  UINT v1700; // [rsp+178h] [rbp+78h] BYREF
  UINT v1701; // [rsp+17Ch] [rbp+7Ch] BYREF
  UINT v1702; // [rsp+180h] [rbp+80h] BYREF
  UINT v1703; // [rsp+184h] [rbp+84h] BYREF
  UINT v1704; // [rsp+188h] [rbp+88h] BYREF
  UINT v1705; // [rsp+18Ch] [rbp+8Ch] BYREF
  UINT v1706; // [rsp+190h] [rbp+90h] BYREF
  UINT v1707; // [rsp+194h] [rbp+94h] BYREF
  UINT v1708; // [rsp+198h] [rbp+98h] BYREF
  UINT v1709; // [rsp+19Ch] [rbp+9Ch] BYREF
  UINT v1710; // [rsp+1A0h] [rbp+A0h] BYREF
  UINT v1711; // [rsp+1A4h] [rbp+A4h] BYREF
  UINT v1712; // [rsp+1A8h] [rbp+A8h] BYREF
  UINT v1713; // [rsp+1ACh] [rbp+ACh] BYREF
  UINT v1714; // [rsp+1B0h] [rbp+B0h] BYREF
  UINT v1715; // [rsp+1B4h] [rbp+B4h] BYREF
  UINT v1716; // [rsp+1B8h] [rbp+B8h] BYREF
  UINT v1717; // [rsp+1BCh] [rbp+BCh] BYREF
  UINT v1718; // [rsp+1C0h] [rbp+C0h] BYREF
  UINT v1719; // [rsp+1C4h] [rbp+C4h] BYREF
  UINT v1720; // [rsp+1C8h] [rbp+C8h]
  UINT v1721; // [rsp+1CCh] [rbp+CCh] BYREF
  UINT v1722; // [rsp+1D0h] [rbp+D0h] BYREF
  UINT v1723; // [rsp+1D4h] [rbp+D4h] BYREF
  UINT v1724; // [rsp+1D8h] [rbp+D8h] BYREF
  UINT v1725; // [rsp+1DCh] [rbp+DCh] BYREF
  UINT v1726; // [rsp+1E0h] [rbp+E0h] BYREF
  UINT v1727; // [rsp+1E4h] [rbp+E4h] BYREF
  unsigned int v1728; // [rsp+1E8h] [rbp+E8h] BYREF
  unsigned int v1729; // [rsp+1ECh] [rbp+ECh] BYREF
  UINT v1730; // [rsp+1F0h] [rbp+F0h] BYREF
  UINT v1731; // [rsp+1F4h] [rbp+F4h] BYREF
  UINT v1732; // [rsp+1F8h] [rbp+F8h] BYREF
  UINT v1733; // [rsp+1FCh] [rbp+FCh] BYREF
  UINT v1734; // [rsp+208h] [rbp+108h] BYREF
  UINT v1735; // [rsp+20Ch] [rbp+10Ch] BYREF
  UINT v1736; // [rsp+210h] [rbp+110h] BYREF
  UINT v1737; // [rsp+214h] [rbp+114h] BYREF
  UINT v1738; // [rsp+218h] [rbp+118h] BYREF
  UINT v1739; // [rsp+21Ch] [rbp+11Ch] BYREF
  UINT v1740; // [rsp+220h] [rbp+120h] BYREF
  UINT v1741; // [rsp+224h] [rbp+124h] BYREF
  UINT v1742; // [rsp+228h] [rbp+128h] BYREF
  UINT v1743; // [rsp+22Ch] [rbp+12Ch] BYREF
  UINT v1744; // [rsp+230h] [rbp+130h]
  UINT v1745; // [rsp+234h] [rbp+134h] BYREF
  UINT v1746; // [rsp+238h] [rbp+138h] BYREF
  UINT v1747; // [rsp+23Ch] [rbp+13Ch] BYREF
  UINT v1748; // [rsp+240h] [rbp+140h] BYREF
  UINT v1749; // [rsp+244h] [rbp+144h] BYREF
  UINT v1750; // [rsp+248h] [rbp+148h] BYREF
  UINT v1751; // [rsp+24Ch] [rbp+14Ch] BYREF
  ULONGLONG v1752; // [rsp+250h] [rbp+150h] BYREF
  wchar_t *String1; // [rsp+258h] [rbp+158h] BYREF
  wchar_t *v1754; // [rsp+260h] [rbp+160h] BYREF
  wchar_t *v1755; // [rsp+268h] [rbp+168h] BYREF
  wchar_t *v1756; // [rsp+270h] [rbp+170h] BYREF
  void *v1757; // [rsp+278h] [rbp+178h]
  size_t pcchLength[2]; // [rsp+280h] [rbp+180h] BYREF
  ULONGLONG v1759; // [rsp+290h] [rbp+190h] BYREF
  ULONGLONG v1760; // [rsp+298h] [rbp+198h] BYREF
  ULONGLONG v1761; // [rsp+2A0h] [rbp+1A0h] BYREF
  size_t ullAugend; // [rsp+2A8h] [rbp+1A8h] BYREF
  ULONGLONG v1763; // [rsp+2B0h] [rbp+1B0h] BYREF
  ULONGLONG v1764; // [rsp+2B8h] [rbp+1B8h] BYREF
  ULONGLONG v1765; // [rsp+2C0h] [rbp+1C0h] BYREF
  ULONGLONG v1766[2]; // [rsp+2C8h] [rbp+1C8h] BYREF
  ULONGLONG v1767; // [rsp+2D8h] [rbp+1D8h] BYREF
  ULONGLONG v1768; // [rsp+2E0h] [rbp+1E0h] BYREF
  ULONGLONG v1769; // [rsp+2E8h] [rbp+1E8h] BYREF
  HMODULE phModule; // [rsp+2F0h] [rbp+1F0h] BYREF
  ULONGLONG v1771; // [rsp+2F8h] [rbp+1F8h] BYREF
  ULONGLONG v1772; // [rsp+300h] [rbp+200h] BYREF
  ULONGLONG v1773; // [rsp+308h] [rbp+208h] BYREF
  ULONGLONG v1774; // [rsp+310h] [rbp+210h] BYREF
  ULONGLONG v1775; // [rsp+318h] [rbp+218h] BYREF
  ULONGLONG v1776; // [rsp+320h] [rbp+220h] BYREF
  ULONGLONG v1777; // [rsp+328h] [rbp+228h] BYREF
  ULONGLONG v1778; // [rsp+330h] [rbp+230h] BYREF
  ULONGLONG v1779; // [rsp+338h] [rbp+238h] BYREF
  ULONGLONG v1780; // [rsp+340h] [rbp+240h] BYREF
  ULONGLONG v1781; // [rsp+348h] [rbp+248h] BYREF
  ULONGLONG v1782; // [rsp+350h] [rbp+250h] BYREF
  void *v1783; // [rsp+358h] [rbp+258h] BYREF
  void **v1784; // [rsp+360h] [rbp+260h] BYREF
  void *v1785; // [rsp+368h] [rbp+268h] BYREF
  void *v1786; // [rsp+370h] [rbp+270h] BYREF
  void **v1787; // [rsp+380h] [rbp+280h] BYREF
  WARBIRD_DELAY_LOAD *v1788; // [rsp+388h] [rbp+288h] BYREF
  void *v1789[4]; // [rsp+390h] [rbp+290h] BYREF
  __int64 v1790; // [rsp+3B0h] [rbp+2B0h]
  __int64 v1791; // [rsp+3B8h] [rbp+2B8h] BYREF
  __int64 v1792; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int64 v1793; // [rsp+3C8h] [rbp+2C8h] BYREF
  __int64 v1794; // [rsp+3D0h] [rbp+2D0h] BYREF
  ULONGLONG v1795; // [rsp+3D8h] [rbp+2D8h] BYREF
  _QWORD v1796[2]; // [rsp+3E0h] [rbp+2E0h] BYREF
  ULONGLONG v1797; // [rsp+3F0h] [rbp+2F0h] BYREF
  ULONGLONG v1798; // [rsp+3F8h] [rbp+2F8h] BYREF
  ULONGLONG v1799; // [rsp+400h] [rbp+300h] BYREF
  ULONGLONG v1800; // [rsp+408h] [rbp+308h] BYREF
  ULONGLONG v1801[2]; // [rsp+410h] [rbp+310h] BYREF
  ULONGLONG v1802; // [rsp+420h] [rbp+320h] BYREF
  ULONGLONG v1803; // [rsp+428h] [rbp+328h] BYREF
  ULONGLONG v1804; // [rsp+430h] [rbp+330h] BYREF
  HMODULE hModule; // [rsp+438h] [rbp+338h] BYREF
  ULONGLONG v1806; // [rsp+440h] [rbp+340h] BYREF
  ULONGLONG v1807; // [rsp+448h] [rbp+348h] BYREF
  ULONGLONG v1808[2]; // [rsp+450h] [rbp+350h] BYREF
  ULONGLONG v1809[2]; // [rsp+460h] [rbp+360h] BYREF
  ULONGLONG v1810[2]; // [rsp+470h] [rbp+370h] BYREF
  void *v1811[2]; // [rsp+480h] [rbp+380h] BYREF
  void *v1812[2]; // [rsp+490h] [rbp+390h] BYREF
  _QWORD *v1813; // [rsp+4A0h] [rbp+3A0h] BYREF
  UINT v1814[4]; // [rsp+4A8h] [rbp+3A8h] BYREF
  ULONGLONG v1815[2]; // [rsp+4B8h] [rbp+3B8h]
  UINT v1816[4]; // [rsp+4C8h] [rbp+3C8h] BYREF
  __int64 v1817; // [rsp+4D8h] [rbp+3D8h]
  void *v1818[2]; // [rsp+4E0h] [rbp+3E0h] BYREF
  void *v1819[2]; // [rsp+4F0h] [rbp+3F0h] BYREF
  ULONGLONG v1820[2]; // [rsp+500h] [rbp+400h] BYREF
  ULONGLONG v1821[2]; // [rsp+510h] [rbp+410h] BYREF
  ULONGLONG v1822[2]; // [rsp+520h] [rbp+420h] BYREF
  UINT *v1823; // [rsp+530h] [rbp+430h] BYREF
  ULONGLONG v1824[2]; // [rsp+538h] [rbp+438h]
  __int128 v1825; // [rsp+548h] [rbp+448h]
  __int128 v1826; // [rsp+558h] [rbp+458h] BYREF
  __int128 v1827; // [rsp+568h] [rbp+468h] BYREF
  __int128 v1828; // [rsp+578h] [rbp+478h]
  __int128 v1829; // [rsp+588h] [rbp+488h] BYREF
  __int128 v1830; // [rsp+598h] [rbp+498h]
  int v1831; // [rsp+5B0h] [rbp+4B0h] BYREF
  char v1832[20]; // [rsp+5B4h] [rbp+4B4h] BYREF
  char *v1833; // [rsp+5C8h] [rbp+4C8h]
  int v1834; // [rsp+620h] [rbp+520h] BYREF
  _DWORD v1835[3]; // [rsp+624h] [rbp+524h] BYREF
  __int16 v1836; // [rsp+632h] [rbp+532h]
  __int64 v1837; // [rsp+638h] [rbp+538h]
  int v1838; // [rsp+690h] [rbp+590h] BYREF
  _DWORD v1839[5]; // [rsp+694h] [rbp+594h] BYREF
  size_t v1840; // [rsp+6A8h] [rbp+5A8h]
  int v1841; // [rsp+700h] [rbp+600h] BYREF
  char v1842[20]; // [rsp+704h] [rbp+604h] BYREF
  SIZE_T v1843; // [rsp+718h] [rbp+618h]
  int v1844; // [rsp+770h] [rbp+670h] BYREF
  _DWORD v1845[5]; // [rsp+774h] [rbp+674h] BYREF
  size_t v1846; // [rsp+788h] [rbp+688h]
  int v1847; // [rsp+7E0h] [rbp+6E0h] BYREF
  char v1848[20]; // [rsp+7E4h] [rbp+6E4h] BYREF
  SIZE_T v1849; // [rsp+7F8h] [rbp+6F8h]
  int v1850; // [rsp+850h] [rbp+750h] BYREF
  _DWORD v1851[5]; // [rsp+854h] [rbp+754h] BYREF
  ULONGLONG v1852; // [rsp+868h] [rbp+768h]
  int v1853; // [rsp+8C0h] [rbp+7C0h] BYREF
  _DWORD v1854[5]; // [rsp+8C4h] [rbp+7C4h] BYREF
  size_t v1855; // [rsp+8D8h] [rbp+7D8h]
  int v1856; // [rsp+930h] [rbp+830h] BYREF
  char v1857[20]; // [rsp+934h] [rbp+834h] BYREF
  SIZE_T v1858; // [rsp+948h] [rbp+848h]
  UINT v1859; // [rsp+9A0h] [rbp+8A0h] BYREF
  int v1860; // [rsp+9A4h] [rbp+8A4h]
  void *v1861; // [rsp+9A8h] [rbp+8A8h]
  void *v1862; // [rsp+9B0h] [rbp+8B0h]
  void *v1863; // [rsp+9B8h] [rbp+8B8h]
  SIZE_T v1864; // [rsp+9C0h] [rbp+8C0h]
  void *v1865; // [rsp+9C8h] [rbp+8C8h]
  __int64 v1866; // [rsp+9D0h] [rbp+8D0h]
  int v1867; // [rsp+9D8h] [rbp+8D8h]
  __m128i v1868; // [rsp+9DCh] [rbp+8DCh] BYREF
  __m128i v1869; // [rsp+9ECh] [rbp+8ECh] BYREF
  unsigned int v1870; // [rsp+9FCh] [rbp+8FCh] BYREF
  unsigned int v1871; // [rsp+A00h] [rbp+900h]
  unsigned __int32 v1872; // [rsp+A04h] [rbp+904h]
  unsigned int v1873; // [rsp+A08h] [rbp+908h]
  __int64 v1874; // [rsp+A10h] [rbp+910h]
  unsigned __int64 v1875; // [rsp+A18h] [rbp+918h]
  __int64 v1876; // [rsp+A20h] [rbp+920h]
  unsigned __int64 v1877; // [rsp+A28h] [rbp+928h]
  __int128 v1878; // [rsp+A30h] [rbp+930h] BYREF
  __int128 v1879; // [rsp+A40h] [rbp+940h] BYREF
  __int128 v1880; // [rsp+A50h] [rbp+950h]
  __int128 v1881; // [rsp+A60h] [rbp+960h] BYREF
  __int128 v1882; // [rsp+A70h] [rbp+970h] BYREF
  __int64 v1883; // [rsp+A80h] [rbp+980h] BYREF
  unsigned __int32 v1884; // [rsp+A88h] [rbp+988h]
  UINT v1885; // [rsp+A8Ch] [rbp+98Ch]
  _OWORD v1886[2]; // [rsp+A90h] [rbp+990h] BYREF
  __int128 v1887; // [rsp+AB0h] [rbp+9B0h] BYREF
  __int128 v1888; // [rsp+AC0h] [rbp+9C0h] BYREF
  __int64 v1889; // [rsp+AD0h] [rbp+9D0h]
  __int128 v1890; // [rsp+AD8h] [rbp+9D8h] BYREF
  __int128 v1891; // [rsp+AE8h] [rbp+9E8h] BYREF
  __int64 v1892; // [rsp+AF8h] [rbp+9F8h]
  _DWORD v1893[12]; // [rsp+B00h] [rbp+A00h] BYREF
  __int128 v1894; // [rsp+B30h] [rbp+A30h] BYREF
  __int128 v1895; // [rsp+B40h] [rbp+A40h]
  __int64 v1896; // [rsp+B50h] [rbp+A50h]
  int v1897; // [rsp+B58h] [rbp+A58h]
  __int128 v1898; // [rsp+B60h] [rbp+A60h] BYREF
  __int128 v1899; // [rsp+B70h] [rbp+A70h]
  __int64 v1900; // [rsp+B80h] [rbp+A80h]
  int v1901; // [rsp+B88h] [rbp+A88h]
  __int128 v1902; // [rsp+B90h] [rbp+A90h] BYREF
  __int128 v1903; // [rsp+BA0h] [rbp+AA0h]
  __int64 v1904; // [rsp+BB0h] [rbp+AB0h]
  int v1905; // [rsp+BB8h] [rbp+AB8h]
  __int128 v1906; // [rsp+BC0h] [rbp+AC0h] BYREF
  __int128 v1907; // [rsp+BD0h] [rbp+AD0h]
  __int64 v1908; // [rsp+BE0h] [rbp+AE0h]
  int v1909; // [rsp+BE8h] [rbp+AE8h]
  _DWORD v1910[6]; // [rsp+BF0h] [rbp+AF0h] BYREF
  char v1911; // [rsp+C0Ah] [rbp+B0Ah]
  unsigned __int16 v1912[34]; // [rsp+C0Ch] [rbp+B0Ch] BYREF
  _DWORD v1913[6]; // [rsp+C50h] [rbp+B50h] BYREF
  char v1914; // [rsp+C6Ah] [rbp+B6Ah]
  unsigned __int16 v1915[34]; // [rsp+C6Ch] [rbp+B6Ch] BYREF
  _DWORD v1916[6]; // [rsp+CB0h] [rbp+BB0h] BYREF
  char v1917; // [rsp+CCAh] [rbp+BCAh]
  unsigned __int16 v1918[34]; // [rsp+CCCh] [rbp+BCCh] BYREF
  _BYTE v1919[68]; // [rsp+D10h] [rbp+C10h] BYREF
  __int16 v1920; // [rsp+D54h] [rbp+C54h]
  unsigned __int16 v1921; // [rsp+DB6h] [rbp+CB6h]
  __int64 v1922; // [rsp+DBCh] [rbp+CBCh]
  _OWORD v1923[3]; // [rsp+DF0h] [rbp+CF0h] BYREF
  int v1924; // [rsp+E20h] [rbp+D20h] BYREF
  __int128 v1925; // [rsp+E28h] [rbp+D28h]
  __int128 v1926; // [rsp+E38h] [rbp+D38h]
  __int128 v1927; // [rsp+E48h] [rbp+D48h]
  __int64 v1928; // [rsp+E58h] [rbp+D58h]
  __int64 v1929; // [rsp+E60h] [rbp+D60h] BYREF
  char v1930[152]; // [rsp+E68h] [rbp+D68h] BYREF
  _QWORD v1931[2]; // [rsp+F00h] [rbp+E00h]
  _BYTE v1932[176]; // [rsp+F10h] [rbp+E10h] BYREF
  WCHAR Filename[264]; // [rsp+FC0h] [rbp+EC0h] BYREF

  v1 = 0LL;
  v1931[0] = 0LL;
  v2 = 0;
  v1688 = 0;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v3 = g_WarbirdSecureFunctionsRefCount;
  v1685 = -1;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
    goto LABEL_47;
  }
  v1686 = 0;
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
  v9 = (unsigned __int8 *)&unk_1400BA3A2;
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
      v1634 = v72;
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
          v76 = v1686;
        }
        else
        {
          ProcAddress = (void **)GetProcAddress(*(HMODULE *)v69, v73);
          if ( !ProcAddress )
          {
            goto LABEL_43;
          }
          v76 = v1686;
          (&WARBIRD::g_FuncAddress)[v1686] = ProcAddress;
        }
        v1686 = v76 + 1;
        ++v67;
        v72 = v1634;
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
  v50 = off_1400B3180;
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
  v1754 = 0LL;
  LastError = 0;
  if ( !NtCurrentPeb()->SessionId )
  {
    goto LABEL_98;
  }
  v80 = ((__int64 (*)(void))off_1400E0CD0[0])();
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
  v1689 = 0;
  v83 = 0LL;
  v1755 = 0LL;
  for ( i = 0LL; ; i = v1689 )
  {
    v85 = v83;
    if ( !v81 )
    {
      v85 = 0LL;
    }
    if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_1400E0CF0[0])(
           v80,
           2LL,
           v85,
           i,
           &v1689) )
    {
      String1 = v83;
      v1755 = 0LL;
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
    v1755 = (wchar_t *)WlSecureDesktop_midl_user_allocate(v1689);
    v83 = v1755;
    v81 = v1755;
    if ( !v1755 )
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
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v1755);
  if ( LastError >= 0 )
  {
    v87 = off_1400E0CE8[0];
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
    v1690 = 0;
    v92 = 0LL;
    v1756 = 0LL;
    LastError = 0;
    for ( j = 0LL; ; j = v1690 )
    {
      v94 = v92;
      if ( !v90 )
      {
        v94 = 0LL;
      }
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_1400E0CF0[0])(
             v89,
             2LL,
             v94,
             j,
             &v1690) )
      {
        v1754 = v92;
        v1756 = 0LL;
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
      v1756 = (wchar_t *)WlSecureDesktop_midl_user_allocate(v1690);
      v92 = v1756;
      v90 = v1756;
      if ( !v1756 )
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
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v1756);
    if ( LastError >= 0 )
    {
      if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1754 && !wcscmp_0(v1754, L"Default") )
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
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v1754);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&String1);
  v97 = 0;
  if ( LastError >= 0 )
  {
    v97 = v2;
  }
  v98 = 4LL;
  v1635 = v97;
  v1757 = LocalAlloc(0x40u, 4uLL);
  if ( !v1757 )
  {
    v99 = 0LL;
    v100 = -2147024882;
    v101 = 0;
    goto LABEL_1606;
  }
  v102 = 0LL;
  *(_OWORD *)v1814 = 0LL;
  *(_OWORD *)v1815 = 0LL;
  v103 = GetProcessHeap();
  v1526 = 3LL;
  v104 = (WCHAR *)HeapAlloc(v103, 8u, 0xA0uLL);
  lpModuleNamea = v104;
  v1687 = 56;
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
    *(_QWORD *)v1553 = v102;
    if ( !v102 )
    {
      v1682 = -1073741801;
      v102 = 0LL;
      v106 = v97;
      goto LABEL_375;
    }
    *v102 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v1654 = __rdtsc();
    uAugend = 0;
    puResult = 0;
    v114 = RtlUIntAdd(4u, 4u, &puResult);
    v1682 = v114;
    v100 = v114;
    if ( v114 < 0 )
    {
      goto LABEL_568;
    }
    v115 = RtlUIntAdd(0, puResult, &uAugend);
    v100 = v115 | 0x10000000;
    v106 = v97;
    v1682 = v115 | 0x10000000;
    if ( v115 < 0 )
    {
      goto LABEL_375;
    }
    v1694 = 0;
    v1682 = RtlUIntAdd(v116, 0xA0u, &v1694);
    v100 = v1682;
    if ( v1682 < 0 )
    {
      goto LABEL_375;
    }
    v117 = RtlUIntAdd(uAugend, v1694, &uAugend);
    v100 = v120 | v117;
    v1682 = v120 | v117;
    if ( (v120 | v117) < 0 )
    {
      goto LABEL_375;
    }
    v1695 = 0;
    v1682 = RtlUIntAdd(v119, v118, &v1695);
    v100 = v1682;
    if ( v1682 < 0 )
    {
      goto LABEL_375;
    }
    v121 = RtlUIntAdd(uAugend, v1695, &uAugend);
    v100 = v123 | v121;
    v1682 = v123 | v121;
    if ( (v123 | v121) < 0 )
    {
      goto LABEL_375;
    }
    v1696 = 0;
    v1682 = RtlUIntAdd(v122, 8u, &v1696);
    v100 = v1682;
    if ( v1682 < 0 )
    {
      goto LABEL_375;
    }
    v124 = RtlUIntAdd(uAugend, v1696, &uAugend);
    v100 = v124 | 0x10000000;
    v1682 = v124 | 0x10000000;
    if ( v124 < 0 )
    {
      goto LABEL_375;
    }
    pcchLength[0] = 0LL;
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, pcchLength) < 0 )
    {
      v100 = -1073741762;
LABEL_374:
      v1682 = v100;
      goto LABEL_375;
    }
    ++pcchLength[0];
    v1697 = 0;
    v1682 = RtlUIntAdd(v125, 2 * LODWORD(pcchLength[0]), &v1697);
    v100 = v1682;
    if ( v1682 < 0 )
    {
      goto LABEL_375;
    }
    v126 = RtlUIntAdd(uAugend, v1697, &uAugend);
    v100 = v126 | 0x10000000;
    v1682 = v126 | 0x10000000;
    if ( v126 < 0 )
    {
      goto LABEL_375;
    }
    v1698 = 0;
    v1682 = RtlUIntAdd(v127, v127, &v1698);
    v100 = v1682;
    if ( v1682 < 0 )
    {
      goto LABEL_375;
    }
    v128 = RtlUIntAdd(uAugend, v1698, &uAugend);
    v100 = v130 | v128;
    v1682 = v130 | v128;
    if ( (v130 | v128) < 0 )
    {
      goto LABEL_375;
    }
    v1699 = 0;
    v1682 = RtlUIntAdd(v129, v129, &v1699);
    v100 = v1682;
    if ( v1682 < 0 )
    {
      goto LABEL_375;
    }
    v131 = RtlUIntAdd(uAugend, v1699, &uAugend);
    v100 = v132 | v131;
    v1682 = v132 | v131;
    if ( (v132 | v131) < 0 )
    {
      goto LABEL_375;
    }
    v1814[1] = uAugend;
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
    *(_QWORD *)&v1814[2] = v135;
    LODWORD(v1809[0]) = 0;
    v1808[1] = 0LL;
    v1814[0] = 0;
    pcchLength[1] = (size_t)v135;
    v100 = RtlULongLongAdd((ULONGLONG)v135, 4uLL, v1809);
    v1682 = v100;
    if ( v100 < 0 )
    {
      v106 = v97;
      goto LABEL_375;
    }
    if ( (unsigned __int64)(v136 + 2) > *(_QWORD *)&v1814[2] + (unsigned __int64)v1814[1] )
    {
LABEL_145:
      v100 = -1073741789;
      goto LABEL_142;
    }
    v138 = (_DWORD *)v1809[0];
    *v136 = v137;
    *v138 = 0;
    v139 = ++v1814[0];
    v140 = lpModuleNamea;
    v141 = 0;
    LODWORD(v1818[0]) = 0;
    v1817 = 0LL;
    if ( !lpModuleNamea )
    {
      goto LABEL_591;
    }
    if ( *(_QWORD *)&v1814[2] )
    {
      v144 = *(UINT **)&v1814[2];
      v1759 = *(_QWORD *)&v1814[2];
      while ( 1 )
      {
        uAddend = v141;
        if ( v141 >= v139 )
        {
          break;
        }
        v145 = *v144;
        v1701 = 0;
        v1682 = RtlUIntAdd(4u, v145, &v1701);
        v100 = v1682;
        if ( v1682 < 0 )
        {
          goto LABEL_624;
        }
        v1682 = RtlULongLongAdd(v146, v1701, &v1759);
        v100 = v1682;
        if ( v1682 < 0 )
        {
          goto LABEL_624;
        }
        v144 = (UINT *)v1759;
        v141 = uAddend + 1;
      }
      v100 = RtlULongLongAdd((ULONGLONG)v144, 4uLL, (ULONGLONG *)v1818);
      v1682 = v100;
      if ( v100 >= 0 )
      {
        if ( (unsigned __int64)(v147 + 41) > *(_QWORD *)&v1814[2] + (unsigned __int64)v1814[1] )
        {
          goto LABEL_620;
        }
        *v147 = 160;
        if ( v140 )
        {
          memcpy_0(v1818[0], v140, 0xA0uLL);
        }
        v143 = v1814[0];
        goto LABEL_152;
      }
    }
    else
    {
      v1700 = 0;
      v1682 = RtlUIntAdd(v137, 0xA0u, &v1700);
      v100 = v1682;
      if ( v1682 < 0 )
      {
LABEL_624:
        v106 = v97;
LABEL_625:
        v107 = (WCHAR *)v140;
        goto LABEL_107;
      }
      v142 = RtlUIntAdd(v1814[1], v1700, &v1814[1]);
      v143 = v1814[0];
      v100 = v142;
      v1682 = v142;
      if ( v142 >= 0 )
      {
LABEL_152:
        v1814[0] = ++v143;
        goto LABEL_164;
      }
    }
    v106 = v97;
    if ( v100 < 0 )
    {
      goto LABEL_375;
    }
LABEL_164:
    LODWORD(v1819[0]) = 0;
    v1818[1] = 0LL;
    if ( *(_QWORD *)&v1814[2] )
    {
      v151 = *(UINT **)&v1814[2];
      v152 = 0;
      v1760 = *(_QWORD *)&v1814[2];
      while ( v152 < v143 )
      {
        v153 = *v151;
        v1703 = 0;
        v1682 = RtlUIntAdd(4u, v153, &v1703);
        v100 = v1682;
        if ( v1682 < 0 )
        {
          goto LABEL_568;
        }
        v100 = RtlULongLongAdd(v154, v1703, &v1760);
        v1682 = v100;
        if ( v100 < 0 )
        {
          goto LABEL_568;
        }
        v151 = (UINT *)v1760;
        ++v152;
      }
      v100 = RtlULongLongAdd((ULONGLONG)v151, 4uLL, (ULONGLONG *)v1819);
      v1682 = v100;
      if ( v100 >= 0 )
      {
        if ( (unsigned __int64)v155 + v156 + 4 > *(_QWORD *)&v1814[2] + (unsigned __int64)v1814[1] )
        {
          goto LABEL_145;
        }
        *v155 = v156;
        memcpy_0(v1819[0], v102, v156);
        v150 = v1814[0];
        v149 = 1;
LABEL_169:
        v150 += v149;
        v1814[0] = v150;
        goto LABEL_179;
      }
    }
    else
    {
      v1702 = 0;
      v1682 = RtlUIntAdd(4u, 8u, &v1702);
      v100 = v1682;
      if ( v1682 < 0 )
      {
        goto LABEL_568;
      }
      v148 = RtlUIntAdd(v1814[1], v1702, &v1814[1]);
      v150 = v1814[0];
      v100 = v148;
      v1682 = v148;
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
    LODWORD(v1820[0]) = 0;
    v1819[1] = 0LL;
    if ( *(_QWORD *)&v1814[2] )
    {
      v158 = *(UINT **)&v1814[2];
      v159 = 0;
      v1761 = *(_QWORD *)&v1814[2];
      while ( v159 < v150 )
      {
        v160 = *v158;
        v1705 = 0;
        v1682 = RtlUIntAdd(4u, v160, &v1705);
        v100 = v1682;
        if ( v1682 < 0 )
        {
          goto LABEL_568;
        }
        v100 = RtlULongLongAdd(v161, v1705, &v1761);
        v1682 = v100;
        if ( v100 < 0 )
        {
          goto LABEL_568;
        }
        v158 = (UINT *)v1761;
        v159 = v162 + 1;
      }
      v100 = RtlULongLongAdd((ULONGLONG)v158, 4uLL, v1820);
      v1682 = v100;
      if ( v100 >= 0 )
      {
        if ( (unsigned __int64)(v163 + 3) > *(_QWORD *)&v1814[2] + (unsigned __int64)v1814[1] )
        {
          goto LABEL_145;
        }
        v164 = (SIZE_T *)v1820[0];
        *v163 = 8;
        *v164 = v1654;
        ++v1814[0];
LABEL_192:
        ullAugend = 0LL;
        if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, &ullAugend) < 0 )
        {
          v100 = -1073741762;
          goto LABEL_142;
        }
        v1682 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
        v100 = v1682;
        if ( v1682 >= 0 )
        {
          LODWORD(v1821[0]) = 0;
          v1820[1] = 0LL;
          if ( !(2 * (_DWORD)ullAugend) )
          {
            v100 = -1073741811;
LABEL_211:
            v1682 = v100;
            goto LABEL_212;
          }
          if ( !*(_QWORD *)&v1814[2] )
          {
            v1706 = 0;
            v1682 = RtlUIntAdd(4u, 2 * ullAugend, &v1706);
            v100 = v1682;
            if ( v1682 >= 0 )
            {
              v166 = RtlUIntAdd(v1814[1], v1706, &v1814[1]);
              v165 = v1814[0];
              v100 = v166;
              v1682 = v166;
              if ( v166 >= 0 )
              {
                v165 = v167 + v1814[0];
                v1682 = 0;
                v1814[0] += v167;
                v100 = 0;
              }
            }
            goto LABEL_212;
          }
          v168 = *(UINT **)&v1814[2];
          v169 = 0;
          v1795 = *(_QWORD *)&v1814[2];
          while ( v169 < v165 )
          {
            v170 = *v168;
            v1707 = 0;
            v1682 = RtlUIntAdd(4u, v170, &v1707);
            v100 = v1682;
            if ( v1682 < 0 )
            {
              goto LABEL_212;
            }
            v100 = RtlULongLongAdd(v171, v1707, &v1795);
            v1682 = v100;
            if ( v100 < 0 )
            {
              goto LABEL_212;
            }
            v168 = (UINT *)v1795;
            ++v169;
          }
          v1682 = RtlULongLongAdd((ULONGLONG)v168, 4uLL, v1821);
          v100 = v1682;
          if ( v1682 >= 0 )
          {
            if ( (unsigned __int64)v172 + v173 + 4 <= *(_QWORD *)&v1814[2] + (unsigned __int64)v1814[1] )
            {
              v174 = (void *)v1821[0];
              *v172 = v173;
              memcpy_0(v174, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v173);
              v165 = ++v1814[0];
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
        LODWORD(v1822[0]) = 0;
        v1821[1] = 0LL;
        if ( *(_QWORD *)&v1814[2] )
        {
          v182 = *(UINT **)&v1814[2];
          v183 = 0;
          v1752 = *(_QWORD *)&v1814[2];
          while ( v183 < v165 )
          {
            v184 = *v182;
            v1709 = 0;
            v1682 = RtlUIntAdd(4u, v184, &v1709);
            v100 = v1682;
            if ( v1682 < 0 )
            {
              goto LABEL_375;
            }
            v100 = RtlULongLongAdd(v185, v1709, &v1752);
            v1682 = v100;
            if ( v100 < 0 )
            {
              goto LABEL_375;
            }
            v182 = (UINT *)v1752;
            v183 = v186 + 1;
          }
          v100 = RtlULongLongAdd((ULONGLONG)v182, 4uLL, v1822);
          v1682 = v100;
          if ( v100 < 0 )
          {
            goto LABEL_375;
          }
          if ( (unsigned __int64)(v187 + 2) > *(_QWORD *)&v1814[2] + (unsigned __int64)v1814[1] )
          {
            v100 = -1073741789;
            goto LABEL_374;
          }
          v188 = (int *)v1822[0];
          *v187 = v177;
          v176 = 1;
          *v188 = v97;
          v178 = v1814[0];
        }
        else
        {
          v1708 = 0;
          v1682 = RtlUIntAdd(4u, 4u, &v1708);
          v100 = v1682;
          if ( v1682 < 0 )
          {
            goto LABEL_375;
          }
          v175 = RtlUIntAdd(v1814[1], v1708, &v1814[1]);
          v178 = v1814[0];
          v100 = v175;
          v1682 = v175;
          if ( v175 < 0 )
          {
            goto LABEL_375;
          }
        }
        v179 = v176 + v178;
        LODWORD(v1823) = 0;
        v1822[1] = 0LL;
        v1814[0] = v179;
        if ( *(_QWORD *)&v1814[2] )
        {
          v189 = *(UINT **)&v1814[2];
          v190 = 0;
          v1764 = *(_QWORD *)&v1814[2];
          while ( v190 < v179 )
          {
            v191 = *v189;
            v1711 = 0;
            v1682 = RtlUIntAdd(4u, v191, &v1711);
            v100 = v1682;
            if ( v1682 < 0 )
            {
              goto LABEL_568;
            }
            v100 = RtlULongLongAdd(v192, v1711, &v1764);
            v1682 = v100;
            if ( v100 < 0 )
            {
              goto LABEL_568;
            }
            v189 = (UINT *)v1764;
            v190 = v193 + 1;
          }
          v100 = RtlULongLongAdd((ULONGLONG)v189, 4uLL, (ULONGLONG *)&v1823);
          v1682 = v100;
          if ( v100 >= 0 )
          {
            if ( (unsigned __int64)(v194 + 2) > *(_QWORD *)&v1814[2] + (unsigned __int64)v1814[1] )
            {
              goto LABEL_145;
            }
            v195 = v1823;
            *v194 = v181;
            *v195 = v181;
            ++v1814[0];
LABEL_238:
            v1712 = 0;
            v100 = RtlUIntAdd(v181, v181, &v1712);
            v1682 = v100;
            if ( v100 < 0 )
            {
              goto LABEL_568;
            }
            v1713 = v1712;
            v1714 = 0;
            v1682 = RtlUIntAdd(v196, 8u, &v1714);
            v100 = v1682;
            if ( v1682 < 0 )
            {
              goto LABEL_568;
            }
            v100 = RtlUIntAdd(v197, v1714, &v1713);
            v1682 = v100;
            if ( v100 >= 0 )
            {
              v1715 = 0;
              v1682 = RtlUIntAdd(v198, v198, &v1715);
              v100 = v1682;
              if ( v1682 < 0 )
              {
                goto LABEL_568;
              }
              v100 = RtlUIntAdd(v1713, v1715, &v1713);
              v1682 = v100;
              if ( v100 >= 0 )
              {
                v1716 = 0;
                v1682 = RtlUIntAdd(v199, v199, &v1716);
                v100 = v1682;
                if ( v1682 < 0 )
                {
                  goto LABEL_568;
                }
                v100 = RtlUIntAdd(v1713, v1716, &v1713);
                v1682 = v100;
                if ( v100 >= 0 )
                {
                  v1717 = 0;
                  v1682 = RtlUIntAdd(v200, v200, &v1717);
                  v100 = v1682;
                  if ( v1682 < 0 )
                  {
                    goto LABEL_568;
                  }
                  v100 = RtlUIntAdd(v1713, v1717, &v1713);
                  v1682 = v100;
                  if ( v100 >= 0 )
                  {
                    v1718 = 0;
                    v1682 = RtlUIntAdd(v201, v201, &v1718);
                    v100 = v1682;
                    if ( v1682 < 0 )
                    {
                      goto LABEL_568;
                    }
                    v100 = RtlUIntAdd(v1713, v1718, &v1713);
                    v1682 = v100;
                    if ( v100 >= 0 )
                    {
                      v1487 = v1713;
                      v1669 = 0LL;
                      v1540 = 0;
                      v1675 = 0LL;
                      v1612 = 0LL;
                      uAddenda = 0;
                      ullAddend = 0LL;
                      v1638 = 0LL;
                      v1493 = 0LL;
                      v1456 = (LPVOID)__rdtsc();
                      v1719 = 8;
                      v203 = RtlUIntAdd(8u, v1814[1], &v1719);
                      if ( v203 < 0 )
                      {
                        v213 = lpModuleNamea;
LABEL_263:
                        v100 = v203 | 0x10000000;
                        v1682 = v100;
                        if ( v100 < 0 )
                        {
                          goto LABEL_346;
                        }
                        if ( !v1669 )
                        {
                          v100 = -805306355;
                          goto LABEL_142;
                        }
                        v1664 = (char *)v202;
                        if ( !v202
                          || (dwBytes = v202 + 8,
                              v215 = (char *)WlSecureDesktop_midl_user_allocate(v202 + 8LL),
                              Src = v215,
                              v216 = 0,
                              !v215) )
                        {
                          v312 = v1669;
                          v100 = -805306367;
                          v1682 = -805306367;
LABEL_348:
                          v319 = GetProcessHeap();
                          HeapFree(v319, 0, v312);
LABEL_349:
                          if ( v1675 )
                          {
                            lpMemf = (void *)*((_QWORD *)v1675 + 1);
                            if ( lpMemf )
                            {
                              v320 = GetProcessHeap();
                              HeapFree(v320, 0, lpMemf);
                              *((_QWORD *)v1675 + 1) = 0LL;
                            }
                            lpMemg = (void *)*((_QWORD *)v1675 + 3);
                            if ( lpMemg )
                            {
                              v321 = GetProcessHeap();
                              HeapFree(v321, 0, lpMemg);
                              *((_QWORD *)v1675 + 3) = 0LL;
                            }
                            lpMemh = (void *)*((_QWORD *)v1675 + 5);
                            if ( lpMemh )
                            {
                              v322 = GetProcessHeap();
                              HeapFree(v322, 0, lpMemh);
                              *((_QWORD *)v1675 + 5) = 0LL;
                            }
                            v323 = GetProcessHeap();
                            HeapFree(v323, 0, v1675);
                          }
                          if ( v1612 )
                          {
                            v324 = GetProcessHeap();
                            HeapFree(v324, 0, v1612);
                          }
                          if ( ullAddend )
                          {
                            v325 = GetProcessHeap();
                            HeapFree(v325, 0, ullAddend);
                          }
                          if ( v1638 )
                          {
                            lpMemi = (void *)*((_QWORD *)v1638 + 1);
                            if ( lpMemi )
                            {
                              v326 = GetProcessHeap();
                              HeapFree(v326, 0, lpMemi);
                              *((_QWORD *)v1638 + 1) = 0LL;
                            }
                            lpMemj = (void *)*((_QWORD *)v1638 + 3);
                            if ( lpMemj )
                            {
                              v327 = GetProcessHeap();
                              HeapFree(v327, 0, lpMemj);
                              *((_QWORD *)v1638 + 3) = 0LL;
                            }
                            lpMemk = (void *)*((_QWORD *)v1638 + 5);
                            if ( lpMemk )
                            {
                              v328 = GetProcessHeap();
                              HeapFree(v328, 0, lpMemk);
                              *((_QWORD *)v1638 + 5) = 0LL;
                            }
                            v329 = GetProcessHeap();
                            HeapFree(v329, 0, v1638);
                          }
                          if ( v1493 )
                          {
                            v330 = GetProcessHeap();
                            HeapFree(v330, 0, v1493);
                          }
                          v106 = v97;
                          if ( v100 < 0 )
                          {
                            goto LABEL_375;
                          }
                          if ( !LODWORD(v1815[0]) )
                          {
                            v100 = -1073425151;
                            goto LABEL_374;
                          }
                          if ( !v1815[1] )
                          {
                            v100 = -1073741811;
                            goto LABEL_374;
                          }
                          v1777 = v1815[1];
                          v465 = 0;
                          v1682 = RtlULongLongAdd(v1815[1], 4uLL, &v1777);
                          v100 = v1682;
                          if ( v1682 >= 0 )
                          {
                            v469 = (int *)v1777;
                            if ( !v466 )
                            {
                              v469 = 0LL;
                            }
                            v1777 = (ULONGLONG)v469;
                            if ( v466 != (_DWORD)v468 )
                            {
LABEL_579:
                              v100 = -1073741789;
                              goto LABEL_567;
                            }
                            v100 = *v469;
                            v1682 = v100;
                            if ( v100 == -805306333 )
                            {
                              v1461 = -2147024774;
                            }
                            else
                            {
                              v1461 = v100;
                              if ( v100 != -2147024774 )
                              {
                                v1461 = v100;
                                v106 = v97;
                                if ( v100 < 0 )
                                {
                                  goto LABEL_375;
                                }
                                v465 = 0;
                              }
                            }
                            if ( LODWORD(v1815[0]) != 6 )
                            {
                              v100 = -1073425151;
                              goto LABEL_567;
                            }
                            if ( !v1815[1] )
                            {
                              goto LABEL_165;
                            }
                            v470 = v1815[1];
                            v471 = 0;
                            v1778 = v1815[1];
                            while ( v471 < v467 )
                            {
                              v1682 = RtlULongLongAdd(v470, v468, &v1778);
                              v100 = v1682;
                              if ( v1682 < 0 )
                              {
                                goto LABEL_568;
                              }
                              v1682 = RtlULongLongAdd(v1778, v472, &v1778);
                              v100 = v1682;
                              if ( v1682 < 0 )
                              {
                                goto LABEL_568;
                              }
                              v470 = v1778;
                              v467 = 1;
                              v471 = v473 + 1;
                            }
                            v1682 = RtlULongLongAdd(v470, v468, &v1778);
                            v100 = v1682;
                            if ( v1682 < 0 )
                            {
                              goto LABEL_568;
                            }
                            v475 = (LPVOID *)v1778;
                            if ( !v474 )
                            {
                              v475 = 0LL;
                            }
                            v1778 = (ULONGLONG)v475;
                            if ( v474 != 8 )
                            {
                              goto LABEL_579;
                            }
                            lpMemo = *v475;
                            if ( !v1815[1] )
                            {
LABEL_165:
                              v100 = -1073741811;
LABEL_567:
                              v1682 = v100;
                              goto LABEL_568;
                            }
                            v476 = v1815[1];
                            v477 = 0;
                            v1779 = v1815[1];
                            while ( v477 < 2 )
                            {
                              v1682 = RtlULongLongAdd(v476, 4uLL, &v1779);
                              v100 = v1682;
                              if ( v1682 < 0 )
                              {
                                goto LABEL_624;
                              }
                              v1682 = RtlULongLongAdd(v1779, v478, &v1779);
                              v100 = v1682;
                              if ( v1682 < 0 )
                              {
                                goto LABEL_624;
                              }
                              v476 = v1779;
                              v477 = v479 + 1;
                            }
                            v1682 = RtlULongLongAdd(v476, 4uLL, &v1779);
                            v100 = v1682;
                            if ( v1682 < 0 )
                            {
                              goto LABEL_624;
                            }
                            v482 = (int *)v1779;
                            if ( !v480 )
                            {
                              v482 = 0LL;
                            }
                            v1779 = (ULONGLONG)v482;
                            if ( v480 == v481 )
                            {
                              v1629 = *v482;
                              if ( !v1815[1] )
                              {
                                goto LABEL_591;
                              }
                              v483 = (unsigned int *)v1815[1];
                              v484 = 0;
                              v1766[0] = v1815[1];
                              while ( v484 < 3 )
                              {
                                v1682 = RtlULongLongAdd((ULONGLONG)v483, 4uLL, v1766);
                                v100 = v1682;
                                if ( v1682 < 0 )
                                {
                                  goto LABEL_624;
                                }
                                v1682 = RtlULongLongAdd(v1766[0], v485, v1766);
                                v100 = v1682;
                                if ( v1682 < 0 )
                                {
                                  goto LABEL_624;
                                }
                                v483 = (unsigned int *)v1766[0];
                                v484 = v486 + 1;
                              }
                              v1572 = *v483;
                              v1682 = RtlULongLongAdd((ULONGLONG)v483, 4uLL, v1766);
                              v100 = v1682;
                              if ( v1682 < 0 )
                              {
                                goto LABEL_624;
                              }
                              v489 = v1766[0];
                              if ( !v487 )
                              {
                                v489 = 0LL;
                              }
                              v1766[0] = v489;
                              if ( !v1815[1] )
                              {
                                goto LABEL_591;
                              }
                              v490 = v1815[1];
                              v491 = 0;
                              v1781 = v1815[1];
                              while ( v491 < (unsigned int)v488 )
                              {
                                v1682 = RtlULongLongAdd(v490, 4uLL, &v1781);
                                v100 = v1682;
                                if ( v1682 < 0 )
                                {
                                  goto LABEL_624;
                                }
                                v1682 = RtlULongLongAdd(v1781, v492, &v1781);
                                v100 = v1682;
                                if ( v1682 < 0 )
                                {
                                  goto LABEL_624;
                                }
                                v490 = v1781;
                                v491 = v493 + 1;
                                v488 = 4LL;
                              }
                              v1682 = RtlULongLongAdd(v490, v488, &v1781);
                              v100 = v1682;
                              if ( v1682 < 0 )
                              {
                                goto LABEL_624;
                              }
                              v496 = (unsigned int *)v1781;
                              if ( !v494 )
                              {
                                v496 = 0LL;
                              }
                              v1781 = (ULONGLONG)v496;
                              if ( v494 == v495 )
                              {
                                v1604 = *v496;
                                if ( v1815[1] )
                                {
                                  v497 = (int *)v1815[1];
                                  v1782 = v1815[1];
                                  while ( 1 )
                                  {
                                    Srck = (WCHAR *)v140;
                                    if ( v465 >= 5 )
                                    {
                                      break;
                                    }
                                    v1682 = RtlULongLongAdd((ULONGLONG)v497, 4uLL, &v1782);
                                    v100 = v1682;
                                    if ( v1682 < 0 )
                                    {
                                      goto LABEL_624;
                                    }
                                    v1682 = RtlULongLongAdd(v1782, v498, &v1782);
                                    v100 = v1682;
                                    if ( v1682 < 0 )
                                    {
                                      goto LABEL_624;
                                    }
                                    v497 = (int *)v1782;
                                    ++v465;
                                  }
                                  v1447 = *v497;
                                  v499 = RtlULongLongAdd((ULONGLONG)v497, 4uLL, &v1782);
                                  v1682 = v499;
                                  v100 = v499;
                                  if ( v499 < 0 )
                                  {
                                    v1682 = v499;
                                    goto LABEL_624;
                                  }
                                  v500 = (int *)v1782;
                                  if ( !v1447 )
                                  {
                                    v500 = 0LL;
                                  }
                                  v1782 = (ULONGLONG)v500;
                                  if ( v1447 == 4 )
                                  {
                                    v106 = *v500;
                                    if ( (LPVOID)v1654 == lpMemo )
                                    {
                                      v1688 = v1629;
                                      if ( v1604 <= 4 && v1572 <= 4 )
                                      {
                                        memcpy_0(v1757, (const void *)v1766[0], v1572);
                                        v107 = Srck;
                                        if ( v1461 )
                                        {
                                          v100 = v1461;
                                          v1682 = v1461;
                                        }
                                        goto LABEL_107;
                                      }
                                      v100 = -2147024774;
                                      v1682 = -2147024774;
                                      goto LABEL_625;
                                    }
                                    v100 = -1073425151;
                                    goto LABEL_623;
                                  }
                                  goto LABEL_620;
                                }
LABEL_591:
                                v100 = -1073741811;
LABEL_623:
                                v1682 = v100;
                                goto LABEL_624;
                              }
                            }
LABEL_620:
                            v100 = -1073741789;
                            goto LABEL_623;
                          }
LABEL_568:
                          v106 = v97;
                          goto LABEL_375;
                        }
                        v1405 = 0;
                        v217 = 0LL;
                        if ( v1540 )
                        {
                          do
                          {
                            v216 ^= v1669[v217++];
                          }
                          while ( v217 < v1540 );
                          v1405 = v216;
                        }
                        v218 = v215;
                        v1683 = 0;
                        v219 = 0;
                        v1599 = 0;
                        v1877 = 0xC81ECB17B1B54A58uLL;
                        v220 = -1;
                        v1457 = v218;
                        v221 = v1669;
                        v222 = v1540 & 7;
                        if ( (v1540 & 7) != 0 )
                        {
                          v1600 = 0;
                          v223 = 0;
                          v1684 = 0;
                          v224 = 0;
                          v225 = 56;
                          while ( 1 )
                          {
                            v226 = *v221++;
                            if ( v224 >= 4 )
                            {
                              v227 = v1600;
                              v223 |= v226 << v225;
                            }
                            else
                            {
                              v227 = (v226 << (v225 - 32)) | v1600;
                              v1600 = v227;
                            }
                            v225 -= 8;
                            v228 = v1684 + 1;
                            v1684 = v228;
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
                          v1566 = 0;
                          v216 = v1405;
                          do
                          {
                            v1599 = v227;
                            *(_QWORD *)v1624 = v1457 + 1;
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
                            *v1457 = v234;
                            v233 = v1566 + 1;
                            ++v1457;
                            v1566 = v233;
                          }
                          while ( v233 < v222 );
                          v218 = *(char **)v1624;
                          v1683 = v230;
                          v1 = (int *)v1931[0];
                          lpModuleNamea = v213;
                          *(_QWORD *)v1553 = v102;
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
                          v218 = *(char **)v1624;
                        }
LABEL_288:
                        v235 = (char *)v1540;
                        if ( (unsigned __int64)v1540 >> 3 )
                        {
                          v236 = v218 + 7;
                          v237 = v1599;
                          v238 = v1683;
                          v239 = (unsigned __int64)v1540 >> 3;
                          v240 = WORD2(v1877);
                          v1541 = WORD1(v1877);
                          v241 = v221 + 2;
                          v1625 = HIWORD(v1877);
                          v242 = HIDWORD(v1877) ^ 0xB1B54A58;
                          do
                          {
                            v243 = v241[1] | ((*v241 | ((*(v241 - 1) | (*(v241 - 2) << 8)) << 8)) << 8);
                            v244 = v241[5] | ((v241[4] | ((v241[3] | (v241[2] << 8)) << 8)) << 8);
                            v245 = v244 ^ v220;
                            v246 = v243 ^ HIDWORD(v1877) ^ (v245 - 19032) ^ v219;
                            v247 = (__ROR4__(v246, 7) + WORD1(v1877) * __ROR4__(HIDWORD(v1877) ^ v246, 15)) ^ v245;
                            v248 = (v240 * __ROR4__(v247 - 1313519016, 9) - __ROR4__(v247, 10)) ^ v246;
                            v249 = (__ROR4__(v248, 27) + HIWORD(v1877) * __ROR4__(v240 ^ v248, 28)) ^ v247;
                            v250 = (HIDWORD(v1877) - (v249 ^ 0xB1B54A58)) ^ v248;
                            v251 = (WORD1(v1877) * (v250 - 19032) - (v250 >> 6)) ^ v249;
                            v252 = (19032 * (v240 ^ __ROR4__(v251, 15))) ^ v250;
                            v253 = (v240 * (HIWORD(v1877) + __ROR4__(~v252, 3))) ^ v251;
                            v254 = (v253 - 19032 - HIDWORD(v1877)) ^ v252;
                            v255 = (v1541 * (v1625 ^ v254)) ^ __ROR4__(v254, 10) ^ v253;
                            v256 = __ROR4__(v255, 3) ^ (v240 * __ROR4__(v255 ^ 0x4A58, 26)) ^ v254;
                            v257 = (19032 * (__ROR4__(v256, 15) - HIWORD(v1877))) ^ v255;
                            v258 = (v257 >> 15) ^ (19032 * ((8 * (v257 - v240)) | ((v257 - v240) >> 29))) ^ (v257 >> 1) ^ (19032 * (HIWORD(v1877) ^ v257)) ^ v256;
                            v259 = (WORD1(v1877) * (v258 - v240) - (v258 >> 13)) ^ v257;
                            v260 = __ROR4__(v259, 11) ^ (v240 * __ROR4__(-1313519016 - v259, 9)) ^ v258;
                            v261 = (v260 + 1313519016 - HIWORD(v1877)) ^ v259;
                            v262 = (19032 * (v1541 ^ v261) - __ROR4__(v261, 7)) ^ v260;
                            v263 = (WORD1(v1877) * __ROR4__(HIWORD(v1877) ^ v262, 28) - __ROR4__(v262, 16)) ^ v261;
                            v264 = (__ROR4__(v263, 4) + v240 * __ROR4__(-1313519016 - v263, 10)) ^ v262;
                            v265 = __ROR4__(v264, 9) ^ (HIWORD(v1877) * __ROR4__(v264 + 1313519016, 4)) ^ v263;
                            v266 = (19032 * __ROR4__(HIDWORD(v1877) ^ v265, 24) - __ROR4__(v265, 30)) ^ v264;
                            v267 = (WORD1(v1877) * __ROR4__(HIDWORD(v1877) - v266, 11) - __ROR4__(v266, 12)) ^ v265;
                            v268 = (v267 >> 8) ^ (v240 * (WORD1(v1877) ^ v267)) ^ v266;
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
                          v216 = v1405;
                          v1 = (int *)v1931[0];
                          v97 = v1635;
                          v102 = *(_QWORD **)v1553;
                          v213 = lpModuleNamea;
                          v235 = v1664;
                        }
                        *(_QWORD *)&v235[(_QWORD)Src] = v216;
                        v270 = GetProcessHeap();
                        v271 = (UINT *)HeapAlloc(v270, 8u, 0x30uLL);
                        v272 = 0LL;
                        if ( v271 )
                        {
                          v272 = v271;
                        }
                        v1665 = v272;
                        v273 = v271 == 0LL ? 0xC0000017 : 0;
                        if ( v271 )
                        {
                          *v272 = dwBytes;
                          v274 = GetProcessHeap();
                          v275 = HeapAlloc(v274, 8u, dwBytes);
                          if ( v275
                            && (*((_QWORD *)v1665 + 1) = v275,
                                memcpy_0(v275, Src, dwBytes),
                                v1665[4] = 160,
                                v276 = GetProcessHeap(),
                                (v277 = HeapAlloc(v276, 8u, 0xA0uLL)) != 0LL) )
                          {
                            *((_QWORD *)v1665 + 3) = v277;
                            v284 = (_OWORD *)*((_QWORD *)v1665 + 3);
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
                            v1665[8] = 8;
                            v285 = GetProcessHeap();
                            v286 = HeapAlloc(v285, 8u, 8uLL);
                            if ( v286 )
                            {
                              *((_QWORD *)v1665 + 5) = v286;
                              v273 = 0;
                              **((_QWORD **)v1665 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                              v283 = v1665;
                              goto LABEL_310;
                            }
                            v273 = -1073741801;
                          }
                          else
                          {
                            v273 = -1073741801;
                          }
                        }
                        v278 = v1665;
                        if ( v1665 )
                        {
                          lpMemc = (void *)*((_QWORD *)v1665 + 1);
                          if ( lpMemc )
                          {
                            v279 = GetProcessHeap();
                            HeapFree(v279, 0, lpMemc);
                            v278 = v1665;
                            *((_QWORD *)v1665 + 1) = 0LL;
                          }
                          lpMemd = (void *)*((_QWORD *)v278 + 3);
                          if ( lpMemd )
                          {
                            v280 = GetProcessHeap();
                            HeapFree(v280, 0, lpMemd);
                            v278 = v1665;
                            *((_QWORD *)v1665 + 3) = 0LL;
                          }
                          lpMeme = (void *)*((_QWORD *)v278 + 5);
                          if ( lpMeme )
                          {
                            v281 = GetProcessHeap();
                            HeapFree(v281, 0, lpMeme);
                            *((_QWORD *)v1665 + 5) = 0LL;
                          }
                          v282 = GetProcessHeap();
                          HeapFree(v282, 0, v1665);
                        }
                        v283 = 0LL;
LABEL_310:
                        lpModuleNamea = v213;
                        v1675 = v283;
                        v287 = GetProcessHeap();
                        HeapFree(v287, 0, Src);
                        v100 = v273 | 0x10000000;
                        v1682 = v100;
                        Srca = v213;
                        if ( v100 >= 0 )
                        {
                          v288 = *v1675;
                          v1720 = 0;
                          v1721 = 4;
                          v290 = RtlUIntAdd(4u, v288, &v1721);
                          if ( v290 >= 0 )
                          {
                            v290 = RtlUIntAdd(v1721, v289, &v1721);
                            if ( v290 >= 0 )
                            {
                              v290 = RtlUIntAdd(v1721, *(_DWORD *)(v291 + 16), &v1721);
                              if ( v290 >= 0 )
                              {
                                v290 = RtlUIntAdd(v1721, 4u, &v1721);
                                if ( v290 >= 0 )
                                {
                                  v290 = RtlUIntAdd(v1721, *(_DWORD *)(v292 + 32), &v1721);
                                  if ( v290 >= 0 )
                                  {
                                    v1720 = v1721;
                                    v293 = v1721;
                                    v294 = GetProcessHeap();
                                    v295 = HeapAlloc(v294, 8u, v293);
                                    if ( !v295 )
                                    {
                                      v100 = -805306345;
                                      goto LABEL_331;
                                    }
                                    v1767 = (ULONGLONG)v295;
                                    *v295 = *v1675;
                                    v290 = RtlULongLongAdd((ULONGLONG)v295, 4uLL, &v1767);
                                    if ( v290 < 0 )
                                    {
                                      goto LABEL_324;
                                    }
                                    memcpy_0((void *)v1767, v296[1], *(unsigned int *)v296);
                                    v290 = RtlULongLongAdd(v1767, *v1675, &v1767);
                                    if ( v290 < 0 )
                                    {
                                      goto LABEL_324;
                                    }
                                    v298 = v1767;
                                    *(_DWORD *)v1767 = *(_DWORD *)(v297 + 16);
                                    v290 = RtlULongLongAdd(v298, 4uLL, &v1767);
                                    if ( v290 < 0
                                      || (memcpy_0(
                                            (void *)v1767,
                                            *(const void **)(v299 + 24),
                                            *(unsigned int *)(v299 + 16)),
                                          v290 = RtlULongLongAdd(v1767, v1675[4], &v1767),
                                          v290 < 0)
                                      || (v301 = v1767,
                                          *(_DWORD *)v1767 = *(_DWORD *)(v300 + 32),
                                          v290 = RtlULongLongAdd(v301, 4uLL, &v1767),
                                          v290 < 0)
                                      || (memcpy_0(
                                            (void *)v1767,
                                            *(const void **)(v302 + 40),
                                            *(unsigned int *)(v302 + 32)),
                                          v290 = RtlULongLongAdd(v1767, v1675[8], &v1767),
                                          v290 < 0) )
                                    {
LABEL_324:
                                      v303 = GetProcessHeap();
                                      HeapFree(v303, 0, v295);
                                    }
                                    else
                                    {
                                      uAddenda = v1720;
                                      v1612 = v295;
                                    }
                                    v213 = Srca;
                                  }
                                }
                              }
                            }
                          }
                          v100 = v290 | 0x10000000;
                          v1682 = v100;
                          if ( v100 < 0 )
                          {
                            goto LABEL_346;
                          }
                          v1722 = 8;
                          v304 = RtlUIntAdd(8u, v1487, &v1722);
                          v100 = v306 | v304;
                          v1682 = v306 | v304;
                          if ( (v306 | v304) < 0 )
                          {
                            goto LABEL_346;
                          }
                          v1723 = 0;
                          v307 = (v1722 + 7) & 0xFFFFFFF8;
                          if ( v307 < v1722 )
                          {
                            v100 = -1073741675;
LABEL_331:
                            v1682 = v100;
                            goto LABEL_346;
                          }
                          v1723 = (v1722 + 7) & 0xFFFFFFF8;
                          v1612 = v305;
                          lpModuleNamea = v213;
                          v100 = RtlUIntAdd(v307, 8u, &v1723);
                          v1682 = v100;
                          if ( v100 < 0 )
                          {
LABEL_336:
                            v312 = v310;
                            goto LABEL_347;
                          }
                          v311 = v310;
                          v1675 = v308;
                          lpModuleNamea = v213;
                          v1612 = v309;
                          if ( !*(_QWORD *)&v1814[2]
                            || (v1675 = v308, lpModuleNamea = v213, v1612 = v309, v1814[0] <= 1) )
                          {
                            v100 = -1073741811;
                            v1682 = -1073741811;
                            goto LABEL_336;
                          }
                          v313 = *(UINT **)&v1814[2];
                          v314 = 0;
                          v1768 = *(_QWORD *)&v1814[2];
                          *(_QWORD *)v1555 = v102;
                          v1669 = v311;
                          while ( !v314 )
                          {
                            v1682 = RtlULongLongAdd((ULONGLONG)v313, 4uLL, &v1768);
                            v100 = v1682;
                            if ( v1682 < 0 )
                            {
                              goto LABEL_346;
                            }
                            v1682 = RtlULongLongAdd(v1768, v315, &v1768);
                            v100 = v1682;
                            if ( v1682 < 0 )
                            {
                              goto LABEL_346;
                            }
                            v313 = (UINT *)v1768;
                            v314 = v316 + 1;
                          }
                          v317 = *v313;
                          v1682 = RtlULongLongAdd((ULONGLONG)v313, 4uLL, &v1768);
                          v100 = v1682;
                          if ( v1682 < 0 )
                          {
                            goto LABEL_346;
                          }
                          v1612 = v318;
                          if ( !*(_QWORD *)&v1814[2] || (v1612 = v318, v1814[0] <= 2) )
                          {
                            v100 = -1073741811;
LABEL_345:
                            v1682 = v100;
                            goto LABEL_346;
                          }
                          v331 = *(_QWORD *)&v1814[2];
                          v332 = 0;
                          v1769 = *(_QWORD *)&v1814[2];
                          while ( v332 < 2 )
                          {
                            v100 = RtlULongLongAdd(v331, 4uLL, &v1769);
                            v1682 = v100;
                            if ( v100 < 0 )
                            {
                              goto LABEL_346;
                            }
                            v1682 = RtlULongLongAdd(v1769, v333, &v1769);
                            v100 = v1682;
                            if ( v1682 < 0 )
                            {
                              goto LABEL_346;
                            }
                            v331 = v1769;
                            v332 = v334 + 1;
                          }
                          v1682 = RtlULongLongAdd(v331, 4uLL, &v1769);
                          v100 = v1682;
                          if ( v1682 < 0 )
                          {
                            goto LABEL_346;
                          }
                          v1612 = v335;
                          v1724 = 4;
                          v1682 = RtlUIntAdd(4u, v1723, &v1724);
                          v100 = v1682;
                          if ( v1682 < 0 )
                          {
                            goto LABEL_389;
                          }
                          v1682 = RtlUIntAdd(v1724, v336, &v1724);
                          v100 = v1682;
                          if ( v1682 < 0
                            || (v1682 = RtlUIntAdd(v1724, v317, &v1724), v100 = v1682, v1682 < 0)
                            || (v1682 = RtlUIntAdd(v1724, 4u, &v1724), v100 = v1682, v1682 < 0)
                            || (v1682 = RtlUIntAdd(v1724, v338, &v1724), v100 = v1682, v1682 < 0) )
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
                            v339 = v1724;
                          }
                          v1612 = v337;
                          if ( v339 > 0x400000 )
                          {
                            v100 = -2147418113;
                            goto LABEL_345;
                          }
                          v1446 = v339;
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
                          v1682 = v100;
                          if ( !v342 )
                          {
                            goto LABEL_346;
                          }
                          phModule = 0LL;
                          v1829 = 0LL;
                          v1830 = 0LL;
                          if ( !v1612 || !v343 )
                          {
                            v100 = -2147024809;
                            goto LABEL_345;
                          }
                          v344 = v1446;
                          *(_QWORD *)&v1829 = v1612;
                          LODWORD(v1830) = uAddenda;
                          *((_QWORD *)&v1829 + 1) = v343;
                          *(_QWORD *)((char *)&v1830 + 4) = v1446;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                            && (v346 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v347 = v346(134LL, &v1829);
                            v100 = v347 | 0x10000000;
                            v1682 = v347 | 0x10000000;
                            if ( v347 >= 0 )
                            {
                              v344 = DWORD1(v1830);
                              goto LABEL_412;
                            }
                          }
                          else
                          {
                            v100 = GetLastError();
                            v1682 = v100;
                            v345 = v100 < 0;
                            if ( v100 > 0 )
                            {
                              v100 = (unsigned __int16)v100 | 0x80070000;
                              v1682 = v100;
                              v345 = v100 < 0;
                            }
                            if ( !v345 )
                            {
                              v100 = -2147467259;
                              v1682 = -2147467259;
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
                          v1725 = 0;
                          v1771 = (ULONGLONG)ullAddend;
                          if ( v344 < 4 )
                          {
LABEL_413:
                            v100 = -805306306;
                            goto LABEL_345;
                          }
                          v1458 = *ullAddend;
                          v348 = RtlULongLongAdd((ULONGLONG)ullAddend, 4uLL, &v1771);
                          v350 = 0LL;
                          v351 = v348;
                          if ( v348 >= 0 )
                          {
                            v351 = RtlUIntAdd(0, 4u, &v1725);
                            if ( v351 < 0 )
                            {
                              v375 = v352;
                              goto LABEL_476;
                            }
                            if ( v344 - v1725 < (unsigned int)v353 )
                            {
                              goto LABEL_413;
                            }
                            Srcb = (void *)v1771;
                            dwBytesa = v353;
                            v351 = RtlULongLongAdd(v1771, (unsigned int)v353, &v1771);
                            if ( v351 >= 0 )
                            {
                              v351 = RtlUIntAdd(v1725, v354, &v1725);
                              if ( v351 >= 0 )
                              {
                                v355 = (unsigned int)((_DWORD)v350 + 4);
                                if ( v344 - v1725 < (unsigned int)v355 )
                                {
                                  goto LABEL_413;
                                }
                                v1626 = *(_DWORD *)v1771;
                                v351 = RtlULongLongAdd(v1771, v355, &v1771);
                                if ( v351 >= 0 )
                                {
                                  v351 = RtlUIntAdd(v1725, (_DWORD)v350 + 4, &v1725);
                                  if ( v351 >= 0 )
                                  {
                                    if ( v344 - v1725 < (unsigned int)v356 )
                                    {
                                      goto LABEL_413;
                                    }
                                    v1666 = (const void *)v1771;
                                    Size = v356;
                                    v351 = RtlULongLongAdd(v1771, (unsigned int)v356, &v1771);
                                    if ( v351 >= 0 )
                                    {
                                      v351 = RtlUIntAdd(v1725, v357, &v1725);
                                      if ( v351 >= 0 )
                                      {
                                        v358 = (unsigned int)((_DWORD)v350 + 4);
                                        if ( v344 - v1725 < (unsigned int)v358 )
                                        {
                                          goto LABEL_413;
                                        }
                                        v1567 = *(_DWORD *)v1771;
                                        v351 = RtlULongLongAdd(v1771, v358, &v1771);
                                        if ( v351 >= 0 )
                                        {
                                          v351 = RtlUIntAdd(v1725, 4u, &v1725);
                                          if ( v351 < 0 )
                                          {
                                            goto LABEL_473;
                                          }
                                          if ( v344 - v1725 < v359 )
                                          {
                                            goto LABEL_413;
                                          }
                                          v351 = RtlUIntAdd(v1725, v359, &v1725);
                                          if ( v351 < 0 )
                                          {
LABEL_473:
                                            v368 = lpModuleNamea;
                                            v375 = 0LL;
                                            LODWORD(v350) = 0;
                                            goto LABEL_479;
                                          }
                                          if ( v344 != v1725 )
                                          {
                                            v100 = -805306306;
                                            goto LABEL_331;
                                          }
                                          if ( (unsigned int)(v362 + v360 + v361) + 12LL != v344 )
                                          {
                                            goto LABEL_413;
                                          }
                                          v363 = GetProcessHeap();
                                          v364 = HeapAlloc(v363, 8u, 0x30uLL);
                                          v365 = 0LL;
                                          if ( v364 )
                                          {
                                            v365 = v364;
                                          }
                                          v1639 = v365;
                                          v349 = 0LL;
                                          if ( !v364 )
                                          {
                                            v349 = 0LL;
                                          }
                                          v351 = v364 == 0LL ? 0xC0000017 : 0;
                                          if ( !v364 )
                                          {
                                            goto LABEL_441;
                                          }
                                          if ( Srcb )
                                          {
                                            *(_DWORD *)v365 = v1458;
                                            v366 = GetProcessHeap();
                                            v367 = HeapAlloc(v366, 8u, dwBytesa);
                                            if ( !v367 )
                                            {
                                              v351 = STATUS_NO_MEMORY;
LABEL_441:
                                              v368 = lpModuleNamea;
LABEL_442:
                                              v369 = v1639;
                                              if ( v1639 )
                                              {
                                                Srcc = (void *)v1639[1];
                                                if ( Srcc )
                                                {
                                                  v370 = GetProcessHeap();
                                                  HeapFree(v370, 0, Srcc);
                                                  v369 = v1639;
                                                  v1639[1] = 0LL;
                                                }
                                                Srcd = (void *)v369[3];
                                                if ( Srcd )
                                                {
                                                  v371 = GetProcessHeap();
                                                  HeapFree(v371, 0, Srcd);
                                                  v369 = v1639;
                                                  v1639[3] = 0LL;
                                                }
                                                Srce = (void *)v369[5];
                                                if ( Srce )
                                                {
                                                  v372 = GetProcessHeap();
                                                  HeapFree(v372, 0, Srce);
                                                  v1639[5] = 0LL;
                                                }
                                                v373 = GetProcessHeap();
                                                HeapFree(v373, 0, v1639);
                                              }
                                              v374 = 0LL;
                                              goto LABEL_451;
                                            }
                                            v1639[1] = v367;
                                            v351 = 0;
                                            memcpy_0(v367, Srcb, dwBytesa);
                                            v368 = lpModuleNamea;
                                            v365 = v1639;
                                            *(_QWORD *)v1555 = v102;
                                          }
                                          else
                                          {
                                            v368 = lpModuleNamea;
                                            *(_DWORD *)v365 = 0;
                                            v365[1] = 0LL;
                                          }
                                          if ( v1666 )
                                          {
                                            *((_DWORD *)v365 + 4) = v1626;
                                            v376 = GetProcessHeap();
                                            v377 = HeapAlloc(v376, 8u, Size);
                                            if ( !v377 )
                                            {
LABEL_461:
                                              v351 = STATUS_NO_MEMORY;
                                              goto LABEL_442;
                                            }
                                            v1639[3] = v377;
                                            v351 = 0;
                                            memcpy_0(v377, v1666, Size);
                                            v365 = v1639;
                                            *(_QWORD *)v1555 = v102;
                                            lpModuleNamea = v368;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v365 + 4) = 0;
                                            v365[3] = 0LL;
                                          }
                                          if ( v1771 )
                                          {
                                            *((_DWORD *)v365 + 8) = v1567;
                                            v378 = GetProcessHeap();
                                            v379 = HeapAlloc(v378, 8u, v1567);
                                            if ( !v379 )
                                            {
                                              goto LABEL_461;
                                            }
                                            v1639[5] = v379;
                                            v351 = 0;
                                            memcpy_0(v379, (const void *)v1771, v1567);
                                            v365 = v1639;
                                            *(_QWORD *)v1555 = v102;
                                            lpModuleNamea = v368;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v365 + 8) = 0;
                                            v365[5] = 0LL;
                                          }
                                          v374 = (unsigned int *)v365;
                                          lpMeml = (unsigned int *)v365;
LABEL_451:
                                          LODWORD(v350) = 0;
                                          if ( v351 >= 0 )
                                          {
                                            v375 = v374;
                                            v1638 = v374;
                                            goto LABEL_479;
                                          }
                                          v1638 = 0LL;
                                          v375 = 0LL;
                                          if ( !v374 )
                                          {
LABEL_479:
                                            v100 = v351 | 0x10000000;
                                            v1682 = v100;
                                            if ( v100 < 0 )
                                            {
                                              goto LABEL_346;
                                            }
                                            if ( !v375
                                              || (lpMemm = (unsigned __int8 *)*((_QWORD *)v375 + 1)) == 0LL
                                              || *v375 == (_DWORD)v350 )
                                            {
                                              v100 = -805306355;
                                              goto LABEL_345;
                                            }
                                            v384 = *v375 - 8LL;
                                            Srci = v384;
                                            v385 = WlSecureDesktop_midl_user_allocate(v384, v349);
                                            dwBytesb = (SIZE_T)v385;
                                            v386 = v385;
                                            if ( !v385 )
                                            {
LABEL_511:
                                              v1493 = 0LL;
                                              v100 = -805306367;
                                              goto LABEL_345;
                                            }
                                            v387 = lpMemm;
                                            v388 = v384 & 7;
                                            v1874 = 0x7F1137FAB69605ELL;
                                            v389 = 0;
                                            Sizea = v385;
                                            v1627 = 0;
                                            if ( (v384 & 7) != 0 )
                                            {
                                              v1459 = 0;
                                              v1568 = 0;
                                              v390 = v1675;
                                              v391 = 56;
                                              v392 = lpMemm;
                                              for ( k = 56; ; v391 = k )
                                              {
                                                v393 = *v392++;
                                                if ( v1568 >= 4 )
                                                {
                                                  v1459 |= v393 << v391;
                                                  v394 = v1627;
                                                }
                                                else
                                                {
                                                  v394 = (v393 << (v391 - 32)) | v1627;
                                                  v1627 = v394;
                                                }
                                                k -= 8;
                                                if ( (int)++v1568 >= (int)v388 )
                                                {
                                                  break;
                                                }
                                              }
                                              v395 = v394 ^ 0x92F65A5;
                                              v396 = v394 ^ 0x92F65A5;
                                              v1569 = 0;
                                              v397 = v1459 ^ 0x699A899C;
                                              v398 = Sizea;
                                              do
                                              {
                                                v1675 = v390;
                                                v1602 = v398 + 1;
                                                if ( v1569 >= 4 )
                                                {
                                                  v397 = (v397 << 8) | HIBYTE(v397);
                                                  v399 = v397;
                                                }
                                                else
                                                {
                                                  v396 = (v396 << 8) | HIBYTE(v396);
                                                  v399 = v396;
                                                }
                                                *Sizea = v399;
                                                v398 = v1602;
                                                ++v1569;
                                                Sizea = v1602;
                                              }
                                              while ( v1569 < (int)v388 );
                                              v1 = (int *)v1931[0];
                                              v385 = v1602;
                                              v97 = v1635;
                                              v389 = 0;
                                              v386 = (_DWORD *)dwBytesb;
                                              lpModuleNamea = v368;
                                              *(_QWORD *)v1555 = v102;
                                              if ( v388 <= 4 )
                                              {
                                                v400 = 0;
                                                if ( v388 < 4 )
                                                {
                                                  v395 = v395 >> (8 * (4 - v388)) << (8 * (4 - v388));
                                                }
                                              }
                                              else
                                              {
                                                v400 = (v1459 ^ 0x699A899Cu) >> (8 * (8 - v388)) << (8 * (8 - v388));
                                              }
                                              v387 = v392;
                                            }
                                            else
                                            {
                                              v1459 = -1;
                                              v400 = 0;
                                              v395 = 0;
                                            }
                                            if ( Srci >> 3 )
                                            {
                                              v401 = HIDWORD(v1874);
                                              v402 = WORD1(v1874);
                                              v403 = v1627;
                                              v404 = HIDWORD(v1874) ^ 0xAB69605E;
                                              v405 = Srci >> 3;
                                              v406 = v387 + 2;
                                              v407 = WORD2(v1874);
                                              v408 = v1459;
                                              v1570 = WORD2(v1874);
                                              Sizeb = (SIZE_T)v385 + 7;
                                              do
                                              {
                                                v409 = v406[1] | ((*v406 | ((*(v406 - 1) | (*(v406 - 2) << 8)) << 8)) << 8);
                                                v410 = v409 ^ v395;
                                                v411 = v406[5] | ((v406[4] | ((v406[3] | (v406[2] << 8)) << 8)) << 8);
                                                v412 = v401 ^ v410 ^ v411 ^ v400 ^ 0xAB69605E;
                                                v413 = (__ROR4__(v412, 22) + v407 * __ROR4__(v412 + 1419157410, 27)) ^ v410;
                                                v414 = (v402 * __ROR4__(v401 + v413, 9) - __ROR4__(v413, 30)) ^ v412;
                                                v415 = (24670 * (v414 - v407) - (v414 >> 13)) ^ v413;
                                                v416 = (HIWORD(v1874) * __ROR4__(v415 ^ v402, 26) - __ROR4__(v415, 30)) ^ v414;
                                                v417 = (v401 - (v416 ^ 0xAB69605E)) ^ v415;
                                                v418 = (v402 * (v417 ^ v407)) ^ __ROR4__(v417, 6) ^ v416;
                                                v419 = (__ROR4__(v418, 30) + 24670 * __ROR4__(v401 + v418, 15)) ^ v417;
                                                v420 = (HIWORD(v1874) * __ROR4__(v419 + 1419157410, 14)
                                                      - __ROR4__(v419, 24)) ^ v418;
                                                v421 = __ROR4__(v420, 10) ^ (v407 * __ROR4__(v420 ^ 0xAB69605E, 12)) ^ v419;
                                                v422 = (v421 >> 10) ^ (v402 * (v421 ^ HIWORD(v1874))) ^ v420;
                                                v423 = (HIWORD(v1874) * (__ROR4__(~v422, 5) + 24670)) ^ v421;
                                                v424 = (v423 - HIWORD(v1874)) ^ 0xAB69605E ^ v422;
                                                v425 = ((v424 >> 2) + v407 * __ROR4__(v424 ^ HIWORD(v1874), 30)) ^ v423;
                                                v426 = (__ROR4__(v425, 25) + v402 * __ROR4__(v425 - v401, 6)) ^ v424;
                                                v427 = (24670 * (v426 ^ v407) + __ROR4__(v426, 9)) ^ v425;
                                                v428 = (__ROR4__(v427, 25) + HIWORD(v1874) * __ROR4__(v427 ^ v402, 27)) ^ v426;
                                                v429 = v404 ^ v427 ^ v428;
                                                v430 = (v407 * (__ROR4__(v429, 3) - WORD1(v1874))) ^ v428;
                                                v431 = (24670 * __ROR4__(v430 - v401, 1) - __ROR4__(v430, 6)) ^ v429;
                                                v432 = (__ROR4__(v431, 18)
                                                      + HIWORD(v1874) * __ROR4__(v431 - 1419157410, 29)) ^ v430;
                                                v433 = (v407 * __ROR4__(v432 - 1419157410, 17) - __ROR4__(v432, 14)) ^ v431;
                                                v434 = (v433 >> 3) ^ (WORD1(v1874) * (v433 ^ 0x605E)) ^ v432;
                                                v435 = v434 ^ v401;
                                                v436 = __ROR4__(v434, 30);
                                                v400 = v408 ^ v434;
                                                v437 = (_BYTE *)Sizeb;
                                                Sizeb += 8LL;
                                                v395 = v403 ^ v433 ^ v436 ^ (24670 * __ROR4__(v435, 28));
                                                *(v437 - 4) = v395;
                                                *v437 = v400;
                                                v403 = v409;
                                                *(v437 - 5) = BYTE1(v395);
                                                *(v437 - 1) = BYTE1(v400);
                                                v406 += 8;
                                                *(v437 - 6) = (unsigned __int16)(v395 >> 8) >> 8;
                                                v402 = WORD1(v1874);
                                                *(v437 - 2) = (unsigned __int16)(v400 >> 8) >> 8;
                                                *(v437 - 7) = __ROR4__(
                                                                (((v395 >> 8) | (v395 << 24)) >> 8) | (((v395 >> 8) | (v395 << 24)) << 24),
                                                                8);
                                                v407 = v1570;
                                                *(v437 - 3) = __ROR4__(
                                                                (((v400 >> 8) | (v400 << 24)) >> 8) | (((v400 >> 8) | (v400 << 24)) << 24),
                                                                8);
                                                v408 = v411;
                                                --v405;
                                              }
                                              while ( v405 );
                                              v389 = 0;
                                              v1 = (int *)v1931[0];
                                              v97 = v1635;
                                              v102 = *(_QWORD **)v1555;
                                              v386 = (_DWORD *)dwBytesb;
                                            }
                                            for ( m = 0LL; m < Srci; ++m )
                                            {
                                              v389 ^= *((_BYTE *)v386 + m);
                                            }
                                            v439 = lpModuleNamea;
                                            v440 = v1638;
                                            v1603 = v1675;
                                            if ( v389 != *(_QWORD *)&lpMemm[Srci] )
                                            {
                                              MemoryFree(v386);
                                              goto LABEL_511;
                                            }
                                            v1773 = (ULONGLONG)v386;
                                            v1726 = 0;
                                            if ( (unsigned int)Srci >= 4 )
                                            {
                                              v1460 = *v386;
                                              v441 = RtlULongLongAdd((ULONGLONG)v386, 4uLL, &v1773);
                                              v312 = v1669;
                                              v1493 = v442;
                                              v1638 = v443;
                                              if ( v441 < 0 )
                                              {
                                                goto LABEL_552;
                                              }
                                              v444 = RtlUIntAdd(0, 4u, &v1726);
                                              v446 = lpModuleNamea;
                                              v441 = v444;
                                              v1493 = v386;
                                              v1638 = v440;
                                              v1675 = v445;
                                              if ( v444 < 0 )
                                              {
                                                goto LABEL_552;
                                              }
                                              if ( (unsigned int)Srci - v1726 < 4 )
                                              {
                                                v1675 = v445;
LABEL_517:
                                                lpModuleNamea = v446;
LABEL_550:
                                                v1638 = v440;
                                                v1493 = v386;
LABEL_551:
                                                v441 = STATUS_DATA_ERROR;
                                                goto LABEL_552;
                                              }
                                              v1628 = *(_DWORD *)v1773;
                                              v441 = RtlULongLongAdd(v1773, 4uLL, &v1773);
                                              v312 = v1669;
                                              v1493 = v447;
                                              v1638 = v448;
                                              v1675 = v449;
                                              if ( v441 < 0 )
                                              {
                                                goto LABEL_552;
                                              }
                                              v450 = RtlUIntAdd(v1726, 4u, &v1726);
                                              v446 = lpModuleNamea;
                                              v441 = v450;
                                              v1493 = v386;
                                              v1638 = v440;
                                              v1675 = v451;
                                              if ( v450 < 0 )
                                              {
                                                goto LABEL_552;
                                              }
                                              if ( (unsigned int)Srci - v1726 < v1628 )
                                              {
                                                v1675 = v1603;
                                                goto LABEL_517;
                                              }
                                              v441 = RtlUIntAdd(v1726, v1628, &v1726);
                                              v312 = v1669;
                                              v1493 = v386;
                                              v1638 = v440;
                                              v1675 = v1603;
                                              if ( v441 < 0 )
                                              {
                                                goto LABEL_552;
                                              }
                                              if ( (unsigned __int64)v386 + (unsigned int)Srci >= v452 + v1773
                                                && (unsigned __int64)v386 + (unsigned int)Srci - v1773 - v452 < 8 )
                                              {
                                                v441 = 0;
                                                v312 = v1669;
                                                lpMemn = 0LL;
                                                v1774 = 0LL;
                                                v1775 = 0LL;
                                                v1776 = 0LL;
                                                v1571 = 0;
                                                v1493 = v386;
                                                v1638 = v440;
                                                v1675 = v1603;
                                                if ( !v1773 )
                                                {
                                                  goto LABEL_537;
                                                }
                                                Srcj = (void *)v1773;
                                                v441 = RtlULongLongAdd(v1773, v1628, &v1774);
                                                v1675 = v1603;
                                                v1493 = v453;
                                                v1638 = v454;
                                                if ( v441 >= 0 )
                                                {
                                                  v1675 = v1603;
                                                  v455 = v1774;
                                                  v1493 = v453;
                                                  v456 = (ULONGLONG)Srcj;
                                                  v1638 = v454;
                                                  v457 = 4LL;
                                                  while ( v456 < v455 )
                                                  {
                                                    v441 = RtlULongLongAdd(v456, v457, &v1775);
                                                    if ( v441 < 0 )
                                                    {
                                                      goto LABEL_545;
                                                    }
                                                    if ( v1775 > v459 )
                                                    {
                                                      goto LABEL_535;
                                                    }
                                                    v1727 = 0;
                                                    v441 = RtlUIntAdd(v460, *v458, &v1727);
                                                    if ( v441 < 0 )
                                                    {
                                                      goto LABEL_552;
                                                    }
                                                    v441 = RtlULongLongAdd(v461, v1727, &v1776);
                                                    if ( v441 < 0 )
                                                    {
                                                      goto LABEL_545;
                                                    }
                                                    v456 = v1776;
                                                    if ( v1776 > v455 )
                                                    {
                                                      goto LABEL_535;
                                                    }
                                                    ++v1571;
                                                  }
                                                  if ( v456 != v455 )
                                                  {
LABEL_535:
                                                    v441 = STATUS_INVALID_PARAMETER;
                                                    goto LABEL_552;
                                                  }
LABEL_537:
                                                  v462 = v1628;
                                                  if ( v1628 )
                                                  {
                                                    v463 = GetProcessHeap();
                                                    lpMemn = HeapAlloc(v463, 8u, v1628);
                                                    v464 = lpMemn;
                                                    if ( !lpMemn )
                                                    {
                                                      v441 = STATUS_NO_MEMORY;
                                                      goto LABEL_545;
                                                    }
                                                    v462 = v1628;
                                                    v441 = 0;
                                                  }
                                                  else
                                                  {
                                                    v464 = 0LL;
                                                  }
                                                  if ( v1773 )
                                                  {
                                                    memcpy_0(v464, (const void *)v1773, v462);
                                                  }
                                                  v1815[1] = (ULONGLONG)lpMemn;
                                                  v1815[0] = __PAIR64__(v1628, v1571);
LABEL_545:
                                                  if ( v441 < 0 || v1460 == LODWORD(v1815[0]) )
                                                  {
                                                    goto LABEL_552;
                                                  }
                                                  goto LABEL_551;
                                                }
LABEL_552:
                                                v100 = v441 | 0x10000000;
                                                v1682 = v100;
LABEL_347:
                                                if ( !v312 )
                                                {
                                                  goto LABEL_349;
                                                }
                                                goto LABEL_348;
                                              }
                                              v439 = lpModuleNamea;
                                              v1675 = v1603;
                                            }
                                            lpModuleNamea = v439;
                                            v312 = v1669;
                                            goto LABEL_550;
                                          }
                                          Srcf = (void *)*((_QWORD *)v374 + 1);
                                          if ( Srcf )
                                          {
                                            v380 = GetProcessHeap();
                                            HeapFree(v380, 0, Srcf);
                                            v374 = lpMeml;
                                            *((_QWORD *)lpMeml + 1) = 0LL;
                                          }
                                          Srcg = (void *)*((_QWORD *)v374 + 3);
                                          if ( Srcg )
                                          {
                                            v381 = GetProcessHeap();
                                            HeapFree(v381, 0, Srcg);
                                            v374 = lpMeml;
                                            *((_QWORD *)lpMeml + 3) = 0LL;
                                          }
                                          Srch = (void *)*((_QWORD *)v374 + 5);
                                          if ( Srch )
                                          {
                                            v382 = GetProcessHeap();
                                            HeapFree(v382, 0, Srch);
                                            *((_QWORD *)lpMeml + 5) = 0LL;
                                          }
                                          v383 = GetProcessHeap();
                                          HeapFree(v383, 0, lpMeml);
                                          v350 = 0LL;
                                          v1638 = 0LL;
LABEL_478:
                                          v375 = v350;
                                          goto LABEL_479;
                                        }
                                        v375 = 0LL;
                                        LODWORD(v350) = 0;
LABEL_476:
                                        v368 = lpModuleNamea;
                                        goto LABEL_479;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v368 = lpModuleNamea;
                          goto LABEL_478;
                        }
LABEL_346:
                        v312 = v1669;
                        goto LABEL_347;
                      }
                      v204 = (v1719 + 7) & 0xFFFFFFF8;
                      if ( v204 < v1719 )
                      {
                        v100 = -805306219;
                        goto LABEL_142;
                      }
                      v1719 = (v1719 + 7) & 0xFFFFFFF8;
                      v205 = v204;
                      v206 = GetProcessHeap();
                      v207 = HeapAlloc(v206, 8u, v205);
                      v208 = v207;
                      if ( v207 )
                      {
                        *v207 = v1814[0];
                        v1763 = (ULONGLONG)v207;
                        v209 = RtlULongLongAdd((ULONGLONG)v207, 4uLL, &v1763);
                        v1554 = v211;
                        v203 = v209;
                        if ( v209 >= 0 )
                        {
                          v212 = v1763;
                          *(_DWORD *)v1763 = v1814[1];
                          v1554 = v208;
                          v203 = RtlULongLongAdd(v212, v210, &v1763);
                          if ( v203 >= 0 )
                          {
                            *(_QWORD *)((char *)v208 + v1719 - 8) = v1456;
                            memcpy_0((void *)v1763, *(const void **)&v1814[2], v1814[1]);
                            v202 = v1719;
                            v1540 = v1719;
                            v1669 = (unsigned __int8 *)v208;
LABEL_258:
                            v213 = lpModuleNamea;
                            *(_QWORD *)v1553 = v102;
                            goto LABEL_263;
                          }
                        }
                        v214 = GetProcessHeap();
                        HeapFree(v214, 0, v1554);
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
          v1710 = 0;
          v1682 = RtlUIntAdd(v177, v177, &v1710);
          v100 = v1682;
          if ( v1682 < 0 )
          {
            goto LABEL_568;
          }
          v100 = RtlUIntAdd(v1814[1], v1710, &v1814[1]);
          v1682 = v100;
          if ( v100 >= 0 )
          {
            v1814[0] += v180;
            goto LABEL_238;
          }
        }
        v106 = v97;
        goto LABEL_375;
      }
    }
    else
    {
      v1704 = 0;
      v1682 = RtlUIntAdd(4u, 8u, &v1704);
      v100 = v1682;
      if ( v1682 < 0 )
      {
        goto LABEL_568;
      }
      v100 = RtlUIntAdd(v1814[1], v1704, &v1814[1]);
      v1682 = v100;
      if ( v100 >= 0 )
      {
        v1814[0] += v157;
        goto LABEL_192;
      }
    }
    v106 = v97;
    goto LABEL_375;
  }
  v1682 = -1073741801;
  v106 = v97;
  v107 = 0LL;
LABEL_107:
  *(_QWORD *)v1814 = 0LL;
  lpMem = *(void **)&v1814[2];
  if ( *(_QWORD *)&v1814[2] )
  {
    v108 = GetProcessHeap();
    HeapFree(v108, 0, lpMem);
    *(_QWORD *)&v1814[2] = 0LL;
  }
  v1815[0] = 0LL;
  lpMema = (void *)v1815[1];
  if ( v1815[1] )
  {
    v109 = GetProcessHeap();
    HeapFree(v109, 0, lpMema);
    v1815[1] = 0LL;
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
    v99 = v1757;
    v101 = 0;
    goto LABEL_1605;
  }
  if ( !v106 )
  {
    goto LABEL_1603;
  }
  v1783 = 0LL;
  g_WarbirdNotificationInformation = v106;
  ModuleFileNameW = GetModuleFileNameW(&_ImageBase, Filename, 0x104u);
  if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
  {
    goto LABEL_1232;
  }
  lpMemb = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400E0CB8[0])(0LL, 0LL, 1027LL);
  if ( !lpMemb )
  {
    GetLastError();
    goto LABEL_1232;
  }
  v501 = ((__int64 (*)(void))off_1400E0C58[0])();
  v502 = g_WarbirdNotificationInformation;
  g_WarbirdPaintInitTime = v501;
  v1462 = g_WarbirdNotificationInformation;
  memset_0(&v1859, 0, 0x70uLL);
  dwBytesc = 0LL;
  memset(v1893, 0, 44);
  v1880 = 0LL;
  v1667 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v503 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_678:
    g_WarbirdSecureFunctionsRefCount = v503 + 1;
    goto LABEL_679;
  }
  v1630 = 0;
  v1573 = 0;
  v1605 = 0;
  v504 = (char *)WlSecureDesktop_midl_user_allocate(0x338uLL, 1LL);
  Sizec = (WCHAR *)v504;
  if ( !v504 )
  {
    goto LABEL_642;
  }
  v505 = v504 + 7;
  v506 = -1;
  v507 = (unsigned __int8 *)&unk_1400BA3A2;
  v508 = 103LL;
  v509 = 0;
  v510 = 0;
  do
  {
    v511 = *(v507 - 1) | (*(v507 - 2) << 8);
    v512 = v507[2] << 8;
    v513 = *v507;
    v507 += 8;
    v514 = *(v507 - 7) | ((v513 | (v511 << 8)) << 8);
    v515 = v514 ^ v112;
    v516 = *(v507 - 3) | ((*(v507 - 4) | ((*(v507 - 5) | v512) << 8)) << 8);
    v517 = v515 ^ v516 ^ v510 ^ 0xAC987321;
    v518 = (__ROR4__(v517, 22) + 4991 * __ROR4__(v517 + 1419157410, 27)) ^ v515;
    v519 = (43881 * __ROR4__(v518 + 133239679, 9) - __ROR4__(v518, 30)) ^ v517;
    v520 = (24670 * v519 - (v519 >> 13) - 123127970) ^ v518;
    v521 = (2033 * __ROR4__(v520 ^ 0xAB69, 26) - __ROR4__(v520, 30)) ^ v519;
    v522 = (133239679 - (v521 ^ 0xAB69605E)) ^ v520;
    v523 = (43881 * (v522 ^ 0x137F)) ^ __ROR4__(v522, 6) ^ v521;
    v524 = (__ROR4__(v523, 30) + 24670 * __ROR4__(v523 + 133239679, 15)) ^ v522;
    v525 = (2033 * __ROR4__(v524 + 1419157410, 14) - __ROR4__(v524, 24)) ^ v523;
    v526 = __ROR4__(v525, 10) ^ (4991 * __ROR4__(v525 ^ 0xAB69605E, 12)) ^ v524;
    v527 = (v526 >> 10) ^ (43881 * (v526 ^ 0x7F1)) ^ v525;
    v528 = (2033 * (__ROR4__(~v527, 5) + 24670)) ^ v526;
    v529 = v527 ^ (v528 - 2033) ^ 0xAB69605E;
    v530 = ((v529 >> 2) + 4991 * __ROR4__(v527 ^ (v528 - 2033) ^ 0xAB6967AF, 30)) ^ v528;
    v531 = (__ROR4__(v530, 25) + 43881 * __ROR4__(v530 - 133239679, 6)) ^ v529;
    v532 = (24670 * (v531 ^ 0x137F) + __ROR4__(v531, 9)) ^ v530;
    v533 = (__ROR4__(v532, 25) + 2033 * __ROR4__(v532 ^ 0xAB69, 27)) ^ v531;
    v534 = v532 ^ v533 ^ 0xAC987321;
    v535 = (4991 * __ROR4__(v534, 3) - 219010071) ^ v533;
    v536 = (24670 * __ROR4__(v535 - 133239679, 1) - __ROR4__(v535, 6)) ^ v534;
    v537 = (__ROR4__(v536, 18) + 2033 * __ROR4__(v536 - 1419157410, 29)) ^ v535;
    v538 = (4991 * __ROR4__(v537 - 1419157410, 17) - __ROR4__(v537, 14)) ^ v536;
    v539 = (v538 >> 3) ^ (43881 * (v538 ^ 0x605E)) ^ v537;
    v540 = 24670 * __ROR4__(v539 ^ 0x7F1137F, 28);
    v541 = __ROR4__(v539, 30);
    v510 = v506 ^ v539;
    v506 = v516;
    v112 = v509 ^ v538 ^ v541 ^ v540;
    *(v505 - 4) = v112;
    *v505 = v510;
    v505 += 8;
    v509 = v514;
    *(v505 - 13) = BYTE1(v112);
    *(v505 - 9) = BYTE1(v510);
    *(v505 - 14) = (unsigned __int16)(v112 >> 8) >> 8;
    *(v505 - 10) = (unsigned __int16)(v510 >> 8) >> 8;
    *(v505 - 15) = __ROR4__((((v112 >> 8) | (v112 << 24)) >> 8) | (((v112 >> 8) | (v112 << 24)) << 24), 8);
    *(v505 - 11) = __ROR4__((((v510 >> 8) | (v510 << 24)) >> 8) | (((v510 >> 8) | (v510 << 24)) << 24), 8);
    --v508;
  }
  while ( v508 );
  v502 = v1462;
  v112 = 0;
  v100 = v1682;
  v542 = 0LL;
  v543 = Sizec;
  v544 = 0;
  do
  {
    v544 ^= *((_BYTE *)Sizec + v542++);
  }
  while ( v542 < 0x338 );
  if ( v544 != 64LL )
  {
    MemoryFree(Sizec);
    goto LABEL_642;
  }
  *((_BYTE *)Sizec + 823) = 0;
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  while ( 1 )
  {
    if ( !*(_BYTE *)v543 )
    {
      v567 = v1573;
      goto LABEL_674;
    }
    v563 = v543;
    v564 = -1LL;
    do
    {
      ++v564;
    }
    while ( v543[v564] );
    v565 = &v543[v564];
    v566 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1605;
    if ( !GetModuleHandleExW(0, v563, (HMODULE *)v566) )
    {
      break;
    }
    v567 = 0;
    v1573 = 0;
    if ( **(_WORD **)v566 == 23117
      && (v568 = *(int *)(*(_QWORD *)v566 + 60LL), (unsigned int)v568 < 0x10000000)
      && (v569 = *(_QWORD *)v566 + v568, v569 >= *(_QWORD *)v566)
      && *(_DWORD *)v569 == 17744 )
    {
      if ( ((*(_WORD *)(v569 + 24) - 267) & 0xFEFF) == 0 )
      {
        *(_QWORD *)(v566 + 12) = *(_QWORD *)(v569 + 136);
        *((_DWORD *)v566 + 2) = *(_DWORD *)(v569 + 80);
        goto LABEL_663;
      }
      v567 = -1073741811;
    }
    else
    {
      v567 = -1073741701;
    }
    v1573 = v567;
LABEL_663:
    v570 = *(_DWORD *)(v565 + 1);
    v571 = 0;
    v1448 = v570;
    v543 = v565 + 3;
    while ( 1 )
    {
      v1542 = v571;
      if ( v571 >= v570 )
      {
        break;
      }
      v572 = (const CHAR *)v543;
      v573 = -1LL;
      do
      {
        ++v573;
      }
      while ( *((_BYTE *)v543 + v573) );
      v543 = (const WCHAR *)((char *)v543 + v573 + 1);
      if ( v567 >= 0 )
      {
        v574 = (void **)GetProcAddress(*(HMODULE *)v566, v572);
        if ( !v574 )
        {
          goto LABEL_673;
        }
        (&WARBIRD::g_FuncAddress)[v1630] = v574;
        v570 = v1448;
      }
      ++v1630;
      v571 = v1542 + 1;
    }
    ++v1605;
    v112 = 0;
  }
  v567 = -1073741702;
LABEL_673:
  v112 = 0;
LABEL_674:
  if ( Sizec )
  {
    v575 = GetProcessHeap();
    HeapFree(v575, 0, Sizec);
  }
  if ( v567 >= 0 )
  {
    v503 = g_WarbirdSecureFunctionsRefCount;
    goto LABEL_678;
  }
LABEL_642:
  v545 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  v546 = 4LL;
  do
  {
    if ( *v545 )
    {
      FreeLibrary(*v545);
    }
    v545 += 3;
    --v546;
  }
  while ( v546 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  v547 = 2LL;
  v548 = &WARBIRD::g_FuncAddress;
  v549 = off_1400B3180;
  do
  {
    v550 = *((_OWORD *)v549 + 1);
    *(_OWORD *)v548 = *(_OWORD *)v549;
    v551 = *((_OWORD *)v549 + 2);
    *((_OWORD *)v548 + 1) = v550;
    v552 = *((_OWORD *)v549 + 3);
    *((_OWORD *)v548 + 2) = v551;
    v553 = *((_OWORD *)v549 + 4);
    *((_OWORD *)v548 + 3) = v552;
    v554 = *((_OWORD *)v549 + 5);
    *((_OWORD *)v548 + 4) = v553;
    v555 = *((_OWORD *)v549 + 6);
    *((_OWORD *)v548 + 5) = v554;
    v556 = *((_OWORD *)v549 + 7);
    v549 += 16;
    *((_OWORD *)v548 + 6) = v555;
    v548 += 16;
    *((_OWORD *)v548 - 1) = v556;
    --v547;
  }
  while ( v547 );
  v557 = *((_OWORD *)v549 + 1);
  *(_OWORD *)v548 = *(_OWORD *)v549;
  v558 = *((_OWORD *)v549 + 2);
  *((_OWORD *)v548 + 1) = v557;
  v559 = *((_OWORD *)v549 + 3);
  *((_OWORD *)v548 + 2) = v558;
  v560 = *((_OWORD *)v549 + 4);
  *((_OWORD *)v548 + 3) = v559;
  v561 = *((_OWORD *)v549 + 5);
  *((_OWORD *)v548 + 4) = v560;
  v562 = *((_OWORD *)v549 + 6);
  *((_OWORD *)v548 + 5) = v561;
  *((_OWORD *)v548 + 6) = v562;
LABEL_679:
  v1631 = 0;
  v1574 = 0;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  LODWORD(v1931[0]) = 0;
  WORD2(v1931[0]) = 0;
  v1784 = 0LL;
  v1825 = 0LL;
  v1606 = 0;
  v1449 = 0;
  v1543 = 0;
  Sized = 0LL;
  v1494 = 0LL;
  v1640 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v576 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_724:
    g_WarbirdSecureFunctionsRefCount = v576 + 1;
  }
  else
  {
    v1636 = 0;
    uAddendb = 0;
    v577 = (char *)WlSecureDesktop_midl_user_allocate(0x338uLL, 1LL);
    ullAddenda = (WCHAR *)v577;
    if ( v577 )
    {
      v578 = v577 + 7;
      v579 = -1;
      v580 = (unsigned __int8 *)&unk_1400BA3A2;
      v581 = 103LL;
      v582 = 0;
      v583 = 0;
      do
      {
        v584 = *(v580 - 1) | (*(v580 - 2) << 8);
        v585 = v580[2] << 8;
        v586 = *v580;
        v580 += 8;
        v587 = *(v580 - 7) | ((v586 | (v584 << 8)) << 8);
        v588 = v587 ^ v112;
        v589 = *(v580 - 3) | ((*(v580 - 4) | ((*(v580 - 5) | v585) << 8)) << 8);
        v590 = v589 ^ v583 ^ v588 ^ 0xAC987321;
        v591 = (__ROR4__(v590, 22) + 4991 * __ROR4__(v590 + 1419157410, 27)) ^ v588;
        v592 = (43881 * __ROR4__(v591 + 133239679, 9) - __ROR4__(v591, 30)) ^ v590;
        v593 = (24670 * v592 - (v592 >> 13) - 123127970) ^ v591;
        v594 = (2033 * __ROR4__(v593 ^ 0xAB69, 26) - __ROR4__(v593, 30)) ^ v592;
        v595 = (133239679 - (v594 ^ 0xAB69605E)) ^ v593;
        v596 = (43881 * (v595 ^ 0x137F)) ^ __ROR4__(v595, 6) ^ v594;
        v597 = (__ROR4__(v596, 30) + 24670 * __ROR4__(v596 + 133239679, 15)) ^ v595;
        v598 = (2033 * __ROR4__(v597 + 1419157410, 14) - __ROR4__(v597, 24)) ^ v596;
        v599 = __ROR4__(v598, 10) ^ (4991 * __ROR4__(v598 ^ 0xAB69605E, 12)) ^ v597;
        v600 = v598 ^ (v599 >> 10) ^ (43881 * (v599 ^ 0x7F1));
        v601 = (2033 * (__ROR4__(~v600, 5) + 24670)) ^ v599;
        v602 = v600 ^ (v601 - 2033) ^ 0xAB69605E;
        v603 = ((v602 >> 2) + 4991 * __ROR4__(v600 ^ (v601 - 2033) ^ 0xAB6967AF, 30)) ^ v601;
        v604 = (__ROR4__(v603, 25) + 43881 * __ROR4__(v603 - 133239679, 6)) ^ v602;
        v605 = (24670 * (v604 ^ 0x137F) + __ROR4__(v604, 9)) ^ v603;
        v606 = (__ROR4__(v605, 25) + 2033 * __ROR4__(v605 ^ 0xAB69, 27)) ^ v604;
        v607 = v606 ^ v605 ^ 0xAC987321;
        v608 = (4991 * __ROR4__(v607, 3) - 219010071) ^ v606;
        v609 = (24670 * __ROR4__(v608 - 133239679, 1) - __ROR4__(v608, 6)) ^ v607;
        v610 = (__ROR4__(v609, 18) + 2033 * __ROR4__(v609 - 1419157410, 29)) ^ v608;
        v611 = (4991 * __ROR4__(v610 - 1419157410, 17) - __ROR4__(v610, 14)) ^ v609;
        v612 = (v611 >> 3) ^ (43881 * (v611 ^ 0x605E)) ^ v610;
        v613 = 24670 * __ROR4__(v612 ^ 0x7F1137F, 28);
        v614 = __ROR4__(v612, 30);
        v583 = v579 ^ v612;
        v579 = v589;
        v112 = v582 ^ v611 ^ v614 ^ v613;
        *(v578 - 4) = v112;
        *v578 = v583;
        v578 += 8;
        v582 = v587;
        *(v578 - 13) = BYTE1(v112);
        *(v578 - 9) = BYTE1(v583);
        *(v578 - 14) = (unsigned __int16)(v112 >> 8) >> 8;
        *(v578 - 10) = (unsigned __int16)(v583 >> 8) >> 8;
        *(v578 - 15) = __ROR4__((((v112 >> 8) | (v112 << 24)) >> 8) | (((v112 >> 8) | (v112 << 24)) << 24), 8);
        *(v578 - 11) = __ROR4__((((v583 >> 8) | (v583 << 24)) >> 8) | (((v583 >> 8) | (v583 << 24)) << 24), 8);
        --v581;
      }
      while ( v581 );
      v615 = 0;
      v502 = v1462;
      v616 = 0LL;
      v100 = v1682;
      v617 = ullAddenda;
      v618 = 0;
      do
      {
        v615 ^= *((_BYTE *)ullAddenda + v616++);
      }
      while ( v616 < 0x338 );
      if ( v615 != 64LL )
      {
        MemoryFree(ullAddenda);
        goto LABEL_689;
      }
      *((_BYTE *)ullAddenda + 823) = 0;
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      while ( *(_BYTE *)v617 )
      {
        v637 = v617;
        v638 = -1LL;
        do
        {
          ++v638;
        }
        while ( v617[v638] );
        v639 = &v617[v638];
        v640 = (char *)&WARBIRD::g_arModuleInfo + 24 * uAddendb;
        if ( !GetModuleHandleExW(0, v637, (HMODULE *)v640) )
        {
          v618 = -1073741702;
          break;
        }
        v618 = 0;
        if ( **(_WORD **)v640 == 23117
          && (v641 = *(int *)(*(_QWORD *)v640 + 60LL), (unsigned int)v641 < 0x10000000)
          && (v642 = *(_QWORD *)v640 + v641, v642 >= *(_QWORD *)v640)
          && *(_DWORD *)v642 == 17744 )
        {
          if ( ((*(_WORD *)(v642 + 24) - 267) & 0xFEFF) != 0 )
          {
            v618 = -1073741811;
          }
          else
          {
            *(_QWORD *)(v640 + 12) = *(_QWORD *)(v642 + 136);
            *((_DWORD *)v640 + 2) = *(_DWORD *)(v642 + 80);
          }
        }
        else
        {
          v618 = -1073741701;
        }
        v643 = *(_DWORD *)(v639 + 1);
        v644 = 0;
        v1463 = v643;
        v617 = v639 + 3;
        while ( 1 )
        {
          v1488 = v644;
          if ( v644 >= v643 )
          {
            break;
          }
          v645 = (const CHAR *)v617;
          v646 = -1LL;
          do
          {
            ++v646;
          }
          while ( *((_BYTE *)v617 + v646) );
          v617 = (const WCHAR *)((char *)v617 + v646 + 1);
          if ( v618 >= 0 )
          {
            v647 = (void **)GetProcAddress(*(HMODULE *)v640, v645);
            if ( !v647 )
            {
              goto LABEL_720;
            }
            (&WARBIRD::g_FuncAddress)[v1636] = v647;
            v643 = v1463;
          }
          ++v1636;
          v644 = v1488 + 1;
        }
        ++uAddendb;
      }
LABEL_720:
      if ( ullAddenda )
      {
        v648 = GetProcessHeap();
        HeapFree(v648, 0, ullAddenda);
      }
      if ( v618 >= 0 )
      {
        v576 = g_WarbirdSecureFunctionsRefCount;
        goto LABEL_724;
      }
    }
LABEL_689:
    v619 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    v620 = 4LL;
    do
    {
      if ( *v619 )
      {
        FreeLibrary(*v619);
      }
      v619 += 3;
      --v620;
    }
    while ( v620 );
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    v621 = 2LL;
    v622 = &WARBIRD::g_FuncAddress;
    v623 = off_1400B3180;
    do
    {
      v624 = *((_OWORD *)v623 + 1);
      *(_OWORD *)v622 = *(_OWORD *)v623;
      v625 = *((_OWORD *)v623 + 2);
      *((_OWORD *)v622 + 1) = v624;
      v626 = *((_OWORD *)v623 + 3);
      *((_OWORD *)v622 + 2) = v625;
      v627 = *((_OWORD *)v623 + 4);
      *((_OWORD *)v622 + 3) = v626;
      v628 = *((_OWORD *)v623 + 5);
      *((_OWORD *)v622 + 4) = v627;
      v629 = *((_OWORD *)v623 + 6);
      *((_OWORD *)v622 + 5) = v628;
      v630 = *((_OWORD *)v623 + 7);
      v623 += 16;
      *((_OWORD *)v622 + 6) = v629;
      v622 += 16;
      *((_OWORD *)v622 - 1) = v630;
      --v621;
    }
    while ( v621 );
    v631 = *((_OWORD *)v623 + 1);
    *(_OWORD *)v622 = *(_OWORD *)v623;
    v632 = *((_OWORD *)v623 + 2);
    *((_OWORD *)v622 + 1) = v631;
    v633 = *((_OWORD *)v623 + 3);
    *((_OWORD *)v622 + 2) = v632;
    v634 = *((_OWORD *)v623 + 4);
    *((_OWORD *)v622 + 3) = v633;
    v635 = *((_OWORD *)v623 + 5);
    *((_OWORD *)v622 + 4) = v634;
    v636 = *((_OWORD *)v623 + 6);
    *((_OWORD *)v622 + 5) = v635;
    *((_OWORD *)v622 + 6) = v636;
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  memset_0(&v1859, 0, 0x70uLL);
  v649 = v502 & 0xF;
  LOWORD(v1931[0]) = (v502 >> 4) & 0xF;
  v1464 = (unsigned __int8)v649;
  WORD1(v1931[0]) = (v502 >> 8) & 0xF;
  WORD2(v1931[0]) = (v502 >> 12) & 0xF;
  v1880 = 0LL;
  v650 = 0LL;
  ullAddendb = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400E0CB8[0])(
                                       0LL,
                                       0LL,
                                       1027LL);
  v1637 = -1;
  if ( ullAddendb )
  {
    v1785 = 0LL;
    v1489 = 0;
    v1786 = 0LL;
    v1787 = 0LL;
    v1788 = 0LL;
    v653 = 0LL;
    v1728 = 0;
    memset(v1923, 0, sizeof(v1923));
    v1789[0] = 0LL;
    v652 = 0;
    v1729 = 0;
    if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1400E0C60[0])(
            8LL,
            &v1728,
            0LL,
            &v1729) )
    {
      v654 = GetLastError();
      v652 = v654;
      if ( v654 > 0 )
      {
        v652 = (unsigned __int16)v654 | 0x80070000;
      }
      if ( v652 >= 0 )
      {
        v652 = -2147467259;
      }
      goto LABEL_740;
    }
    v655 = WlSecureDesktop_midl_user_allocate(2LL * v1729);
    SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1788, v655);
    v656 = v1788;
    if ( !v1788 )
    {
      v652 = -2147024882;
      v653 = 0LL;
      goto LABEL_740;
    }
    v657 = WlSecureDesktop_midl_user_allocate(4LL * (v1728 + 1));
    SP<unsigned long,SP_MEM<unsigned long>>::operator=(v1789, v657);
    v658 = v1789[0];
    if ( v1789[0] )
    {
      if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, WARBIRD_DELAY_LOAD *, unsigned int *))off_1400E0C60[0])(
             8LL,
             &v1728,
             v656,
             &v1729) )
      {
        v664 = v658;
        if ( v1728 )
        {
          for ( n = 0; n < v1728; ++n )
          {
            *v664 = off_1400E0C70(v656, 0);
            v666 = -1LL;
            do
            {
              ++v666;
            }
            while ( *((_WORD *)v656 + v666) );
            ++v664;
            v656 = (WARBIRD_DELAY_LOAD *)((char *)v656 + 2 * v666 + 2);
          }
          v658 = v1789[0];
        }
        *v664 = 1033;
        v653 = 0LL;
        v650 = v658;
        v1789[0] = 0LL;
        v1489 = v1728 + 1;
        v1785 = v658;
LABEL_740:
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1789);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1788);
        if ( v652 >= 0 )
        {
          v659 = 0;
          v660 = 0;
          uAddendc = 0;
          if ( v1489 )
          {
            v661 = 0LL;
            while ( 2 )
            {
              for ( ii = 0; ii < 0x26; ++ii )
              {
                if ( v650[v661] == `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[ii] )
                {
                  v659 = ii;
                  uAddendc = ii;
                  goto LABEL_761;
                }
              }
              ++v660;
              ++v661;
              if ( v660 < v1489 )
              {
                continue;
              }
              break;
            }
            v659 = 0;
          }
LABEL_761:
          v667 = v659;
          v1490 = 0;
          memset(v1886, 0, sizeof(v1886));
          if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_1400E0C68[0])(
                 (unsigned int)`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[v659],
                 v1932,
                 85LL)
            && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *, __int64))off_1400E0C50[0])(v1932, 88LL, v1886, 16LL) > 0 )
          {
            v1490 = (HIDWORD(v1886[0]) >> 27) & 1;
          }
          memset_0(v1930, 0, 0x90uLL);
          v668 = L"Segoe UI Light";
          v669 = 19LL;
          v670 = (const wchar_t **)&v1929;
          do
          {
            *v670 = v668;
            v671 = -1LL;
            do
            {
              ++v671;
            }
            while ( v668[v671] );
            ++v670;
            v668 += v671 + 1;
            --v669;
          }
          while ( v669 );
          Sized = *(_QWORD *)&v1930[8
                                  * `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v667]
                                  - 8];
          v1494 = *(char **)&v1930[8
                                 * `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v667 + 1]
                                 - 8];
          v1640 = *(_QWORD *)&v1930[8
                                  * `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v667 + 2]
                                  - 8];
          v672 = (char *)WlSecureDesktop_midl_user_allocate(0x1C90uLL);
          v673 = 0;
          v1655 = v672;
          if ( v672 )
          {
            v674 = v672 + 7;
            v675 = -1;
            v676 = (unsigned __int8 *)&unk_1400C5112;
            v677 = 0;
            v678 = 0;
            v679 = 914LL;
            do
            {
              v680 = *(v676 - 1) | (*(v676 - 2) << 8);
              v681 = v676[2] << 8;
              v682 = *v676;
              v676 += 8;
              v683 = *(v676 - 7) | ((v682 | (v680 << 8)) << 8);
              v684 = v683 ^ v673;
              v685 = *(v676 - 3) | ((*(v676 - 4) | ((*(v676 - 5) | v681) << 8)) << 8);
              v686 = v685 ^ v678 ^ v684 ^ 0xAC987321;
              v687 = (__ROR4__(v686, 22) + 4991 * __ROR4__(v686 + 1419157410, 27)) ^ v684;
              v688 = (43881 * __ROR4__(v687 + 133239679, 9) - __ROR4__(v687, 30)) ^ v686;
              v689 = (24670 * v688 - (v688 >> 13) - 123127970) ^ v687;
              v690 = (2033 * __ROR4__(v689 ^ 0xAB69, 26) - __ROR4__(v689, 30)) ^ v688;
              v691 = (133239679 - (v690 ^ 0xAB69605E)) ^ v689;
              v692 = (43881 * (v691 ^ 0x137F)) ^ __ROR4__(v691, 6) ^ v690;
              v693 = (__ROR4__(v692, 30) + 24670 * __ROR4__(v692 + 133239679, 15)) ^ v691;
              v694 = (2033 * __ROR4__(v693 + 1419157410, 14) - __ROR4__(v693, 24)) ^ v692;
              v695 = __ROR4__(v694, 10) ^ (4991 * __ROR4__(v694 ^ 0xAB69605E, 12)) ^ v693;
              v696 = v694 ^ (v695 >> 10) ^ (43881 * (v695 ^ 0x7F1));
              v697 = (2033 * (__ROR4__(~v696, 5) + 24670)) ^ v695;
              v698 = v696 ^ (v697 - 2033) ^ 0xAB69605E;
              v699 = ((v698 >> 2) + 4991 * __ROR4__(v696 ^ (v697 - 2033) ^ 0xAB6967AF, 30)) ^ v697;
              v700 = (__ROR4__(v699, 25) + 43881 * __ROR4__(v699 - 133239679, 6)) ^ v698;
              v701 = (24670 * (v700 ^ 0x137F) + __ROR4__(v700, 9)) ^ v699;
              v702 = (__ROR4__(v701, 25) + 2033 * __ROR4__(v701 ^ 0xAB69, 27)) ^ v700;
              v703 = v702 ^ v701 ^ 0xAC987321;
              v704 = (4991 * __ROR4__(v703, 3) - 219010071) ^ v702;
              v705 = (24670 * __ROR4__(v704 - 133239679, 1) - __ROR4__(v704, 6)) ^ v703;
              v706 = (__ROR4__(v705, 18) + 2033 * __ROR4__(v705 - 1419157410, 29)) ^ v704;
              v707 = (4991 * __ROR4__(v706 - 1419157410, 17) - __ROR4__(v706, 14)) ^ v705;
              v708 = (v707 >> 3) ^ (43881 * (v707 ^ 0x605E)) ^ v706;
              v709 = 24670 * __ROR4__(v708 ^ 0x7F1137F, 28);
              v710 = __ROR4__(v708, 30);
              v678 = v675 ^ v708;
              v675 = v685;
              v673 = v677 ^ v707 ^ v710 ^ v709;
              *(v674 - 4) = v673;
              *v674 = v678;
              v674 += 8;
              v677 = v683;
              *(v674 - 13) = BYTE1(v673);
              *(v674 - 9) = BYTE1(v678);
              *(v674 - 14) = (unsigned __int16)(v673 >> 8) >> 8;
              *(v674 - 10) = (unsigned __int16)(v678 >> 8) >> 8;
              *(v674 - 15) = __ROR4__((((v673 >> 8) | (v673 << 24)) >> 8) | (((v673 >> 8) | (v673 << 24)) << 24), 8);
              *(v674 - 11) = __ROR4__((((v678 >> 8) | (v678 << 24)) >> 8) | (((v678 >> 8) | (v678 << 24)) << 24), 8);
              --v679;
            }
            while ( v679 );
            v100 = v1682;
            v711 = v1655;
            v712 = 0LL;
            v653 = 0LL;
            v713 = 0LL;
            do
            {
              v714 = (__m128)_mm_loadu_si128((const __m128i *)&v1655[v712]);
              v712 += 16LL;
              v715 = _mm_xor_ps(v714, v713);
              v713 = v715;
            }
            while ( v712 < 0x1C90 );
            v716 = _mm_xor_ps(v715, (__m128)_mm_srli_si128((__m128i)v715, 8));
            v717 = _mm_xor_ps(v716, (__m128)_mm_srli_si128((__m128i)v716, 4));
            v718 = _mm_xor_ps(v717, (__m128)_mm_srli_si128((__m128i)v717, 2));
            if ( (unsigned __int8)_mm_cvtsi128_si32((__m128i)_mm_xor_ps(v718, (__m128)_mm_srli_si128((__m128i)v718, 1))) == 127LL )
            {
              v1786 = v1655;
              v653 = 7312LL;
              v652 = 0;
              if ( !v1655 )
              {
                v711 = 0LL;
              }
              v719 = v1923;
              v720 = 6LL;
              do
              {
                for ( jj = 0; jj < 0x26; ++jj )
                {
                  if ( uAddendc == jj )
                  {
                    *v719 = v711;
                  }
                  v722 = -1LL;
                  do
                  {
                    ++v722;
                  }
                  while ( v711[v722] );
                  v711 += v722 + 1;
                }
                ++v719;
                --v720;
              }
              while ( v720 );
              v723 = WlSecureDesktop_midl_user_allocate(0x18uLL, v719);
              SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1787, v723);
              v724 = v1787;
              if ( v1787 )
              {
                v725 = 0;
                *(_OWORD *)v1787 = 0LL;
                v724[2] = 0LL;
                while ( 2 )
                {
                  uAddendd = v725;
                  if ( v725 >= 3 )
                  {
                    v733 = v724;
                    v724 = 0LL;
                    v1784 = v733;
                    v1859 = v1490;
                    v1787 = 0LL;
                  }
                  else
                  {
                    v726 = 0;
                    v1656 = v725;
                    while ( 1 )
                    {
                      if ( v726 >= 6 )
                      {
                        goto LABEL_802;
                      }
                      if ( *((_WORD *)v1931 + v725) == `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::wStringIds[v726] )
                      {
                        break;
                      }
                      ++v726;
                    }
                    v727 = *((_QWORD *)v1923 + v726);
                    v728 = -1LL;
                    do
                    {
                      ++v728;
                    }
                    while ( *(_BYTE *)(v727 + v728) );
                    v729 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _DWORD))off_1400E0C80[0])(
                             65001LL,
                             0LL,
                             v727,
                             (unsigned int)(v728 + 1),
                             0LL,
                             0);
                    v1679 = v729;
                    if ( v729 )
                    {
                      v730 = WlSecureDesktop_midl_user_allocate(2LL * v729);
                      v724[v1656] = v730;
                      if ( !v730 )
                      {
                        goto LABEL_788;
                      }
                      v731 = -1LL;
                      do
                      {
                        ++v731;
                      }
                      while ( *(_BYTE *)(v727 + v731) );
                      if ( ((unsigned int (__fastcall *)(__int64, _QWORD, __int64, _QWORD, LPVOID, int))off_1400E0C80[0])(
                             65001LL,
                             0LL,
                             v727,
                             (unsigned int)(v731 + 1),
                             v730,
                             v1679) )
                      {
LABEL_802:
                        v725 = uAddendd + 1;
                        continue;
                      }
                    }
                    v732 = GetLastError();
                    v652 = v732;
                    if ( v732 > 0 )
                    {
                      v652 = (unsigned __int16)v732 | 0x80070000;
                    }
                    if ( v652 >= 0 )
                    {
                      v652 = -2147467259;
                    }
                  }
                  break;
                }
              }
              else
              {
LABEL_788:
                v652 = -2147024882;
              }
              if ( v724 )
              {
                v734 = 3LL;
                do
                {
                  v735 = *v724;
                  if ( *v724 )
                  {
                    v736 = -1LL;
                    do
                    {
                      ++v736;
                    }
                    while ( v735[v736] );
                    memset(v735, 0, 2 * v736 + 2);
                    MemoryFree(*v724);
                    v734 = v1526;
                  }
                  ++v724;
                  v1526 = --v734;
                }
                while ( v734 );
              }
            }
            else
            {
              v652 = -1073425151;
              MemoryFree(v1655);
            }
          }
          else
          {
            v652 = -2147024882;
          }
        }
        if ( v1786 )
        {
          memset(v1786, 0, v653);
        }
        v737 = (char *)v1640;
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1787);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1786);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1785);
        if ( v652 < 0 )
        {
          goto LABEL_895;
        }
        if ( v1784 )
        {
          v738 = v1784;
        }
        else
        {
          v738 = 0LL;
        }
        v1861 = *v738;
        if ( v1784 )
        {
          v739 = v1784;
        }
        else
        {
          v739 = 0LL;
        }
        v1862 = v739[1];
        if ( v1784 )
        {
          v740 = v1784;
        }
        else
        {
          v740 = 0LL;
        }
        v1863 = v740[2];
        v1826 = 0LL;
        LODWORD(v1826) = 16;
        if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_1400E0D28)(
                              66LL,
                              0LL,
                              &v1826,
                              0LL) )
        {
          v741 = GetLastError();
          v652 = v741;
          if ( v741 > 0 )
          {
            v652 = (unsigned __int16)v741 | 0x80070000;
          }
          v1860 = 0;
          if ( v652 >= 0 )
          {
            v652 = -2147467259;
          }
          goto LABEL_895;
        }
        v1860 = BYTE4(v1826) & 1;
        if ( v1464 == 1 )
        {
          v1631 = 42;
        }
        else
        {
          if ( v1464 != 2 )
          {
            if ( v1464 == 3 )
            {
              v1631 = 225;
              v1574 = 225;
            }
            goto LABEL_840;
          }
          v1631 = 15;
        }
        v1574 = 11;
LABEL_840:
        v742 = 96;
        memset_0(v1919, 0, 0xDCuLL);
        v1920 = 220;
        if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1400E0CA0[0])(0LL, 0xFFFFFFFFLL, v1919) )
        {
          v742 = v1921;
          *((_QWORD *)&v1825 + 1) = v1922;
          *(_QWORD *)&v1825 = 0LL;
          if ( v1921 < 0x60u )
          {
            v742 = 96;
          }
        }
        v743 = (char *)v1640;
        if ( v1464 == 1 )
        {
          v743 = (char *)Sized;
        }
        memset_0(v1910, 0, 0x5CuLL);
        v652 = 0;
        v1641 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400E0CB8[0])(0LL, 0LL, 1027LL);
        if ( !v1641 )
        {
          goto LABEL_846;
        }
        v745 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400E0C78)(v1631, v742, 72LL);
        v1910[4] = 400;
        v1910[0] = -v745;
        v1911 = 5;
        StringCchCopyW((char *)v1912, 32LL, v743);
        v746 = ((__int64 (__fastcall *)(_DWORD *))off_1400E0BE0[0])(v1910);
        if ( v746 )
        {
          v1864 = v746;
        }
        else
        {
          v747 = GetLastError();
          v652 = v747;
          if ( v747 > 0 )
          {
            v652 = (unsigned __int16)v747 | 0x80070000;
          }
          if ( v652 >= 0 )
          {
            v652 = -2147467259;
          }
        }
        off_1400E0D20[0](0LL, v1641);
        if ( v652 < 0 )
        {
          goto LABEL_895;
        }
        if ( v1464 == 1 )
        {
          v737 = (char *)Sized;
        }
        memset_0(v1913, 0, 0x5CuLL);
        v652 = 0;
        v748 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400E0CB8[0])(0LL, 0LL, 1027LL);
        if ( !v748 )
        {
LABEL_846:
          v744 = GetLastError();
          v652 = v744;
          if ( v744 > 0 )
          {
            v652 = (unsigned __int16)v744 | 0x80070000;
          }
          if ( v652 >= 0 )
          {
            v652 = -2147467259;
          }
          goto LABEL_895;
        }
        v749 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400E0C78)(v1574, v742, 72LL);
        v1913[4] = 400;
        v1913[0] = -v749;
        v1914 = 5;
        StringCchCopyW((char *)v1915, 32LL, v737);
        v750 = ((__int64 (__fastcall *)(_DWORD *))off_1400E0BE0[0])(v1913);
        if ( v750 )
        {
          v1865 = (void *)v750;
        }
        else
        {
          v751 = GetLastError();
          v652 = v751;
          if ( v751 > 0 )
          {
            v652 = (unsigned __int16)v751 | 0x80070000;
          }
          if ( v652 >= 0 )
          {
            v652 = -2147467259;
          }
        }
        off_1400E0D20[0](0LL, v748);
        v752 = 0;
        if ( v652 < 0 )
        {
          goto LABEL_895;
        }
        v753 = 0;
        if ( v1464 != 1 )
        {
          if ( v1464 == 2 )
          {
            v753 = 0;
            v752 = SDWORD2(v1825) / 4;
LABEL_871:
            *((_QWORD *)&v1880 + 1) = __PAIR64__(v753, v752);
            if ( v1464 == 1 )
            {
              v754 = 150;
              v1449 = 42;
              v1606 = 150;
              v1543 = 32;
            }
            else
            {
              v754 = 0;
              if ( (unsigned int)(v1464 - 2) <= 1 )
              {
                v1449 = 0;
                v1606 = 0;
                v1543 = 0;
              }
            }
            v755 = v752 - v754;
            v756 = v1861;
            v1869.m128i_i32[2] = v755;
            v1868.m128i_i32[2] = v755;
            Sizee = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_1400E0C38)(ullAddendb, v1864);
            v757 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_1400E0C98)(
                     ullAddendb,
                     v756,
                     0xFFFFFFFFLL,
                     &v1868,
                     3152,
                     0LL);
            v652 = v757 == 0 ? 0x80004005 : 0;
            if ( Sizee )
            {
              off_1400E0C38(ullAddendb, Sizee);
            }
            if ( !v757 )
            {
              goto LABEL_895;
            }
            v758 = v1862;
            Sizef = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *))off_1400E0C38)(ullAddendb, v1865);
            v759 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_1400E0C98)(
                     ullAddendb,
                     v758,
                     0xFFFFFFFFLL,
                     &v1869,
                     3152,
                     0LL);
            v652 = v759 == 0 ? 0x80004005 : 0;
            if ( Sizef )
            {
              off_1400E0C38(ullAddendb, Sizef);
            }
            if ( !v759 )
            {
              goto LABEL_895;
            }
            if ( (unsigned int)(v1464 - 2) <= 1 )
            {
              v755 = v1869.m128i_i32[2];
              if ( v1868.m128i_i32[2] > v1869.m128i_i32[2] )
              {
                v755 = v1868.m128i_i32[2];
              }
            }
            if ( v1859 )
            {
              off_1400E0D10((WARBIRD_DELAY_LOAD *)&v1868, (HDC)(unsigned int)(v755 - v1868.m128i_i32[2]), v1449);
              v760 = (unsigned int)(v755 - v1869.m128i_i32[2]);
            }
            else
            {
              off_1400E0D10((WARBIRD_DELAY_LOAD *)&v1868, (HDC)v1606, v1449);
              v760 = v1606;
            }
            off_1400E0D10((WARBIRD_DELAY_LOAD *)&v1869, (HDC)v760, v1868.m128i_i32[3] + v1543);
            if ( (unsigned int)(v1464 - 2) <= 1 )
            {
              *((_QWORD *)&v1880 + 1) = __PAIR64__(v1869.m128i_u32[3], v755);
              v1867 = -5723992;
            }
            else if ( v1464 == 1 )
            {
              v1867 = 0xFFFFFF;
              memset_0(v1916, 0, 0x5CuLL);
              v652 = 0;
              v761 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400E0CB8[0])(0LL, 0LL, 1027LL);
              if ( v761 )
              {
                v785 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1400E0C78)(11LL, v742);
                v1916[4] = 400;
                v1916[0] = -v785;
                v1917 = 5;
                StringCchCopyW((char *)v1918, 32LL, v1494);
                v786 = ((__int64 (__fastcall *)(_DWORD *))off_1400E0BE0[0])(v1916);
                if ( v786 )
                {
                  v1866 = v786;
                }
                else
                {
                  v652 = GetLastError();
                  v787 = v652 < 0;
                  if ( v652 > 0 )
                  {
                    v652 = (unsigned __int16)v652 | 0x80070000;
                    v787 = v652 < 0;
                  }
                  if ( !v787 )
                  {
                    v652 = -2147467259;
                  }
                }
                off_1400E0D20[0](0LL, v761);
              }
              else
              {
                v652 = GetLastError();
                v762 = v652 < 0;
                if ( v652 > 0 )
                {
                  v652 = (unsigned __int16)v652 | 0x80070000;
                  v762 = v652 < 0;
                }
                if ( !v762 )
                {
                  v652 = -2147467259;
LABEL_895:
                  v649 = v1464;
LABEL_896:
                  off_1400E0D20[0](0LL, (int)ullAddendb);
                  goto LABEL_897;
                }
              }
              if ( v652 < 0 )
              {
                goto LABEL_895;
              }
              v788 = v1863;
              v1872 = v755;
              v789 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400E0C38)(ullAddendb, v1866);
              v790 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, unsigned int *, int, _QWORD))off_1400E0C98)(
                       ullAddendb,
                       v788,
                       0xFFFFFFFFLL,
                       &v1870,
                       1120,
                       0LL);
              v652 = v790 == 0 ? 0x80004005 : 0;
              if ( v789 )
              {
                off_1400E0C38(ullAddendb, v789);
              }
              if ( !v790 )
              {
                goto LABEL_895;
              }
              v791 = v1872 + 24;
              if ( (int)(v1872 + 24) < 90 )
              {
                v791 = 90;
              }
              v1872 = v791;
              v1873 = 32;
              v1870 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400E0C78)(v1870, v742, 96LL);
              v1871 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400E0C78)(v1871, v742, 96LL);
              v1872 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400E0C78)(v1872, v742, 96LL);
              v1873 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400E0C78)(v1873, v742, 96LL);
              if ( v1859 )
              {
                v792 = v1868.m128i_u32[0];
                if ( v1868.m128i_i32[0] >= v1869.m128i_i32[0] )
                {
                  v792 = v1869.m128i_u32[0];
                }
              }
              else
              {
                v793 = v1868.m128i_i32[2];
                if ( v1868.m128i_i32[2] <= v1869.m128i_i32[2] )
                {
                  v793 = v1869.m128i_i32[2];
                }
                v792 = v1870 + v793 - v1872;
              }
              off_1400E0D10((WARBIRD_DELAY_LOAD *)&v1870, (HDC)v792, v1869.m128i_i32[3] + 36);
            }
            v649 = v1464;
            v794 = v1859;
            v795 = HIDWORD(v1880);
            v796 = DWORD2(v1880);
            switch ( v1464 )
            {
              case 1:
                *(_QWORD *)&v1880 = 0LL;
                goto LABEL_944;
              case 2:
                v1892 = 0LL;
                v1890 = 0LL;
                v1891 = 0LL;
                v800 = ((__int64 (__fastcall *)(_QWORD))off_1400E0D08[0])(0LL);
                LODWORD(v1890) = 40;
                if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_1400E0CC8)(v800, &v1890) )
                {
                  goto LABEL_944;
                }
                ((void (__fastcall *)(_QWORD, char *))off_1400E0D00[0])(0LL, (char *)&v1891 + 4);
                ((void (__fastcall *)(_QWORD, char *))off_1400E0D00[0])(0LL, (char *)&v1891 + 12);
                if ( v794 )
                {
                  v798 = DWORD1(v1891) + 5 * HIDWORD(v1891) / 100;
                }
                else
                {
                  v798 = 95 * (HIDWORD(v1891) - v796) / 100;
                }
                v799 = 95 * (v1892 - v795);
                break;
              case 3:
                v1889 = 0LL;
                v1887 = 0LL;
                v1888 = 0LL;
                v797 = ((__int64 (__fastcall *)(_QWORD))off_1400E0D08[0])(0LL);
                LODWORD(v1887) = 40;
                if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_1400E0CC8)(v797, &v1887) )
                {
                  goto LABEL_944;
                }
                ((void (__fastcall *)(_QWORD, char *))off_1400E0D00[0])(0LL, (char *)&v1888 + 4);
                ((void (__fastcall *)(_QWORD, char *))off_1400E0D00[0])(0LL, (char *)&v1888 + 12);
                v798 = 50 * (HIDWORD(v1888) - v796) / 100;
                v799 = 50 * (v1889 - v795);
                break;
              default:
                goto LABEL_944;
            }
            LODWORD(v1880) = v798;
            DWORD1(v1880) = v799 / 100;
LABEL_944:
            v652 = 0;
            goto LABEL_896;
          }
          if ( v1464 != 3 )
          {
            goto LABEL_871;
          }
        }
        v752 = DWORD2(v1825);
        v753 = HIDWORD(v1825);
        goto LABEL_871;
      }
      v652 = GetLastError();
      v663 = v652 < 0;
      if ( v652 > 0 )
      {
        v652 = (unsigned __int16)v652 | 0x80070000;
        v663 = v652 < 0;
      }
      if ( !v663 )
      {
        v652 = -2147467259;
      }
    }
    else
    {
      v652 = -2147024882;
    }
    v653 = 0LL;
    goto LABEL_740;
  }
  v651 = GetLastError();
  v652 = v651;
  if ( v651 > 0 )
  {
    v652 = (unsigned __int16)v651 | 0x80070000;
  }
  if ( v652 >= 0 )
  {
    v652 = -2147467259;
  }
LABEL_897:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v763 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v763 == 1 )
    {
      v764 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      v765 = 4LL;
      do
      {
        if ( *v764 )
        {
          FreeLibrary(*v764);
        }
        v764 += 3;
        --v765;
      }
      while ( v765 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v766 = 2LL;
      v767 = &WARBIRD::g_FuncAddress;
      v768 = off_1400B3180;
      do
      {
        v769 = *((_OWORD *)v768 + 1);
        *(_OWORD *)v767 = *(_OWORD *)v768;
        v770 = *((_OWORD *)v768 + 2);
        *((_OWORD *)v767 + 1) = v769;
        v771 = *((_OWORD *)v768 + 3);
        *((_OWORD *)v767 + 2) = v770;
        v772 = *((_OWORD *)v768 + 4);
        *((_OWORD *)v767 + 3) = v771;
        v773 = *((_OWORD *)v768 + 5);
        *((_OWORD *)v767 + 4) = v772;
        v774 = *((_OWORD *)v768 + 6);
        *((_OWORD *)v767 + 5) = v773;
        v775 = *((_OWORD *)v768 + 7);
        v768 += 16;
        *((_OWORD *)v767 + 6) = v774;
        v767 += 16;
        *((_OWORD *)v767 - 1) = v775;
        --v766;
      }
      while ( v766 );
      v776 = *((_OWORD *)v768 + 1);
      *(_OWORD *)v767 = *(_OWORD *)v768;
      v777 = *((_OWORD *)v768 + 2);
      *((_OWORD *)v767 + 1) = v776;
      v778 = *((_OWORD *)v768 + 3);
      *((_OWORD *)v767 + 2) = v777;
      v779 = *((_OWORD *)v768 + 4);
      *((_OWORD *)v767 + 3) = v778;
      v780 = *((_OWORD *)v768 + 5);
      *((_OWORD *)v767 + 4) = v779;
      v781 = *((_OWORD *)v768 + 6);
      *((_OWORD *)v767 + 5) = v780;
      *((_OWORD *)v767 + 6) = v781;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1784);
  if ( v652 < 0 )
  {
    goto LABEL_1066;
  }
  v782 = v1880;
  v1790 = v1880;
  v1834 = 0;
  memset_0(v1835, 0, 0x64uLL);
  v783 = 1;
  v784 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1400E0C10[0])(lpMemb, 7LL);
  if ( v784 && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1400E0C28[0])(v784, 104LL, &v1834) )
  {
    if ( v1836 != 32 || !v1837 || v1835[0] <= 0 || v1835[1] <= 0 )
    {
      v783 = 0;
    }
    if ( v783 )
    {
LABEL_953:
      off_1400E0D10((WARBIRD_DELAY_LOAD *)&v1868, (HDC)v782, HIDWORD(v1790));
      off_1400E0D10((WARBIRD_DELAY_LOAD *)&v1869, (HDC)v782, HIDWORD(v1790));
      if ( v649 == 1 )
      {
        v1667 = (LPVOID)((__int64 (__fastcall *)(_QWORD))off_1400E0BE8[0])(v1860 == 0 ? 0xB26720 : 0);
      }
      goto LABEL_955;
    }
  }
  else
  {
    v783 = 0;
  }
  if ( v649 == 1 )
  {
    goto LABEL_953;
  }
LABEL_955:
  v1632 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1400E0C40)(lpMemb, 1LL);
  v801 = 2064;
  if ( v1859 )
  {
    v801 = 133138;
  }
  v1575 = v801;
  if ( !v783 )
  {
    if ( v1860 || (v862 = -64, v649 == 1) )
    {
      v862 = -1;
    }
    BYTE2(v1611) = v862;
    v863 = 0;
    LOWORD(v1611) = 0;
    HIBYTE(v1611) = 1;
    v1454 = 0;
    v1546 = 0;
    Srcl = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(LPVOID))off_1400E0BD0[0])(lpMemb);
    if ( !Srcl )
    {
LABEL_1043:
      GetLastError();
      goto LABEL_1064;
    }
    if ( v1464 == 1 )
    {
      v864 = v1869.m128i_i32[2] - v1869.m128i_i32[0];
      if ( v1869.m128i_i32[2] - v1869.m128i_i32[0] <= v1868.m128i_i32[2] - v1868.m128i_i32[0] )
      {
        v864 = v1868.m128i_i32[2] - v1868.m128i_i32[0];
      }
      v865 = v1869.m128i_i32[3] - v1868.m128i_i32[1];
      v1492 = v864;
      v866 = 0;
      uAddende = v1869.m128i_i32[3] - v1868.m128i_i32[1];
      v867 = 0;
      if ( v1859 )
      {
        v863 = v864 + v1868.m128i_i32[0] - v1868.m128i_i32[2];
        v866 = v863;
        v1546 = v864 + v1869.m128i_i32[0] - v1869.m128i_i32[2];
        v867 = v1546;
      }
      v1680 = v1868.m128i_i32[3] - v1868.m128i_i32[1];
      v868 = v1868.m128i_i32[2] + v866 - v1868.m128i_i32[0];
      v869 = v1869.m128i_i32[2] + v867 - v1869.m128i_i32[0];
      v1670 = v1869.m128i_i32[1] - v1868.m128i_i32[1];
      v1657 = v1869.m128i_i32[3] - v1868.m128i_i32[1];
    }
    else
    {
      v864 = DWORD2(v1880);
      v865 = HIDWORD(v1880);
      v1492 = DWORD2(v1880);
      v1680 = _mm_cvtsi128_si32(_mm_srli_si128(v1868, 12));
      v1454 = _mm_cvtsi128_si32(_mm_srli_si128(v1868, 4));
      v1657 = _mm_cvtsi128_si32(_mm_srli_si128(v1869, 12));
      v868 = _mm_cvtsi128_si32(_mm_srli_si128(v1868, 8));
      v1670 = _mm_cvtsi128_si32(_mm_srli_si128(v1869, 4));
      uAddende = HIDWORD(v1880);
      v863 = _mm_cvtsi128_si32(v1868);
      v869 = _mm_cvtsi128_si32(_mm_srli_si128(v1869, 8));
      v1546 = _mm_cvtsi128_si32(v1869);
    }
    v1793 = 0LL;
    v1893[2] = -v865;
    memset(&v1893[4], 0, 28);
    v1893[0] = 40;
    v1893[1] = v864;
    v1893[3] = 2097153;
    v870 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400E0BD8[0])(
             Srcl,
             v1893,
             0LL,
             &v1793,
             0LL,
             0);
    dwBytesc = v870;
    if ( !v870 )
    {
      GetLastError();
      v861 = Srcl;
      goto LABEL_1063;
    }
    off_1400E0C38(Srcl, v870);
    if ( v1464 == 1 && v1667 )
    {
      v1883 = 0LL;
      v1885 = uAddende;
      v1884 = v864;
      off_1400E0CA8[0](Srcl, (int)&v1883);
    }
    v1556 = v1860;
    Sizek = v1864;
    v1499 = v1861;
    v1850 = 0;
    memset_0(v1851, 0, 0x64uLL);
    v1831 = 0;
    memset_0(v1832, 0, 0x64uLL);
    v1644 = 0LL;
    v1529 = 0;
    lpModuleNamed = 0;
    v1902 = 0LL;
    v1904 = 0LL;
    v1903 = 0LL;
    v1905 = 0;
    v1878 = 0LL;
    if ( v1499 )
    {
      v871 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400E0C10[0])(Srcl, 7LL);
      if ( !v871 )
      {
        goto LABEL_1058;
      }
      if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1400E0C28[0])(v871, 104LL, &v1850) )
      {
        v1644 = v1852;
        v1529 = v1851[0];
        lpModuleNamed = v1851[1];
      }
      ullAddende = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400E0BD0[0])(Srcl);
      if ( ullAddende )
      {
        v959 = v868 - v863;
        DWORD2(v1902) = v1454 - v1680;
        v1794 = 0LL;
        v1904 = 0LL;
        v1905 = 0;
        v1903 = 0LL;
        LODWORD(v1902) = 40;
        DWORD1(v1902) = v959;
        HIDWORD(v1902) = 2097153;
        v960 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400E0BD8[0])(
                 ullAddende,
                 &v1902,
                 0LL,
                 &v1794,
                 0LL,
                 0);
        v1617 = v960;
        if ( v960 )
        {
          v963 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_1400E0C28[0])(v960, 104LL, &v1831);
          DWORD2(v1878) = v959;
          v964 = 0LL;
          if ( v963 )
          {
            v964 = v1833;
          }
          HIDWORD(v1878) = v1680 - v1454;
          v1588 = v964;
          off_1400E0C38(ullAddende, v1617);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400E0C40)(ullAddende, 1LL);
          v965 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_1400E0C38)(ullAddende, Sizek);
          v966 = off_1400E0CA8[0];
          Sizel = v965;
          v967 = ((__int64 (__fastcall *)(_QWORD))off_1400E0C30[0])(0LL);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v966)(ullAddende, &v1878, v967);
          v962 = 0;
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_1400E0C98)(
            ullAddende,
            v1499,
            0xFFFFFFFFLL,
            &v1878,
            v1575,
            0LL);
          if ( v1464 == 1 )
          {
            if ( v1556 )
            {
              v968 = ((__int64 (__fastcall *)(__int64))off_1400E0CD8[0])(8LL);
            }
            else
            {
              v968 = 0xFFFFFF;
            }
          }
          else
          {
            v968 = -5723992;
          }
          v969 = -v863;
          v1557 = v968;
          v970 = 0;
          if ( v863 >= 0 )
          {
            v970 = v863;
            v969 = 0;
          }
          v971 = -v1454;
          v972 = 0;
          if ( v1454 >= 0 )
          {
            v972 = v1454;
            v971 = 0;
          }
          v973 = DWORD2(v1878) - v969;
          if ( DWORD2(v1878) - v969 >= v1529 - v970 )
          {
            v973 = v1529 - v970;
          }
          v974 = HIDWORD(v1878) - v971;
          if ( HIDWORD(v1878) - v971 >= lpModuleNamed - v972 )
          {
            v974 = lpModuleNamed - v972;
          }
          if ( v973 > 0 && v974 > 0 )
          {
            v975 = v973;
            lpModuleNamef = 0;
            v1455 = 0;
            v976 = (unsigned __int8 *)&v1588[4 * v969 + 4 * (__int64)(DWORD2(v1878) * v971)];
            v1589 = v976;
            v977 = v1644 + 4 * (v970 + (__int64)(v972 * v1529));
            v1645 = 4LL * SDWORD2(v1878);
            v978 = 0;
            v1681 = 4LL * v1529;
            v1500 = v977;
            do
            {
              v1531 = 0;
              v979 = v976 + 2;
              v980 = 0;
              v981 = v977 - (_QWORD)v976;
              do
              {
                if ( (unsigned __int8)((*v979 + *(v979 - 2) + 2 * (unsigned int)*(v979 - 1)) >> 2) != 0xFF )
                {
                  v982 = (unsigned __int8)~((*v979 + *(v979 - 2) + 2 * (unsigned int)*(v979 - 1)) >> 2);
                  v979[v981] -= ~((*v979 + *(v979 - 2) + 2 * (unsigned int)*(v979 - 1)) >> 2) * (v1557 - v979[v981]);
                  v983 = v979[v981 - 1];
                  v984 = (unsigned __int64)(2155905153LL * v982 * (BYTE1(v1557) - v983)) >> 32;
                  v979[v981 - 1] = v983 + (v984 >> 7 < 0) + (v984 >> 7);
                  v985 = v979[v981 - 2];
                  v986 = (unsigned __int64)(2155905153LL * v982 * (BYTE2(v1557) - v985)) >> 32;
                  v978 = v1455;
                  v979[v981 - 2] = v985 + (v986 >> 7 < 0) + (v986 >> 7);
                  v987 = v979[v981 + 1];
                  v988 = v982 * (255 - v987);
                  v980 = v1531;
                  v979[v981 + 1] = v987 + v988 / 255;
                }
                ++v980;
                v979 += 4;
                v1531 = v980;
                v962 = v978;
              }
              while ( v980 < v975 );
              v976 = &v1589[v1645];
              v977 = v1681 + v1500;
              v1589 += v1645;
              v1500 += v1681;
              ++lpModuleNamef;
              v1455 = v978;
            }
            while ( lpModuleNamef < v974 );
            v100 = v1682;
            v864 = v1492;
          }
          ((void (__fastcall *)(SIZE_T))off_1400E0BF8)(v1617);
          if ( Sizel )
          {
            off_1400E0C38(ullAddende, Sizel);
          }
        }
        else
        {
          v961 = GetLastError();
          v962 = v961;
          if ( v961 > 0 )
          {
            v962 = (unsigned __int16)v961 | 0x80070000;
          }
          if ( v962 >= 0 )
          {
            v962 = -2147467259;
          }
        }
        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400E0BF0[0])(ullAddende);
        if ( v962 >= 0 )
        {
          v989 = v1862;
          lpModuleNameg = v1860;
          v1590 = v1865;
          Sizem = v1862;
          v1853 = 0;
          memset_0(v1854, 0, 0x64uLL);
          v1856 = 0;
          memset_0(v1857, 0, 0x64uLL);
          v1501 = 0LL;
          v1532 = 0;
          v807 = v989 == 0LL;
          v1558 = 0;
          v861 = Srcl;
          v1906 = 0LL;
          v1908 = 0LL;
          v1907 = 0LL;
          v1909 = 0;
          v1879 = 0LL;
          if ( v807 )
          {
            goto LABEL_1060;
          }
          v990 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400E0C10[0])(Srcl, 7LL);
          if ( !v990 )
          {
            goto LABEL_1150;
          }
          if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1400E0C28[0])(v990, 104LL, &v1853) )
          {
            v1501 = v1855;
            v1532 = v1854[0];
            v1558 = v1854[1];
          }
          v1646 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400E0BD0[0])(Srcl);
          v991 = v1646;
          if ( !v1646 )
          {
LABEL_1150:
            GetLastError();
            goto LABEL_1060;
          }
          v992 = v869 - v1546;
          DWORD2(v1906) = v1670 - v1657;
          v1796[0] = 0LL;
          v1908 = 0LL;
          v1909 = 0;
          v1907 = 0LL;
          LODWORD(v1906) = 40;
          DWORD1(v1906) = v992;
          HIDWORD(v1906) = 2097153;
          v993 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, _QWORD *, _QWORD, _DWORD))off_1400E0BD8[0])(
                   v1646,
                   &v1906,
                   0LL,
                   v1796,
                   0LL,
                   0);
          ullAddendf = v993;
          if ( !v993 )
          {
            v994 = GetLastError();
            v995 = v994 < 0;
            if ( v994 > 0 )
            {
              v994 = (unsigned __int16)v994 | 0x80070000;
              v995 = v994 < 0;
            }
            if ( !v995 )
            {
              v994 = -2147467259;
            }
            goto LABEL_1187;
          }
          v996 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_1400E0C28[0])(v993, 104LL, &v1856);
          DWORD2(v1879) = v992;
          v997 = 0LL;
          if ( v996 )
          {
            v997 = v1858;
          }
          v1618 = v997;
          HIDWORD(v1879) = v1657 - v1670;
          off_1400E0C38(v1646, ullAddendf);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400E0C40)(v1646, 1LL);
          v998 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *))off_1400E0C38)(v1646, v1590);
          v999 = off_1400E0CA8[0];
          v1591 = (void *)v998;
          v1000 = ((__int64 (__fastcall *)(_QWORD))off_1400E0C30[0])(0LL);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v999)(v1646, &v1879, v1000);
          v994 = 0;
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_1400E0C98)(
            v1646,
            Sizem,
            0xFFFFFFFFLL,
            &v1879,
            v1575,
            0LL);
          if ( v1464 == 1 )
          {
            if ( !lpModuleNameg )
            {
              lpModuleNameh = 0xFFFFFF;
LABEL_1168:
              v1002 = -v1546;
              v1003 = 0;
              v1004 = 0;
              if ( v1546 >= 0 )
              {
                v1003 = v1546;
                v1002 = 0;
              }
              v1005 = -v1670;
              if ( v1670 >= 0 )
              {
                v1004 = v1670;
                v1005 = 0;
              }
              v1006 = DWORD2(v1879) - v1002;
              if ( DWORD2(v1879) - v1002 >= v1532 - v1003 )
              {
                v1006 = v1532 - v1003;
              }
              v1007 = HIDWORD(v1879) - v1005;
              if ( HIDWORD(v1879) - v1005 >= v1558 - v1004 )
              {
                v1007 = v1558 - v1004;
              }
              if ( v1006 > 0 && v1007 > 0 )
              {
                v1008 = v1006;
                v1559 = 0;
                v1659 = 0;
                v1009 = v1618 + 4 * (v1002 + (__int64)(DWORD2(v1879) * v1005));
                Sizen = v1009;
                v1010 = v1501 + 4 * (v1003 + (__int64)(v1004 * v1532));
                v1619 = 4LL * SDWORD2(v1879);
                v1011 = 0;
                v1671 = 4LL * v1532;
                v1502 = v1010;
                do
                {
                  v1533 = 0;
                  v1012 = (unsigned __int8 *)(v1009 + 2);
                  v1013 = 0;
                  v1014 = v1010 - v1009;
                  do
                  {
                    if ( (unsigned __int8)((*v1012 + *(v1012 - 2) + 2 * (unsigned int)*(v1012 - 1)) >> 2) != 0xFF )
                    {
                      v1015 = (unsigned __int8)~((*v1012 + *(v1012 - 2) + 2 * (unsigned int)*(v1012 - 1)) >> 2);
                      v1012[v1014] -= ~((*v1012 + *(v1012 - 2) + 2 * (unsigned int)*(v1012 - 1)) >> 2)
                                    * (v1637 - v1012[v1014]);
                      v1016 = v1012[v1014 - 1];
                      v1017 = (unsigned __int64)(2155905153LL * v1015 * (BYTE1(lpModuleNameh) - v1016)) >> 32;
                      v1012[v1014 - 1] = v1016 + (v1017 >> 7 < 0) + (v1017 >> 7);
                      v1018 = v1012[v1014 - 2];
                      v1019 = (unsigned __int64)(2155905153LL * v1015 * (BYTE2(lpModuleNameh) - v1018)) >> 32;
                      v1011 = v1659;
                      v1012[v1014 - 2] = v1018 + (v1019 >> 7 < 0) + (v1019 >> 7);
                      v1020 = v1012[v1014 + 1];
                      v1021 = v1015 * (255 - v1020);
                      v1013 = v1533;
                      v1012[v1014 + 1] = v1020 + v1021 / 255;
                    }
                    ++v1013;
                    v1012 += 4;
                    v1533 = v1013;
                    v994 = v1011;
                  }
                  while ( v1013 < v1008 );
                  v1009 = v1619 + Sizen;
                  v1010 = v1671 + v1502;
                  Sizen += v1619;
                  v1502 += v1671;
                  ++v1559;
                  v1659 = v1011;
                }
                while ( v1559 < v1007 );
                v100 = v1682;
                v864 = v1492;
                v991 = v1646;
              }
              ((void (__fastcall *)(ULONGLONG))off_1400E0BF8)(ullAddendf);
              if ( v1591 )
              {
                off_1400E0C38(v991, (int)v1591);
              }
LABEL_1187:
              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400E0BF0[0])(v991);
              if ( v994 >= 0 )
              {
                v861 = Srcl;
                v860 = lpMemb;
                if ( v1464 == 1 )
                {
                  ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, UINT, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, int))WARBIRD::g_FuncAddress)(
                    lpMemb,
                    v1868.m128i_u32[0],
                    v1868.m128i_u32[1],
                    v864,
                    uAddende,
                    Srcl,
                    0,
                    0,
                    13369376);
                }
                else
                {
                  ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, UINT, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, unsigned __int32, UINT, int))off_1400E0C00[0])(
                    lpMemb,
                    (unsigned int)v1880,
                    DWORD1(v1880),
                    v864,
                    uAddende,
                    Srcl,
                    0,
                    0,
                    v864,
                    uAddende,
                    v1611);
                }
LABEL_1191:
                ((void (__fastcall *)(LPVOID, _QWORD))off_1400E0C40)(v860, v1632);
                v872 = dwBytesc;
                if ( !dwBytesc )
                {
LABEL_1062:
                  if ( !v861 )
                  {
                    goto LABEL_1064;
                  }
LABEL_1063:
                  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400E0BF0[0])(v861);
                  goto LABEL_1064;
                }
LABEL_1061:
                ((void (__fastcall *)(SIZE_T))off_1400E0BF8)(v872);
                goto LABEL_1062;
              }
              goto LABEL_1059;
            }
            v1001 = ((__int64 (__fastcall *)(__int64))off_1400E0CD8[0])(8LL);
          }
          else
          {
            v1001 = -5723992;
          }
          lpModuleNameh = v1001;
          v1637 = v1001;
          goto LABEL_1168;
        }
      }
      else
      {
LABEL_1058:
        GetLastError();
      }
    }
LABEL_1059:
    v861 = Srcl;
LABEL_1060:
    v872 = dwBytesc;
    goto LABEL_1061;
  }
  v802 = v1861;
  v1607 = v1860;
  Sizeg = v1864;
  v1838 = 0;
  memset_0(v1839, 0, 0x64uLL);
  v1841 = 0;
  memset_0(v1842, 0, 0x64uLL);
  v1495 = 0LL;
  v1450 = 0;
  v1544 = 0;
  v1896 = 0LL;
  v1897 = 0;
  v1894 = 0LL;
  v1895 = 0LL;
  v1881 = 0LL;
  if ( v802 )
  {
    v803 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1400E0C10[0])(lpMemb, 7LL);
    if ( !v803 )
    {
      goto LABEL_1043;
    }
    if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1400E0C28[0])(v803, 104LL, &v1838) )
    {
      v1495 = v1840;
      v1450 = v1839[0];
      v1544 = v1839[1];
    }
    v1642 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(LPVOID))off_1400E0BD0[0])(lpMemb);
    v804 = v1642;
    if ( !v1642 )
    {
      goto LABEL_1043;
    }
    DWORD1(v1894) = v1868.m128i_i32[2] - v1868.m128i_i32[0];
    DWORD2(v1894) = v1868.m128i_i32[1] - v1868.m128i_i32[3];
    v1791 = 0LL;
    v1896 = 0LL;
    v1897 = 0;
    v1895 = 0LL;
    LODWORD(v1894) = 40;
    HIDWORD(v1894) = 2097153;
    ullAddendc = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400E0BD8[0])(
                   v1642,
                   &v1894,
                   0LL,
                   &v1791,
                   0LL,
                   0);
    if ( ullAddendc )
    {
      v807 = ((unsigned int (__fastcall *)(ULONGLONG, __int64, int *))off_1400E0C28[0])(ullAddendc, 104LL, &v1841) == 0;
      v808 = 0LL;
      if ( !v807 )
      {
        v808 = v1843;
      }
      DWORD2(v1881) = v1868.m128i_i32[2] - v1868.m128i_i32[0];
      HIDWORD(v1881) = v1868.m128i_i32[3] - v1868.m128i_i32[1];
      v1613 = v808;
      off_1400E0C38(v1642, ullAddendc);
      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400E0C40)(v1642, 1LL);
      v809 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_1400E0C38)(v1642, Sizeg);
      v810 = off_1400E0CA8[0];
      Sizeh = v809;
      v811 = ((__int64 (__fastcall *)(_QWORD))off_1400E0C30[0])(0LL);
      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v810)(v1642, &v1881, v811);
      v805 = 0;
      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_1400E0C98)(
        v1642,
        v802,
        0xFFFFFFFFLL,
        &v1881,
        v1575,
        0LL);
      if ( v1464 == 1 )
      {
        if ( v1607 )
        {
          v1608 = ((__int64 (__fastcall *)(__int64))off_1400E0CD8[0])(8LL);
        }
        else
        {
          v1608 = 0xFFFFFF;
        }
      }
      else
      {
        v1608 = -5723992;
      }
      v812 = 0;
      v813 = -v1868.m128i_i32[0];
      v814 = 0;
      if ( v1868.m128i_i32[0] >= 0 )
      {
        v812 = v1868.m128i_i32[0];
        v813 = 0;
      }
      v815 = -v1868.m128i_i32[1];
      if ( v1868.m128i_i32[1] >= 0 )
      {
        v815 = 0;
        v814 = v1868.m128i_i32[1];
      }
      v816 = DWORD2(v1881) - v813;
      if ( DWORD2(v1881) - v813 >= v1450 - v812 )
      {
        v816 = v1450 - v812;
      }
      v817 = HIDWORD(v1881) - v815;
      if ( HIDWORD(v1881) - v815 >= (int)(v1544 - v814) )
      {
        v817 = v1544 - v814;
      }
      if ( v816 > 0 && v817 > 0 )
      {
        v818 = v1450;
        v819 = (char *)(v1613 + 4 * (v813 + (__int64)(DWORD2(v1881) * v815)));
        v820 = v1450 * v814;
        v821 = 0;
        v1614 = (SIZE_T)v819;
        v1451 = 0;
        v822 = v1495 + 4 * (v812 + v820);
        lpModuleNameb = (LPCWSTR)(4LL * SDWORD2(v1881));
        *(_QWORD *)v1527 = 4 * v818;
        v1496 = v822;
        while ( 1 )
        {
          v1491 = 0;
          v823 = (unsigned __int8 *)(v819 + 2);
          v824 = v822 - (_QWORD)v819;
          do
          {
            if ( (unsigned __int8)((*v823 + *(v823 - 2) + 2 * (unsigned int)*(v823 - 1)) >> 2) != 0xFF )
            {
              v825 = (unsigned __int8)~((*v823 + *(v823 - 2) + 2 * (unsigned int)*(v823 - 1)) >> 2);
              v823[v824] -= ~((*v823 + *(v823 - 2) + 2 * (unsigned int)*(v823 - 1)) >> 2) * (v1608 - v823[v824]);
              v826 = v823[v824 - 1];
              v827 = (unsigned __int64)(2155905153LL * v825 * (BYTE1(v1608) - v826)) >> 32;
              v823[v824 - 1] = v826 + (v827 >> 7 < 0) + (v827 >> 7);
              v828 = v823[v824 - 2];
              v829 = (unsigned __int64)(2155905153LL * v825 * (BYTE2(v1608) - v828)) >> 32;
              v823[v824 - 2] = v828 + (v829 >> 7 < 0) + (v829 >> 7);
              v830 = v823[v824 + 1];
              v831 = v825 * (255 - v830);
              v821 = v1491;
              v823[v824 + 1] = v830
                             + ((((unsigned __int64)(2155905153LL * v831) >> 32) & 0x80000000) != 0LL)
                             + ((int)((unsigned __int64)(2155905153LL * v831) >> 32) >> 7);
            }
            ++v821;
            v823 += 4;
            v1491 = v821;
            v805 = 0;
          }
          while ( v821 < v816 );
          v819 = (char *)lpModuleNameb + v1614;
          v822 = *(_QWORD *)v1527 + v1496;
          v1614 += (SIZE_T)lpModuleNameb;
          v1496 += *(_QWORD *)v1527;
          if ( ++v1451 >= v817 )
          {
            break;
          }
          v821 = 0;
        }
        v100 = v1682;
        v804 = v1642;
      }
      ((void (__fastcall *)(ULONGLONG))off_1400E0BF8)(ullAddendc);
      if ( Sizeh )
      {
        off_1400E0C38(v804, Sizeh);
      }
    }
    else
    {
      v805 = GetLastError();
      v806 = v805 < 0;
      if ( v805 > 0 )
      {
        v805 = (unsigned __int16)v805 | 0x80070000;
        v806 = v805 < 0;
      }
      if ( !v806 )
      {
        v805 = -2147467259;
      }
    }
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400E0BF0[0])(v804);
    if ( v805 >= 0 )
    {
      v832 = v1862;
      v1609 = v1860;
      Sizei = (SIZE_T)v1865;
      v1844 = 0;
      memset_0(v1845, 0, 0x64uLL);
      v1847 = 0;
      memset_0(v1848, 0, 0x64uLL);
      v1497 = 0LL;
      v1452 = 0;
      v1545 = 0;
      v1900 = 0LL;
      v1901 = 0;
      v1898 = 0LL;
      v1899 = 0LL;
      v1882 = 0LL;
      if ( v832 )
      {
        v833 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1400E0C10[0])(lpMemb, 7LL);
        if ( !v833 )
        {
          goto LABEL_1043;
        }
        if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1400E0C28[0])(v833, 104LL, &v1844) )
        {
          v1497 = v1846;
          v1452 = v1845[0];
          v1545 = v1845[1];
        }
        v1643 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(LPVOID))off_1400E0BD0[0])(lpMemb);
        v834 = v1643;
        if ( !v1643 )
        {
          goto LABEL_1043;
        }
        DWORD1(v1898) = v1869.m128i_i32[2] - v1869.m128i_i32[0];
        DWORD2(v1898) = v1869.m128i_i32[1] - v1869.m128i_i32[3];
        v1792 = 0LL;
        v1900 = 0LL;
        v1901 = 0;
        v1899 = 0LL;
        LODWORD(v1898) = 40;
        HIDWORD(v1898) = 2097153;
        ullAddendd = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400E0BD8[0])(
                       v1643,
                       &v1898,
                       0LL,
                       &v1792,
                       0LL,
                       0);
        if ( !ullAddendd )
        {
          v835 = GetLastError();
          v836 = v835 < 0;
          if ( v835 > 0 )
          {
            v835 = (unsigned __int16)v835 | 0x80070000;
            v836 = v835 < 0;
          }
          if ( !v836 )
          {
            v835 = -2147467259;
          }
          goto LABEL_1037;
        }
        v807 = ((unsigned int (__fastcall *)(ULONGLONG, __int64, int *))off_1400E0C28[0])(ullAddendd, 104LL, &v1847) == 0;
        v837 = 0LL;
        if ( !v807 )
        {
          v837 = v1849;
        }
        DWORD2(v1882) = v1869.m128i_i32[2] - v1869.m128i_i32[0];
        HIDWORD(v1882) = v1869.m128i_i32[3] - v1869.m128i_i32[1];
        v1615 = v837;
        off_1400E0C38(v1643, ullAddendd);
        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1400E0C40)(v1643, 1LL);
        v838 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_1400E0C38)(v1643, Sizei);
        v839 = off_1400E0CA8[0];
        Sizej = v838;
        v840 = ((__int64 (__fastcall *)(_QWORD))off_1400E0C30[0])(0LL);
        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v839)(v1643, &v1882, v840);
        v835 = 0;
        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_1400E0C98)(
          v1643,
          v832,
          0xFFFFFFFFLL,
          &v1882,
          v1575,
          0LL);
        if ( v1464 == 1 )
        {
          if ( v1609 )
          {
            v841 = ((__int64 (__fastcall *)(__int64))off_1400E0CD8[0])(8LL);
            goto LABEL_1017;
          }
          v1465 = 0xFFFFFF;
        }
        else
        {
          v841 = -5723992;
LABEL_1017:
          v1465 = v841;
          v1637 = v841;
        }
        v842 = 0;
        v843 = -v1869.m128i_i32[0];
        v844 = 0;
        if ( v1869.m128i_i32[0] >= 0 )
        {
          v842 = v1869.m128i_i32[0];
          v843 = 0;
        }
        v845 = -v1869.m128i_i32[1];
        if ( v1869.m128i_i32[1] >= 0 )
        {
          v845 = 0;
          v844 = v1869.m128i_i32[1];
        }
        v846 = DWORD2(v1882) - v843;
        if ( DWORD2(v1882) - v843 >= v1452 - v842 )
        {
          v846 = v1452 - v842;
        }
        v847 = HIDWORD(v1882) - v845;
        if ( HIDWORD(v1882) - v845 >= (int)(v1545 - v844) )
        {
          v847 = v1545 - v844;
        }
        if ( v846 > 0 && v847 > 0 )
        {
          v1610 = 0;
          v848 = (char *)(v1615 + 4 * (v843 + (__int64)(DWORD2(v1882) * v845)));
          v1616 = (SIZE_T)v848;
          v849 = v1497 + 4 * (v842 + (__int64)(v1452 * v844));
          lpModuleNamec = (LPCWSTR)(4LL * SDWORD2(v1882));
          *(_QWORD *)v1528 = 4LL * v1452;
          v1498 = v849;
          do
          {
            v850 = (unsigned __int8 *)(v848 + 2);
            v1453 = 0;
            v851 = 0;
            v852 = v849 - (_QWORD)v848;
            do
            {
              if ( (unsigned __int8)((*v850 + *(v850 - 2) + 2 * (unsigned int)*(v850 - 1)) >> 2) != 0xFF )
              {
                v853 = (unsigned __int8)~((*v850 + *(v850 - 2) + 2 * (unsigned int)*(v850 - 1)) >> 2);
                v850[v852] -= ~((*v850 + *(v850 - 2) + 2 * (unsigned int)*(v850 - 1)) >> 2) * (v1637 - v850[v852]);
                v854 = v850[v852 - 1];
                v855 = (unsigned __int64)(2155905153LL * v853 * (BYTE1(v1465) - v854)) >> 32;
                v850[v852 - 1] = v854 + (v855 >> 7 < 0) + (v855 >> 7);
                v856 = v850[v852 - 2];
                v857 = (unsigned __int64)(2155905153LL * v853 * (BYTE2(v1465) - v856)) >> 32;
                v850[v852 - 2] = v856 + (v857 >> 7 < 0) + (v857 >> 7);
                v858 = v850[v852 + 1];
                v859 = v853 * (255 - v858);
                v851 = v1453;
                v850[v852 + 1] = v858
                               + ((((unsigned __int64)(2155905153LL * v859) >> 32) & 0x80000000) != 0LL)
                               + ((int)((unsigned __int64)(2155905153LL * v859) >> 32) >> 7);
              }
              ++v851;
              v850 += 4;
              v1453 = v851;
              v835 = 0;
            }
            while ( v851 < v846 );
            v848 = (char *)lpModuleNamec + v1616;
            v849 = *(_QWORD *)v1528 + v1498;
            v1616 += (SIZE_T)lpModuleNamec;
            v1498 += *(_QWORD *)v1528;
            ++v1610;
          }
          while ( v1610 < v847 );
          v100 = v1682;
          v834 = v1643;
        }
        ((void (__fastcall *)(ULONGLONG))off_1400E0BF8)(ullAddendd);
        if ( Sizej )
        {
          off_1400E0C38(v834, Sizej);
        }
LABEL_1037:
        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1400E0BF0[0])(v834);
        if ( v835 >= 0 )
        {
          v860 = lpMemb;
          v861 = 0LL;
          goto LABEL_1191;
        }
      }
    }
  }
LABEL_1064:
  if ( v1667 )
  {
    ((void (__fastcall *)(LPVOID))off_1400E0BF8)(v1667);
  }
LABEL_1066:
  if ( v1861 )
  {
    v873 = -1LL;
    do
    {
      ++v873;
    }
    while ( *((_WORD *)v1861 + v873) );
    memset(v1861, 0, 2 * v873 + 2);
    MemoryFree(v1861);
    v1861 = 0LL;
  }
  if ( v1862 )
  {
    v874 = -1LL;
    do
    {
      ++v874;
    }
    while ( *((_WORD *)v1862 + v874) );
    memset(v1862, 0, 2 * v874 + 2);
    MemoryFree(v1862);
    v1862 = 0LL;
  }
  if ( v1863 )
  {
    v875 = -1LL;
    do
    {
      ++v875;
    }
    while ( *((_WORD *)v1863 + v875) );
    memset(v1863, 0, 2 * v875 + 2);
    MemoryFree(v1863);
    v1863 = 0LL;
  }
  if ( v1864 )
  {
    ((void (*)(void))off_1400E0BF8)();
    v1864 = 0LL;
  }
  if ( v1865 )
  {
    ((void (*)(void))off_1400E0BF8)();
    v1865 = 0LL;
  }
  if ( v1866 )
  {
    ((void (*)(void))off_1400E0BF8)();
    v1866 = 0LL;
  }
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v876 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v876 == 1 )
    {
      v877 = 4LL;
      v878 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v878 )
        {
          FreeLibrary(*v878);
        }
        v878 += 3;
        --v877;
      }
      while ( v877 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v879 = 2LL;
      v880 = &WARBIRD::g_FuncAddress;
      v881 = off_1400B3180;
      do
      {
        v882 = *((_OWORD *)v881 + 1);
        *(_OWORD *)v880 = *(_OWORD *)v881;
        v883 = *((_OWORD *)v881 + 2);
        *((_OWORD *)v880 + 1) = v882;
        v884 = *((_OWORD *)v881 + 3);
        *((_OWORD *)v880 + 2) = v883;
        v885 = *((_OWORD *)v881 + 4);
        *((_OWORD *)v880 + 3) = v884;
        v886 = *((_OWORD *)v881 + 5);
        *((_OWORD *)v880 + 4) = v885;
        v887 = *((_OWORD *)v881 + 6);
        *((_OWORD *)v880 + 5) = v886;
        v888 = *((_OWORD *)v881 + 7);
        v881 += 16;
        *((_OWORD *)v880 + 6) = v887;
        v880 += 16;
        *((_OWORD *)v880 - 1) = v888;
        --v879;
      }
      while ( v879 );
      v889 = *((_OWORD *)v881 + 1);
      *(_OWORD *)v880 = *(_OWORD *)v881;
      v890 = *((_OWORD *)v881 + 2);
      *((_OWORD *)v880 + 1) = v889;
      v891 = *((_OWORD *)v881 + 3);
      *((_OWORD *)v880 + 2) = v890;
      v892 = *((_OWORD *)v881 + 4);
      *((_OWORD *)v880 + 3) = v891;
      v893 = *((_OWORD *)v881 + 5);
      *((_OWORD *)v880 + 4) = v892;
      v894 = *((_OWORD *)v881 + 6);
      *((_OWORD *)v880 + 5) = v893;
      *((_OWORD *)v880 + 6) = v894;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  lpModuleNamee = g_WarbirdNotificationInformation;
  v895 = ((__int64 (*)(void))off_1400E0C58[0])();
  v1924 = 0;
  v896 = v895 - g_WarbirdPaintInitTime;
  v1587 = v895 - g_WarbirdPaintInitTime;
  v1928 = 0LL;
  v1925 = 0LL;
  v1926 = 0LL;
  v1927 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v897 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_1220:
    v942 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    g_WarbirdSecureFunctionsRefCount = v897 + 1;
  }
  else
  {
    v1530 = 0;
    v1658 = 0;
    v898 = WlSecureDesktop_midl_user_allocate(0x338uLL);
    Srcm = v898;
    if ( v898 )
    {
      v899 = v898 + 7;
      v900 = 0;
      v901 = -1;
      v902 = 0;
      v903 = (unsigned __int8 *)&unk_1400BA3A2;
      v904 = 0;
      v905 = 103LL;
      do
      {
        v906 = *(v903 - 1) | (*(v903 - 2) << 8);
        v907 = v903[2] << 8;
        v908 = *v903;
        v903 += 8;
        v909 = *(v903 - 7) | ((v908 | (v906 << 8)) << 8);
        v910 = v909 ^ v904;
        v911 = *(v903 - 3) | ((*(v903 - 4) | ((*(v903 - 5) | v907) << 8)) << 8);
        v912 = v910 ^ v911 ^ v902 ^ 0xAC987321;
        v913 = (__ROR4__(v912, 22) + 4991 * __ROR4__(v912 + 1419157410, 27)) ^ v910;
        v914 = (43881 * __ROR4__(v913 + 133239679, 9) - __ROR4__(v913, 30)) ^ v912;
        v915 = (24670 * v914 - (v914 >> 13) - 123127970) ^ v913;
        v916 = (2033 * __ROR4__(v915 ^ 0xAB69, 26) - __ROR4__(v915, 30)) ^ v914;
        v917 = (133239679 - (v916 ^ 0xAB69605E)) ^ v915;
        v918 = (43881 * (v917 ^ 0x137F)) ^ __ROR4__(v917, 6) ^ v916;
        v919 = (__ROR4__(v918, 30) + 24670 * __ROR4__(v918 + 133239679, 15)) ^ v917;
        v920 = (2033 * __ROR4__(v919 + 1419157410, 14) - __ROR4__(v919, 24)) ^ v918;
        v921 = __ROR4__(v920, 10) ^ (4991 * __ROR4__(v920 ^ 0xAB69605E, 12)) ^ v919;
        v922 = v920 ^ (v921 >> 10) ^ (43881 * (v921 ^ 0x7F1));
        v923 = (2033 * (__ROR4__(~v922, 5) + 24670)) ^ v921;
        v924 = v922 ^ (v923 - 2033) ^ 0xAB69605E;
        v925 = ((v924 >> 2) + 4991 * __ROR4__(v922 ^ (v923 - 2033) ^ 0xAB6967AF, 30)) ^ v923;
        v926 = (__ROR4__(v925, 25) + 43881 * __ROR4__(v925 - 133239679, 6)) ^ v924;
        v927 = (24670 * (v926 ^ 0x137F) + __ROR4__(v926, 9)) ^ v925;
        v928 = (__ROR4__(v927, 25) + 2033 * __ROR4__(v927 ^ 0xAB69, 27)) ^ v926;
        v929 = v928 ^ v927 ^ 0xAC987321;
        v930 = (4991 * __ROR4__(v929, 3) - 219010071) ^ v928;
        v931 = (24670 * __ROR4__(v930 - 133239679, 1) - __ROR4__(v930, 6)) ^ v929;
        v932 = (__ROR4__(v931, 18) + 2033 * __ROR4__(v931 - 1419157410, 29)) ^ v930;
        v933 = (4991 * __ROR4__(v932 - 1419157410, 17) - __ROR4__(v932, 14)) ^ v931;
        v934 = (v933 >> 3) ^ (43881 * (v933 ^ 0x605E)) ^ v932;
        v935 = 24670 * __ROR4__(v934 ^ 0x7F1137F, 28);
        v936 = __ROR4__(v934, 30);
        v902 = v901 ^ v934;
        v901 = v911;
        v904 = v900 ^ v933 ^ v936 ^ v935;
        *(v899 - 4) = v904;
        *v899 = v902;
        v899 += 8;
        *(v899 - 13) = BYTE1(v904);
        *(v899 - 9) = BYTE1(v902);
        *(v899 - 14) = (unsigned __int16)(v904 >> 8) >> 8;
        *(v899 - 10) = (unsigned __int16)(v902 >> 8) >> 8;
        *(v899 - 15) = __ROR4__((((v904 >> 8) | (v904 << 24)) >> 8) | (((v904 >> 8) | (v904 << 24)) << 24), 8);
        v900 = v909;
        *(v899 - 11) = __ROR4__((((v902 >> 8) | (v902 << 24)) >> 8) | (((v902 >> 8) | (v902 << 24)) << 24), 8);
        --v905;
      }
      while ( v905 );
      v937 = 0;
      v938 = 0LL;
      v939 = 0;
      do
      {
        v939 ^= v898[v938++];
      }
      while ( v938 < 0x338 );
      if ( v939 != 64LL )
      {
        MemoryFree(v898);
        goto LABEL_1104;
      }
      v898[823] = 0;
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      while ( *v898 )
      {
        v1022 = (const WCHAR *)v898;
        v1023 = -1LL;
        do
        {
          ++v1023;
        }
        while ( *(_WORD *)&v898[2 * v1023] );
        v1024 = &v898[2 * v1023];
        v1025 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1658;
        if ( !GetModuleHandleExW(0, v1022, (HMODULE *)v1025) )
        {
          v937 = -1073741702;
          break;
        }
        v937 = 0;
        if ( **(_WORD **)v1025 == 23117
          && (v1026 = *(int *)(*(_QWORD *)v1025 + 60LL), (unsigned int)v1026 < 0x10000000)
          && (v1027 = *(_QWORD *)v1025 + v1026, v1027 >= *(_QWORD *)v1025)
          && *(_DWORD *)v1027 == 17744 )
        {
          if ( ((*(_WORD *)(v1027 + 24) - 267) & 0xFEFF) != 0 )
          {
            v937 = -1073741811;
          }
          else
          {
            *(_QWORD *)(v1025 + 12) = *(_QWORD *)(v1027 + 136);
            *((_DWORD *)v1025 + 2) = *(_DWORD *)(v1027 + 80);
          }
        }
        else
        {
          v937 = -1073741701;
        }
        v1028 = *(_DWORD *)(v1024 + 2);
        v1029 = 0;
        v1560 = v1028;
        v898 = v1024 + 6;
        while ( v1029 < v1028 )
        {
          v1030 = v898;
          v1031 = -1LL;
          do
          {
            ++v1031;
          }
          while ( v898[v1031] );
          v898 += v1031 + 1;
          if ( v937 >= 0 )
          {
            v1032 = (void **)GetProcAddress(*(HMODULE *)v1025, v1030);
            if ( !v1032 )
            {
              goto LABEL_1216;
            }
            (&WARBIRD::g_FuncAddress)[v1530] = v1032;
          }
          ++v1530;
          v1028 = v1560;
          ++v1029;
        }
        ++v1658;
      }
LABEL_1216:
      if ( Srcm )
      {
        v1033 = GetProcessHeap();
        HeapFree(v1033, 0, Srcm);
      }
      if ( v937 >= 0 )
      {
        v897 = g_WarbirdSecureFunctionsRefCount;
        v896 = v1587;
        goto LABEL_1220;
      }
LABEL_1104:
      v896 = v1587;
    }
    v940 = 4LL;
    v941 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    do
    {
      if ( *v941 )
      {
        FreeLibrary(*v941);
      }
      v941 += 3;
      --v940;
    }
    while ( v940 );
    v942 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    v943 = 2LL;
    v944 = &WARBIRD::g_FuncAddress;
    v945 = off_1400B3180;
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
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v1034 = 4LL;
  LODWORD(v1928) = lpModuleNamee;
  LODWORD(v1925) = v896;
  v1924 = 1;
  LODWORD(v1926) = -1721306479;
  DWORD2(v1925) = 1;
  LODWORD(v1927) = 1;
  DWORD2(v1926) = 1;
  DWORD2(v1927) = 1;
  ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1400E0C90)(0LL, 8225LL, 4LL, &v1924);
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
        if ( *v942 )
        {
          FreeLibrary(*v942);
        }
        v942 += 3;
        --v1034;
      }
      while ( v1034 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v1036 = 2LL;
      v1037 = &WARBIRD::g_FuncAddress;
      v1038 = off_1400B3180;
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
  off_1400E0D20[0](0LL, (int)lpMemb);
LABEL_1232:
  SH<void *,SH_HANDLE>::Reset(&v1783);
  *(_OWORD *)v1816 = 0LL;
  v1052 = 0LL;
  *(_OWORD *)v1824 = 0LL;
  v1053 = GetProcessHeap();
  v1054 = HeapAlloc(v1053, 8u, 0xA0uLL);
  if ( !v1054 )
  {
    v1054 = 0LL;
    goto LABEL_1595;
  }
  v1592 = v1054;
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
  v1055 = GetProcessHeap();
  v1056 = HeapAlloc(v1055, 8u, 8uLL);
  v1052 = v1056;
  if ( !v1056 )
  {
    v1052 = 0LL;
    goto LABEL_1595;
  }
  *v1056 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  lpMemp = (LPVOID)__rdtsc();
  v1730 = 0;
  if ( RtlUIntAdd(4u, 4u, &v1730) < 0 )
  {
    goto LABEL_1595;
  }
  v1731 = v1058;
  if ( RtlUIntAdd(v1057, 0xA0u, &v1731) < 0 )
  {
    goto LABEL_1595;
  }
  if ( v1730 + v1731 < v1730 )
  {
    goto LABEL_1595;
  }
  v1732 = v1060;
  if ( RtlUIntAdd(v1059 - 4, v1059, &v1732) < 0 )
  {
    goto LABEL_1595;
  }
  if ( v1062 + v1732 < v1062 )
  {
    goto LABEL_1595;
  }
  v1733 = v1063;
  if ( RtlUIntAdd(v1061, v1061 + 4, &v1733) < 0 )
  {
    goto LABEL_1595;
  }
  if ( v1064 + v1733 < v1064 )
  {
    goto LABEL_1595;
  }
  v1065 = v1064 + v1733;
  v1816[1] = v1064 + v1733;
  v1066 = GetProcessHeap();
  v1067 = (UINT *)HeapAlloc(v1066, 8u, v1065);
  if ( !v1067 )
  {
    goto LABEL_1595;
  }
  *(_QWORD *)&v1816[2] = v1067;
  v1816[0] = 0;
  LODWORD(v1810[0]) = 0;
  v1809[1] = 0LL;
  v1068 = v1067;
  v1796[1] = v1067;
  Srcn = v1052;
  if ( RtlULongLongAdd((ULONGLONG)v1067, 4uLL, v1810) < 0 )
  {
    goto LABEL_1595;
  }
  if ( (unsigned __int64)(v1068 + 2) > *(_QWORD *)&v1816[2] + (unsigned __int64)v1816[1] )
  {
    goto LABEL_1595;
  }
  v1072 = (UINT *)v1810[0];
  *v1068 = v1069;
  *v1072 = v1069;
  v1073 = ++v1816[0];
  LODWORD(v1811[0]) = 0;
  v1810[1] = 0LL;
  if ( !v1070 )
  {
    goto LABEL_1595;
  }
  if ( *(_QWORD *)&v1816[2] != v1071 )
  {
    v1076 = *(UINT **)&v1816[2];
    v1797 = *(_QWORD *)&v1816[2];
    while ( (unsigned int)v1071 < v1073 )
    {
      v1077 = *v1076;
      v1735 = 0;
      if ( RtlUIntAdd(4u, v1077, &v1735) < 0 || RtlULongLongAdd(v1078, v1735, &v1797) < 0 )
      {
        goto LABEL_1595;
      }
      v1076 = (UINT *)v1797;
      LODWORD(v1071) = v1079 + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v1076, 4uLL, (ULONGLONG *)v1811) >= 0
      && (unsigned __int64)v1080 + v1081 + 4 <= *(_QWORD *)&v1816[2] + (unsigned __int64)v1816[1] )
    {
      *v1080 = v1081;
      memcpy_0(v1811[0], v1054, v1081);
      v1075 = 0LL;
      v1074 = 4;
      goto LABEL_1261;
    }
    goto LABEL_1595;
  }
  v1734 = v1071;
  if ( RtlUIntAdd(v1069, v1070, &v1734) < 0 || RtlUIntAdd(v1816[1], v1734, &v1816[1]) < 0 )
  {
    goto LABEL_1595;
  }
LABEL_1261:
  LODWORD(v1812[0]) = 0;
  v1082 = v1816[0] + 1;
  v1811[1] = 0LL;
  ++v1816[0];
  if ( !v1052 )
  {
    goto LABEL_1595;
  }
  if ( *(_QWORD *)&v1816[2] != v1075 )
  {
    v1086 = *(UINT **)&v1816[2];
    v1087 = v1075;
    v1798 = *(_QWORD *)&v1816[2];
    while ( v1087 < v1082 )
    {
      v1088 = *v1086;
      v1737 = v1075;
      if ( RtlUIntAdd(4u, v1088, &v1737) < 0 || RtlULongLongAdd(v1089, v1737, &v1798) < 0 )
      {
        goto LABEL_1595;
      }
      v1086 = (UINT *)v1798;
      v1087 = v1090 + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v1086, 4uLL, (ULONGLONG *)v1812) >= 0
      && (unsigned __int64)(v1091 + 3) <= *(_QWORD *)&v1816[2] + (unsigned __int64)v1816[1] )
    {
      *v1091 = 8;
      v1083 = 0LL;
      memcpy_0(v1812[0], v1052, 8uLL);
      v1085 = 1;
      v1084 = 4;
      goto LABEL_1274;
    }
    goto LABEL_1595;
  }
  v1736 = v1075;
  v1083 = 0LL;
  if ( RtlUIntAdd(v1074, 8u, &v1736) < 0 || RtlUIntAdd(v1816[1], v1736, &v1816[1]) < 0 )
  {
    goto LABEL_1595;
  }
LABEL_1274:
  v1092 = v1085 + v1816[0];
  LODWORD(v1813) = 0;
  v1816[0] += v1085;
  v1812[1] = 0LL;
  if ( *(_QWORD *)&v1816[2] )
  {
    v1095 = *(UINT **)&v1816[2];
    v1096 = 0;
    v1799 = *(_QWORD *)&v1816[2];
    v1097 = 4LL;
    while ( v1096 < v1092 )
    {
      v1098 = *v1095;
      v1739 = 0;
      if ( RtlUIntAdd(v1097, v1098, &v1739) < 0 || RtlULongLongAdd(v1099, v1739, &v1799) < 0 )
      {
        goto LABEL_1595;
      }
      v1095 = (UINT *)v1799;
      v1096 = v1100 + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v1095, v1097, (ULONGLONG *)&v1813) >= 0
      && (unsigned __int64)(v1101 + 3) <= *(_QWORD *)&v1816[2] + (unsigned __int64)v1816[1] )
    {
      v1103 = v1813;
      *v1101 = 8;
      v1093 = v1102;
      *v1103 = lpMemp;
      ++v1816[0];
      goto LABEL_1286;
    }
    goto LABEL_1595;
  }
  v1738 = 0;
  if ( RtlUIntAdd(v1084, 8u, &v1738) < 0 || RtlUIntAdd(v1816[1], v1738, &v1816[1]) < 0 )
  {
    goto LABEL_1595;
  }
  v1816[0] += v1094;
LABEL_1286:
  v1740 = 0;
  if ( RtlUIntAdd(v1093, v1093, &v1740) < 0 )
  {
    goto LABEL_1595;
  }
  v1105 = v1740;
  v1741 = v1740;
  v1742 = 0;
  if ( RtlUIntAdd(v1104, 8u, &v1742) < 0 || RtlUIntAdd(v1105, v1742, &v1741) < 0 )
  {
    goto LABEL_1595;
  }
  v1668 = 0LL;
  Sizeo = 0LL;
  v1503 = 0LL;
  v1647 = 0LL;
  lpModuleNamei = v1741;
  lpMemq = 0LL;
  v1534 = 0;
  ullAddendg = __rdtsc();
  v1743 = 8;
  v1106 = RtlUIntAdd(8u, v1816[1], &v1743);
  if ( v1106 >= 0 )
  {
    v1109 = (v1743 + 7) & 0xFFFFFFF8;
    if ( v1109 < v1743 )
    {
      goto LABEL_1595;
    }
    v1743 = (v1743 + 7) & 0xFFFFFFF8;
    v1110 = v1109;
    v1111 = GetProcessHeap();
    v1112 = (unsigned __int8 *)HeapAlloc(v1111, 8u, v1110);
    v1108 = 0LL;
    v1593 = v1112;
    if ( v1112 )
    {
      *(_DWORD *)v1112 = v1816[0];
      v1800 = (ULONGLONG)v1112;
      v1113 = RtlULongLongAdd((ULONGLONG)v1112, 4uLL, &v1800);
      Srco = v1115;
      v1106 = v1113;
      if ( v1113 >= 0 )
      {
        v1116 = v1800;
        *(_DWORD *)v1800 = v1816[1];
        v1117 = RtlULongLongAdd(v1116, v1114, &v1800);
        Srco = v1118;
        v1106 = v1117;
        if ( v1117 >= 0 )
        {
          *(_QWORD *)&v1118[v1743 - 8] = ullAddendg;
          memcpy_0((void *)v1800, *(const void **)&v1816[2], v1816[1]);
          v1108 = 0LL;
          v1107 = v1743;
          lpMemq = v1593;
          v1534 = v1743;
          goto LABEL_1298;
        }
      }
      v1119 = GetProcessHeap();
      HeapFree(v1119, 0, Srco);
      v1108 = 0LL;
    }
    else
    {
      v1106 = STATUS_NO_MEMORY;
    }
    v1107 = 0;
LABEL_1298:
    Srcn = v1052;
    v1592 = v1054;
  }
  v1120 = v1106 | 0x10000000;
  if ( v1120 < 0 )
  {
    v1181 = lpMemq;
    goto LABEL_1556;
  }
  ullAddendh = v1108;
  if ( !lpMemq )
  {
    goto LABEL_1595;
  }
  if ( !v1107 || (v1620 = v1107 + 8, v1633 = WlSecureDesktop_midl_user_allocate(v1107 + 8LL), (v1121 = v1633) == 0LL) )
  {
    v1181 = lpMemq;
    v1120 = -805306367;
    goto LABEL_1557;
  }
  v1122 = 0;
  v1406 = 0;
  v1123 = 0LL;
  if ( v1534 )
  {
    do
    {
      v1122 ^= lpMemq[v1123++];
    }
    while ( v1123 < v1534 );
    v1406 = v1122;
  }
  v1875 = 0xC81ECB17B1B54A58uLL;
  v1124 = -1;
  v1672 = 0;
  v1125 = lpMemq;
  v1126 = 0;
  v1127 = v1534 & 7;
  if ( (v1534 & 7) != 0 )
  {
    v1673 = 0;
    v1128 = 0;
    v1129 = 56;
    v1130 = 0;
    do
    {
      v1131 = *v1125++;
      if ( v1130 >= 4 )
      {
        v1132 = (v1131 << v1129) | v1673;
        v1673 = v1132;
      }
      else
      {
        v1132 = v1673;
        v1128 |= v1131 << (v1129 - 32);
      }
      ++v1130;
      v1129 -= 8;
    }
    while ( (int)v1130 < v1127 );
    v1133 = v1633;
    v1126 = v1128 ^ 0xB17A307A;
    v1134 = v1132 ^ 0x42F6B18D;
    v1135 = v1128 ^ 0xB17A307A;
    v1136 = v1132 ^ 0x42F6B18D;
    v1137 = 0;
    v1122 = v1406;
    do
    {
      v1672 = v1132;
      v1466 = v1133 + 1;
      v1676 = v1128;
      if ( v1137 >= 4 )
      {
        v1136 = (v1136 << 8) | HIBYTE(v1136);
        v1138 = v1136;
      }
      else
      {
        v1135 = (v1135 << 8) | HIBYTE(v1135);
        v1138 = v1135;
      }
      ++v1137;
      *v1133++ = v1138;
      v1132 = v1672;
    }
    while ( v1137 < v1127 );
    v100 = v1682;
    v1121 = v1466;
    v1083 = 0LL;
    v1592 = v1054;
    Srcn = v1052;
    if ( (unsigned int)v1127 > 4 )
    {
      v1124 = v1134 >> (8 * (8 - v1127)) << (8 * (8 - v1127));
      goto LABEL_1319;
    }
    v1124 = 0;
    if ( (unsigned int)v1127 >= 4 )
    {
LABEL_1319:
      v1139 = v1676;
    }
    else
    {
      v1139 = v1676;
      v1126 = v1126 >> (8 * (4 - v1127)) << (8 * (4 - v1127));
    }
  }
  else
  {
    v1139 = 0;
  }
  if ( (unsigned __int64)v1534 >> 3 )
  {
    v1140 = v1121 + 7;
    v1141 = v1672;
    v1142 = v1125 + 2;
    v1143 = (unsigned __int64)v1534 >> 3;
    v1144 = WORD2(v1875);
    v1467 = WORD1(v1875);
    do
    {
      v1145 = *(v1142 - 1) | (*(v1142 - 2) << 8);
      v1146 = v1142[2] << 8;
      v1147 = *v1142;
      v1142 += 8;
      v1148 = *(v1142 - 7) | ((v1147 | (v1145 << 8)) << 8);
      v1149 = *(v1142 - 3) | ((*(v1142 - 4) | ((*(v1142 - 5) | v1146) << 8)) << 8);
      v1150 = v1149 ^ v1124;
      v1151 = v1148 ^ HIDWORD(v1875) ^ (v1150 - 19032) ^ v1126;
      v1152 = (__ROR4__(v1151, 7) + WORD1(v1875) * __ROR4__(v1151 ^ HIDWORD(v1875), 15)) ^ v1150;
      v1153 = (v1144 * __ROR4__(v1152 - 1313519016, 9) - __ROR4__(v1152, 10)) ^ v1151;
      v1154 = (__ROR4__(v1153, 27) + HIWORD(v1875) * __ROR4__(v1153 ^ v1144, 28)) ^ v1152;
      v1155 = (HIDWORD(v1875) - (v1154 ^ 0xB1B54A58)) ^ v1153;
      v1156 = (WORD1(v1875) * (v1155 - 19032) - (v1155 >> 6)) ^ v1154;
      v1157 = (19032 * (v1144 ^ __ROR4__(v1156, 15))) ^ v1155;
      v1158 = (v1144 * (HIWORD(v1875) + __ROR4__(~v1157, 3))) ^ v1156;
      v1159 = (v1158 - 19032 - HIDWORD(v1875)) ^ v1157;
      v1160 = (v1467 * (v1159 ^ HIWORD(v1875))) ^ __ROR4__(v1159, 10) ^ v1158;
      v1161 = __ROR4__(v1160, 3) ^ (v1144 * __ROR4__(v1160 ^ 0x4A58, 26)) ^ v1159;
      v1162 = (19032 * (__ROR4__(v1161, 15) - HIWORD(v1875))) ^ v1160;
      v1163 = (v1162 >> 15) ^ (19032 * ((8 * (v1162 - v1144)) | ((v1162 - v1144) >> 29))) ^ (v1162 >> 1) ^ (19032 * (v1162 ^ HIWORD(v1875))) ^ v1161;
      v1164 = (WORD1(v1875) * (v1163 - v1144) - (v1163 >> 13)) ^ v1162;
      v1165 = __ROR4__(v1164, 11) ^ (v1144 * __ROR4__(-1313519016 - v1164, 9)) ^ v1163;
      v1166 = (v1165 - HIWORD(v1875) + 1313519016) ^ v1164;
      v1167 = (19032 * (v1166 ^ WORD1(v1875)) - __ROR4__(v1166, 7)) ^ v1165;
      v1168 = (WORD1(v1875) * __ROR4__(v1167 ^ HIWORD(v1875), 28) - __ROR4__(v1167, 16)) ^ v1166;
      v1169 = (__ROR4__(v1168, 4) + v1144 * __ROR4__(-1313519016 - v1168, 10)) ^ v1167;
      v1170 = __ROR4__(v1169, 9) ^ (HIWORD(v1875) * __ROR4__(v1169 + 1313519016, 4)) ^ v1168;
      v1171 = (19032 * __ROR4__(HIDWORD(v1875) ^ v1170, 24) - __ROR4__(v1170, 30)) ^ v1169;
      v1172 = (WORD1(v1875) * __ROR4__(HIDWORD(v1875) - v1171, 11) - __ROR4__(v1171, 12)) ^ v1170;
      v1173 = (v1172 >> 8) ^ (v1144 * (v1172 ^ WORD1(v1875))) ^ v1171;
      v1174 = v1173 ^ 0xB1B54A58;
      v1126 = v1139 ^ v1173;
      *(v1140 - 4) = v1126;
      v1124 = v1141 ^ HIDWORD(v1875) ^ v1174 ^ v1172;
      *v1140 = v1124;
      v1140 += 8;
      v1141 = v1149;
      *(v1140 - 13) = BYTE1(v1126);
      *(v1140 - 9) = BYTE1(v1124);
      v1139 = v1148;
      *(v1140 - 14) = (unsigned __int16)(v1126 >> 8) >> 8;
      *(v1140 - 10) = (unsigned __int16)(v1124 >> 8) >> 8;
      *(v1140 - 15) = __ROR4__((((v1126 >> 8) | (v1126 << 24)) >> 8) | (((v1126 >> 8) | (v1126 << 24)) << 24), 8);
      *(v1140 - 11) = __ROR4__((((v1124 >> 8) | (v1124 << 24)) >> 8) | (((v1124 >> 8) | (v1124 << 24)) << 24), 8);
      --v1143;
    }
    while ( v1143 );
    v1122 = v1406;
    v100 = v1682;
    v1052 = Srcn;
    v1054 = v1592;
    v1083 = 0LL;
  }
  *(_QWORD *)&v1633[v1534] = v1122;
  v1175 = GetProcessHeap();
  v1176 = (UINT *)HeapAlloc(v1175, 8u, 0x30uLL);
  v1177 = 0LL;
  if ( v1176 )
  {
    v1177 = v1176;
  }
  v1594 = v1177;
  v1178 = v1176 == 0LL ? 0xC0000017 : 0;
  if ( !v1176 )
  {
LABEL_1329:
    v1181 = lpMemq;
    goto LABEL_1330;
  }
  *v1177 = v1620;
  v1179 = GetProcessHeap();
  v1180 = HeapAlloc(v1179, 8u, v1620);
  if ( !v1180 )
  {
    v1178 = -1073741801;
    goto LABEL_1329;
  }
  *((_QWORD *)v1594 + 1) = v1180;
  memcpy_0(v1180, v1633, v1620);
  v1181 = lpMemq;
  v1594[4] = 160;
  v1198 = GetProcessHeap();
  v1199 = HeapAlloc(v1198, 8u, 0xA0uLL);
  if ( !v1199 )
  {
    goto LABEL_1361;
  }
  *((_QWORD *)v1594 + 3) = v1199;
  *v1199 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
  v1199[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
  v1199[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
  v1199[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
  v1199[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
  v1199[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
  v1199[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
  v1199[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
  v1199[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
  v1199[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
  v1594[8] = 8;
  v1200 = GetProcessHeap();
  v1201 = HeapAlloc(v1200, 8u, 8uLL);
  if ( v1201 )
  {
    *((_QWORD *)v1594 + 5) = v1201;
    v1178 = 0;
    **((_QWORD **)v1594 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
    v1187 = v1594;
LABEL_1340:
    v1083 = v1187;
    ullAddendh = 0LL;
  }
  else
  {
LABEL_1361:
    v1178 = -1073741801;
LABEL_1330:
    v1182 = v1594;
    if ( v1594 )
    {
      lpMemr = (void *)*((_QWORD *)v1594 + 1);
      if ( lpMemr )
      {
        v1183 = GetProcessHeap();
        HeapFree(v1183, 0, lpMemr);
        v1182 = v1594;
        *((_QWORD *)v1594 + 1) = 0LL;
      }
      lpMems = (void *)*((_QWORD *)v1182 + 3);
      if ( lpMems )
      {
        v1184 = GetProcessHeap();
        HeapFree(v1184, 0, lpMems);
        v1182 = v1594;
        *((_QWORD *)v1594 + 3) = 0LL;
      }
      lpMemt = (void *)*((_QWORD *)v1182 + 5);
      if ( lpMemt )
      {
        v1185 = GetProcessHeap();
        HeapFree(v1185, 0, lpMemt);
        *((_QWORD *)v1594 + 5) = 0LL;
      }
      v1186 = GetProcessHeap();
      HeapFree(v1186, 0, v1594);
    }
    if ( v1178 >= 0 )
    {
      v1187 = ullAddendh;
      goto LABEL_1340;
    }
  }
  v1188 = GetProcessHeap();
  HeapFree(v1188, 0, v1633);
  v1189 = ullAddendh;
  if ( ullAddendh )
  {
    v1595 = (void *)*((_QWORD *)ullAddendh + 1);
    if ( v1595 )
    {
      v1190 = GetProcessHeap();
      HeapFree(v1190, 0, v1595);
      v1189 = ullAddendh;
      *((_QWORD *)ullAddendh + 1) = 0LL;
    }
    v1596 = (void *)*((_QWORD *)v1189 + 3);
    if ( v1596 )
    {
      v1191 = GetProcessHeap();
      HeapFree(v1191, 0, v1596);
      v1189 = ullAddendh;
      *((_QWORD *)ullAddendh + 3) = 0LL;
    }
    v1597 = (void *)*((_QWORD *)v1189 + 5);
    if ( v1597 )
    {
      v1192 = GetProcessHeap();
      HeapFree(v1192, 0, v1597);
      *((_QWORD *)ullAddendh + 5) = 0LL;
    }
    v1193 = GetProcessHeap();
    HeapFree(v1193, 0, ullAddendh);
  }
  v1120 = v1178 | 0x10000000;
  if ( v1120 < 0 )
  {
    goto LABEL_1556;
  }
  v1194 = *v1083;
  v1744 = 0;
  v1745 = 4;
  v1195 = RtlUIntAdd(4u, v1194, &v1745);
  if ( v1195 < 0 )
  {
    goto LABEL_1374;
  }
  v1195 = RtlUIntAdd(v1745, v1196, &v1745);
  if ( v1195 < 0 )
  {
    goto LABEL_1374;
  }
  v1195 = RtlUIntAdd(v1745, v1083[4], &v1745);
  if ( v1195 < 0 )
  {
    goto LABEL_1374;
  }
  v1195 = RtlUIntAdd(v1745, v1197, &v1745);
  if ( v1195 < 0 )
  {
    goto LABEL_1374;
  }
  v1195 = RtlUIntAdd(v1745, v1083[8], &v1745);
  if ( v1195 < 0 )
  {
    goto LABEL_1374;
  }
  v1744 = v1745;
  v1202 = v1745;
  v1203 = GetProcessHeap();
  v1204 = HeapAlloc(v1203, 8u, v1202);
  v1677 = (SIZE_T)v1204;
  if ( !v1204 )
  {
    v1217 = STATUS_NO_MEMORY;
    goto LABEL_1379;
  }
  *v1204 = *v1083;
  v1802 = (ULONGLONG)v1204;
  v1205 = RtlULongLongAdd((ULONGLONG)v1204, 4uLL, &v1802);
  v1468 = v1206;
  v1195 = v1205;
  if ( v1205 < 0 )
  {
    goto LABEL_1372;
  }
  memcpy_0((void *)v1802, *((const void **)v1083 + 1), *v1083);
  v1195 = RtlULongLongAdd(v1802, *v1083, &v1802);
  v1206 = (void *)v1677;
  v1468 = (void *)v1677;
  if ( v1195 < 0 )
  {
    goto LABEL_1372;
  }
  v1207 = v1802;
  *(_DWORD *)v1802 = v1083[4];
  v1208 = RtlULongLongAdd(v1207, 4uLL, &v1802);
  v1206 = v1209;
  v1195 = v1208;
  v1468 = v1209;
  if ( v1208 < 0 )
  {
    goto LABEL_1372;
  }
  memcpy_0((void *)v1802, *((const void **)v1083 + 3), v1083[4]);
  v1195 = RtlULongLongAdd(v1802, v1083[4], &v1802);
  v1206 = (void *)v1677;
  v1468 = (void *)v1677;
  if ( v1195 < 0 )
  {
    goto LABEL_1372;
  }
  v1210 = v1802;
  *(_DWORD *)v1802 = v1083[8];
  v1211 = RtlULongLongAdd(v1210, 4uLL, &v1802);
  v1206 = v1212;
  v1195 = v1211;
  v1468 = v1212;
  if ( v1211 < 0
    || (memcpy_0((void *)v1802, *((const void **)v1083 + 5), v1083[8]),
        v1195 = RtlULongLongAdd(v1802, v1083[8], &v1802),
        v1468 = (void *)v1677,
        v1206 = (void *)v1677,
        v1195 < 0) )
  {
LABEL_1372:
    if ( v1206 )
    {
      v1213 = GetProcessHeap();
      HeapFree(v1213, 0, v1468);
    }
  }
  else
  {
    v1668 = (void *)v1677;
  }
LABEL_1374:
  v1120 = v1195 | 0x10000000;
  if ( v1120 < 0 )
  {
    goto LABEL_1556;
  }
  v1751 = 8;
  v1214 = RtlUIntAdd(8u, lpModuleNamei, &v1751);
  v1120 = v1214 | 0x10000000;
  if ( v1214 < 0 )
  {
    goto LABEL_1556;
  }
  v1746 = 0;
  v1216 = (v1751 + 7) & 0xFFFFFFF8;
  if ( v1216 < v1751 )
  {
    v1120 = -1073741675;
    goto LABEL_1556;
  }
  v1746 = (v1751 + 7) & 0xFFFFFFF8;
  v1668 = v1215;
  v1120 = RtlUIntAdd(v1216, 8u, &v1746);
  if ( v1120 < 0 )
  {
    goto LABEL_1556;
  }
  v1668 = v1218;
  v1561 = v1219;
  if ( !*(_QWORD *)&v1816[2] || (v1668 = v1218, v1816[0] <= 1) )
  {
LABEL_1383:
    v1120 = -1073741811;
    goto LABEL_1556;
  }
  v1220 = *(UINT **)&v1816[2];
  v1221 = 0;
  v1803 = *(_QWORD *)&v1816[2];
  dwBytesd = (SIZE_T)v1083;
  Srcp = v1052;
  v1598 = v1054;
  lpMemu = v1181;
  while ( 1 )
  {
    lpModuleNamej = *v1220;
    if ( v1221 )
    {
      break;
    }
    v1120 = RtlULongLongAdd((ULONGLONG)v1220, 4uLL, &v1803);
    if ( v1120 < 0 )
    {
      goto LABEL_1556;
    }
    v1120 = RtlULongLongAdd(v1803, lpModuleNamej, &v1803);
    if ( v1120 < 0 )
    {
      goto LABEL_1556;
    }
    v1220 = (UINT *)v1803;
    v1221 = v1222 + 1;
  }
  v1120 = RtlULongLongAdd((ULONGLONG)v1220, 4uLL, &v1803);
  if ( v1120 < 0 )
  {
    goto LABEL_1556;
  }
  v1668 = v1223;
  if ( !*(_QWORD *)&v1816[2] )
  {
    goto LABEL_1383;
  }
  v1668 = v1223;
  if ( v1816[0] <= 2 )
  {
    goto LABEL_1383;
  }
  v1224 = *(unsigned int **)&v1816[2];
  v1225 = 0;
  v1804 = *(_QWORD *)&v1816[2];
  while ( v1225 < 2 )
  {
    v1535 = *v1224;
    v1120 = RtlULongLongAdd((ULONGLONG)v1224, 4uLL, &v1804);
    if ( v1120 < 0 )
    {
      goto LABEL_1556;
    }
    v1120 = RtlULongLongAdd(v1804, v1535, &v1804);
    if ( v1120 < 0 )
    {
      goto LABEL_1556;
    }
    v1224 = (unsigned int *)v1804;
    v1225 = v1226 + 1;
  }
  v1120 = RtlULongLongAdd((ULONGLONG)v1224, 4uLL, &v1804);
  if ( v1120 < 0 )
  {
    goto LABEL_1556;
  }
  v1668 = v1227;
  v1747 = 4;
  v1120 = RtlUIntAdd(4u, v1746, &v1747);
  if ( v1120 < 0 )
  {
    goto LABEL_1556;
  }
  v1120 = RtlUIntAdd(v1747, v1228, &v1747);
  if ( v1120 < 0 )
  {
    goto LABEL_1556;
  }
  v1120 = RtlUIntAdd(v1747, lpModuleNamej, &v1747);
  if ( v1120 < 0 )
  {
    goto LABEL_1556;
  }
  v1120 = RtlUIntAdd(v1747, 4u, &v1747);
  if ( v1120 < 0 )
  {
    goto LABEL_1556;
  }
  v1120 = RtlUIntAdd(v1747, v1229, &v1747);
  if ( v1120 < 0 )
  {
    goto LABEL_1556;
  }
  v1668 = v1230;
  if ( v1747 > 0x400000 )
  {
    v1120 = -2147418113;
    goto LABEL_1556;
  }
  v1660 = v1747;
  v1231 = v1747;
  v1232 = GetProcessHeap();
  v1233 = (int *)HeapAlloc(v1232, 8u, v1231);
  v1234 = 0LL;
  if ( v1233 )
  {
    v1234 = v1233;
  }
  Sizeo = v1234;
  v1120 = v1233 != 0LL ? 0x10000000 : -805306345;
  if ( !v1233 )
  {
    goto LABEL_1556;
  }
  hModule = 0LL;
  v1827 = 0LL;
  v1828 = 0LL;
  if ( !v1668 || !v1234 )
  {
    v1120 = -2147024809;
    goto LABEL_1556;
  }
  LODWORD(v1828) = v1561;
  *(_QWORD *)((char *)&v1828 + 4) = v1660;
  *(_QWORD *)&v1827 = v1668;
  *((_QWORD *)&v1827 + 1) = v1234;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
    && (v1236 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
  {
    v1237 = v1236(134LL, &v1827);
    v1120 = v1237 | 0x10000000;
    if ( v1237 >= 0 )
    {
      v1238 = DWORD1(v1828);
      goto LABEL_1426;
    }
  }
  else
  {
    v1235 = GetLastError();
    v1120 = v1235;
    if ( v1235 > 0 )
    {
      v1120 = (unsigned __int16)v1235 | 0x80070000;
    }
    if ( v1120 >= 0 )
    {
      v1120 = -2147467259;
    }
  }
  if ( v1120 == -805306333 )
  {
    v1120 = -2147024774;
    goto LABEL_1556;
  }
  if ( v1120 < 0 )
  {
    goto LABEL_1556;
  }
  v1238 = v1660;
LABEL_1426:
  ullAddendi = 0LL;
  v1748 = 0;
  v1806 = (ULONGLONG)Sizeo;
  if ( v1238 < 4 )
  {
LABEL_1427:
    v1120 = -805306306;
    goto LABEL_1556;
  }
  lpModuleNamek = *Sizeo;
  v1240 = RtlULongLongAdd((ULONGLONG)Sizeo, 4uLL, &v1806);
  if ( v1240 < 0 )
  {
    goto LABEL_1485;
  }
  v1240 = RtlUIntAdd(0, 4u, &v1748);
  if ( v1240 < 0 )
  {
    v1270 = v1241;
    goto LABEL_1486;
  }
  if ( v1242 - v1748 < (unsigned int)v1243 )
  {
    goto LABEL_1427;
  }
  v1621 = (const void *)v1806;
  v1661 = v1243;
  v1240 = RtlULongLongAdd(v1806, (unsigned int)v1243, &v1806);
  if ( v1240 < 0 )
  {
    goto LABEL_1485;
  }
  v1240 = RtlUIntAdd(v1748, v1244, &v1748);
  if ( v1240 < 0 )
  {
    goto LABEL_1485;
  }
  if ( v1245 - v1748 < 4 )
  {
    goto LABEL_1427;
  }
  v1536 = *(_DWORD *)v1806;
  v1240 = RtlULongLongAdd(v1806, 4uLL, &v1806);
  if ( v1240 < 0 )
  {
    goto LABEL_1485;
  }
  v1240 = RtlUIntAdd(v1748, 4u, &v1748);
  if ( v1240 < 0 )
  {
    goto LABEL_1485;
  }
  if ( v1246 - v1748 < (unsigned int)v1247 )
  {
    goto LABEL_1427;
  }
  v1674 = (void *)v1806;
  v1678 = v1247;
  v1240 = RtlULongLongAdd(v1806, (unsigned int)v1247, &v1806);
  if ( v1240 < 0 )
  {
    goto LABEL_1485;
  }
  v1240 = RtlUIntAdd(v1748, v1248, &v1748);
  if ( v1240 < 0 )
  {
    goto LABEL_1485;
  }
  if ( v1249 - v1748 < 4 )
  {
    goto LABEL_1427;
  }
  v1562 = *(_DWORD *)v1806;
  v1240 = RtlULongLongAdd(v1806, 4uLL, &v1806);
  if ( v1240 < 0 )
  {
    goto LABEL_1485;
  }
  v1240 = RtlUIntAdd(v1748, 4u, &v1748);
  if ( v1240 < 0 )
  {
    goto LABEL_1485;
  }
  if ( v1250 - v1748 < v1251 )
  {
    goto LABEL_1427;
  }
  v1240 = RtlUIntAdd(v1748, v1251, &v1748);
  if ( v1240 < 0 )
  {
LABEL_1485:
    v1270 = 0LL;
  }
  else
  {
    if ( v1252 != v1748 || (unsigned int)(v1254 + v1253 + lpModuleNamek) + 12LL != v1252 )
    {
      goto LABEL_1427;
    }
    v1255 = GetProcessHeap();
    v1256 = HeapAlloc(v1255, 8u, 0x30uLL);
    v1257 = 0LL;
    if ( v1256 )
    {
      v1257 = v1256;
    }
    v1469 = v1257;
    v1239 = 0LL;
    if ( !v1256 )
    {
      v1239 = 0LL;
    }
    v1240 = v1256 == 0LL ? 0xC0000017 : 0;
    if ( !v1256 )
    {
      goto LABEL_1462;
    }
    if ( v1621 )
    {
      *(_DWORD *)v1257 = lpModuleNamek;
      v1258 = GetProcessHeap();
      v1259 = HeapAlloc(v1258, 8u, v1661);
      if ( v1259 )
      {
        v1469[1] = v1259;
        v1240 = 0;
        memcpy_0(v1259, v1621, v1661);
        v1257 = v1469;
        dwBytesd = (SIZE_T)v1083;
        Srcp = v1052;
        v1598 = v1054;
        lpMemu = v1181;
        goto LABEL_1455;
      }
LABEL_1461:
      v1240 = STATUS_NO_MEMORY;
LABEL_1462:
      v1264 = v1469;
      if ( v1469 )
      {
        v1504 = (void *)v1469[1];
        if ( v1504 )
        {
          v1265 = GetProcessHeap();
          HeapFree(v1265, 0, v1504);
          v1264 = v1469;
          v1469[1] = 0LL;
        }
        v1505 = (void *)v1264[3];
        if ( v1505 )
        {
          v1266 = GetProcessHeap();
          HeapFree(v1266, 0, v1505);
          v1264 = v1469;
          v1469[3] = 0LL;
        }
        v1506 = (void *)v1264[5];
        if ( v1506 )
        {
          v1267 = GetProcessHeap();
          HeapFree(v1267, 0, v1506);
          v1469[5] = 0LL;
        }
        v1268 = GetProcessHeap();
        HeapFree(v1268, 0, v1469);
      }
      v1269 = 0LL;
    }
    else
    {
      *(_DWORD *)v1257 = 0;
      v1257[1] = 0LL;
LABEL_1455:
      if ( v1674 )
      {
        *((_DWORD *)v1257 + 4) = v1536;
        v1260 = GetProcessHeap();
        v1261 = HeapAlloc(v1260, 8u, v1678);
        if ( !v1261 )
        {
          goto LABEL_1461;
        }
        v1469[3] = v1261;
        v1240 = 0;
        memcpy_0(v1261, v1674, v1678);
        v1257 = v1469;
        dwBytesd = (SIZE_T)v1083;
        Srcp = v1052;
        v1598 = v1054;
        lpMemu = v1181;
      }
      else
      {
        *((_DWORD *)v1257 + 4) = 0;
        v1257[3] = 0LL;
      }
      if ( v1806 )
      {
        *((_DWORD *)v1257 + 8) = v1562;
        v1262 = GetProcessHeap();
        v1263 = HeapAlloc(v1262, 8u, v1562);
        if ( !v1263 )
        {
          goto LABEL_1461;
        }
        v1469[5] = v1263;
        v1240 = 0;
        memcpy_0(v1263, (const void *)v1806, v1562);
        v1257 = v1469;
        dwBytesd = (SIZE_T)v1083;
        Srcp = v1052;
        v1598 = v1054;
        lpMemu = v1181;
      }
      else
      {
        *((_DWORD *)v1257 + 8) = 0;
        v1257[5] = 0LL;
      }
      v1269 = (unsigned int *)v1257;
      ullAddendi = (unsigned int *)v1257;
    }
    v1270 = 0LL;
    if ( v1240 < 0 )
    {
      v1503 = 0LL;
      if ( v1269 )
      {
        v1507 = (void *)*((_QWORD *)v1269 + 1);
        if ( v1507 )
        {
          v1271 = GetProcessHeap();
          HeapFree(v1271, 0, v1507);
          v1269 = ullAddendi;
          *((_QWORD *)ullAddendi + 1) = 0LL;
        }
        v1508 = (void *)*((_QWORD *)v1269 + 3);
        if ( v1508 )
        {
          v1272 = GetProcessHeap();
          HeapFree(v1272, 0, v1508);
          v1269 = ullAddendi;
          *((_QWORD *)ullAddendi + 3) = 0LL;
        }
        v1509 = (void *)*((_QWORD *)v1269 + 5);
        if ( v1509 )
        {
          v1273 = GetProcessHeap();
          HeapFree(v1273, 0, v1509);
          *((_QWORD *)ullAddendi + 5) = 0LL;
        }
        v1274 = GetProcessHeap();
        HeapFree(v1274, 0, ullAddendi);
        v1270 = 0LL;
        v1503 = 0LL;
      }
    }
    else
    {
      v1270 = v1269;
      v1503 = v1269;
    }
  }
LABEL_1486:
  v1120 = v1240 | 0x10000000;
  if ( v1120 < 0 )
  {
    goto LABEL_1556;
  }
  if ( !v1270 || (ullAddendj = *((_QWORD *)v1270 + 1)) == 0 || !*v1270 )
  {
    v1120 = -805306355;
    goto LABEL_1556;
  }
  v1275 = *v1270 - 8LL;
  v1622 = v1275;
  v1648 = WlSecureDesktop_midl_user_allocate(v1275, v1239);
  v1276 = v1648;
  if ( !v1648 )
  {
    goto LABEL_1517;
  }
  v1277 = (unsigned __int8 *)ullAddendj;
  v1278 = 0;
  v1279 = v1503;
  v1876 = 0x7F1137FAB69605ELL;
  v1662 = ullAddendj;
  v1563 = v1648;
  v1280 = v1275 & 7;
  if ( (v1275 & 7) != 0 )
  {
    v1685 = 0;
    v1281 = 0;
    lpModuleNamel = 0;
    do
    {
      v1282 = *v1277++;
      if ( v1281 >= 4 )
      {
        v1685 |= v1282 << v1687;
        v1283 = lpModuleNamel;
      }
      else
      {
        v1283 = (v1282 << (v1687 - 32)) | lpModuleNamel;
        lpModuleNamel = v1283;
      }
      v1687 -= 8;
      ++v1281;
    }
    while ( (int)v1281 < (int)v1280 );
    v1284 = v1283 ^ 0x92F65A5;
    v1285 = v1277;
    v1286 = v1283 ^ 0x92F65A5;
    v1287 = 0;
    v1288 = v1685 ^ 0x699A899C;
    v1289 = v1648;
    do
    {
      v1503 = v1279;
      *(_QWORD *)v1537 = v1289 + 1;
      lpModuleNamem = v1283;
      if ( v1287 >= 4 )
      {
        v1288 = (v1288 << 8) | HIBYTE(v1288);
        v1290 = v1288;
      }
      else
      {
        v1286 = (v1286 << 8) | HIBYTE(v1286);
        v1290 = v1286;
      }
      ++v1287;
      *v1563 = v1290;
      v1289 = *(_BYTE **)v1537;
      v1563 = *(_BYTE **)v1537;
    }
    while ( v1287 < (int)v1280 );
    v1278 = 0;
    v1291 = *(_DWORD **)v1537;
    v100 = v1682;
    v1276 = v1648;
    *(_QWORD *)v1564 = *(_QWORD *)v1537;
    v1662 = (SIZE_T)v1285;
    lpMemu = v1181;
    dwBytesd = (SIZE_T)v1083;
    v1598 = v1054;
    Srcp = v1052;
    if ( v1280 > 4 )
    {
      v1538 = (v1685 ^ 0x699A899Cu) >> (8 * (8 - v1280)) << (8 * (8 - v1280));
      goto LABEL_1507;
    }
    v1538 = 0;
    if ( v1280 < 4 )
    {
      v1284 = v1284 >> (8 * (4 - v1280)) << (8 * (4 - v1280));
LABEL_1507:
      v1291 = *(_DWORD **)v1564;
    }
  }
  else
  {
    v1291 = v1648;
    lpModuleNamem = 0;
    v1284 = 0;
    v1538 = 0;
  }
  v1292 = v1622;
  if ( v1622 >> 3 )
  {
    v1293 = (char *)v1291 + 7;
    v1294 = HIDWORD(v1876);
    v1295 = (unsigned __int8 *)(v1662 + 2);
    v1296 = WORD1(v1876);
    v1297 = v1538;
    v1298 = lpModuleNamem;
    v1299 = v1622 >> 3;
    v1300 = WORD2(v1876);
    do
    {
      v1301 = *(v1295 - 1) | (*(v1295 - 2) << 8);
      v1302 = v1295[2] << 8;
      v1303 = *v1295;
      v1295 += 8;
      v1304 = *(v1295 - 7) | ((v1303 | (v1301 << 8)) << 8);
      v1305 = v1304 ^ v1284;
      v1306 = *(v1295 - 3) | ((*(v1295 - 4) | ((*(v1295 - 5) | v1302) << 8)) << 8);
      v1307 = v1294 ^ v1305 ^ v1306 ^ v1297 ^ 0xAB69605E;
      v1308 = (__ROR4__(v1307, 22) + v1300 * __ROR4__(v1307 + 1419157410, 27)) ^ v1305;
      v1309 = (v1296 * __ROR4__(v1308 + v1294, 9) - __ROR4__(v1308, 30)) ^ v1307;
      v1310 = (24670 * (v1309 - v1300) - (v1309 >> 13)) ^ v1308;
      v1311 = (HIWORD(v1876) * __ROR4__(v1310 ^ v1296, 26) - __ROR4__(v1310, 30)) ^ v1309;
      v1312 = (v1294 - (v1311 ^ 0xAB69605E)) ^ v1310;
      v1313 = (v1296 * (v1312 ^ v1300)) ^ __ROR4__(v1312, 6) ^ v1311;
      v1314 = (__ROR4__(v1313, 30) + 24670 * __ROR4__(v1313 + v1294, 15)) ^ v1312;
      v1315 = (HIWORD(v1876) * __ROR4__(v1314 + 1419157410, 14) - __ROR4__(v1314, 24)) ^ v1313;
      v1316 = __ROR4__(v1315, 10) ^ (v1300 * __ROR4__(v1315 ^ 0xAB69605E, 12)) ^ v1314;
      v1317 = (v1316 >> 10) ^ (v1296 * (v1316 ^ HIWORD(v1876))) ^ v1315;
      v1318 = (HIWORD(v1876) * (__ROR4__(~v1317, 5) + 24670)) ^ v1316;
      v1319 = (v1318 - HIWORD(v1876)) ^ 0xAB69605E ^ v1317;
      v1320 = ((v1319 >> 2) + v1300 * __ROR4__(v1319 ^ HIWORD(v1876), 30)) ^ v1318;
      v1321 = (__ROR4__(v1320, 25) + v1296 * __ROR4__(v1320 - v1294, 6)) ^ v1319;
      v1322 = (24670 * (v1321 ^ v1300) + __ROR4__(v1321, 9)) ^ v1320;
      v1323 = (__ROR4__(v1322, 25) + HIWORD(v1876) * __ROR4__(v1322 ^ v1296, 27)) ^ v1321;
      v1324 = v1294 ^ v1322 ^ v1323 ^ 0xAB69605E;
      v1325 = (v1300 * (__ROR4__(v1324, 3) - WORD1(v1876))) ^ v1323;
      v1326 = (24670 * __ROR4__(v1325 - v1294, 1) - __ROR4__(v1325, 6)) ^ v1324;
      v1327 = (__ROR4__(v1326, 18) + HIWORD(v1876) * __ROR4__(v1326 - 1419157410, 29)) ^ v1325;
      v1328 = (v1300 * __ROR4__(v1327 - 1419157410, 17) - __ROR4__(v1327, 14)) ^ v1326;
      v1329 = (v1328 >> 3) ^ (WORD1(v1876) * (v1328 ^ 0x605E)) ^ v1327;
      v1297 = v1685 ^ v1329;
      v1685 = v1306;
      v1330 = v1298 ^ v1328 ^ __ROR4__(v1329, 30) ^ (24670 * __ROR4__(v1294 ^ v1329, 28));
      *(v1293 - 4) = v1330;
      *v1293 = v1297;
      v1293 += 8;
      lpModuleNameo = v1330;
      v1298 = v1304;
      *(v1293 - 13) = BYTE1(v1330);
      *(v1293 - 9) = BYTE1(v1297);
      v1296 = WORD1(v1876);
      v1331 = (((v1330 >> 8) | (v1330 << 24)) >> 8) | (((v1330 >> 8) | (v1330 << 24)) << 24);
      *(v1293 - 14) = v1331;
      *(v1293 - 10) = (unsigned __int16)(v1297 >> 8) >> 8;
      *(v1293 - 15) = __ROR4__(v1331, 8);
      v1284 = lpModuleNameo;
      *(v1293 - 11) = __ROR4__((((v1297 >> 8) | (v1297 << 24)) >> 8) | (((v1297 >> 8) | (v1297 << 24)) << 24), 8);
      --v1299;
    }
    while ( v1299 );
    v1278 = 0;
    v100 = v1682;
    v1052 = Srcp;
    v1054 = v1598;
    v1083 = (unsigned int *)dwBytesd;
    v1181 = lpMemu;
    v1279 = v1503;
    v1276 = v1648;
    v1292 = v1622;
  }
  for ( kk = 0LL; kk < v1292; ++kk )
  {
    v1278 ^= *((_BYTE *)v1276 + kk);
  }
  v1333 = v1279;
  v1503 = v1279;
  if ( v1278 == *(_QWORD *)(v1292 + ullAddendj) )
  {
    v1807 = (ULONGLONG)v1276;
    v1749 = 0;
    if ( (unsigned int)v1292 >= 4 )
    {
      lpModuleNamen = *v1276;
      v1217 = RtlULongLongAdd((ULONGLONG)v1276, 4uLL, &v1807);
      v1647 = v1334;
      v1503 = v1335;
      if ( v1217 < 0 )
      {
        goto LABEL_1379;
      }
      v1217 = RtlUIntAdd(0, 4u, &v1749);
      v1647 = v1336;
      v1503 = v1337;
      if ( v1217 < 0 )
      {
        goto LABEL_1379;
      }
      if ( (unsigned int)v1622 - v1749 < 4 )
      {
        v1217 = STATUS_DATA_ERROR;
        v1647 = v1336;
        v1503 = v1337;
        goto LABEL_1379;
      }
      v1539 = *(_DWORD *)v1807;
      v1217 = RtlULongLongAdd(v1807, 4uLL, &v1807);
      v1647 = v1338;
      v1503 = v1339;
      if ( v1217 < 0 )
      {
        goto LABEL_1379;
      }
      v1217 = RtlUIntAdd(v1749, 4u, &v1749);
      v1647 = v1276;
      v1503 = v1333;
      if ( v1217 < 0 )
      {
        goto LABEL_1379;
      }
      if ( (unsigned int)v1622 - v1749 >= v1539 )
      {
        v1217 = RtlUIntAdd(v1749, v1539, &v1749);
        v1647 = v1276;
        v1503 = v1333;
        if ( v1217 < 0 )
        {
          goto LABEL_1379;
        }
        if ( (unsigned __int64)v1276 + (unsigned int)v1622 >= v1539 + v1807
          && (unsigned __int64)v1276 + (unsigned int)v1622 - v1807 - v1539 < 8 )
        {
          v1623 = 0LL;
          v1217 = 0;
          v1808[0] = 0LL;
          v1765 = 0LL;
          v1772 = 0LL;
          v1565 = 0;
          v1647 = v1276;
          v1503 = v1333;
          lpMemv = v1181;
          if ( v1807 )
          {
            v1663 = v1807;
            v1217 = RtlULongLongAdd(v1807, v1539, v1808);
            v1647 = v1340;
            v1503 = v1341;
            lpMemv = v1181;
            if ( v1217 < 0 )
            {
LABEL_1553:
              v1181 = lpMemv;
              goto LABEL_1379;
            }
            v1647 = v1340;
            v1342 = v1663;
            v1503 = v1341;
            v1343 = v1808[0];
            v1344 = 4LL;
            lpMemv = v1181;
            while ( v1342 < v1343 )
            {
              v1217 = RtlULongLongAdd(v1342, v1344, &v1765);
              if ( v1217 < 0 )
              {
                goto LABEL_1550;
              }
              if ( v1765 > v1346 )
              {
                goto LABEL_1540;
              }
              v1348 = *v1345;
              v1750 = 0;
              v1217 = RtlUIntAdd(v1347, v1348, &v1750);
              if ( v1217 < 0 )
              {
                goto LABEL_1379;
              }
              v1217 = RtlULongLongAdd(v1349, v1750, &v1772);
              if ( v1217 < 0 )
              {
                goto LABEL_1550;
              }
              v1342 = v1772;
              if ( v1772 > v1343 )
              {
                goto LABEL_1540;
              }
              ++v1565;
            }
            if ( v1342 != v1343 )
            {
LABEL_1540:
              v1217 = STATUS_INVALID_PARAMETER;
              goto LABEL_1379;
            }
          }
          if ( v1539 )
          {
            v1350 = GetProcessHeap();
            v1351 = v1539;
            v1623 = HeapAlloc(v1350, 8u, v1539);
            v1352 = v1623;
            if ( !v1623 )
            {
              v1217 = STATUS_NO_MEMORY;
              goto LABEL_1550;
            }
            v1217 = 0;
          }
          else
          {
            v1351 = 0LL;
            v1352 = 0LL;
          }
          if ( v1807 )
          {
            memcpy_0(v1352, (const void *)v1807, v1351);
          }
          v1824[1] = (ULONGLONG)v1623;
          v1824[0] = __PAIR64__(v1539, v1565);
LABEL_1550:
          if ( v1217 >= 0 )
          {
            v1181 = lpMemv;
            if ( lpModuleNamen != LODWORD(v1824[0]) )
            {
              v1217 = STATUS_DATA_ERROR;
            }
            goto LABEL_1379;
          }
          goto LABEL_1553;
        }
      }
    }
    v1217 = STATUS_DATA_ERROR;
    v1647 = v1276;
    v1503 = v1333;
LABEL_1379:
    v1120 = v1217 | 0x10000000;
    goto LABEL_1556;
  }
  MemoryFree(v1276);
LABEL_1517:
  v1647 = 0LL;
  v1120 = -805306367;
LABEL_1556:
  if ( v1181 )
  {
LABEL_1557:
    v1353 = GetProcessHeap();
    HeapFree(v1353, 0, v1181);
  }
  if ( v1083 )
  {
    v1354 = (void *)*((_QWORD *)v1083 + 1);
    if ( v1354 )
    {
      v1355 = GetProcessHeap();
      HeapFree(v1355, 0, v1354);
      *((_QWORD *)v1083 + 1) = 0LL;
    }
    v1356 = (void *)*((_QWORD *)v1083 + 3);
    if ( v1356 )
    {
      v1357 = GetProcessHeap();
      HeapFree(v1357, 0, v1356);
      *((_QWORD *)v1083 + 3) = 0LL;
    }
    v1358 = (void *)*((_QWORD *)v1083 + 5);
    if ( v1358 )
    {
      v1359 = GetProcessHeap();
      HeapFree(v1359, 0, v1358);
      *((_QWORD *)v1083 + 5) = 0LL;
    }
    v1360 = GetProcessHeap();
    HeapFree(v1360, 0, v1083);
  }
  if ( v1668 )
  {
    v1361 = GetProcessHeap();
    HeapFree(v1361, 0, v1668);
  }
  if ( Sizeo )
  {
    v1362 = GetProcessHeap();
    HeapFree(v1362, 0, Sizeo);
  }
  if ( v1503 )
  {
    v1363 = (void *)*((_QWORD *)v1503 + 1);
    if ( v1363 )
    {
      v1364 = GetProcessHeap();
      HeapFree(v1364, 0, v1363);
      *((_QWORD *)v1503 + 1) = 0LL;
    }
    v1365 = (void *)*((_QWORD *)v1503 + 3);
    if ( v1365 )
    {
      v1366 = GetProcessHeap();
      HeapFree(v1366, 0, v1365);
      *((_QWORD *)v1503 + 3) = 0LL;
    }
    v1367 = (void *)*((_QWORD *)v1503 + 5);
    if ( v1367 )
    {
      v1368 = GetProcessHeap();
      HeapFree(v1368, 0, v1367);
      *((_QWORD *)v1503 + 5) = 0LL;
    }
    v1369 = GetProcessHeap();
    HeapFree(v1369, 0, v1503);
  }
  if ( v1647 )
  {
    v1370 = GetProcessHeap();
    HeapFree(v1370, 0, v1647);
  }
  if ( v1120 >= 0 )
  {
    if ( LODWORD(v1824[0]) )
    {
      v1371 = (_DWORD *)v1824[1];
      if ( v1824[1] )
      {
        v1780 = v1824[1];
        if ( RtlULongLongAdd(v1824[1], 4uLL, &v1780) >= 0 )
        {
          v1375 = (int *)v1780;
          if ( !*v1371 )
          {
            v1375 = 0LL;
          }
          v1780 = (ULONGLONG)v1375;
          if ( *v1371 == (_DWORD)v1373 && *v1375 >= 0 && v1371 && v1372 > v1374 )
          {
            for ( v1801[0] = (ULONGLONG)v1371; ; v1371 = (_DWORD *)v1801[0] )
            {
              v1376 = RtlULongLongAdd((ULONGLONG)v1371, v1373, v1801);
              if ( v1377 >= v1378 || v1376 < 0 || RtlULongLongAdd(v1801[0], (unsigned int)*v1371, v1801) < 0 )
              {
                break;
              }
            }
          }
        }
      }
    }
  }
LABEL_1595:
  *(_QWORD *)v1816 = 0LL;
  v1379 = *(void **)&v1816[2];
  if ( *(_QWORD *)&v1816[2] )
  {
    v1380 = GetProcessHeap();
    HeapFree(v1380, 0, v1379);
    *(_QWORD *)&v1816[2] = 0LL;
  }
  v1824[0] = 0LL;
  v1381 = (void *)v1824[1];
  if ( v1824[1] )
  {
    v1382 = GetProcessHeap();
    HeapFree(v1382, 0, v1381);
    v1824[1] = 0LL;
  }
  if ( v1054 )
  {
    v1383 = GetProcessHeap();
    HeapFree(v1383, 0, v1054);
  }
  if ( v1052 )
  {
    v1384 = GetProcessHeap();
    HeapFree(v1384, 0, v1052);
  }
LABEL_1603:
  v101 = v1688;
  v99 = 0LL;
  v1 = (int *)v1757;
LABEL_1605:
  v98 = 4LL;
LABEL_1606:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v1385 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v1385 == 1 )
    {
      v1386 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v1386 )
        {
          FreeLibrary(*v1386);
        }
        v1386 += 3;
        --v98;
      }
      while ( v98 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v1387 = 2LL;
      v1388 = &WARBIRD::g_FuncAddress;
      v1389 = off_1400B3180;
      do
      {
        v1390 = *((_OWORD *)v1389 + 1);
        *(_OWORD *)v1388 = *(_OWORD *)v1389;
        v1391 = *((_OWORD *)v1389 + 2);
        *((_OWORD *)v1388 + 1) = v1390;
        v1392 = *((_OWORD *)v1389 + 3);
        *((_OWORD *)v1388 + 2) = v1391;
        v1393 = *((_OWORD *)v1389 + 4);
        *((_OWORD *)v1388 + 3) = v1392;
        v1394 = *((_OWORD *)v1389 + 5);
        *((_OWORD *)v1388 + 4) = v1393;
        v1395 = *((_OWORD *)v1389 + 6);
        *((_OWORD *)v1388 + 5) = v1394;
        v1396 = *((_OWORD *)v1389 + 7);
        v1389 += 16;
        *((_OWORD *)v1388 + 6) = v1395;
        v1388 += 16;
        *((_OWORD *)v1388 - 1) = v1396;
        --v1387;
      }
      while ( v1387 );
      v1397 = *((_OWORD *)v1389 + 1);
      *(_OWORD *)v1388 = *(_OWORD *)v1389;
      v1398 = *((_OWORD *)v1389 + 2);
      *((_OWORD *)v1388 + 1) = v1397;
      v1399 = *((_OWORD *)v1389 + 3);
      *((_OWORD *)v1388 + 2) = v1398;
      v1400 = *((_OWORD *)v1389 + 4);
      *((_OWORD *)v1388 + 3) = v1399;
      v1401 = *((_OWORD *)v1389 + 5);
      *((_OWORD *)v1388 + 4) = v1400;
      v1402 = *((_OWORD *)v1389 + 6);
      *((_OWORD *)v1388 + 5) = v1401;
      *((_OWORD *)v1388 + 6) = v1402;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  if ( v99 )
  {
    LocalFree(v99);
  }
  if ( v100 >= 0 && v101 == 4 )
  {
    v1403 = *v1;
  }
  else
  {
    v1403 = 0;
  }
  if ( v1 )
  {
    LocalFree(v1);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::__private_IsEnabledPreCheck(`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl);
  return (unsigned int)(v1403 - 3) > 2;
}
