/*
 * XREFs of ?ShouldDeferWidgetsInitialization@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 * Callers:
 *     ?NotifyDesktopReady@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?perform_delayed_initialization@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync$_ResumeCoro$1
 * Callees:
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ??4?$SP@KV?$SP_MEM@K@@@@QEAAAEAV0@V?$CTypeWrapper@PEAK@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54629273@@@details@wil@@QEAA_NXZ
 *     ?IsActiveSessionCountLimited@@YA_NXZ
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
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

char winrt::Windows::Internal::Shell::implementation::DashboardManager::ShouldDeferWidgetsInitialization(void)
{
  __int64 v0; // rcx
  int *v1; // rdi
  int v3; // eax
  char *v4; // rbx
  _BYTE *v5; // r12
  int v6; // ebx
  unsigned __int8 *v7; // rdi
  int v8; // ecx
  __int64 v9; // r15
  unsigned int v10; // r14d
  unsigned int v11; // esi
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
  WCHAR *v43; // rbx
  unsigned __int64 v44; // rax
  char v45; // cl
  int v46; // r15d
  __int64 v47; // rsi
  HMODULE *v48; // rbx
  unsigned int (__fastcall **v49)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  void * near **v50; // rax
  __int64 v51; // rdx
  __int128 v52; // xmm1
  __int128 v53; // xmm0
  __int128 v54; // xmm1
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  __int128 v57; // xmm0
  __int128 v58; // xmm1
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  unsigned int v65; // r12d
  __int64 v66; // rax
  const WCHAR *v67; // rdx
  unsigned int v68; // r14d
  WCHAR *v69; // rbx
  char *v70; // rsi
  __int64 v71; // rcx
  unsigned __int64 v72; // rcx
  unsigned int v73; // eax
  const CHAR *v74; // rdx
  __int64 v75; // rax
  void **ProcAddress; // rdx
  UINT v77; // eax
  HANDLE ProcessHeap; // rax
  int v79; // r14d
  signed int LastError; // ebx
  __int64 v81; // r15
  wchar_t *v82; // rax
  bool v83; // sf
  wchar_t *v84; // rsi
  __int64 i; // r9
  wchar_t *v86; // r8
  signed int v87; // eax
  unsigned int (__fastcall *v88)(WARBIRD_DELAY_LOAD *__hidden, int); // rbx
  DWORD CurrentThreadId; // eax
  __int64 v90; // r15
  wchar_t *v91; // rax
  wchar_t *v92; // rsi
  __int64 j; // r9
  wchar_t *v94; // r8
  signed int v95; // eax
  HANDLE CurrentProcess; // rax
  bool v97; // sf
  int v98; // r12d
  __int64 v99; // rsi
  HLOCAL v100; // rax
  int v101; // r15d
  int v102; // r14d
  HANDLE v103; // rax
  _OWORD *v104; // rax
  HANDLE v105; // rax
  WCHAR *v106; // r9
  int v107; // ebx
  WCHAR *v108; // r12
  HANDLE v109; // rax
  HANDLE v110; // rax
  HANDLE v111; // rax
  HANDLE v112; // rax
  unsigned int v113; // r12d
  DWORD ModuleFileNameW; // eax
  NTSTATUS v115; // eax
  NTSTATUS v116; // eax
  UINT v117; // r10d
  NTSTATUS v118; // eax
  UINT v119; // r9d
  UINT v120; // r10d
  int v121; // r11d
  NTSTATUS v122; // eax
  UINT v123; // r10d
  int v124; // r11d
  NTSTATUS v125; // eax
  size_t v126; // rdx
  int v127; // r9d
  NTSTATUS v128; // eax
  UINT v129; // r10d
  NTSTATUS v130; // eax
  UINT v131; // r10d
  int v132; // r9d
  NTSTATUS v133; // eax
  int v134; // r9d
  UINT v135; // ebx
  HANDLE v136; // rax
  void *v137; // rax
  UINT v138; // r11d
  _DWORD *v139; // r9
  int v140; // r10d
  _DWORD *v141; // rax
  UINT v142; // eax
  NTSTATUS v143; // eax
  UINT v144; // r11d
  UINT *v145; // r9
  UINT v146; // edx
  ULONGLONG v147; // r9
  _DWORD *v148; // r9
  const void *v149; // r10
  LPCWSTR v150; // r9
  UINT v151; // eax
  NTSTATUS v152; // eax
  UINT v153; // r11d
  UINT *v154; // r10
  UINT v155; // edx
  ULONGLONG v156; // r10
  _DWORD *v157; // r10
  size_t v158; // rdx
  UINT *v159; // r9
  UINT v160; // r10d
  UINT v161; // edx
  ULONGLONG v162; // r9
  int v163; // r10d
  _DWORD *v164; // r9
  SIZE_T *v165; // rax
  UINT v166; // r11d
  NTSTATUS v167; // eax
  UINT *v168; // r9
  UINT v169; // ebx
  UINT v170; // edx
  ULONGLONG v171; // r9
  _DWORD *v172; // r9
  __int64 v173; // r10
  void *v174; // rcx
  NTSTATUS v175; // eax
  UINT v176; // r10d
  UINT v177; // r11d
  UINT v178; // r11d
  UINT v179; // r10d
  UINT *v180; // r9
  UINT v181; // r10d
  UINT v182; // edx
  ULONGLONG v183; // r9
  int v184; // r10d
  UINT *v185; // r9
  int *v186; // rax
  UINT *v187; // r9
  UINT v188; // r10d
  UINT v189; // edx
  ULONGLONG v190; // r9
  int v191; // r10d
  UINT *v192; // r9
  UINT *v193; // rax
  UINT v194; // ecx
  UINT v195; // r9d
  UINT v196; // r10d
  UINT v197; // r10d
  UINT v198; // r10d
  UINT v199; // r10d
  UINT v200; // r11d
  NTSTATUS v201; // r15d
  UINT v202; // ecx
  UINT v203; // ebx
  HANDLE v204; // rax
  _DWORD *v205; // rax
  _DWORD *v206; // rbx
  NTSTATUS v207; // eax
  unsigned int v208; // r9d
  void *v209; // rcx
  ULONGLONG v210; // rcx
  const WCHAR *v211; // rbx
  HANDLE v212; // rax
  char *v213; // r8
  unsigned __int8 v214; // al
  unsigned __int64 v215; // rcx
  char *v216; // rcx
  unsigned int v217; // r8d
  unsigned int v218; // r9d
  unsigned __int8 *v219; // r10
  int v220; // r11d
  int v221; // r9d
  char v222; // cl
  void *v223; // rdx
  int v224; // r8d
  int v225; // ecx
  int v226; // r8d
  int v227; // edi
  unsigned int v228; // r9d
  unsigned int v229; // r14d
  unsigned int v230; // esi
  char v231; // dl
  SIZE_T v232; // r15
  int v233; // r14d
  int v234; // edi
  unsigned __int64 v235; // r12
  int v236; // ebx
  unsigned __int8 *v237; // rdx
  unsigned int v238; // eax
  int v239; // r11d
  int v240; // r10d
  int v241; // r9d
  int v242; // r8d
  int v243; // r9d
  int v244; // r8d
  int v245; // r9d
  unsigned int v246; // r8d
  int v247; // r9d
  int v248; // r8d
  int v249; // r9d
  int v250; // r8d
  int v251; // r9d
  int v252; // r8d
  unsigned int v253; // r9d
  unsigned int v254; // r8d
  int v255; // r9d
  int v256; // r8d
  int v257; // r9d
  int v258; // r8d
  int v259; // r9d
  int v260; // r8d
  int v261; // r9d
  int v262; // r8d
  unsigned int v263; // r9d
  int v264; // r8d
  int v265; // edx
  _BYTE *v266; // rdi
  unsigned int v267; // ecx
  unsigned int v268; // edx
  HANDLE v269; // rax
  UINT *v270; // rcx
  UINT *v271; // rax
  signed int v272; // r15d
  HANDLE v273; // rax
  void *v274; // rax
  HANDLE v275; // rax
  LPVOID v276; // rax
  size_t v277; // rax
  HANDLE v278; // rax
  HANDLE v279; // rax
  HANDLE v280; // rax
  HANDLE v281; // rax
  size_t v282; // rax
  UINT *v283; // rcx
  _OWORD *v284; // rcx
  HANDLE v285; // rax
  LPVOID v286; // rax
  HANDLE v287; // rax
  UINT v288; // edx
  UINT v289; // r11d
  NTSTATUS v290; // r15d
  __int64 v291; // r10
  UINT v292; // r11d
  __int64 v293; // r10
  UINT v294; // ebx
  HANDLE v295; // rax
  _DWORD *v296; // rbx
  const void **v297; // r10
  __int64 v298; // r10
  ULONGLONG v299; // rcx
  __int64 v300; // r10
  __int64 v301; // r10
  ULONGLONG v302; // rcx
  __int64 v303; // r10
  HANDLE v304; // rax
  NTSTATUS v305; // eax
  void *v306; // r11
  int v307; // r9d
  UINT v308; // ecx
  void *v309; // r9
  UINT *v310; // r10
  void *v311; // r11
  int v312; // eax
  UINT *v313; // rcx
  ULONGLONG v314; // r10
  unsigned int v315; // r9d
  UINT v316; // ebx
  void *v317; // r11
  ULONGLONG v318; // rcx
  unsigned int v319; // r9d
  unsigned int v320; // r10d
  int v321; // r9d
  void *v322; // r11
  UINT v323; // ecx
  void *v324; // r11
  UINT v325; // r9d
  UINT v326; // eax
  void *v327; // rbx
  HANDLE v328; // rax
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
  UINT v340; // ebx
  HANDLE v341; // rax
  int *v342; // rax
  int *v343; // r10
  unsigned int v344; // ebx
  signed int v345; // eax
  FARPROC v346; // rax
  int v347; // eax
  NTSTATUS v348; // r15d
  int v349; // ecx
  void *v350; // r11
  UINT v351; // r11d
  SIZE_T v352; // r10
  UINT v353; // r10d
  NTSTATUS v354; // eax
  NTSTATUS v355; // eax
  UINT v356; // r9d
  NTSTATUS v357; // eax
  int v358; // r9d
  int v359; // r10d
  int v360; // r11d
  HANDLE v361; // rax
  WCHAR *v362; // rax
  WCHAR *v363; // rbx
  HANDLE v364; // rax
  void *v365; // rax
  HANDLE v366; // rax
  HANDLE v367; // rax
  HANDLE v368; // rax
  HANDLE v369; // rax
  WCHAR *v370; // rbx
  WCHAR *v371; // r9
  const WCHAR *v372; // rbx
  LPCWSTR v373; // rax
  HANDLE v374; // rax
  void *v375; // rcx
  HANDLE v376; // rax
  void *v377; // rcx
  HANDLE v378; // rax
  HANDLE v379; // rax
  HANDLE v380; // rax
  HANDLE v381; // rax
  char *v382; // r15
  SIZE_T v383; // rbx
  _DWORD *v384; // rax
  _DWORD *v385; // r11
  size_t v386; // r8
  unsigned __int8 v387; // dl
  SIZE_T v388; // rcx
  char *v389; // r11
  int v390; // r12d
  const WCHAR *v391; // rax
  int v392; // ecx
  unsigned int v393; // ecx
  unsigned int v394; // ebx
  int v395; // edx
  int v396; // r9d
  size_t v397; // r15
  int v398; // edx
  unsigned int v399; // esi
  int v400; // edi
  size_t v401; // r12
  unsigned __int8 *v402; // rcx
  unsigned int v403; // r15d
  int v404; // r11d
  int v405; // ebx
  int v406; // r10d
  int v407; // esi
  int v408; // ebx
  unsigned int v409; // esi
  int v410; // ebx
  int v411; // esi
  unsigned int v412; // ebx
  int v413; // esi
  int v414; // ebx
  int v415; // esi
  unsigned int v416; // ebx
  int v417; // esi
  int v418; // ebx
  unsigned int v419; // esi
  int v420; // ebx
  int v421; // esi
  int v422; // ebx
  int v423; // esi
  int v424; // r8d
  int v425; // esi
  int v426; // r8d
  int v427; // esi
  unsigned int v428; // r8d
  int v429; // esi
  int v430; // ebx
  int v431; // eax
  _BYTE *v432; // rdi
  size_t m; // rax
  WCHAR *v434; // r10
  NTSTATUS v435; // r15d
  void *v436; // r11
  WCHAR *v437; // r10
  NTSTATUS v438; // eax
  UINT *v439; // r9
  const WCHAR *v440; // rcx
  void *v441; // rdx
  void *v442; // r11
  WCHAR *v443; // r10
  UINT *v444; // r9
  NTSTATUS v445; // eax
  UINT *v446; // r9
  WCHAR *v447; // r10
  void *v448; // r11
  ULONGLONG v449; // r9
  ULONGLONG v450; // r11
  ULONGLONG v451; // r10
  UINT *v452; // r9
  ULONGLONG v453; // r10
  UINT v454; // r11d
  ULONGLONG v455; // r9
  UINT v456; // ecx
  HANDLE v457; // rax
  void *v458; // r9
  unsigned int v459; // ebx
  int v460; // r9d
  ULONGLONG v461; // r10
  int *v462; // r15
  ULONGLONG v463; // rcx
  int v464; // r9d
  ULONGLONG v465; // r11
  unsigned int v466; // r10d
  int v467; // r9d
  int v468; // r9d
  LPVOID *v469; // rax
  unsigned int *v470; // rcx
  unsigned int v471; // r11d
  unsigned int v472; // ebx
  NTSTATUS v473; // eax
  int v474; // r11d
  void *v475; // r10
  int v476; // r11d
  int *v477; // rax
  unsigned int *v478; // rcx
  unsigned int v479; // r11d
  unsigned int v480; // ebx
  NTSTATUS v481; // eax
  int v482; // r11d
  int v483; // r11d
  ULONGLONG v484; // rax
  unsigned int *v485; // rcx
  unsigned int v486; // r11d
  unsigned int v487; // ebx
  NTSTATUS v488; // eax
  int v489; // r11d
  int v490; // r11d
  unsigned int *v491; // rax
  int *v492; // rcx
  unsigned int v493; // r11d
  NTSTATUS v494; // eax
  void *v495; // r11
  int *v496; // rbx
  void *v497; // rax
  __int64 v498; // rax
  unsigned int v499; // edi
  int v500; // eax
  char *v501; // rax
  int v502; // r15d
  _BYTE *v503; // rsi
  unsigned int v504; // r14d
  unsigned __int8 *v505; // rdi
  __int64 v506; // rcx
  int v507; // ebx
  int v508; // r11d
  int v509; // r10d
  int v510; // eax
  int v511; // r11d
  int v512; // r12d
  int v513; // r10d
  unsigned int v514; // r9d
  int v515; // r12d
  unsigned int v516; // r9d
  int v517; // r12d
  int v518; // r9d
  unsigned int v519; // r12d
  int v520; // r9d
  int v521; // r12d
  int v522; // r9d
  unsigned int v523; // r12d
  int v524; // r9d
  int v525; // r12d
  unsigned int v526; // r14d
  int v527; // r12d
  int v528; // r14d
  int v529; // r12d
  int v530; // r14d
  unsigned int v531; // r8d
  int v532; // r14d
  int v533; // r8d
  int v534; // r14d
  unsigned int v535; // r8d
  int v536; // r14d
  int v537; // r12d
  int v538; // eax
  unsigned __int64 v539; // rax
  const WCHAR *v540; // rbx
  char v541; // cl
  HMODULE *v542; // rbx
  __int64 v543; // r12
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
  int v564; // r12d
  __int64 v565; // rcx
  unsigned __int64 v566; // rcx
  unsigned int v567; // ecx
  unsigned int v568; // eax
  const CHAR *v569; // rdx
  __int64 v570; // rax
  void **v571; // rax
  HANDLE v572; // rax
  int v573; // eax
  char *v574; // rax
  int v575; // r15d
  _BYTE *v576; // r14
  unsigned int v577; // esi
  unsigned __int8 *v578; // rdi
  unsigned int v579; // r12d
  __int64 v580; // rcx
  int v581; // ebx
  int v582; // r11d
  int v583; // r10d
  int v584; // eax
  int v585; // r11d
  int v586; // r12d
  int v587; // r10d
  unsigned int v588; // r9d
  int v589; // r12d
  unsigned int v590; // r9d
  int v591; // r12d
  int v592; // r9d
  unsigned int v593; // r12d
  int v594; // r9d
  int v595; // r12d
  int v596; // r9d
  unsigned int v597; // r12d
  int v598; // edx
  int v599; // r12d
  unsigned int v600; // esi
  int v601; // r12d
  int v602; // esi
  int v603; // r12d
  int v604; // esi
  unsigned int v605; // r8d
  int v606; // esi
  int v607; // r8d
  int v608; // esi
  unsigned int v609; // r8d
  int v610; // esi
  int v611; // r12d
  int v612; // eax
  unsigned __int64 v613; // rax
  WCHAR *v614; // rbx
  char v615; // cl
  HMODULE *v616; // rbx
  __int64 v617; // r12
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
  int v638; // r12d
  __int64 v639; // rcx
  unsigned __int64 v640; // rcx
  unsigned int v641; // ecx
  unsigned int v642; // eax
  const CHAR *v643; // rdx
  __int64 v644; // rax
  void **v645; // rax
  HANDLE v646; // rax
  _DWORD *v647; // rdi
  signed int v648; // eax
  signed int v649; // r12d
  char *v650; // rbx
  signed int v651; // eax
  void *v652; // rax
  void *v653; // rax
  _DWORD *v654; // rax
  WARBIRD_DELAY_LOAD *v655; // rbx
  _DWORD *v656; // r14
  unsigned int n; // esi
  __int64 v658; // rax
  unsigned int v659; // eax
  __int64 v660; // rdx
  unsigned int ii; // ecx
  __int64 v662; // rdi
  __int64 v663; // rcx
  const wchar_t *v664; // rcx
  __int64 v665; // r8
  const wchar_t **v666; // rdx
  __int64 v667; // rax
  char *v668; // rax
  int v669; // r15d
  _BYTE *v670; // r12
  unsigned int v671; // ebx
  unsigned __int8 *v672; // rsi
  unsigned int v673; // r11d
  __int64 v674; // r14
  int v675; // r10d
  int v676; // r9d
  int v677; // r8d
  int v678; // eax
  int v679; // r9d
  int v680; // r11d
  int v681; // r8d
  unsigned int v682; // edi
  int v683; // r11d
  unsigned int v684; // edi
  int v685; // r11d
  int v686; // edi
  unsigned int v687; // r11d
  int v688; // edi
  int v689; // r11d
  int v690; // edi
  unsigned int v691; // r11d
  int v692; // ecx
  int v693; // r11d
  unsigned int v694; // ebx
  int v695; // r11d
  int v696; // ebx
  int v697; // r11d
  int v698; // ebx
  unsigned int v699; // edx
  int v700; // ebx
  int v701; // edx
  int v702; // ebx
  unsigned int v703; // edx
  int v704; // ebx
  int v705; // r11d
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
  unsigned int jj; // ecx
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
  __int64 v777; // rdx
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
  UINT v789; // r12d
  int v790; // ebx
  int v791; // edi
  CToastCenterExperienceManager *v792; // rax
  int v793; // edx
  int v794; // ecx
  CToastCenterExperienceManager *v795; // rax
  int v796; // edi
  int v797; // eax
  void *v798; // rdi
  __int64 v799; // rax
  __int64 v800; // rax
  WARBIRD_DELAY_LOAD *v801; // rbx
  signed int v802; // eax
  signed int v803; // edi
  bool v804; // zf
  char *v805; // rcx
  __int64 v806; // rax
  unsigned int (__fastcall *v807)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v808; // rax
  __int32 v809; // r10d
  __int32 v810; // r9d
  __int32 v811; // r8d
  __int32 v812; // edx
  int v813; // ecx
  int v814; // r11d
  __int64 v815; // rdi
  int v816; // r14d
  char *v817; // rdx
  __int64 v818; // rcx
  signed int v819; // r8d
  char *v820; // rax
  unsigned __int8 *v821; // r9
  __int64 v822; // r10
  int v823; // r8d
  int v824; // edi
  int v825; // edx
  int v826; // edi
  int v827; // edx
  int v828; // edi
  int v829; // ecx
  void *v830; // r12
  __int64 v831; // rax
  WARBIRD_DELAY_LOAD *v832; // rbx
  signed int v833; // eax
  signed int v834; // edi
  ULONGLONG v835; // rcx
  __int64 v836; // rax
  unsigned int (__fastcall *v837)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v838; // rax
  int v839; // eax
  __int32 v840; // r10d
  __int32 v841; // r9d
  __int32 v842; // r8d
  __int32 v843; // edx
  int v844; // r12d
  int v845; // r11d
  ULONGLONG v846; // rdx
  char *v847; // rax
  unsigned __int8 *v848; // r9
  char *v849; // r10
  int v850; // r8d
  int v851; // r8d
  int v852; // edi
  int v853; // edx
  int v854; // edi
  int v855; // edx
  int v856; // edi
  int v857; // ecx
  WARBIRD_DELAY_LOAD *v858; // rdi
  CToastCenterExperienceManager *v859; // r12
  char v860; // al
  signed int v861; // r12d
  int v862; // edi
  unsigned __int32 v863; // ebx
  __int32 v864; // ecx
  __int32 v865; // edi
  __int32 v866; // r12d
  __int64 v867; // rax
  __int64 v868; // rax
  void *v869; // rcx
  __int32 v870; // edi
  __int64 v871; // rax
  signed int v872; // edi
  bool v873; // sf
  int v874; // eax
  char *v875; // rcx
  __int64 v876; // rax
  unsigned int (__fastcall *v877)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v878; // rax
  int v879; // eax
  int v880; // r10d
  int v881; // edx
  int v882; // r8d
  int v883; // r9d
  int v884; // ecx
  int v885; // eax
  char *v886; // r8
  size_t v887; // rax
  unsigned __int8 *v888; // r9
  size_t v889; // r10
  int v890; // r11d
  int v891; // r8d
  int v892; // edi
  int v893; // edx
  int v894; // edi
  int v895; // edx
  void *v896; // rdi
  __int64 v897; // rax
  __int32 v898; // r12d
  __int64 v899; // rax
  signed int v900; // edi
  bool v901; // sf
  WARBIRD_DELAY_LOAD *v902; // r12
  int v903; // eax
  char *v904; // rcx
  __int64 v905; // rax
  unsigned int (__fastcall *v906)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v907; // rax
  int v908; // eax
  signed int v909; // r9d
  int v910; // edx
  __int32 v911; // r10d
  int v912; // r8d
  int v913; // ecx
  int v914; // r11d
  __int64 v915; // rdi
  char *v916; // rdx
  size_t v917; // rax
  unsigned __int8 *v918; // r9
  size_t v919; // r10
  int v920; // r8d
  int v921; // r8d
  int v922; // edi
  int v923; // edx
  int v924; // edi
  int v925; // edx
  int v926; // edi
  int v927; // ecx
  __int64 v928; // rcx
  __int64 v929; // rcx
  __int64 v930; // rcx
  int v931; // eax
  HMODULE *v932; // rdi
  __int64 v933; // rbx
  __int64 v934; // rdx
  void * near **v935; // rax
  unsigned int (__fastcall **v936)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v937; // xmm1
  __int128 v938; // xmm0
  __int128 v939; // xmm1
  __int128 v940; // xmm0
  __int128 v941; // xmm1
  __int128 v942; // xmm0
  __int128 v943; // xmm1
  __int128 v944; // xmm1
  __int128 v945; // xmm0
  __int128 v946; // xmm1
  __int128 v947; // xmm0
  __int128 v948; // xmm1
  __int128 v949; // xmm0
  int v950; // eax
  char *v951; // rax
  int v952; // r12d
  _BYTE *v953; // r14
  int v954; // ecx
  unsigned __int8 *v955; // rbx
  unsigned int v956; // esi
  __int64 v957; // r15
  unsigned int v958; // r11d
  int v959; // r10d
  int v960; // r9d
  int v961; // eax
  int v962; // r10d
  int v963; // r11d
  int v964; // r9d
  unsigned int v965; // r8d
  int v966; // r11d
  unsigned int v967; // r8d
  int v968; // r11d
  int v969; // r8d
  unsigned int v970; // r11d
  int v971; // r8d
  int v972; // r11d
  int v973; // r8d
  unsigned int v974; // r11d
  int v975; // edx
  int v976; // r11d
  unsigned int v977; // esi
  int v978; // r11d
  int v979; // esi
  int v980; // r11d
  int v981; // esi
  unsigned int v982; // edi
  int v983; // esi
  int v984; // edi
  int v985; // esi
  unsigned int v986; // edi
  int v987; // esi
  int v988; // r11d
  int v989; // eax
  const WCHAR *v990; // rbx
  unsigned __int64 v991; // rax
  int v992; // r12d
  char v993; // cl
  HMODULE *v994; // rdi
  __int64 v995; // rbx
  HMODULE *v996; // rdi
  __int64 v997; // rdx
  void * near **v998; // rax
  unsigned int (__fastcall **v999)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v1000; // xmm1
  __int128 v1001; // xmm0
  __int128 v1002; // xmm1
  __int128 v1003; // xmm0
  __int128 v1004; // xmm1
  __int128 v1005; // xmm0
  __int128 v1006; // xmm1
  __int128 v1007; // xmm1
  __int128 v1008; // xmm0
  __int128 v1009; // xmm1
  __int128 v1010; // xmm0
  __int128 v1011; // xmm1
  __int128 v1012; // xmm0
  const WCHAR *v1013; // rdx
  __int64 v1014; // rax
  const WCHAR *v1015; // rbx
  char *v1016; // rdi
  __int64 v1017; // rcx
  unsigned __int64 v1018; // rcx
  unsigned int v1019; // ecx
  unsigned int v1020; // eax
  const CHAR *v1021; // rdx
  __int64 v1022; // rax
  void **v1023; // rax
  HANDLE v1024; // rax
  __int64 v1025; // rbx
  int v1026; // eax
  __int64 v1027; // rdx
  void * near **v1028; // rax
  unsigned int (__fastcall **v1029)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v1030; // xmm1
  __int128 v1031; // xmm0
  __int128 v1032; // xmm1
  __int128 v1033; // xmm0
  __int128 v1034; // xmm1
  __int128 v1035; // xmm0
  __int128 v1036; // xmm1
  __int128 v1037; // xmm1
  __int128 v1038; // xmm0
  __int128 v1039; // xmm1
  __int128 v1040; // xmm0
  __int128 v1041; // xmm1
  __int128 v1042; // xmm0
  void *v1043; // rbx
  HANDLE v1044; // rax
  _OWORD *v1045; // r12
  HANDLE v1046; // rax
  _QWORD *v1047; // rax
  UINT v1048; // r10d
  UINT v1049; // r11d
  UINT v1050; // r9d
  UINT v1051; // r10d
  UINT v1052; // r11d
  UINT v1053; // r9d
  UINT v1054; // r10d
  UINT v1055; // r11d
  UINT v1056; // edi
  HANDLE v1057; // rax
  LPVOID v1058; // rax
  void *v1059; // rdi
  HANDLE v1060; // rax
  void *v1061; // rdi
  HANDLE v1062; // rax
  HANDLE v1063; // rax
  HANDLE v1064; // rax
  UINT *v1065; // r9
  UINT v1066; // r10d
  __int64 v1067; // r11
  UINT *v1068; // rax
  unsigned int v1069; // r9d
  UINT v1070; // r10d
  __int64 v1071; // r11
  UINT *v1072; // r10
  UINT v1073; // edx
  ULONGLONG v1074; // r10
  int v1075; // r11d
  _DWORD *v1076; // r10
  UINT v1077; // edi
  UINT v1078; // r10d
  __int64 v1079; // r11
  UINT *v1080; // r10
  UINT v1081; // edx
  ULONGLONG v1082; // r10
  int v1083; // r11d
  unsigned int v1084; // r9d
  unsigned int *v1085; // r10
  UINT v1086; // edi
  UINT v1087; // r10d
  UINT v1088; // r11d
  UINT *v1089; // r9
  UINT v1090; // r10d
  UINT v1091; // edx
  ULONGLONG v1092; // r9
  int v1093; // r10d
  _DWORD *v1094; // r9
  _QWORD *v1095; // rax
  UINT v1096; // ecx
  UINT v1097; // r11d
  UINT v1098; // edi
  unsigned __int8 *v1099; // r11
  NTSTATUS v1100; // edi
  UINT v1101; // r9d
  unsigned int *v1102; // r11
  UINT v1103; // ecx
  UINT v1104; // edi
  HANDLE v1105; // rax
  unsigned __int8 *v1106; // rax
  NTSTATUS v1107; // eax
  unsigned int v1108; // r10d
  void *v1109; // rcx
  ULONGLONG v1110; // rcx
  NTSTATUS v1111; // eax
  char *v1112; // r9
  HANDLE v1113; // rax
  int v1114; // edi
  char *v1115; // rax
  unsigned int v1116; // r11d
  char *v1117; // rdx
  unsigned __int8 v1118; // al
  unsigned __int64 v1119; // rcx
  unsigned int v1120; // r8d
  unsigned __int8 *v1121; // r9
  int v1122; // r10d
  int v1123; // edx
  char v1124; // r11
  unsigned int v1125; // r15d
  int v1126; // r8d
  int v1127; // ecx
  unsigned int v1128; // r8d
  unsigned int v1129; // r14d
  unsigned int v1130; // esi
  _BYTE *v1131; // rax
  char v1132; // cl
  int v1133; // edi
  int v1134; // r14d
  _BYTE *v1135; // r15
  int v1136; // ebx
  unsigned __int8 *v1137; // rdx
  unsigned __int64 v1138; // rax
  int v1139; // r10d
  int v1140; // r9d
  int v1141; // r8d
  int v1142; // r11d
  int v1143; // edx
  int v1144; // r11d
  int v1145; // r8d
  int v1146; // r11d
  int v1147; // r8d
  unsigned int v1148; // r11d
  int v1149; // r8d
  int v1150; // r11d
  int v1151; // r8d
  int v1152; // r11d
  int v1153; // r8d
  int v1154; // r11d
  unsigned int v1155; // r8d
  unsigned int v1156; // r11d
  int v1157; // r8d
  int v1158; // r11d
  int v1159; // r8d
  int v1160; // r11d
  int v1161; // r8d
  int v1162; // r11d
  int v1163; // r8d
  int v1164; // r11d
  unsigned int v1165; // r8d
  int v1166; // r11d
  int v1167; // ecx
  HANDLE v1168; // rax
  _QWORD *v1169; // rax
  _QWORD *v1170; // rsi
  signed int v1171; // edi
  unsigned int v1172; // edi
  HANDLE v1173; // rax
  void *v1174; // rax
  HANDLE v1175; // rax
  _OWORD *v1176; // rax
  HANDLE v1177; // rax
  HANDLE v1178; // rax
  HANDLE v1179; // rax
  HANDLE v1180; // rax
  unsigned int *v1181; // rax
  unsigned int *v1182; // rsi
  HANDLE v1183; // rax
  _QWORD *v1184; // rax
  HANDLE v1185; // rax
  unsigned int *v1186; // rax
  HANDLE v1187; // rax
  HANDLE v1188; // rax
  HANDLE v1189; // rax
  HANDLE v1190; // rax
  ULONGLONG v1191; // r9
  UINT v1192; // edx
  NTSTATUS v1193; // edi
  UINT v1194; // r11d
  UINT v1195; // r11d
  UINT v1196; // edi
  HANDLE v1197; // rax
  _DWORD *v1198; // rax
  NTSTATUS v1199; // eax
  void *v1200; // rcx
  ULONGLONG v1201; // rcx
  NTSTATUS v1202; // eax
  void *v1203; // r9
  ULONGLONG v1204; // rcx
  NTSTATUS v1205; // eax
  void *v1206; // r9
  HANDLE v1207; // rax
  NTSTATUS v1208; // eax
  void *v1209; // r9
  UINT v1210; // ecx
  void *v1211; // rsi
  HANDLE v1212; // rax
  void *v1213; // r14
  HANDLE v1214; // rax
  void *v1215; // r14
  HANDLE v1216; // rax
  void *v1217; // r14
  HANDLE v1218; // rax
  HANDLE v1219; // rax
  HANDLE v1220; // rax
  HANDLE v1221; // rax
  void *v1222; // r14
  HANDLE v1223; // rax
  void *v1224; // r14
  HANDLE v1225; // rax
  void *v1226; // r14
  HANDLE v1227; // rax
  HANDLE v1228; // rax
  HANDLE v1229; // rax
  _DWORD *v1230; // rdi
  unsigned int v1231; // r9d
  ULONGLONG v1232; // r10
  _DWORD *v1233; // r11
  _DWORD *v1234; // rax
  NTSTATUS v1235; // eax
  int v1236; // r9d
  void *v1237; // r9
  int v1238; // r10d
  UINT *v1239; // rcx
  NTSTATUS v1240; // eax
  void *v1241; // r9
  int v1242; // r10d
  unsigned int *v1243; // rcx
  unsigned int v1244; // r10d
  int v1245; // r10d
  void *v1246; // r9
  UINT v1247; // ecx
  UINT v1248; // r10d
  void *v1249; // r9
  UINT v1250; // edi
  HANDLE v1251; // rax
  unsigned __int8 *v1252; // rax
  unsigned __int8 *v1253; // r11
  signed int v1254; // eax
  FARPROC v1255; // rax
  int v1256; // eax
  unsigned int v1257; // r9d
  NTSTATUS v1258; // eax
  int v1259; // r11d
  NTSTATUS v1260; // edi
  int v1261; // r9d
  ULONGLONG v1262; // r10
  UINT v1263; // r10d
  int v1264; // r9d
  int v1265; // r9d
  SIZE_T v1266; // r11
  UINT v1267; // r11d
  int v1268; // r9d
  int v1269; // r9d
  UINT v1270; // r10d
  int v1271; // r9d
  int v1272; // r10d
  int v1273; // r11d
  HANDLE v1274; // rax
  _QWORD *v1275; // rax
  _QWORD *v1276; // rcx
  HANDLE v1277; // rax
  void *v1278; // rcx
  HANDLE v1279; // rax
  void *v1280; // rcx
  HANDLE v1281; // rax
  void *v1282; // rcx
  _QWORD *v1283; // rax
  HANDLE v1284; // rax
  HANDLE v1285; // rax
  HANDLE v1286; // rax
  HANDLE v1287; // rax
  unsigned int *v1288; // rax
  unsigned int *v1289; // r9
  HANDLE v1290; // rax
  HANDLE v1291; // rax
  HANDLE v1292; // rax
  HANDLE v1293; // rax
  char v1294; // di
  char *v1295; // rax
  WCHAR *v1296; // r9
  char *v1297; // r8
  char v1298; // r10
  unsigned __int8 v1299; // dl
  unsigned int v1300; // edi
  int v1301; // r10d
  unsigned __int8 *v1302; // rax
  unsigned int *v1303; // r11
  int v1304; // ecx
  char *v1305; // r14
  unsigned int v1306; // r8d
  unsigned int v1307; // r15d
  unsigned int v1308; // edx
  unsigned int v1309; // r9d
  char v1310; // cl
  unsigned int v1311; // r8d
  int v1312; // r11d
  _BYTE *v1313; // r15
  unsigned int v1314; // edx
  unsigned __int8 *v1315; // r12
  SIZE_T v1316; // rsi
  int v1317; // ebx
  int v1318; // r10d
  int v1319; // r9d
  int v1320; // eax
  int v1321; // r10d
  int v1322; // edi
  int v1323; // r9d
  unsigned int v1324; // r8d
  int v1325; // edi
  unsigned int v1326; // r8d
  int v1327; // edi
  int v1328; // r8d
  unsigned int v1329; // edi
  int v1330; // r8d
  int v1331; // edi
  int v1332; // r8d
  unsigned int v1333; // edi
  int v1334; // r8d
  int v1335; // edi
  unsigned int v1336; // r8d
  int v1337; // edi
  int v1338; // r8d
  int v1339; // edi
  int v1340; // r8d
  unsigned int v1341; // edi
  int v1342; // r8d
  int v1343; // edi
  int v1344; // r8d
  unsigned int v1345; // edi
  int v1346; // eax
  unsigned int v1347; // ecx
  unsigned int v1348; // ecx
  SIZE_T mm; // rax
  unsigned int *v1350; // r14
  unsigned int *v1351; // r10
  NTSTATUS v1352; // edi
  WCHAR *v1353; // r9
  unsigned int *v1354; // r10
  WCHAR *v1355; // r9
  unsigned int *v1356; // r10
  WCHAR *v1357; // r9
  unsigned int *v1358; // r10
  int v1359; // r11d
  WCHAR *v1360; // r9
  unsigned int *v1361; // r10
  ULONGLONG v1362; // r9
  ULONGLONG v1363; // r10
  ULONGLONG v1364; // r14
  UINT *v1365; // r9
  ULONGLONG v1366; // r10
  UINT v1367; // r11d
  UINT v1368; // edx
  ULONGLONG v1369; // r9
  HANDLE v1370; // rax
  size_t v1371; // r14
  void *v1372; // rcx
  int v1373; // eax
  HMODULE *v1374; // rbx
  __int64 v1375; // rdx
  void * near **v1376; // rax
  unsigned int (__fastcall **v1377)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v1378; // xmm1
  __int128 v1379; // xmm0
  __int128 v1380; // xmm1
  __int128 v1381; // xmm0
  __int128 v1382; // xmm1
  __int128 v1383; // xmm0
  __int128 v1384; // xmm1
  __int128 v1385; // xmm1
  __int128 v1386; // xmm0
  __int128 v1387; // xmm1
  __int128 v1388; // xmm0
  __int128 v1389; // xmm1
  __int128 v1390; // xmm0
  int v1391; // esi
  int v1392; // ebx
  unsigned __int8 v1393; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1394; // [rsp+60h] [rbp-A0h]
  void *lpMem; // [rsp+68h] [rbp-98h]
  void *lpMema; // [rsp+68h] [rbp-98h]
  CToastCenterExperienceManager *lpMemb; // [rsp+68h] [rbp-98h]
  _BYTE *lpMemc; // [rsp+68h] [rbp-98h]
  void *lpMemd; // [rsp+68h] [rbp-98h]
  void *lpMeme; // [rsp+68h] [rbp-98h]
  void *lpMemf; // [rsp+68h] [rbp-98h]
  void *lpMemg; // [rsp+68h] [rbp-98h]
  void *lpMemh; // [rsp+68h] [rbp-98h]
  void *lpMemi; // [rsp+68h] [rbp-98h]
  void *lpMemj; // [rsp+68h] [rbp-98h]
  void *lpMemk; // [rsp+68h] [rbp-98h]
  void *lpMeml; // [rsp+68h] [rbp-98h]
  void *lpMemm; // [rsp+68h] [rbp-98h]
  void *lpMemn; // [rsp+68h] [rbp-98h]
  void *lpMemo; // [rsp+68h] [rbp-98h]
  char *lpMemp; // [rsp+68h] [rbp-98h]
  LPVOID lpMemq; // [rsp+68h] [rbp-98h]
  LPVOID lpMemr; // [rsp+68h] [rbp-98h]
  _OWORD *lpMems; // [rsp+68h] [rbp-98h]
  unsigned __int8 *lpMemt; // [rsp+68h] [rbp-98h]
  void *lpMemu; // [rsp+68h] [rbp-98h]
  void *lpMemv; // [rsp+68h] [rbp-98h]
  void *lpMemw; // [rsp+68h] [rbp-98h]
  void *lpMemx; // [rsp+68h] [rbp-98h]
  void *lpMemy; // [rsp+68h] [rbp-98h]
  void *lpMemz; // [rsp+68h] [rbp-98h]
  _OWORD *lpMemba; // [rsp+68h] [rbp-98h]
  char *lpMembb; // [rsp+68h] [rbp-98h]
  char k; // [rsp+70h] [rbp-90h]
  int v1425; // [rsp+70h] [rbp-90h]
  unsigned int v1426; // [rsp+70h] [rbp-90h]
  unsigned int v1427; // [rsp+70h] [rbp-90h]
  int v1428; // [rsp+70h] [rbp-90h]
  unsigned int v1429; // [rsp+70h] [rbp-90h]
  unsigned int v1430; // [rsp+70h] [rbp-90h]
  int v1431; // [rsp+70h] [rbp-90h]
  unsigned int v1432; // [rsp+70h] [rbp-90h]
  int v1433; // [rsp+70h] [rbp-90h]
  int v1434; // [rsp+70h] [rbp-90h]
  WCHAR *lpModuleName; // [rsp+78h] [rbp-88h]
  LPCWSTR lpModuleNamea; // [rsp+78h] [rbp-88h]
  LPCWSTR lpModuleNameb; // [rsp+78h] [rbp-88h]
  LPCWSTR lpModuleNamec; // [rsp+78h] [rbp-88h]
  int lpModuleNamed; // [rsp+78h] [rbp-88h]
  int lpModuleNamee; // [rsp+78h] [rbp-88h]
  int lpModuleNamef; // [rsp+78h] [rbp-88h]
  int lpModuleNameg; // [rsp+78h] [rbp-88h]
  int lpModuleNameh; // [rsp+78h] [rbp-88h]
  UINT lpModuleNamei; // [rsp+78h] [rbp-88h]
  UINT lpModuleNamej; // [rsp+78h] [rbp-88h]
  int lpModuleNamek; // [rsp+78h] [rbp-88h]
  unsigned int lpModuleNamel; // [rsp+78h] [rbp-88h]
  unsigned int lpModuleNamen; // [rsp+78h] [rbp-88h]
  int lpModuleNamem; // [rsp+78h] [rbp-88h]
  UINT v1450; // [rsp+80h] [rbp-80h]
  int v1451; // [rsp+80h] [rbp-80h]
  int v1452; // [rsp+80h] [rbp-80h]
  int v1453; // [rsp+80h] [rbp-80h]
  unsigned int v1454; // [rsp+80h] [rbp-80h]
  int v1455; // [rsp+80h] [rbp-80h]
  int v1456; // [rsp+80h] [rbp-80h]
  int v1457; // [rsp+80h] [rbp-80h]
  int v1458; // [rsp+80h] [rbp-80h]
  void *v1459; // [rsp+88h] [rbp-78h]
  char *v1460; // [rsp+88h] [rbp-78h]
  UINT v1461[2]; // [rsp+88h] [rbp-78h]
  int v1462; // [rsp+88h] [rbp-78h]
  int v1463; // [rsp+88h] [rbp-78h]
  int v1464; // [rsp+88h] [rbp-78h]
  int v1465; // [rsp+88h] [rbp-78h]
  int v1466; // [rsp+88h] [rbp-78h]
  UINT v1467; // [rsp+88h] [rbp-78h]
  unsigned int v1468; // [rsp+88h] [rbp-78h]
  unsigned int v1469; // [rsp+88h] [rbp-78h]
  int kk; // [rsp+88h] [rbp-78h]
  unsigned int v1471; // [rsp+88h] [rbp-78h]
  UINT v1472; // [rsp+88h] [rbp-78h]
  UINT v1473; // [rsp+90h] [rbp-70h]
  signed int v1474; // [rsp+90h] [rbp-70h]
  UINT v1475; // [rsp+90h] [rbp-70h]
  UINT v1476; // [rsp+90h] [rbp-70h]
  UINT v1477; // [rsp+90h] [rbp-70h]
  UINT v1478; // [rsp+90h] [rbp-70h]
  UINT v1479; // [rsp+90h] [rbp-70h]
  signed int v1480; // [rsp+90h] [rbp-70h]
  SIZE_T Size; // [rsp+98h] [rbp-68h]
  SIZE_T Sizea; // [rsp+98h] [rbp-68h]
  _BYTE *Sizeb; // [rsp+98h] [rbp-68h]
  SIZE_T Sizec; // [rsp+98h] [rbp-68h]
  WCHAR *Sized; // [rsp+98h] [rbp-68h]
  SIZE_T Sizee; // [rsp+98h] [rbp-68h]
  SIZE_T Sizef; // [rsp+98h] [rbp-68h]
  SIZE_T Sizeg; // [rsp+98h] [rbp-68h]
  SIZE_T Sizeh; // [rsp+98h] [rbp-68h]
  SIZE_T Sizei; // [rsp+98h] [rbp-68h]
  SIZE_T Sizej; // [rsp+98h] [rbp-68h]
  SIZE_T Sizek; // [rsp+98h] [rbp-68h]
  SIZE_T Sizel; // [rsp+98h] [rbp-68h]
  SIZE_T Sizem; // [rsp+98h] [rbp-68h]
  SIZE_T Sizen; // [rsp+98h] [rbp-68h]
  SIZE_T Sizeo; // [rsp+98h] [rbp-68h]
  SIZE_T Sizep; // [rsp+98h] [rbp-68h]
  void *Sizeq; // [rsp+98h] [rbp-68h]
  void *v1499; // [rsp+A0h] [rbp-60h]
  char *v1500; // [rsp+A0h] [rbp-60h]
  int v1501; // [rsp+A0h] [rbp-60h]
  int v1502; // [rsp+A0h] [rbp-60h]
  int v1503; // [rsp+A0h] [rbp-60h]
  int v1504; // [rsp+A0h] [rbp-60h]
  int v1505; // [rsp+A0h] [rbp-60h]
  unsigned int v1506; // [rsp+A0h] [rbp-60h]
  unsigned int v1507; // [rsp+A0h] [rbp-60h]
  int v1508; // [rsp+A0h] [rbp-60h]
  int v1509; // [rsp+A0h] [rbp-60h]
  char *v1510; // [rsp+A0h] [rbp-60h]
  UINT uAddend; // [rsp+A8h] [rbp-58h]
  UINT uAddenda; // [rsp+A8h] [rbp-58h]
  UINT uAddendb; // [rsp+A8h] [rbp-58h]
  UINT uAddendc; // [rsp+A8h] [rbp-58h]
  UINT uAddendd; // [rsp+A8h] [rbp-58h]
  UINT uAddende; // [rsp+A8h] [rbp-58h]
  UINT uAddendf; // [rsp+A8h] [rbp-58h]
  void *v1518; // [rsp+B0h] [rbp-50h]
  size_t v1519; // [rsp+B0h] [rbp-50h]
  size_t v1520; // [rsp+B0h] [rbp-50h]
  char *v1521; // [rsp+B0h] [rbp-50h]
  size_t v1522; // [rsp+B0h] [rbp-50h]
  size_t v1523; // [rsp+B0h] [rbp-50h]
  WARBIRD_DELAY_LOAD *v1524; // [rsp+B0h] [rbp-50h]
  size_t v1525; // [rsp+B0h] [rbp-50h]
  size_t v1526; // [rsp+B0h] [rbp-50h]
  size_t v1527; // [rsp+B0h] [rbp-50h]
  size_t v1528; // [rsp+B0h] [rbp-50h]
  unsigned int *v1529; // [rsp+B0h] [rbp-50h]
  void *v1530; // [rsp+B0h] [rbp-50h]
  void *v1531; // [rsp+B0h] [rbp-50h]
  void *v1532; // [rsp+B0h] [rbp-50h]
  void *v1533; // [rsp+B0h] [rbp-50h]
  void *v1534; // [rsp+B0h] [rbp-50h]
  void *v1535; // [rsp+B0h] [rbp-50h]
  size_t v1536; // [rsp+B8h] [rbp-48h]
  size_t v1537; // [rsp+B8h] [rbp-48h]
  const void *v1538; // [rsp+B8h] [rbp-48h]
  void *v1539; // [rsp+B8h] [rbp-48h]
  void *v1540; // [rsp+B8h] [rbp-48h]
  void *v1541; // [rsp+B8h] [rbp-48h]
  size_t v1542; // [rsp+B8h] [rbp-48h]
  size_t v1543; // [rsp+B8h] [rbp-48h]
  size_t v1544; // [rsp+B8h] [rbp-48h]
  WARBIRD_DELAY_LOAD *v1545; // [rsp+B8h] [rbp-48h]
  int v1546; // [rsp+B8h] [rbp-48h]
  size_t v1547; // [rsp+B8h] [rbp-48h]
  void *v1548; // [rsp+B8h] [rbp-48h]
  size_t v1549; // [rsp+B8h] [rbp-48h]
  void *v1550; // [rsp+C0h] [rbp-40h]
  UINT v1551[2]; // [rsp+C0h] [rbp-40h]
  int v1552; // [rsp+C0h] [rbp-40h]
  unsigned int v1553; // [rsp+C0h] [rbp-40h]
  char v1554; // [rsp+C0h] [rbp-40h]
  int v1555; // [rsp+C0h] [rbp-40h]
  UINT v1556; // [rsp+C0h] [rbp-40h]
  int v1557; // [rsp+C0h] [rbp-40h]
  int v1558; // [rsp+C0h] [rbp-40h]
  unsigned int v1559; // [rsp+C0h] [rbp-40h]
  unsigned int v1560; // [rsp+C0h] [rbp-40h]
  UINT v1561[2]; // [rsp+C0h] [rbp-40h]
  UINT v1562[2]; // [rsp+C0h] [rbp-40h]
  unsigned int v1563; // [rsp+C8h] [rbp-38h]
  char *v1564; // [rsp+C8h] [rbp-38h]
  char *v1565; // [rsp+C8h] [rbp-38h]
  void *v1566; // [rsp+C8h] [rbp-38h]
  ULONGLONG v1567; // [rsp+C8h] [rbp-38h]
  ULONGLONG v1568; // [rsp+C8h] [rbp-38h]
  ULONGLONG v1569; // [rsp+C8h] [rbp-38h]
  void *v1570; // [rsp+C8h] [rbp-38h]
  ULONGLONG v1571; // [rsp+C8h] [rbp-38h]
  void *v1572; // [rsp+C8h] [rbp-38h]
  ULONGLONG v1573; // [rsp+C8h] [rbp-38h]
  unsigned __int8 *v1574; // [rsp+C8h] [rbp-38h]
  int *ullAddend; // [rsp+D0h] [rbp-30h]
  char *ullAddenda; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendb; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendc; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendd; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddende; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendf; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendg; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendh; // [rsp+D0h] [rbp-30h]
  unsigned int *ullAddendi; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendj; // [rsp+D0h] [rbp-30h]
  unsigned int *ullAddendk; // [rsp+D0h] [rbp-30h]
  ULONGLONG ullAddendl; // [rsp+D0h] [rbp-30h]
  int v1588; // [rsp+D8h] [rbp-28h]
  int v1589; // [rsp+D8h] [rbp-28h]
  char v1590; // [rsp+D8h] [rbp-28h]
  unsigned int v1591; // [rsp+D8h] [rbp-28h]
  UINT *v1592; // [rsp+D8h] [rbp-28h]
  unsigned int v1593; // [rsp+D8h] [rbp-28h]
  unsigned int v1594; // [rsp+D8h] [rbp-28h]
  unsigned int v1595; // [rsp+D8h] [rbp-28h]
  int v1596; // [rsp+D8h] [rbp-28h]
  int v1597; // [rsp+D8h] [rbp-28h]
  int v1598; // [rsp+D8h] [rbp-28h]
  int v1599; // [rsp+D8h] [rbp-28h]
  int v1600; // [rsp+D8h] [rbp-28h]
  UINT v1601; // [rsp+E0h] [rbp-20h]
  UINT v1602; // [rsp+E0h] [rbp-20h]
  int v1603; // [rsp+E0h] [rbp-20h]
  unsigned int v1604; // [rsp+E0h] [rbp-20h]
  unsigned int v1605; // [rsp+E0h] [rbp-20h]
  int v1606; // [rsp+E0h] [rbp-20h]
  int v1607; // [rsp+E0h] [rbp-20h]
  int v1608; // [rsp+E0h] [rbp-20h]
  int v1609; // [rsp+E0h] [rbp-20h]
  UINT v1610[2]; // [rsp+E0h] [rbp-20h]
  SIZE_T v1611; // [rsp+E8h] [rbp-18h]
  int v1612; // [rsp+E8h] [rbp-18h]
  int v1613; // [rsp+E8h] [rbp-18h]
  int v1614; // [rsp+E8h] [rbp-18h]
  int v1615; // [rsp+E8h] [rbp-18h]
  unsigned int v1616; // [rsp+E8h] [rbp-18h]
  int v1617; // [rsp+E8h] [rbp-18h]
  unsigned int v1618; // [rsp+E8h] [rbp-18h]
  _BYTE *v1619; // [rsp+E8h] [rbp-18h]
  int v1620; // [rsp+E8h] [rbp-18h]
  unsigned int v1621; // [rsp+E8h] [rbp-18h]
  unsigned int v1622; // [rsp+F0h] [rbp-10h]
  int v1623; // [rsp+F0h] [rbp-10h]
  __int32 v1624; // [rsp+F0h] [rbp-10h]
  unsigned int v1625; // [rsp+F4h] [rbp-Ch]
  int v1626; // [rsp+F4h] [rbp-Ch]
  int v1627; // [rsp+F4h] [rbp-Ch]
  char v1628; // [rsp+F4h] [rbp-Ch]
  WCHAR *v1629; // [rsp+F8h] [rbp-8h]
  LPCWSTR v1630; // [rsp+F8h] [rbp-8h]
  WCHAR *v1631; // [rsp+F8h] [rbp-8h]
  WARBIRD_DELAY_LOAD *v1632; // [rsp+F8h] [rbp-8h]
  LPCWSTR v1633; // [rsp+F8h] [rbp-8h]
  LPCWSTR v1634; // [rsp+F8h] [rbp-8h]
  WARBIRD_DELAY_LOAD *v1635; // [rsp+F8h] [rbp-8h]
  WARBIRD_DELAY_LOAD *v1636; // [rsp+F8h] [rbp-8h]
  WCHAR *v1637; // [rsp+F8h] [rbp-8h]
  LPCWSTR v1638; // [rsp+F8h] [rbp-8h]
  char *Src; // [rsp+100h] [rbp+0h]
  const WCHAR *Srca; // [rsp+100h] [rbp+0h]
  void *Srcb; // [rsp+100h] [rbp+0h]
  _DWORD *Srcc; // [rsp+100h] [rbp+0h]
  WCHAR *Srcd; // [rsp+100h] [rbp+0h]
  void *Srce; // [rsp+100h] [rbp+0h]
  WCHAR *Srcf; // [rsp+100h] [rbp+0h]
  void *Srcg; // [rsp+100h] [rbp+0h]
  unsigned __int8 *Srch; // [rsp+100h] [rbp+0h]
  UINT *v1648; // [rsp+108h] [rbp+8h]
  int v1649; // [rsp+108h] [rbp+8h]
  SIZE_T v1650; // [rsp+108h] [rbp+8h]
  SIZE_T v1651; // [rsp+108h] [rbp+8h]
  SIZE_T v1652; // [rsp+108h] [rbp+8h]
  SIZE_T v1653; // [rsp+108h] [rbp+8h]
  unsigned __int8 *v1654; // [rsp+110h] [rbp+10h]
  __int32 v1655; // [rsp+110h] [rbp+10h]
  __int64 v1656; // [rsp+110h] [rbp+10h]
  unsigned int v1657; // [rsp+110h] [rbp+10h]
  int v1658; // [rsp+110h] [rbp+10h]
  int v1659; // [rsp+110h] [rbp+10h]
  const void *v1660; // [rsp+110h] [rbp+10h]
  char *v1661; // [rsp+110h] [rbp+10h]
  SIZE_T v1662; // [rsp+118h] [rbp+18h]
  SIZE_T v1663; // [rsp+118h] [rbp+18h]
  __int32 v1664; // [rsp+118h] [rbp+18h]
  int v1665; // [rsp+118h] [rbp+18h]
  unsigned int v1666; // [rsp+118h] [rbp+18h]
  UINT v1667; // [rsp+118h] [rbp+18h]
  SIZE_T v1668; // [rsp+118h] [rbp+18h]
  UINT dwBytes; // [rsp+120h] [rbp+20h]
  const void *dwBytesa; // [rsp+120h] [rbp+20h]
  SIZE_T dwBytesb; // [rsp+120h] [rbp+20h]
  SIZE_T dwBytesc; // [rsp+120h] [rbp+20h]
  unsigned int *dwBytesd; // [rsp+120h] [rbp+20h]
  void *v1674; // [rsp+128h] [rbp+28h]
  char *v1675; // [rsp+128h] [rbp+28h]
  __int64 v1676; // [rsp+128h] [rbp+28h]
  __int64 v1677; // [rsp+128h] [rbp+28h]
  char *v1678; // [rsp+128h] [rbp+28h]
  __int64 v1679; // [rsp+128h] [rbp+28h]
  char *v1680; // [rsp+128h] [rbp+28h]
  __int64 v1681; // [rsp+128h] [rbp+28h]
  int v1682; // [rsp+130h] [rbp+30h]
  int v1683; // [rsp+130h] [rbp+30h]
  int v1684; // [rsp+130h] [rbp+30h]
  unsigned int v1685; // [rsp+130h] [rbp+30h]
  void *v1686; // [rsp+138h] [rbp+38h]
  __int32 v1687; // [rsp+138h] [rbp+38h]
  int v1688; // [rsp+138h] [rbp+38h]
  int v1689; // [rsp+138h] [rbp+38h]
  int v1690; // [rsp+138h] [rbp+38h]
  void *v1691; // [rsp+138h] [rbp+38h]
  _QWORD *v1692; // [rsp+138h] [rbp+38h]
  SIZE_T v1693; // [rsp+140h] [rbp+40h] BYREF
  int v1694; // [rsp+148h] [rbp+48h]
  int v1695; // [rsp+14Ch] [rbp+4Ch]
  UINT v1696; // [rsp+150h] [rbp+50h] BYREF
  UINT v1697; // [rsp+154h] [rbp+54h] BYREF
  UINT v1698; // [rsp+158h] [rbp+58h] BYREF
  UINT v1699; // [rsp+15Ch] [rbp+5Ch] BYREF
  UINT v1700; // [rsp+160h] [rbp+60h] BYREF
  UINT v1701; // [rsp+164h] [rbp+64h] BYREF
  UINT v1702; // [rsp+168h] [rbp+68h] BYREF
  UINT v1703; // [rsp+16Ch] [rbp+6Ch] BYREF
  UINT v1704; // [rsp+170h] [rbp+70h] BYREF
  UINT v1705; // [rsp+174h] [rbp+74h] BYREF
  UINT v1706; // [rsp+178h] [rbp+78h] BYREF
  UINT v1707; // [rsp+17Ch] [rbp+7Ch] BYREF
  UINT v1708; // [rsp+180h] [rbp+80h] BYREF
  UINT v1709; // [rsp+184h] [rbp+84h] BYREF
  UINT v1710; // [rsp+188h] [rbp+88h] BYREF
  UINT v1711; // [rsp+18Ch] [rbp+8Ch] BYREF
  UINT v1712; // [rsp+190h] [rbp+90h] BYREF
  UINT v1713; // [rsp+194h] [rbp+94h] BYREF
  UINT v1714; // [rsp+198h] [rbp+98h]
  UINT v1715; // [rsp+19Ch] [rbp+9Ch] BYREF
  UINT v1716; // [rsp+1A0h] [rbp+A0h] BYREF
  UINT v1717; // [rsp+1A4h] [rbp+A4h] BYREF
  UINT v1718; // [rsp+1A8h] [rbp+A8h] BYREF
  UINT v1719; // [rsp+1ACh] [rbp+ACh] BYREF
  UINT v1720; // [rsp+1B0h] [rbp+B0h] BYREF
  UINT v1721; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v1722; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v1723; // [rsp+1BCh] [rbp+BCh] BYREF
  int v1724; // [rsp+1C0h] [rbp+C0h]
  int v1725; // [rsp+1C4h] [rbp+C4h]
  int v1726; // [rsp+1C8h] [rbp+C8h]
  unsigned int v1727; // [rsp+1CCh] [rbp+CCh] BYREF
  unsigned int v1728; // [rsp+1D0h] [rbp+D0h] BYREF
  UINT v1729; // [rsp+1D4h] [rbp+D4h] BYREF
  int Buffer; // [rsp+1D8h] [rbp+D8h] BYREF
  UINT v1731; // [rsp+1DCh] [rbp+DCh] BYREF
  UINT v1732; // [rsp+1E0h] [rbp+E0h] BYREF
  UINT v1733; // [rsp+1E4h] [rbp+E4h] BYREF
  UINT v1734; // [rsp+1E8h] [rbp+E8h] BYREF
  UINT v1735; // [rsp+1ECh] [rbp+ECh] BYREF
  UINT v1736; // [rsp+1F8h] [rbp+F8h] BYREF
  UINT v1737; // [rsp+1FCh] [rbp+FCh] BYREF
  UINT v1738; // [rsp+200h] [rbp+100h] BYREF
  UINT v1739; // [rsp+204h] [rbp+104h] BYREF
  UINT v1740; // [rsp+208h] [rbp+108h] BYREF
  UINT v1741; // [rsp+20Ch] [rbp+10Ch] BYREF
  UINT v1742; // [rsp+210h] [rbp+110h] BYREF
  UINT v1743; // [rsp+214h] [rbp+114h] BYREF
  UINT v1744; // [rsp+218h] [rbp+118h] BYREF
  UINT v1745; // [rsp+21Ch] [rbp+11Ch] BYREF
  UINT v1746; // [rsp+220h] [rbp+120h]
  UINT v1747; // [rsp+224h] [rbp+124h] BYREF
  UINT v1748; // [rsp+228h] [rbp+128h] BYREF
  UINT v1749; // [rsp+22Ch] [rbp+12Ch] BYREF
  UINT v1750; // [rsp+230h] [rbp+130h] BYREF
  UINT v1751; // [rsp+234h] [rbp+134h] BYREF
  UINT v1752; // [rsp+238h] [rbp+138h] BYREF
  UINT v1753; // [rsp+23Ch] [rbp+13Ch] BYREF
  UINT uAugend; // [rsp+240h] [rbp+140h] BYREF
  UINT puResult; // [rsp+244h] [rbp+144h] BYREF
  UINT v1756; // [rsp+248h] [rbp+148h] BYREF
  UINT v1757; // [rsp+24Ch] [rbp+14Ch] BYREF
  UINT v1758; // [rsp+250h] [rbp+150h] BYREF
  UINT v1759; // [rsp+254h] [rbp+154h] BYREF
  UINT v1760; // [rsp+258h] [rbp+158h] BYREF
  UINT v1761; // [rsp+25Ch] [rbp+15Ch] BYREF
  UINT v1762; // [rsp+268h] [rbp+168h] BYREF
  void *v1763[2]; // [rsp+270h] [rbp+170h] BYREF
  ULONGLONG v1764; // [rsp+280h] [rbp+180h] BYREF
  ULONGLONG v1765; // [rsp+288h] [rbp+188h] BYREF
  ULONGLONG v1766; // [rsp+290h] [rbp+190h] BYREF
  size_t ullAugend; // [rsp+298h] [rbp+198h] BYREF
  ULONGLONG v1768; // [rsp+2A0h] [rbp+1A0h] BYREF
  ULONGLONG v1769; // [rsp+2A8h] [rbp+1A8h] BYREF
  ULONGLONG v1770; // [rsp+2B0h] [rbp+1B0h] BYREF
  ULONGLONG v1771; // [rsp+2B8h] [rbp+1B8h] BYREF
  wchar_t *String1; // [rsp+2C0h] [rbp+1C0h] BYREF
  wchar_t *v1773; // [rsp+2C8h] [rbp+1C8h] BYREF
  wchar_t *v1774; // [rsp+2D0h] [rbp+1D0h] BYREF
  void *v1775[3]; // [rsp+2D8h] [rbp+1D8h] BYREF
  ULONGLONG v1776; // [rsp+2F0h] [rbp+1F0h] BYREF
  ULONGLONG v1777; // [rsp+2F8h] [rbp+1F8h] BYREF
  ULONGLONG v1778; // [rsp+300h] [rbp+200h] BYREF
  HMODULE phModule; // [rsp+308h] [rbp+208h] BYREF
  ULONGLONG v1780; // [rsp+310h] [rbp+210h] BYREF
  ULONGLONG v1781; // [rsp+318h] [rbp+218h] BYREF
  ULONGLONG v1782; // [rsp+320h] [rbp+220h] BYREF
  ULONGLONG v1783; // [rsp+328h] [rbp+228h] BYREF
  ULONGLONG v1784; // [rsp+330h] [rbp+230h] BYREF
  ULONGLONG v1785; // [rsp+338h] [rbp+238h] BYREF
  ULONGLONG v1786; // [rsp+340h] [rbp+240h] BYREF
  ULONGLONG v1787; // [rsp+348h] [rbp+248h] BYREF
  ULONGLONG v1788; // [rsp+350h] [rbp+250h] BYREF
  ULONGLONG v1789; // [rsp+358h] [rbp+258h] BYREF
  ULONGLONG v1790; // [rsp+360h] [rbp+260h] BYREF
  void *v1791; // [rsp+368h] [rbp+268h] BYREF
  void **v1792; // [rsp+370h] [rbp+270h] BYREF
  void *v1793; // [rsp+378h] [rbp+278h] BYREF
  void *v1794; // [rsp+380h] [rbp+280h] BYREF
  unsigned __int64 v1795; // [rsp+388h] [rbp+288h]
  void **v1796; // [rsp+390h] [rbp+290h] BYREF
  WARBIRD_DELAY_LOAD *v1797; // [rsp+398h] [rbp+298h] BYREF
  size_t pcchLength[4]; // [rsp+3A0h] [rbp+2A0h] BYREF
  __int64 v1799; // [rsp+3C0h] [rbp+2C0h]
  __int64 v1800; // [rsp+3C8h] [rbp+2C8h] BYREF
  __int64 v1801; // [rsp+3D0h] [rbp+2D0h] BYREF
  __int64 v1802; // [rsp+3D8h] [rbp+2D8h] BYREF
  __int64 v1803; // [rsp+3E0h] [rbp+2E0h] BYREF
  _QWORD v1804[2]; // [rsp+3E8h] [rbp+2E8h] BYREF
  ULONGLONG v1805; // [rsp+3F8h] [rbp+2F8h] BYREF
  ULONGLONG v1806; // [rsp+400h] [rbp+300h] BYREF
  ULONGLONG v1807; // [rsp+408h] [rbp+308h] BYREF
  ULONGLONG v1808[2]; // [rsp+410h] [rbp+310h] BYREF
  ULONGLONG v1809; // [rsp+420h] [rbp+320h] BYREF
  ULONGLONG v1810; // [rsp+428h] [rbp+328h] BYREF
  ULONGLONG v1811; // [rsp+430h] [rbp+330h] BYREF
  HMODULE hModule; // [rsp+438h] [rbp+338h] BYREF
  ULONGLONG v1813; // [rsp+440h] [rbp+340h] BYREF
  ULONGLONG v1814; // [rsp+448h] [rbp+348h] BYREF
  ULONGLONG v1815; // [rsp+450h] [rbp+350h] BYREF
  ULONGLONG v1816; // [rsp+458h] [rbp+358h] BYREF
  ULONGLONG v1817; // [rsp+460h] [rbp+360h] BYREF
  ULONGLONG v1818; // [rsp+468h] [rbp+368h] BYREF
  ULONGLONG v1819[2]; // [rsp+470h] [rbp+370h] BYREF
  ULONGLONG v1820[2]; // [rsp+480h] [rbp+380h] BYREF
  ULONGLONG v1821[2]; // [rsp+490h] [rbp+390h] BYREF
  void *v1822[2]; // [rsp+4A0h] [rbp+3A0h] BYREF
  void *v1823[2]; // [rsp+4B0h] [rbp+3B0h] BYREF
  _QWORD *v1824; // [rsp+4C0h] [rbp+3C0h] BYREF
  UINT v1825[4]; // [rsp+4C8h] [rbp+3C8h] BYREF
  ULONGLONG v1826[2]; // [rsp+4D8h] [rbp+3D8h]
  UINT v1827[4]; // [rsp+4E8h] [rbp+3E8h] BYREF
  __int64 v1828; // [rsp+4F8h] [rbp+3F8h]
  void *v1829[2]; // [rsp+500h] [rbp+400h] BYREF
  void *v1830[2]; // [rsp+510h] [rbp+410h] BYREF
  ULONGLONG v1831[2]; // [rsp+520h] [rbp+420h] BYREF
  ULONGLONG v1832[2]; // [rsp+530h] [rbp+430h] BYREF
  ULONGLONG v1833[2]; // [rsp+540h] [rbp+440h] BYREF
  UINT *v1834; // [rsp+550h] [rbp+450h] BYREF
  ULONGLONG v1835[2]; // [rsp+558h] [rbp+458h]
  __int128 v1836; // [rsp+568h] [rbp+468h]
  __int128 v1837; // [rsp+578h] [rbp+478h] BYREF
  __int128 v1838; // [rsp+588h] [rbp+488h] BYREF
  __int128 v1839; // [rsp+598h] [rbp+498h]
  __int128 v1840; // [rsp+5A8h] [rbp+4A8h] BYREF
  __int128 v1841; // [rsp+5B8h] [rbp+4B8h]
  int v1842; // [rsp+5D0h] [rbp+4D0h] BYREF
  char v1843[20]; // [rsp+5D4h] [rbp+4D4h] BYREF
  char *v1844; // [rsp+5E8h] [rbp+4E8h]
  int v1845; // [rsp+640h] [rbp+540h] BYREF
  _DWORD v1846[3]; // [rsp+644h] [rbp+544h] BYREF
  __int16 v1847; // [rsp+652h] [rbp+552h]
  __int64 v1848; // [rsp+658h] [rbp+558h]
  int v1849; // [rsp+6B0h] [rbp+5B0h] BYREF
  _DWORD v1850[5]; // [rsp+6B4h] [rbp+5B4h] BYREF
  size_t v1851; // [rsp+6C8h] [rbp+5C8h]
  int v1852; // [rsp+720h] [rbp+620h] BYREF
  char v1853[20]; // [rsp+724h] [rbp+624h] BYREF
  char *v1854; // [rsp+738h] [rbp+638h]
  int v1855; // [rsp+790h] [rbp+690h] BYREF
  _DWORD v1856[5]; // [rsp+794h] [rbp+694h] BYREF
  ULONGLONG v1857; // [rsp+7A8h] [rbp+6A8h]
  int v1858; // [rsp+800h] [rbp+700h] BYREF
  char v1859[20]; // [rsp+804h] [rbp+704h] BYREF
  ULONGLONG v1860; // [rsp+818h] [rbp+718h]
  int v1861; // [rsp+870h] [rbp+770h] BYREF
  _DWORD v1862[5]; // [rsp+874h] [rbp+774h] BYREF
  size_t v1863; // [rsp+888h] [rbp+788h]
  int v1864; // [rsp+8E0h] [rbp+7E0h] BYREF
  _DWORD v1865[5]; // [rsp+8E4h] [rbp+7E4h] BYREF
  size_t v1866; // [rsp+8F8h] [rbp+7F8h]
  int v1867; // [rsp+950h] [rbp+850h] BYREF
  char v1868[20]; // [rsp+954h] [rbp+854h] BYREF
  char *v1869; // [rsp+968h] [rbp+868h]
  UINT v1870; // [rsp+9C0h] [rbp+8C0h] BYREF
  int v1871; // [rsp+9C4h] [rbp+8C4h]
  void *v1872; // [rsp+9C8h] [rbp+8C8h]
  void *v1873; // [rsp+9D0h] [rbp+8D0h]
  void *v1874; // [rsp+9D8h] [rbp+8D8h]
  SIZE_T v1875; // [rsp+9E0h] [rbp+8E0h]
  SIZE_T v1876; // [rsp+9E8h] [rbp+8E8h]
  __int64 v1877; // [rsp+9F0h] [rbp+8F0h]
  int v1878; // [rsp+9F8h] [rbp+8F8h]
  __m128i v1879; // [rsp+9FCh] [rbp+8FCh] BYREF
  __m128i v1880; // [rsp+A0Ch] [rbp+90Ch] BYREF
  unsigned int v1881; // [rsp+A1Ch] [rbp+91Ch] BYREF
  unsigned int v1882; // [rsp+A20h] [rbp+920h]
  unsigned __int32 v1883; // [rsp+A24h] [rbp+924h]
  unsigned int v1884; // [rsp+A28h] [rbp+928h]
  __int64 v1885; // [rsp+A30h] [rbp+930h]
  __int64 v1886; // [rsp+A38h] [rbp+938h]
  unsigned __int64 v1887; // [rsp+A40h] [rbp+940h]
  unsigned __int64 v1888; // [rsp+A48h] [rbp+948h]
  __int128 v1889; // [rsp+A50h] [rbp+950h] BYREF
  __int128 v1890; // [rsp+A60h] [rbp+960h] BYREF
  __int128 v1891; // [rsp+A70h] [rbp+970h]
  __int128 v1892; // [rsp+A80h] [rbp+980h] BYREF
  __int128 v1893; // [rsp+A90h] [rbp+990h] BYREF
  __int64 v1894; // [rsp+AA0h] [rbp+9A0h] BYREF
  unsigned __int32 v1895; // [rsp+AA8h] [rbp+9A8h]
  __int32 v1896; // [rsp+AACh] [rbp+9ACh]
  _OWORD v1897[2]; // [rsp+AB0h] [rbp+9B0h] BYREF
  __int128 v1898; // [rsp+AD0h] [rbp+9D0h] BYREF
  __int128 v1899; // [rsp+AE0h] [rbp+9E0h] BYREF
  __int64 v1900; // [rsp+AF0h] [rbp+9F0h]
  __int128 v1901; // [rsp+AF8h] [rbp+9F8h] BYREF
  __int128 v1902; // [rsp+B08h] [rbp+A08h] BYREF
  __int64 v1903; // [rsp+B18h] [rbp+A18h]
  _DWORD v1904[12]; // [rsp+B20h] [rbp+A20h] BYREF
  __int128 v1905; // [rsp+B50h] [rbp+A50h] BYREF
  __int128 v1906; // [rsp+B60h] [rbp+A60h]
  __int64 v1907; // [rsp+B70h] [rbp+A70h]
  int v1908; // [rsp+B78h] [rbp+A78h]
  __int128 v1909; // [rsp+B80h] [rbp+A80h] BYREF
  __int128 v1910; // [rsp+B90h] [rbp+A90h]
  __int64 v1911; // [rsp+BA0h] [rbp+AA0h]
  int v1912; // [rsp+BA8h] [rbp+AA8h]
  __int128 v1913; // [rsp+BB0h] [rbp+AB0h] BYREF
  __int128 v1914; // [rsp+BC0h] [rbp+AC0h]
  __int64 v1915; // [rsp+BD0h] [rbp+AD0h]
  int v1916; // [rsp+BD8h] [rbp+AD8h]
  __int128 v1917; // [rsp+BE0h] [rbp+AE0h] BYREF
  __int128 v1918; // [rsp+BF0h] [rbp+AF0h]
  __int64 v1919; // [rsp+C00h] [rbp+B00h]
  int v1920; // [rsp+C08h] [rbp+B08h]
  _DWORD v1921[6]; // [rsp+C10h] [rbp+B10h] BYREF
  char v1922; // [rsp+C2Ah] [rbp+B2Ah]
  unsigned __int16 v1923[34]; // [rsp+C2Ch] [rbp+B2Ch] BYREF
  _DWORD v1924[6]; // [rsp+C70h] [rbp+B70h] BYREF
  char v1925; // [rsp+C8Ah] [rbp+B8Ah]
  unsigned __int16 v1926[34]; // [rsp+C8Ch] [rbp+B8Ch] BYREF
  _DWORD v1927[6]; // [rsp+CD0h] [rbp+BD0h] BYREF
  char v1928; // [rsp+CEAh] [rbp+BEAh]
  unsigned __int16 v1929[34]; // [rsp+CECh] [rbp+BECh] BYREF
  _BYTE v1930[68]; // [rsp+D30h] [rbp+C30h] BYREF
  __int16 v1931; // [rsp+D74h] [rbp+C74h]
  unsigned __int16 v1932; // [rsp+DD6h] [rbp+CD6h]
  __int64 v1933; // [rsp+DDCh] [rbp+CDCh]
  _OWORD v1934[3]; // [rsp+E10h] [rbp+D10h] BYREF
  int v1935; // [rsp+E40h] [rbp+D40h] BYREF
  __int128 v1936; // [rsp+E48h] [rbp+D48h]
  __int128 v1937; // [rsp+E58h] [rbp+D58h]
  __int128 v1938; // [rsp+E68h] [rbp+D68h]
  __int64 v1939; // [rsp+E78h] [rbp+D78h]
  __int64 v1940; // [rsp+E80h] [rbp+D80h] BYREF
  char v1941[152]; // [rsp+E88h] [rbp+D88h] BYREF
  _QWORD v1942[2]; // [rsp+F20h] [rbp+E20h]
  _BYTE v1943[176]; // [rsp+F30h] [rbp+E30h] BYREF
  WCHAR Filename[264]; // [rsp+FE0h] [rbp+EE0h] BYREF

  v1 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_54629273>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54629273>::GetImpl'::`2'::impl)
    && (unsigned int)IsGamingFullScreenExperienceActive(v0) )
  {
    return 1;
  }
  v1724 = 0;
  v1942[0] = 0LL;
  v1725 = 0;
  v1726 = 0;
  v1693 = 0LL;
  v1682 = 0;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v3 = g_WarbirdSecureFunctionsRefCount;
  v1694 = -1;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
    goto LABEL_49;
  }
  uAddend = 0;
  v4 = (char *)MemoryAlloc(0x338uLL);
  lpModuleName = (WCHAR *)v4;
  if ( !v4 )
  {
    goto LABEL_14;
  }
  v5 = v4 + 7;
  v6 = -1;
  v7 = (unsigned __int8 *)&unk_1807E8972;
  v8 = 0;
  v9 = 103LL;
  v10 = 0;
  v11 = 0;
  do
  {
    v12 = *(v7 - 1) | (*(v7 - 2) << 8);
    v13 = v7[2] << 8;
    v14 = *v7;
    v7 += 8;
    v15 = *(v7 - 7) | ((v14 | (v12 << 8)) << 8);
    v16 = v15 ^ v11;
    v17 = *(v7 - 3) | ((*(v7 - 4) | ((*(v7 - 5) | v13) << 8)) << 8);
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
    v10 = v6 ^ v40;
    v6 = v17;
    v11 = v8 ^ v39 ^ v42 ^ v41;
    *(v5 - 4) = v11;
    *v5 = v10;
    v5 += 8;
    v8 = v15;
    *(v5 - 13) = BYTE1(v11);
    *(v5 - 9) = BYTE1(v10);
    *(v5 - 14) = (unsigned __int16)(v11 >> 8) >> 8;
    *(v5 - 10) = (unsigned __int16)(v10 >> 8) >> 8;
    *(v5 - 15) = __ROR4__((((v11 >> 8) | (v11 << 24)) >> 8) | (((v11 >> 8) | (v11 << 24)) << 24), 8);
    *(v5 - 11) = __ROR4__((((v10 >> 8) | (v10 << 24)) >> 8) | (((v10 >> 8) | (v10 << 24)) << 24), 8);
    --v9;
  }
  while ( v9 );
  v43 = lpModuleName;
  v44 = 0LL;
  v45 = 0;
  v1 = 0LL;
  v46 = 0;
  do
  {
    v45 ^= *((_BYTE *)lpModuleName + v44++);
  }
  while ( v44 < 0x338 );
  if ( v45 == 64LL )
  {
    *((_BYTE *)lpModuleName + 823) = 0;
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    v65 = 0;
    while ( *(_BYTE *)v43 )
    {
      v66 = -1LL;
      v67 = v43;
      v68 = 0;
      do
      {
        ++v66;
      }
      while ( v43[v66] );
      v69 = &v43[v66];
      v70 = (char *)&WARBIRD::g_arModuleInfo + 24 * v65;
      if ( !GetModuleHandleExW(0, v67, (HMODULE *)v70) )
      {
        v46 = -1073741702;
        break;
      }
      v46 = 0;
      if ( **(_WORD **)v70 == 23117
        && (v71 = *(int *)(*(_QWORD *)v70 + 60LL), (unsigned int)v71 < 0x10000000)
        && (v72 = *(_QWORD *)v70 + v71, v72 >= *(_QWORD *)v70)
        && *(_DWORD *)v72 == 17744 )
      {
        if ( ((*(_WORD *)(v72 + 24) - 267) & 0xFEFF) != 0 )
        {
          v46 = -1073741811;
        }
        else
        {
          *(_QWORD *)(v70 + 12) = *(_QWORD *)(v72 + 136);
          *((_DWORD *)v70 + 2) = *(_DWORD *)(v72 + 80);
        }
      }
      else
      {
        v46 = -1073741701;
      }
      v73 = *(_DWORD *)(v69 + 1);
      v43 = v69 + 3;
      v1625 = v73;
      while ( v68 < v73 )
      {
        v74 = (const CHAR *)v43;
        v75 = -1LL;
        do
        {
          ++v75;
        }
        while ( *((_BYTE *)v43 + v75) );
        v43 = (WCHAR *)((char *)v43 + v75 + 1);
        if ( v46 < 0 )
        {
          v77 = uAddend;
        }
        else
        {
          ProcAddress = (void **)GetProcAddress(*(HMODULE *)v70, v74);
          if ( !ProcAddress )
          {
            goto LABEL_45;
          }
          v77 = uAddend;
          (&WARBIRD::g_FuncAddress)[uAddend] = ProcAddress;
        }
        uAddend = v77 + 1;
        ++v68;
        v73 = v1625;
      }
      ++v65;
    }
LABEL_45:
    if ( lpModuleName )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, lpModuleName);
    }
    if ( v46 < 0 )
    {
      goto LABEL_14;
    }
    v3 = g_WarbirdSecureFunctionsRefCount;
LABEL_49:
    g_WarbirdSecureFunctionsRefCount = v3 + 1;
    goto LABEL_50;
  }
  MemoryFree(lpModuleName);
LABEL_14:
  v47 = 4LL;
  v48 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  do
  {
    if ( *v48 )
    {
      FreeLibrary(*v48);
    }
    v48 += 3;
    --v47;
  }
  while ( v47 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  v49 = off_18077CBA0;
  v50 = &WARBIRD::g_FuncAddress;
  v51 = 2LL;
  do
  {
    v52 = *((_OWORD *)v49 + 1);
    *(_OWORD *)v50 = *(_OWORD *)v49;
    v53 = *((_OWORD *)v49 + 2);
    *((_OWORD *)v50 + 1) = v52;
    v54 = *((_OWORD *)v49 + 3);
    *((_OWORD *)v50 + 2) = v53;
    v55 = *((_OWORD *)v49 + 4);
    *((_OWORD *)v50 + 3) = v54;
    v56 = *((_OWORD *)v49 + 5);
    *((_OWORD *)v50 + 4) = v55;
    v57 = *((_OWORD *)v49 + 6);
    *((_OWORD *)v50 + 5) = v56;
    v58 = *((_OWORD *)v49 + 7);
    v49 += 16;
    *((_OWORD *)v50 + 6) = v57;
    v50 += 16;
    *((_OWORD *)v50 - 1) = v58;
    --v51;
  }
  while ( v51 );
  v59 = *((_OWORD *)v49 + 1);
  *(_OWORD *)v50 = *(_OWORD *)v49;
  v60 = *((_OWORD *)v49 + 2);
  *((_OWORD *)v50 + 1) = v59;
  v61 = *((_OWORD *)v49 + 3);
  *((_OWORD *)v50 + 2) = v60;
  v62 = *((_OWORD *)v49 + 4);
  *((_OWORD *)v50 + 3) = v61;
  v63 = *((_OWORD *)v49 + 5);
  *((_OWORD *)v50 + 4) = v62;
  v64 = *((_OWORD *)v49 + 6);
  *((_OWORD *)v50 + 5) = v63;
  *((_OWORD *)v50 + 6) = v64;
LABEL_50:
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  String1 = 0LL;
  v79 = 0;
  v1773 = 0LL;
  LastError = 0;
  if ( !NtCurrentPeb()->SessionId )
  {
    goto LABEL_100;
  }
  v81 = ((__int64 (*)(void))off_18093B980[0])();
  v82 = 0LL;
  if ( !v81 )
  {
LABEL_52:
    LastError = GetLastError();
    v83 = LastError < 0;
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
      v83 = LastError < 0;
    }
    if ( !v83 )
    {
      LastError = -2147467259;
    }
    goto LABEL_101;
  }
  v1727 = 0;
  v84 = 0LL;
  v1774 = 0LL;
  for ( i = 0LL; ; i = v1727 )
  {
    v86 = v84;
    if ( !v82 )
    {
      v86 = 0LL;
    }
    if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_18093B9A0[0])(
           v81,
           2LL,
           v86,
           i,
           &v1727) )
    {
      String1 = v84;
      v1774 = 0LL;
      goto LABEL_71;
    }
    v87 = GetLastError();
    if ( v87 != 122 )
    {
      break;
    }
    if ( v84 )
    {
      goto LABEL_65;
    }
    v84 = (wchar_t *)MemoryAlloc(v1727);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1774);
    v1774 = v84;
    v82 = v84;
    if ( !v84 )
    {
      LastError = -2147024882;
      goto LABEL_71;
    }
  }
  if ( !v87 )
  {
LABEL_65:
    LastError = -2147467259;
    goto LABEL_71;
  }
  if ( v87 > 0 )
  {
    LastError = (unsigned __int16)v87 | 0x80070000;
  }
  else
  {
    LastError = v87;
  }
LABEL_71:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1774);
  if ( LastError >= 0 )
  {
    v88 = off_18093B998[0];
    CurrentThreadId = GetCurrentThreadId();
    v90 = ((__int64 (__fastcall *)(_QWORD))v88)(CurrentThreadId);
    v91 = 0LL;
    if ( !v90 )
    {
      goto LABEL_52;
    }
    v1728 = 0;
    v92 = 0LL;
    v1775[0] = 0LL;
    LastError = 0;
    for ( j = 0LL; ; j = v1728 )
    {
      v94 = v92;
      if ( !v91 )
      {
        v94 = 0LL;
      }
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_18093B9A0[0])(
             v90,
             2LL,
             v94,
             j,
             &v1728) )
      {
        v1773 = v92;
        v1775[0] = 0LL;
        goto LABEL_88;
      }
      v95 = GetLastError();
      if ( v95 != 122 )
      {
        break;
      }
      if ( v92 )
      {
        goto LABEL_82;
      }
      v92 = (wchar_t *)MemoryAlloc(v1728);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1775);
      v1775[0] = v92;
      v91 = v92;
      if ( !v92 )
      {
        LastError = -2147024882;
        goto LABEL_88;
      }
    }
    if ( !v95 )
    {
LABEL_82:
      LastError = -2147467259;
      goto LABEL_88;
    }
    LastError = v95 > 0 ? (unsigned __int16)v95 | 0x80070000 : v95;
LABEL_88:
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1775);
    if ( LastError >= 0 )
    {
      if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1773 && !wcscmp_0(v1773, L"Default") )
      {
        Buffer = 0;
        CurrentProcess = GetCurrentProcess();
        if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
        {
          LastError = GetLastError();
          v97 = LastError < 0;
          if ( LastError > 0 )
          {
            LastError = (unsigned __int16)LastError | 0x80070000;
            v97 = LastError < 0;
          }
          if ( !v97 )
          {
            LastError = -2147467259;
          }
          goto LABEL_101;
        }
        if ( (Buffer & 0xF) == 0 )
        {
          v79 = 1;
        }
      }
LABEL_100:
      v1682 = v79;
    }
  }
LABEL_101:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1773);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&String1);
  v98 = 0;
  if ( LastError >= 0 )
  {
    v98 = v1682;
  }
  v99 = 4LL;
  v1626 = v98;
  v100 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((void **)&v1693, v100);
  v1674 = (void *)v1693;
  if ( !v1693 )
  {
    v101 = -2147024882;
    v102 = 0;
    goto LABEL_1601;
  }
  *(_OWORD *)v1825 = 0LL;
  *(_OWORD *)v1826 = 0LL;
  v103 = GetProcessHeap();
  v104 = HeapAlloc(v103, 8u, 0xA0uLL);
  v1611 = 3LL;
  v1459 = v104;
  v1695 = 56;
  if ( v104 )
  {
    *v104 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v104[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v104[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v104[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v104[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v104[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v104[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v104[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v104[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v104[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v105 = GetProcessHeap();
    v106 = (WCHAR *)HeapAlloc(v105, 8u, 8uLL);
    lpModuleNamea = v106;
    if ( v106 )
    {
      *(_QWORD *)v106 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
      v1662 = __rdtsc();
      uAugend = 0;
      puResult = 0;
      v115 = RtlUIntAdd(4u, 4u, &puResult);
      v1683 = v115;
      v101 = v115;
      if ( v115 < 0 )
      {
        goto LABEL_564;
      }
      v116 = RtlUIntAdd(0, puResult, &uAugend);
      v101 = v116 | 0x10000000;
      v107 = v98;
      v1683 = v116 | 0x10000000;
      if ( v116 < 0 )
      {
        goto LABEL_397;
      }
      v1756 = 0;
      v1683 = RtlUIntAdd(v117, 0xA0u, &v1756);
      v101 = v1683;
      if ( v1683 < 0 )
      {
        goto LABEL_397;
      }
      v118 = RtlUIntAdd(uAugend, v1756, &uAugend);
      v101 = v121 | v118;
      v1683 = v121 | v118;
      if ( (v121 | v118) < 0 )
      {
        goto LABEL_397;
      }
      v1757 = 0;
      v1683 = RtlUIntAdd(v120, v119, &v1757);
      v101 = v1683;
      if ( v1683 < 0 )
      {
        goto LABEL_397;
      }
      v122 = RtlUIntAdd(uAugend, v1757, &uAugend);
      v101 = v124 | v122;
      v1683 = v124 | v122;
      if ( (v124 | v122) < 0 )
      {
        goto LABEL_397;
      }
      v1758 = 0;
      v1683 = RtlUIntAdd(v123, 8u, &v1758);
      v101 = v1683;
      if ( v1683 < 0 )
      {
        goto LABEL_397;
      }
      v125 = RtlUIntAdd(uAugend, v1758, &uAugend);
      v101 = v127 | v125;
      v1683 = v127 | v125;
      if ( (v127 | v125) < 0 )
      {
        goto LABEL_397;
      }
      pcchLength[0] = 0LL;
      if ( StringCchLengthW(L"DeferWidgetsInitialization", v126, pcchLength) < 0 )
      {
        v101 = -1073741762;
LABEL_396:
        v1683 = v101;
        goto LABEL_397;
      }
      ++pcchLength[0];
      v1759 = 0;
      v1683 = RtlUIntAdd(4u, 2 * LODWORD(pcchLength[0]), &v1759);
      v101 = v1683;
      if ( v1683 < 0 )
      {
        goto LABEL_397;
      }
      v128 = RtlUIntAdd(uAugend, v1759, &uAugend);
      v101 = v128 | 0x10000000;
      v1683 = v128 | 0x10000000;
      if ( v128 < 0 )
      {
        goto LABEL_397;
      }
      v1760 = 0;
      v1683 = RtlUIntAdd(v129, v129, &v1760);
      v101 = v1683;
      if ( v1683 < 0 )
      {
        goto LABEL_397;
      }
      v130 = RtlUIntAdd(uAugend, v1760, &uAugend);
      v101 = v132 | v130;
      v1683 = v132 | v130;
      if ( (v132 | v130) < 0 )
      {
        goto LABEL_397;
      }
      v1761 = 0;
      v1683 = RtlUIntAdd(v131, v131, &v1761);
      v101 = v1683;
      if ( v1683 < 0 )
      {
        goto LABEL_397;
      }
      v133 = RtlUIntAdd(uAugend, v1761, &uAugend);
      v101 = v134 | v133;
      v1683 = v134 | v133;
      if ( (v134 | v133) < 0 )
      {
        goto LABEL_397;
      }
      v1825[1] = uAugend;
      v135 = uAugend;
      v136 = GetProcessHeap();
      v137 = HeapAlloc(v136, 8u, v135);
      if ( !v137 )
      {
        v101 = -1073741801;
LABEL_145:
        v107 = v98;
        goto LABEL_396;
      }
      *(_QWORD *)&v1825[2] = v137;
      LODWORD(v1820[0]) = 0;
      v1819[1] = 0LL;
      v1825[0] = 0;
      v1763[1] = v137;
      v101 = RtlULongLongAdd((ULONGLONG)v137, 4uLL, v1820);
      v1683 = v101;
      if ( v101 < 0 )
      {
        v107 = v98;
        goto LABEL_397;
      }
      if ( (unsigned __int64)(v139 + 2) > *(_QWORD *)&v1825[2] + (unsigned __int64)v1825[1] )
      {
LABEL_148:
        v101 = -1073741789;
        goto LABEL_145;
      }
      v141 = (_DWORD *)v1820[0];
      *v139 = v140;
      *v141 = 0;
      v138 = ++v1825[0];
      v142 = 0;
      LODWORD(v1829[0]) = 0;
      v1828 = 0LL;
      if ( !v1459 )
      {
        goto LABEL_632;
      }
      if ( *(_QWORD *)&v1825[2] )
      {
        v145 = *(UINT **)&v1825[2];
        v1764 = *(_QWORD *)&v1825[2];
        while ( 1 )
        {
          uAddenda = v142;
          if ( v142 >= v138 )
          {
            break;
          }
          v146 = *v145;
          v1696 = 0;
          v1683 = RtlUIntAdd(4u, v146, &v1696);
          v101 = v1683;
          if ( v1683 < 0 )
          {
            goto LABEL_564;
          }
          v1683 = RtlULongLongAdd(v147, v1696, &v1764);
          v101 = v1683;
          if ( v1683 < 0 )
          {
            goto LABEL_564;
          }
          v145 = (UINT *)v1764;
          v142 = uAddenda + 1;
        }
        v101 = RtlULongLongAdd((ULONGLONG)v145, 4uLL, (ULONGLONG *)v1829);
        v1683 = v101;
        if ( v101 >= 0 )
        {
          if ( (unsigned __int64)(v148 + 41) > *(_QWORD *)&v1825[2] + (unsigned __int64)v1825[1] )
          {
            goto LABEL_148;
          }
          *v148 = 160;
          if ( v149 )
          {
            memcpy_0(v1829[0], v149, 0xA0uLL);
          }
          v144 = v1825[0];
LABEL_155:
          v1825[0] = ++v144;
          goto LABEL_167;
        }
      }
      else
      {
        v1762 = 0;
        v1683 = RtlUIntAdd(4u, 0xA0u, &v1762);
        v101 = v1683;
        if ( v1683 < 0 )
        {
          goto LABEL_564;
        }
        v143 = RtlUIntAdd(v1825[1], v1762, &v1825[1]);
        v144 = v1825[0];
        v101 = v143;
        v1683 = v143;
        if ( v143 >= 0 )
        {
          goto LABEL_155;
        }
      }
      v107 = v98;
      if ( v101 < 0 )
      {
        goto LABEL_397;
      }
LABEL_167:
      v150 = lpModuleNamea;
      v151 = 0;
      LODWORD(v1830[0]) = 0;
      v1829[1] = 0LL;
      if ( !lpModuleNamea )
      {
        goto LABEL_588;
      }
      if ( *(_QWORD *)&v1825[2] )
      {
        v154 = *(UINT **)&v1825[2];
        v1765 = *(_QWORD *)&v1825[2];
        while ( 1 )
        {
          v1601 = v151;
          if ( v151 >= v144 )
          {
            break;
          }
          v155 = *v154;
          v1698 = 0;
          v1683 = RtlUIntAdd(4u, v155, &v1698);
          v101 = v1683;
          if ( v1683 < 0 )
          {
            goto LABEL_619;
          }
          v1683 = RtlULongLongAdd(v156, v1698, &v1765);
          v101 = v1683;
          if ( v1683 < 0 )
          {
            goto LABEL_619;
          }
          v154 = (UINT *)v1765;
          v151 = v1601 + 1;
        }
        v101 = RtlULongLongAdd((ULONGLONG)v154, 4uLL, (ULONGLONG *)v1830);
        v1683 = v101;
        if ( v101 >= 0 )
        {
          if ( (unsigned __int64)(v157 + 3) > *(_QWORD *)&v1825[2] + (unsigned __int64)v1825[1] )
          {
LABEL_617:
            v101 = -1073741789;
            goto LABEL_618;
          }
          *v157 = 8;
          if ( v150 )
          {
            memcpy_0(v1830[0], v150, 8uLL);
          }
          v153 = ++v1825[0];
          goto LABEL_183;
        }
      }
      else
      {
        v1697 = 0;
        v1683 = RtlUIntAdd(4u, 8u, &v1697);
        v101 = v1683;
        if ( v1683 < 0 )
        {
LABEL_619:
          v107 = v98;
          v108 = (WCHAR *)v150;
          goto LABEL_110;
        }
        v152 = RtlUIntAdd(v1825[1], v1697, &v1825[1]);
        v153 = v1825[0];
        v101 = v152;
        v1683 = v152;
        if ( v152 >= 0 )
        {
          v153 = ++v1825[0];
          goto LABEL_183;
        }
      }
      v107 = v98;
      if ( v101 < 0 )
      {
        goto LABEL_397;
      }
LABEL_183:
      LODWORD(v1831[0]) = 0;
      v1830[1] = 0LL;
      if ( *(_QWORD *)&v1825[2] )
      {
        v159 = *(UINT **)&v1825[2];
        v160 = 0;
        v1766 = *(_QWORD *)&v1825[2];
        while ( v160 < v153 )
        {
          v161 = *v159;
          v1700 = 0;
          v1683 = RtlUIntAdd(4u, v161, &v1700);
          v101 = v1683;
          if ( v1683 < 0 )
          {
            goto LABEL_564;
          }
          v101 = RtlULongLongAdd(v162, v1700, &v1766);
          v1683 = v101;
          if ( v101 < 0 )
          {
            goto LABEL_564;
          }
          v159 = (UINT *)v1766;
          v160 = v163 + 1;
        }
        v101 = RtlULongLongAdd((ULONGLONG)v159, 4uLL, v1831);
        v1683 = v101;
        if ( v101 >= 0 )
        {
          if ( (unsigned __int64)(v164 + 3) > *(_QWORD *)&v1825[2] + (unsigned __int64)v1825[1] )
          {
            goto LABEL_148;
          }
          v165 = (SIZE_T *)v1831[0];
          *v164 = 8;
          *v165 = v1662;
          ++v1825[0];
LABEL_196:
          ullAugend = 0LL;
          if ( StringCchLengthW(L"DeferWidgetsInitialization", v158, &ullAugend) < 0 )
          {
            v101 = -1073741762;
            goto LABEL_145;
          }
          v1683 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
          v101 = v1683;
          if ( v1683 >= 0 )
          {
            LODWORD(v1832[0]) = 0;
            v1831[1] = 0LL;
            if ( !(2 * (_DWORD)ullAugend) )
            {
              v101 = -1073741811;
LABEL_214:
              v1683 = v101;
              goto LABEL_215;
            }
            if ( !*(_QWORD *)&v1825[2] )
            {
              v1701 = 0;
              v1683 = RtlUIntAdd(4u, 2 * ullAugend, &v1701);
              v101 = v1683;
              if ( v1683 >= 0 )
              {
                v167 = RtlUIntAdd(v1825[1], v1701, &v1825[1]);
                v166 = v1825[0];
                v101 = v167;
                v1683 = v167;
                if ( v167 >= 0 )
                {
                  v166 = v1825[0] + 1;
                  v1683 = 0;
                  ++v1825[0];
                  v101 = 0;
                }
              }
              goto LABEL_215;
            }
            v168 = *(UINT **)&v1825[2];
            v169 = 0;
            v1768 = *(_QWORD *)&v1825[2];
            while ( v169 < v166 )
            {
              v170 = *v168;
              v1702 = 0;
              v1683 = RtlUIntAdd(4u, v170, &v1702);
              v101 = v1683;
              if ( v1683 < 0 )
              {
                goto LABEL_215;
              }
              v101 = RtlULongLongAdd(v171, v1702, &v1768);
              v1683 = v101;
              if ( v101 < 0 )
              {
                goto LABEL_215;
              }
              v168 = (UINT *)v1768;
              ++v169;
            }
            v1683 = RtlULongLongAdd((ULONGLONG)v168, 4uLL, v1832);
            v101 = v1683;
            if ( v1683 >= 0 )
            {
              if ( (unsigned __int64)v172 + v173 + 4 <= *(_QWORD *)&v1825[2] + (unsigned __int64)v1825[1] )
              {
                v174 = (void *)v1832[0];
                *v172 = v173;
                memcpy_0(v174, L"DeferWidgetsInitialization", (unsigned int)v173);
                v166 = ++v1825[0];
                goto LABEL_215;
              }
              v101 = -1073741789;
              goto LABEL_214;
            }
          }
LABEL_215:
          v107 = v98;
          if ( v101 < 0 )
          {
            goto LABEL_397;
          }
          LODWORD(v1833[0]) = 0;
          v1832[1] = 0LL;
          if ( *(_QWORD *)&v1825[2] )
          {
            v180 = *(UINT **)&v1825[2];
            v181 = 0;
            v1769 = *(_QWORD *)&v1825[2];
            while ( v181 < v166 )
            {
              v182 = *v180;
              v1704 = 0;
              v1683 = RtlUIntAdd(4u, v182, &v1704);
              v101 = v1683;
              if ( v1683 < 0 )
              {
                goto LABEL_397;
              }
              v101 = RtlULongLongAdd(v183, v1704, &v1769);
              v1683 = v101;
              if ( v101 < 0 )
              {
                goto LABEL_397;
              }
              v180 = (UINT *)v1769;
              v181 = v184 + 1;
            }
            v101 = RtlULongLongAdd((ULONGLONG)v180, 4uLL, v1833);
            v1683 = v101;
            if ( v101 < 0 )
            {
              goto LABEL_397;
            }
            if ( (unsigned __int64)(v185 + 2) > *(_QWORD *)&v1825[2] + (unsigned __int64)v1825[1] )
            {
              v101 = -1073741789;
              goto LABEL_396;
            }
            v186 = (int *)v1833[0];
            *v185 = v176;
            *v186 = v98;
            v177 = v1825[0];
          }
          else
          {
            v1703 = 0;
            v1683 = RtlUIntAdd(4u, 4u, &v1703);
            v101 = v1683;
            if ( v1683 < 0 )
            {
              goto LABEL_397;
            }
            v175 = RtlUIntAdd(v1825[1], v1703, &v1825[1]);
            v177 = v1825[0];
            v101 = v175;
            v1683 = v175;
            if ( v175 < 0 )
            {
              goto LABEL_397;
            }
          }
          v178 = v177 + 1;
          LODWORD(v1834) = 0;
          v1833[1] = 0LL;
          v1825[0] = v178;
          if ( *(_QWORD *)&v1825[2] )
          {
            v187 = *(UINT **)&v1825[2];
            v188 = 0;
            v1770 = *(_QWORD *)&v1825[2];
            while ( v188 < v178 )
            {
              v189 = *v187;
              v1706 = 0;
              v1683 = RtlUIntAdd(4u, v189, &v1706);
              v101 = v1683;
              if ( v1683 < 0 )
              {
                goto LABEL_564;
              }
              v101 = RtlULongLongAdd(v190, v1706, &v1770);
              v1683 = v101;
              if ( v101 < 0 )
              {
                goto LABEL_564;
              }
              v187 = (UINT *)v1770;
              v188 = v191 + 1;
            }
            v101 = RtlULongLongAdd((ULONGLONG)v187, 4uLL, (ULONGLONG *)&v1834);
            v1683 = v101;
            if ( v101 >= 0 )
            {
              if ( (unsigned __int64)(v192 + 2) > *(_QWORD *)&v1825[2] + (unsigned __int64)v1825[1] )
              {
                goto LABEL_148;
              }
              v193 = v1834;
              *v192 = v179;
              *v193 = v179;
              ++v1825[0];
LABEL_241:
              v1707 = 0;
              v101 = RtlUIntAdd(v179, v179, &v1707);
              v1683 = v101;
              if ( v101 < 0 )
              {
                goto LABEL_564;
              }
              v1708 = v1707;
              v1716 = 0;
              v1683 = RtlUIntAdd(v194, 8u, &v1716);
              v101 = v1683;
              if ( v1683 < 0 )
              {
                goto LABEL_564;
              }
              v101 = RtlUIntAdd(v195, v1716, &v1708);
              v1683 = v101;
              if ( v101 >= 0 )
              {
                v1709 = 0;
                v1683 = RtlUIntAdd(v196, v196, &v1709);
                v101 = v1683;
                if ( v1683 < 0 )
                {
                  goto LABEL_564;
                }
                v101 = RtlUIntAdd(v1708, v1709, &v1708);
                v1683 = v101;
                if ( v101 >= 0 )
                {
                  v1710 = 0;
                  v1683 = RtlUIntAdd(v197, v197, &v1710);
                  v101 = v1683;
                  if ( v1683 < 0 )
                  {
                    goto LABEL_564;
                  }
                  v101 = RtlUIntAdd(v1708, v1710, &v1708);
                  v1683 = v101;
                  if ( v101 >= 0 )
                  {
                    v1711 = 0;
                    v1683 = RtlUIntAdd(v198, v198, &v1711);
                    v101 = v1683;
                    if ( v1683 < 0 )
                    {
                      goto LABEL_564;
                    }
                    v101 = RtlUIntAdd(v1708, v1711, &v1708);
                    v1683 = v101;
                    if ( v101 >= 0 )
                    {
                      v1712 = 0;
                      v1683 = RtlUIntAdd(v199, v199, &v1712);
                      v101 = v1683;
                      if ( v1683 < 0 )
                      {
                        goto LABEL_564;
                      }
                      v101 = RtlUIntAdd(v1708, v1712, &v1708);
                      v1683 = v101;
                      if ( v101 >= 0 )
                      {
                        v1473 = v1708;
                        v1654 = 0LL;
                        v1602 = 0;
                        v1648 = 0LL;
                        v1686 = 0LL;
                        uAddendb = 0;
                        ullAddend = 0LL;
                        v1629 = 0LL;
                        v1518 = 0LL;
                        v1499 = (void *)__rdtsc();
                        v1713 = 8;
                        v201 = RtlUIntAdd(8u, v1825[1], &v1713);
                        if ( v201 < 0 )
                        {
                          v211 = lpModuleNamea;
LABEL_266:
                          v101 = v201 | 0x10000000;
                          v1683 = v101;
                          if ( v101 < 0 )
                          {
                            goto LABEL_368;
                          }
                          if ( !v1654 )
                          {
                            v101 = -805306355;
                            goto LABEL_145;
                          }
                          Size = v200;
                          if ( !v200
                            || (dwBytes = v200 + 8, v213 = (char *)MemoryAlloc(v200 + 8LL), Src = v213, v214 = 0, !v213) )
                          {
                            v327 = v1654;
                            v101 = -805306367;
                            v1683 = -805306367;
LABEL_370:
                            v328 = GetProcessHeap();
                            HeapFree(v328, 0, v327);
LABEL_371:
                            if ( v1648 )
                            {
                              lpMemg = (void *)*((_QWORD *)v1648 + 1);
                              if ( lpMemg )
                              {
                                v329 = GetProcessHeap();
                                HeapFree(v329, 0, lpMemg);
                                *((_QWORD *)v1648 + 1) = 0LL;
                              }
                              lpMemh = (void *)*((_QWORD *)v1648 + 3);
                              if ( lpMemh )
                              {
                                v330 = GetProcessHeap();
                                HeapFree(v330, 0, lpMemh);
                                *((_QWORD *)v1648 + 3) = 0LL;
                              }
                              lpMemi = (void *)*((_QWORD *)v1648 + 5);
                              if ( lpMemi )
                              {
                                v331 = GetProcessHeap();
                                HeapFree(v331, 0, lpMemi);
                                *((_QWORD *)v1648 + 5) = 0LL;
                              }
                              v332 = GetProcessHeap();
                              HeapFree(v332, 0, v1648);
                            }
                            if ( v1686 )
                            {
                              v333 = GetProcessHeap();
                              HeapFree(v333, 0, v1686);
                            }
                            if ( ullAddend )
                            {
                              v334 = GetProcessHeap();
                              HeapFree(v334, 0, ullAddend);
                            }
                            if ( v1629 )
                            {
                              lpMemj = (void *)*((_QWORD *)v1629 + 1);
                              if ( lpMemj )
                              {
                                v335 = GetProcessHeap();
                                HeapFree(v335, 0, lpMemj);
                                *((_QWORD *)v1629 + 1) = 0LL;
                              }
                              lpMemk = (void *)*((_QWORD *)v1629 + 3);
                              if ( lpMemk )
                              {
                                v336 = GetProcessHeap();
                                HeapFree(v336, 0, lpMemk);
                                *((_QWORD *)v1629 + 3) = 0LL;
                              }
                              lpMeml = (void *)*((_QWORD *)v1629 + 5);
                              if ( lpMeml )
                              {
                                v337 = GetProcessHeap();
                                HeapFree(v337, 0, lpMeml);
                                *((_QWORD *)v1629 + 5) = 0LL;
                              }
                              v338 = GetProcessHeap();
                              HeapFree(v338, 0, v1629);
                            }
                            if ( v1518 )
                            {
                              v339 = GetProcessHeap();
                              HeapFree(v339, 0, v1518);
                            }
                            v107 = v98;
                            if ( v101 < 0 )
                            {
                              goto LABEL_397;
                            }
                            if ( !LODWORD(v1826[0]) )
                            {
                              v101 = -1073425151;
                              goto LABEL_396;
                            }
                            if ( !v1826[1] )
                            {
                              v101 = -1073741811;
                              goto LABEL_396;
                            }
                            v1785 = v1826[1];
                            v459 = 0;
                            v1683 = RtlULongLongAdd(v1826[1], 4uLL, &v1785);
                            v101 = v1683;
                            if ( v1683 >= 0 )
                            {
                              v462 = (int *)v1785;
                              if ( !v460 )
                              {
                                v462 = 0LL;
                              }
                              v1785 = (ULONGLONG)v462;
                              if ( v460 != (_DWORD)v461 )
                              {
                                goto LABEL_575;
                              }
                              v101 = *v462;
                              v1683 = v101;
                              if ( v101 == -805306333 )
                              {
                                v1505 = -2147024774;
                              }
                              else
                              {
                                v1505 = v101;
                                if ( v101 != -2147024774 )
                                {
                                  v1505 = v101;
                                  v107 = v98;
                                  if ( v101 < 0 )
                                  {
                                    goto LABEL_397;
                                  }
                                  v459 = 0;
                                }
                              }
                              if ( LODWORD(v1826[0]) != 6 )
                              {
                                v101 = -1073425151;
LABEL_563:
                                v1683 = v101;
                                goto LABEL_564;
                              }
                              if ( v1826[1] )
                              {
                                v463 = v1826[1];
                                v464 = 0;
                                v1786 = v1826[1];
                                v465 = v461;
                                while ( !v464 )
                                {
                                  v1683 = RtlULongLongAdd(v463, v465, &v1786);
                                  v101 = v1683;
                                  if ( v1683 < 0 )
                                  {
                                    goto LABEL_564;
                                  }
                                  v1683 = RtlULongLongAdd(v1786, v466, &v1786);
                                  v101 = v1683;
                                  if ( v1683 < 0 )
                                  {
                                    goto LABEL_564;
                                  }
                                  v463 = v1786;
                                  v464 = v467 + 1;
                                }
                                v1683 = RtlULongLongAdd(v463, v465, &v1786);
                                v101 = v1683;
                                if ( v1683 < 0 )
                                {
                                  v497 = v1459;
                                  v107 = v98;
                                  v108 = (WCHAR *)lpModuleNamea;
                                  goto LABEL_631;
                                }
                                v469 = (LPVOID *)v1786;
                                if ( !v468 )
                                {
                                  v469 = 0LL;
                                }
                                v1786 = (ULONGLONG)v469;
                                if ( v468 != 8 )
                                {
LABEL_575:
                                  v101 = -1073741789;
                                  goto LABEL_563;
                                }
                                lpMemr = *v469;
                                if ( !v1826[1] )
                                {
                                  v101 = -1073741811;
                                  v107 = v98;
                                  goto LABEL_396;
                                }
                                v470 = (unsigned int *)v1826[1];
                                v471 = 0;
                                v1787 = v1826[1];
                                while ( v471 < 2 )
                                {
                                  v472 = *v470;
                                  v1683 = RtlULongLongAdd((ULONGLONG)v470, 4uLL, &v1787);
                                  v101 = v1683;
                                  if ( v1683 < 0 )
                                  {
                                    goto LABEL_619;
                                  }
                                  v473 = RtlULongLongAdd(v1787, v472, &v1787);
                                  v459 = 0;
                                  v1683 = v473;
                                  v101 = v473;
                                  if ( v473 < 0 )
                                  {
                                    goto LABEL_619;
                                  }
                                  v470 = (unsigned int *)v1787;
                                  v471 = v474 + 1;
                                }
                                v1683 = RtlULongLongAdd((ULONGLONG)v470, 4uLL, &v1787);
                                v101 = v1683;
                                if ( v1683 < 0 )
                                {
LABEL_629:
                                  v1459 = v475;
                                  goto LABEL_619;
                                }
                                v477 = (int *)v1787;
                                if ( !v476 )
                                {
                                  v477 = 0LL;
                                }
                                v1787 = (ULONGLONG)v477;
                                if ( v476 != 4 )
                                {
                                  goto LABEL_617;
                                }
                                v1557 = *v477;
                                v1459 = v475;
                                if ( v1826[1] )
                                {
                                  v478 = (unsigned int *)v1826[1];
                                  v479 = 0;
                                  v1788 = v1826[1];
                                  while ( v479 < 3 )
                                  {
                                    v480 = *v478;
                                    v1683 = RtlULongLongAdd((ULONGLONG)v478, 4uLL, &v1788);
                                    v101 = v1683;
                                    if ( v1683 < 0 )
                                    {
                                      goto LABEL_619;
                                    }
                                    v481 = RtlULongLongAdd(v1788, v480, &v1788);
                                    v459 = 0;
                                    v1683 = v481;
                                    v101 = v481;
                                    if ( v481 < 0 )
                                    {
                                      goto LABEL_619;
                                    }
                                    v478 = (unsigned int *)v1788;
                                    v479 = v482 + 1;
                                  }
                                  v1430 = *v478;
                                  v1683 = RtlULongLongAdd((ULONGLONG)v478, 4uLL, &v1788);
                                  v101 = v1683;
                                  if ( v1683 < 0 )
                                  {
                                    goto LABEL_619;
                                  }
                                  v484 = v1788;
                                  if ( !v483 )
                                  {
                                    v484 = 0LL;
                                  }
                                  v1788 = v484;
                                  if ( v1826[1] )
                                  {
                                    v485 = (unsigned int *)v1826[1];
                                    v486 = 0;
                                    v1789 = v1826[1];
                                    while ( v486 < 4 )
                                    {
                                      v487 = *v485;
                                      v1683 = RtlULongLongAdd((ULONGLONG)v485, 4uLL, &v1789);
                                      v101 = v1683;
                                      if ( v1683 < 0 )
                                      {
                                        goto LABEL_619;
                                      }
                                      v488 = RtlULongLongAdd(v1789, v487, &v1789);
                                      v459 = 0;
                                      v1683 = v488;
                                      v101 = v488;
                                      if ( v488 < 0 )
                                      {
                                        goto LABEL_619;
                                      }
                                      v485 = (unsigned int *)v1789;
                                      v486 = v489 + 1;
                                    }
                                    v1683 = RtlULongLongAdd((ULONGLONG)v485, 4uLL, &v1789);
                                    v101 = v1683;
                                    if ( v1683 < 0 )
                                    {
                                      goto LABEL_629;
                                    }
                                    v491 = (unsigned int *)v1789;
                                    if ( !v490 )
                                    {
                                      v491 = 0LL;
                                    }
                                    v1789 = (ULONGLONG)v491;
                                    if ( v490 != 4 )
                                    {
                                      goto LABEL_617;
                                    }
                                    v1593 = *v491;
                                    v1459 = v475;
                                    if ( v1826[1] )
                                    {
                                      v492 = (int *)v1826[1];
                                      v1790 = v1826[1];
                                      while ( 1 )
                                      {
                                        v1544 = (size_t)v475;
                                        Srcd = (WCHAR *)v150;
                                        if ( v459 >= 5 )
                                        {
                                          break;
                                        }
                                        v1683 = RtlULongLongAdd((ULONGLONG)v492, 4uLL, &v1790);
                                        v101 = v1683;
                                        if ( v1683 < 0 )
                                        {
                                          goto LABEL_619;
                                        }
                                        v1683 = RtlULongLongAdd(v1790, v493, &v1790);
                                        v101 = v1683;
                                        if ( v1683 < 0 )
                                        {
                                          goto LABEL_619;
                                        }
                                        v492 = (int *)v1790;
                                        ++v459;
                                      }
                                      v1453 = *v492;
                                      v494 = RtlULongLongAdd((ULONGLONG)v492, 4uLL, &v1790);
                                      v1683 = v494;
                                      v101 = v494;
                                      if ( v494 >= 0 )
                                      {
                                        v496 = (int *)v1790;
                                        if ( !v1453 )
                                        {
                                          v496 = 0LL;
                                        }
                                        v1790 = (ULONGLONG)v496;
                                        if ( v1453 != 4 )
                                        {
                                          goto LABEL_617;
                                        }
                                        v107 = *v496;
                                        if ( (LPVOID)v1662 != lpMemr )
                                        {
                                          v101 = -1073425151;
                                          v107 = v98;
LABEL_622:
                                          v1683 = v101;
                                          v108 = (WCHAR *)v150;
                                          v1459 = v495;
                                          goto LABEL_110;
                                        }
                                        v1726 = v1557;
                                        if ( v1593 > 4 || v1430 > 4 )
                                        {
                                          v101 = -2147024774;
                                          goto LABEL_622;
                                        }
                                        memcpy_0(v1674, (const void *)v1788, v1430);
                                        v497 = (void *)v1544;
                                        v108 = Srcd;
                                        v1459 = (void *)v1544;
                                        if ( !v1505 )
                                        {
                                          goto LABEL_110;
                                        }
                                        v101 = v1505;
                                        v1683 = v1505;
LABEL_631:
                                        v1459 = v497;
                                        goto LABEL_110;
                                      }
                                      v1683 = v494;
                                      goto LABEL_629;
                                    }
                                  }
                                }
LABEL_588:
                                v101 = -1073741811;
LABEL_618:
                                v1683 = v101;
                                goto LABEL_619;
                              }
LABEL_632:
                              v101 = -1073741811;
                              goto LABEL_563;
                            }
LABEL_564:
                            v107 = v98;
                            goto LABEL_397;
                          }
                          v1393 = 0;
                          v215 = 0LL;
                          if ( v1602 )
                          {
                            do
                            {
                              v214 ^= v1654[v215++];
                            }
                            while ( v215 < v1602 );
                            v1393 = v214;
                          }
                          v216 = v213;
                          v1684 = 0;
                          v217 = 0;
                          v1588 = 0;
                          v1887 = 0xC81ECB17B1B54A58uLL;
                          v218 = -1;
                          v1500 = v216;
                          v219 = v1654;
                          v220 = v1602 & 7;
                          if ( (v1602 & 7) != 0 )
                          {
                            v1589 = 0;
                            v221 = 0;
                            v1685 = 0;
                            v222 = v1695;
                            v223 = v1459;
                            for ( k = v1695; ; v222 = k )
                            {
                              v224 = *v219++;
                              if ( v1685 >= 4 )
                              {
                                v226 = v224 << v222;
                                v225 = v1589;
                                v221 |= v226;
                              }
                              else
                              {
                                v225 = (v224 << (v222 - 32)) | v1589;
                                v1589 = v225;
                              }
                              k -= 8;
                              if ( (int)++v1685 >= v220 )
                              {
                                break;
                              }
                            }
                            v227 = v221;
                            v217 = v225 ^ 0xB17A307A;
                            v228 = v221 ^ 0x42F6B18D;
                            v1425 = 0;
                            v229 = v225 ^ 0xB17A307A;
                            v230 = v228;
                            do
                            {
                              v1588 = v225;
                              v1459 = v223;
                              *(_QWORD *)v1551 = v1500 + 1;
                              if ( v1425 >= 4 )
                              {
                                v230 = (v230 << 8) | HIBYTE(v230);
                                v231 = v230;
                              }
                              else
                              {
                                v229 = (v229 << 8) | HIBYTE(v229);
                                v231 = v229;
                              }
                              *v1500 = v231;
                              ++v1425;
                              ++v1500;
                              v223 = v1459;
                            }
                            while ( v1425 < v220 );
                            v216 = *(char **)v1551;
                            v214 = v1393;
                            v1684 = v227;
                            v1 = (int *)v1942[0];
                            lpModuleNamea = v211;
                            if ( (unsigned int)v220 <= 4 )
                            {
                              v218 = 0;
                              if ( (unsigned int)v220 >= 4 )
                              {
                                goto LABEL_291;
                              }
                              v217 = v217 >> (8 * (4 - v220)) << (8 * (4 - v220));
                            }
                            else
                            {
                              v218 = v228 >> (8 * (8 - v220)) << (8 * (8 - v220));
                            }
                            v216 = *(char **)v1551;
                          }
LABEL_291:
                          v232 = v1602;
                          if ( (unsigned __int64)v1602 >> 3 )
                          {
                            v233 = v1588;
                            v234 = v1684;
                            v235 = (unsigned __int64)v1602 >> 3;
                            v236 = WORD2(v1887);
                            v1603 = WORD1(v1887);
                            v237 = v219 + 2;
                            v1552 = HIWORD(v1887);
                            v238 = HIDWORD(v1887) ^ 0xB1B54A58;
                            lpMemc = v216 + 7;
                            do
                            {
                              v239 = v237[1] | ((*v237 | ((*(v237 - 1) | (*(v237 - 2) << 8)) << 8)) << 8);
                              v240 = v237[5] | ((v237[4] | ((v237[3] | (v237[2] << 8)) << 8)) << 8);
                              v1536 = (size_t)(v237 + 8);
                              v241 = v240 ^ v218;
                              v242 = v239 ^ HIDWORD(v1887) ^ (v241 - 19032) ^ v217;
                              v243 = (__ROR4__(v242, 7) + WORD1(v1887) * __ROR4__(HIDWORD(v1887) ^ v242, 15)) ^ v241;
                              v244 = (v236 * __ROR4__(v243 - 1313519016, 9) - __ROR4__(v243, 10)) ^ v242;
                              v245 = (__ROR4__(v244, 27) + HIWORD(v1887) * __ROR4__(v236 ^ v244, 28)) ^ v243;
                              v246 = (HIDWORD(v1887) - (v245 ^ 0xB1B54A58)) ^ v244;
                              v247 = (WORD1(v1887) * (v246 - 19032) - (v246 >> 6)) ^ v245;
                              v248 = (19032 * (v236 ^ __ROR4__(v247, 15))) ^ v246;
                              v249 = (v236 * (HIWORD(v1887) + __ROR4__(~v248, 3))) ^ v247;
                              v250 = (v249 - 19032 - HIDWORD(v1887)) ^ v248;
                              v251 = (v1603 * (v1552 ^ v250)) ^ __ROR4__(v250, 10) ^ v249;
                              v252 = __ROR4__(v251, 3) ^ (v236 * __ROR4__(v251 ^ 0x4A58, 26)) ^ v250;
                              v253 = (19032 * (__ROR4__(v252, 15) - HIWORD(v1887))) ^ v251;
                              v254 = (v253 >> 15) ^ (19032 * ((8 * (v253 - v236)) | ((v253 - v236) >> 29))) ^ (v253 >> 1) ^ (19032 * (HIWORD(v1887) ^ v253)) ^ v252;
                              v255 = (WORD1(v1887) * (v254 - v236) - (v254 >> 13)) ^ v253;
                              v256 = __ROR4__(v255, 11) ^ (v236 * __ROR4__(-1313519016 - v255, 9)) ^ v254;
                              v257 = (v256 + 1313519016 - HIWORD(v1887)) ^ v255;
                              v258 = (19032 * (v1603 ^ v257) - __ROR4__(v257, 7)) ^ v256;
                              v259 = (WORD1(v1887) * __ROR4__(HIWORD(v1887) ^ v258, 28) - __ROR4__(v258, 16)) ^ v257;
                              v260 = (__ROR4__(v259, 4) + v236 * __ROR4__(-1313519016 - v259, 10)) ^ v258;
                              v261 = __ROR4__(v260, 9) ^ (HIWORD(v1887) * __ROR4__(v260 + 1313519016, 4)) ^ v259;
                              v262 = (19032 * __ROR4__(v261 ^ HIDWORD(v1887), 24) - __ROR4__(v261, 30)) ^ v260;
                              v263 = (WORD1(v1887) * __ROR4__(HIDWORD(v1887) - v262, 11) - __ROR4__(v262, 12)) ^ v261;
                              v264 = (v263 >> 8) ^ (v236 * (WORD1(v1887) ^ v263)) ^ v262;
                              v1501 = v233 ^ v264;
                              v218 = v234 ^ v264 ^ v238 ^ v263;
                              v265 = v233 ^ v264;
                              v266 = lpMemc;
                              v267 = (v233 ^ (unsigned int)v264) >> 8;
                              v233 = v239;
                              *(lpMemc - 4) = v1501;
                              v268 = v267 | (v265 << 24);
                              *lpMemc = v218;
                              *(lpMemc - 5) = v268;
                              *(lpMemc - 1) = BYTE1(v218);
                              v217 = v1501;
                              *(lpMemc - 6) = BYTE1(v268);
                              *(lpMemc - 2) = (unsigned __int16)(v218 >> 8) >> 8;
                              *(lpMemc - 7) = __ROR4__((v268 >> 8) | (v268 << 24), 8);
                              lpMemc += 8;
                              *(v266 - 3) = __ROR4__(
                                              (((v218 >> 8) | (v218 << 24)) >> 8) | (((v218 >> 8) | (v218 << 24)) << 24),
                                              8);
                              v234 = v240;
                              v237 = (unsigned __int8 *)v1536;
                              --v235;
                            }
                            while ( v235 );
                            v214 = v1393;
                            v1 = (int *)v1942[0];
                            v98 = v1626;
                            v211 = lpModuleNamea;
                            v232 = Size;
                          }
                          *(_QWORD *)&Src[v232] = v214;
                          v269 = GetProcessHeap();
                          v270 = (UINT *)HeapAlloc(v269, 8u, 0x30uLL);
                          v271 = 0LL;
                          if ( v270 )
                          {
                            v271 = v270;
                          }
                          v1537 = (size_t)v271;
                          v272 = v270 == 0LL ? 0xC0000017 : 0;
                          if ( v270 )
                          {
                            *v271 = dwBytes;
                            v273 = GetProcessHeap();
                            v274 = HeapAlloc(v273, 8u, dwBytes);
                            if ( v274
                              && (*(_QWORD *)(v1537 + 8) = v274,
                                  memcpy_0(v274, Src, dwBytes),
                                  *(_DWORD *)(v1537 + 16) = 160,
                                  v275 = GetProcessHeap(),
                                  (v276 = HeapAlloc(v275, 8u, 0xA0uLL)) != 0LL) )
                            {
                              *(_QWORD *)(v1537 + 24) = v276;
                              v284 = *(_OWORD **)(v1537 + 24);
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
                              *(_DWORD *)(v1537 + 32) = 8;
                              v285 = GetProcessHeap();
                              v286 = HeapAlloc(v285, 8u, 8uLL);
                              if ( v286 )
                              {
                                *(_QWORD *)(v1537 + 40) = v286;
                                v272 = 0;
                                **(_QWORD **)(v1537 + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                v282 = v1537;
                                goto LABEL_311;
                              }
                              v272 = -1073741801;
                            }
                            else
                            {
                              v272 = -1073741801;
                            }
                          }
                          v277 = v1537;
                          if ( v1537 )
                          {
                            lpMemd = *(void **)(v1537 + 8);
                            if ( lpMemd )
                            {
                              v278 = GetProcessHeap();
                              HeapFree(v278, 0, lpMemd);
                              v277 = v1537;
                              *(_QWORD *)(v1537 + 8) = 0LL;
                            }
                            lpMeme = *(void **)(v277 + 24);
                            if ( lpMeme )
                            {
                              v279 = GetProcessHeap();
                              HeapFree(v279, 0, lpMeme);
                              v277 = v1537;
                              *(_QWORD *)(v1537 + 24) = 0LL;
                            }
                            lpMemf = *(void **)(v277 + 40);
                            if ( lpMemf )
                            {
                              v280 = GetProcessHeap();
                              HeapFree(v280, 0, lpMemf);
                              *(_QWORD *)(v1537 + 40) = 0LL;
                            }
                            v281 = GetProcessHeap();
                            HeapFree(v281, 0, (LPVOID)v1537);
                          }
                          if ( v272 < 0 )
                          {
                            v283 = 0LL;
LABEL_316:
                            lpModuleNamea = v211;
                            v1648 = v283;
                            v287 = GetProcessHeap();
                            HeapFree(v287, 0, Src);
                            v101 = v272 | 0x10000000;
                            v1683 = v101;
                            Srca = v211;
                            if ( v101 >= 0 )
                            {
                              v288 = *v1648;
                              v1714 = 0;
                              v1715 = 4;
                              v290 = RtlUIntAdd(4u, v288, &v1715);
                              if ( v290 >= 0 )
                              {
                                v290 = RtlUIntAdd(v1715, v289, &v1715);
                                if ( v290 >= 0 )
                                {
                                  v290 = RtlUIntAdd(v1715, *(_DWORD *)(v291 + 16), &v1715);
                                  if ( v290 >= 0 )
                                  {
                                    v290 = RtlUIntAdd(v1715, v292, &v1715);
                                    if ( v290 >= 0 )
                                    {
                                      v290 = RtlUIntAdd(v1715, *(_DWORD *)(v293 + 32), &v1715);
                                      if ( v290 >= 0 )
                                      {
                                        v1714 = v1715;
                                        v294 = v1715;
                                        v295 = GetProcessHeap();
                                        v296 = HeapAlloc(v295, 8u, v294);
                                        if ( !v296 )
                                        {
                                          v101 = -805306345;
                                          goto LABEL_337;
                                        }
                                        v1776 = (ULONGLONG)v296;
                                        *v296 = *v1648;
                                        v290 = RtlULongLongAdd((ULONGLONG)v296, 4uLL, &v1776);
                                        if ( v290 < 0 )
                                        {
                                          goto LABEL_330;
                                        }
                                        memcpy_0((void *)v1776, v297[1], *(unsigned int *)v297);
                                        v290 = RtlULongLongAdd(v1776, *v1648, &v1776);
                                        if ( v290 < 0 )
                                        {
                                          goto LABEL_330;
                                        }
                                        v299 = v1776;
                                        *(_DWORD *)v1776 = *(_DWORD *)(v298 + 16);
                                        v290 = RtlULongLongAdd(v299, 4uLL, &v1776);
                                        if ( v290 < 0
                                          || (memcpy_0(
                                                (void *)v1776,
                                                *(const void **)(v300 + 24),
                                                *(unsigned int *)(v300 + 16)),
                                              v290 = RtlULongLongAdd(v1776, v1648[4], &v1776),
                                              v290 < 0)
                                          || (v302 = v1776,
                                              *(_DWORD *)v1776 = *(_DWORD *)(v301 + 32),
                                              v290 = RtlULongLongAdd(v302, 4uLL, &v1776),
                                              v290 < 0)
                                          || (memcpy_0(
                                                (void *)v1776,
                                                *(const void **)(v303 + 40),
                                                *(unsigned int *)(v303 + 32)),
                                              v290 = RtlULongLongAdd(v1776, v1648[8], &v1776),
                                              v290 < 0) )
                                        {
LABEL_330:
                                          v304 = GetProcessHeap();
                                          HeapFree(v304, 0, v296);
                                        }
                                        else
                                        {
                                          uAddendb = v1714;
                                          v1686 = v296;
                                        }
                                        v211 = Srca;
                                      }
                                    }
                                  }
                                }
                              }
                              v101 = v290 | 0x10000000;
                              v1683 = v101;
                              if ( v101 < 0 )
                              {
                                goto LABEL_368;
                              }
                              v1729 = 8;
                              v305 = RtlUIntAdd(8u, v1473, &v1729);
                              v101 = v307 | v305;
                              v1683 = v307 | v305;
                              if ( (v307 | v305) < 0 )
                              {
                                goto LABEL_368;
                              }
                              v1717 = 0;
                              v308 = (v1729 + 7) & 0xFFFFFFF8;
                              if ( v308 < v1729 )
                              {
                                v101 = -1073741675;
LABEL_337:
                                v1683 = v101;
                                goto LABEL_368;
                              }
                              v1717 = (v1729 + 7) & 0xFFFFFFF8;
                              v1686 = v306;
                              lpModuleNamea = v211;
                              v101 = RtlUIntAdd(v308, 8u, &v1717);
                              v1683 = v101;
                              if ( v101 < 0 )
                              {
                                goto LABEL_368;
                              }
                              v312 = 0;
                              v1648 = v310;
                              lpModuleNamea = v211;
                              v1459 = v309;
                              v1686 = v311;
                              if ( !*(_QWORD *)&v1825[2] )
                              {
                                goto LABEL_341;
                              }
                              v1648 = v310;
                              lpModuleNamea = v211;
                              v1459 = v309;
                              v1686 = v311;
                              if ( v1825[0] <= 1 )
                              {
                                goto LABEL_341;
                              }
                              v313 = *(UINT **)&v1825[2];
                              v314 = 4LL;
                              v1777 = *(_QWORD *)&v1825[2];
                              while ( !v312 )
                              {
                                v101 = RtlULongLongAdd((ULONGLONG)v313, v314, &v1777);
                                v1683 = v101;
                                if ( v101 < 0 )
                                {
                                  goto LABEL_368;
                                }
                                v101 = RtlULongLongAdd(v1777, v315, &v1777);
                                v1683 = v101;
                                if ( v101 < 0 )
                                {
                                  goto LABEL_368;
                                }
                                v313 = (UINT *)v1777;
                                v312 = 1;
                              }
                              v316 = *v313;
                              v101 = RtlULongLongAdd((ULONGLONG)v313, v314, &v1777);
                              v1683 = v101;
                              if ( v101 < 0 )
                              {
                                goto LABEL_368;
                              }
                              v1686 = v317;
                              if ( !*(_QWORD *)&v1825[2] || (v1686 = v317, v1825[0] <= 2) )
                              {
LABEL_341:
                                v101 = -1073741811;
                                goto LABEL_337;
                              }
                              v318 = *(_QWORD *)&v1825[2];
                              v319 = 0;
                              v1778 = *(_QWORD *)&v1825[2];
                              while ( v319 < 2 )
                              {
                                v101 = RtlULongLongAdd(v318, 4uLL, &v1778);
                                v1683 = v101;
                                if ( v101 < 0 )
                                {
                                  goto LABEL_368;
                                }
                                v1683 = RtlULongLongAdd(v1778, v320, &v1778);
                                v101 = v1683;
                                if ( v1683 < 0 )
                                {
                                  goto LABEL_368;
                                }
                                v318 = v1778;
                                v319 = v321 + 1;
                              }
                              v1683 = RtlULongLongAdd(v318, 4uLL, &v1778);
                              v101 = v1683;
                              if ( v1683 < 0 )
                              {
                                goto LABEL_368;
                              }
                              v1686 = v322;
                              v1718 = 4;
                              v1683 = RtlUIntAdd(4u, v1717, &v1718);
                              v101 = v1683;
                              if ( v1683 < 0 )
                              {
                                goto LABEL_363;
                              }
                              v1683 = RtlUIntAdd(v1718, v323, &v1718);
                              v101 = v1683;
                              if ( v1683 < 0
                                || (v1683 = RtlUIntAdd(v1718, v316, &v1718), v101 = v1683, v1683 < 0)
                                || (v1683 = RtlUIntAdd(v1718, 4u, &v1718), v101 = v1683, v1683 < 0)
                                || (v1683 = RtlUIntAdd(v1718, v325, &v1718), v101 = v1683, v1683 < 0) )
                              {
LABEL_363:
                                if ( v101 < 0 )
                                {
                                  goto LABEL_368;
                                }
                                v326 = 0;
                              }
                              else
                              {
                                v326 = v1718;
                              }
                              v1686 = v324;
                              if ( v326 > 0x400000 )
                              {
                                v101 = -2147418113;
LABEL_367:
                                v1683 = v101;
                                goto LABEL_368;
                              }
                              v1450 = v326;
                              v340 = v326;
                              v341 = GetProcessHeap();
                              v342 = (int *)HeapAlloc(v341, 8u, v340);
                              v343 = 0LL;
                              if ( v342 )
                              {
                                v343 = v342;
                              }
                              ullAddend = v343;
                              v101 = v342 != 0LL ? 0x10000000 : -805306345;
                              v1683 = v101;
                              if ( !v342 )
                              {
                                goto LABEL_368;
                              }
                              phModule = 0LL;
                              v1840 = 0LL;
                              v1841 = 0LL;
                              if ( !v1686 || !v343 )
                              {
                                v101 = -2147024809;
                                goto LABEL_367;
                              }
                              v344 = v1450;
                              *(_QWORD *)&v1840 = v1686;
                              LODWORD(v1841) = uAddendb;
                              *((_QWORD *)&v1840 + 1) = v343;
                              *(_QWORD *)((char *)&v1841 + 4) = v1450;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                && (v346 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v347 = v346(134LL, &v1840);
                                v101 = v347 | 0x10000000;
                                v1683 = v347 | 0x10000000;
                                if ( v347 >= 0 )
                                {
                                  v344 = DWORD1(v1841);
                                  goto LABEL_417;
                                }
                              }
                              else
                              {
                                v345 = GetLastError();
                                v1683 = v345;
                                v101 = v345;
                                if ( v345 > 0 )
                                {
                                  v101 = (unsigned __int16)v345 | 0x80070000;
                                  v1683 = v101;
                                }
                                if ( v101 >= 0 )
                                {
                                  v101 = -2147467259;
                                  v1683 = -2147467259;
                                }
                              }
                              if ( v101 == -805306333 )
                              {
                                v101 = -2147024774;
                                goto LABEL_367;
                              }
                              if ( v101 < 0 )
                              {
                                goto LABEL_368;
                              }
LABEL_417:
                              v1719 = 0;
                              v1780 = (ULONGLONG)ullAddend;
                              if ( v344 < 4 )
                              {
LABEL_418:
                                v101 = -805306306;
                                goto LABEL_367;
                              }
                              v1502 = *ullAddend;
                              v348 = RtlULongLongAdd((ULONGLONG)ullAddend, 4uLL, &v1780);
                              if ( v348 >= 0 )
                              {
                                v348 = RtlUIntAdd(0, 4u, &v1719);
                                if ( v348 < 0 )
                                {
                                  goto LABEL_475;
                                }
                                if ( v344 - v1719 < (unsigned int)v350 )
                                {
                                  goto LABEL_418;
                                }
                                v1538 = (const void *)v1780;
                                Srcb = v350;
                                v348 = RtlULongLongAdd(v1780, (unsigned int)v350, &v1780);
                                if ( v348 >= 0 )
                                {
                                  v348 = RtlUIntAdd(v1719, v351, &v1719);
                                  if ( v348 >= 0 )
                                  {
                                    if ( v344 - v1719 < 4 )
                                    {
                                      goto LABEL_418;
                                    }
                                    v1553 = *(_DWORD *)v1780;
                                    v348 = RtlULongLongAdd(v1780, 4uLL, &v1780);
                                    if ( v348 >= 0 )
                                    {
                                      v348 = RtlUIntAdd(v1719, 4u, &v1719);
                                      if ( v348 >= 0 )
                                      {
                                        if ( v344 - v1719 < (unsigned int)v352 )
                                        {
                                          goto LABEL_418;
                                        }
                                        dwBytesa = (const void *)v1780;
                                        Sizea = v352;
                                        v348 = RtlULongLongAdd(v1780, (unsigned int)v352, &v1780);
                                        if ( v348 >= 0 )
                                        {
                                          v348 = RtlUIntAdd(v1719, v353, &v1719);
                                          if ( v348 >= 0 )
                                          {
                                            if ( v344 - v1719 < 4 )
                                            {
                                              goto LABEL_418;
                                            }
                                            v1426 = *(_DWORD *)v1780;
                                            v354 = RtlULongLongAdd(v1780, 4uLL, &v1780);
                                            v349 = 0;
                                            v348 = v354;
                                            if ( v354 >= 0 )
                                            {
                                              v355 = RtlUIntAdd(v1719, 4u, &v1719);
                                              v349 = 0;
                                              v348 = v355;
                                              if ( v355 >= 0 )
                                              {
                                                if ( v344 - v1719 < v356 )
                                                {
                                                  goto LABEL_418;
                                                }
                                                v357 = RtlUIntAdd(v1719, v356, &v1719);
                                                v349 = 0;
                                                v348 = v357;
                                                if ( v357 >= 0 )
                                                {
                                                  if ( v344 != v1719
                                                    || (unsigned int)(v360 + v358 + v359) + 12LL != v344 )
                                                  {
                                                    goto LABEL_418;
                                                  }
                                                  v361 = GetProcessHeap();
                                                  v362 = (WCHAR *)HeapAlloc(v361, 8u, 0x30uLL);
                                                  v363 = 0LL;
                                                  if ( v362 )
                                                  {
                                                    v363 = v362;
                                                  }
                                                  v1630 = v363;
                                                  v348 = v362 == 0LL ? 0xC0000017 : 0;
                                                  if ( !v362 )
                                                  {
                                                    goto LABEL_443;
                                                  }
                                                  if ( v1538 )
                                                  {
                                                    *(_DWORD *)v363 = v1502;
                                                    v364 = GetProcessHeap();
                                                    v365 = HeapAlloc(v364, 8u, (SIZE_T)Srcb);
                                                    if ( !v365 )
                                                    {
                                                      v348 = STATUS_NO_MEMORY;
LABEL_443:
                                                      if ( v363 )
                                                      {
                                                        v1539 = (void *)*((_QWORD *)v363 + 1);
                                                        if ( v1539 )
                                                        {
                                                          v366 = GetProcessHeap();
                                                          HeapFree(v366, 0, v1539);
                                                          *((_QWORD *)v363 + 1) = 0LL;
                                                        }
                                                        v1540 = (void *)*((_QWORD *)v363 + 3);
                                                        if ( v1540 )
                                                        {
                                                          v367 = GetProcessHeap();
                                                          HeapFree(v367, 0, v1540);
                                                          *((_QWORD *)v363 + 3) = 0LL;
                                                        }
                                                        v1541 = (void *)*((_QWORD *)v363 + 5);
                                                        if ( v1541 )
                                                        {
                                                          v368 = GetProcessHeap();
                                                          HeapFree(v368, 0, v1541);
                                                          *((_QWORD *)v363 + 5) = 0LL;
                                                        }
                                                        v369 = GetProcessHeap();
                                                        HeapFree(v369, 0, v363);
                                                      }
                                                      v370 = 0LL;
                                                      goto LABEL_452;
                                                    }
                                                    *((_QWORD *)v363 + 1) = v365;
                                                    v348 = 0;
                                                    memcpy_0(v365, v1538, (size_t)Srcb);
                                                    v372 = lpModuleNamea;
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)v363 = 0;
                                                    *((_QWORD *)v363 + 1) = 0LL;
                                                    v372 = lpModuleNamea;
                                                  }
                                                  v373 = v1630;
                                                  if ( dwBytesa )
                                                  {
                                                    *((_DWORD *)v1630 + 4) = v1553;
                                                    v374 = GetProcessHeap();
                                                    v375 = HeapAlloc(v374, 8u, Sizea);
                                                    if ( !v375 )
                                                    {
LABEL_462:
                                                      v363 = (WCHAR *)v1630;
                                                      v348 = STATUS_NO_MEMORY;
                                                      goto LABEL_443;
                                                    }
                                                    *((_QWORD *)v1630 + 3) = v375;
                                                    v348 = 0;
                                                    memcpy_0(v375, dwBytesa, Sizea);
                                                    v373 = v1630;
                                                    lpModuleNamea = v372;
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v1630 + 4) = 0;
                                                    *((_QWORD *)v1630 + 3) = 0LL;
                                                  }
                                                  if ( v1780 )
                                                  {
                                                    *((_DWORD *)v373 + 8) = v1426;
                                                    v376 = GetProcessHeap();
                                                    v377 = HeapAlloc(v376, 8u, v1426);
                                                    if ( !v377 )
                                                    {
                                                      goto LABEL_462;
                                                    }
                                                    *((_QWORD *)v1630 + 5) = v377;
                                                    v348 = 0;
                                                    memcpy_0(v377, (const void *)v1780, v1426);
                                                    v373 = v1630;
                                                    lpModuleNamea = v372;
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v373 + 8) = 0;
                                                    *((_QWORD *)v373 + 5) = 0LL;
                                                  }
                                                  v370 = (WCHAR *)v373;
LABEL_452:
                                                  v349 = 0;
                                                  if ( v348 < 0 )
                                                  {
                                                    v1629 = 0LL;
                                                    v371 = 0LL;
                                                    if ( v370 )
                                                    {
                                                      lpMemm = (void *)*((_QWORD *)v370 + 1);
                                                      if ( lpMemm )
                                                      {
                                                        v378 = GetProcessHeap();
                                                        HeapFree(v378, 0, lpMemm);
                                                        *((_QWORD *)v370 + 1) = 0LL;
                                                      }
                                                      lpMemn = (void *)*((_QWORD *)v370 + 3);
                                                      if ( lpMemn )
                                                      {
                                                        v379 = GetProcessHeap();
                                                        HeapFree(v379, 0, lpMemn);
                                                        *((_QWORD *)v370 + 3) = 0LL;
                                                      }
                                                      lpMemo = (void *)*((_QWORD *)v370 + 5);
                                                      if ( lpMemo )
                                                      {
                                                        v380 = GetProcessHeap();
                                                        HeapFree(v380, 0, lpMemo);
                                                        *((_QWORD *)v370 + 5) = 0LL;
                                                      }
                                                      v381 = GetProcessHeap();
                                                      HeapFree(v381, 0, v370);
                                                      v349 = 0;
                                                      v371 = 0LL;
                                                      v1629 = 0LL;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v371 = v370;
                                                    v1629 = v370;
                                                  }
LABEL_476:
                                                  v101 = v348 | 0x10000000;
                                                  v1683 = v101;
                                                  if ( v101 < 0 )
                                                  {
                                                    goto LABEL_368;
                                                  }
                                                  if ( !v371
                                                    || (v382 = (char *)*((_QWORD *)v371 + 1), (lpMemp = v382) == 0LL)
                                                    || *(_DWORD *)v371 == v349 )
                                                  {
                                                    v101 = -805306355;
                                                    goto LABEL_367;
                                                  }
                                                  v383 = *(unsigned int *)v371 - 8LL;
                                                  v1542 = v383;
                                                  v384 = MemoryAlloc(v383);
                                                  Srcc = v384;
                                                  v385 = v384;
                                                  if ( !v384 )
                                                  {
LABEL_504:
                                                    v1518 = 0LL;
                                                    v101 = -805306367;
                                                    goto LABEL_367;
                                                  }
                                                  v386 = (size_t)v384;
                                                  Sizeb = v384;
                                                  v1885 = 0x7F1137FAB69605ELL;
                                                  v387 = 0;
                                                  v388 = (SIZE_T)v382;
                                                  v1563 = v383 & 7;
                                                  if ( (v383 & 7) != 0 )
                                                  {
                                                    v1503 = 0;
                                                    v1427 = 0;
                                                    v389 = v382;
                                                    v390 = 0;
                                                    v1590 = v1695;
                                                    v391 = lpModuleNamea;
                                                    do
                                                    {
                                                      v392 = (unsigned __int8)*v389++;
                                                      if ( v1427 >= 4 )
                                                      {
                                                        v1503 |= v392 << v1590;
                                                      }
                                                      else
                                                      {
                                                        v390 |= v392 << (v1590 - 32);
                                                      }
                                                      v1590 -= 8;
                                                      ++v1427;
                                                    }
                                                    while ( (int)v1427 < (int)v1563 );
                                                    v393 = v390 ^ 0x92F65A5;
                                                    v1604 = v1503 ^ 0x699A899C;
                                                    dwBytesb = (SIZE_T)v389;
                                                    v385 = Srcc;
                                                    v394 = v390 ^ 0x92F65A5;
                                                    v1474 = 0;
                                                    v395 = v390;
                                                    v1451 = v390 ^ 0x92F65A5;
                                                    do
                                                    {
                                                      lpModuleNamea = v391;
                                                      v1519 = (size_t)(Sizeb + 1);
                                                      if ( v1474 >= 4 )
                                                      {
                                                        v1604 = (v1604 << 8) | HIBYTE(v1604);
                                                        v1554 = v1604;
                                                        v393 = v1451;
                                                      }
                                                      else
                                                      {
                                                        v393 = (v1451 << 8) | HIBYTE(v393);
                                                        v1451 = v393;
                                                        v1554 = v393;
                                                      }
                                                      *Sizeb = v1554;
                                                      ++v1474;
                                                      ++Sizeb;
                                                      v98 = v1626;
                                                    }
                                                    while ( v1474 < (int)v1563 );
                                                    v1555 = v395;
                                                    v387 = 0;
                                                    v1 = (int *)v1942[0];
                                                    v386 = v1519;
                                                    if ( v1563 <= 4 )
                                                    {
                                                      v1591 = 0;
                                                      if ( v1563 < 4 )
                                                      {
                                                        v394 = v394 >> (8 * (4 - v1563)) << (8 * (4 - v1563));
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v1591 = (v1503 ^ 0x699A899Cu) >> (8 * (8 - v1563)) << (8 * (8 - v1563));
                                                    }
                                                    v388 = dwBytesb;
                                                    v396 = v1555;
                                                  }
                                                  else
                                                  {
                                                    v1503 = -1;
                                                    v396 = 0;
                                                    v1591 = 0;
                                                    v394 = 0;
                                                  }
                                                  v397 = v1542;
                                                  if ( v1542 >> 3 )
                                                  {
                                                    v398 = HIDWORD(v1885);
                                                    v399 = v1591;
                                                    v400 = v1503;
                                                    v401 = v1542 >> 3;
                                                    v402 = (unsigned __int8 *)(v388 + 2);
                                                    v403 = HIDWORD(v1885) ^ 0xAB69605E;
                                                    v1428 = WORD2(v1885);
                                                    v1452 = WORD1(v1885);
                                                    Sizec = v386 + 7;
                                                    do
                                                    {
                                                      v404 = v402[1] | ((*v402 | ((*(v402 - 1) | (*(v402 - 2) << 8)) << 8)) << 8);
                                                      v405 = v404 ^ v394;
                                                      v406 = v402[5] | ((v402[4] | ((v402[3] | (v402[2] << 8)) << 8)) << 8);
                                                      v407 = v403 ^ v405 ^ v406 ^ v399;
                                                      v408 = (__ROR4__(v407, 22)
                                                            + v1428 * __ROR4__(v407 + 1419157410, 27)) ^ v405;
                                                      v409 = (WORD1(v1885) * __ROR4__(v398 + v408, 9)
                                                            - __ROR4__(v408, 30)) ^ v407;
                                                      v410 = (24670 * (v409 - v1428) - (v409 >> 13)) ^ v408;
                                                      v411 = (HIWORD(v1885) * __ROR4__(v410 ^ WORD1(v1885), 26)
                                                            - __ROR4__(v410, 30)) ^ v409;
                                                      v412 = (v398 - (v411 ^ 0xAB69605E)) ^ v410;
                                                      v413 = (v1452 * (v412 ^ v1428)) ^ __ROR4__(v412, 6) ^ v411;
                                                      v414 = (__ROR4__(v413, 30) + 24670 * __ROR4__(v398 + v413, 15)) ^ v412;
                                                      v415 = (HIWORD(v1885) * __ROR4__(v414 + 1419157410, 14)
                                                            - __ROR4__(v414, 24)) ^ v413;
                                                      v416 = __ROR4__(v415, 10) ^ (v1428
                                                                                 * __ROR4__(v415 ^ 0xAB69605E, 12)) ^ v414;
                                                      v417 = (v416 >> 10) ^ (WORD1(v1885) * (v416 ^ HIWORD(v1885))) ^ v415;
                                                      v418 = (HIWORD(v1885) * (__ROR4__(~v417, 5) + 24670)) ^ v416;
                                                      v419 = (v418 - HIWORD(v1885)) ^ 0xAB69605E ^ v417;
                                                      v420 = ((v419 >> 2) + v1428 * __ROR4__(v419 ^ HIWORD(v1885), 30)) ^ v418;
                                                      v421 = (__ROR4__(v420, 25)
                                                            + WORD1(v1885) * __ROR4__(v420 - v398, 6)) ^ v419;
                                                      v422 = (24670 * (v421 ^ v1428) + __ROR4__(v421, 9)) ^ v420;
                                                      v423 = (__ROR4__(v422, 25)
                                                            + HIWORD(v1885) * __ROR4__(v422 ^ WORD1(v1885), 27)) ^ v421;
                                                      v424 = v403 ^ v422 ^ v423;
                                                      v425 = (v1428 * (__ROR4__(v424, 3) - WORD1(v1885))) ^ v423;
                                                      v426 = (24670 * __ROR4__(v425 - v398, 1) - __ROR4__(v425, 6)) ^ v424;
                                                      v427 = (__ROR4__(v426, 18)
                                                            + HIWORD(v1885) * __ROR4__(v426 - 1419157410, 29)) ^ v425;
                                                      v428 = (v1428 * __ROR4__(v427 - 1419157410, 17)
                                                            - __ROR4__(v427, 14)) ^ v426;
                                                      v429 = (v428 >> 3) ^ (WORD1(v1885) * (v428 ^ 0x605E)) ^ v427;
                                                      v430 = v429 ^ v398;
                                                      v431 = __ROR4__(v429, 30);
                                                      v399 = v400 ^ v429;
                                                      v432 = (_BYTE *)Sizec;
                                                      Sizec += 8LL;
                                                      v394 = v396 ^ v428 ^ v431 ^ (24670 * __ROR4__(v430, 28));
                                                      *(v432 - 4) = v394;
                                                      *v432 = v399;
                                                      *(v432 - 5) = BYTE1(v394);
                                                      *(v432 - 1) = BYTE1(v399);
                                                      v402 += 8;
                                                      *(v432 - 6) = (unsigned __int16)(v394 >> 8) >> 8;
                                                      *(v432 - 2) = (unsigned __int16)(v399 >> 8) >> 8;
                                                      *(v432 - 7) = __ROR4__(
                                                                      (((v394 >> 8) | (v394 << 24)) >> 8) | (((v394 >> 8) | (v394 << 24)) << 24),
                                                                      8);
                                                      v396 = v404;
                                                      *(v432 - 3) = __ROR4__(
                                                                      (((v399 >> 8) | (v399 << 24)) >> 8) | (((v399 >> 8) | (v399 << 24)) << 24),
                                                                      8);
                                                      v400 = v406;
                                                      --v401;
                                                    }
                                                    while ( v401 );
                                                    v387 = 0;
                                                    v1 = (int *)v1942[0];
                                                    v98 = v1626;
                                                    v385 = Srcc;
                                                    v397 = v1542;
                                                  }
                                                  for ( m = 0LL; m < v397; ++m )
                                                  {
                                                    v387 ^= *((_BYTE *)v385 + m);
                                                  }
                                                  v1592 = v1648;
                                                  v434 = v1629;
                                                  if ( v387 != *(_QWORD *)&lpMemp[v397] )
                                                  {
                                                    MemoryFree(v385);
                                                    goto LABEL_504;
                                                  }
                                                  v1781 = (ULONGLONG)v385;
                                                  v1720 = 0;
                                                  if ( (unsigned int)v397 >= 4 )
                                                  {
                                                    v1504 = *v385;
                                                    v435 = RtlULongLongAdd((ULONGLONG)v385, 4uLL, &v1781);
                                                    v327 = v1654;
                                                    v1518 = v436;
                                                    v1629 = v437;
                                                    if ( v435 < 0 )
                                                    {
                                                      goto LABEL_548;
                                                    }
                                                    v438 = RtlUIntAdd(0, 4u, &v1720);
                                                    v440 = lpModuleNamea;
                                                    v435 = v438;
                                                    v441 = v1459;
                                                    v1518 = v385;
                                                    v1629 = v434;
                                                    v1648 = v439;
                                                    if ( v438 < 0 )
                                                    {
                                                      goto LABEL_548;
                                                    }
                                                    if ( (unsigned int)v1542 - v1720 < 4 )
                                                    {
                                                      v1648 = v439;
LABEL_513:
                                                      v1459 = v441;
                                                      lpModuleNamea = v440;
LABEL_546:
                                                      v1629 = v434;
                                                      v1518 = v385;
LABEL_547:
                                                      v435 = STATUS_DATA_ERROR;
                                                      goto LABEL_548;
                                                    }
                                                    v1556 = *(_DWORD *)v1781;
                                                    v327 = v1654;
                                                    v435 = RtlULongLongAdd(v1781, 4uLL, &v1781);
                                                    v1518 = v442;
                                                    v1629 = v443;
                                                    v1648 = v444;
                                                    if ( v435 < 0 )
                                                    {
                                                      goto LABEL_548;
                                                    }
                                                    v445 = RtlUIntAdd(v1720, 4u, &v1720);
                                                    v440 = lpModuleNamea;
                                                    v435 = v445;
                                                    v441 = v1459;
                                                    v1518 = v385;
                                                    v1629 = v434;
                                                    v1648 = v446;
                                                    if ( v445 < 0 )
                                                    {
                                                      goto LABEL_548;
                                                    }
                                                    if ( (unsigned int)v1542 - v1720 < v1556 )
                                                    {
                                                      v1648 = v1592;
                                                      goto LABEL_513;
                                                    }
                                                    v435 = RtlUIntAdd(v1720, v1556, &v1720);
                                                    v1518 = v385;
                                                    v1629 = v434;
                                                    v1648 = v1592;
                                                    if ( v435 < 0 )
                                                    {
                                                      goto LABEL_548;
                                                    }
                                                    if ( (unsigned __int64)v385 + (unsigned int)v1542 >= v1556 + v1781
                                                      && (unsigned __int64)v385
                                                       + (unsigned int)v1542
                                                       - (unsigned __int64)v1556
                                                       - v1781 < 8 )
                                                    {
                                                      v327 = v1654;
                                                      v435 = 0;
                                                      lpMemq = 0LL;
                                                      v1782 = 0LL;
                                                      v1783 = 0LL;
                                                      v1784 = 0LL;
                                                      v1429 = 0;
                                                      v1518 = v385;
                                                      v1629 = v434;
                                                      v1648 = v1592;
                                                      if ( !v1781 )
                                                      {
                                                        goto LABEL_533;
                                                      }
                                                      v1543 = v1781;
                                                      v435 = RtlULongLongAdd(v1781, v1556, &v1782);
                                                      v1518 = v448;
                                                      v1629 = v447;
                                                      v1648 = v1592;
                                                      if ( v435 >= 0 )
                                                      {
                                                        v449 = v1543;
                                                        v1518 = v448;
                                                        v450 = 4LL;
                                                        v1629 = v447;
                                                        v451 = v1782;
                                                        v1648 = v1592;
                                                        while ( v449 < v451 )
                                                        {
                                                          v435 = RtlULongLongAdd(v449, v450, &v1783);
                                                          if ( v435 < 0 )
                                                          {
                                                            goto LABEL_541;
                                                          }
                                                          if ( v1783 > v453 )
                                                          {
                                                            goto LABEL_531;
                                                          }
                                                          v1721 = 0;
                                                          v435 = RtlUIntAdd(v454, *v452, &v1721);
                                                          if ( v435 < 0 )
                                                          {
                                                            goto LABEL_548;
                                                          }
                                                          v435 = RtlULongLongAdd(v455, v1721, &v1784);
                                                          if ( v435 < 0 )
                                                          {
                                                            goto LABEL_541;
                                                          }
                                                          v449 = v1784;
                                                          if ( v1784 > v451 )
                                                          {
                                                            goto LABEL_531;
                                                          }
                                                          ++v1429;
                                                        }
                                                        if ( v449 != v451 )
                                                        {
LABEL_531:
                                                          v435 = STATUS_INVALID_PARAMETER;
                                                          goto LABEL_548;
                                                        }
LABEL_533:
                                                        v456 = v1556;
                                                        if ( v1556 )
                                                        {
                                                          v457 = GetProcessHeap();
                                                          lpMemq = HeapAlloc(v457, 8u, v1556);
                                                          v458 = lpMemq;
                                                          if ( !lpMemq )
                                                          {
                                                            v435 = STATUS_NO_MEMORY;
                                                            goto LABEL_541;
                                                          }
                                                          v456 = v1556;
                                                          v435 = 0;
                                                        }
                                                        else
                                                        {
                                                          v458 = 0LL;
                                                        }
                                                        if ( v1781 )
                                                        {
                                                          memcpy_0(v458, (const void *)v1781, v456);
                                                        }
                                                        v1826[1] = (ULONGLONG)lpMemq;
                                                        v1826[0] = __PAIR64__(v1556, v1429);
LABEL_541:
                                                        if ( v435 < 0 || v1504 == LODWORD(v1826[0]) )
                                                        {
                                                          goto LABEL_548;
                                                        }
                                                        goto LABEL_547;
                                                      }
LABEL_548:
                                                      v101 = v435 | 0x10000000;
                                                      v1683 = v101;
LABEL_369:
                                                      if ( !v327 )
                                                      {
                                                        goto LABEL_371;
                                                      }
                                                      goto LABEL_370;
                                                    }
                                                    v1648 = v1592;
                                                  }
                                                  v327 = v1654;
                                                  goto LABEL_546;
                                                }
                                              }
                                            }
LABEL_475:
                                            v371 = 0LL;
                                            goto LABEL_476;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v349 = 0;
                              goto LABEL_475;
                            }
LABEL_368:
                            v327 = v1654;
                            goto LABEL_369;
                          }
                          v282 = 0LL;
LABEL_311:
                          v283 = (UINT *)v282;
                          goto LABEL_316;
                        }
                        v202 = (v1713 + 7) & 0xFFFFFFF8;
                        if ( v202 < v1713 )
                        {
                          v101 = -805306219;
                          goto LABEL_145;
                        }
                        v1713 = (v1713 + 7) & 0xFFFFFFF8;
                        v203 = v202;
                        v204 = GetProcessHeap();
                        v205 = HeapAlloc(v204, 8u, v203);
                        v206 = v205;
                        if ( v205 )
                        {
                          *v205 = v1825[0];
                          v1771 = (ULONGLONG)v205;
                          v207 = RtlULongLongAdd((ULONGLONG)v205, 4uLL, &v1771);
                          v1550 = v209;
                          v201 = v207;
                          if ( v207 >= 0 )
                          {
                            v210 = v1771;
                            *(_DWORD *)v1771 = v1825[1];
                            v1550 = v206;
                            v201 = RtlULongLongAdd(v210, v208, &v1771);
                            if ( v201 >= 0 )
                            {
                              *(_QWORD *)((char *)v206 + v1713 - 8) = v1499;
                              memcpy_0((void *)v1771, *(const void **)&v1825[2], v1825[1]);
                              v200 = v1713;
                              v1654 = (unsigned __int8 *)v206;
                              v1602 = v1713;
LABEL_261:
                              v211 = lpModuleNamea;
                              goto LABEL_266;
                            }
                          }
                          v212 = GetProcessHeap();
                          HeapFree(v212, 0, v1550);
                        }
                        else
                        {
                          v201 = STATUS_NO_MEMORY;
                        }
                        v200 = 0;
                        goto LABEL_261;
                      }
                    }
                  }
                }
              }
              v107 = v98;
LABEL_397:
              v108 = (WCHAR *)lpModuleNamea;
              goto LABEL_110;
            }
          }
          else
          {
            v1705 = 0;
            v1683 = RtlUIntAdd(v176, v176, &v1705);
            v101 = v1683;
            if ( v1683 < 0 )
            {
              goto LABEL_564;
            }
            v101 = RtlUIntAdd(v1825[1], v1705, &v1825[1]);
            v1683 = v101;
            if ( v101 >= 0 )
            {
              ++v1825[0];
              goto LABEL_241;
            }
          }
          v107 = v98;
          goto LABEL_397;
        }
      }
      else
      {
        v1699 = 0;
        v1683 = RtlUIntAdd(4u, 8u, &v1699);
        v101 = v1683;
        if ( v1683 < 0 )
        {
          goto LABEL_564;
        }
        v101 = RtlUIntAdd(v1825[1], v1699, &v1825[1]);
        v1683 = v101;
        if ( v101 >= 0 )
        {
          ++v1825[0];
          goto LABEL_196;
        }
      }
      v107 = v98;
      goto LABEL_397;
    }
    v101 = -1073741801;
    v1683 = -1073741801;
    v107 = v98;
  }
  else
  {
    v101 = -1073741801;
    v1683 = -1073741801;
    v1459 = 0LL;
    v107 = v98;
  }
  v108 = 0LL;
LABEL_110:
  *(_QWORD *)v1825 = 0LL;
  lpMem = *(void **)&v1825[2];
  if ( *(_QWORD *)&v1825[2] )
  {
    v109 = GetProcessHeap();
    HeapFree(v109, 0, lpMem);
    *(_QWORD *)&v1825[2] = 0LL;
  }
  v1826[0] = 0LL;
  lpMema = (void *)v1826[1];
  if ( v1826[1] )
  {
    v110 = GetProcessHeap();
    HeapFree(v110, 0, lpMema);
    v1826[1] = 0LL;
  }
  if ( v1459 )
  {
    v111 = GetProcessHeap();
    HeapFree(v111, 0, v1459);
  }
  if ( v108 )
  {
    v112 = GetProcessHeap();
    HeapFree(v112, 0, v108);
  }
  v113 = 0;
  if ( v101 < 0 )
  {
    v102 = 0;
    goto LABEL_1600;
  }
  if ( !v107 )
  {
    goto LABEL_1251;
  }
  v1791 = 0LL;
  g_WarbirdNotificationInformation = v107;
  ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
  if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
  {
    goto LABEL_1230;
  }
  lpMemb = (CToastCenterExperienceManager *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B968[0])(
                                              0LL,
                                              0LL,
                                              1027LL);
  if ( !lpMemb )
  {
    GetLastError();
    goto LABEL_1230;
  }
  v498 = ((__int64 (*)(void))off_18093B908[0])();
  v499 = g_WarbirdNotificationInformation;
  g_WarbirdPaintInitTime = v498;
  v1506 = g_WarbirdNotificationInformation;
  memset_0(&v1870, 0, 0x70uLL);
  Srce = 0LL;
  v1891 = 0LL;
  memset(v1904, 0, 44);
  dwBytesc = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v500 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_679:
    g_WarbirdSecureFunctionsRefCount = v500 + 1;
    goto LABEL_680;
  }
  v1558 = 0;
  v1431 = 0;
  v1594 = 0;
  v501 = (char *)MemoryAlloc(0x338uLL);
  Sized = (WCHAR *)v501;
  if ( !v501 )
  {
    goto LABEL_643;
  }
  v502 = -1;
  v503 = v501 + 7;
  v504 = 0;
  v505 = (unsigned __int8 *)&unk_1807E8972;
  v506 = 103LL;
  v507 = 0;
  do
  {
    v508 = *(v505 - 1) | (*(v505 - 2) << 8);
    v509 = v505[2] << 8;
    v510 = *v505;
    v505 += 8;
    v511 = *(v505 - 7) | ((v510 | (v508 << 8)) << 8);
    v512 = v511 ^ v113;
    v513 = *(v505 - 3) | ((*(v505 - 4) | ((*(v505 - 5) | v509) << 8)) << 8);
    v514 = v512 ^ v513 ^ v504 ^ 0xAC987321;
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
    v504 = v502 ^ v536;
    v502 = v513;
    v113 = v507 ^ v535 ^ v538 ^ v537;
    *(v503 - 4) = v113;
    *v503 = v504;
    v503 += 8;
    v507 = v511;
    *(v503 - 13) = BYTE1(v113);
    *(v503 - 9) = BYTE1(v504);
    *(v503 - 14) = (unsigned __int16)(v113 >> 8) >> 8;
    *(v503 - 10) = (unsigned __int16)(v504 >> 8) >> 8;
    *(v503 - 15) = __ROR4__((((v113 >> 8) | (v113 << 24)) >> 8) | (((v113 >> 8) | (v113 << 24)) << 24), 8);
    *(v503 - 11) = __ROR4__((((v504 >> 8) | (v504 << 24)) >> 8) | (((v504 >> 8) | (v504 << 24)) << 24), 8);
    --v506;
  }
  while ( v506 );
  v499 = v1506;
  v101 = v1683;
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
    goto LABEL_643;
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
    v1564 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1594;
    if ( !GetModuleHandleExW(0, v560, (HMODULE *)v1564) )
    {
      v564 = -1073741702;
      goto LABEL_675;
    }
    v563 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1594);
    v564 = 0;
    v1431 = 0;
    if ( **(_WORD **)v1564 == 23117
      && (v565 = *(int *)(*(_QWORD *)v1564 + 60LL), (unsigned int)v565 < 0x10000000)
      && (v566 = *(_QWORD *)v1564 + v565, v566 >= *(_QWORD *)v1564)
      && *(_DWORD *)v566 == 17744 )
    {
      if ( ((*(_WORD *)(v566 + 24) - 267) & 0xFEFF) == 0 )
      {
        *(_QWORD *)(v1564 + 12) = *(_QWORD *)(v566 + 136);
        *((_DWORD *)v1564 + 2) = *(_DWORD *)(v566 + 80);
        goto LABEL_664;
      }
      v564 = -1073741811;
    }
    else
    {
      v564 = -1073741701;
    }
    v1431 = v564;
LABEL_664:
    v567 = *(_DWORD *)(v562 + 1);
    v568 = 0;
    v1454 = v567;
    v540 = v562 + 3;
    while ( 1 )
    {
      v1605 = v568;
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
          goto LABEL_675;
        }
        v563 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1594);
        (&WARBIRD::g_FuncAddress)[v1558] = v571;
        v567 = v1454;
      }
      ++v1558;
      v568 = v1605 + 1;
    }
    ++v1594;
  }
  v564 = v1431;
LABEL_675:
  if ( Sized )
  {
    v572 = GetProcessHeap();
    HeapFree(v572, 0, Sized);
  }
  if ( v564 >= 0 )
  {
    v500 = g_WarbirdSecureFunctionsRefCount;
    goto LABEL_679;
  }
LABEL_643:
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
  v546 = off_18077CBA0;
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
LABEL_680:
  v1559 = 0;
  v1432 = 0;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  LODWORD(v1942[0]) = 0;
  WORD2(v1942[0]) = 0;
  v1792 = 0LL;
  v1836 = 0LL;
  v1595 = 0;
  v1606 = 0;
  Sizee = 0LL;
  v1565 = 0LL;
  v1520 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v573 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_726:
    g_WarbirdSecureFunctionsRefCount = v573 + 1;
    goto LABEL_727;
  }
  v1627 = 0;
  v1475 = 0;
  uAddendc = 0;
  v574 = (char *)MemoryAlloc(0x338uLL);
  v1631 = (WCHAR *)v574;
  if ( !v574 )
  {
    goto LABEL_690;
  }
  v575 = -1;
  v576 = v574 + 7;
  v577 = 0;
  v578 = (unsigned __int8 *)&unk_1807E8972;
  v579 = 0;
  v580 = 103LL;
  v581 = 0;
  do
  {
    v582 = *(v578 - 1) | (*(v578 - 2) << 8);
    v583 = v578[2] << 8;
    v584 = *v578;
    v578 += 8;
    v585 = *(v578 - 7) | ((v584 | (v582 << 8)) << 8);
    v586 = v585 ^ v579;
    v587 = *(v578 - 3) | ((*(v578 - 4) | ((*(v578 - 5) | v583) << 8)) << 8);
    v588 = v587 ^ v577 ^ v586 ^ 0xAC987321;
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
    v577 = v575 ^ v610;
    v575 = v587;
    v579 = v581 ^ v609 ^ v612 ^ v611;
    *(v576 - 4) = v579;
    *v576 = v577;
    v576 += 8;
    v581 = v585;
    *(v576 - 13) = BYTE1(v579);
    *(v576 - 9) = BYTE1(v577);
    *(v576 - 14) = (unsigned __int16)(v579 >> 8) >> 8;
    *(v576 - 10) = (unsigned __int16)(v577 >> 8) >> 8;
    *(v576 - 15) = __ROR4__((((v579 >> 8) | (v579 << 24)) >> 8) | (((v579 >> 8) | (v579 << 24)) << 24), 8);
    *(v576 - 11) = __ROR4__((((v577 >> 8) | (v577 << 24)) >> 8) | (((v577 >> 8) | (v577 << 24)) << 24), 8);
    --v580;
  }
  while ( v580 );
  v499 = v1506;
  v101 = v1683;
  v613 = 0LL;
  v614 = v1631;
  v615 = 0;
  do
  {
    v615 ^= *((_BYTE *)v1631 + v613++);
  }
  while ( v613 < 0x338 );
  if ( v615 != 64LL )
  {
    MemoryFree(v1631);
    goto LABEL_690;
  }
  *((_BYTE *)v1631 + 823) = 0;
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
      ullAddenda = (char *)&WARBIRD::g_arModuleInfo + 24 * uAddendc;
      if ( !GetModuleHandleExW(0, v634, (HMODULE *)ullAddenda) )
      {
        v638 = -1073741702;
        goto LABEL_722;
      }
      v637 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * uAddendc);
      v638 = 0;
      v1475 = 0;
      if ( **(_WORD **)ullAddenda == 23117 )
      {
        v639 = *(int *)(*(_QWORD *)ullAddenda + 60LL);
        if ( (unsigned int)v639 < 0x10000000 )
        {
          v640 = *(_QWORD *)ullAddenda + v639;
          if ( v640 >= *(_QWORD *)ullAddenda && *(_DWORD *)v640 == 17744 )
          {
            if ( ((*(_WORD *)(v640 + 24) - 267) & 0xFEFF) != 0 )
            {
              v638 = -1073741811;
LABEL_704:
              v1475 = v638;
            }
            else
            {
              *(_QWORD *)(ullAddenda + 12) = *(_QWORD *)(v640 + 136);
              *((_DWORD *)ullAddenda + 2) = *(_DWORD *)(v640 + 80);
            }
            v641 = *(_DWORD *)(v636 + 1);
            v642 = 0;
            v1507 = v641;
            v614 = v636 + 3;
            while ( 1 )
            {
              v1622 = v642;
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
                  goto LABEL_722;
                }
                v637 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * uAddendc);
                (&WARBIRD::g_FuncAddress)[v1627] = v645;
                v641 = v1507;
              }
              ++v1627;
              v642 = v1622 + 1;
            }
            ++uAddendc;
            continue;
          }
        }
      }
      v638 = -1073741701;
      goto LABEL_704;
    }
    break;
  }
  v638 = v1475;
LABEL_722:
  if ( v1631 )
  {
    v646 = GetProcessHeap();
    HeapFree(v646, 0, v1631);
  }
  if ( v638 >= 0 )
  {
    v573 = g_WarbirdSecureFunctionsRefCount;
    goto LABEL_726;
  }
LABEL_690:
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
  v620 = off_18077CBA0;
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
LABEL_727:
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  memset_0(&v1870, 0, 0x70uLL);
  v1508 = v499 & 0xF;
  LOWORD(v1942[0]) = (v499 >> 4) & 0xF;
  WORD1(v1942[0]) = (v499 >> 8) & 0xF;
  v1891 = 0LL;
  WORD2(v1942[0]) = (v499 >> 12) & 0xF;
  LODWORD(v647) = 0;
  v1632 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B968[0])(0LL, 0LL, 1027LL);
  v1628 = -1;
  if ( v1632 )
  {
    v1476 = 0;
    v1794 = 0LL;
    v650 = 0LL;
    v1795 = 0LL;
    v1793 = 0LL;
    v1796 = 0LL;
    v649 = 0;
    v1797 = 0LL;
    memset(v1934, 0, sizeof(v1934));
    v1722 = 0;
    v1763[0] = 0LL;
    v1723 = 0;
    if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_18093B910[0])(
           8LL,
           &v1722,
           0LL,
           &v1723) )
    {
      v652 = MemoryAlloc(2LL * v1723);
      SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1797, v652);
      if ( !v1797
        || (v653 = MemoryAlloc(4LL * (v1722 + 1)),
            SP<unsigned long,SP_MEM<unsigned long>>::operator=(v1763, v653),
            (v647 = v1763[0]) == 0LL) )
      {
        v649 = -2147024882;
        goto LABEL_750;
      }
      if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, WARBIRD_DELAY_LOAD *, unsigned int *))off_18093B910[0])(
             8LL,
             &v1722,
             v1797,
             &v1723) )
      {
        v654 = v647;
        if ( v1722 )
        {
          v655 = v1797;
          v656 = v647;
          for ( n = 0; n < v1722; ++n )
          {
            *v656 = off_18093B920(v655, 0);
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
          v1763[0] = v656;
          v654 = v656;
        }
        v650 = (char *)v647;
        *v654 = 1033;
        LODWORD(v647) = 0;
        v1763[0] = 0LL;
        v1476 = v1722 + 1;
        v1793 = v650;
LABEL_750:
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1763);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1797);
        if ( v649 >= 0 )
        {
          v659 = (unsigned int)v647;
          uAddendd = (unsigned int)v647;
          if ( v1476 )
          {
            v660 = 0LL;
            while ( 2 )
            {
              for ( ii = 0; ii < 0x26; ++ii )
              {
                if ( *(_DWORD *)&v650[v660] == `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[ii] )
                {
                  v659 = ii;
                  uAddendd = ii;
                  goto LABEL_759;
                }
              }
              LODWORD(v647) = (_DWORD)v647 + 1;
              v660 += 4LL;
              if ( (unsigned int)v647 < v1476 )
              {
                continue;
              }
              break;
            }
            v659 = uAddendd;
          }
LABEL_759:
          v662 = v659;
          v1477 = 0;
          v663 = (unsigned int)`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[v659];
          memset(v1897, 0, sizeof(v1897));
          if ( ((unsigned int (__fastcall *)(__int64, _BYTE *, __int64))off_18093B918[0])(v663, v1943, 85LL)
            && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *))off_18093B900[0])(v1943, 88LL, v1897) > 0 )
          {
            v1477 = (HIDWORD(v1897[0]) >> 27) & 1;
          }
          memset_0(v1941, 0, 0x90uLL);
          v664 = L"Segoe UI Light";
          v665 = 19LL;
          v666 = (const wchar_t **)&v1940;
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
          Sizee = *(_QWORD *)&v1941[8
                                  * (unsigned __int8)`CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v662]
                                  - 8];
          v1565 = *(char **)&v1941[8 * byte_18083C771[3 * v662] - 8];
          v1520 = *(_QWORD *)&v1941[8 * byte_18083C771[3 * v662 + 1] - 8];
          v668 = (char *)MemoryAlloc(0x1C90uLL);
          v1460 = v668;
          if ( v668 )
          {
            v669 = -1;
            v670 = v668 + 7;
            v671 = 0;
            v672 = (unsigned __int8 *)&unk_18083C7F2;
            v673 = 0;
            v674 = 914LL;
            v675 = 0;
            do
            {
              v676 = *(v672 - 1) | (*(v672 - 2) << 8);
              v677 = v672[2] << 8;
              v678 = *v672;
              v672 += 8;
              v679 = *(v672 - 7) | ((v678 | (v676 << 8)) << 8);
              v680 = v679 ^ v673;
              v681 = *(v672 - 3) | ((*(v672 - 4) | ((*(v672 - 5) | v677) << 8)) << 8);
              v682 = v681 ^ v671 ^ v680 ^ 0xAC987321;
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
              v671 = v669 ^ v704;
              v669 = v681;
              v673 = v675 ^ v703 ^ v706 ^ v705;
              *(v670 - 4) = v673;
              *v670 = v671;
              v670 += 8;
              v675 = v679;
              *(v670 - 13) = BYTE1(v673);
              *(v670 - 9) = BYTE1(v671);
              *(v670 - 14) = (unsigned __int16)(v673 >> 8) >> 8;
              *(v670 - 10) = (unsigned __int16)(v671 >> 8) >> 8;
              *(v670 - 15) = __ROR4__((((v673 >> 8) | (v673 << 24)) >> 8) | (((v673 >> 8) | (v673 << 24)) << 24), 8);
              *(v670 - 11) = __ROR4__((((v671 >> 8) | (v671 << 24)) >> 8) | (((v671 >> 8) | (v671 << 24)) << 24), 8);
              --v674;
            }
            while ( v674 );
            v101 = v1683;
            v707 = v1460;
            v708 = 0LL;
            v709 = 0LL;
            do
            {
              v710 = (__m128)_mm_loadu_si128((const __m128i *)&v1460[v708]);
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
              v1794 = v1460;
              v649 = 0;
              v1795 = 7312LL;
              if ( v1460 )
              {
                v1795 = 7312LL;
              }
              else
              {
                v707 = 0LL;
              }
              v715 = v1934;
              v716 = 6LL;
              do
              {
                for ( jj = 0; jj < 0x26; ++jj )
                {
                  if ( uAddendd == jj )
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
              SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1796, v719);
              v720 = v1796;
              if ( v1796 )
              {
                v721 = 0;
                *(_OWORD *)v1796 = 0LL;
                v720[2] = 0LL;
                v1795 = 7312LL;
                while ( 2 )
                {
                  uAddende = v721;
                  if ( v721 >= 3 )
                  {
                    v729 = v720;
                    v720 = 0LL;
                    v1792 = v729;
                    v1870 = v1477;
                    v1796 = 0LL;
                  }
                  else
                  {
                    v722 = 0;
                    *(_QWORD *)v1461 = v721;
                    while ( 1 )
                    {
                      if ( v722 >= 6 )
                      {
                        goto LABEL_801;
                      }
                      if ( *((_WORD *)v1942 + v721) == `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::wStringIds[v722] )
                      {
                        break;
                      }
                      ++v722;
                    }
                    v723 = *((_QWORD *)v1934 + v722);
                    v724 = -1LL;
                    v1663 = v723;
                    do
                    {
                      ++v724;
                    }
                    while ( *(_BYTE *)(v723 + v724) );
                    v725 = ((__int64 (__fastcall *)(__int64, _QWORD, SIZE_T, _QWORD, _QWORD, _DWORD))off_18093B930[0])(
                             65001LL,
                             0LL,
                             v723,
                             (unsigned int)(v724 + 1),
                             0LL,
                             0);
                    v1623 = v725;
                    if ( v725 )
                    {
                      v726 = MemoryAlloc(2LL * v725);
                      v720[*(_QWORD *)v1461] = v726;
                      if ( !v726 )
                      {
                        goto LABEL_793;
                      }
                      v727 = -1LL;
                      do
                      {
                        ++v727;
                      }
                      while ( *(_BYTE *)(v1663 + v727) );
                      if ( ((unsigned int (__fastcall *)(__int64, _QWORD, SIZE_T, _QWORD, LPVOID, int))off_18093B930[0])(
                             65001LL,
                             0LL,
                             v1663,
                             (unsigned int)(v727 + 1),
                             v726,
                             v1623) )
                      {
LABEL_801:
                        v721 = uAddende + 1;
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
LABEL_793:
                v649 = -2147024882;
              }
              if ( v720 )
              {
                v730 = 3LL;
                v1795 = 7312LL;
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
                    v730 = v1611;
                  }
                  ++v720;
                  v1611 = --v730;
                }
                while ( v730 );
              }
            }
            else
            {
              v649 = -1073425151;
              MemoryFree(v1460);
            }
          }
          else
          {
            v649 = -2147024882;
          }
        }
        if ( v1794 )
        {
          memset(v1794, 0, v1795);
        }
        v733 = (char *)v1520;
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1796);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1794);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1793);
        if ( v649 < 0 )
        {
          goto LABEL_850;
        }
        if ( v1792 )
        {
          v734 = v1792;
        }
        else
        {
          v734 = 0LL;
        }
        v1872 = *v734;
        if ( v1792 )
        {
          v735 = v1792;
        }
        else
        {
          v735 = 0LL;
        }
        v1873 = v735[1];
        if ( v1792 )
        {
          v736 = v1792;
        }
        else
        {
          v736 = 0LL;
        }
        v1874 = v736[2];
        v1837 = 0LL;
        LODWORD(v1837) = 16;
        if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *))off_18093B9D8)(66LL, 0LL, &v1837) )
        {
          v737 = GetLastError();
          v649 = v737;
          if ( v737 > 0 )
          {
            v649 = (unsigned __int16)v737 | 0x80070000;
          }
          v1871 = 0;
          if ( v649 >= 0 )
          {
            v649 = -2147467259;
          }
          goto LABEL_850;
        }
        v1871 = BYTE4(v1837) & 1;
        if ( v1508 == 1 )
        {
          v1559 = 42;
        }
        else
        {
          if ( v1508 != 2 )
          {
            if ( v1508 == 3 )
            {
              v1559 = 225;
              v1432 = 225;
            }
LABEL_839:
            v738 = 96;
            v1478 = 96;
            memset_0(v1930, 0, 0xDCuLL);
            v1931 = 220;
            if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_18093B950[0])(0LL, 0xFFFFFFFFLL, v1930) )
            {
              v738 = v1932;
              *((_QWORD *)&v1836 + 1) = v1933;
              *(_QWORD *)&v1836 = 0LL;
              if ( v1932 < 0x60u )
              {
                v738 = 96;
              }
              v1478 = v738;
            }
            v739 = (char *)v1520;
            if ( v1508 == 1 )
            {
              v739 = (char *)Sizee;
            }
            v1521 = v739;
            memset_0(v1921, 0, 0x5CuLL);
            v649 = 0;
            ullAddendb = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B968[0])(0LL, 0LL, 1027LL);
            if ( ullAddendb )
            {
              v763 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B928)(v1559, v738, 72LL);
              v1921[4] = 400;
              v1921[0] = -v763;
              v1922 = 5;
              StringCchCopyW((char *)v1923, 32LL, v1521);
              v764 = ((__int64 (__fastcall *)(_DWORD *))off_18093B890[0])(v1921);
              if ( v764 )
              {
                v1875 = v764;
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
              off_18093B9D0[0](0LL, ullAddendb);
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
LABEL_850:
                off_18093B9D0[0](0LL, (int)v1632);
                goto LABEL_851;
              }
            }
            if ( v649 < 0 )
            {
              goto LABEL_850;
            }
            if ( v1508 == 1 )
            {
              v733 = (char *)Sizee;
            }
            memset_0(v1924, 0, 0x5CuLL);
            v649 = 0;
            Sizef = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B968[0])(0LL, 0LL, 1027LL);
            if ( !Sizef )
            {
LABEL_913:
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
              goto LABEL_850;
            }
            v766 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B928)(v1432, v738, 72LL);
            v1924[4] = 400;
            v1924[0] = -v766;
            v1925 = 5;
            StringCchCopyW((char *)v1926, 32LL, v733);
            v767 = ((__int64 (__fastcall *)(_DWORD *))off_18093B890[0])(v1924);
            if ( v767 )
            {
              v1876 = v767;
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
            off_18093B9D0[0](0LL, Sizef);
            if ( v649 < 0 )
            {
              goto LABEL_850;
            }
            v769 = 0;
            v770 = 0;
            if ( v1508 != 1 )
            {
              if ( v1508 == 2 )
              {
                v769 = SDWORD2(v1836) / 4;
                v770 = 0;
LABEL_893:
                *((_QWORD *)&v1891 + 1) = __PAIR64__(v770, v769);
                if ( v1508 == 1 )
                {
                  v771 = 150;
                  v1595 = 150;
                  v1606 = 32;
                }
                else
                {
                  v771 = 0;
                  if ( (unsigned int)(v1508 - 2) <= 1 )
                  {
                    v1595 = 0;
                    v1606 = 0;
                  }
                }
                v772 = v769 - v771;
                v773 = v1872;
                v1880.m128i_i32[2] = v772;
                v1879.m128i_i32[2] = v772;
                Sizeg = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T, _QWORD))off_18093B8E8)(v1632, v1875, 0LL);
                v774 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_18093B948)(
                         v1632,
                         v773,
                         0xFFFFFFFFLL,
                         &v1879,
                         3152,
                         0LL);
                v649 = v774 == 0 ? 0x80004005 : 0;
                if ( Sizeg )
                {
                  off_18093B8E8(v1632, Sizeg);
                }
                if ( !v774 )
                {
                  goto LABEL_850;
                }
                v775 = v1873;
                Sizeh = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_18093B8E8)(v1632, v1876);
                v776 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_18093B948)(
                         v1632,
                         v775,
                         0xFFFFFFFFLL,
                         &v1880,
                         3152,
                         0LL);
                v649 = v776 == 0 ? 0x80004005 : 0;
                if ( Sizeh )
                {
                  off_18093B8E8(v1632, Sizeh);
                }
                if ( !v776 )
                {
                  goto LABEL_850;
                }
                if ( (unsigned int)(v1508 - 2) <= 1 )
                {
                  v772 = v1880.m128i_i32[2];
                  if ( v1879.m128i_i32[2] > v1880.m128i_i32[2] )
                  {
                    v772 = v1879.m128i_i32[2];
                  }
                }
                if ( v1870 )
                {
                  off_18093B9C0(
                    (CToastCenterExperienceManager *)&v1879,
                    (struct CSingleViewShellExperience *)(unsigned int)(v772 - v1879.m128i_i32[2]));
                  v777 = (unsigned int)(v772 - v1880.m128i_i32[2]);
                }
                else
                {
                  off_18093B9C0((CToastCenterExperienceManager *)&v1879, (struct CSingleViewShellExperience *)v1595);
                  v777 = v1595;
                }
                ((void (__fastcall *)(__m128i *, __int64, _QWORD))off_18093B9C0)(
                  &v1880,
                  v777,
                  (unsigned int)(v1879.m128i_i32[3] + v1606));
                if ( (unsigned int)(v1508 - 2) <= 1 )
                {
                  *((_QWORD *)&v1891 + 1) = __PAIR64__(v1880.m128i_u32[3], v772);
                  v1878 = -5723992;
                }
                else if ( v1508 == 1 )
                {
                  v1878 = 0xFFFFFF;
                  memset_0(v1927, 0, 0x5CuLL);
                  v649 = 0;
                  v778 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B968[0])(0LL, 0LL, 1027LL);
                  if ( !v778 )
                  {
                    goto LABEL_913;
                  }
                  v780 = ((__int64 (__fastcall *)(__int64, _QWORD))off_18093B928)(11LL, v1478);
                  v1927[4] = 400;
                  v1927[0] = -v780;
                  v1928 = 5;
                  StringCchCopyW((char *)v1929, 32LL, v1565);
                  v781 = ((__int64 (__fastcall *)(_DWORD *))off_18093B890[0])(v1927);
                  if ( v781 )
                  {
                    v1877 = v781;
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
                  off_18093B9D0[0](0LL, v778);
                  if ( v649 < 0 )
                  {
                    goto LABEL_850;
                  }
                  v783 = v1874;
                  v1883 = v772;
                  v784 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_18093B8E8)(v1632, v1877);
                  v785 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, unsigned int *, int, _QWORD))off_18093B948)(
                           v1632,
                           v783,
                           0xFFFFFFFFLL,
                           &v1881,
                           1120,
                           0LL);
                  v649 = v785 == 0 ? 0x80004005 : 0;
                  if ( v784 )
                  {
                    off_18093B8E8(v1632, v784);
                  }
                  if ( !v785 )
                  {
                    goto LABEL_850;
                  }
                  v786 = v1883 + 24;
                  if ( (int)(v1883 + 24) < 90 )
                  {
                    v786 = 90;
                  }
                  v1883 = v786;
                  v1884 = 32;
                  v1881 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B928)(v1881, v1478, 96LL);
                  v1882 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B928)(v1882, v1478, 96LL);
                  v1883 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B928)(v1883, v1478, 96LL);
                  v1884 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B928)(v1884, v1478, 96LL);
                  if ( v1870 )
                  {
                    v787 = v1879.m128i_u32[0];
                    if ( v1879.m128i_i32[0] >= v1880.m128i_i32[0] )
                    {
                      v787 = v1880.m128i_u32[0];
                    }
                  }
                  else
                  {
                    v788 = v1879.m128i_i32[2];
                    if ( v1879.m128i_i32[2] <= v1880.m128i_i32[2] )
                    {
                      v788 = v1880.m128i_i32[2];
                    }
                    v787 = v1881 + v788 - v1883;
                  }
                  off_18093B9C0((CToastCenterExperienceManager *)&v1881, (struct CSingleViewShellExperience *)v787);
                }
                v789 = v1870;
                v790 = HIDWORD(v1891);
                v791 = DWORD2(v1891);
                switch ( v1508 )
                {
                  case 1:
                    *(_QWORD *)&v1891 = 0LL;
                    goto LABEL_943;
                  case 2:
                    v1903 = 0LL;
                    v1901 = 0LL;
                    v1902 = 0LL;
                    v795 = (CToastCenterExperienceManager *)off_18093B9B8[0](
                                                              0LL,
                                                              (struct CSingleViewShellExperience *)1);
                    LODWORD(v1901) = 40;
                    if ( !(unsigned int)off_18093B978(v795, (struct CSingleViewShellExperience *)&v1901) )
                    {
                      goto LABEL_943;
                    }
                    off_18093B9B0[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1902 + 4));
                    off_18093B9B0[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1902 + 12));
                    if ( v789 )
                    {
                      v793 = DWORD1(v1902) + 5 * HIDWORD(v1902) / 100;
                    }
                    else
                    {
                      v793 = 95 * (HIDWORD(v1902) - v791) / 100;
                    }
                    v794 = 95 * (v1903 - v790);
                    break;
                  case 3:
                    v1900 = 0LL;
                    v1898 = 0LL;
                    v1899 = 0LL;
                    v792 = (CToastCenterExperienceManager *)off_18093B9B8[0](
                                                              0LL,
                                                              (struct CSingleViewShellExperience *)1);
                    LODWORD(v1898) = 40;
                    if ( !(unsigned int)off_18093B978(v792, (struct CSingleViewShellExperience *)&v1898) )
                    {
                      goto LABEL_943;
                    }
                    off_18093B9B0[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1899 + 4));
                    off_18093B9B0[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1899 + 12));
                    v793 = 50 * (HIDWORD(v1899) - v791) / 100;
                    v794 = 50 * (v1900 - v790);
                    break;
                  default:
                    goto LABEL_943;
                }
                LODWORD(v1891) = v793;
                DWORD1(v1891) = v794 / 100;
LABEL_943:
                v649 = 0;
                goto LABEL_850;
              }
              if ( v1508 != 3 )
              {
                goto LABEL_893;
              }
            }
            v769 = DWORD2(v1836);
            v770 = HIDWORD(v1836);
            goto LABEL_893;
          }
          v1559 = 15;
        }
        v1432 = 11;
        goto LABEL_839;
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
    goto LABEL_750;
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
LABEL_851:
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
      v746 = off_18077CBA0;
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
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1792);
  if ( v649 < 0 )
  {
    goto LABEL_1146;
  }
  v760 = v1891;
  v1799 = v1891;
  v1845 = 0;
  memset_0(v1846, 0, 0x64uLL);
  v761 = 1;
  v762 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, __int64))off_18093B8C0[0])(lpMemb, 7LL);
  if ( v762 && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(v762, 104LL, &v1845) )
  {
    if ( v1847 != 32 || !v1848 || v1846[0] <= 0 || v1846[1] <= 0 )
    {
      v761 = 0;
    }
    if ( v761 )
    {
LABEL_952:
      ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_18093B9C0)(&v1879, v760, HIDWORD(v1799));
      ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_18093B9C0)(&v1880, v760, HIDWORD(v1799));
      v796 = v1508;
      if ( v1508 == 1 )
      {
        dwBytesc = ((__int64 (__fastcall *)(_QWORD))off_18093B898[0])(v1871 == 0 ? 0xB26720 : 0);
      }
      goto LABEL_955;
    }
  }
  else
  {
    v761 = 0;
  }
  if ( v1508 == 1 )
  {
    goto LABEL_952;
  }
  v796 = v1508;
LABEL_955:
  v1560 = off_18093B8F0(lpMemb, (struct CSingleViewShellExperience *)1);
  v797 = 2064;
  if ( v1870 )
  {
    v797 = 133138;
  }
  v1433 = v797;
  if ( !v761 )
  {
    if ( v1871 || (v860 = -64, v796 == 1) )
    {
      v860 = -1;
    }
    BYTE2(v1600) = v860;
    LOWORD(v1600) = 0;
    HIBYTE(v1600) = 1;
    v1458 = 0;
    v1609 = 0;
    v1480 = 0;
    v861 = 0;
    v1545 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(CToastCenterExperienceManager *))off_18093B880[0])(lpMemb);
    if ( !v1545 )
    {
      goto LABEL_965;
    }
    if ( v796 == 1 )
    {
      v862 = 0;
      v863 = v1880.m128i_i32[2] - v1880.m128i_i32[0];
      if ( v1880.m128i_i32[2] - v1880.m128i_i32[0] <= v1879.m128i_i32[2] - v1879.m128i_i32[0] )
      {
        v863 = v1879.m128i_i32[2] - v1879.m128i_i32[0];
      }
      v864 = v1880.m128i_i32[3] - v1879.m128i_i32[1];
      uAddendf = v863;
      v1624 = v1880.m128i_i32[3] - v1879.m128i_i32[1];
      if ( v1870 )
      {
        v1458 = v863 + v1879.m128i_i32[0] - v1879.m128i_i32[2];
        v862 = v1458;
        v1480 = v863 + v1880.m128i_i32[0] - v1880.m128i_i32[2];
        v861 = v1480;
      }
      v1687 = v1879.m128i_i32[3] - v1879.m128i_i32[1];
      v865 = v1879.m128i_i32[2] + v862 - v1879.m128i_i32[0];
      v866 = v1880.m128i_i32[2] + v861 - v1880.m128i_i32[0];
      v1655 = v1880.m128i_i32[1] - v1879.m128i_i32[1];
      v1664 = v1880.m128i_i32[3] - v1879.m128i_i32[1];
    }
    else
    {
      v863 = DWORD2(v1891);
      v864 = HIDWORD(v1891);
      uAddendf = DWORD2(v1891);
      v1687 = _mm_cvtsi128_si32(_mm_srli_si128(v1879, 12));
      v1609 = _mm_cvtsi128_si32(_mm_srli_si128(v1879, 4));
      v1664 = _mm_cvtsi128_si32(_mm_srli_si128(v1880, 12));
      v865 = _mm_cvtsi128_si32(_mm_srli_si128(v1879, 8));
      v1655 = _mm_cvtsi128_si32(_mm_srli_si128(v1880, 4));
      v1624 = HIDWORD(v1891);
      v1458 = _mm_cvtsi128_si32(v1879);
      v866 = _mm_cvtsi128_si32(_mm_srli_si128(v1880, 8));
      v1480 = _mm_cvtsi128_si32(v1880);
    }
    v1802 = 0LL;
    v1904[2] = -v864;
    memset(&v1904[4], 0, 28);
    v1904[0] = 40;
    v1904[1] = v863;
    v1904[3] = 2097153;
    v867 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_18093B888[0])(
             v1545,
             v1904,
             0LL,
             &v1802,
             0LL,
             0);
    Srce = (void *)v867;
    if ( !v867 )
    {
      GetLastError();
      v858 = v1545;
      goto LABEL_1062;
    }
    off_18093B8E8(v1545, v867);
    if ( v1508 == 1 && dwBytesc )
    {
      v1894 = 0LL;
      v1896 = v1624;
      v1895 = v863;
      off_18093B958[0](v1545, (int)&v1894);
    }
    v1612 = v1871;
    Sizem = v1875;
    v1570 = v1872;
    v1861 = 0;
    memset_0(v1862, 0, 0x64uLL);
    v1842 = 0;
    memset_0(v1843, 0, 0x64uLL);
    v1525 = 0LL;
    v1462 = 0;
    lpModuleNamed = 0;
    v1913 = 0LL;
    v1915 = 0LL;
    v1914 = 0LL;
    v1916 = 0;
    v1889 = 0LL;
    if ( !v1570 )
    {
      goto LABEL_1058;
    }
    v868 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_18093B8C0[0])(v1545, 7LL);
    if ( v868 )
    {
      if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(v868, 104LL, &v1861) )
      {
        v1525 = v1863;
        v1462 = v1862[0];
        lpModuleNamed = v1862[1];
      }
      v1635 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B880[0])(v1545);
      if ( v1635 )
      {
        v870 = v865 - v1458;
        DWORD2(v1913) = v1609 - v1687;
        v1803 = 0LL;
        v1915 = 0LL;
        v1916 = 0;
        v1914 = 0LL;
        LODWORD(v1913) = 40;
        DWORD1(v1913) = v870;
        HIDWORD(v1913) = 2097153;
        v871 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18093B888[0])(
                 v1635,
                 &v1913,
                 0LL,
                 &v1803,
                 0LL,
                 0);
        ullAddendf = v871;
        if ( v871 )
        {
          v874 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(v871, 104LL, &v1842);
          DWORD2(v1889) = v870;
          v875 = 0LL;
          if ( v874 )
          {
            v875 = v1844;
          }
          HIDWORD(v1889) = v1687 - v1609;
          v1678 = v875;
          off_18093B8E8(v1635, ullAddendf);
          off_18093B8F0(v1635, (struct CSingleViewShellExperience *)1);
          v876 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_18093B8E8)(v1635, Sizem);
          v877 = off_18093B958[0];
          Sizen = v876;
          v878 = ((__int64 (__fastcall *)(_QWORD))off_18093B8E0[0])(0LL);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v877)(v1635, &v1889, v878);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_18093B948)(
            v1635,
            v1570,
            0xFFFFFFFFLL,
            &v1889,
            v1433,
            0LL);
          if ( v1508 == 1 )
          {
            if ( v1612 )
            {
              v879 = ((__int64 (__fastcall *)(__int64))off_18093B988[0])(8LL);
            }
            else
            {
              v879 = 0xFFFFFF;
            }
          }
          else
          {
            v879 = -5723992;
          }
          v880 = 0;
          v881 = 0;
          v1613 = v879;
          v882 = -v1458;
          if ( v1458 >= 0 )
          {
            v880 = v1458;
            v882 = 0;
          }
          v883 = -v1609;
          if ( v1609 >= 0 )
          {
            v881 = v1609;
            v883 = 0;
          }
          v884 = DWORD2(v1889) - v882;
          if ( DWORD2(v1889) - v882 >= v1462 - v880 )
          {
            v884 = v1462 - v880;
          }
          v885 = HIDWORD(v1889) - v883;
          if ( HIDWORD(v1889) - v883 >= lpModuleNamed - v881 )
          {
            v885 = lpModuleNamed - v881;
          }
          v872 = 0;
          lpModuleNamee = v885;
          if ( v884 > 0 && v885 > 0 )
          {
            v1688 = 0;
            v886 = &v1678[4 * v882 + 4 * (__int64)(v883 * DWORD2(v1889))];
            v1571 = (ULONGLONG)v886;
            v887 = v1525 + 4 * (v880 + (__int64)(v1462 * v881));
            v1679 = 4LL * SDWORD2(v1889);
            *(_QWORD *)v1610 = 4LL * v1462;
            v1526 = v887;
            do
            {
              v888 = (unsigned __int8 *)(v886 + 2);
              v1463 = 0;
              v889 = v887 - (_QWORD)v886;
              v890 = 0;
              do
              {
                if ( (unsigned __int8)((*v888 + *(v888 - 2) + 2 * (unsigned int)*(v888 - 1)) >> 2) != 0xFF )
                {
                  v891 = (unsigned __int8)~((*v888 + *(v888 - 2) + 2 * (unsigned int)*(v888 - 1)) >> 2);
                  v888[v889] -= ~((*v888 + *(v888 - 2) + 2 * (unsigned int)*(v888 - 1)) >> 2) * (v1613 - v888[v889]);
                  v892 = v888[v889 - 1];
                  v893 = (unsigned __int64)(2155905153LL * v891 * (BYTE1(v1613) - v892)) >> 32;
                  v888[v889 - 1] = v892 + (v893 >> 7 < 0) + (v893 >> 7);
                  v894 = v888[v889 - 2];
                  v895 = (unsigned __int64)(2155905153LL * v891 * (BYTE2(v1613) - v894)) >> 32;
                  v890 = v1463;
                  v888[v889 - 2] = v894 + (v895 >> 7 < 0) + (v895 >> 7);
                  v888[v889 + 1] += v891 * (255 - v888[v889 + 1]) / 255;
                }
                ++v890;
                v888 += 4;
                v1463 = v890;
                v872 = 0;
              }
              while ( v890 < v884 );
              v886 = (char *)(v1679 + v1571);
              v887 = *(_QWORD *)v1610 + v1526;
              v1571 += v1679;
              v1526 += *(_QWORD *)v1610;
              ++v1688;
            }
            while ( v1688 < lpModuleNamee );
            v101 = v1683;
            v863 = uAddendf;
          }
          ((void (__fastcall *)(ULONGLONG))off_18093B8A8)(ullAddendf);
          if ( Sizen )
          {
            off_18093B8E8(v1635, Sizen);
          }
        }
        else
        {
          v872 = GetLastError();
          v873 = v872 < 0;
          if ( v872 > 0 )
          {
            v872 = (unsigned __int16)v872 | 0x80070000;
            v873 = v872 < 0;
          }
          if ( !v873 )
          {
            v872 = -2147467259;
          }
        }
        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B8A0[0])(v1635);
        if ( v872 < 0 )
        {
          goto LABEL_1058;
        }
        v896 = v1873;
        lpModuleNamef = v1871;
        v1864 = 0;
        Sizeo = v1876;
        v1572 = v1873;
        memset_0(v1865, 0, 0x64uLL);
        v1867 = 0;
        memset_0(v1868, 0, 0x64uLL);
        v1527 = 0LL;
        v804 = v896 == 0LL;
        v1464 = 0;
        v858 = v1545;
        v1614 = 0;
        v1917 = 0LL;
        v1919 = 0LL;
        v1918 = 0LL;
        v1920 = 0;
        v1890 = 0LL;
        if ( v804 )
        {
          goto LABEL_1059;
        }
        v897 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_18093B8C0[0])(v1545, 7LL);
        if ( !v897 )
        {
          GetLastError();
          goto LABEL_1059;
        }
        if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(v897, 104LL, &v1864) )
        {
          v1527 = v1866;
          v1464 = v1865[0];
          v1614 = v1865[1];
        }
        v1636 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B880[0])(v1545);
        if ( v1636 )
        {
          v898 = v866 - v1480;
          DWORD2(v1917) = v1655 - v1664;
          v1804[0] = 0LL;
          v1919 = 0LL;
          v1920 = 0;
          v1918 = 0LL;
          LODWORD(v1917) = 40;
          DWORD1(v1917) = v898;
          HIDWORD(v1917) = 2097153;
          v899 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, _QWORD *, _QWORD, _DWORD))off_18093B888[0])(
                   v1636,
                   &v1917,
                   0LL,
                   v1804,
                   0LL,
                   0);
          ullAddendg = v899;
          if ( !v899 )
          {
            v900 = GetLastError();
            v901 = v900 < 0;
            if ( v900 > 0 )
            {
              v900 = (unsigned __int16)v900 | 0x80070000;
              v901 = v900 < 0;
            }
            if ( !v901 )
            {
              v900 = -2147467259;
            }
            v902 = v1636;
            goto LABEL_1140;
          }
          v903 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(v899, 104LL, &v1867);
          DWORD2(v1890) = v898;
          v904 = 0LL;
          if ( v903 )
          {
            v904 = v1869;
          }
          HIDWORD(v1890) = v1664 - v1655;
          v1680 = v904;
          off_18093B8E8(v1636, ullAddendg);
          off_18093B8F0(v1636, (struct CSingleViewShellExperience *)1);
          v905 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_18093B8E8)(v1636, Sizeo);
          v906 = off_18093B958[0];
          Sizep = v905;
          v907 = ((__int64 (__fastcall *)(_QWORD))off_18093B8E0[0])(0LL);
          v902 = v1636;
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v906)(v1636, &v1890, v907);
          v900 = 0;
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_18093B948)(
            v1636,
            v1572,
            0xFFFFFFFFLL,
            &v1890,
            v1433,
            0LL);
          if ( v1508 == 1 )
          {
            if ( !lpModuleNamef )
            {
              lpModuleNameg = 0xFFFFFF;
LABEL_1121:
              v909 = 0;
              v910 = -v1480;
              v911 = 0;
              if ( v1480 >= 0 )
              {
                v909 = v1480;
                v910 = 0;
              }
              v912 = -v1655;
              if ( v1655 >= 0 )
              {
                v911 = v1655;
                v912 = 0;
              }
              v913 = DWORD2(v1890) - v910;
              if ( DWORD2(v1890) - v910 >= v1464 - v909 )
              {
                v913 = v1464 - v909;
              }
              v1665 = v913;
              v914 = HIDWORD(v1890) - v912;
              if ( HIDWORD(v1890) - v912 >= v1614 - v911 )
              {
                v914 = v1614 - v911;
              }
              if ( v913 > 0 && v914 > 0 )
              {
                v915 = v1464;
                v1465 = 0;
                v916 = &v1680[4 * v910 + 4 * (__int64)(v912 * DWORD2(v1890))];
                v1573 = (ULONGLONG)v916;
                v917 = v1527 + 4 * (v909 + (__int64)(v911 * (int)v915));
                v1681 = 4LL * SDWORD2(v1890);
                v1656 = 4 * v915;
                v1528 = v917;
                do
                {
                  v918 = (unsigned __int8 *)(v916 + 2);
                  v1615 = 0;
                  v919 = v917 - (_QWORD)v916;
                  v920 = 0;
                  do
                  {
                    if ( (unsigned __int8)((*v918 + *(v918 - 2) + 2 * (unsigned int)*(v918 - 1)) >> 2) != 0xFF )
                    {
                      v921 = (unsigned __int8)~((*v918 + *(v918 - 2) + 2 * (unsigned int)*(v918 - 1)) >> 2);
                      v918[v919] -= ~((*v918 + *(v918 - 2) + 2 * (unsigned int)*(v918 - 1)) >> 2) * (v1628 - v918[v919]);
                      v922 = v918[v919 - 1];
                      v923 = (unsigned __int64)(2155905153LL * v921 * (BYTE1(lpModuleNameg) - v922)) >> 32;
                      v918[v919 - 1] = v922 + (v923 >> 7 < 0) + (v923 >> 7);
                      v924 = v918[v919 - 2];
                      v925 = (unsigned __int64)(2155905153LL * v921 * (BYTE2(lpModuleNameg) - v924)) >> 32;
                      v918[v919 - 2] = v924 + (v925 >> 7 < 0) + (v925 >> 7);
                      v926 = v918[v919 + 1];
                      v927 = v921 * (255 - v926);
                      v920 = v1615;
                      v918[v919 + 1] = v926 + v927 / 255;
                    }
                    ++v920;
                    v918 += 4;
                    v1615 = v920;
                    v900 = 0;
                  }
                  while ( v920 < v1665 );
                  v916 = (char *)(v1681 + v1573);
                  v917 = v1656 + v1528;
                  v1573 += v1681;
                  v1528 += v1656;
                  ++v1465;
                }
                while ( v1465 < v914 );
                v101 = v1683;
                v863 = uAddendf;
                v902 = v1636;
              }
              ((void (__fastcall *)(ULONGLONG))off_18093B8A8)(ullAddendg);
              if ( Sizep )
              {
                off_18093B8E8(v902, Sizep);
              }
LABEL_1140:
              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B8A0[0])(v902);
              v83 = v900 < 0;
              v858 = v1545;
              if ( !v83 )
              {
                v859 = lpMemb;
                if ( v1508 == 1 )
                {
                  ((void (__fastcall *)(CToastCenterExperienceManager *, _QWORD, _QWORD, _QWORD, __int32, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, int))WARBIRD::g_FuncAddress)(
                    lpMemb,
                    v1879.m128i_u32[0],
                    v1879.m128i_u32[1],
                    v863,
                    v1624,
                    v1545,
                    0,
                    0,
                    13369376);
                }
                else
                {
                  ((void (__fastcall *)(CToastCenterExperienceManager *, _QWORD, _QWORD, _QWORD, __int32, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, unsigned __int32, __int32, int))off_18093B8B0[0])(
                    lpMemb,
                    (unsigned int)v1891,
                    DWORD1(v1891),
                    v863,
                    v1624,
                    v1545,
                    0,
                    0,
                    v863,
                    v1624,
                    v1600);
                }
                goto LABEL_1144;
              }
              goto LABEL_1059;
            }
            v908 = ((__int64 (__fastcall *)(__int64))off_18093B988[0])(8LL);
          }
          else
          {
            v908 = -5723992;
          }
          lpModuleNameg = v908;
          v1628 = v908;
          goto LABEL_1121;
        }
      }
    }
    GetLastError();
LABEL_1058:
    v858 = v1545;
LABEL_1059:
    v869 = Srce;
    goto LABEL_1060;
  }
  v798 = v1872;
  v1596 = v1871;
  Sizei = v1875;
  v1566 = v1872;
  v1849 = 0;
  memset_0(v1850, 0, 0x64uLL);
  v1852 = 0;
  memset_0(v1853, 0, 0x64uLL);
  v1522 = 0LL;
  v1455 = 0;
  v1607 = 0;
  v1907 = 0LL;
  v1908 = 0;
  v1905 = 0LL;
  v1906 = 0LL;
  v1892 = 0LL;
  if ( !v798 )
  {
    goto LABEL_1063;
  }
  v799 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, __int64))off_18093B8C0[0])(lpMemb, 7LL);
  if ( !v799 )
  {
    goto LABEL_960;
  }
  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(v799, 104LL, &v1849) )
  {
    v1522 = v1851;
    v1455 = v1850[0];
    v1607 = v1850[1];
  }
  v800 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *))off_18093B880[0])(lpMemb);
  v1633 = (LPCWSTR)v800;
  v801 = (WARBIRD_DELAY_LOAD *)v800;
  if ( !v800 )
  {
LABEL_965:
    GetLastError();
    goto LABEL_1063;
  }
  DWORD1(v1905) = v1879.m128i_i32[2] - v1879.m128i_i32[0];
  DWORD2(v1905) = v1879.m128i_i32[1] - v1879.m128i_i32[3];
  v1800 = 0LL;
  v1906 = 0LL;
  v1907 = 0LL;
  v1908 = 0;
  LODWORD(v1905) = 40;
  HIDWORD(v1905) = 2097153;
  ullAddendc = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18093B888[0])(
                 v800,
                 &v1905,
                 0LL,
                 &v1800,
                 0LL,
                 0);
  if ( ullAddendc )
  {
    v804 = ((unsigned int (__fastcall *)(ULONGLONG, __int64, int *))off_18093B8D8[0])(ullAddendc, 104LL, &v1852) == 0;
    v805 = 0LL;
    if ( !v804 )
    {
      v805 = v1854;
    }
    DWORD2(v1892) = v1879.m128i_i32[2] - v1879.m128i_i32[0];
    HIDWORD(v1892) = v1879.m128i_i32[3] - v1879.m128i_i32[1];
    v1675 = v805;
    off_18093B8E8(v801, ullAddendc);
    off_18093B8F0(v801, (struct CSingleViewShellExperience *)1);
    v806 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_18093B8E8)(v801, Sizei);
    v807 = off_18093B958[0];
    Sizej = v806;
    v808 = ((__int64 (__fastcall *)(_QWORD))off_18093B8E0[0])(0LL);
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v807)(v801, &v1892, v808);
    v803 = 0;
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_18093B948)(
      v801,
      v1566,
      0xFFFFFFFFLL,
      &v1892,
      v1433,
      0LL);
    if ( v1508 == 1 )
    {
      if ( v1596 )
      {
        v1597 = ((__int64 (__fastcall *)(__int64))off_18093B988[0])(8LL);
      }
      else
      {
        v1597 = 0xFFFFFF;
      }
    }
    else
    {
      v1597 = -5723992;
    }
    v809 = 0;
    v810 = -v1879.m128i_i32[0];
    v811 = 0;
    if ( v1879.m128i_i32[0] >= 0 )
    {
      v809 = v1879.m128i_i32[0];
      v810 = 0;
    }
    v812 = -v1879.m128i_i32[1];
    if ( v1879.m128i_i32[1] >= 0 )
    {
      v811 = v1879.m128i_i32[1];
      v812 = 0;
    }
    v813 = DWORD2(v1892) - v810;
    if ( DWORD2(v1892) - v810 >= v1455 - v809 )
    {
      v813 = v1455 - v809;
    }
    v814 = HIDWORD(v1892) - v812;
    if ( HIDWORD(v1892) - v812 >= v1607 - v811 )
    {
      v814 = v1607 - v811;
    }
    if ( v813 > 0 && v814 > 0 )
    {
      v815 = v1455;
      v816 = v813;
      v817 = &v1675[4 * v810 + 4 * (__int64)(DWORD2(v1892) * v812)];
      v818 = v1455 * v811;
      v819 = 0;
      v1567 = (ULONGLONG)v817;
      v1456 = 0;
      v820 = (char *)(v1522 + 4 * (v809 + v818));
      v1676 = 4LL * SDWORD2(v1892);
      lpModuleNameb = (LPCWSTR)(4 * v815);
      v1523 = (size_t)v820;
      do
      {
        v821 = (unsigned __int8 *)(v817 + 2);
        v1479 = 0;
        v822 = v820 - v817;
        do
        {
          if ( (unsigned __int8)((*v821 + *(v821 - 2) + 2 * (unsigned int)*(v821 - 1)) >> 2) != 0xFF )
          {
            v823 = (unsigned __int8)~((*v821 + *(v821 - 2) + 2 * (unsigned int)*(v821 - 1)) >> 2);
            v821[v822] -= ~((*v821 + *(v821 - 2) + 2 * (unsigned int)*(v821 - 1)) >> 2) * (v1597 - v821[v822]);
            v824 = v821[v822 - 1];
            v825 = (unsigned __int64)(2155905153LL * v823 * (BYTE1(v1597) - v824)) >> 32;
            v821[v822 - 1] = v824 + (v825 >> 7 < 0) + (v825 >> 7);
            v826 = v821[v822 - 2];
            v827 = (unsigned __int64)(2155905153LL * v823 * (BYTE2(v1597) - v826)) >> 32;
            v821[v822 - 2] = v826 + (v827 >> 7 < 0) + (v827 >> 7);
            v828 = v821[v822 + 1];
            v829 = v823 * (255 - v828);
            v819 = v1479;
            v821[v822 + 1] = v828
                           + ((((unsigned __int64)(2155905153LL * v829) >> 32) & 0x80000000) != 0LL)
                           + ((int)((unsigned __int64)(2155905153LL * v829) >> 32) >> 7);
          }
          ++v819;
          v821 += 4;
          v1479 = v819;
          v803 = 0;
        }
        while ( v819 < v816 );
        v819 = 0;
        v817 = (char *)(v1676 + v1567);
        v820 = (char *)lpModuleNameb + v1523;
        v1567 += v1676;
        v1523 += (size_t)lpModuleNameb;
        ++v1456;
      }
      while ( v1456 < v814 );
      v101 = v1683;
      v801 = (WARBIRD_DELAY_LOAD *)v1633;
    }
    ((void (__fastcall *)(ULONGLONG))off_18093B8A8)(ullAddendc);
    if ( Sizej )
    {
      off_18093B8E8(v801, Sizej);
    }
  }
  else
  {
    v802 = GetLastError();
    v803 = v802;
    if ( v802 > 0 )
    {
      v803 = (unsigned __int16)v802 | 0x80070000;
    }
    if ( v803 >= 0 )
    {
      v803 = -2147467259;
    }
  }
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B8A0[0])(v801);
  if ( v803 >= 0 )
  {
    v830 = v1873;
    v1598 = v1871;
    Sizek = v1876;
    v1855 = 0;
    memset_0(v1856, 0, 0x64uLL);
    v1858 = 0;
    memset_0(v1859, 0, 0x64uLL);
    v1568 = 0LL;
    v1457 = 0;
    v1608 = 0;
    v1911 = 0LL;
    v1912 = 0;
    v1909 = 0LL;
    v1910 = 0LL;
    v1893 = 0LL;
    if ( v830 )
    {
      v831 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, __int64))off_18093B8C0[0])(lpMemb, 7LL);
      if ( !v831 )
      {
        goto LABEL_960;
      }
      if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(v831, 104LL, &v1855) )
      {
        v1568 = v1857;
        v1457 = v1856[0];
        v1608 = v1856[1];
      }
      v1524 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(CToastCenterExperienceManager *))off_18093B880[0])(lpMemb);
      v832 = v1524;
      if ( !v1524 )
      {
LABEL_960:
        GetLastError();
        goto LABEL_1063;
      }
      DWORD1(v1909) = v1880.m128i_i32[2] - v1880.m128i_i32[0];
      DWORD2(v1909) = v1880.m128i_i32[1] - v1880.m128i_i32[3];
      v1801 = 0LL;
      v1911 = 0LL;
      v1912 = 0;
      v1910 = 0LL;
      LODWORD(v1909) = 40;
      HIDWORD(v1909) = 2097153;
      v1634 = (LPCWSTR)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18093B888[0])(
                         v1524,
                         &v1909,
                         0LL,
                         &v1801,
                         0LL,
                         0);
      if ( !v1634 )
      {
        v833 = GetLastError();
        v834 = v833;
        if ( v833 > 0 )
        {
          v834 = (unsigned __int16)v833 | 0x80070000;
        }
        if ( v834 >= 0 )
        {
          v834 = -2147467259;
        }
        goto LABEL_1037;
      }
      v804 = ((unsigned int (__fastcall *)(LPCWSTR, __int64, int *))off_18093B8D8[0])(v1634, 104LL, &v1858) == 0;
      v835 = 0LL;
      if ( !v804 )
      {
        v835 = v1860;
      }
      DWORD2(v1893) = v1880.m128i_i32[2] - v1880.m128i_i32[0];
      HIDWORD(v1893) = v1880.m128i_i32[3] - v1880.m128i_i32[1];
      ullAddendd = v835;
      off_18093B8E8(v1524, (int)v1634);
      off_18093B8F0(v1524, (struct CSingleViewShellExperience *)1);
      v836 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_18093B8E8)(v1524, Sizek);
      v837 = off_18093B958[0];
      Sizel = v836;
      v838 = ((__int64 (__fastcall *)(_QWORD))off_18093B8E0[0])(0LL);
      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v837)(v1524, &v1893, v838);
      v834 = 0;
      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_18093B948)(
        v1524,
        v830,
        0xFFFFFFFFLL,
        &v1893,
        v1433,
        0LL);
      if ( v1508 == 1 )
      {
        if ( v1598 )
        {
          v839 = ((__int64 (__fastcall *)(__int64))off_18093B988[0])(8LL);
          goto LABEL_1017;
        }
        v1509 = 0xFFFFFF;
      }
      else
      {
        v839 = -5723992;
LABEL_1017:
        v1509 = v839;
        v1628 = v839;
      }
      v840 = 0;
      v841 = -v1880.m128i_i32[0];
      v842 = 0;
      if ( v1880.m128i_i32[0] >= 0 )
      {
        v840 = v1880.m128i_i32[0];
        v841 = 0;
      }
      v843 = -v1880.m128i_i32[1];
      if ( v1880.m128i_i32[1] >= 0 )
      {
        v843 = 0;
        v842 = v1880.m128i_i32[1];
      }
      v844 = DWORD2(v1893) - v841;
      if ( DWORD2(v1893) - v841 >= v1457 - v840 )
      {
        v844 = v1457 - v840;
      }
      v845 = HIDWORD(v1893) - v843;
      if ( HIDWORD(v1893) - v843 >= v1608 - v842 )
      {
        v845 = v1608 - v842;
      }
      if ( v844 > 0 && v845 > 0 )
      {
        v1434 = 0;
        v846 = ullAddendd + 4 * (v841 + (__int64)(DWORD2(v1893) * v843));
        ullAddende = v846;
        v847 = (char *)(v1568 + 4 * (v840 + (__int64)(v1457 * v842)));
        v1677 = 4LL * SDWORD2(v1893);
        lpModuleNamec = (LPCWSTR)(4LL * v1457);
        v1569 = (ULONGLONG)v847;
        do
        {
          v848 = (unsigned __int8 *)(v846 + 2);
          v1599 = 0;
          v849 = &v847[-v846];
          v850 = 0;
          do
          {
            if ( (unsigned __int8)((*v848 + *(v848 - 2) + 2 * (unsigned int)*(v848 - 1)) >> 2) != 0xFF )
            {
              v851 = (unsigned __int8)~((*v848 + *(v848 - 2) + 2 * (unsigned int)*(v848 - 1)) >> 2);
              v848[(_QWORD)v849] -= ~((*v848 + *(v848 - 2) + 2 * (unsigned int)*(v848 - 1)) >> 2)
                                  * (v1628 - v848[(_QWORD)v849]);
              v852 = v848[(_QWORD)v849 - 1];
              v853 = (unsigned __int64)(2155905153LL * v851 * (BYTE1(v1509) - v852)) >> 32;
              v848[(_QWORD)v849 - 1] = v852 + (v853 >> 7 < 0) + (v853 >> 7);
              v854 = v848[(_QWORD)v849 - 2];
              v855 = (unsigned __int64)(2155905153LL * v851 * (BYTE2(v1509) - v854)) >> 32;
              v848[(_QWORD)v849 - 2] = v854 + (v855 >> 7 < 0) + (v855 >> 7);
              v856 = v848[(_QWORD)v849 + 1];
              v857 = v851 * (255 - v856);
              v850 = v1599;
              v848[(_QWORD)v849 + 1] = v856 + v857 / 255;
            }
            ++v850;
            v848 += 4;
            v1599 = v850;
            v834 = 0;
          }
          while ( v850 < v844 );
          v846 = v1677 + ullAddende;
          v847 = (char *)lpModuleNamec + v1569;
          ullAddende += v1677;
          v1569 += (ULONGLONG)lpModuleNamec;
          ++v1434;
        }
        while ( v1434 < v845 );
        v101 = v1683;
        v832 = v1524;
      }
      ((void (__fastcall *)(LPCWSTR))off_18093B8A8)(v1634);
      if ( Sizel )
      {
        off_18093B8E8(v832, Sizel);
      }
LABEL_1037:
      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B8A0[0])(v832);
      if ( v834 < 0 )
      {
        goto LABEL_1063;
      }
      v858 = 0LL;
      v859 = lpMemb;
LABEL_1144:
      off_18093B8F0(v859, (struct CSingleViewShellExperience *)v1560);
      v869 = Srce;
      if ( !Srce )
      {
LABEL_1061:
        if ( !v858 )
        {
          goto LABEL_1063;
        }
LABEL_1062:
        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B8A0[0])(v858);
        goto LABEL_1063;
      }
LABEL_1060:
      ((void (__fastcall *)(void *))off_18093B8A8)(v869);
      goto LABEL_1061;
    }
  }
LABEL_1063:
  if ( dwBytesc )
  {
    ((void (__fastcall *)(SIZE_T))off_18093B8A8)(dwBytesc);
  }
LABEL_1146:
  if ( v1872 )
  {
    v928 = -1LL;
    do
    {
      ++v928;
    }
    while ( *((_WORD *)v1872 + v928) );
    memset(v1872, 0, 2 * v928 + 2);
    MemoryFree(v1872);
    v1872 = 0LL;
  }
  if ( v1873 )
  {
    v929 = -1LL;
    do
    {
      ++v929;
    }
    while ( *((_WORD *)v1873 + v929) );
    memset(v1873, 0, 2 * v929 + 2);
    MemoryFree(v1873);
    v1873 = 0LL;
  }
  if ( v1874 )
  {
    v930 = -1LL;
    do
    {
      ++v930;
    }
    while ( *((_WORD *)v1874 + v930) );
    memset(v1874, 0, 2 * v930 + 2);
    MemoryFree(v1874);
    v1874 = 0LL;
  }
  if ( v1875 )
  {
    ((void (*)(void))off_18093B8A8)();
    v1875 = 0LL;
  }
  if ( v1876 )
  {
    ((void (*)(void))off_18093B8A8)();
    v1876 = 0LL;
  }
  if ( v1877 )
  {
    ((void (*)(void))off_18093B8A8)();
    v1877 = 0LL;
  }
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v931 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v931 == 1 )
    {
      v932 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      v933 = 4LL;
      do
      {
        if ( *v932 )
        {
          FreeLibrary(*v932);
        }
        v932 += 3;
        --v933;
      }
      while ( v933 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v934 = 2LL;
      v935 = &WARBIRD::g_FuncAddress;
      v936 = off_18077CBA0;
      do
      {
        v937 = *((_OWORD *)v936 + 1);
        *(_OWORD *)v935 = *(_OWORD *)v936;
        v938 = *((_OWORD *)v936 + 2);
        *((_OWORD *)v935 + 1) = v937;
        v939 = *((_OWORD *)v936 + 3);
        *((_OWORD *)v935 + 2) = v938;
        v940 = *((_OWORD *)v936 + 4);
        *((_OWORD *)v935 + 3) = v939;
        v941 = *((_OWORD *)v936 + 5);
        *((_OWORD *)v935 + 4) = v940;
        v942 = *((_OWORD *)v936 + 6);
        *((_OWORD *)v935 + 5) = v941;
        v943 = *((_OWORD *)v936 + 7);
        v936 += 16;
        *((_OWORD *)v935 + 6) = v942;
        v935 += 16;
        *((_OWORD *)v935 - 1) = v943;
        --v934;
      }
      while ( v934 );
      v944 = *((_OWORD *)v936 + 1);
      *(_OWORD *)v935 = *(_OWORD *)v936;
      v945 = *((_OWORD *)v936 + 2);
      *((_OWORD *)v935 + 1) = v944;
      v946 = *((_OWORD *)v936 + 3);
      *((_OWORD *)v935 + 2) = v945;
      v947 = *((_OWORD *)v936 + 4);
      *((_OWORD *)v935 + 3) = v946;
      v948 = *((_OWORD *)v936 + 5);
      *((_OWORD *)v935 + 4) = v947;
      v949 = *((_OWORD *)v936 + 6);
      *((_OWORD *)v935 + 5) = v948;
      *((_OWORD *)v935 + 6) = v949;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  lpModuleNameh = g_WarbirdNotificationInformation;
  v1546 = ((__int64 (*)(void))off_18093B908[0])() - g_WarbirdPaintInitTime;
  v1939 = 0LL;
  v1935 = 0;
  v1936 = 0LL;
  v1937 = 0LL;
  v1938 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v950 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_1218:
    v996 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    g_WarbirdSecureFunctionsRefCount = v950 + 1;
  }
  else
  {
    v1466 = 0;
    v1666 = 0;
    v951 = (char *)MemoryAlloc(0x338uLL);
    Srcf = (WCHAR *)v951;
    if ( v951 )
    {
      v952 = 0;
      v953 = v951 + 7;
      v954 = -1;
      v955 = (unsigned __int8 *)&unk_1807E8972;
      v956 = 0;
      v957 = 103LL;
      v958 = 0;
      do
      {
        v959 = *(v955 - 1) | (*(v955 - 2) << 8);
        v960 = v955[2] << 8;
        v961 = *v955;
        v955 += 8;
        v962 = *(v955 - 7) | ((v961 | (v959 << 8)) << 8);
        v963 = v962 ^ v958;
        v964 = *(v955 - 3) | ((*(v955 - 4) | ((*(v955 - 5) | v960) << 8)) << 8);
        v965 = v963 ^ v956 ^ v964 ^ 0xAC987321;
        v966 = (__ROR4__(v965, 22) + 4991 * __ROR4__(v965 + 1419157410, 27)) ^ v963;
        v967 = (43881 * __ROR4__(v966 + 133239679, 9) - __ROR4__(v966, 30)) ^ v965;
        v968 = (24670 * v967 - (v967 >> 13) - 123127970) ^ v966;
        v969 = (2033 * __ROR4__(v968 ^ 0xAB69, 26) - __ROR4__(v968, 30)) ^ v967;
        v970 = (133239679 - (v969 ^ 0xAB69605E)) ^ v968;
        v971 = (43881 * (v970 ^ 0x137F)) ^ __ROR4__(v970, 6) ^ v969;
        v972 = (__ROR4__(v971, 30) + 24670 * __ROR4__(v971 + 133239679, 15)) ^ v970;
        v973 = (2033 * __ROR4__(v972 + 1419157410, 14) - __ROR4__(v972, 24)) ^ v971;
        v974 = __ROR4__(v973, 10) ^ (4991 * __ROR4__(v973 ^ 0xAB69605E, 12)) ^ v972;
        v975 = v973 ^ (v974 >> 10) ^ (43881 * (v974 ^ 0x7F1));
        v976 = (2033 * (__ROR4__(~v975, 5) + 24670)) ^ v974;
        v977 = v975 ^ (v976 - 2033) ^ 0xAB69605E;
        v978 = ((v977 >> 2) + 4991 * __ROR4__(v975 ^ (v976 - 2033) ^ 0xAB6967AF, 30)) ^ v976;
        v979 = (__ROR4__(v978, 25) + 43881 * __ROR4__(v978 - 133239679, 6)) ^ v977;
        v980 = (24670 * (v979 ^ 0x137F) + __ROR4__(v979, 9)) ^ v978;
        v981 = (__ROR4__(v980, 25) + 2033 * __ROR4__(v980 ^ 0xAB69, 27)) ^ v979;
        v982 = v981 ^ v980 ^ 0xAC987321;
        v983 = (4991 * __ROR4__(v982, 3) - 219010071) ^ v981;
        v984 = (24670 * __ROR4__(v983 - 133239679, 1) - __ROR4__(v983, 6)) ^ v982;
        v985 = (__ROR4__(v984, 18) + 2033 * __ROR4__(v984 - 1419157410, 29)) ^ v983;
        v986 = (4991 * __ROR4__(v985 - 1419157410, 17) - __ROR4__(v985, 14)) ^ v984;
        v987 = (v986 >> 3) ^ (43881 * (v986 ^ 0x605E)) ^ v985;
        v988 = 24670 * __ROR4__(v987 ^ 0x7F1137F, 28);
        v989 = __ROR4__(v987, 30);
        v956 = v954 ^ v987;
        v954 = v964;
        v958 = v952 ^ v986 ^ v989 ^ v988;
        *(v953 - 4) = v958;
        *v953 = v956;
        v953 += 8;
        v952 = v962;
        *(v953 - 13) = BYTE1(v958);
        *(v953 - 9) = BYTE1(v956);
        *(v953 - 14) = (unsigned __int16)(v958 >> 8) >> 8;
        *(v953 - 10) = (unsigned __int16)(v956 >> 8) >> 8;
        *(v953 - 15) = __ROR4__((((v958 >> 8) | (v958 << 24)) >> 8) | (((v958 >> 8) | (v958 << 24)) << 24), 8);
        *(v953 - 11) = __ROR4__((((v956 >> 8) | (v956 << 24)) >> 8) | (((v956 >> 8) | (v956 << 24)) << 24), 8);
        --v957;
      }
      while ( v957 );
      v101 = v1683;
      v990 = Srcf;
      v991 = 0LL;
      v992 = 0;
      v993 = 0;
      do
      {
        v993 ^= *((_BYTE *)Srcf + v991++);
      }
      while ( v991 < 0x338 );
      if ( v993 != 64LL )
      {
        MemoryFree(Srcf);
        goto LABEL_1184;
      }
      *((_BYTE *)Srcf + 823) = 0;
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      while ( *(_BYTE *)v990 )
      {
        v1013 = v990;
        v1014 = -1LL;
        do
        {
          ++v1014;
        }
        while ( v990[v1014] );
        v1015 = &v990[v1014];
        v1016 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1666;
        if ( !GetModuleHandleExW(0, v1013, (HMODULE *)v1016) )
        {
          v992 = -1073741702;
          break;
        }
        v992 = 0;
        if ( **(_WORD **)v1016 == 23117
          && (v1017 = *(int *)(*(_QWORD *)v1016 + 60LL), (unsigned int)v1017 < 0x10000000)
          && (v1018 = *(_QWORD *)v1016 + v1017, v1018 >= *(_QWORD *)v1016)
          && *(_DWORD *)v1018 == 17744 )
        {
          if ( ((*(_WORD *)(v1018 + 24) - 267) & 0xFEFF) != 0 )
          {
            v992 = -1073741811;
          }
          else
          {
            *(_QWORD *)(v1016 + 12) = *(_QWORD *)(v1018 + 136);
            *((_DWORD *)v1016 + 2) = *(_DWORD *)(v1018 + 80);
          }
        }
        else
        {
          v992 = -1073741701;
        }
        v1019 = *(_DWORD *)(v1015 + 1);
        v1020 = 0;
        v1616 = v1019;
        v990 = v1015 + 3;
        while ( 1 )
        {
          v1657 = v1020;
          if ( v1020 >= v1019 )
          {
            break;
          }
          v1021 = (const CHAR *)v990;
          v1022 = -1LL;
          do
          {
            ++v1022;
          }
          while ( *((_BYTE *)v990 + v1022) );
          v990 = (const WCHAR *)((char *)v990 + v1022 + 1);
          if ( v992 >= 0 )
          {
            v1023 = (void **)GetProcAddress(*(HMODULE *)v1016, v1021);
            if ( !v1023 )
            {
              goto LABEL_1214;
            }
            (&WARBIRD::g_FuncAddress)[v1466] = v1023;
            v1019 = v1616;
          }
          ++v1466;
          v1020 = v1657 + 1;
        }
        ++v1666;
      }
LABEL_1214:
      if ( Srcf )
      {
        v1024 = GetProcessHeap();
        HeapFree(v1024, 0, Srcf);
      }
      if ( v992 >= 0 )
      {
        v950 = g_WarbirdSecureFunctionsRefCount;
        goto LABEL_1218;
      }
    }
LABEL_1184:
    v994 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    v995 = 4LL;
    do
    {
      if ( *v994 )
      {
        FreeLibrary(*v994);
      }
      v994 += 3;
      --v995;
    }
    while ( v995 );
    v996 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    v997 = 2LL;
    v998 = &WARBIRD::g_FuncAddress;
    v999 = off_18077CBA0;
    do
    {
      v1000 = *((_OWORD *)v999 + 1);
      *(_OWORD *)v998 = *(_OWORD *)v999;
      v1001 = *((_OWORD *)v999 + 2);
      *((_OWORD *)v998 + 1) = v1000;
      v1002 = *((_OWORD *)v999 + 3);
      *((_OWORD *)v998 + 2) = v1001;
      v1003 = *((_OWORD *)v999 + 4);
      *((_OWORD *)v998 + 3) = v1002;
      v1004 = *((_OWORD *)v999 + 5);
      *((_OWORD *)v998 + 4) = v1003;
      v1005 = *((_OWORD *)v999 + 6);
      *((_OWORD *)v998 + 5) = v1004;
      v1006 = *((_OWORD *)v999 + 7);
      v999 += 16;
      *((_OWORD *)v998 + 6) = v1005;
      v998 += 16;
      *((_OWORD *)v998 - 1) = v1006;
      --v997;
    }
    while ( v997 );
    v1007 = *((_OWORD *)v999 + 1);
    *(_OWORD *)v998 = *(_OWORD *)v999;
    v1008 = *((_OWORD *)v999 + 2);
    *((_OWORD *)v998 + 1) = v1007;
    v1009 = *((_OWORD *)v999 + 3);
    *((_OWORD *)v998 + 2) = v1008;
    v1010 = *((_OWORD *)v999 + 4);
    *((_OWORD *)v998 + 3) = v1009;
    v1011 = *((_OWORD *)v999 + 5);
    *((_OWORD *)v998 + 4) = v1010;
    v1012 = *((_OWORD *)v999 + 6);
    *((_OWORD *)v998 + 5) = v1011;
    *((_OWORD *)v998 + 6) = v1012;
  }
  v1025 = 4LL;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  LODWORD(v1939) = lpModuleNameh;
  LODWORD(v1936) = v1546;
  v1935 = 1;
  LODWORD(v1937) = -1721306479;
  DWORD2(v1936) = 1;
  LODWORD(v1938) = 1;
  DWORD2(v1937) = 1;
  DWORD2(v1938) = 1;
  ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_18093B940)(0LL, 8225LL, 4LL, &v1935);
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v1026 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v1026 == 1 )
    {
      do
      {
        if ( *v996 )
        {
          FreeLibrary(*v996);
        }
        v996 += 3;
        --v1025;
      }
      while ( v1025 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v1027 = 2LL;
      v1028 = &WARBIRD::g_FuncAddress;
      v1029 = off_18077CBA0;
      do
      {
        v1030 = *((_OWORD *)v1029 + 1);
        *(_OWORD *)v1028 = *(_OWORD *)v1029;
        v1031 = *((_OWORD *)v1029 + 2);
        *((_OWORD *)v1028 + 1) = v1030;
        v1032 = *((_OWORD *)v1029 + 3);
        *((_OWORD *)v1028 + 2) = v1031;
        v1033 = *((_OWORD *)v1029 + 4);
        *((_OWORD *)v1028 + 3) = v1032;
        v1034 = *((_OWORD *)v1029 + 5);
        *((_OWORD *)v1028 + 4) = v1033;
        v1035 = *((_OWORD *)v1029 + 6);
        *((_OWORD *)v1028 + 5) = v1034;
        v1036 = *((_OWORD *)v1029 + 7);
        v1029 += 16;
        *((_OWORD *)v1028 + 6) = v1035;
        v1028 += 16;
        *((_OWORD *)v1028 - 1) = v1036;
        --v1027;
      }
      while ( v1027 );
      v1037 = *((_OWORD *)v1029 + 1);
      *(_OWORD *)v1028 = *(_OWORD *)v1029;
      v1038 = *((_OWORD *)v1029 + 2);
      *((_OWORD *)v1028 + 1) = v1037;
      v1039 = *((_OWORD *)v1029 + 3);
      *((_OWORD *)v1028 + 2) = v1038;
      v1040 = *((_OWORD *)v1029 + 4);
      *((_OWORD *)v1028 + 3) = v1039;
      v1041 = *((_OWORD *)v1029 + 5);
      *((_OWORD *)v1028 + 4) = v1040;
      v1042 = *((_OWORD *)v1029 + 6);
      *((_OWORD *)v1028 + 5) = v1041;
      *((_OWORD *)v1028 + 6) = v1042;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  off_18093B9D0[0](0LL, (int)lpMemb);
  v1674 = (void *)v1693;
LABEL_1230:
  SH<void *,SH_HANDLE>::Reset(&v1791);
  *(_OWORD *)v1827 = 0LL;
  v1043 = 0LL;
  *(_OWORD *)v1835 = 0LL;
  v1044 = GetProcessHeap();
  v1045 = HeapAlloc(v1044, 8u, 0xA0uLL);
  if ( !v1045 )
  {
    v1045 = 0LL;
    goto LABEL_1243;
  }
  *v1045 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v1045[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v1045[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v1045[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v1045[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v1045[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v1045[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v1045[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v1045[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v1045[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v1046 = GetProcessHeap();
  v1047 = HeapAlloc(v1046, 8u, 8uLL);
  v1043 = v1047;
  if ( !v1047 )
  {
    v1043 = 0LL;
    goto LABEL_1243;
  }
  *v1047 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  Srcg = (void *)__rdtsc();
  v1731 = 0;
  v1732 = 0;
  if ( RtlUIntAdd(4u, 4u, &v1732) < 0 )
  {
    goto LABEL_1243;
  }
  if ( RtlUIntAdd(0, v1732, &v1731) < 0 )
  {
    goto LABEL_1243;
  }
  v1733 = v1049;
  if ( RtlUIntAdd(v1048, 0xA0u, &v1733) < 0 )
  {
    goto LABEL_1243;
  }
  if ( RtlUIntAdd(v1731, v1733, &v1731) < 0 )
  {
    goto LABEL_1243;
  }
  v1734 = v1052;
  if ( RtlUIntAdd(v1051, v1050, &v1734) < 0 )
  {
    goto LABEL_1243;
  }
  if ( RtlUIntAdd(v1731, v1734, &v1731) < 0 )
  {
    goto LABEL_1243;
  }
  v1735 = v1055;
  if ( RtlUIntAdd(v1054, v1053, &v1735) < 0 )
  {
    goto LABEL_1243;
  }
  if ( RtlUIntAdd(v1731, v1735, &v1731) < 0 )
  {
    goto LABEL_1243;
  }
  v1827[1] = v1731;
  v1056 = v1731;
  v1057 = GetProcessHeap();
  v1058 = HeapAlloc(v1057, 8u, v1056);
  if ( !v1058 )
  {
    goto LABEL_1243;
  }
  *(_QWORD *)&v1827[2] = v1058;
  LODWORD(v1821[0]) = 0;
  v1820[1] = 0LL;
  v1827[0] = 0;
  v1804[1] = v1058;
  v1547 = (size_t)v1043;
  lpMems = v1045;
  if ( RtlULongLongAdd((ULONGLONG)v1058, 4uLL, v1821) < 0
    || (unsigned __int64)(v1065 + 2) > *(_QWORD *)&v1827[2] + (unsigned __int64)v1827[1] )
  {
    goto LABEL_1243;
  }
  v1068 = (UINT *)v1821[0];
  *v1065 = v1066;
  *v1068 = v1066;
  v1069 = ++v1827[0];
  LODWORD(v1822[0]) = 0;
  v1821[1] = 0LL;
  if ( *(_QWORD *)&v1827[2] != v1067 )
  {
    v1072 = *(UINT **)&v1827[2];
    v1805 = *(_QWORD *)&v1827[2];
    while ( (unsigned int)v1067 < v1069 )
    {
      v1073 = *v1072;
      v1737 = 0;
      if ( RtlUIntAdd(4u, v1073, &v1737) < 0 || RtlULongLongAdd(v1074, v1737, &v1805) < 0 )
      {
        goto LABEL_1243;
      }
      v1072 = (UINT *)v1805;
      LODWORD(v1067) = v1075 + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v1072, 4uLL, (ULONGLONG *)v1822) >= 0
      && (unsigned __int64)(v1076 + 41) <= *(_QWORD *)&v1827[2] + (unsigned __int64)v1827[1] )
    {
      *v1076 = 160;
      memcpy_0(v1822[0], v1045, 0xA0uLL);
      v1071 = 0LL;
      v1070 = 4;
      goto LABEL_1267;
    }
    goto LABEL_1243;
  }
  v1736 = v1067;
  if ( RtlUIntAdd(v1066, 0xA0u, &v1736) < 0 || RtlUIntAdd(v1827[1], v1736, &v1827[1]) < 0 )
  {
    goto LABEL_1243;
  }
LABEL_1267:
  v1077 = v1827[0] + 1;
  LODWORD(v1823[0]) = 0;
  ++v1827[0];
  v1822[1] = 0LL;
  if ( !v1043 )
  {
    goto LABEL_1243;
  }
  if ( *(_QWORD *)&v1827[2] != v1071 )
  {
    v1080 = *(UINT **)&v1827[2];
    v1806 = *(_QWORD *)&v1827[2];
    while ( (unsigned int)v1071 < v1077 )
    {
      v1081 = *v1080;
      v1739 = 0;
      if ( RtlUIntAdd(4u, v1081, &v1739) < 0 || RtlULongLongAdd(v1082, v1739, &v1806) < 0 )
      {
        goto LABEL_1243;
      }
      v1080 = (UINT *)v1806;
      LODWORD(v1071) = v1083 + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v1080, 4uLL, (ULONGLONG *)v1823) >= 0
      && (unsigned __int64)v1085 + v1084 + 4 <= *(_QWORD *)&v1827[2] + (unsigned __int64)v1827[1] )
    {
      *v1085 = v1084;
      memcpy_0(v1823[0], v1043, v1084);
      v1079 = 0LL;
      v1078 = 4;
      goto LABEL_1280;
    }
    goto LABEL_1243;
  }
  v1738 = v1071;
  if ( RtlUIntAdd(v1070, 8u, &v1738) < 0 || RtlUIntAdd(v1827[1], v1738, &v1827[1]) < 0 )
  {
    goto LABEL_1243;
  }
LABEL_1280:
  v1086 = v1827[0] + 1;
  LODWORD(v1824) = 0;
  ++v1827[0];
  v1823[1] = 0LL;
  if ( *(_QWORD *)&v1827[2] != v1079 )
  {
    v1089 = *(UINT **)&v1827[2];
    v1090 = v1079;
    v1807 = *(_QWORD *)&v1827[2];
    while ( v1090 < v1086 )
    {
      v1091 = *v1089;
      v1741 = v1079;
      if ( RtlUIntAdd(4u, v1091, &v1741) < 0 || RtlULongLongAdd(v1092, v1741, &v1807) < 0 )
      {
        goto LABEL_1243;
      }
      v1089 = (UINT *)v1807;
      v1090 = v1093 + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v1089, 4uLL, (ULONGLONG *)&v1824) >= 0
      && (unsigned __int64)(v1094 + 3) <= *(_QWORD *)&v1827[2] + (unsigned __int64)v1827[1] )
    {
      v1095 = v1824;
      *v1094 = 8;
      *v1095 = Srcg;
      goto LABEL_1292;
    }
    goto LABEL_1243;
  }
  v1740 = v1079;
  if ( RtlUIntAdd(v1078, 8u, &v1740) < 0 || RtlUIntAdd(v1827[1], v1740, &v1827[1]) < 0 )
  {
    goto LABEL_1243;
  }
LABEL_1292:
  ++v1827[0];
  v1742 = v1088;
  if ( RtlUIntAdd(v1087, v1087, &v1742) < 0 )
  {
    goto LABEL_1243;
  }
  v1098 = v1742;
  v1743 = v1742;
  v1744 = v1097;
  if ( RtlUIntAdd(v1096, 8u, &v1744) < 0 || RtlUIntAdd(v1098, v1744, &v1743) < 0 )
  {
    goto LABEL_1243;
  }
  Srch = v1099;
  v1467 = (unsigned int)v1099;
  dwBytesd = (unsigned int *)v1099;
  Sizeq = v1099;
  v1574 = v1099;
  v1529 = (unsigned int *)v1099;
  v1637 = 0LL;
  lpModuleNamei = v1743;
  ullAddendh = __rdtsc();
  v1745 = 8;
  v1100 = RtlUIntAdd(8u, v1827[1], &v1745);
  if ( v1100 >= 0 )
  {
    v1103 = (v1745 + 7) & 0xFFFFFFF8;
    if ( v1103 < v1745 )
    {
      goto LABEL_1243;
    }
    v1745 = (v1745 + 7) & 0xFFFFFFF8;
    v1104 = v1103;
    v1105 = GetProcessHeap();
    v1106 = (unsigned __int8 *)HeapAlloc(v1105, 8u, v1104);
    v1102 = 0LL;
    lpMemt = v1106;
    if ( v1106 )
    {
      *(_DWORD *)v1106 = v1827[0];
      v1808[0] = (ULONGLONG)v1106;
      v1107 = RtlULongLongAdd((ULONGLONG)v1106, 4uLL, v1808);
      v1548 = v1109;
      v1100 = v1107;
      if ( v1107 >= 0 )
      {
        v1110 = v1808[0];
        *(_DWORD *)v1808[0] = v1827[1];
        v1111 = RtlULongLongAdd(v1110, v1108, v1808);
        v1548 = v1112;
        v1100 = v1111;
        if ( v1111 >= 0 )
        {
          *(_QWORD *)&v1112[v1745 - 8] = ullAddendh;
          memcpy_0((void *)v1808[0], *(const void **)&v1827[2], v1827[1]);
          v1102 = 0LL;
          v1101 = v1745;
          Srch = lpMemt;
          v1467 = v1745;
          goto LABEL_1304;
        }
      }
      v1113 = GetProcessHeap();
      HeapFree(v1113, 0, v1548);
      v1102 = 0LL;
    }
    else
    {
      v1100 = STATUS_NO_MEMORY;
    }
    v1101 = v1467;
LABEL_1304:
    v1547 = (size_t)v1043;
    lpMems = v1045;
  }
  v1114 = v1100 | 0x10000000;
  if ( v1114 < 0 )
  {
    goto LABEL_1386;
  }
  ullAddendi = v1102;
  if ( !Srch )
  {
    goto LABEL_1243;
  }
  if ( !v1101
    || (v1693 = v1101 + 8LL, v1115 = (char *)MemoryAlloc(v1693), v1116 = 0, v1510 = v1115, (v1117 = v1115) == 0LL) )
  {
    v1211 = Srch;
    v1114 = -805306367;
    goto LABEL_1388;
  }
  v1118 = 0;
  v1394 = 0;
  v1119 = 0LL;
  if ( v1467 )
  {
    do
    {
      v1118 ^= Srch[v1119++];
    }
    while ( v1119 < v1467 );
    v1394 = v1118;
  }
  v1888 = 0xC81ECB17B1B54A58uLL;
  v1120 = -1;
  *(_QWORD *)v1561 = v1117;
  v1658 = 0;
  v1121 = Srch;
  v1122 = v1467 & 7;
  if ( (v1467 & 7) != 0 )
  {
    v1659 = 0;
    v1123 = 0;
    v1124 = v1695;
    v1125 = 0;
    do
    {
      v1126 = *v1121++;
      if ( v1125 >= 4 )
      {
        v1127 = (v1126 << v1124) | v1659;
        v1659 = v1127;
      }
      else
      {
        v1127 = v1659;
        v1123 |= v1126 << (v1124 - 32);
      }
      ++v1125;
      v1124 -= 8;
    }
    while ( (int)v1125 < v1122 );
    v101 = v1683;
    v1116 = v1123 ^ 0xB17A307A;
    v1128 = v1127 ^ 0x42F6B18D;
    v1129 = v1123 ^ 0xB17A307A;
    v1130 = v1127 ^ 0x42F6B18D;
    v1689 = 0;
    v1131 = *(_BYTE **)v1561;
    do
    {
      v1658 = v1127;
      *(_QWORD *)v1562 = v1131 + 1;
      v1649 = v1123;
      if ( v1689 >= 4 )
      {
        v1130 = (v1130 << 8) | HIBYTE(v1130);
        v1132 = v1130;
      }
      else
      {
        v1129 = (v1129 << 8) | HIBYTE(v1129);
        v1132 = v1129;
      }
      *v1131++ = v1132;
      ++v1689;
      v1127 = v1658;
    }
    while ( v1689 < v1122 );
    v1117 = *(char **)v1562;
    v1118 = v1394;
    lpMems = v1045;
    v1547 = (size_t)v1043;
    if ( (unsigned int)v1122 > 4 )
    {
      v1120 = v1128 >> (8 * (8 - v1122)) << (8 * (8 - v1122));
      goto LABEL_1325;
    }
    v1120 = 0;
    if ( (unsigned int)v1122 >= 4 )
    {
LABEL_1325:
      v1133 = v1649;
    }
    else
    {
      v1133 = v1649;
      v1116 = v1116 >> (8 * (4 - v1122)) << (8 * (4 - v1122));
    }
  }
  else
  {
    v1133 = 0;
  }
  if ( (unsigned __int64)v1467 >> 3 )
  {
    v1134 = v1658;
    v1135 = v1117 + 7;
    v1136 = WORD2(v1888);
    v1137 = v1121 + 2;
    v1690 = WORD1(v1888);
    v1138 = (unsigned __int64)v1467 >> 3;
    do
    {
      v1139 = v1137[1] | ((*v1137 | ((*(v1137 - 1) | (*(v1137 - 2) << 8)) << 8)) << 8);
      v1140 = v1137[5] | ((v1137[4] | ((v1137[3] | (v1137[2] << 8)) << 8)) << 8);
      v1650 = (SIZE_T)(v1137 + 8);
      v1141 = v1140 ^ v1120;
      v1142 = v1116 ^ v1139 ^ (v1141 - 19032);
      v1143 = __ROR4__(v1142, 15);
      v1144 = HIDWORD(v1888) ^ v1142;
      v1145 = (__ROR4__(v1144, 7) + WORD1(v1888) * v1143) ^ v1141;
      v1146 = (v1136 * __ROR4__(v1145 - 1313519016, 9) - __ROR4__(v1145, 10)) ^ v1144;
      v1147 = (__ROR4__(v1146, 27) + HIWORD(v1888) * __ROR4__(v1146 ^ v1136, 28)) ^ v1145;
      v1148 = (HIDWORD(v1888) - (v1147 ^ 0xB1B54A58)) ^ v1146;
      v1149 = (WORD1(v1888) * (v1148 - 19032) - (v1148 >> 6)) ^ v1147;
      v1150 = (19032 * (v1136 ^ __ROR4__(v1149, 15))) ^ v1148;
      v1151 = (v1136 * (HIWORD(v1888) + __ROR4__(~v1150, 3))) ^ v1149;
      v1152 = (v1151 - 19032 - HIDWORD(v1888)) ^ v1150;
      v1153 = (v1690 * (v1152 ^ HIWORD(v1888))) ^ __ROR4__(v1152, 10) ^ v1151;
      v1154 = __ROR4__(v1153, 3) ^ (v1136 * __ROR4__(v1153 ^ 0x4A58, 26)) ^ v1152;
      v1155 = (19032 * (__ROR4__(v1154, 15) - HIWORD(v1888))) ^ v1153;
      v1156 = (v1155 >> 15) ^ (19032 * ((8 * (v1155 - v1136)) | ((v1155 - v1136) >> 29))) ^ (v1155 >> 1) ^ (19032 * (v1155 ^ HIWORD(v1888))) ^ v1154;
      v1157 = (WORD1(v1888) * (v1156 - v1136) - (v1156 >> 13)) ^ v1155;
      v1158 = __ROR4__(v1157, 11) ^ (v1136 * __ROR4__(-1313519016 - v1157, 9)) ^ v1156;
      v1159 = (v1158 - HIWORD(v1888) + 1313519016) ^ v1157;
      v1160 = (19032 * (v1159 ^ WORD1(v1888)) - __ROR4__(v1159, 7)) ^ v1158;
      v1161 = (WORD1(v1888) * __ROR4__(v1160 ^ HIWORD(v1888), 28) - __ROR4__(v1160, 16)) ^ v1159;
      v1162 = (__ROR4__(v1161, 4) + v1136 * __ROR4__(-1313519016 - v1161, 10)) ^ v1160;
      v1163 = __ROR4__(v1162, 9) ^ (HIWORD(v1888) * __ROR4__(v1162 + 1313519016, 4)) ^ v1161;
      v1164 = (19032 * __ROR4__(HIDWORD(v1888) ^ v1163, 24) - __ROR4__(v1163, 30)) ^ v1162;
      v1165 = (WORD1(v1888) * __ROR4__(HIDWORD(v1888) - v1164, 11) - __ROR4__(v1164, 12)) ^ v1163;
      v1166 = (v1165 >> 8) ^ (v1136 * (v1165 ^ WORD1(v1888))) ^ v1164;
      v1167 = v1166 ^ HIDWORD(v1888);
      v1116 = v1133 ^ v1166;
      *(v1135 - 4) = v1116;
      v1120 = v1134 ^ v1167 ^ 0xB1B54A58 ^ v1165;
      *v1135 = v1120;
      v1135 += 8;
      v1134 = v1140;
      *(v1135 - 13) = BYTE1(v1116);
      *(v1135 - 9) = BYTE1(v1120);
      v1137 = (unsigned __int8 *)v1650;
      *(v1135 - 14) = (unsigned __int16)(v1116 >> 8) >> 8;
      *(v1135 - 10) = (unsigned __int16)(v1120 >> 8) >> 8;
      v1133 = v1139;
      *(v1135 - 15) = __ROR4__((((v1116 >> 8) | (v1116 << 24)) >> 8) | (((v1116 >> 8) | (v1116 << 24)) << 24), 8);
      *(v1135 - 11) = __ROR4__((((v1120 >> 8) | (v1120 << 24)) >> 8) | (((v1120 >> 8) | (v1120 << 24)) << 24), 8);
      --v1138;
    }
    while ( v1138 );
    v1118 = v1394;
    v101 = v1683;
    v1043 = (void *)v1547;
    v1045 = lpMems;
  }
  *(_QWORD *)&v1510[v1467] = v1118;
  v1168 = GetProcessHeap();
  v1169 = HeapAlloc(v1168, 8u, 0x30uLL);
  v1170 = 0LL;
  if ( v1169 )
  {
    v1170 = v1169;
  }
  v1171 = v1169 == 0LL ? 0xC0000017 : 0;
  if ( v1169 )
  {
    v1172 = v1693;
    *(_DWORD *)v1170 = v1693;
    v1173 = GetProcessHeap();
    v1174 = HeapAlloc(v1173, 8u, v1172);
    if ( !v1174
      || (v1170[1] = v1174,
          memcpy_0(v1174, v1510, v1172),
          *((_DWORD *)v1170 + 4) = 160,
          v1175 = GetProcessHeap(),
          (v1176 = HeapAlloc(v1175, 8u, 0xA0uLL)) == 0LL) )
    {
      v1171 = -1073741801;
      goto LABEL_1336;
    }
    v1170[3] = v1176;
    *v1176 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
    v1176[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
    v1176[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
    v1176[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
    v1176[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
    v1176[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
    v1176[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
    v1176[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
    v1176[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
    v1176[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
    *((_DWORD *)v1170 + 8) = 8;
    v1183 = GetProcessHeap();
    v1184 = HeapAlloc(v1183, 8u, 8uLL);
    if ( !v1184 )
    {
      v1171 = -1073741801;
      goto LABEL_1336;
    }
    v1170[5] = v1184;
    v1171 = 0;
    *v1184 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
    v1181 = (unsigned int *)v1170;
LABEL_1346:
    v1182 = v1181;
    ullAddendi = 0LL;
  }
  else
  {
LABEL_1336:
    if ( v1170 )
    {
      lpMemu = (void *)v1170[1];
      if ( lpMemu )
      {
        v1177 = GetProcessHeap();
        HeapFree(v1177, 0, lpMemu);
        v1170[1] = 0LL;
      }
      lpMemv = (void *)v1170[3];
      if ( lpMemv )
      {
        v1178 = GetProcessHeap();
        HeapFree(v1178, 0, lpMemv);
        v1170[3] = 0LL;
      }
      lpMemw = (void *)v1170[5];
      if ( lpMemw )
      {
        v1179 = GetProcessHeap();
        HeapFree(v1179, 0, lpMemw);
        v1170[5] = 0LL;
      }
      v1180 = GetProcessHeap();
      HeapFree(v1180, 0, v1170);
    }
    if ( v1171 >= 0 )
    {
      v1181 = ullAddendi;
      goto LABEL_1346;
    }
    v1182 = dwBytesd;
  }
  dwBytesd = v1182;
  v1185 = GetProcessHeap();
  HeapFree(v1185, 0, v1510);
  v1186 = ullAddendi;
  if ( ullAddendi )
  {
    lpMemx = (void *)*((_QWORD *)ullAddendi + 1);
    if ( lpMemx )
    {
      v1187 = GetProcessHeap();
      HeapFree(v1187, 0, lpMemx);
      v1186 = ullAddendi;
      *((_QWORD *)ullAddendi + 1) = 0LL;
    }
    lpMemy = (void *)*((_QWORD *)v1186 + 3);
    if ( lpMemy )
    {
      v1188 = GetProcessHeap();
      HeapFree(v1188, 0, lpMemy);
      v1186 = ullAddendi;
      *((_QWORD *)ullAddendi + 3) = 0LL;
    }
    lpMemz = (void *)*((_QWORD *)v1186 + 5);
    if ( lpMemz )
    {
      v1189 = GetProcessHeap();
      HeapFree(v1189, 0, lpMemz);
      *((_QWORD *)ullAddendi + 5) = 0LL;
    }
    v1190 = GetProcessHeap();
    HeapFree(v1190, 0, ullAddendi);
    v1191 = (ULONGLONG)Srch;
    dwBytesd = v1182;
  }
  else
  {
    v1191 = (ULONGLONG)Srch;
  }
  v1114 = v1171 | 0x10000000;
  ullAddendj = v1191;
  if ( v1114 < 0 )
  {
    goto LABEL_1386;
  }
  v1192 = *v1182;
  v1746 = 0;
  v1747 = 4;
  v1193 = RtlUIntAdd(4u, v1192, &v1747);
  if ( v1193 < 0 )
  {
    goto LABEL_1381;
  }
  v1193 = RtlUIntAdd(v1747, v1194, &v1747);
  if ( v1193 < 0 )
  {
    goto LABEL_1381;
  }
  v1193 = RtlUIntAdd(v1747, v1182[4], &v1747);
  if ( v1193 < 0 )
  {
    goto LABEL_1381;
  }
  v1193 = RtlUIntAdd(v1747, v1195, &v1747);
  if ( v1193 < 0 )
  {
    goto LABEL_1381;
  }
  v1193 = RtlUIntAdd(v1747, v1182[8], &v1747);
  if ( v1193 < 0 )
  {
    goto LABEL_1381;
  }
  v1746 = v1747;
  v1196 = v1747;
  v1197 = GetProcessHeap();
  v1198 = HeapAlloc(v1197, 8u, v1196);
  v1651 = (SIZE_T)v1198;
  if ( !v1198 )
  {
    v1114 = -805306345;
    goto LABEL_1386;
  }
  *v1198 = *v1182;
  v1809 = (ULONGLONG)v1198;
  v1199 = RtlULongLongAdd((ULONGLONG)v1198, 4uLL, &v1809);
  v1691 = v1200;
  v1193 = v1199;
  if ( v1199 < 0 )
  {
    goto LABEL_1632;
  }
  memcpy_0((void *)v1809, *((const void **)v1182 + 1), *v1182);
  v1193 = RtlULongLongAdd(v1809, *v1182, &v1809);
  v1200 = (void *)v1651;
  v1691 = (void *)v1651;
  if ( v1193 < 0 )
  {
    goto LABEL_1632;
  }
  v1201 = v1809;
  *(_DWORD *)v1809 = v1182[4];
  v1202 = RtlULongLongAdd(v1201, 4uLL, &v1809);
  v1200 = v1203;
  v1193 = v1202;
  v1691 = v1203;
  if ( v1202 < 0 )
  {
    goto LABEL_1632;
  }
  memcpy_0((void *)v1809, *((const void **)v1182 + 3), v1182[4]);
  v1193 = RtlULongLongAdd(v1809, v1182[4], &v1809);
  v1200 = (void *)v1651;
  v1691 = (void *)v1651;
  if ( v1193 < 0 )
  {
    goto LABEL_1632;
  }
  v1204 = v1809;
  *(_DWORD *)v1809 = v1182[8];
  v1205 = RtlULongLongAdd(v1204, 4uLL, &v1809);
  v1200 = v1206;
  v1193 = v1205;
  v1691 = v1206;
  if ( v1205 < 0
    || (memcpy_0((void *)v1809, *((const void **)v1182 + 5), v1182[8]),
        v1193 = RtlULongLongAdd(v1809, v1182[8], &v1809),
        v1691 = (void *)v1651,
        v1200 = (void *)v1651,
        v1193 < 0) )
  {
LABEL_1632:
    if ( v1200 )
    {
      v1207 = GetProcessHeap();
      HeapFree(v1207, 0, v1691);
    }
  }
  else
  {
    Sizeq = (void *)v1651;
  }
LABEL_1381:
  v1114 = v1193 | 0x10000000;
  if ( v1114 < 0 )
  {
    goto LABEL_1386;
  }
  v1748 = 8;
  v1208 = RtlUIntAdd(8u, lpModuleNamei, &v1748);
  v1114 = v1208 | 0x10000000;
  if ( v1208 < 0 )
  {
    goto LABEL_1386;
  }
  v1749 = 0;
  v1210 = (v1748 + 7) & 0xFFFFFFF8;
  if ( v1210 < v1748 )
  {
    v1114 = -1073741675;
    goto LABEL_1386;
  }
  Srch = (unsigned __int8 *)ullAddendj;
  v1749 = (v1748 + 7) & 0xFFFFFFF8;
  Sizeq = v1209;
  dwBytesd = v1182;
  v1114 = RtlUIntAdd(v1210, 8u, &v1749);
  if ( v1114 < 0 )
  {
    goto LABEL_1386;
  }
  Srch = (unsigned __int8 *)ullAddendj;
  dwBytesd = v1182;
  Sizeq = v1237;
  v1617 = v1238;
  if ( !*(_QWORD *)&v1827[2] )
  {
    goto LABEL_1428;
  }
  dwBytesd = v1182;
  Sizeq = v1237;
  if ( v1827[0] <= 1 )
  {
    goto LABEL_1428;
  }
  v1239 = *(UINT **)&v1827[2];
  v1810 = *(_QWORD *)&v1827[2];
  v1549 = (size_t)v1043;
  lpMemba = v1045;
  Srch = (unsigned __int8 *)ullAddendj;
  while ( 1 )
  {
    lpModuleNamej = *v1239;
    v1240 = RtlULongLongAdd((ULONGLONG)v1239, 4uLL, &v1810);
    v1114 = v1240;
    if ( v1242 )
    {
      break;
    }
    if ( v1240 < 0 )
    {
      goto LABEL_1386;
    }
    v1114 = RtlULongLongAdd(v1810, lpModuleNamej, &v1810);
    if ( v1114 < 0 )
    {
      goto LABEL_1386;
    }
    v1239 = (UINT *)v1810;
  }
  if ( v1240 < 0 )
  {
    goto LABEL_1386;
  }
  Sizeq = v1241;
  if ( !*(_QWORD *)&v1827[2] || (Sizeq = v1241, v1827[0] <= 2) )
  {
LABEL_1428:
    v1114 = -1073741811;
    goto LABEL_1386;
  }
  v1243 = *(unsigned int **)&v1827[2];
  v1244 = 0;
  v1811 = *(_QWORD *)&v1827[2];
  while ( v1244 < 2 )
  {
    v1468 = *v1243;
    v1114 = RtlULongLongAdd((ULONGLONG)v1243, 4uLL, &v1811);
    if ( v1114 < 0 )
    {
      goto LABEL_1386;
    }
    v1114 = RtlULongLongAdd(v1811, v1468, &v1811);
    if ( v1114 < 0 )
    {
      goto LABEL_1386;
    }
    v1243 = (unsigned int *)v1811;
    v1244 = v1245 + 1;
  }
  v1114 = RtlULongLongAdd((ULONGLONG)v1243, 4uLL, &v1811);
  if ( v1114 < 0 )
  {
    goto LABEL_1386;
  }
  Sizeq = v1246;
  v1750 = 4;
  v1114 = RtlUIntAdd(4u, v1749, &v1750);
  if ( v1114 < 0 )
  {
    goto LABEL_1386;
  }
  v1114 = RtlUIntAdd(v1750, v1247, &v1750);
  if ( v1114 < 0 )
  {
    goto LABEL_1386;
  }
  v1114 = RtlUIntAdd(v1750, lpModuleNamej, &v1750);
  if ( v1114 < 0 )
  {
    goto LABEL_1386;
  }
  v1114 = RtlUIntAdd(v1750, 4u, &v1750);
  if ( v1114 < 0 )
  {
    goto LABEL_1386;
  }
  v1114 = RtlUIntAdd(v1750, v1248, &v1750);
  if ( v1114 < 0 )
  {
    goto LABEL_1386;
  }
  Sizeq = v1249;
  if ( v1750 > 0x400000 )
  {
    v1114 = -2147418113;
    goto LABEL_1386;
  }
  v1667 = v1750;
  v1250 = v1750;
  v1251 = GetProcessHeap();
  v1252 = (unsigned __int8 *)HeapAlloc(v1251, 8u, v1250);
  v1253 = v1574;
  if ( v1252 )
  {
    v1253 = v1252;
  }
  v1574 = v1253;
  v1114 = v1252 != 0LL ? 0x10000000 : -805306345;
  if ( !v1252 )
  {
    goto LABEL_1386;
  }
  hModule = 0LL;
  v1838 = 0LL;
  v1839 = 0LL;
  if ( !Sizeq || !v1253 )
  {
    v1114 = -2147024809;
    goto LABEL_1386;
  }
  LODWORD(v1839) = v1617;
  *(_QWORD *)((char *)&v1839 + 4) = v1667;
  *(_QWORD *)&v1838 = Sizeq;
  *((_QWORD *)&v1838 + 1) = v1253;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
    && (v1255 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
  {
    v1256 = v1255(134LL, &v1838);
    v1114 = v1256 | 0x10000000;
    if ( v1256 >= 0 )
    {
      v1257 = DWORD1(v1839);
      goto LABEL_1471;
    }
  }
  else
  {
    v1254 = GetLastError();
    v1114 = v1254;
    if ( v1254 > 0 )
    {
      v1114 = (unsigned __int16)v1254 | 0x80070000;
    }
    if ( v1114 >= 0 )
    {
      v1114 = -2147467259;
    }
  }
  if ( v1114 == -805306333 )
  {
    v1114 = -2147024774;
    goto LABEL_1386;
  }
  if ( v1114 < 0 )
  {
LABEL_1386:
    v1211 = Srch;
    goto LABEL_1387;
  }
  v1257 = v1667;
LABEL_1471:
  ullAddendk = 0LL;
  v1751 = 0;
  v1813 = (ULONGLONG)v1574;
  if ( v1257 < 4 )
  {
LABEL_1472:
    v1114 = -805306306;
    goto LABEL_1386;
  }
  lpModuleNamek = *(_DWORD *)v1574;
  v1258 = RtlULongLongAdd((ULONGLONG)v1574, 4uLL, &v1813);
  v1259 = 0;
  v1260 = v1258;
  if ( v1258 < 0 )
  {
    goto LABEL_1529;
  }
  v1260 = RtlUIntAdd(0, 4u, &v1751);
  if ( v1260 < 0 )
  {
    goto LABEL_1529;
  }
  if ( v1261 - v1751 < (unsigned int)v1262 )
  {
    goto LABEL_1476;
  }
  v1693 = v1813;
  v1668 = v1262;
  v1260 = RtlULongLongAdd(v1813, v1262, &v1813);
  if ( v1260 < 0 || (v1260 = RtlUIntAdd(v1751, v1263, &v1751), v1260 < 0) )
  {
LABEL_1529:
    v1289 = v1529;
    goto LABEL_1530;
  }
  if ( v1264 - v1751 < 4 )
  {
LABEL_1476:
    v1114 = -805306306;
    goto LABEL_1386;
  }
  v1469 = *(_DWORD *)v1813;
  v1260 = RtlULongLongAdd(v1813, 4uLL, &v1813);
  if ( v1260 < 0 )
  {
    goto LABEL_1528;
  }
  v1260 = RtlUIntAdd(v1751, 4u, &v1751);
  if ( v1260 < 0 )
  {
    goto LABEL_1528;
  }
  if ( v1265 - v1751 < (unsigned int)v1266 )
  {
    goto LABEL_1472;
  }
  v1660 = (const void *)v1813;
  v1652 = v1266;
  v1260 = RtlULongLongAdd(v1813, (unsigned int)v1266, &v1813);
  if ( v1260 < 0 )
  {
    goto LABEL_1528;
  }
  v1260 = RtlUIntAdd(v1751, v1267, &v1751);
  if ( v1260 < 0 )
  {
    goto LABEL_1528;
  }
  if ( v1268 - v1751 < 4 )
  {
    goto LABEL_1472;
  }
  v1618 = *(_DWORD *)v1813;
  v1260 = RtlULongLongAdd(v1813, 4uLL, &v1813);
  if ( v1260 < 0 )
  {
    goto LABEL_1528;
  }
  v1260 = RtlUIntAdd(v1751, 4u, &v1751);
  if ( v1260 < 0 )
  {
    goto LABEL_1528;
  }
  if ( v1269 - v1751 < v1270 )
  {
    goto LABEL_1472;
  }
  v1260 = RtlUIntAdd(v1751, v1270, &v1751);
  if ( v1260 < 0 )
  {
LABEL_1528:
    v1259 = 0;
    goto LABEL_1529;
  }
  if ( v1271 != v1751 || (unsigned int)(v1272 + v1273 + lpModuleNamek) + 12LL != v1271 )
  {
    goto LABEL_1472;
  }
  v1274 = GetProcessHeap();
  v1275 = HeapAlloc(v1274, 8u, 0x30uLL);
  v1276 = 0LL;
  if ( v1275 )
  {
    v1276 = v1275;
  }
  v1692 = v1276;
  v1260 = v1275 == 0LL ? 0xC0000017 : 0;
  if ( !v1275 )
  {
    goto LABEL_1506;
  }
  if ( v1693 )
  {
    *(_DWORD *)v1276 = lpModuleNamek;
    v1277 = GetProcessHeap();
    v1278 = HeapAlloc(v1277, 8u, v1668);
    if ( v1278 )
    {
      v1692[1] = v1278;
      v1260 = 0;
      memcpy_0(v1278, (const void *)v1693, v1668);
      v1276 = v1692;
      dwBytesd = v1182;
      v1549 = (size_t)v1043;
      lpMemba = v1045;
      goto LABEL_1499;
    }
LABEL_1505:
    v1260 = STATUS_NO_MEMORY;
LABEL_1506:
    v1283 = v1692;
    if ( v1692 )
    {
      v1530 = (void *)v1692[1];
      if ( v1530 )
      {
        v1284 = GetProcessHeap();
        HeapFree(v1284, 0, v1530);
        v1283 = v1692;
        v1692[1] = 0LL;
      }
      v1531 = (void *)v1283[3];
      if ( v1531 )
      {
        v1285 = GetProcessHeap();
        HeapFree(v1285, 0, v1531);
        v1283 = v1692;
        v1692[3] = 0LL;
      }
      v1532 = (void *)v1283[5];
      if ( v1532 )
      {
        v1286 = GetProcessHeap();
        HeapFree(v1286, 0, v1532);
        v1692[5] = 0LL;
      }
      v1287 = GetProcessHeap();
      HeapFree(v1287, 0, v1692);
    }
    v1288 = 0LL;
  }
  else
  {
    *(_DWORD *)v1276 = 0;
    v1276[1] = 0LL;
LABEL_1499:
    if ( v1660 )
    {
      *((_DWORD *)v1276 + 4) = v1469;
      v1279 = GetProcessHeap();
      v1280 = HeapAlloc(v1279, 8u, v1652);
      if ( !v1280 )
      {
        goto LABEL_1505;
      }
      v1692[3] = v1280;
      v1260 = 0;
      memcpy_0(v1280, v1660, v1652);
      v1276 = v1692;
      dwBytesd = v1182;
      v1549 = (size_t)v1043;
      lpMemba = v1045;
    }
    else
    {
      *((_DWORD *)v1276 + 4) = 0;
      v1276[3] = 0LL;
    }
    if ( v1813 )
    {
      *((_DWORD *)v1276 + 8) = v1618;
      v1281 = GetProcessHeap();
      v1282 = HeapAlloc(v1281, 8u, v1618);
      if ( !v1282 )
      {
        goto LABEL_1505;
      }
      v1692[5] = v1282;
      v1260 = 0;
      memcpy_0(v1282, (const void *)v1813, v1618);
      v1276 = v1692;
      dwBytesd = v1182;
      v1549 = (size_t)v1043;
      lpMemba = v1045;
    }
    else
    {
      *((_DWORD *)v1276 + 8) = 0;
      v1276[5] = 0LL;
    }
    v1288 = (unsigned int *)v1276;
    ullAddendk = (unsigned int *)v1276;
  }
  v1259 = 0;
  if ( v1260 < 0 )
  {
    v1529 = 0LL;
    v1289 = 0LL;
    if ( v1288 )
    {
      v1533 = (void *)*((_QWORD *)v1288 + 1);
      if ( v1533 )
      {
        v1290 = GetProcessHeap();
        HeapFree(v1290, 0, v1533);
        v1288 = ullAddendk;
        *((_QWORD *)ullAddendk + 1) = 0LL;
      }
      v1534 = (void *)*((_QWORD *)v1288 + 3);
      if ( v1534 )
      {
        v1291 = GetProcessHeap();
        HeapFree(v1291, 0, v1534);
        v1288 = ullAddendk;
        *((_QWORD *)ullAddendk + 3) = 0LL;
      }
      v1535 = (void *)*((_QWORD *)v1288 + 5);
      if ( v1535 )
      {
        v1292 = GetProcessHeap();
        HeapFree(v1292, 0, v1535);
        *((_QWORD *)ullAddendk + 5) = 0LL;
      }
      v1293 = GetProcessHeap();
      HeapFree(v1293, 0, ullAddendk);
      v1259 = 0;
      v1289 = 0LL;
      v1529 = 0LL;
    }
  }
  else
  {
    v1289 = v1288;
    v1529 = v1288;
  }
LABEL_1530:
  v1114 = v1260 | 0x10000000;
  if ( v1114 < 0 )
  {
    goto LABEL_1386;
  }
  if ( !v1289 || (ullAddendl = *((_QWORD *)v1289 + 1)) == 0 || *v1289 == v1259 )
  {
    v1114 = -805306355;
    goto LABEL_1386;
  }
  v1693 = *v1289 - 8LL;
  v1294 = v1693;
  v1295 = (char *)MemoryAlloc(v1693);
  v1638 = (LPCWSTR)v1295;
  v1296 = (WCHAR *)v1295;
  if ( !v1295 )
  {
    goto LABEL_1560;
  }
  v1297 = (char *)ullAddendl;
  v1298 = v1294;
  v1886 = 0x7F1137FAB69605ELL;
  v1299 = 0;
  v1300 = 0;
  v1661 = (char *)ullAddendl;
  v1619 = v1295;
  lpModuleNamel = 0;
  v1301 = v1298 & 7;
  if ( v1301 )
  {
    v1694 = 0;
    v1302 = Srch;
    v1303 = v1529;
    do
    {
      v1304 = (unsigned __int8)*v1297++;
      if ( lpModuleNamel >= 4 )
      {
        v1694 |= v1304 << v1695;
      }
      else
      {
        v1300 |= v1304 << (v1695 - 32);
      }
      v1695 -= 8;
      ++lpModuleNamel;
    }
    while ( (int)lpModuleNamel < v1301 );
    v1305 = v1297;
    v1306 = v1694 ^ 0x699A899C;
    v1307 = v1694 ^ 0x699A899C;
    v1308 = v1300;
    v1300 ^= 0x92F65A5u;
    v1309 = v1300;
    for ( kk = 0; kk < v1301; ++kk )
    {
      Srch = v1302;
      lpMembb = v1619 + 1;
      if ( kk >= 4 )
      {
        v1307 = (v1307 << 8) | HIBYTE(v1307);
        v1310 = v1307;
      }
      else
      {
        v1309 = (v1309 << 8) | HIBYTE(v1309);
        v1310 = v1309;
      }
      *v1619++ = v1310;
    }
    v101 = v1683;
    v1295 = lpMembb;
    v1296 = (WCHAR *)v1638;
    lpModuleNamel = v1308;
    v1299 = 0;
    v1661 = v1305;
    dwBytesd = v1182;
    lpMemba = v1045;
    v1549 = (size_t)v1043;
    if ( (unsigned int)v1301 <= 4 )
    {
      v1311 = 0;
      if ( (unsigned int)v1301 < 4 )
      {
        v1300 = v1300 >> (8 * (4 - v1301)) << (8 * (4 - v1301));
      }
    }
    else
    {
      v1311 = v1306 >> (8 * (8 - v1301)) << (8 * (8 - v1301));
    }
  }
  else
  {
    v1311 = 0;
    v1303 = v1529;
  }
  if ( v1693 >> 3 )
  {
    v1312 = HIDWORD(v1886);
    v1313 = v1295 + 7;
    v1314 = lpModuleNamel;
    v1315 = (unsigned __int8 *)(v1661 + 2);
    v1316 = v1693 >> 3;
    v1317 = WORD2(v1886);
    v1620 = WORD1(v1886);
    do
    {
      v1318 = *(v1315 - 1) | (*(v1315 - 2) << 8);
      v1319 = v1315[2] << 8;
      v1320 = *v1315;
      v1315 += 8;
      v1321 = *(v1315 - 7) | ((v1320 | (v1318 << 8)) << 8);
      v1322 = v1321 ^ v1300;
      v1323 = *(v1315 - 3) | ((*(v1315 - 4) | ((*(v1315 - 5) | v1319) << 8)) << 8);
      v1324 = v1322 ^ v1312 ^ 0xAB69605E ^ v1323 ^ v1311;
      v1325 = (__ROR4__(v1324, 22) + v1317 * __ROR4__(v1324 + 1419157410, 27)) ^ v1322;
      v1326 = (WORD1(v1886) * __ROR4__(v1325 + v1312, 9) - __ROR4__(v1325, 30)) ^ v1324;
      v1327 = (24670 * (v1326 - v1317) - (v1326 >> 13)) ^ v1325;
      v1328 = (HIWORD(v1886) * __ROR4__(v1327 ^ WORD1(v1886), 26) - __ROR4__(v1327, 30)) ^ v1326;
      v1329 = (v1312 - (v1328 ^ 0xAB69605E)) ^ v1327;
      v1330 = (v1620 * (v1329 ^ v1317)) ^ __ROR4__(v1329, 6) ^ v1328;
      v1331 = (__ROR4__(v1330, 30) + 24670 * __ROR4__(v1330 + v1312, 15)) ^ v1329;
      v1332 = (HIWORD(v1886) * __ROR4__(v1331 + 1419157410, 14) - __ROR4__(v1331, 24)) ^ v1330;
      v1333 = __ROR4__(v1332, 10) ^ (v1317 * __ROR4__(v1332 ^ 0xAB69605E, 12)) ^ v1331;
      v1334 = (v1333 >> 10) ^ (WORD1(v1886) * (v1333 ^ HIWORD(v1886))) ^ v1332;
      v1335 = (HIWORD(v1886) * (__ROR4__(~v1334, 5) + 24670)) ^ v1333;
      v1336 = (v1335 - HIWORD(v1886)) ^ 0xAB69605E ^ v1334;
      v1337 = ((v1336 >> 2) + v1317 * __ROR4__(v1336 ^ HIWORD(v1886), 30)) ^ v1335;
      v1338 = (__ROR4__(v1337, 25) + WORD1(v1886) * __ROR4__(v1337 - v1312, 6)) ^ v1336;
      v1339 = (24670 * (v1338 ^ v1317) + __ROR4__(v1338, 9)) ^ v1337;
      v1340 = (__ROR4__(v1339, 25) + HIWORD(v1886) * __ROR4__(v1339 ^ WORD1(v1886), 27)) ^ v1338;
      v1341 = v1312 ^ v1340 ^ v1339 ^ 0xAB69605E;
      v1342 = (v1317 * (__ROR4__(v1341, 3) - WORD1(v1886))) ^ v1340;
      v1343 = (24670 * __ROR4__(v1342 - v1312, 1) - __ROR4__(v1342, 6)) ^ v1341;
      v1344 = (__ROR4__(v1343, 18) + HIWORD(v1886) * __ROR4__(v1343 - 1419157410, 29)) ^ v1342;
      v1345 = (v1317 * __ROR4__(v1344 - 1419157410, 17) - __ROR4__(v1344, 14)) ^ v1343;
      v1346 = (v1345 >> 3) ^ (WORD1(v1886) * (v1345 ^ 0x605E)) ^ v1344;
      v1471 = v1694 ^ v1346;
      v1694 = v1323;
      v1347 = v1314 ^ v1345 ^ __ROR4__(v1346, 30) ^ (24670 * __ROR4__(v1312 ^ v1346, 28));
      *(v1313 - 4) = v1347;
      v1314 = v1321;
      *v1313 = v1471;
      v1313 += 8;
      lpModuleNamen = v1347;
      v1348 = (v1347 >> 8) | (v1347 << 24);
      *(v1313 - 13) = v1348;
      *(v1313 - 9) = BYTE1(v1471);
      v1300 = lpModuleNamen;
      *(v1313 - 14) = BYTE1(v1348);
      *(v1313 - 10) = (unsigned __int16)(v1471 >> 8) >> 8;
      *(v1313 - 15) = __ROR4__((v1348 >> 8) | (v1348 << 24), 8);
      v1311 = v1471;
      *(v1313 - 11) = __ROR4__((((v1471 >> 8) | (v1471 << 24)) >> 8) | (((v1471 >> 8) | (v1471 << 24)) << 24), 8);
      --v1316;
    }
    while ( v1316 );
    v1299 = 0;
    v101 = v1683;
    v1043 = (void *)v1549;
    v1045 = lpMemba;
    v1182 = dwBytesd;
    v1303 = v1529;
    v1296 = (WCHAR *)v1638;
  }
  for ( mm = 0LL; mm < v1693; ++mm )
  {
    v1299 ^= *((_BYTE *)v1296 + mm);
  }
  v1350 = v1182;
  v1351 = v1303;
  dwBytesd = v1182;
  v1529 = v1303;
  if ( v1299 != *(_QWORD *)(v1693 + ullAddendl) )
  {
    MemoryFree(v1296);
LABEL_1560:
    v1114 = -805306367;
    v1637 = 0LL;
    goto LABEL_1386;
  }
  v1814 = (ULONGLONG)v1296;
  v1752 = 0;
  if ( (unsigned int)v1693 < 4 )
  {
    v1211 = Srch;
    goto LABEL_1563;
  }
  lpModuleNamem = *(_DWORD *)v1296;
  v1211 = Srch;
  v1352 = RtlULongLongAdd((ULONGLONG)v1296, 4uLL, &v1814);
  v1637 = v1353;
  v1529 = v1354;
  dwBytesd = v1350;
  if ( v1352 < 0 )
  {
    goto LABEL_1597;
  }
  v1352 = RtlUIntAdd(0, 4u, &v1752);
  v1637 = v1355;
  v1529 = v1356;
  dwBytesd = v1350;
  if ( v1352 < 0 )
  {
    goto LABEL_1597;
  }
  if ( (unsigned int)v1693 - v1752 < 4 )
  {
    goto LABEL_1596;
  }
  v1472 = *(_DWORD *)v1814;
  v1352 = RtlULongLongAdd(v1814, 4uLL, &v1814);
  v1637 = v1357;
  v1529 = v1358;
  dwBytesd = v1350;
  if ( v1352 >= 0 )
  {
    v1352 = RtlUIntAdd(v1752, 4u, &v1752);
    v1637 = v1296;
    v1529 = v1351;
    dwBytesd = v1350;
    if ( v1352 >= 0 )
    {
      if ( (unsigned int)v1693 - v1752 < v1472 )
      {
LABEL_1563:
        v1352 = STATUS_DATA_ERROR;
        dwBytesd = v1350;
        v1529 = v1351;
        v1637 = v1296;
        goto LABEL_1597;
      }
      v1352 = RtlUIntAdd(v1752, v1472, &v1752);
      v1637 = v1355;
      v1529 = v1356;
      dwBytesd = v1350;
      if ( v1352 >= 0 )
      {
        if ( (unsigned __int64)v1355 + (unsigned int)v1693 >= v1472 + v1814
          && (unsigned __int64)v1355 + (unsigned int)v1693 - v1814 - v1472 < 8 )
        {
          v1359 = 0;
          v1693 = 0LL;
          v1352 = 0;
          v1815 = 0LL;
          v1816 = 0LL;
          v1817 = 0LL;
          v1621 = 0;
          v1637 = v1355;
          v1529 = v1356;
          dwBytesd = v1350;
          if ( !v1814 )
          {
            goto LABEL_1585;
          }
          v1653 = v1814;
          v1352 = RtlULongLongAdd(v1814, v1472, &v1815);
          v1637 = v1360;
          v1529 = v1361;
          dwBytesd = v1350;
          if ( v1352 >= 0 )
          {
            v1637 = v1360;
            v1362 = v1653;
            v1529 = v1361;
            v1363 = v1815;
            dwBytesd = v1350;
            v1364 = (unsigned int)(v1359 + 4);
            while ( v1362 < v1363 )
            {
              v1352 = RtlULongLongAdd(v1362, v1364, &v1816);
              if ( v1352 < 0 )
              {
                goto LABEL_1593;
              }
              if ( v1816 > v1366 )
              {
                goto LABEL_1583;
              }
              v1368 = *v1365;
              v1753 = v1367;
              v1352 = RtlUIntAdd(v1364, v1368, &v1753);
              if ( v1352 < 0 )
              {
                goto LABEL_1597;
              }
              v1352 = RtlULongLongAdd(v1369, v1753, &v1817);
              if ( v1352 < 0 )
              {
                goto LABEL_1593;
              }
              v1362 = v1817;
              if ( v1817 > v1363 )
              {
                goto LABEL_1583;
              }
              ++v1621;
            }
            if ( v1362 != v1363 )
            {
LABEL_1583:
              v1352 = STATUS_INVALID_PARAMETER;
              goto LABEL_1597;
            }
LABEL_1585:
            if ( v1472 == v1359 )
            {
              v1371 = v1472;
              v1372 = (void *)v1693;
LABEL_1590:
              if ( v1814 )
              {
                memcpy_0(v1372, (const void *)v1814, v1371);
              }
              v1835[1] = v1693;
              v1835[0] = __PAIR64__(v1472, v1621);
            }
            else
            {
              v1370 = GetProcessHeap();
              v1371 = v1472;
              v1693 = (SIZE_T)HeapAlloc(v1370, 8u, v1472);
              v1372 = (void *)v1693;
              if ( v1693 )
              {
                v1352 = 0;
                goto LABEL_1590;
              }
              v1352 = STATUS_NO_MEMORY;
            }
LABEL_1593:
            if ( v1352 >= 0 && lpModuleNamem != LODWORD(v1835[0]) )
            {
              v1352 = STATUS_DATA_ERROR;
            }
          }
          goto LABEL_1597;
        }
LABEL_1596:
        dwBytesd = v1350;
        v1352 = STATUS_DATA_ERROR;
        v1529 = v1356;
        v1637 = v1355;
      }
    }
  }
LABEL_1597:
  v1114 = v1352 | 0x10000000;
LABEL_1387:
  if ( v1211 )
  {
LABEL_1388:
    v1212 = GetProcessHeap();
    HeapFree(v1212, 0, v1211);
  }
  if ( dwBytesd )
  {
    v1213 = (void *)*((_QWORD *)dwBytesd + 1);
    if ( v1213 )
    {
      v1214 = GetProcessHeap();
      HeapFree(v1214, 0, v1213);
      *((_QWORD *)dwBytesd + 1) = 0LL;
    }
    v1215 = (void *)*((_QWORD *)dwBytesd + 3);
    if ( v1215 )
    {
      v1216 = GetProcessHeap();
      HeapFree(v1216, 0, v1215);
      *((_QWORD *)dwBytesd + 3) = 0LL;
    }
    v1217 = (void *)*((_QWORD *)dwBytesd + 5);
    if ( v1217 )
    {
      v1218 = GetProcessHeap();
      HeapFree(v1218, 0, v1217);
      *((_QWORD *)dwBytesd + 5) = 0LL;
    }
    v1219 = GetProcessHeap();
    HeapFree(v1219, 0, dwBytesd);
  }
  if ( Sizeq )
  {
    v1220 = GetProcessHeap();
    HeapFree(v1220, 0, Sizeq);
  }
  if ( v1574 )
  {
    v1221 = GetProcessHeap();
    HeapFree(v1221, 0, v1574);
  }
  if ( v1529 )
  {
    v1222 = (void *)*((_QWORD *)v1529 + 1);
    if ( v1222 )
    {
      v1223 = GetProcessHeap();
      HeapFree(v1223, 0, v1222);
      *((_QWORD *)v1529 + 1) = 0LL;
    }
    v1224 = (void *)*((_QWORD *)v1529 + 3);
    if ( v1224 )
    {
      v1225 = GetProcessHeap();
      HeapFree(v1225, 0, v1224);
      *((_QWORD *)v1529 + 3) = 0LL;
    }
    v1226 = (void *)*((_QWORD *)v1529 + 5);
    if ( v1226 )
    {
      v1227 = GetProcessHeap();
      HeapFree(v1227, 0, v1226);
      *((_QWORD *)v1529 + 5) = 0LL;
    }
    v1228 = GetProcessHeap();
    HeapFree(v1228, 0, v1529);
  }
  if ( v1637 )
  {
    v1229 = GetProcessHeap();
    HeapFree(v1229, 0, v1637);
  }
  if ( v1114 >= 0 )
  {
    if ( LODWORD(v1835[0]) )
    {
      v1230 = (_DWORD *)v1835[1];
      if ( v1835[1] )
      {
        v1818 = v1835[1];
        if ( RtlULongLongAdd(v1835[1], 4uLL, &v1818) >= 0 )
        {
          v1234 = (_DWORD *)v1818;
          if ( *v1230 == (_DWORD)v1233 )
          {
            v1234 = v1233;
          }
          v1818 = (ULONGLONG)v1234;
          if ( *v1230 == (_DWORD)v1232 && *v1234 >= (int)v1233 && v1230 && v1231 > 1 )
          {
            for ( v1819[0] = (ULONGLONG)v1230; ; v1230 = (_DWORD *)v1819[0] )
            {
              v1235 = RtlULongLongAdd((ULONGLONG)v1230, v1232, v1819);
              if ( v1236 || v1235 < 0 || RtlULongLongAdd(v1819[0], (unsigned int)*v1230, v1819) < 0 )
              {
                break;
              }
            }
          }
        }
      }
    }
  }
LABEL_1243:
  *(_QWORD *)v1827 = 0LL;
  v1059 = *(void **)&v1827[2];
  if ( *(_QWORD *)&v1827[2] )
  {
    v1060 = GetProcessHeap();
    HeapFree(v1060, 0, v1059);
    *(_QWORD *)&v1827[2] = 0LL;
  }
  v1835[0] = 0LL;
  v1061 = (void *)v1835[1];
  if ( v1835[1] )
  {
    v1062 = GetProcessHeap();
    HeapFree(v1062, 0, v1061);
    v1835[1] = 0LL;
  }
  if ( v1045 )
  {
    v1063 = GetProcessHeap();
    HeapFree(v1063, 0, v1045);
  }
  if ( v1043 )
  {
    v1064 = GetProcessHeap();
    HeapFree(v1064, 0, v1043);
  }
LABEL_1251:
  v102 = v1726;
  v1 = (int *)v1674;
  v1693 = 0LL;
LABEL_1600:
  v99 = 4LL;
LABEL_1601:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v1373 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v1373 == 1 )
    {
      v1374 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v1374 )
        {
          FreeLibrary(*v1374);
        }
        v1374 += 3;
        --v99;
      }
      while ( v99 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v1375 = 2LL;
      v1376 = &WARBIRD::g_FuncAddress;
      v1377 = off_18077CBA0;
      do
      {
        v1378 = *((_OWORD *)v1377 + 1);
        *(_OWORD *)v1376 = *(_OWORD *)v1377;
        v1379 = *((_OWORD *)v1377 + 2);
        *((_OWORD *)v1376 + 1) = v1378;
        v1380 = *((_OWORD *)v1377 + 3);
        *((_OWORD *)v1376 + 2) = v1379;
        v1381 = *((_OWORD *)v1377 + 4);
        *((_OWORD *)v1376 + 3) = v1380;
        v1382 = *((_OWORD *)v1377 + 5);
        *((_OWORD *)v1376 + 4) = v1381;
        v1383 = *((_OWORD *)v1377 + 6);
        *((_OWORD *)v1376 + 5) = v1382;
        v1384 = *((_OWORD *)v1377 + 7);
        v1377 += 16;
        *((_OWORD *)v1376 + 6) = v1383;
        v1376 += 16;
        *((_OWORD *)v1376 - 1) = v1384;
        --v1375;
      }
      while ( v1375 );
      v1385 = *((_OWORD *)v1377 + 1);
      *(_OWORD *)v1376 = *(_OWORD *)v1377;
      v1386 = *((_OWORD *)v1377 + 2);
      *((_OWORD *)v1376 + 1) = v1385;
      v1387 = *((_OWORD *)v1377 + 3);
      *((_OWORD *)v1376 + 2) = v1386;
      v1388 = *((_OWORD *)v1377 + 4);
      *((_OWORD *)v1376 + 3) = v1387;
      v1389 = *((_OWORD *)v1377 + 5);
      *((_OWORD *)v1376 + 4) = v1388;
      v1390 = *((_OWORD *)v1377 + 6);
      *((_OWORD *)v1376 + 5) = v1389;
      *((_OWORD *)v1376 + 6) = v1390;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1693);
  if ( v101 >= 0 )
  {
    if ( v102 != 4 )
    {
      goto LABEL_1619;
    }
    v1391 = *v1;
  }
  else
  {
    switch ( v101 )
    {
      case -805306316:
        v1725 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v1725 = -1073418201;
        break;
      case -805306306:
        v1725 = -1073418200;
        break;
      default:
        v1725 = v101;
        if ( v101 == -2147024774 )
        {
LABEL_1619:
          v1391 = v1724;
          v1392 = -1073418210;
          goto LABEL_1625;
        }
        break;
    }
    v1391 = v1724;
  }
  v1392 = v1725;
LABEL_1625:
  if ( v1 )
  {
    LocalFree(v1);
  }
  if ( v1392 < 0 )
  {
    return !IsActiveSessionCountLimited();
  }
  else
  {
    return v1391 != 0;
  }
}
