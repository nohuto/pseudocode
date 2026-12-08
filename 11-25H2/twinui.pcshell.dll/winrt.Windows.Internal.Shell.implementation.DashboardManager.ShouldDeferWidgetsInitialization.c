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
  UINT v787; // r12d
  int v788; // ebx
  int v789; // edi
  __int64 v790; // rax
  int v791; // edx
  int v792; // ecx
  __int64 v793; // rax
  int v794; // edi
  int v795; // eax
  void *v796; // rdi
  __int64 v797; // rax
  __int64 v798; // rax
  WARBIRD_DELAY_LOAD *v799; // rbx
  signed int v800; // eax
  signed int v801; // edi
  bool v802; // zf
  char *v803; // rcx
  __int64 v804; // rax
  unsigned int (__fastcall *v805)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v806; // rax
  __int32 v807; // r10d
  __int32 v808; // r9d
  __int32 v809; // r8d
  __int32 v810; // edx
  int v811; // ecx
  int v812; // r11d
  __int64 v813; // rdi
  int v814; // r14d
  char *v815; // rdx
  __int64 v816; // rcx
  signed int v817; // r8d
  char *v818; // rax
  unsigned __int8 *v819; // r9
  __int64 v820; // r10
  int v821; // r8d
  int v822; // edi
  int v823; // edx
  int v824; // edi
  int v825; // edx
  int v826; // edi
  int v827; // ecx
  void *v828; // r12
  __int64 v829; // rax
  WARBIRD_DELAY_LOAD *v830; // rbx
  signed int v831; // eax
  signed int v832; // edi
  ULONGLONG v833; // rcx
  __int64 v834; // rax
  unsigned int (__fastcall *v835)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v836; // rax
  int v837; // eax
  __int32 v838; // r10d
  __int32 v839; // r9d
  __int32 v840; // r8d
  __int32 v841; // edx
  int v842; // r12d
  int v843; // r11d
  ULONGLONG v844; // rdx
  char *v845; // rax
  unsigned __int8 *v846; // r9
  char *v847; // r10
  int v848; // r8d
  int v849; // r8d
  int v850; // edi
  int v851; // edx
  int v852; // edi
  int v853; // edx
  int v854; // edi
  int v855; // ecx
  WARBIRD_DELAY_LOAD *v856; // rdi
  LPVOID v857; // r12
  char v858; // al
  signed int v859; // r12d
  int v860; // edi
  unsigned __int32 v861; // ebx
  __int32 v862; // ecx
  __int32 v863; // edi
  __int32 v864; // r12d
  __int64 v865; // rax
  __int64 v866; // rax
  void *v867; // rcx
  __int32 v868; // edi
  __int64 v869; // rax
  signed int v870; // edi
  bool v871; // sf
  int v872; // eax
  char *v873; // rcx
  __int64 v874; // rax
  unsigned int (__fastcall *v875)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v876; // rax
  int v877; // eax
  int v878; // r10d
  int v879; // edx
  int v880; // r8d
  int v881; // r9d
  int v882; // ecx
  int v883; // eax
  char *v884; // r8
  size_t v885; // rax
  unsigned __int8 *v886; // r9
  size_t v887; // r10
  int v888; // r11d
  int v889; // r8d
  int v890; // edi
  int v891; // edx
  int v892; // edi
  int v893; // edx
  void *v894; // rdi
  __int64 v895; // rax
  __int32 v896; // r12d
  __int64 v897; // rax
  signed int v898; // edi
  bool v899; // sf
  WARBIRD_DELAY_LOAD *v900; // r12
  int v901; // eax
  char *v902; // rcx
  __int64 v903; // rax
  unsigned int (__fastcall *v904)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v905; // rax
  int v906; // eax
  signed int v907; // r9d
  int v908; // edx
  __int32 v909; // r10d
  int v910; // r8d
  int v911; // ecx
  int v912; // r11d
  __int64 v913; // rdi
  char *v914; // rdx
  size_t v915; // rax
  unsigned __int8 *v916; // r9
  size_t v917; // r10
  int v918; // r8d
  int v919; // r8d
  int v920; // edi
  int v921; // edx
  int v922; // edi
  int v923; // edx
  int v924; // edi
  int v925; // ecx
  __int64 v926; // rcx
  __int64 v927; // rcx
  __int64 v928; // rcx
  int v929; // eax
  HMODULE *v930; // rdi
  __int64 v931; // rbx
  __int64 v932; // rdx
  void * near **v933; // rax
  unsigned int (__fastcall **v934)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v935; // xmm1
  __int128 v936; // xmm0
  __int128 v937; // xmm1
  __int128 v938; // xmm0
  __int128 v939; // xmm1
  __int128 v940; // xmm0
  __int128 v941; // xmm1
  __int128 v942; // xmm1
  __int128 v943; // xmm0
  __int128 v944; // xmm1
  __int128 v945; // xmm0
  __int128 v946; // xmm1
  __int128 v947; // xmm0
  int v948; // eax
  char *v949; // rax
  int v950; // r12d
  _BYTE *v951; // r14
  int v952; // ecx
  unsigned __int8 *v953; // rbx
  unsigned int v954; // esi
  __int64 v955; // r15
  unsigned int v956; // r11d
  int v957; // r10d
  int v958; // r9d
  int v959; // eax
  int v960; // r10d
  int v961; // r11d
  int v962; // r9d
  unsigned int v963; // r8d
  int v964; // r11d
  unsigned int v965; // r8d
  int v966; // r11d
  int v967; // r8d
  unsigned int v968; // r11d
  int v969; // r8d
  int v970; // r11d
  int v971; // r8d
  unsigned int v972; // r11d
  int v973; // edx
  int v974; // r11d
  unsigned int v975; // esi
  int v976; // r11d
  int v977; // esi
  int v978; // r11d
  int v979; // esi
  unsigned int v980; // edi
  int v981; // esi
  int v982; // edi
  int v983; // esi
  unsigned int v984; // edi
  int v985; // esi
  int v986; // r11d
  int v987; // eax
  const WCHAR *v988; // rbx
  unsigned __int64 v989; // rax
  int v990; // r12d
  char v991; // cl
  HMODULE *v992; // rdi
  __int64 v993; // rbx
  HMODULE *v994; // rdi
  __int64 v995; // rdx
  void * near **v996; // rax
  unsigned int (__fastcall **v997)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v998; // xmm1
  __int128 v999; // xmm0
  __int128 v1000; // xmm1
  __int128 v1001; // xmm0
  __int128 v1002; // xmm1
  __int128 v1003; // xmm0
  __int128 v1004; // xmm1
  __int128 v1005; // xmm1
  __int128 v1006; // xmm0
  __int128 v1007; // xmm1
  __int128 v1008; // xmm0
  __int128 v1009; // xmm1
  __int128 v1010; // xmm0
  const WCHAR *v1011; // rdx
  __int64 v1012; // rax
  const WCHAR *v1013; // rbx
  char *v1014; // rdi
  __int64 v1015; // rcx
  unsigned __int64 v1016; // rcx
  unsigned int v1017; // ecx
  unsigned int v1018; // eax
  const CHAR *v1019; // rdx
  __int64 v1020; // rax
  void **v1021; // rax
  HANDLE v1022; // rax
  __int64 v1023; // rbx
  int v1024; // eax
  __int64 v1025; // rdx
  void * near **v1026; // rax
  unsigned int (__fastcall **v1027)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v1028; // xmm1
  __int128 v1029; // xmm0
  __int128 v1030; // xmm1
  __int128 v1031; // xmm0
  __int128 v1032; // xmm1
  __int128 v1033; // xmm0
  __int128 v1034; // xmm1
  __int128 v1035; // xmm1
  __int128 v1036; // xmm0
  __int128 v1037; // xmm1
  __int128 v1038; // xmm0
  __int128 v1039; // xmm1
  __int128 v1040; // xmm0
  void *v1041; // rbx
  HANDLE v1042; // rax
  _OWORD *v1043; // r12
  HANDLE v1044; // rax
  _QWORD *v1045; // rax
  UINT v1046; // r10d
  UINT v1047; // r11d
  UINT v1048; // r9d
  UINT v1049; // r10d
  UINT v1050; // r11d
  UINT v1051; // r9d
  UINT v1052; // r10d
  UINT v1053; // r11d
  UINT v1054; // edi
  HANDLE v1055; // rax
  LPVOID v1056; // rax
  void *v1057; // rdi
  HANDLE v1058; // rax
  void *v1059; // rdi
  HANDLE v1060; // rax
  HANDLE v1061; // rax
  HANDLE v1062; // rax
  UINT *v1063; // r9
  UINT v1064; // r10d
  __int64 v1065; // r11
  UINT *v1066; // rax
  unsigned int v1067; // r9d
  UINT v1068; // r10d
  __int64 v1069; // r11
  UINT *v1070; // r10
  UINT v1071; // edx
  ULONGLONG v1072; // r10
  int v1073; // r11d
  _DWORD *v1074; // r10
  UINT v1075; // edi
  UINT v1076; // r10d
  __int64 v1077; // r11
  UINT *v1078; // r10
  UINT v1079; // edx
  ULONGLONG v1080; // r10
  int v1081; // r11d
  unsigned int v1082; // r9d
  unsigned int *v1083; // r10
  UINT v1084; // edi
  UINT v1085; // r10d
  UINT v1086; // r11d
  UINT *v1087; // r9
  UINT v1088; // r10d
  UINT v1089; // edx
  ULONGLONG v1090; // r9
  int v1091; // r10d
  _DWORD *v1092; // r9
  _QWORD *v1093; // rax
  UINT v1094; // ecx
  UINT v1095; // r11d
  UINT v1096; // edi
  unsigned __int8 *v1097; // r11
  NTSTATUS v1098; // edi
  UINT v1099; // r9d
  unsigned int *v1100; // r11
  UINT v1101; // ecx
  UINT v1102; // edi
  HANDLE v1103; // rax
  unsigned __int8 *v1104; // rax
  NTSTATUS v1105; // eax
  unsigned int v1106; // r10d
  void *v1107; // rcx
  ULONGLONG v1108; // rcx
  NTSTATUS v1109; // eax
  char *v1110; // r9
  HANDLE v1111; // rax
  int v1112; // edi
  char *v1113; // rax
  unsigned int v1114; // r11d
  char *v1115; // rdx
  unsigned __int8 v1116; // al
  unsigned __int64 v1117; // rcx
  unsigned int v1118; // r8d
  unsigned __int8 *v1119; // r9
  int v1120; // r10d
  int v1121; // edx
  char v1122; // r11
  unsigned int v1123; // r15d
  int v1124; // r8d
  int v1125; // ecx
  unsigned int v1126; // r8d
  unsigned int v1127; // r14d
  unsigned int v1128; // esi
  _BYTE *v1129; // rax
  char v1130; // cl
  int v1131; // edi
  int v1132; // r14d
  _BYTE *v1133; // r15
  int v1134; // ebx
  unsigned __int8 *v1135; // rdx
  unsigned __int64 v1136; // rax
  int v1137; // r10d
  int v1138; // r9d
  int v1139; // r8d
  int v1140; // r11d
  int v1141; // edx
  int v1142; // r11d
  int v1143; // r8d
  int v1144; // r11d
  int v1145; // r8d
  unsigned int v1146; // r11d
  int v1147; // r8d
  int v1148; // r11d
  int v1149; // r8d
  int v1150; // r11d
  int v1151; // r8d
  int v1152; // r11d
  unsigned int v1153; // r8d
  unsigned int v1154; // r11d
  int v1155; // r8d
  int v1156; // r11d
  int v1157; // r8d
  int v1158; // r11d
  int v1159; // r8d
  int v1160; // r11d
  int v1161; // r8d
  int v1162; // r11d
  unsigned int v1163; // r8d
  int v1164; // r11d
  int v1165; // ecx
  HANDLE v1166; // rax
  _QWORD *v1167; // rax
  _QWORD *v1168; // rsi
  signed int v1169; // edi
  unsigned int v1170; // edi
  HANDLE v1171; // rax
  void *v1172; // rax
  HANDLE v1173; // rax
  _OWORD *v1174; // rax
  HANDLE v1175; // rax
  HANDLE v1176; // rax
  HANDLE v1177; // rax
  HANDLE v1178; // rax
  unsigned int *v1179; // rax
  unsigned int *v1180; // rsi
  HANDLE v1181; // rax
  _QWORD *v1182; // rax
  HANDLE v1183; // rax
  unsigned int *v1184; // rax
  HANDLE v1185; // rax
  HANDLE v1186; // rax
  HANDLE v1187; // rax
  HANDLE v1188; // rax
  ULONGLONG v1189; // r9
  UINT v1190; // edx
  NTSTATUS v1191; // edi
  UINT v1192; // r11d
  UINT v1193; // r11d
  UINT v1194; // edi
  HANDLE v1195; // rax
  _DWORD *v1196; // rax
  NTSTATUS v1197; // eax
  void *v1198; // rcx
  ULONGLONG v1199; // rcx
  NTSTATUS v1200; // eax
  void *v1201; // r9
  ULONGLONG v1202; // rcx
  NTSTATUS v1203; // eax
  void *v1204; // r9
  HANDLE v1205; // rax
  NTSTATUS v1206; // eax
  void *v1207; // r9
  UINT v1208; // ecx
  void *v1209; // rsi
  HANDLE v1210; // rax
  void *v1211; // r14
  HANDLE v1212; // rax
  void *v1213; // r14
  HANDLE v1214; // rax
  void *v1215; // r14
  HANDLE v1216; // rax
  HANDLE v1217; // rax
  HANDLE v1218; // rax
  HANDLE v1219; // rax
  void *v1220; // r14
  HANDLE v1221; // rax
  void *v1222; // r14
  HANDLE v1223; // rax
  void *v1224; // r14
  HANDLE v1225; // rax
  HANDLE v1226; // rax
  HANDLE v1227; // rax
  _DWORD *v1228; // rdi
  unsigned int v1229; // r9d
  ULONGLONG v1230; // r10
  _DWORD *v1231; // r11
  _DWORD *v1232; // rax
  NTSTATUS v1233; // eax
  int v1234; // r9d
  void *v1235; // r9
  int v1236; // r10d
  UINT *v1237; // rcx
  NTSTATUS v1238; // eax
  void *v1239; // r9
  int v1240; // r10d
  unsigned int *v1241; // rcx
  unsigned int v1242; // r10d
  int v1243; // r10d
  void *v1244; // r9
  UINT v1245; // ecx
  UINT v1246; // r10d
  void *v1247; // r9
  UINT v1248; // edi
  HANDLE v1249; // rax
  unsigned __int8 *v1250; // rax
  unsigned __int8 *v1251; // r11
  signed int v1252; // eax
  FARPROC v1253; // rax
  int v1254; // eax
  unsigned int v1255; // r9d
  NTSTATUS v1256; // eax
  int v1257; // r11d
  NTSTATUS v1258; // edi
  int v1259; // r9d
  ULONGLONG v1260; // r10
  UINT v1261; // r10d
  int v1262; // r9d
  int v1263; // r9d
  SIZE_T v1264; // r11
  UINT v1265; // r11d
  int v1266; // r9d
  int v1267; // r9d
  UINT v1268; // r10d
  int v1269; // r9d
  int v1270; // r10d
  int v1271; // r11d
  HANDLE v1272; // rax
  _QWORD *v1273; // rax
  _QWORD *v1274; // rcx
  HANDLE v1275; // rax
  void *v1276; // rcx
  HANDLE v1277; // rax
  void *v1278; // rcx
  HANDLE v1279; // rax
  void *v1280; // rcx
  _QWORD *v1281; // rax
  HANDLE v1282; // rax
  HANDLE v1283; // rax
  HANDLE v1284; // rax
  HANDLE v1285; // rax
  unsigned int *v1286; // rax
  unsigned int *v1287; // r9
  HANDLE v1288; // rax
  HANDLE v1289; // rax
  HANDLE v1290; // rax
  HANDLE v1291; // rax
  char v1292; // di
  char *v1293; // rax
  WCHAR *v1294; // r9
  char *v1295; // r8
  char v1296; // r10
  unsigned __int8 v1297; // dl
  unsigned int v1298; // edi
  int v1299; // r10d
  unsigned __int8 *v1300; // rax
  unsigned int *v1301; // r11
  int v1302; // ecx
  char *v1303; // r14
  unsigned int v1304; // r8d
  unsigned int v1305; // r15d
  unsigned int v1306; // edx
  unsigned int v1307; // r9d
  char v1308; // cl
  unsigned int v1309; // r8d
  int v1310; // r11d
  _BYTE *v1311; // r15
  unsigned int v1312; // edx
  unsigned __int8 *v1313; // r12
  SIZE_T v1314; // rsi
  int v1315; // ebx
  int v1316; // r10d
  int v1317; // r9d
  int v1318; // eax
  int v1319; // r10d
  int v1320; // edi
  int v1321; // r9d
  unsigned int v1322; // r8d
  int v1323; // edi
  unsigned int v1324; // r8d
  int v1325; // edi
  int v1326; // r8d
  unsigned int v1327; // edi
  int v1328; // r8d
  int v1329; // edi
  int v1330; // r8d
  unsigned int v1331; // edi
  int v1332; // r8d
  int v1333; // edi
  unsigned int v1334; // r8d
  int v1335; // edi
  int v1336; // r8d
  int v1337; // edi
  int v1338; // r8d
  unsigned int v1339; // edi
  int v1340; // r8d
  int v1341; // edi
  int v1342; // r8d
  unsigned int v1343; // edi
  int v1344; // eax
  unsigned int v1345; // ecx
  unsigned int v1346; // ecx
  SIZE_T mm; // rax
  unsigned int *v1348; // r14
  unsigned int *v1349; // r10
  NTSTATUS v1350; // edi
  WCHAR *v1351; // r9
  unsigned int *v1352; // r10
  WCHAR *v1353; // r9
  unsigned int *v1354; // r10
  WCHAR *v1355; // r9
  unsigned int *v1356; // r10
  int v1357; // r11d
  WCHAR *v1358; // r9
  unsigned int *v1359; // r10
  ULONGLONG v1360; // r9
  ULONGLONG v1361; // r10
  ULONGLONG v1362; // r14
  UINT *v1363; // r9
  ULONGLONG v1364; // r10
  UINT v1365; // r11d
  UINT v1366; // edx
  ULONGLONG v1367; // r9
  HANDLE v1368; // rax
  size_t v1369; // r14
  void *v1370; // rcx
  int v1371; // eax
  HMODULE *v1372; // rbx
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
  int v1389; // esi
  int v1390; // ebx
  unsigned __int8 v1391; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1392; // [rsp+60h] [rbp-A0h]
  void *lpMem; // [rsp+68h] [rbp-98h]
  void *lpMema; // [rsp+68h] [rbp-98h]
  LPVOID lpMemb; // [rsp+68h] [rbp-98h]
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
  int v1423; // [rsp+70h] [rbp-90h]
  unsigned int v1424; // [rsp+70h] [rbp-90h]
  unsigned int v1425; // [rsp+70h] [rbp-90h]
  int v1426; // [rsp+70h] [rbp-90h]
  unsigned int v1427; // [rsp+70h] [rbp-90h]
  unsigned int v1428; // [rsp+70h] [rbp-90h]
  int v1429; // [rsp+70h] [rbp-90h]
  unsigned int v1430; // [rsp+70h] [rbp-90h]
  int v1431; // [rsp+70h] [rbp-90h]
  int v1432; // [rsp+70h] [rbp-90h]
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
  UINT v1448; // [rsp+80h] [rbp-80h]
  int v1449; // [rsp+80h] [rbp-80h]
  int v1450; // [rsp+80h] [rbp-80h]
  int v1451; // [rsp+80h] [rbp-80h]
  unsigned int v1452; // [rsp+80h] [rbp-80h]
  int v1453; // [rsp+80h] [rbp-80h]
  int v1454; // [rsp+80h] [rbp-80h]
  int v1455; // [rsp+80h] [rbp-80h]
  int v1456; // [rsp+80h] [rbp-80h]
  void *v1457; // [rsp+88h] [rbp-78h]
  char *v1458; // [rsp+88h] [rbp-78h]
  UINT v1459[2]; // [rsp+88h] [rbp-78h]
  int v1460; // [rsp+88h] [rbp-78h]
  int v1461; // [rsp+88h] [rbp-78h]
  int v1462; // [rsp+88h] [rbp-78h]
  int v1463; // [rsp+88h] [rbp-78h]
  int v1464; // [rsp+88h] [rbp-78h]
  UINT v1465; // [rsp+88h] [rbp-78h]
  unsigned int v1466; // [rsp+88h] [rbp-78h]
  unsigned int v1467; // [rsp+88h] [rbp-78h]
  int kk; // [rsp+88h] [rbp-78h]
  unsigned int v1469; // [rsp+88h] [rbp-78h]
  UINT v1470; // [rsp+88h] [rbp-78h]
  UINT v1471; // [rsp+90h] [rbp-70h]
  signed int v1472; // [rsp+90h] [rbp-70h]
  UINT v1473; // [rsp+90h] [rbp-70h]
  UINT v1474; // [rsp+90h] [rbp-70h]
  UINT v1475; // [rsp+90h] [rbp-70h]
  UINT v1476; // [rsp+90h] [rbp-70h]
  UINT v1477; // [rsp+90h] [rbp-70h]
  signed int v1478; // [rsp+90h] [rbp-70h]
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
  void *v1497; // [rsp+A0h] [rbp-60h]
  char *v1498; // [rsp+A0h] [rbp-60h]
  int v1499; // [rsp+A0h] [rbp-60h]
  int v1500; // [rsp+A0h] [rbp-60h]
  int v1501; // [rsp+A0h] [rbp-60h]
  int v1502; // [rsp+A0h] [rbp-60h]
  int v1503; // [rsp+A0h] [rbp-60h]
  unsigned int v1504; // [rsp+A0h] [rbp-60h]
  unsigned int v1505; // [rsp+A0h] [rbp-60h]
  int v1506; // [rsp+A0h] [rbp-60h]
  int v1507; // [rsp+A0h] [rbp-60h]
  char *v1508; // [rsp+A0h] [rbp-60h]
  UINT uAddend; // [rsp+A8h] [rbp-58h]
  UINT uAddenda; // [rsp+A8h] [rbp-58h]
  UINT uAddendb; // [rsp+A8h] [rbp-58h]
  UINT uAddendc; // [rsp+A8h] [rbp-58h]
  UINT uAddendd; // [rsp+A8h] [rbp-58h]
  UINT uAddende; // [rsp+A8h] [rbp-58h]
  UINT uAddendf; // [rsp+A8h] [rbp-58h]
  void *v1516; // [rsp+B0h] [rbp-50h]
  size_t v1517; // [rsp+B0h] [rbp-50h]
  size_t v1518; // [rsp+B0h] [rbp-50h]
  char *v1519; // [rsp+B0h] [rbp-50h]
  size_t v1520; // [rsp+B0h] [rbp-50h]
  size_t v1521; // [rsp+B0h] [rbp-50h]
  WARBIRD_DELAY_LOAD *v1522; // [rsp+B0h] [rbp-50h]
  size_t v1523; // [rsp+B0h] [rbp-50h]
  size_t v1524; // [rsp+B0h] [rbp-50h]
  size_t v1525; // [rsp+B0h] [rbp-50h]
  size_t v1526; // [rsp+B0h] [rbp-50h]
  unsigned int *v1527; // [rsp+B0h] [rbp-50h]
  void *v1528; // [rsp+B0h] [rbp-50h]
  void *v1529; // [rsp+B0h] [rbp-50h]
  void *v1530; // [rsp+B0h] [rbp-50h]
  void *v1531; // [rsp+B0h] [rbp-50h]
  void *v1532; // [rsp+B0h] [rbp-50h]
  void *v1533; // [rsp+B0h] [rbp-50h]
  size_t v1534; // [rsp+B8h] [rbp-48h]
  size_t v1535; // [rsp+B8h] [rbp-48h]
  const void *v1536; // [rsp+B8h] [rbp-48h]
  void *v1537; // [rsp+B8h] [rbp-48h]
  void *v1538; // [rsp+B8h] [rbp-48h]
  void *v1539; // [rsp+B8h] [rbp-48h]
  size_t v1540; // [rsp+B8h] [rbp-48h]
  size_t v1541; // [rsp+B8h] [rbp-48h]
  size_t v1542; // [rsp+B8h] [rbp-48h]
  WARBIRD_DELAY_LOAD *v1543; // [rsp+B8h] [rbp-48h]
  int v1544; // [rsp+B8h] [rbp-48h]
  size_t v1545; // [rsp+B8h] [rbp-48h]
  void *v1546; // [rsp+B8h] [rbp-48h]
  size_t v1547; // [rsp+B8h] [rbp-48h]
  void *v1548; // [rsp+C0h] [rbp-40h]
  UINT v1549[2]; // [rsp+C0h] [rbp-40h]
  int v1550; // [rsp+C0h] [rbp-40h]
  unsigned int v1551; // [rsp+C0h] [rbp-40h]
  char v1552; // [rsp+C0h] [rbp-40h]
  int v1553; // [rsp+C0h] [rbp-40h]
  UINT v1554; // [rsp+C0h] [rbp-40h]
  int v1555; // [rsp+C0h] [rbp-40h]
  int v1556; // [rsp+C0h] [rbp-40h]
  unsigned int v1557; // [rsp+C0h] [rbp-40h]
  unsigned int v1558; // [rsp+C0h] [rbp-40h]
  UINT v1559[2]; // [rsp+C0h] [rbp-40h]
  UINT v1560[2]; // [rsp+C0h] [rbp-40h]
  unsigned int v1561; // [rsp+C8h] [rbp-38h]
  char *v1562; // [rsp+C8h] [rbp-38h]
  char *v1563; // [rsp+C8h] [rbp-38h]
  void *v1564; // [rsp+C8h] [rbp-38h]
  ULONGLONG v1565; // [rsp+C8h] [rbp-38h]
  ULONGLONG v1566; // [rsp+C8h] [rbp-38h]
  ULONGLONG v1567; // [rsp+C8h] [rbp-38h]
  void *v1568; // [rsp+C8h] [rbp-38h]
  ULONGLONG v1569; // [rsp+C8h] [rbp-38h]
  void *v1570; // [rsp+C8h] [rbp-38h]
  ULONGLONG v1571; // [rsp+C8h] [rbp-38h]
  unsigned __int8 *v1572; // [rsp+C8h] [rbp-38h]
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
  int v1586; // [rsp+D8h] [rbp-28h]
  int v1587; // [rsp+D8h] [rbp-28h]
  char v1588; // [rsp+D8h] [rbp-28h]
  unsigned int v1589; // [rsp+D8h] [rbp-28h]
  UINT *v1590; // [rsp+D8h] [rbp-28h]
  unsigned int v1591; // [rsp+D8h] [rbp-28h]
  unsigned int v1592; // [rsp+D8h] [rbp-28h]
  unsigned int v1593; // [rsp+D8h] [rbp-28h]
  int v1594; // [rsp+D8h] [rbp-28h]
  int v1595; // [rsp+D8h] [rbp-28h]
  int v1596; // [rsp+D8h] [rbp-28h]
  int v1597; // [rsp+D8h] [rbp-28h]
  int v1598; // [rsp+D8h] [rbp-28h]
  UINT v1599; // [rsp+E0h] [rbp-20h]
  UINT v1600; // [rsp+E0h] [rbp-20h]
  int v1601; // [rsp+E0h] [rbp-20h]
  unsigned int v1602; // [rsp+E0h] [rbp-20h]
  unsigned int v1603; // [rsp+E0h] [rbp-20h]
  int v1604; // [rsp+E0h] [rbp-20h]
  int v1605; // [rsp+E0h] [rbp-20h]
  int v1606; // [rsp+E0h] [rbp-20h]
  int v1607; // [rsp+E0h] [rbp-20h]
  UINT v1608[2]; // [rsp+E0h] [rbp-20h]
  SIZE_T v1609; // [rsp+E8h] [rbp-18h]
  int v1610; // [rsp+E8h] [rbp-18h]
  int v1611; // [rsp+E8h] [rbp-18h]
  int v1612; // [rsp+E8h] [rbp-18h]
  int v1613; // [rsp+E8h] [rbp-18h]
  unsigned int v1614; // [rsp+E8h] [rbp-18h]
  int v1615; // [rsp+E8h] [rbp-18h]
  unsigned int v1616; // [rsp+E8h] [rbp-18h]
  _BYTE *v1617; // [rsp+E8h] [rbp-18h]
  int v1618; // [rsp+E8h] [rbp-18h]
  unsigned int v1619; // [rsp+E8h] [rbp-18h]
  unsigned int v1620; // [rsp+F0h] [rbp-10h]
  int v1621; // [rsp+F0h] [rbp-10h]
  __int32 v1622; // [rsp+F0h] [rbp-10h]
  unsigned int v1623; // [rsp+F4h] [rbp-Ch]
  int v1624; // [rsp+F4h] [rbp-Ch]
  int v1625; // [rsp+F4h] [rbp-Ch]
  char v1626; // [rsp+F4h] [rbp-Ch]
  WCHAR *v1627; // [rsp+F8h] [rbp-8h]
  LPCWSTR v1628; // [rsp+F8h] [rbp-8h]
  WCHAR *v1629; // [rsp+F8h] [rbp-8h]
  WARBIRD_DELAY_LOAD *v1630; // [rsp+F8h] [rbp-8h]
  LPCWSTR v1631; // [rsp+F8h] [rbp-8h]
  LPCWSTR v1632; // [rsp+F8h] [rbp-8h]
  WARBIRD_DELAY_LOAD *v1633; // [rsp+F8h] [rbp-8h]
  WARBIRD_DELAY_LOAD *v1634; // [rsp+F8h] [rbp-8h]
  WCHAR *v1635; // [rsp+F8h] [rbp-8h]
  LPCWSTR v1636; // [rsp+F8h] [rbp-8h]
  char *Src; // [rsp+100h] [rbp+0h]
  const WCHAR *Srca; // [rsp+100h] [rbp+0h]
  void *Srcb; // [rsp+100h] [rbp+0h]
  _DWORD *Srcc; // [rsp+100h] [rbp+0h]
  WCHAR *Srcd; // [rsp+100h] [rbp+0h]
  void *Srce; // [rsp+100h] [rbp+0h]
  WCHAR *Srcf; // [rsp+100h] [rbp+0h]
  void *Srcg; // [rsp+100h] [rbp+0h]
  unsigned __int8 *Srch; // [rsp+100h] [rbp+0h]
  UINT *v1646; // [rsp+108h] [rbp+8h]
  int v1647; // [rsp+108h] [rbp+8h]
  SIZE_T v1648; // [rsp+108h] [rbp+8h]
  SIZE_T v1649; // [rsp+108h] [rbp+8h]
  SIZE_T v1650; // [rsp+108h] [rbp+8h]
  SIZE_T v1651; // [rsp+108h] [rbp+8h]
  unsigned __int8 *v1652; // [rsp+110h] [rbp+10h]
  __int32 v1653; // [rsp+110h] [rbp+10h]
  __int64 v1654; // [rsp+110h] [rbp+10h]
  unsigned int v1655; // [rsp+110h] [rbp+10h]
  int v1656; // [rsp+110h] [rbp+10h]
  int v1657; // [rsp+110h] [rbp+10h]
  const void *v1658; // [rsp+110h] [rbp+10h]
  char *v1659; // [rsp+110h] [rbp+10h]
  SIZE_T v1660; // [rsp+118h] [rbp+18h]
  SIZE_T v1661; // [rsp+118h] [rbp+18h]
  __int32 v1662; // [rsp+118h] [rbp+18h]
  int v1663; // [rsp+118h] [rbp+18h]
  unsigned int v1664; // [rsp+118h] [rbp+18h]
  UINT v1665; // [rsp+118h] [rbp+18h]
  SIZE_T v1666; // [rsp+118h] [rbp+18h]
  UINT dwBytes; // [rsp+120h] [rbp+20h]
  const void *dwBytesa; // [rsp+120h] [rbp+20h]
  SIZE_T dwBytesb; // [rsp+120h] [rbp+20h]
  SIZE_T dwBytesc; // [rsp+120h] [rbp+20h]
  unsigned int *dwBytesd; // [rsp+120h] [rbp+20h]
  void *v1672; // [rsp+128h] [rbp+28h]
  char *v1673; // [rsp+128h] [rbp+28h]
  __int64 v1674; // [rsp+128h] [rbp+28h]
  __int64 v1675; // [rsp+128h] [rbp+28h]
  char *v1676; // [rsp+128h] [rbp+28h]
  __int64 v1677; // [rsp+128h] [rbp+28h]
  char *v1678; // [rsp+128h] [rbp+28h]
  __int64 v1679; // [rsp+128h] [rbp+28h]
  int v1680; // [rsp+130h] [rbp+30h]
  int v1681; // [rsp+130h] [rbp+30h]
  int v1682; // [rsp+130h] [rbp+30h]
  unsigned int v1683; // [rsp+130h] [rbp+30h]
  void *v1684; // [rsp+138h] [rbp+38h]
  __int32 v1685; // [rsp+138h] [rbp+38h]
  int v1686; // [rsp+138h] [rbp+38h]
  int v1687; // [rsp+138h] [rbp+38h]
  int v1688; // [rsp+138h] [rbp+38h]
  void *v1689; // [rsp+138h] [rbp+38h]
  _QWORD *v1690; // [rsp+138h] [rbp+38h]
  SIZE_T v1691; // [rsp+140h] [rbp+40h] BYREF
  int v1692; // [rsp+148h] [rbp+48h]
  int v1693; // [rsp+14Ch] [rbp+4Ch]
  UINT v1694; // [rsp+150h] [rbp+50h] BYREF
  UINT v1695; // [rsp+154h] [rbp+54h] BYREF
  UINT v1696; // [rsp+158h] [rbp+58h] BYREF
  UINT v1697; // [rsp+15Ch] [rbp+5Ch] BYREF
  UINT v1698; // [rsp+160h] [rbp+60h] BYREF
  UINT v1699; // [rsp+164h] [rbp+64h] BYREF
  UINT v1700; // [rsp+168h] [rbp+68h] BYREF
  UINT v1701; // [rsp+16Ch] [rbp+6Ch] BYREF
  UINT v1702; // [rsp+170h] [rbp+70h] BYREF
  UINT v1703; // [rsp+174h] [rbp+74h] BYREF
  UINT v1704; // [rsp+178h] [rbp+78h] BYREF
  UINT v1705; // [rsp+17Ch] [rbp+7Ch] BYREF
  UINT v1706; // [rsp+180h] [rbp+80h] BYREF
  UINT v1707; // [rsp+184h] [rbp+84h] BYREF
  UINT v1708; // [rsp+188h] [rbp+88h] BYREF
  UINT v1709; // [rsp+18Ch] [rbp+8Ch] BYREF
  UINT v1710; // [rsp+190h] [rbp+90h] BYREF
  UINT v1711; // [rsp+194h] [rbp+94h] BYREF
  UINT v1712; // [rsp+198h] [rbp+98h]
  UINT v1713; // [rsp+19Ch] [rbp+9Ch] BYREF
  UINT v1714; // [rsp+1A0h] [rbp+A0h] BYREF
  UINT v1715; // [rsp+1A4h] [rbp+A4h] BYREF
  UINT v1716; // [rsp+1A8h] [rbp+A8h] BYREF
  UINT v1717; // [rsp+1ACh] [rbp+ACh] BYREF
  UINT v1718; // [rsp+1B0h] [rbp+B0h] BYREF
  UINT v1719; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v1720; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v1721; // [rsp+1BCh] [rbp+BCh] BYREF
  int v1722; // [rsp+1C0h] [rbp+C0h]
  int v1723; // [rsp+1C4h] [rbp+C4h]
  int v1724; // [rsp+1C8h] [rbp+C8h]
  unsigned int v1725; // [rsp+1CCh] [rbp+CCh] BYREF
  unsigned int v1726; // [rsp+1D0h] [rbp+D0h] BYREF
  UINT v1727; // [rsp+1D4h] [rbp+D4h] BYREF
  int Buffer; // [rsp+1D8h] [rbp+D8h] BYREF
  UINT v1729; // [rsp+1DCh] [rbp+DCh] BYREF
  UINT v1730; // [rsp+1E0h] [rbp+E0h] BYREF
  UINT v1731; // [rsp+1E4h] [rbp+E4h] BYREF
  UINT v1732; // [rsp+1E8h] [rbp+E8h] BYREF
  UINT v1733; // [rsp+1ECh] [rbp+ECh] BYREF
  UINT v1734; // [rsp+1F8h] [rbp+F8h] BYREF
  UINT v1735; // [rsp+1FCh] [rbp+FCh] BYREF
  UINT v1736; // [rsp+200h] [rbp+100h] BYREF
  UINT v1737; // [rsp+204h] [rbp+104h] BYREF
  UINT v1738; // [rsp+208h] [rbp+108h] BYREF
  UINT v1739; // [rsp+20Ch] [rbp+10Ch] BYREF
  UINT v1740; // [rsp+210h] [rbp+110h] BYREF
  UINT v1741; // [rsp+214h] [rbp+114h] BYREF
  UINT v1742; // [rsp+218h] [rbp+118h] BYREF
  UINT v1743; // [rsp+21Ch] [rbp+11Ch] BYREF
  UINT v1744; // [rsp+220h] [rbp+120h]
  UINT v1745; // [rsp+224h] [rbp+124h] BYREF
  UINT v1746; // [rsp+228h] [rbp+128h] BYREF
  UINT v1747; // [rsp+22Ch] [rbp+12Ch] BYREF
  UINT v1748; // [rsp+230h] [rbp+130h] BYREF
  UINT v1749; // [rsp+234h] [rbp+134h] BYREF
  UINT v1750; // [rsp+238h] [rbp+138h] BYREF
  UINT v1751; // [rsp+23Ch] [rbp+13Ch] BYREF
  UINT uAugend; // [rsp+240h] [rbp+140h] BYREF
  UINT puResult; // [rsp+244h] [rbp+144h] BYREF
  UINT v1754; // [rsp+248h] [rbp+148h] BYREF
  UINT v1755; // [rsp+24Ch] [rbp+14Ch] BYREF
  UINT v1756; // [rsp+250h] [rbp+150h] BYREF
  UINT v1757; // [rsp+254h] [rbp+154h] BYREF
  UINT v1758; // [rsp+258h] [rbp+158h] BYREF
  UINT v1759; // [rsp+25Ch] [rbp+15Ch] BYREF
  UINT v1760; // [rsp+268h] [rbp+168h] BYREF
  void *v1761[2]; // [rsp+270h] [rbp+170h] BYREF
  ULONGLONG v1762; // [rsp+280h] [rbp+180h] BYREF
  ULONGLONG v1763; // [rsp+288h] [rbp+188h] BYREF
  ULONGLONG v1764; // [rsp+290h] [rbp+190h] BYREF
  size_t ullAugend; // [rsp+298h] [rbp+198h] BYREF
  ULONGLONG v1766; // [rsp+2A0h] [rbp+1A0h] BYREF
  ULONGLONG v1767; // [rsp+2A8h] [rbp+1A8h] BYREF
  ULONGLONG v1768; // [rsp+2B0h] [rbp+1B0h] BYREF
  ULONGLONG v1769; // [rsp+2B8h] [rbp+1B8h] BYREF
  wchar_t *String1; // [rsp+2C0h] [rbp+1C0h] BYREF
  wchar_t *v1771; // [rsp+2C8h] [rbp+1C8h] BYREF
  wchar_t *v1772; // [rsp+2D0h] [rbp+1D0h] BYREF
  void *v1773[3]; // [rsp+2D8h] [rbp+1D8h] BYREF
  ULONGLONG v1774; // [rsp+2F0h] [rbp+1F0h] BYREF
  ULONGLONG v1775; // [rsp+2F8h] [rbp+1F8h] BYREF
  ULONGLONG v1776; // [rsp+300h] [rbp+200h] BYREF
  HMODULE phModule; // [rsp+308h] [rbp+208h] BYREF
  ULONGLONG v1778; // [rsp+310h] [rbp+210h] BYREF
  ULONGLONG v1779; // [rsp+318h] [rbp+218h] BYREF
  ULONGLONG v1780; // [rsp+320h] [rbp+220h] BYREF
  ULONGLONG v1781; // [rsp+328h] [rbp+228h] BYREF
  ULONGLONG v1782; // [rsp+330h] [rbp+230h] BYREF
  ULONGLONG v1783; // [rsp+338h] [rbp+238h] BYREF
  ULONGLONG v1784; // [rsp+340h] [rbp+240h] BYREF
  ULONGLONG v1785; // [rsp+348h] [rbp+248h] BYREF
  ULONGLONG v1786; // [rsp+350h] [rbp+250h] BYREF
  ULONGLONG v1787; // [rsp+358h] [rbp+258h] BYREF
  ULONGLONG v1788; // [rsp+360h] [rbp+260h] BYREF
  void *v1789; // [rsp+368h] [rbp+268h] BYREF
  void **v1790; // [rsp+370h] [rbp+270h] BYREF
  void *v1791; // [rsp+378h] [rbp+278h] BYREF
  void *v1792; // [rsp+380h] [rbp+280h] BYREF
  unsigned __int64 v1793; // [rsp+388h] [rbp+288h]
  void **v1794; // [rsp+390h] [rbp+290h] BYREF
  WARBIRD_DELAY_LOAD *v1795; // [rsp+398h] [rbp+298h] BYREF
  size_t pcchLength[4]; // [rsp+3A0h] [rbp+2A0h] BYREF
  __int64 v1797; // [rsp+3C0h] [rbp+2C0h]
  __int64 v1798; // [rsp+3C8h] [rbp+2C8h] BYREF
  __int64 v1799; // [rsp+3D0h] [rbp+2D0h] BYREF
  __int64 v1800; // [rsp+3D8h] [rbp+2D8h] BYREF
  __int64 v1801; // [rsp+3E0h] [rbp+2E0h] BYREF
  _QWORD v1802[2]; // [rsp+3E8h] [rbp+2E8h] BYREF
  ULONGLONG v1803; // [rsp+3F8h] [rbp+2F8h] BYREF
  ULONGLONG v1804; // [rsp+400h] [rbp+300h] BYREF
  ULONGLONG v1805; // [rsp+408h] [rbp+308h] BYREF
  ULONGLONG v1806[2]; // [rsp+410h] [rbp+310h] BYREF
  ULONGLONG v1807; // [rsp+420h] [rbp+320h] BYREF
  ULONGLONG v1808; // [rsp+428h] [rbp+328h] BYREF
  ULONGLONG v1809; // [rsp+430h] [rbp+330h] BYREF
  HMODULE hModule; // [rsp+438h] [rbp+338h] BYREF
  ULONGLONG v1811; // [rsp+440h] [rbp+340h] BYREF
  ULONGLONG v1812; // [rsp+448h] [rbp+348h] BYREF
  ULONGLONG v1813; // [rsp+450h] [rbp+350h] BYREF
  ULONGLONG v1814; // [rsp+458h] [rbp+358h] BYREF
  ULONGLONG v1815; // [rsp+460h] [rbp+360h] BYREF
  ULONGLONG v1816; // [rsp+468h] [rbp+368h] BYREF
  ULONGLONG v1817[2]; // [rsp+470h] [rbp+370h] BYREF
  ULONGLONG v1818[2]; // [rsp+480h] [rbp+380h] BYREF
  ULONGLONG v1819[2]; // [rsp+490h] [rbp+390h] BYREF
  void *v1820[2]; // [rsp+4A0h] [rbp+3A0h] BYREF
  void *v1821[2]; // [rsp+4B0h] [rbp+3B0h] BYREF
  _QWORD *v1822; // [rsp+4C0h] [rbp+3C0h] BYREF
  UINT v1823[4]; // [rsp+4C8h] [rbp+3C8h] BYREF
  ULONGLONG v1824[2]; // [rsp+4D8h] [rbp+3D8h]
  UINT v1825[4]; // [rsp+4E8h] [rbp+3E8h] BYREF
  __int64 v1826; // [rsp+4F8h] [rbp+3F8h]
  void *v1827[2]; // [rsp+500h] [rbp+400h] BYREF
  void *v1828[2]; // [rsp+510h] [rbp+410h] BYREF
  ULONGLONG v1829[2]; // [rsp+520h] [rbp+420h] BYREF
  ULONGLONG v1830[2]; // [rsp+530h] [rbp+430h] BYREF
  ULONGLONG v1831[2]; // [rsp+540h] [rbp+440h] BYREF
  UINT *v1832; // [rsp+550h] [rbp+450h] BYREF
  ULONGLONG v1833[2]; // [rsp+558h] [rbp+458h]
  __int128 v1834; // [rsp+568h] [rbp+468h]
  __int128 v1835; // [rsp+578h] [rbp+478h] BYREF
  __int128 v1836; // [rsp+588h] [rbp+488h] BYREF
  __int128 v1837; // [rsp+598h] [rbp+498h]
  __int128 v1838; // [rsp+5A8h] [rbp+4A8h] BYREF
  __int128 v1839; // [rsp+5B8h] [rbp+4B8h]
  int v1840; // [rsp+5D0h] [rbp+4D0h] BYREF
  char v1841[20]; // [rsp+5D4h] [rbp+4D4h] BYREF
  char *v1842; // [rsp+5E8h] [rbp+4E8h]
  int v1843; // [rsp+640h] [rbp+540h] BYREF
  _DWORD v1844[3]; // [rsp+644h] [rbp+544h] BYREF
  __int16 v1845; // [rsp+652h] [rbp+552h]
  __int64 v1846; // [rsp+658h] [rbp+558h]
  int v1847; // [rsp+6B0h] [rbp+5B0h] BYREF
  _DWORD v1848[5]; // [rsp+6B4h] [rbp+5B4h] BYREF
  size_t v1849; // [rsp+6C8h] [rbp+5C8h]
  int v1850; // [rsp+720h] [rbp+620h] BYREF
  char v1851[20]; // [rsp+724h] [rbp+624h] BYREF
  char *v1852; // [rsp+738h] [rbp+638h]
  int v1853; // [rsp+790h] [rbp+690h] BYREF
  _DWORD v1854[5]; // [rsp+794h] [rbp+694h] BYREF
  ULONGLONG v1855; // [rsp+7A8h] [rbp+6A8h]
  int v1856; // [rsp+800h] [rbp+700h] BYREF
  char v1857[20]; // [rsp+804h] [rbp+704h] BYREF
  ULONGLONG v1858; // [rsp+818h] [rbp+718h]
  int v1859; // [rsp+870h] [rbp+770h] BYREF
  _DWORD v1860[5]; // [rsp+874h] [rbp+774h] BYREF
  size_t v1861; // [rsp+888h] [rbp+788h]
  int v1862; // [rsp+8E0h] [rbp+7E0h] BYREF
  _DWORD v1863[5]; // [rsp+8E4h] [rbp+7E4h] BYREF
  size_t v1864; // [rsp+8F8h] [rbp+7F8h]
  int v1865; // [rsp+950h] [rbp+850h] BYREF
  char v1866[20]; // [rsp+954h] [rbp+854h] BYREF
  char *v1867; // [rsp+968h] [rbp+868h]
  UINT v1868; // [rsp+9C0h] [rbp+8C0h] BYREF
  int v1869; // [rsp+9C4h] [rbp+8C4h]
  void *v1870; // [rsp+9C8h] [rbp+8C8h]
  void *v1871; // [rsp+9D0h] [rbp+8D0h]
  void *v1872; // [rsp+9D8h] [rbp+8D8h]
  SIZE_T v1873; // [rsp+9E0h] [rbp+8E0h]
  SIZE_T v1874; // [rsp+9E8h] [rbp+8E8h]
  __int64 v1875; // [rsp+9F0h] [rbp+8F0h]
  int v1876; // [rsp+9F8h] [rbp+8F8h]
  __m128i v1877; // [rsp+9FCh] [rbp+8FCh] BYREF
  __m128i v1878; // [rsp+A0Ch] [rbp+90Ch] BYREF
  unsigned int v1879; // [rsp+A1Ch] [rbp+91Ch] BYREF
  unsigned int v1880; // [rsp+A20h] [rbp+920h]
  unsigned __int32 v1881; // [rsp+A24h] [rbp+924h]
  unsigned int v1882; // [rsp+A28h] [rbp+928h]
  __int64 v1883; // [rsp+A30h] [rbp+930h]
  __int64 v1884; // [rsp+A38h] [rbp+938h]
  unsigned __int64 v1885; // [rsp+A40h] [rbp+940h]
  unsigned __int64 v1886; // [rsp+A48h] [rbp+948h]
  __int128 v1887; // [rsp+A50h] [rbp+950h] BYREF
  __int128 v1888; // [rsp+A60h] [rbp+960h] BYREF
  __int128 v1889; // [rsp+A70h] [rbp+970h]
  __int128 v1890; // [rsp+A80h] [rbp+980h] BYREF
  __int128 v1891; // [rsp+A90h] [rbp+990h] BYREF
  __int64 v1892; // [rsp+AA0h] [rbp+9A0h] BYREF
  unsigned __int32 v1893; // [rsp+AA8h] [rbp+9A8h]
  __int32 v1894; // [rsp+AACh] [rbp+9ACh]
  _OWORD v1895[2]; // [rsp+AB0h] [rbp+9B0h] BYREF
  __int128 v1896; // [rsp+AD0h] [rbp+9D0h] BYREF
  __int128 v1897; // [rsp+AE0h] [rbp+9E0h] BYREF
  __int64 v1898; // [rsp+AF0h] [rbp+9F0h]
  __int128 v1899; // [rsp+AF8h] [rbp+9F8h] BYREF
  __int128 v1900; // [rsp+B08h] [rbp+A08h] BYREF
  __int64 v1901; // [rsp+B18h] [rbp+A18h]
  _DWORD v1902[12]; // [rsp+B20h] [rbp+A20h] BYREF
  __int128 v1903; // [rsp+B50h] [rbp+A50h] BYREF
  __int128 v1904; // [rsp+B60h] [rbp+A60h]
  __int64 v1905; // [rsp+B70h] [rbp+A70h]
  int v1906; // [rsp+B78h] [rbp+A78h]
  __int128 v1907; // [rsp+B80h] [rbp+A80h] BYREF
  __int128 v1908; // [rsp+B90h] [rbp+A90h]
  __int64 v1909; // [rsp+BA0h] [rbp+AA0h]
  int v1910; // [rsp+BA8h] [rbp+AA8h]
  __int128 v1911; // [rsp+BB0h] [rbp+AB0h] BYREF
  __int128 v1912; // [rsp+BC0h] [rbp+AC0h]
  __int64 v1913; // [rsp+BD0h] [rbp+AD0h]
  int v1914; // [rsp+BD8h] [rbp+AD8h]
  __int128 v1915; // [rsp+BE0h] [rbp+AE0h] BYREF
  __int128 v1916; // [rsp+BF0h] [rbp+AF0h]
  __int64 v1917; // [rsp+C00h] [rbp+B00h]
  int v1918; // [rsp+C08h] [rbp+B08h]
  _DWORD v1919[6]; // [rsp+C10h] [rbp+B10h] BYREF
  char v1920; // [rsp+C2Ah] [rbp+B2Ah]
  unsigned __int16 v1921[34]; // [rsp+C2Ch] [rbp+B2Ch] BYREF
  _DWORD v1922[6]; // [rsp+C70h] [rbp+B70h] BYREF
  char v1923; // [rsp+C8Ah] [rbp+B8Ah]
  unsigned __int16 v1924[34]; // [rsp+C8Ch] [rbp+B8Ch] BYREF
  _DWORD v1925[6]; // [rsp+CD0h] [rbp+BD0h] BYREF
  char v1926; // [rsp+CEAh] [rbp+BEAh]
  unsigned __int16 v1927[34]; // [rsp+CECh] [rbp+BECh] BYREF
  _BYTE v1928[68]; // [rsp+D30h] [rbp+C30h] BYREF
  __int16 v1929; // [rsp+D74h] [rbp+C74h]
  unsigned __int16 v1930; // [rsp+DD6h] [rbp+CD6h]
  __int64 v1931; // [rsp+DDCh] [rbp+CDCh]
  _OWORD v1932[3]; // [rsp+E10h] [rbp+D10h] BYREF
  int v1933; // [rsp+E40h] [rbp+D40h] BYREF
  __int128 v1934; // [rsp+E48h] [rbp+D48h]
  __int128 v1935; // [rsp+E58h] [rbp+D58h]
  __int128 v1936; // [rsp+E68h] [rbp+D68h]
  __int64 v1937; // [rsp+E78h] [rbp+D78h]
  __int64 v1938; // [rsp+E80h] [rbp+D80h] BYREF
  char v1939[152]; // [rsp+E88h] [rbp+D88h] BYREF
  _QWORD v1940[2]; // [rsp+F20h] [rbp+E20h]
  _BYTE v1941[176]; // [rsp+F30h] [rbp+E30h] BYREF
  WCHAR Filename[264]; // [rsp+FE0h] [rbp+EE0h] BYREF

  v1 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_54629273>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54629273>::GetImpl'::`2'::impl)
    && (unsigned int)IsGamingFullScreenExperienceActive(v0) )
  {
    return 1;
  }
  v1722 = 0;
  v1940[0] = 0LL;
  v1723 = 0;
  v1724 = 0;
  v1691 = 0LL;
  v1680 = 0;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v3 = g_WarbirdSecureFunctionsRefCount;
  v1692 = -1;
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
  v7 = (unsigned __int8 *)&unk_1807FB912;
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
      v1623 = v73;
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
        v73 = v1623;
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
  v49 = off_180790010;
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
  v1771 = 0LL;
  LastError = 0;
  if ( !NtCurrentPeb()->SessionId )
  {
    goto LABEL_100;
  }
  v81 = ((__int64 (*)(void))off_180951D40[0])();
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
  v1725 = 0;
  v84 = 0LL;
  v1772 = 0LL;
  for ( i = 0LL; ; i = v1725 )
  {
    v86 = v84;
    if ( !v82 )
    {
      v86 = 0LL;
    }
    if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_180951D60[0])(
           v81,
           2LL,
           v86,
           i,
           &v1725) )
    {
      String1 = v84;
      v1772 = 0LL;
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
    v84 = (wchar_t *)MemoryAlloc(v1725);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1772);
    v1772 = v84;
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
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1772);
  if ( LastError >= 0 )
  {
    v88 = off_180951D58[0];
    CurrentThreadId = GetCurrentThreadId();
    v90 = ((__int64 (__fastcall *)(_QWORD))v88)(CurrentThreadId);
    v91 = 0LL;
    if ( !v90 )
    {
      goto LABEL_52;
    }
    v1726 = 0;
    v92 = 0LL;
    v1773[0] = 0LL;
    LastError = 0;
    for ( j = 0LL; ; j = v1726 )
    {
      v94 = v92;
      if ( !v91 )
      {
        v94 = 0LL;
      }
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_180951D60[0])(
             v90,
             2LL,
             v94,
             j,
             &v1726) )
      {
        v1771 = v92;
        v1773[0] = 0LL;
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
      v92 = (wchar_t *)MemoryAlloc(v1726);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1773);
      v1773[0] = v92;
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
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1773);
    if ( LastError >= 0 )
    {
      if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1771 && !wcscmp_0(v1771, L"Default") )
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
      v1680 = v79;
    }
  }
LABEL_101:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1771);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&String1);
  v98 = 0;
  if ( LastError >= 0 )
  {
    v98 = v1680;
  }
  v99 = 4LL;
  v1624 = v98;
  v100 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((void **)&v1691, v100);
  v1672 = (void *)v1691;
  if ( !v1691 )
  {
    v101 = -2147024882;
    v102 = 0;
    goto LABEL_1595;
  }
  *(_OWORD *)v1823 = 0LL;
  *(_OWORD *)v1824 = 0LL;
  v103 = GetProcessHeap();
  v104 = HeapAlloc(v103, 8u, 0xA0uLL);
  v1609 = 3LL;
  v1457 = v104;
  v1693 = 56;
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
      v1660 = __rdtsc();
      uAugend = 0;
      puResult = 0;
      v115 = RtlUIntAdd(4u, 4u, &puResult);
      v1681 = v115;
      v101 = v115;
      if ( v115 < 0 )
      {
        goto LABEL_564;
      }
      v116 = RtlUIntAdd(0, puResult, &uAugend);
      v101 = v116 | 0x10000000;
      v107 = v98;
      v1681 = v116 | 0x10000000;
      if ( v116 < 0 )
      {
        goto LABEL_397;
      }
      v1754 = 0;
      v1681 = RtlUIntAdd(v117, 0xA0u, &v1754);
      v101 = v1681;
      if ( v1681 < 0 )
      {
        goto LABEL_397;
      }
      v118 = RtlUIntAdd(uAugend, v1754, &uAugend);
      v101 = v121 | v118;
      v1681 = v121 | v118;
      if ( (v121 | v118) < 0 )
      {
        goto LABEL_397;
      }
      v1755 = 0;
      v1681 = RtlUIntAdd(v120, v119, &v1755);
      v101 = v1681;
      if ( v1681 < 0 )
      {
        goto LABEL_397;
      }
      v122 = RtlUIntAdd(uAugend, v1755, &uAugend);
      v101 = v124 | v122;
      v1681 = v124 | v122;
      if ( (v124 | v122) < 0 )
      {
        goto LABEL_397;
      }
      v1756 = 0;
      v1681 = RtlUIntAdd(v123, 8u, &v1756);
      v101 = v1681;
      if ( v1681 < 0 )
      {
        goto LABEL_397;
      }
      v125 = RtlUIntAdd(uAugend, v1756, &uAugend);
      v101 = v127 | v125;
      v1681 = v127 | v125;
      if ( (v127 | v125) < 0 )
      {
        goto LABEL_397;
      }
      pcchLength[0] = 0LL;
      if ( StringCchLengthW(L"DeferWidgetsInitialization", v126, pcchLength) < 0 )
      {
        v101 = -1073741762;
LABEL_396:
        v1681 = v101;
        goto LABEL_397;
      }
      ++pcchLength[0];
      v1757 = 0;
      v1681 = RtlUIntAdd(4u, 2 * LODWORD(pcchLength[0]), &v1757);
      v101 = v1681;
      if ( v1681 < 0 )
      {
        goto LABEL_397;
      }
      v128 = RtlUIntAdd(uAugend, v1757, &uAugend);
      v101 = v128 | 0x10000000;
      v1681 = v128 | 0x10000000;
      if ( v128 < 0 )
      {
        goto LABEL_397;
      }
      v1758 = 0;
      v1681 = RtlUIntAdd(v129, v129, &v1758);
      v101 = v1681;
      if ( v1681 < 0 )
      {
        goto LABEL_397;
      }
      v130 = RtlUIntAdd(uAugend, v1758, &uAugend);
      v101 = v132 | v130;
      v1681 = v132 | v130;
      if ( (v132 | v130) < 0 )
      {
        goto LABEL_397;
      }
      v1759 = 0;
      v1681 = RtlUIntAdd(v131, v131, &v1759);
      v101 = v1681;
      if ( v1681 < 0 )
      {
        goto LABEL_397;
      }
      v133 = RtlUIntAdd(uAugend, v1759, &uAugend);
      v101 = v134 | v133;
      v1681 = v134 | v133;
      if ( (v134 | v133) < 0 )
      {
        goto LABEL_397;
      }
      v1823[1] = uAugend;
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
      *(_QWORD *)&v1823[2] = v137;
      LODWORD(v1818[0]) = 0;
      v1817[1] = 0LL;
      v1823[0] = 0;
      v1761[1] = v137;
      v101 = RtlULongLongAdd((ULONGLONG)v137, 4uLL, v1818);
      v1681 = v101;
      if ( v101 < 0 )
      {
        v107 = v98;
        goto LABEL_397;
      }
      if ( (unsigned __int64)(v139 + 2) > *(_QWORD *)&v1823[2] + (unsigned __int64)v1823[1] )
      {
LABEL_148:
        v101 = -1073741789;
        goto LABEL_145;
      }
      v141 = (_DWORD *)v1818[0];
      *v139 = v140;
      *v141 = 0;
      v138 = ++v1823[0];
      v142 = 0;
      LODWORD(v1827[0]) = 0;
      v1826 = 0LL;
      if ( !v1457 )
      {
        goto LABEL_632;
      }
      if ( *(_QWORD *)&v1823[2] )
      {
        v145 = *(UINT **)&v1823[2];
        v1762 = *(_QWORD *)&v1823[2];
        while ( 1 )
        {
          uAddenda = v142;
          if ( v142 >= v138 )
          {
            break;
          }
          v146 = *v145;
          v1694 = 0;
          v1681 = RtlUIntAdd(4u, v146, &v1694);
          v101 = v1681;
          if ( v1681 < 0 )
          {
            goto LABEL_564;
          }
          v1681 = RtlULongLongAdd(v147, v1694, &v1762);
          v101 = v1681;
          if ( v1681 < 0 )
          {
            goto LABEL_564;
          }
          v145 = (UINT *)v1762;
          v142 = uAddenda + 1;
        }
        v101 = RtlULongLongAdd((ULONGLONG)v145, 4uLL, (ULONGLONG *)v1827);
        v1681 = v101;
        if ( v101 >= 0 )
        {
          if ( (unsigned __int64)(v148 + 41) > *(_QWORD *)&v1823[2] + (unsigned __int64)v1823[1] )
          {
            goto LABEL_148;
          }
          *v148 = 160;
          if ( v149 )
          {
            memcpy_0(v1827[0], v149, 0xA0uLL);
          }
          v144 = v1823[0];
LABEL_155:
          v1823[0] = ++v144;
          goto LABEL_167;
        }
      }
      else
      {
        v1760 = 0;
        v1681 = RtlUIntAdd(4u, 0xA0u, &v1760);
        v101 = v1681;
        if ( v1681 < 0 )
        {
          goto LABEL_564;
        }
        v143 = RtlUIntAdd(v1823[1], v1760, &v1823[1]);
        v144 = v1823[0];
        v101 = v143;
        v1681 = v143;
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
      LODWORD(v1828[0]) = 0;
      v1827[1] = 0LL;
      if ( !lpModuleNamea )
      {
        goto LABEL_588;
      }
      if ( *(_QWORD *)&v1823[2] )
      {
        v154 = *(UINT **)&v1823[2];
        v1763 = *(_QWORD *)&v1823[2];
        while ( 1 )
        {
          v1599 = v151;
          if ( v151 >= v144 )
          {
            break;
          }
          v155 = *v154;
          v1696 = 0;
          v1681 = RtlUIntAdd(4u, v155, &v1696);
          v101 = v1681;
          if ( v1681 < 0 )
          {
            goto LABEL_619;
          }
          v1681 = RtlULongLongAdd(v156, v1696, &v1763);
          v101 = v1681;
          if ( v1681 < 0 )
          {
            goto LABEL_619;
          }
          v154 = (UINT *)v1763;
          v151 = v1599 + 1;
        }
        v101 = RtlULongLongAdd((ULONGLONG)v154, 4uLL, (ULONGLONG *)v1828);
        v1681 = v101;
        if ( v101 >= 0 )
        {
          if ( (unsigned __int64)(v157 + 3) > *(_QWORD *)&v1823[2] + (unsigned __int64)v1823[1] )
          {
LABEL_617:
            v101 = -1073741789;
            goto LABEL_618;
          }
          *v157 = 8;
          if ( v150 )
          {
            memcpy_0(v1828[0], v150, 8uLL);
          }
          v153 = ++v1823[0];
          goto LABEL_183;
        }
      }
      else
      {
        v1695 = 0;
        v1681 = RtlUIntAdd(4u, 8u, &v1695);
        v101 = v1681;
        if ( v1681 < 0 )
        {
LABEL_619:
          v107 = v98;
          v108 = (WCHAR *)v150;
          goto LABEL_110;
        }
        v152 = RtlUIntAdd(v1823[1], v1695, &v1823[1]);
        v153 = v1823[0];
        v101 = v152;
        v1681 = v152;
        if ( v152 >= 0 )
        {
          v153 = ++v1823[0];
          goto LABEL_183;
        }
      }
      v107 = v98;
      if ( v101 < 0 )
      {
        goto LABEL_397;
      }
LABEL_183:
      LODWORD(v1829[0]) = 0;
      v1828[1] = 0LL;
      if ( *(_QWORD *)&v1823[2] )
      {
        v159 = *(UINT **)&v1823[2];
        v160 = 0;
        v1764 = *(_QWORD *)&v1823[2];
        while ( v160 < v153 )
        {
          v161 = *v159;
          v1698 = 0;
          v1681 = RtlUIntAdd(4u, v161, &v1698);
          v101 = v1681;
          if ( v1681 < 0 )
          {
            goto LABEL_564;
          }
          v101 = RtlULongLongAdd(v162, v1698, &v1764);
          v1681 = v101;
          if ( v101 < 0 )
          {
            goto LABEL_564;
          }
          v159 = (UINT *)v1764;
          v160 = v163 + 1;
        }
        v101 = RtlULongLongAdd((ULONGLONG)v159, 4uLL, v1829);
        v1681 = v101;
        if ( v101 >= 0 )
        {
          if ( (unsigned __int64)(v164 + 3) > *(_QWORD *)&v1823[2] + (unsigned __int64)v1823[1] )
          {
            goto LABEL_148;
          }
          v165 = (SIZE_T *)v1829[0];
          *v164 = 8;
          *v165 = v1660;
          ++v1823[0];
LABEL_196:
          ullAugend = 0LL;
          if ( StringCchLengthW(L"DeferWidgetsInitialization", v158, &ullAugend) < 0 )
          {
            v101 = -1073741762;
            goto LABEL_145;
          }
          v1681 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
          v101 = v1681;
          if ( v1681 >= 0 )
          {
            LODWORD(v1830[0]) = 0;
            v1829[1] = 0LL;
            if ( !(2 * (_DWORD)ullAugend) )
            {
              v101 = -1073741811;
LABEL_214:
              v1681 = v101;
              goto LABEL_215;
            }
            if ( !*(_QWORD *)&v1823[2] )
            {
              v1699 = 0;
              v1681 = RtlUIntAdd(4u, 2 * ullAugend, &v1699);
              v101 = v1681;
              if ( v1681 >= 0 )
              {
                v167 = RtlUIntAdd(v1823[1], v1699, &v1823[1]);
                v166 = v1823[0];
                v101 = v167;
                v1681 = v167;
                if ( v167 >= 0 )
                {
                  v166 = v1823[0] + 1;
                  v1681 = 0;
                  ++v1823[0];
                  v101 = 0;
                }
              }
              goto LABEL_215;
            }
            v168 = *(UINT **)&v1823[2];
            v169 = 0;
            v1766 = *(_QWORD *)&v1823[2];
            while ( v169 < v166 )
            {
              v170 = *v168;
              v1700 = 0;
              v1681 = RtlUIntAdd(4u, v170, &v1700);
              v101 = v1681;
              if ( v1681 < 0 )
              {
                goto LABEL_215;
              }
              v101 = RtlULongLongAdd(v171, v1700, &v1766);
              v1681 = v101;
              if ( v101 < 0 )
              {
                goto LABEL_215;
              }
              v168 = (UINT *)v1766;
              ++v169;
            }
            v1681 = RtlULongLongAdd((ULONGLONG)v168, 4uLL, v1830);
            v101 = v1681;
            if ( v1681 >= 0 )
            {
              if ( (unsigned __int64)v172 + v173 + 4 <= *(_QWORD *)&v1823[2] + (unsigned __int64)v1823[1] )
              {
                v174 = (void *)v1830[0];
                *v172 = v173;
                memcpy_0(v174, L"DeferWidgetsInitialization", (unsigned int)v173);
                v166 = ++v1823[0];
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
          LODWORD(v1831[0]) = 0;
          v1830[1] = 0LL;
          if ( *(_QWORD *)&v1823[2] )
          {
            v180 = *(UINT **)&v1823[2];
            v181 = 0;
            v1767 = *(_QWORD *)&v1823[2];
            while ( v181 < v166 )
            {
              v182 = *v180;
              v1702 = 0;
              v1681 = RtlUIntAdd(4u, v182, &v1702);
              v101 = v1681;
              if ( v1681 < 0 )
              {
                goto LABEL_397;
              }
              v101 = RtlULongLongAdd(v183, v1702, &v1767);
              v1681 = v101;
              if ( v101 < 0 )
              {
                goto LABEL_397;
              }
              v180 = (UINT *)v1767;
              v181 = v184 + 1;
            }
            v101 = RtlULongLongAdd((ULONGLONG)v180, 4uLL, v1831);
            v1681 = v101;
            if ( v101 < 0 )
            {
              goto LABEL_397;
            }
            if ( (unsigned __int64)(v185 + 2) > *(_QWORD *)&v1823[2] + (unsigned __int64)v1823[1] )
            {
              v101 = -1073741789;
              goto LABEL_396;
            }
            v186 = (int *)v1831[0];
            *v185 = v176;
            *v186 = v98;
            v177 = v1823[0];
          }
          else
          {
            v1701 = 0;
            v1681 = RtlUIntAdd(4u, 4u, &v1701);
            v101 = v1681;
            if ( v1681 < 0 )
            {
              goto LABEL_397;
            }
            v175 = RtlUIntAdd(v1823[1], v1701, &v1823[1]);
            v177 = v1823[0];
            v101 = v175;
            v1681 = v175;
            if ( v175 < 0 )
            {
              goto LABEL_397;
            }
          }
          v178 = v177 + 1;
          LODWORD(v1832) = 0;
          v1831[1] = 0LL;
          v1823[0] = v178;
          if ( *(_QWORD *)&v1823[2] )
          {
            v187 = *(UINT **)&v1823[2];
            v188 = 0;
            v1768 = *(_QWORD *)&v1823[2];
            while ( v188 < v178 )
            {
              v189 = *v187;
              v1704 = 0;
              v1681 = RtlUIntAdd(4u, v189, &v1704);
              v101 = v1681;
              if ( v1681 < 0 )
              {
                goto LABEL_564;
              }
              v101 = RtlULongLongAdd(v190, v1704, &v1768);
              v1681 = v101;
              if ( v101 < 0 )
              {
                goto LABEL_564;
              }
              v187 = (UINT *)v1768;
              v188 = v191 + 1;
            }
            v101 = RtlULongLongAdd((ULONGLONG)v187, 4uLL, (ULONGLONG *)&v1832);
            v1681 = v101;
            if ( v101 >= 0 )
            {
              if ( (unsigned __int64)(v192 + 2) > *(_QWORD *)&v1823[2] + (unsigned __int64)v1823[1] )
              {
                goto LABEL_148;
              }
              v193 = v1832;
              *v192 = v179;
              *v193 = v179;
              ++v1823[0];
LABEL_241:
              v1705 = 0;
              v101 = RtlUIntAdd(v179, v179, &v1705);
              v1681 = v101;
              if ( v101 < 0 )
              {
                goto LABEL_564;
              }
              v1706 = v1705;
              v1714 = 0;
              v1681 = RtlUIntAdd(v194, 8u, &v1714);
              v101 = v1681;
              if ( v1681 < 0 )
              {
                goto LABEL_564;
              }
              v101 = RtlUIntAdd(v195, v1714, &v1706);
              v1681 = v101;
              if ( v101 >= 0 )
              {
                v1707 = 0;
                v1681 = RtlUIntAdd(v196, v196, &v1707);
                v101 = v1681;
                if ( v1681 < 0 )
                {
                  goto LABEL_564;
                }
                v101 = RtlUIntAdd(v1706, v1707, &v1706);
                v1681 = v101;
                if ( v101 >= 0 )
                {
                  v1708 = 0;
                  v1681 = RtlUIntAdd(v197, v197, &v1708);
                  v101 = v1681;
                  if ( v1681 < 0 )
                  {
                    goto LABEL_564;
                  }
                  v101 = RtlUIntAdd(v1706, v1708, &v1706);
                  v1681 = v101;
                  if ( v101 >= 0 )
                  {
                    v1709 = 0;
                    v1681 = RtlUIntAdd(v198, v198, &v1709);
                    v101 = v1681;
                    if ( v1681 < 0 )
                    {
                      goto LABEL_564;
                    }
                    v101 = RtlUIntAdd(v1706, v1709, &v1706);
                    v1681 = v101;
                    if ( v101 >= 0 )
                    {
                      v1710 = 0;
                      v1681 = RtlUIntAdd(v199, v199, &v1710);
                      v101 = v1681;
                      if ( v1681 < 0 )
                      {
                        goto LABEL_564;
                      }
                      v101 = RtlUIntAdd(v1706, v1710, &v1706);
                      v1681 = v101;
                      if ( v101 >= 0 )
                      {
                        v1471 = v1706;
                        v1652 = 0LL;
                        v1600 = 0;
                        v1646 = 0LL;
                        v1684 = 0LL;
                        uAddendb = 0;
                        ullAddend = 0LL;
                        v1627 = 0LL;
                        v1516 = 0LL;
                        v1497 = (void *)__rdtsc();
                        v1711 = 8;
                        v201 = RtlUIntAdd(8u, v1823[1], &v1711);
                        if ( v201 < 0 )
                        {
                          v211 = lpModuleNamea;
LABEL_266:
                          v101 = v201 | 0x10000000;
                          v1681 = v101;
                          if ( v101 < 0 )
                          {
                            goto LABEL_368;
                          }
                          if ( !v1652 )
                          {
                            v101 = -805306355;
                            goto LABEL_145;
                          }
                          Size = v200;
                          if ( !v200
                            || (dwBytes = v200 + 8, v213 = (char *)MemoryAlloc(v200 + 8LL), Src = v213, v214 = 0, !v213) )
                          {
                            v327 = v1652;
                            v101 = -805306367;
                            v1681 = -805306367;
LABEL_370:
                            v328 = GetProcessHeap();
                            HeapFree(v328, 0, v327);
LABEL_371:
                            if ( v1646 )
                            {
                              lpMemg = (void *)*((_QWORD *)v1646 + 1);
                              if ( lpMemg )
                              {
                                v329 = GetProcessHeap();
                                HeapFree(v329, 0, lpMemg);
                                *((_QWORD *)v1646 + 1) = 0LL;
                              }
                              lpMemh = (void *)*((_QWORD *)v1646 + 3);
                              if ( lpMemh )
                              {
                                v330 = GetProcessHeap();
                                HeapFree(v330, 0, lpMemh);
                                *((_QWORD *)v1646 + 3) = 0LL;
                              }
                              lpMemi = (void *)*((_QWORD *)v1646 + 5);
                              if ( lpMemi )
                              {
                                v331 = GetProcessHeap();
                                HeapFree(v331, 0, lpMemi);
                                *((_QWORD *)v1646 + 5) = 0LL;
                              }
                              v332 = GetProcessHeap();
                              HeapFree(v332, 0, v1646);
                            }
                            if ( v1684 )
                            {
                              v333 = GetProcessHeap();
                              HeapFree(v333, 0, v1684);
                            }
                            if ( ullAddend )
                            {
                              v334 = GetProcessHeap();
                              HeapFree(v334, 0, ullAddend);
                            }
                            if ( v1627 )
                            {
                              lpMemj = (void *)*((_QWORD *)v1627 + 1);
                              if ( lpMemj )
                              {
                                v335 = GetProcessHeap();
                                HeapFree(v335, 0, lpMemj);
                                *((_QWORD *)v1627 + 1) = 0LL;
                              }
                              lpMemk = (void *)*((_QWORD *)v1627 + 3);
                              if ( lpMemk )
                              {
                                v336 = GetProcessHeap();
                                HeapFree(v336, 0, lpMemk);
                                *((_QWORD *)v1627 + 3) = 0LL;
                              }
                              lpMeml = (void *)*((_QWORD *)v1627 + 5);
                              if ( lpMeml )
                              {
                                v337 = GetProcessHeap();
                                HeapFree(v337, 0, lpMeml);
                                *((_QWORD *)v1627 + 5) = 0LL;
                              }
                              v338 = GetProcessHeap();
                              HeapFree(v338, 0, v1627);
                            }
                            if ( v1516 )
                            {
                              v339 = GetProcessHeap();
                              HeapFree(v339, 0, v1516);
                            }
                            v107 = v98;
                            if ( v101 < 0 )
                            {
                              goto LABEL_397;
                            }
                            if ( !LODWORD(v1824[0]) )
                            {
                              v101 = -1073425151;
                              goto LABEL_396;
                            }
                            if ( !v1824[1] )
                            {
                              v101 = -1073741811;
                              goto LABEL_396;
                            }
                            v1783 = v1824[1];
                            v459 = 0;
                            v1681 = RtlULongLongAdd(v1824[1], 4uLL, &v1783);
                            v101 = v1681;
                            if ( v1681 >= 0 )
                            {
                              v462 = (int *)v1783;
                              if ( !v460 )
                              {
                                v462 = 0LL;
                              }
                              v1783 = (ULONGLONG)v462;
                              if ( v460 != (_DWORD)v461 )
                              {
                                goto LABEL_575;
                              }
                              v101 = *v462;
                              v1681 = v101;
                              if ( v101 == -805306333 )
                              {
                                v1503 = -2147024774;
                              }
                              else
                              {
                                v1503 = v101;
                                if ( v101 != -2147024774 )
                                {
                                  v1503 = v101;
                                  v107 = v98;
                                  if ( v101 < 0 )
                                  {
                                    goto LABEL_397;
                                  }
                                  v459 = 0;
                                }
                              }
                              if ( LODWORD(v1824[0]) != 6 )
                              {
                                v101 = -1073425151;
LABEL_563:
                                v1681 = v101;
                                goto LABEL_564;
                              }
                              if ( v1824[1] )
                              {
                                v463 = v1824[1];
                                v464 = 0;
                                v1784 = v1824[1];
                                v465 = v461;
                                while ( !v464 )
                                {
                                  v1681 = RtlULongLongAdd(v463, v465, &v1784);
                                  v101 = v1681;
                                  if ( v1681 < 0 )
                                  {
                                    goto LABEL_564;
                                  }
                                  v1681 = RtlULongLongAdd(v1784, v466, &v1784);
                                  v101 = v1681;
                                  if ( v1681 < 0 )
                                  {
                                    goto LABEL_564;
                                  }
                                  v463 = v1784;
                                  v464 = v467 + 1;
                                }
                                v1681 = RtlULongLongAdd(v463, v465, &v1784);
                                v101 = v1681;
                                if ( v1681 < 0 )
                                {
                                  v497 = v1457;
                                  v107 = v98;
                                  v108 = (WCHAR *)lpModuleNamea;
                                  goto LABEL_631;
                                }
                                v469 = (LPVOID *)v1784;
                                if ( !v468 )
                                {
                                  v469 = 0LL;
                                }
                                v1784 = (ULONGLONG)v469;
                                if ( v468 != 8 )
                                {
LABEL_575:
                                  v101 = -1073741789;
                                  goto LABEL_563;
                                }
                                lpMemr = *v469;
                                if ( !v1824[1] )
                                {
                                  v101 = -1073741811;
                                  v107 = v98;
                                  goto LABEL_396;
                                }
                                v470 = (unsigned int *)v1824[1];
                                v471 = 0;
                                v1785 = v1824[1];
                                while ( v471 < 2 )
                                {
                                  v472 = *v470;
                                  v1681 = RtlULongLongAdd((ULONGLONG)v470, 4uLL, &v1785);
                                  v101 = v1681;
                                  if ( v1681 < 0 )
                                  {
                                    goto LABEL_619;
                                  }
                                  v473 = RtlULongLongAdd(v1785, v472, &v1785);
                                  v459 = 0;
                                  v1681 = v473;
                                  v101 = v473;
                                  if ( v473 < 0 )
                                  {
                                    goto LABEL_619;
                                  }
                                  v470 = (unsigned int *)v1785;
                                  v471 = v474 + 1;
                                }
                                v1681 = RtlULongLongAdd((ULONGLONG)v470, 4uLL, &v1785);
                                v101 = v1681;
                                if ( v1681 < 0 )
                                {
LABEL_629:
                                  v1457 = v475;
                                  goto LABEL_619;
                                }
                                v477 = (int *)v1785;
                                if ( !v476 )
                                {
                                  v477 = 0LL;
                                }
                                v1785 = (ULONGLONG)v477;
                                if ( v476 != 4 )
                                {
                                  goto LABEL_617;
                                }
                                v1555 = *v477;
                                v1457 = v475;
                                if ( v1824[1] )
                                {
                                  v478 = (unsigned int *)v1824[1];
                                  v479 = 0;
                                  v1786 = v1824[1];
                                  while ( v479 < 3 )
                                  {
                                    v480 = *v478;
                                    v1681 = RtlULongLongAdd((ULONGLONG)v478, 4uLL, &v1786);
                                    v101 = v1681;
                                    if ( v1681 < 0 )
                                    {
                                      goto LABEL_619;
                                    }
                                    v481 = RtlULongLongAdd(v1786, v480, &v1786);
                                    v459 = 0;
                                    v1681 = v481;
                                    v101 = v481;
                                    if ( v481 < 0 )
                                    {
                                      goto LABEL_619;
                                    }
                                    v478 = (unsigned int *)v1786;
                                    v479 = v482 + 1;
                                  }
                                  v1428 = *v478;
                                  v1681 = RtlULongLongAdd((ULONGLONG)v478, 4uLL, &v1786);
                                  v101 = v1681;
                                  if ( v1681 < 0 )
                                  {
                                    goto LABEL_619;
                                  }
                                  v484 = v1786;
                                  if ( !v483 )
                                  {
                                    v484 = 0LL;
                                  }
                                  v1786 = v484;
                                  if ( v1824[1] )
                                  {
                                    v485 = (unsigned int *)v1824[1];
                                    v486 = 0;
                                    v1787 = v1824[1];
                                    while ( v486 < 4 )
                                    {
                                      v487 = *v485;
                                      v1681 = RtlULongLongAdd((ULONGLONG)v485, 4uLL, &v1787);
                                      v101 = v1681;
                                      if ( v1681 < 0 )
                                      {
                                        goto LABEL_619;
                                      }
                                      v488 = RtlULongLongAdd(v1787, v487, &v1787);
                                      v459 = 0;
                                      v1681 = v488;
                                      v101 = v488;
                                      if ( v488 < 0 )
                                      {
                                        goto LABEL_619;
                                      }
                                      v485 = (unsigned int *)v1787;
                                      v486 = v489 + 1;
                                    }
                                    v1681 = RtlULongLongAdd((ULONGLONG)v485, 4uLL, &v1787);
                                    v101 = v1681;
                                    if ( v1681 < 0 )
                                    {
                                      goto LABEL_629;
                                    }
                                    v491 = (unsigned int *)v1787;
                                    if ( !v490 )
                                    {
                                      v491 = 0LL;
                                    }
                                    v1787 = (ULONGLONG)v491;
                                    if ( v490 != 4 )
                                    {
                                      goto LABEL_617;
                                    }
                                    v1591 = *v491;
                                    v1457 = v475;
                                    if ( v1824[1] )
                                    {
                                      v492 = (int *)v1824[1];
                                      v1788 = v1824[1];
                                      while ( 1 )
                                      {
                                        v1542 = (size_t)v475;
                                        Srcd = (WCHAR *)v150;
                                        if ( v459 >= 5 )
                                        {
                                          break;
                                        }
                                        v1681 = RtlULongLongAdd((ULONGLONG)v492, 4uLL, &v1788);
                                        v101 = v1681;
                                        if ( v1681 < 0 )
                                        {
                                          goto LABEL_619;
                                        }
                                        v1681 = RtlULongLongAdd(v1788, v493, &v1788);
                                        v101 = v1681;
                                        if ( v1681 < 0 )
                                        {
                                          goto LABEL_619;
                                        }
                                        v492 = (int *)v1788;
                                        ++v459;
                                      }
                                      v1451 = *v492;
                                      v494 = RtlULongLongAdd((ULONGLONG)v492, 4uLL, &v1788);
                                      v1681 = v494;
                                      v101 = v494;
                                      if ( v494 >= 0 )
                                      {
                                        v496 = (int *)v1788;
                                        if ( !v1451 )
                                        {
                                          v496 = 0LL;
                                        }
                                        v1788 = (ULONGLONG)v496;
                                        if ( v1451 != 4 )
                                        {
                                          goto LABEL_617;
                                        }
                                        v107 = *v496;
                                        if ( (LPVOID)v1660 != lpMemr )
                                        {
                                          v101 = -1073425151;
                                          v107 = v98;
LABEL_622:
                                          v1681 = v101;
                                          v108 = (WCHAR *)v150;
                                          v1457 = v495;
                                          goto LABEL_110;
                                        }
                                        v1724 = v1555;
                                        if ( v1591 > 4 || v1428 > 4 )
                                        {
                                          v101 = -2147024774;
                                          goto LABEL_622;
                                        }
                                        memcpy_0(v1672, (const void *)v1786, v1428);
                                        v497 = (void *)v1542;
                                        v108 = Srcd;
                                        v1457 = (void *)v1542;
                                        if ( !v1503 )
                                        {
                                          goto LABEL_110;
                                        }
                                        v101 = v1503;
                                        v1681 = v1503;
LABEL_631:
                                        v1457 = v497;
                                        goto LABEL_110;
                                      }
                                      v1681 = v494;
                                      goto LABEL_629;
                                    }
                                  }
                                }
LABEL_588:
                                v101 = -1073741811;
LABEL_618:
                                v1681 = v101;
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
                          v1391 = 0;
                          v215 = 0LL;
                          if ( v1600 )
                          {
                            do
                            {
                              v214 ^= v1652[v215++];
                            }
                            while ( v215 < v1600 );
                            v1391 = v214;
                          }
                          v216 = v213;
                          v1682 = 0;
                          v217 = 0;
                          v1586 = 0;
                          v1885 = 0xC81ECB17B1B54A58uLL;
                          v218 = -1;
                          v1498 = v216;
                          v219 = v1652;
                          v220 = v1600 & 7;
                          if ( (v1600 & 7) != 0 )
                          {
                            v1587 = 0;
                            v221 = 0;
                            v1683 = 0;
                            v222 = v1693;
                            v223 = v1457;
                            for ( k = v1693; ; v222 = k )
                            {
                              v224 = *v219++;
                              if ( v1683 >= 4 )
                              {
                                v226 = v224 << v222;
                                v225 = v1587;
                                v221 |= v226;
                              }
                              else
                              {
                                v225 = (v224 << (v222 - 32)) | v1587;
                                v1587 = v225;
                              }
                              k -= 8;
                              if ( (int)++v1683 >= v220 )
                              {
                                break;
                              }
                            }
                            v227 = v221;
                            v217 = v225 ^ 0xB17A307A;
                            v228 = v221 ^ 0x42F6B18D;
                            v1423 = 0;
                            v229 = v225 ^ 0xB17A307A;
                            v230 = v228;
                            do
                            {
                              v1586 = v225;
                              v1457 = v223;
                              *(_QWORD *)v1549 = v1498 + 1;
                              if ( v1423 >= 4 )
                              {
                                v230 = (v230 << 8) | HIBYTE(v230);
                                v231 = v230;
                              }
                              else
                              {
                                v229 = (v229 << 8) | HIBYTE(v229);
                                v231 = v229;
                              }
                              *v1498 = v231;
                              ++v1423;
                              ++v1498;
                              v223 = v1457;
                            }
                            while ( v1423 < v220 );
                            v216 = *(char **)v1549;
                            v214 = v1391;
                            v1682 = v227;
                            v1 = (int *)v1940[0];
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
                            v216 = *(char **)v1549;
                          }
LABEL_291:
                          v232 = v1600;
                          if ( (unsigned __int64)v1600 >> 3 )
                          {
                            v233 = v1586;
                            v234 = v1682;
                            v235 = (unsigned __int64)v1600 >> 3;
                            v236 = WORD2(v1885);
                            v1601 = WORD1(v1885);
                            v237 = v219 + 2;
                            v1550 = HIWORD(v1885);
                            v238 = HIDWORD(v1885) ^ 0xB1B54A58;
                            lpMemc = v216 + 7;
                            do
                            {
                              v239 = v237[1] | ((*v237 | ((*(v237 - 1) | (*(v237 - 2) << 8)) << 8)) << 8);
                              v240 = v237[5] | ((v237[4] | ((v237[3] | (v237[2] << 8)) << 8)) << 8);
                              v1534 = (size_t)(v237 + 8);
                              v241 = v240 ^ v218;
                              v242 = v239 ^ HIDWORD(v1885) ^ (v241 - 19032) ^ v217;
                              v243 = (__ROR4__(v242, 7) + WORD1(v1885) * __ROR4__(HIDWORD(v1885) ^ v242, 15)) ^ v241;
                              v244 = (v236 * __ROR4__(v243 - 1313519016, 9) - __ROR4__(v243, 10)) ^ v242;
                              v245 = (__ROR4__(v244, 27) + HIWORD(v1885) * __ROR4__(v236 ^ v244, 28)) ^ v243;
                              v246 = (HIDWORD(v1885) - (v245 ^ 0xB1B54A58)) ^ v244;
                              v247 = (WORD1(v1885) * (v246 - 19032) - (v246 >> 6)) ^ v245;
                              v248 = (19032 * (v236 ^ __ROR4__(v247, 15))) ^ v246;
                              v249 = (v236 * (HIWORD(v1885) + __ROR4__(~v248, 3))) ^ v247;
                              v250 = (v249 - 19032 - HIDWORD(v1885)) ^ v248;
                              v251 = (v1601 * (v1550 ^ v250)) ^ __ROR4__(v250, 10) ^ v249;
                              v252 = __ROR4__(v251, 3) ^ (v236 * __ROR4__(v251 ^ 0x4A58, 26)) ^ v250;
                              v253 = (19032 * (__ROR4__(v252, 15) - HIWORD(v1885))) ^ v251;
                              v254 = (v253 >> 15) ^ (19032 * ((8 * (v253 - v236)) | ((v253 - v236) >> 29))) ^ (v253 >> 1) ^ (19032 * (HIWORD(v1885) ^ v253)) ^ v252;
                              v255 = (WORD1(v1885) * (v254 - v236) - (v254 >> 13)) ^ v253;
                              v256 = __ROR4__(v255, 11) ^ (v236 * __ROR4__(-1313519016 - v255, 9)) ^ v254;
                              v257 = (v256 + 1313519016 - HIWORD(v1885)) ^ v255;
                              v258 = (19032 * (v1601 ^ v257) - __ROR4__(v257, 7)) ^ v256;
                              v259 = (WORD1(v1885) * __ROR4__(HIWORD(v1885) ^ v258, 28) - __ROR4__(v258, 16)) ^ v257;
                              v260 = (__ROR4__(v259, 4) + v236 * __ROR4__(-1313519016 - v259, 10)) ^ v258;
                              v261 = __ROR4__(v260, 9) ^ (HIWORD(v1885) * __ROR4__(v260 + 1313519016, 4)) ^ v259;
                              v262 = (19032 * __ROR4__(v261 ^ HIDWORD(v1885), 24) - __ROR4__(v261, 30)) ^ v260;
                              v263 = (WORD1(v1885) * __ROR4__(HIDWORD(v1885) - v262, 11) - __ROR4__(v262, 12)) ^ v261;
                              v264 = (v263 >> 8) ^ (v236 * (WORD1(v1885) ^ v263)) ^ v262;
                              v1499 = v233 ^ v264;
                              v218 = v234 ^ v264 ^ v238 ^ v263;
                              v265 = v233 ^ v264;
                              v266 = lpMemc;
                              v267 = (v233 ^ (unsigned int)v264) >> 8;
                              v233 = v239;
                              *(lpMemc - 4) = v1499;
                              v268 = v267 | (v265 << 24);
                              *lpMemc = v218;
                              *(lpMemc - 5) = v268;
                              *(lpMemc - 1) = BYTE1(v218);
                              v217 = v1499;
                              *(lpMemc - 6) = BYTE1(v268);
                              *(lpMemc - 2) = (unsigned __int16)(v218 >> 8) >> 8;
                              *(lpMemc - 7) = __ROR4__((v268 >> 8) | (v268 << 24), 8);
                              lpMemc += 8;
                              *(v266 - 3) = __ROR4__(
                                              (((v218 >> 8) | (v218 << 24)) >> 8) | (((v218 >> 8) | (v218 << 24)) << 24),
                                              8);
                              v234 = v240;
                              v237 = (unsigned __int8 *)v1534;
                              --v235;
                            }
                            while ( v235 );
                            v214 = v1391;
                            v1 = (int *)v1940[0];
                            v98 = v1624;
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
                          v1535 = (size_t)v271;
                          v272 = v270 == 0LL ? 0xC0000017 : 0;
                          if ( v270 )
                          {
                            *v271 = dwBytes;
                            v273 = GetProcessHeap();
                            v274 = HeapAlloc(v273, 8u, dwBytes);
                            if ( v274
                              && (*(_QWORD *)(v1535 + 8) = v274,
                                  memcpy_0(v274, Src, dwBytes),
                                  *(_DWORD *)(v1535 + 16) = 160,
                                  v275 = GetProcessHeap(),
                                  (v276 = HeapAlloc(v275, 8u, 0xA0uLL)) != 0LL) )
                            {
                              *(_QWORD *)(v1535 + 24) = v276;
                              v284 = *(_OWORD **)(v1535 + 24);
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
                              *(_DWORD *)(v1535 + 32) = 8;
                              v285 = GetProcessHeap();
                              v286 = HeapAlloc(v285, 8u, 8uLL);
                              if ( v286 )
                              {
                                *(_QWORD *)(v1535 + 40) = v286;
                                v272 = 0;
                                **(_QWORD **)(v1535 + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                v282 = v1535;
                                goto LABEL_311;
                              }
                              v272 = -1073741801;
                            }
                            else
                            {
                              v272 = -1073741801;
                            }
                          }
                          v277 = v1535;
                          if ( v1535 )
                          {
                            lpMemd = *(void **)(v1535 + 8);
                            if ( lpMemd )
                            {
                              v278 = GetProcessHeap();
                              HeapFree(v278, 0, lpMemd);
                              v277 = v1535;
                              *(_QWORD *)(v1535 + 8) = 0LL;
                            }
                            lpMeme = *(void **)(v277 + 24);
                            if ( lpMeme )
                            {
                              v279 = GetProcessHeap();
                              HeapFree(v279, 0, lpMeme);
                              v277 = v1535;
                              *(_QWORD *)(v1535 + 24) = 0LL;
                            }
                            lpMemf = *(void **)(v277 + 40);
                            if ( lpMemf )
                            {
                              v280 = GetProcessHeap();
                              HeapFree(v280, 0, lpMemf);
                              *(_QWORD *)(v1535 + 40) = 0LL;
                            }
                            v281 = GetProcessHeap();
                            HeapFree(v281, 0, (LPVOID)v1535);
                          }
                          if ( v272 < 0 )
                          {
                            v283 = 0LL;
LABEL_316:
                            lpModuleNamea = v211;
                            v1646 = v283;
                            v287 = GetProcessHeap();
                            HeapFree(v287, 0, Src);
                            v101 = v272 | 0x10000000;
                            v1681 = v101;
                            Srca = v211;
                            if ( v101 >= 0 )
                            {
                              v288 = *v1646;
                              v1712 = 0;
                              v1713 = 4;
                              v290 = RtlUIntAdd(4u, v288, &v1713);
                              if ( v290 >= 0 )
                              {
                                v290 = RtlUIntAdd(v1713, v289, &v1713);
                                if ( v290 >= 0 )
                                {
                                  v290 = RtlUIntAdd(v1713, *(_DWORD *)(v291 + 16), &v1713);
                                  if ( v290 >= 0 )
                                  {
                                    v290 = RtlUIntAdd(v1713, v292, &v1713);
                                    if ( v290 >= 0 )
                                    {
                                      v290 = RtlUIntAdd(v1713, *(_DWORD *)(v293 + 32), &v1713);
                                      if ( v290 >= 0 )
                                      {
                                        v1712 = v1713;
                                        v294 = v1713;
                                        v295 = GetProcessHeap();
                                        v296 = HeapAlloc(v295, 8u, v294);
                                        if ( !v296 )
                                        {
                                          v101 = -805306345;
                                          goto LABEL_337;
                                        }
                                        v1774 = (ULONGLONG)v296;
                                        *v296 = *v1646;
                                        v290 = RtlULongLongAdd((ULONGLONG)v296, 4uLL, &v1774);
                                        if ( v290 < 0 )
                                        {
                                          goto LABEL_330;
                                        }
                                        memcpy_0((void *)v1774, v297[1], *(unsigned int *)v297);
                                        v290 = RtlULongLongAdd(v1774, *v1646, &v1774);
                                        if ( v290 < 0 )
                                        {
                                          goto LABEL_330;
                                        }
                                        v299 = v1774;
                                        *(_DWORD *)v1774 = *(_DWORD *)(v298 + 16);
                                        v290 = RtlULongLongAdd(v299, 4uLL, &v1774);
                                        if ( v290 < 0
                                          || (memcpy_0(
                                                (void *)v1774,
                                                *(const void **)(v300 + 24),
                                                *(unsigned int *)(v300 + 16)),
                                              v290 = RtlULongLongAdd(v1774, v1646[4], &v1774),
                                              v290 < 0)
                                          || (v302 = v1774,
                                              *(_DWORD *)v1774 = *(_DWORD *)(v301 + 32),
                                              v290 = RtlULongLongAdd(v302, 4uLL, &v1774),
                                              v290 < 0)
                                          || (memcpy_0(
                                                (void *)v1774,
                                                *(const void **)(v303 + 40),
                                                *(unsigned int *)(v303 + 32)),
                                              v290 = RtlULongLongAdd(v1774, v1646[8], &v1774),
                                              v290 < 0) )
                                        {
LABEL_330:
                                          v304 = GetProcessHeap();
                                          HeapFree(v304, 0, v296);
                                        }
                                        else
                                        {
                                          uAddendb = v1712;
                                          v1684 = v296;
                                        }
                                        v211 = Srca;
                                      }
                                    }
                                  }
                                }
                              }
                              v101 = v290 | 0x10000000;
                              v1681 = v101;
                              if ( v101 < 0 )
                              {
                                goto LABEL_368;
                              }
                              v1727 = 8;
                              v305 = RtlUIntAdd(8u, v1471, &v1727);
                              v101 = v307 | v305;
                              v1681 = v307 | v305;
                              if ( (v307 | v305) < 0 )
                              {
                                goto LABEL_368;
                              }
                              v1715 = 0;
                              v308 = (v1727 + 7) & 0xFFFFFFF8;
                              if ( v308 < v1727 )
                              {
                                v101 = -1073741675;
LABEL_337:
                                v1681 = v101;
                                goto LABEL_368;
                              }
                              v1715 = (v1727 + 7) & 0xFFFFFFF8;
                              v1684 = v306;
                              lpModuleNamea = v211;
                              v101 = RtlUIntAdd(v308, 8u, &v1715);
                              v1681 = v101;
                              if ( v101 < 0 )
                              {
                                goto LABEL_368;
                              }
                              v312 = 0;
                              v1646 = v310;
                              lpModuleNamea = v211;
                              v1457 = v309;
                              v1684 = v311;
                              if ( !*(_QWORD *)&v1823[2] )
                              {
                                goto LABEL_341;
                              }
                              v1646 = v310;
                              lpModuleNamea = v211;
                              v1457 = v309;
                              v1684 = v311;
                              if ( v1823[0] <= 1 )
                              {
                                goto LABEL_341;
                              }
                              v313 = *(UINT **)&v1823[2];
                              v314 = 4LL;
                              v1775 = *(_QWORD *)&v1823[2];
                              while ( !v312 )
                              {
                                v101 = RtlULongLongAdd((ULONGLONG)v313, v314, &v1775);
                                v1681 = v101;
                                if ( v101 < 0 )
                                {
                                  goto LABEL_368;
                                }
                                v101 = RtlULongLongAdd(v1775, v315, &v1775);
                                v1681 = v101;
                                if ( v101 < 0 )
                                {
                                  goto LABEL_368;
                                }
                                v313 = (UINT *)v1775;
                                v312 = 1;
                              }
                              v316 = *v313;
                              v101 = RtlULongLongAdd((ULONGLONG)v313, v314, &v1775);
                              v1681 = v101;
                              if ( v101 < 0 )
                              {
                                goto LABEL_368;
                              }
                              v1684 = v317;
                              if ( !*(_QWORD *)&v1823[2] || (v1684 = v317, v1823[0] <= 2) )
                              {
LABEL_341:
                                v101 = -1073741811;
                                goto LABEL_337;
                              }
                              v318 = *(_QWORD *)&v1823[2];
                              v319 = 0;
                              v1776 = *(_QWORD *)&v1823[2];
                              while ( v319 < 2 )
                              {
                                v101 = RtlULongLongAdd(v318, 4uLL, &v1776);
                                v1681 = v101;
                                if ( v101 < 0 )
                                {
                                  goto LABEL_368;
                                }
                                v1681 = RtlULongLongAdd(v1776, v320, &v1776);
                                v101 = v1681;
                                if ( v1681 < 0 )
                                {
                                  goto LABEL_368;
                                }
                                v318 = v1776;
                                v319 = v321 + 1;
                              }
                              v1681 = RtlULongLongAdd(v318, 4uLL, &v1776);
                              v101 = v1681;
                              if ( v1681 < 0 )
                              {
                                goto LABEL_368;
                              }
                              v1684 = v322;
                              v1716 = 4;
                              v1681 = RtlUIntAdd(4u, v1715, &v1716);
                              v101 = v1681;
                              if ( v1681 < 0 )
                              {
                                goto LABEL_363;
                              }
                              v1681 = RtlUIntAdd(v1716, v323, &v1716);
                              v101 = v1681;
                              if ( v1681 < 0
                                || (v1681 = RtlUIntAdd(v1716, v316, &v1716), v101 = v1681, v1681 < 0)
                                || (v1681 = RtlUIntAdd(v1716, 4u, &v1716), v101 = v1681, v1681 < 0)
                                || (v1681 = RtlUIntAdd(v1716, v325, &v1716), v101 = v1681, v1681 < 0) )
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
                                v326 = v1716;
                              }
                              v1684 = v324;
                              if ( v326 > 0x400000 )
                              {
                                v101 = -2147418113;
LABEL_367:
                                v1681 = v101;
                                goto LABEL_368;
                              }
                              v1448 = v326;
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
                              v1681 = v101;
                              if ( !v342 )
                              {
                                goto LABEL_368;
                              }
                              phModule = 0LL;
                              v1838 = 0LL;
                              v1839 = 0LL;
                              if ( !v1684 || !v343 )
                              {
                                v101 = -2147024809;
                                goto LABEL_367;
                              }
                              v344 = v1448;
                              *(_QWORD *)&v1838 = v1684;
                              LODWORD(v1839) = uAddendb;
                              *((_QWORD *)&v1838 + 1) = v343;
                              *(_QWORD *)((char *)&v1839 + 4) = v1448;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                && (v346 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v347 = v346(134LL, &v1838);
                                v101 = v347 | 0x10000000;
                                v1681 = v347 | 0x10000000;
                                if ( v347 >= 0 )
                                {
                                  v344 = DWORD1(v1839);
                                  goto LABEL_417;
                                }
                              }
                              else
                              {
                                v345 = GetLastError();
                                v1681 = v345;
                                v101 = v345;
                                if ( v345 > 0 )
                                {
                                  v101 = (unsigned __int16)v345 | 0x80070000;
                                  v1681 = v101;
                                }
                                if ( v101 >= 0 )
                                {
                                  v101 = -2147467259;
                                  v1681 = -2147467259;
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
                              v1717 = 0;
                              v1778 = (ULONGLONG)ullAddend;
                              if ( v344 < 4 )
                              {
LABEL_418:
                                v101 = -805306306;
                                goto LABEL_367;
                              }
                              v1500 = *ullAddend;
                              v348 = RtlULongLongAdd((ULONGLONG)ullAddend, 4uLL, &v1778);
                              if ( v348 >= 0 )
                              {
                                v348 = RtlUIntAdd(0, 4u, &v1717);
                                if ( v348 < 0 )
                                {
                                  goto LABEL_475;
                                }
                                if ( v344 - v1717 < (unsigned int)v350 )
                                {
                                  goto LABEL_418;
                                }
                                v1536 = (const void *)v1778;
                                Srcb = v350;
                                v348 = RtlULongLongAdd(v1778, (unsigned int)v350, &v1778);
                                if ( v348 >= 0 )
                                {
                                  v348 = RtlUIntAdd(v1717, v351, &v1717);
                                  if ( v348 >= 0 )
                                  {
                                    if ( v344 - v1717 < 4 )
                                    {
                                      goto LABEL_418;
                                    }
                                    v1551 = *(_DWORD *)v1778;
                                    v348 = RtlULongLongAdd(v1778, 4uLL, &v1778);
                                    if ( v348 >= 0 )
                                    {
                                      v348 = RtlUIntAdd(v1717, 4u, &v1717);
                                      if ( v348 >= 0 )
                                      {
                                        if ( v344 - v1717 < (unsigned int)v352 )
                                        {
                                          goto LABEL_418;
                                        }
                                        dwBytesa = (const void *)v1778;
                                        Sizea = v352;
                                        v348 = RtlULongLongAdd(v1778, (unsigned int)v352, &v1778);
                                        if ( v348 >= 0 )
                                        {
                                          v348 = RtlUIntAdd(v1717, v353, &v1717);
                                          if ( v348 >= 0 )
                                          {
                                            if ( v344 - v1717 < 4 )
                                            {
                                              goto LABEL_418;
                                            }
                                            v1424 = *(_DWORD *)v1778;
                                            v354 = RtlULongLongAdd(v1778, 4uLL, &v1778);
                                            v349 = 0;
                                            v348 = v354;
                                            if ( v354 >= 0 )
                                            {
                                              v355 = RtlUIntAdd(v1717, 4u, &v1717);
                                              v349 = 0;
                                              v348 = v355;
                                              if ( v355 >= 0 )
                                              {
                                                if ( v344 - v1717 < v356 )
                                                {
                                                  goto LABEL_418;
                                                }
                                                v357 = RtlUIntAdd(v1717, v356, &v1717);
                                                v349 = 0;
                                                v348 = v357;
                                                if ( v357 >= 0 )
                                                {
                                                  if ( v344 != v1717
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
                                                  v1628 = v363;
                                                  v348 = v362 == 0LL ? 0xC0000017 : 0;
                                                  if ( !v362 )
                                                  {
                                                    goto LABEL_443;
                                                  }
                                                  if ( v1536 )
                                                  {
                                                    *(_DWORD *)v363 = v1500;
                                                    v364 = GetProcessHeap();
                                                    v365 = HeapAlloc(v364, 8u, (SIZE_T)Srcb);
                                                    if ( !v365 )
                                                    {
                                                      v348 = STATUS_NO_MEMORY;
LABEL_443:
                                                      if ( v363 )
                                                      {
                                                        v1537 = (void *)*((_QWORD *)v363 + 1);
                                                        if ( v1537 )
                                                        {
                                                          v366 = GetProcessHeap();
                                                          HeapFree(v366, 0, v1537);
                                                          *((_QWORD *)v363 + 1) = 0LL;
                                                        }
                                                        v1538 = (void *)*((_QWORD *)v363 + 3);
                                                        if ( v1538 )
                                                        {
                                                          v367 = GetProcessHeap();
                                                          HeapFree(v367, 0, v1538);
                                                          *((_QWORD *)v363 + 3) = 0LL;
                                                        }
                                                        v1539 = (void *)*((_QWORD *)v363 + 5);
                                                        if ( v1539 )
                                                        {
                                                          v368 = GetProcessHeap();
                                                          HeapFree(v368, 0, v1539);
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
                                                    memcpy_0(v365, v1536, (size_t)Srcb);
                                                    v372 = lpModuleNamea;
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)v363 = 0;
                                                    *((_QWORD *)v363 + 1) = 0LL;
                                                    v372 = lpModuleNamea;
                                                  }
                                                  v373 = v1628;
                                                  if ( dwBytesa )
                                                  {
                                                    *((_DWORD *)v1628 + 4) = v1551;
                                                    v374 = GetProcessHeap();
                                                    v375 = HeapAlloc(v374, 8u, Sizea);
                                                    if ( !v375 )
                                                    {
LABEL_462:
                                                      v363 = (WCHAR *)v1628;
                                                      v348 = STATUS_NO_MEMORY;
                                                      goto LABEL_443;
                                                    }
                                                    *((_QWORD *)v1628 + 3) = v375;
                                                    v348 = 0;
                                                    memcpy_0(v375, dwBytesa, Sizea);
                                                    v373 = v1628;
                                                    lpModuleNamea = v372;
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v1628 + 4) = 0;
                                                    *((_QWORD *)v1628 + 3) = 0LL;
                                                  }
                                                  if ( v1778 )
                                                  {
                                                    *((_DWORD *)v373 + 8) = v1424;
                                                    v376 = GetProcessHeap();
                                                    v377 = HeapAlloc(v376, 8u, v1424);
                                                    if ( !v377 )
                                                    {
                                                      goto LABEL_462;
                                                    }
                                                    *((_QWORD *)v1628 + 5) = v377;
                                                    v348 = 0;
                                                    memcpy_0(v377, (const void *)v1778, v1424);
                                                    v373 = v1628;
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
                                                    v1627 = 0LL;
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
                                                      v1627 = 0LL;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v371 = v370;
                                                    v1627 = v370;
                                                  }
LABEL_476:
                                                  v101 = v348 | 0x10000000;
                                                  v1681 = v101;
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
                                                  v1540 = v383;
                                                  v384 = MemoryAlloc(v383);
                                                  Srcc = v384;
                                                  v385 = v384;
                                                  if ( !v384 )
                                                  {
LABEL_504:
                                                    v1516 = 0LL;
                                                    v101 = -805306367;
                                                    goto LABEL_367;
                                                  }
                                                  v386 = (size_t)v384;
                                                  Sizeb = v384;
                                                  v1883 = 0x7F1137FAB69605ELL;
                                                  v387 = 0;
                                                  v388 = (SIZE_T)v382;
                                                  v1561 = v383 & 7;
                                                  if ( (v383 & 7) != 0 )
                                                  {
                                                    v1501 = 0;
                                                    v1425 = 0;
                                                    v389 = v382;
                                                    v390 = 0;
                                                    v1588 = v1693;
                                                    v391 = lpModuleNamea;
                                                    do
                                                    {
                                                      v392 = (unsigned __int8)*v389++;
                                                      if ( v1425 >= 4 )
                                                      {
                                                        v1501 |= v392 << v1588;
                                                      }
                                                      else
                                                      {
                                                        v390 |= v392 << (v1588 - 32);
                                                      }
                                                      v1588 -= 8;
                                                      ++v1425;
                                                    }
                                                    while ( (int)v1425 < (int)v1561 );
                                                    v393 = v390 ^ 0x92F65A5;
                                                    v1602 = v1501 ^ 0x699A899C;
                                                    dwBytesb = (SIZE_T)v389;
                                                    v385 = Srcc;
                                                    v394 = v390 ^ 0x92F65A5;
                                                    v1472 = 0;
                                                    v395 = v390;
                                                    v1449 = v390 ^ 0x92F65A5;
                                                    do
                                                    {
                                                      lpModuleNamea = v391;
                                                      v1517 = (size_t)(Sizeb + 1);
                                                      if ( v1472 >= 4 )
                                                      {
                                                        v1602 = (v1602 << 8) | HIBYTE(v1602);
                                                        v1552 = v1602;
                                                        v393 = v1449;
                                                      }
                                                      else
                                                      {
                                                        v393 = (v1449 << 8) | HIBYTE(v393);
                                                        v1449 = v393;
                                                        v1552 = v393;
                                                      }
                                                      *Sizeb = v1552;
                                                      ++v1472;
                                                      ++Sizeb;
                                                      v98 = v1624;
                                                    }
                                                    while ( v1472 < (int)v1561 );
                                                    v1553 = v395;
                                                    v387 = 0;
                                                    v1 = (int *)v1940[0];
                                                    v386 = v1517;
                                                    if ( v1561 <= 4 )
                                                    {
                                                      v1589 = 0;
                                                      if ( v1561 < 4 )
                                                      {
                                                        v394 = v394 >> (8 * (4 - v1561)) << (8 * (4 - v1561));
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v1589 = (v1501 ^ 0x699A899Cu) >> (8 * (8 - v1561)) << (8 * (8 - v1561));
                                                    }
                                                    v388 = dwBytesb;
                                                    v396 = v1553;
                                                  }
                                                  else
                                                  {
                                                    v1501 = -1;
                                                    v396 = 0;
                                                    v1589 = 0;
                                                    v394 = 0;
                                                  }
                                                  v397 = v1540;
                                                  if ( v1540 >> 3 )
                                                  {
                                                    v398 = HIDWORD(v1883);
                                                    v399 = v1589;
                                                    v400 = v1501;
                                                    v401 = v1540 >> 3;
                                                    v402 = (unsigned __int8 *)(v388 + 2);
                                                    v403 = HIDWORD(v1883) ^ 0xAB69605E;
                                                    v1426 = WORD2(v1883);
                                                    v1450 = WORD1(v1883);
                                                    Sizec = v386 + 7;
                                                    do
                                                    {
                                                      v404 = v402[1] | ((*v402 | ((*(v402 - 1) | (*(v402 - 2) << 8)) << 8)) << 8);
                                                      v405 = v404 ^ v394;
                                                      v406 = v402[5] | ((v402[4] | ((v402[3] | (v402[2] << 8)) << 8)) << 8);
                                                      v407 = v403 ^ v405 ^ v406 ^ v399;
                                                      v408 = (__ROR4__(v407, 22)
                                                            + v1426 * __ROR4__(v407 + 1419157410, 27)) ^ v405;
                                                      v409 = (WORD1(v1883) * __ROR4__(v398 + v408, 9)
                                                            - __ROR4__(v408, 30)) ^ v407;
                                                      v410 = (24670 * (v409 - v1426) - (v409 >> 13)) ^ v408;
                                                      v411 = (HIWORD(v1883) * __ROR4__(v410 ^ WORD1(v1883), 26)
                                                            - __ROR4__(v410, 30)) ^ v409;
                                                      v412 = (v398 - (v411 ^ 0xAB69605E)) ^ v410;
                                                      v413 = (v1450 * (v412 ^ v1426)) ^ __ROR4__(v412, 6) ^ v411;
                                                      v414 = (__ROR4__(v413, 30) + 24670 * __ROR4__(v398 + v413, 15)) ^ v412;
                                                      v415 = (HIWORD(v1883) * __ROR4__(v414 + 1419157410, 14)
                                                            - __ROR4__(v414, 24)) ^ v413;
                                                      v416 = __ROR4__(v415, 10) ^ (v1426
                                                                                 * __ROR4__(v415 ^ 0xAB69605E, 12)) ^ v414;
                                                      v417 = (v416 >> 10) ^ (WORD1(v1883) * (v416 ^ HIWORD(v1883))) ^ v415;
                                                      v418 = (HIWORD(v1883) * (__ROR4__(~v417, 5) + 24670)) ^ v416;
                                                      v419 = (v418 - HIWORD(v1883)) ^ 0xAB69605E ^ v417;
                                                      v420 = ((v419 >> 2) + v1426 * __ROR4__(v419 ^ HIWORD(v1883), 30)) ^ v418;
                                                      v421 = (__ROR4__(v420, 25)
                                                            + WORD1(v1883) * __ROR4__(v420 - v398, 6)) ^ v419;
                                                      v422 = (24670 * (v421 ^ v1426) + __ROR4__(v421, 9)) ^ v420;
                                                      v423 = (__ROR4__(v422, 25)
                                                            + HIWORD(v1883) * __ROR4__(v422 ^ WORD1(v1883), 27)) ^ v421;
                                                      v424 = v403 ^ v422 ^ v423;
                                                      v425 = (v1426 * (__ROR4__(v424, 3) - WORD1(v1883))) ^ v423;
                                                      v426 = (24670 * __ROR4__(v425 - v398, 1) - __ROR4__(v425, 6)) ^ v424;
                                                      v427 = (__ROR4__(v426, 18)
                                                            + HIWORD(v1883) * __ROR4__(v426 - 1419157410, 29)) ^ v425;
                                                      v428 = (v1426 * __ROR4__(v427 - 1419157410, 17)
                                                            - __ROR4__(v427, 14)) ^ v426;
                                                      v429 = (v428 >> 3) ^ (WORD1(v1883) * (v428 ^ 0x605E)) ^ v427;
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
                                                    v1 = (int *)v1940[0];
                                                    v98 = v1624;
                                                    v385 = Srcc;
                                                    v397 = v1540;
                                                  }
                                                  for ( m = 0LL; m < v397; ++m )
                                                  {
                                                    v387 ^= *((_BYTE *)v385 + m);
                                                  }
                                                  v1590 = v1646;
                                                  v434 = v1627;
                                                  if ( v387 != *(_QWORD *)&lpMemp[v397] )
                                                  {
                                                    MemoryFree(v385);
                                                    goto LABEL_504;
                                                  }
                                                  v1779 = (ULONGLONG)v385;
                                                  v1718 = 0;
                                                  if ( (unsigned int)v397 >= 4 )
                                                  {
                                                    v1502 = *v385;
                                                    v435 = RtlULongLongAdd((ULONGLONG)v385, 4uLL, &v1779);
                                                    v327 = v1652;
                                                    v1516 = v436;
                                                    v1627 = v437;
                                                    if ( v435 < 0 )
                                                    {
                                                      goto LABEL_548;
                                                    }
                                                    v438 = RtlUIntAdd(0, 4u, &v1718);
                                                    v440 = lpModuleNamea;
                                                    v435 = v438;
                                                    v441 = v1457;
                                                    v1516 = v385;
                                                    v1627 = v434;
                                                    v1646 = v439;
                                                    if ( v438 < 0 )
                                                    {
                                                      goto LABEL_548;
                                                    }
                                                    if ( (unsigned int)v1540 - v1718 < 4 )
                                                    {
                                                      v1646 = v439;
LABEL_513:
                                                      v1457 = v441;
                                                      lpModuleNamea = v440;
LABEL_546:
                                                      v1627 = v434;
                                                      v1516 = v385;
LABEL_547:
                                                      v435 = STATUS_DATA_ERROR;
                                                      goto LABEL_548;
                                                    }
                                                    v1554 = *(_DWORD *)v1779;
                                                    v327 = v1652;
                                                    v435 = RtlULongLongAdd(v1779, 4uLL, &v1779);
                                                    v1516 = v442;
                                                    v1627 = v443;
                                                    v1646 = v444;
                                                    if ( v435 < 0 )
                                                    {
                                                      goto LABEL_548;
                                                    }
                                                    v445 = RtlUIntAdd(v1718, 4u, &v1718);
                                                    v440 = lpModuleNamea;
                                                    v435 = v445;
                                                    v441 = v1457;
                                                    v1516 = v385;
                                                    v1627 = v434;
                                                    v1646 = v446;
                                                    if ( v445 < 0 )
                                                    {
                                                      goto LABEL_548;
                                                    }
                                                    if ( (unsigned int)v1540 - v1718 < v1554 )
                                                    {
                                                      v1646 = v1590;
                                                      goto LABEL_513;
                                                    }
                                                    v435 = RtlUIntAdd(v1718, v1554, &v1718);
                                                    v1516 = v385;
                                                    v1627 = v434;
                                                    v1646 = v1590;
                                                    if ( v435 < 0 )
                                                    {
                                                      goto LABEL_548;
                                                    }
                                                    if ( (unsigned __int64)v385 + (unsigned int)v1540 >= v1554 + v1779
                                                      && (unsigned __int64)v385
                                                       + (unsigned int)v1540
                                                       - (unsigned __int64)v1554
                                                       - v1779 < 8 )
                                                    {
                                                      v327 = v1652;
                                                      v435 = 0;
                                                      lpMemq = 0LL;
                                                      v1780 = 0LL;
                                                      v1781 = 0LL;
                                                      v1782 = 0LL;
                                                      v1427 = 0;
                                                      v1516 = v385;
                                                      v1627 = v434;
                                                      v1646 = v1590;
                                                      if ( !v1779 )
                                                      {
                                                        goto LABEL_533;
                                                      }
                                                      v1541 = v1779;
                                                      v435 = RtlULongLongAdd(v1779, v1554, &v1780);
                                                      v1516 = v448;
                                                      v1627 = v447;
                                                      v1646 = v1590;
                                                      if ( v435 >= 0 )
                                                      {
                                                        v449 = v1541;
                                                        v1516 = v448;
                                                        v450 = 4LL;
                                                        v1627 = v447;
                                                        v451 = v1780;
                                                        v1646 = v1590;
                                                        while ( v449 < v451 )
                                                        {
                                                          v435 = RtlULongLongAdd(v449, v450, &v1781);
                                                          if ( v435 < 0 )
                                                          {
                                                            goto LABEL_541;
                                                          }
                                                          if ( v1781 > v453 )
                                                          {
                                                            goto LABEL_531;
                                                          }
                                                          v1719 = 0;
                                                          v435 = RtlUIntAdd(v454, *v452, &v1719);
                                                          if ( v435 < 0 )
                                                          {
                                                            goto LABEL_548;
                                                          }
                                                          v435 = RtlULongLongAdd(v455, v1719, &v1782);
                                                          if ( v435 < 0 )
                                                          {
                                                            goto LABEL_541;
                                                          }
                                                          v449 = v1782;
                                                          if ( v1782 > v451 )
                                                          {
                                                            goto LABEL_531;
                                                          }
                                                          ++v1427;
                                                        }
                                                        if ( v449 != v451 )
                                                        {
LABEL_531:
                                                          v435 = STATUS_INVALID_PARAMETER;
                                                          goto LABEL_548;
                                                        }
LABEL_533:
                                                        v456 = v1554;
                                                        if ( v1554 )
                                                        {
                                                          v457 = GetProcessHeap();
                                                          lpMemq = HeapAlloc(v457, 8u, v1554);
                                                          v458 = lpMemq;
                                                          if ( !lpMemq )
                                                          {
                                                            v435 = STATUS_NO_MEMORY;
                                                            goto LABEL_541;
                                                          }
                                                          v456 = v1554;
                                                          v435 = 0;
                                                        }
                                                        else
                                                        {
                                                          v458 = 0LL;
                                                        }
                                                        if ( v1779 )
                                                        {
                                                          memcpy_0(v458, (const void *)v1779, v456);
                                                        }
                                                        v1824[1] = (ULONGLONG)lpMemq;
                                                        v1824[0] = __PAIR64__(v1554, v1427);
LABEL_541:
                                                        if ( v435 < 0 || v1502 == LODWORD(v1824[0]) )
                                                        {
                                                          goto LABEL_548;
                                                        }
                                                        goto LABEL_547;
                                                      }
LABEL_548:
                                                      v101 = v435 | 0x10000000;
                                                      v1681 = v101;
LABEL_369:
                                                      if ( !v327 )
                                                      {
                                                        goto LABEL_371;
                                                      }
                                                      goto LABEL_370;
                                                    }
                                                    v1646 = v1590;
                                                  }
                                                  v327 = v1652;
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
                            v327 = v1652;
                            goto LABEL_369;
                          }
                          v282 = 0LL;
LABEL_311:
                          v283 = (UINT *)v282;
                          goto LABEL_316;
                        }
                        v202 = (v1711 + 7) & 0xFFFFFFF8;
                        if ( v202 < v1711 )
                        {
                          v101 = -805306219;
                          goto LABEL_145;
                        }
                        v1711 = (v1711 + 7) & 0xFFFFFFF8;
                        v203 = v202;
                        v204 = GetProcessHeap();
                        v205 = HeapAlloc(v204, 8u, v203);
                        v206 = v205;
                        if ( v205 )
                        {
                          *v205 = v1823[0];
                          v1769 = (ULONGLONG)v205;
                          v207 = RtlULongLongAdd((ULONGLONG)v205, 4uLL, &v1769);
                          v1548 = v209;
                          v201 = v207;
                          if ( v207 >= 0 )
                          {
                            v210 = v1769;
                            *(_DWORD *)v1769 = v1823[1];
                            v1548 = v206;
                            v201 = RtlULongLongAdd(v210, v208, &v1769);
                            if ( v201 >= 0 )
                            {
                              *(_QWORD *)((char *)v206 + v1711 - 8) = v1497;
                              memcpy_0((void *)v1769, *(const void **)&v1823[2], v1823[1]);
                              v200 = v1711;
                              v1652 = (unsigned __int8 *)v206;
                              v1600 = v1711;
LABEL_261:
                              v211 = lpModuleNamea;
                              goto LABEL_266;
                            }
                          }
                          v212 = GetProcessHeap();
                          HeapFree(v212, 0, v1548);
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
            v1703 = 0;
            v1681 = RtlUIntAdd(v176, v176, &v1703);
            v101 = v1681;
            if ( v1681 < 0 )
            {
              goto LABEL_564;
            }
            v101 = RtlUIntAdd(v1823[1], v1703, &v1823[1]);
            v1681 = v101;
            if ( v101 >= 0 )
            {
              ++v1823[0];
              goto LABEL_241;
            }
          }
          v107 = v98;
          goto LABEL_397;
        }
      }
      else
      {
        v1697 = 0;
        v1681 = RtlUIntAdd(4u, 8u, &v1697);
        v101 = v1681;
        if ( v1681 < 0 )
        {
          goto LABEL_564;
        }
        v101 = RtlUIntAdd(v1823[1], v1697, &v1823[1]);
        v1681 = v101;
        if ( v101 >= 0 )
        {
          ++v1823[0];
          goto LABEL_196;
        }
      }
      v107 = v98;
      goto LABEL_397;
    }
    v101 = -1073741801;
    v1681 = -1073741801;
    v107 = v98;
  }
  else
  {
    v101 = -1073741801;
    v1681 = -1073741801;
    v1457 = 0LL;
    v107 = v98;
  }
  v108 = 0LL;
LABEL_110:
  *(_QWORD *)v1823 = 0LL;
  lpMem = *(void **)&v1823[2];
  if ( *(_QWORD *)&v1823[2] )
  {
    v109 = GetProcessHeap();
    HeapFree(v109, 0, lpMem);
    *(_QWORD *)&v1823[2] = 0LL;
  }
  v1824[0] = 0LL;
  lpMema = (void *)v1824[1];
  if ( v1824[1] )
  {
    v110 = GetProcessHeap();
    HeapFree(v110, 0, lpMema);
    v1824[1] = 0LL;
  }
  if ( v1457 )
  {
    v111 = GetProcessHeap();
    HeapFree(v111, 0, v1457);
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
    goto LABEL_1594;
  }
  if ( !v107 )
  {
    goto LABEL_1245;
  }
  v1789 = 0LL;
  g_WarbirdNotificationInformation = v107;
  ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
  if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
  {
    goto LABEL_1224;
  }
  lpMemb = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951D28[0])(0LL, 0LL, 1027LL);
  if ( !lpMemb )
  {
    GetLastError();
    goto LABEL_1224;
  }
  v498 = ((__int64 (*)(void))off_180951CC8[0])();
  v499 = g_WarbirdNotificationInformation;
  g_WarbirdPaintInitTime = v498;
  v1504 = g_WarbirdNotificationInformation;
  memset_0(&v1868, 0, 0x70uLL);
  Srce = 0LL;
  v1889 = 0LL;
  memset(v1902, 0, 44);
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
  v1556 = 0;
  v1429 = 0;
  v1592 = 0;
  v501 = (char *)MemoryAlloc(0x338uLL);
  Sized = (WCHAR *)v501;
  if ( !v501 )
  {
    goto LABEL_643;
  }
  v502 = -1;
  v503 = v501 + 7;
  v504 = 0;
  v505 = (unsigned __int8 *)&unk_1807FB912;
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
  v499 = v1504;
  v101 = v1681;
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
    v1562 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1592;
    if ( !GetModuleHandleExW(0, v560, (HMODULE *)v1562) )
    {
      v564 = -1073741702;
      goto LABEL_675;
    }
    v563 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1592);
    v564 = 0;
    v1429 = 0;
    if ( **(_WORD **)v1562 == 23117
      && (v565 = *(int *)(*(_QWORD *)v1562 + 60LL), (unsigned int)v565 < 0x10000000)
      && (v566 = *(_QWORD *)v1562 + v565, v566 >= *(_QWORD *)v1562)
      && *(_DWORD *)v566 == 17744 )
    {
      if ( ((*(_WORD *)(v566 + 24) - 267) & 0xFEFF) == 0 )
      {
        *(_QWORD *)(v1562 + 12) = *(_QWORD *)(v566 + 136);
        *((_DWORD *)v1562 + 2) = *(_DWORD *)(v566 + 80);
        goto LABEL_664;
      }
      v564 = -1073741811;
    }
    else
    {
      v564 = -1073741701;
    }
    v1429 = v564;
LABEL_664:
    v567 = *(_DWORD *)(v562 + 1);
    v568 = 0;
    v1452 = v567;
    v540 = v562 + 3;
    while ( 1 )
    {
      v1603 = v568;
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
        v563 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1592);
        (&WARBIRD::g_FuncAddress)[v1556] = v571;
        v567 = v1452;
      }
      ++v1556;
      v568 = v1603 + 1;
    }
    ++v1592;
  }
  v564 = v1429;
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
  v546 = off_180790010;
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
  v1557 = 0;
  v1430 = 0;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  LODWORD(v1940[0]) = 0;
  WORD2(v1940[0]) = 0;
  v1790 = 0LL;
  v1834 = 0LL;
  v1593 = 0;
  v1604 = 0;
  Sizee = 0LL;
  v1563 = 0LL;
  v1518 = 0LL;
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
  v1625 = 0;
  v1473 = 0;
  uAddendc = 0;
  v574 = (char *)MemoryAlloc(0x338uLL);
  v1629 = (WCHAR *)v574;
  if ( !v574 )
  {
    goto LABEL_690;
  }
  v575 = -1;
  v576 = v574 + 7;
  v577 = 0;
  v578 = (unsigned __int8 *)&unk_1807FB912;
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
  v499 = v1504;
  v101 = v1681;
  v613 = 0LL;
  v614 = v1629;
  v615 = 0;
  do
  {
    v615 ^= *((_BYTE *)v1629 + v613++);
  }
  while ( v613 < 0x338 );
  if ( v615 != 64LL )
  {
    MemoryFree(v1629);
    goto LABEL_690;
  }
  *((_BYTE *)v1629 + 823) = 0;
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
      v1473 = 0;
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
              v1473 = v638;
            }
            else
            {
              *(_QWORD *)(ullAddenda + 12) = *(_QWORD *)(v640 + 136);
              *((_DWORD *)ullAddenda + 2) = *(_DWORD *)(v640 + 80);
            }
            v641 = *(_DWORD *)(v636 + 1);
            v642 = 0;
            v1505 = v641;
            v614 = v636 + 3;
            while ( 1 )
            {
              v1620 = v642;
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
                (&WARBIRD::g_FuncAddress)[v1625] = v645;
                v641 = v1505;
              }
              ++v1625;
              v642 = v1620 + 1;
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
  v638 = v1473;
LABEL_722:
  if ( v1629 )
  {
    v646 = GetProcessHeap();
    HeapFree(v646, 0, v1629);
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
  v620 = off_180790010;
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
  memset_0(&v1868, 0, 0x70uLL);
  v1506 = v499 & 0xF;
  LOWORD(v1940[0]) = (v499 >> 4) & 0xF;
  WORD1(v1940[0]) = (v499 >> 8) & 0xF;
  v1889 = 0LL;
  WORD2(v1940[0]) = (v499 >> 12) & 0xF;
  LODWORD(v647) = 0;
  v1630 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951D28[0])(0LL, 0LL, 1027LL);
  v1626 = -1;
  if ( v1630 )
  {
    v1474 = 0;
    v1792 = 0LL;
    v650 = 0LL;
    v1793 = 0LL;
    v1791 = 0LL;
    v1794 = 0LL;
    v649 = 0;
    v1795 = 0LL;
    memset(v1932, 0, sizeof(v1932));
    v1720 = 0;
    v1761[0] = 0LL;
    v1721 = 0;
    if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_180951CD0[0])(
           8LL,
           &v1720,
           0LL,
           &v1721) )
    {
      v652 = MemoryAlloc(2LL * v1721);
      SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1795, v652);
      if ( !v1795
        || (v653 = MemoryAlloc(4LL * (v1720 + 1)),
            SP<unsigned long,SP_MEM<unsigned long>>::operator=(v1761, v653),
            (v647 = v1761[0]) == 0LL) )
      {
        v649 = -2147024882;
        goto LABEL_750;
      }
      if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, WARBIRD_DELAY_LOAD *, unsigned int *))off_180951CD0[0])(
             8LL,
             &v1720,
             v1795,
             &v1721) )
      {
        v654 = v647;
        if ( v1720 )
        {
          v655 = v1795;
          v656 = v647;
          for ( n = 0; n < v1720; ++n )
          {
            *v656 = off_180951CE0(v655, 0);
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
          v1761[0] = v656;
          v654 = v656;
        }
        v650 = (char *)v647;
        *v654 = 1033;
        LODWORD(v647) = 0;
        v1761[0] = 0LL;
        v1474 = v1720 + 1;
        v1791 = v650;
LABEL_750:
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1761);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1795);
        if ( v649 >= 0 )
        {
          v659 = (unsigned int)v647;
          uAddendd = (unsigned int)v647;
          if ( v1474 )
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
              if ( (unsigned int)v647 < v1474 )
              {
                continue;
              }
              break;
            }
            v659 = uAddendd;
          }
LABEL_759:
          v662 = v659;
          v1475 = 0;
          v663 = (unsigned int)`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[v659];
          memset(v1895, 0, sizeof(v1895));
          if ( ((unsigned int (__fastcall *)(__int64, _BYTE *, __int64))off_180951CD8[0])(v663, v1941, 85LL)
            && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *))off_180951CC0[0])(v1941, 88LL, v1895) > 0 )
          {
            v1475 = (HIDWORD(v1895[0]) >> 27) & 1;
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
                                  * (unsigned __int8)`CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v662]
                                  - 8];
          v1563 = *(char **)&v1939[8 * byte_180852011[3 * v662] - 8];
          v1518 = *(_QWORD *)&v1939[8 * byte_180852011[3 * v662 + 1] - 8];
          v668 = (char *)MemoryAlloc(0x1C90uLL);
          v1458 = v668;
          if ( v668 )
          {
            v669 = -1;
            v670 = v668 + 7;
            v671 = 0;
            v672 = (unsigned __int8 *)&unk_180850082;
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
            v101 = v1681;
            v707 = v1458;
            v708 = 0LL;
            v709 = 0LL;
            do
            {
              v710 = (__m128)_mm_loadu_si128((const __m128i *)&v1458[v708]);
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
              v1792 = v1458;
              v649 = 0;
              v1793 = 7312LL;
              if ( v1458 )
              {
                v1793 = 7312LL;
              }
              else
              {
                v707 = 0LL;
              }
              v715 = v1932;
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
              SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1794, v719);
              v720 = v1794;
              if ( v1794 )
              {
                v721 = 0;
                *(_OWORD *)v1794 = 0LL;
                v720[2] = 0LL;
                v1793 = 7312LL;
                while ( 2 )
                {
                  uAddende = v721;
                  if ( v721 >= 3 )
                  {
                    v729 = v720;
                    v720 = 0LL;
                    v1790 = v729;
                    v1868 = v1475;
                    v1794 = 0LL;
                  }
                  else
                  {
                    v722 = 0;
                    *(_QWORD *)v1459 = v721;
                    while ( 1 )
                    {
                      if ( v722 >= 6 )
                      {
                        goto LABEL_801;
                      }
                      if ( *((_WORD *)v1940 + v721) == `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::wStringIds[v722] )
                      {
                        break;
                      }
                      ++v722;
                    }
                    v723 = *((_QWORD *)v1932 + v722);
                    v724 = -1LL;
                    v1661 = v723;
                    do
                    {
                      ++v724;
                    }
                    while ( *(_BYTE *)(v723 + v724) );
                    v725 = ((__int64 (__fastcall *)(__int64, _QWORD, SIZE_T, _QWORD, _QWORD, _DWORD))off_180951CF0[0])(
                             65001LL,
                             0LL,
                             v723,
                             (unsigned int)(v724 + 1),
                             0LL,
                             0);
                    v1621 = v725;
                    if ( v725 )
                    {
                      v726 = MemoryAlloc(2LL * v725);
                      v720[*(_QWORD *)v1459] = v726;
                      if ( !v726 )
                      {
                        goto LABEL_793;
                      }
                      v727 = -1LL;
                      do
                      {
                        ++v727;
                      }
                      while ( *(_BYTE *)(v1661 + v727) );
                      if ( ((unsigned int (__fastcall *)(__int64, _QWORD, SIZE_T, _QWORD, LPVOID, int))off_180951CF0[0])(
                             65001LL,
                             0LL,
                             v1661,
                             (unsigned int)(v727 + 1),
                             v726,
                             v1621) )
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
                v1793 = 7312LL;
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
                    v730 = v1609;
                  }
                  ++v720;
                  v1609 = --v730;
                }
                while ( v730 );
              }
            }
            else
            {
              v649 = -1073425151;
              MemoryFree(v1458);
            }
          }
          else
          {
            v649 = -2147024882;
          }
        }
        if ( v1792 )
        {
          memset(v1792, 0, v1793);
        }
        v733 = (char *)v1518;
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1794);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1792);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1791);
        if ( v649 < 0 )
        {
          goto LABEL_850;
        }
        if ( v1790 )
        {
          v734 = v1790;
        }
        else
        {
          v734 = 0LL;
        }
        v1870 = *v734;
        if ( v1790 )
        {
          v735 = v1790;
        }
        else
        {
          v735 = 0LL;
        }
        v1871 = v735[1];
        if ( v1790 )
        {
          v736 = v1790;
        }
        else
        {
          v736 = 0LL;
        }
        v1872 = v736[2];
        v1835 = 0LL;
        LODWORD(v1835) = 16;
        if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *))off_180951D98)(66LL, 0LL, &v1835) )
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
          goto LABEL_850;
        }
        v1869 = BYTE4(v1835) & 1;
        if ( v1506 == 1 )
        {
          v1557 = 42;
        }
        else
        {
          if ( v1506 != 2 )
          {
            if ( v1506 == 3 )
            {
              v1557 = 225;
              v1430 = 225;
            }
LABEL_839:
            v738 = 96;
            v1476 = 96;
            memset_0(v1928, 0, 0xDCuLL);
            v1929 = 220;
            if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_180951D10[0])(0LL, 0xFFFFFFFFLL, v1928) )
            {
              v738 = v1930;
              *((_QWORD *)&v1834 + 1) = v1931;
              *(_QWORD *)&v1834 = 0LL;
              if ( v1930 < 0x60u )
              {
                v738 = 96;
              }
              v1476 = v738;
            }
            v739 = (char *)v1518;
            if ( v1506 == 1 )
            {
              v739 = (char *)Sizee;
            }
            v1519 = v739;
            memset_0(v1919, 0, 0x5CuLL);
            v649 = 0;
            ullAddendb = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951D28[0])(0LL, 0LL, 1027LL);
            if ( ullAddendb )
            {
              v763 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(v1557, v738, 72LL);
              v1919[4] = 400;
              v1919[0] = -v763;
              v1920 = 5;
              StringCchCopyW((char *)v1921, 32LL, v1519);
              v764 = ((__int64 (__fastcall *)(_DWORD *))off_180951C50[0])(v1919);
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
              off_180951D90[0](0LL, ullAddendb);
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
                off_180951D90[0](0LL, (int)v1630);
                goto LABEL_851;
              }
            }
            if ( v649 < 0 )
            {
              goto LABEL_850;
            }
            if ( v1506 == 1 )
            {
              v733 = (char *)Sizee;
            }
            memset_0(v1922, 0, 0x5CuLL);
            v649 = 0;
            Sizef = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951D28[0])(0LL, 0LL, 1027LL);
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
            v766 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(v1430, v738, 72LL);
            v1922[4] = 400;
            v1922[0] = -v766;
            v1923 = 5;
            StringCchCopyW((char *)v1924, 32LL, v733);
            v767 = ((__int64 (__fastcall *)(_DWORD *))off_180951C50[0])(v1922);
            if ( v767 )
            {
              v1874 = v767;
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
            off_180951D90[0](0LL, Sizef);
            if ( v649 < 0 )
            {
              goto LABEL_850;
            }
            v769 = 0;
            v770 = 0;
            if ( v1506 != 1 )
            {
              if ( v1506 == 2 )
              {
                v769 = SDWORD2(v1834) / 4;
                v770 = 0;
LABEL_893:
                *((_QWORD *)&v1889 + 1) = __PAIR64__(v770, v769);
                if ( v1506 == 1 )
                {
                  v771 = 150;
                  v1593 = 150;
                  v1604 = 32;
                }
                else
                {
                  v771 = 0;
                  if ( (unsigned int)(v1506 - 2) <= 1 )
                  {
                    v1593 = 0;
                    v1604 = 0;
                  }
                }
                v772 = v769 - v771;
                v773 = v1870;
                v1878.m128i_i32[2] = v772;
                v1877.m128i_i32[2] = v772;
                Sizeg = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T, _QWORD))off_180951CA8)(v1630, v1873, 0LL);
                v774 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_180951D08)(
                         v1630,
                         v773,
                         0xFFFFFFFFLL,
                         &v1877,
                         3152,
                         0LL);
                v649 = v774 == 0 ? 0x80004005 : 0;
                if ( Sizeg )
                {
                  off_180951CA8(v1630, Sizeg);
                }
                if ( !v774 )
                {
                  goto LABEL_850;
                }
                v775 = v1871;
                Sizeh = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_180951CA8)(v1630, v1874);
                v776 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_180951D08)(
                         v1630,
                         v775,
                         0xFFFFFFFFLL,
                         &v1878,
                         3152,
                         0LL);
                v649 = v776 == 0 ? 0x80004005 : 0;
                if ( Sizeh )
                {
                  off_180951CA8(v1630, Sizeh);
                }
                if ( !v776 )
                {
                  goto LABEL_850;
                }
                if ( (unsigned int)(v1506 - 2) <= 1 )
                {
                  v772 = v1878.m128i_i32[2];
                  if ( v1877.m128i_i32[2] > v1878.m128i_i32[2] )
                  {
                    v772 = v1877.m128i_i32[2];
                  }
                }
                if ( v1868 )
                {
                  off_180951D80();
                  v777 = (unsigned int)(v772 - v1878.m128i_i32[2]);
                }
                else
                {
                  off_180951D80();
                  v777 = v1593;
                }
                ((void (__fastcall *)(__m128i *, __int64, _QWORD))off_180951D80)(
                  &v1878,
                  v777,
                  (unsigned int)(v1877.m128i_i32[3] + v1604));
                if ( (unsigned int)(v1506 - 2) <= 1 )
                {
                  *((_QWORD *)&v1889 + 1) = __PAIR64__(v1878.m128i_u32[3], v772);
                  v1876 = -5723992;
                }
                else if ( v1506 == 1 )
                {
                  v1876 = 0xFFFFFF;
                  memset_0(v1925, 0, 0x5CuLL);
                  v649 = 0;
                  v778 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951D28[0])(0LL, 0LL, 1027LL);
                  if ( !v778 )
                  {
                    goto LABEL_913;
                  }
                  v780 = ((__int64 (__fastcall *)(__int64, _QWORD))off_180951CE8)(11LL, v1476);
                  v1925[4] = 400;
                  v1925[0] = -v780;
                  v1926 = 5;
                  StringCchCopyW((char *)v1927, 32LL, v1563);
                  v781 = ((__int64 (__fastcall *)(_DWORD *))off_180951C50[0])(v1925);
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
                  off_180951D90[0](0LL, v778);
                  if ( v649 < 0 )
                  {
                    goto LABEL_850;
                  }
                  v783 = v1872;
                  v1881 = v772;
                  v784 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951CA8)(v1630, v1875);
                  v785 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, unsigned int *, int, _QWORD))off_180951D08)(
                           v1630,
                           v783,
                           0xFFFFFFFFLL,
                           &v1879,
                           1120,
                           0LL);
                  v649 = v785 == 0 ? 0x80004005 : 0;
                  if ( v784 )
                  {
                    off_180951CA8(v1630, v784);
                  }
                  if ( !v785 )
                  {
                    goto LABEL_850;
                  }
                  v786 = v1881 + 24;
                  if ( (int)(v1881 + 24) < 90 )
                  {
                    v786 = 90;
                  }
                  v1881 = v786;
                  v1882 = 32;
                  v1879 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(v1879, v1476, 96LL);
                  v1880 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(v1880, v1476, 96LL);
                  v1881 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(v1881, v1476, 96LL);
                  v1882 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(v1882, v1476, 96LL);
                  off_180951D80();
                }
                v787 = v1868;
                v788 = HIDWORD(v1889);
                v789 = DWORD2(v1889);
                switch ( v1506 )
                {
                  case 1:
                    *(_QWORD *)&v1889 = 0LL;
                    goto LABEL_937;
                  case 2:
                    v1901 = 0LL;
                    v1899 = 0LL;
                    v1900 = 0LL;
                    v793 = ((__int64 (__fastcall *)(_QWORD, __int64))off_180951D78[0])(0LL, 1LL);
                    LODWORD(v1899) = 40;
                    if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_180951D38)(v793, &v1899) )
                    {
                      goto LABEL_937;
                    }
                    ((void (__fastcall *)(_QWORD, char *))off_180951D70[0])(0LL, (char *)&v1900 + 4);
                    ((void (__fastcall *)(_QWORD, char *))off_180951D70[0])(0LL, (char *)&v1900 + 12);
                    if ( v787 )
                    {
                      v791 = DWORD1(v1900) + 5 * HIDWORD(v1900) / 100;
                    }
                    else
                    {
                      v791 = 95 * (HIDWORD(v1900) - v789) / 100;
                    }
                    v792 = 95 * (v1901 - v788);
                    break;
                  case 3:
                    v1898 = 0LL;
                    v1896 = 0LL;
                    v1897 = 0LL;
                    v790 = ((__int64 (__fastcall *)(_QWORD, __int64))off_180951D78[0])(0LL, 1LL);
                    LODWORD(v1896) = 40;
                    if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_180951D38)(v790, &v1896) )
                    {
                      goto LABEL_937;
                    }
                    ((void (__fastcall *)(_QWORD, char *))off_180951D70[0])(0LL, (char *)&v1897 + 4);
                    ((void (__fastcall *)(_QWORD, char *))off_180951D70[0])(0LL, (char *)&v1897 + 12);
                    v791 = 50 * (HIDWORD(v1897) - v789) / 100;
                    v792 = 50 * (v1898 - v788);
                    break;
                  default:
                    goto LABEL_937;
                }
                LODWORD(v1889) = v791;
                DWORD1(v1889) = v792 / 100;
LABEL_937:
                v649 = 0;
                goto LABEL_850;
              }
              if ( v1506 != 3 )
              {
                goto LABEL_893;
              }
            }
            v769 = DWORD2(v1834);
            v770 = HIDWORD(v1834);
            goto LABEL_893;
          }
          v1557 = 15;
        }
        v1430 = 11;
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
      v746 = off_180790010;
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
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1790);
  if ( v649 < 0 )
  {
    goto LABEL_1140;
  }
  v760 = v1889;
  v1797 = v1889;
  v1843 = 0;
  memset_0(v1844, 0, 0x64uLL);
  v761 = 1;
  v762 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180951C80[0])(lpMemb, 7LL);
  if ( v762 && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v762, 104LL, &v1843) )
  {
    if ( v1845 != 32 || !v1846 || v1844[0] <= 0 || v1844[1] <= 0 )
    {
      v761 = 0;
    }
    if ( v761 )
    {
LABEL_946:
      ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_180951D80)(&v1877, v760, HIDWORD(v1797));
      ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_180951D80)(&v1878, v760, HIDWORD(v1797));
      v794 = v1506;
      if ( v1506 == 1 )
      {
        dwBytesc = ((__int64 (__fastcall *)(_QWORD))off_180951C58[0])(v1869 == 0 ? 0xB26720 : 0);
      }
      goto LABEL_949;
    }
  }
  else
  {
    v761 = 0;
  }
  if ( v1506 == 1 )
  {
    goto LABEL_946;
  }
  v794 = v1506;
LABEL_949:
  v1558 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180951CB0)(lpMemb, 1LL);
  v795 = 2064;
  if ( v1868 )
  {
    v795 = 133138;
  }
  v1431 = v795;
  if ( !v761 )
  {
    if ( v1869 || (v858 = -64, v794 == 1) )
    {
      v858 = -1;
    }
    BYTE2(v1598) = v858;
    LOWORD(v1598) = 0;
    HIBYTE(v1598) = 1;
    v1456 = 0;
    v1607 = 0;
    v1478 = 0;
    v859 = 0;
    v1543 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(LPVOID))off_180951C40[0])(lpMemb);
    if ( !v1543 )
    {
      goto LABEL_959;
    }
    if ( v794 == 1 )
    {
      v860 = 0;
      v861 = v1878.m128i_i32[2] - v1878.m128i_i32[0];
      if ( v1878.m128i_i32[2] - v1878.m128i_i32[0] <= v1877.m128i_i32[2] - v1877.m128i_i32[0] )
      {
        v861 = v1877.m128i_i32[2] - v1877.m128i_i32[0];
      }
      v862 = v1878.m128i_i32[3] - v1877.m128i_i32[1];
      uAddendf = v861;
      v1622 = v1878.m128i_i32[3] - v1877.m128i_i32[1];
      if ( v1868 )
      {
        v1456 = v861 + v1877.m128i_i32[0] - v1877.m128i_i32[2];
        v860 = v1456;
        v1478 = v861 + v1878.m128i_i32[0] - v1878.m128i_i32[2];
        v859 = v1478;
      }
      v1685 = v1877.m128i_i32[3] - v1877.m128i_i32[1];
      v863 = v1877.m128i_i32[2] + v860 - v1877.m128i_i32[0];
      v864 = v1878.m128i_i32[2] + v859 - v1878.m128i_i32[0];
      v1653 = v1878.m128i_i32[1] - v1877.m128i_i32[1];
      v1662 = v1878.m128i_i32[3] - v1877.m128i_i32[1];
    }
    else
    {
      v861 = DWORD2(v1889);
      v862 = HIDWORD(v1889);
      uAddendf = DWORD2(v1889);
      v1685 = _mm_cvtsi128_si32(_mm_srli_si128(v1877, 12));
      v1607 = _mm_cvtsi128_si32(_mm_srli_si128(v1877, 4));
      v1662 = _mm_cvtsi128_si32(_mm_srli_si128(v1878, 12));
      v863 = _mm_cvtsi128_si32(_mm_srli_si128(v1877, 8));
      v1653 = _mm_cvtsi128_si32(_mm_srli_si128(v1878, 4));
      v1622 = HIDWORD(v1889);
      v1456 = _mm_cvtsi128_si32(v1877);
      v864 = _mm_cvtsi128_si32(_mm_srli_si128(v1878, 8));
      v1478 = _mm_cvtsi128_si32(v1878);
    }
    v1800 = 0LL;
    v1902[2] = -v862;
    memset(&v1902[4], 0, 28);
    v1902[0] = 40;
    v1902[1] = v861;
    v1902[3] = 2097153;
    v865 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180951C48[0])(
             v1543,
             v1902,
             0LL,
             &v1800,
             0LL,
             0);
    Srce = (void *)v865;
    if ( !v865 )
    {
      GetLastError();
      v856 = v1543;
      goto LABEL_1056;
    }
    off_180951CA8(v1543, v865);
    if ( v1506 == 1 && dwBytesc )
    {
      v1892 = 0LL;
      v1894 = v1622;
      v1893 = v861;
      off_180951D18[0](v1543, (int)&v1892);
    }
    v1610 = v1869;
    Sizem = v1873;
    v1568 = v1870;
    v1859 = 0;
    memset_0(v1860, 0, 0x64uLL);
    v1840 = 0;
    memset_0(v1841, 0, 0x64uLL);
    v1523 = 0LL;
    v1460 = 0;
    lpModuleNamed = 0;
    v1911 = 0LL;
    v1913 = 0LL;
    v1912 = 0LL;
    v1914 = 0;
    v1887 = 0LL;
    if ( !v1568 )
    {
      goto LABEL_1052;
    }
    v866 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951C80[0])(v1543, 7LL);
    if ( v866 )
    {
      if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v866, 104LL, &v1859) )
      {
        v1523 = v1861;
        v1460 = v1860[0];
        lpModuleNamed = v1860[1];
      }
      v1633 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C40[0])(v1543);
      if ( v1633 )
      {
        v868 = v863 - v1456;
        DWORD2(v1911) = v1607 - v1685;
        v1801 = 0LL;
        v1913 = 0LL;
        v1914 = 0;
        v1912 = 0LL;
        LODWORD(v1911) = 40;
        DWORD1(v1911) = v868;
        HIDWORD(v1911) = 2097153;
        v869 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_180951C48[0])(
                 v1633,
                 &v1911,
                 0LL,
                 &v1801,
                 0LL,
                 0);
        ullAddendf = v869;
        if ( v869 )
        {
          v872 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v869, 104LL, &v1840);
          DWORD2(v1887) = v868;
          v873 = 0LL;
          if ( v872 )
          {
            v873 = v1842;
          }
          HIDWORD(v1887) = v1685 - v1607;
          v1676 = v873;
          off_180951CA8(v1633, ullAddendf);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951CB0)(v1633, 1LL);
          v874 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_180951CA8)(v1633, Sizem);
          v875 = off_180951D18[0];
          Sizen = v874;
          v876 = ((__int64 (__fastcall *)(_QWORD))off_180951CA0[0])(0LL);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v875)(v1633, &v1887, v876);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_180951D08)(
            v1633,
            v1568,
            0xFFFFFFFFLL,
            &v1887,
            v1431,
            0LL);
          if ( v1506 == 1 )
          {
            if ( v1610 )
            {
              v877 = ((__int64 (__fastcall *)(__int64))off_180951D48[0])(8LL);
            }
            else
            {
              v877 = 0xFFFFFF;
            }
          }
          else
          {
            v877 = -5723992;
          }
          v878 = 0;
          v879 = 0;
          v1611 = v877;
          v880 = -v1456;
          if ( v1456 >= 0 )
          {
            v878 = v1456;
            v880 = 0;
          }
          v881 = -v1607;
          if ( v1607 >= 0 )
          {
            v879 = v1607;
            v881 = 0;
          }
          v882 = DWORD2(v1887) - v880;
          if ( DWORD2(v1887) - v880 >= v1460 - v878 )
          {
            v882 = v1460 - v878;
          }
          v883 = HIDWORD(v1887) - v881;
          if ( HIDWORD(v1887) - v881 >= lpModuleNamed - v879 )
          {
            v883 = lpModuleNamed - v879;
          }
          v870 = 0;
          lpModuleNamee = v883;
          if ( v882 > 0 && v883 > 0 )
          {
            v1686 = 0;
            v884 = &v1676[4 * v880 + 4 * (__int64)(v881 * DWORD2(v1887))];
            v1569 = (ULONGLONG)v884;
            v885 = v1523 + 4 * (v878 + (__int64)(v1460 * v879));
            v1677 = 4LL * SDWORD2(v1887);
            *(_QWORD *)v1608 = 4LL * v1460;
            v1524 = v885;
            do
            {
              v886 = (unsigned __int8 *)(v884 + 2);
              v1461 = 0;
              v887 = v885 - (_QWORD)v884;
              v888 = 0;
              do
              {
                if ( (unsigned __int8)((*v886 + *(v886 - 2) + 2 * (unsigned int)*(v886 - 1)) >> 2) != 0xFF )
                {
                  v889 = (unsigned __int8)~((*v886 + *(v886 - 2) + 2 * (unsigned int)*(v886 - 1)) >> 2);
                  v886[v887] -= ~((*v886 + *(v886 - 2) + 2 * (unsigned int)*(v886 - 1)) >> 2) * (v1611 - v886[v887]);
                  v890 = v886[v887 - 1];
                  v891 = (unsigned __int64)(2155905153LL * v889 * (BYTE1(v1611) - v890)) >> 32;
                  v886[v887 - 1] = v890 + (v891 >> 7 < 0) + (v891 >> 7);
                  v892 = v886[v887 - 2];
                  v893 = (unsigned __int64)(2155905153LL * v889 * (BYTE2(v1611) - v892)) >> 32;
                  v888 = v1461;
                  v886[v887 - 2] = v892 + (v893 >> 7 < 0) + (v893 >> 7);
                  v886[v887 + 1] += v889 * (255 - v886[v887 + 1]) / 255;
                }
                ++v888;
                v886 += 4;
                v1461 = v888;
                v870 = 0;
              }
              while ( v888 < v882 );
              v884 = (char *)(v1677 + v1569);
              v885 = *(_QWORD *)v1608 + v1524;
              v1569 += v1677;
              v1524 += *(_QWORD *)v1608;
              ++v1686;
            }
            while ( v1686 < lpModuleNamee );
            v101 = v1681;
            v861 = uAddendf;
          }
          ((void (__fastcall *)(ULONGLONG))off_180951C68)(ullAddendf);
          if ( Sizen )
          {
            off_180951CA8(v1633, Sizen);
          }
        }
        else
        {
          v870 = GetLastError();
          v871 = v870 < 0;
          if ( v870 > 0 )
          {
            v870 = (unsigned __int16)v870 | 0x80070000;
            v871 = v870 < 0;
          }
          if ( !v871 )
          {
            v870 = -2147467259;
          }
        }
        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C60[0])(v1633);
        if ( v870 < 0 )
        {
          goto LABEL_1052;
        }
        v894 = v1871;
        lpModuleNamef = v1869;
        v1862 = 0;
        Sizeo = v1874;
        v1570 = v1871;
        memset_0(v1863, 0, 0x64uLL);
        v1865 = 0;
        memset_0(v1866, 0, 0x64uLL);
        v1525 = 0LL;
        v802 = v894 == 0LL;
        v1462 = 0;
        v856 = v1543;
        v1612 = 0;
        v1915 = 0LL;
        v1917 = 0LL;
        v1916 = 0LL;
        v1918 = 0;
        v1888 = 0LL;
        if ( v802 )
        {
          goto LABEL_1053;
        }
        v895 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951C80[0])(v1543, 7LL);
        if ( !v895 )
        {
          GetLastError();
          goto LABEL_1053;
        }
        if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v895, 104LL, &v1862) )
        {
          v1525 = v1864;
          v1462 = v1863[0];
          v1612 = v1863[1];
        }
        v1634 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C40[0])(v1543);
        if ( v1634 )
        {
          v896 = v864 - v1478;
          DWORD2(v1915) = v1653 - v1662;
          v1802[0] = 0LL;
          v1917 = 0LL;
          v1918 = 0;
          v1916 = 0LL;
          LODWORD(v1915) = 40;
          DWORD1(v1915) = v896;
          HIDWORD(v1915) = 2097153;
          v897 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, _QWORD *, _QWORD, _DWORD))off_180951C48[0])(
                   v1634,
                   &v1915,
                   0LL,
                   v1802,
                   0LL,
                   0);
          ullAddendg = v897;
          if ( !v897 )
          {
            v898 = GetLastError();
            v899 = v898 < 0;
            if ( v898 > 0 )
            {
              v898 = (unsigned __int16)v898 | 0x80070000;
              v899 = v898 < 0;
            }
            if ( !v899 )
            {
              v898 = -2147467259;
            }
            v900 = v1634;
            goto LABEL_1134;
          }
          v901 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v897, 104LL, &v1865);
          DWORD2(v1888) = v896;
          v902 = 0LL;
          if ( v901 )
          {
            v902 = v1867;
          }
          HIDWORD(v1888) = v1662 - v1653;
          v1678 = v902;
          off_180951CA8(v1634, ullAddendg);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951CB0)(v1634, 1LL);
          v903 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_180951CA8)(v1634, Sizeo);
          v904 = off_180951D18[0];
          Sizep = v903;
          v905 = ((__int64 (__fastcall *)(_QWORD))off_180951CA0[0])(0LL);
          v900 = v1634;
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v904)(v1634, &v1888, v905);
          v898 = 0;
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_180951D08)(
            v1634,
            v1570,
            0xFFFFFFFFLL,
            &v1888,
            v1431,
            0LL);
          if ( v1506 == 1 )
          {
            if ( !lpModuleNamef )
            {
              lpModuleNameg = 0xFFFFFF;
LABEL_1115:
              v907 = 0;
              v908 = -v1478;
              v909 = 0;
              if ( v1478 >= 0 )
              {
                v907 = v1478;
                v908 = 0;
              }
              v910 = -v1653;
              if ( v1653 >= 0 )
              {
                v909 = v1653;
                v910 = 0;
              }
              v911 = DWORD2(v1888) - v908;
              if ( DWORD2(v1888) - v908 >= v1462 - v907 )
              {
                v911 = v1462 - v907;
              }
              v1663 = v911;
              v912 = HIDWORD(v1888) - v910;
              if ( HIDWORD(v1888) - v910 >= v1612 - v909 )
              {
                v912 = v1612 - v909;
              }
              if ( v911 > 0 && v912 > 0 )
              {
                v913 = v1462;
                v1463 = 0;
                v914 = &v1678[4 * v908 + 4 * (__int64)(v910 * DWORD2(v1888))];
                v1571 = (ULONGLONG)v914;
                v915 = v1525 + 4 * (v907 + (__int64)(v909 * (int)v913));
                v1679 = 4LL * SDWORD2(v1888);
                v1654 = 4 * v913;
                v1526 = v915;
                do
                {
                  v916 = (unsigned __int8 *)(v914 + 2);
                  v1613 = 0;
                  v917 = v915 - (_QWORD)v914;
                  v918 = 0;
                  do
                  {
                    if ( (unsigned __int8)((*v916 + *(v916 - 2) + 2 * (unsigned int)*(v916 - 1)) >> 2) != 0xFF )
                    {
                      v919 = (unsigned __int8)~((*v916 + *(v916 - 2) + 2 * (unsigned int)*(v916 - 1)) >> 2);
                      v916[v917] -= ~((*v916 + *(v916 - 2) + 2 * (unsigned int)*(v916 - 1)) >> 2) * (v1626 - v916[v917]);
                      v920 = v916[v917 - 1];
                      v921 = (unsigned __int64)(2155905153LL * v919 * (BYTE1(lpModuleNameg) - v920)) >> 32;
                      v916[v917 - 1] = v920 + (v921 >> 7 < 0) + (v921 >> 7);
                      v922 = v916[v917 - 2];
                      v923 = (unsigned __int64)(2155905153LL * v919 * (BYTE2(lpModuleNameg) - v922)) >> 32;
                      v916[v917 - 2] = v922 + (v923 >> 7 < 0) + (v923 >> 7);
                      v924 = v916[v917 + 1];
                      v925 = v919 * (255 - v924);
                      v918 = v1613;
                      v916[v917 + 1] = v924 + v925 / 255;
                    }
                    ++v918;
                    v916 += 4;
                    v1613 = v918;
                    v898 = 0;
                  }
                  while ( v918 < v1663 );
                  v914 = (char *)(v1679 + v1571);
                  v915 = v1654 + v1526;
                  v1571 += v1679;
                  v1526 += v1654;
                  ++v1463;
                }
                while ( v1463 < v912 );
                v101 = v1681;
                v861 = uAddendf;
                v900 = v1634;
              }
              ((void (__fastcall *)(ULONGLONG))off_180951C68)(ullAddendg);
              if ( Sizep )
              {
                off_180951CA8(v900, Sizep);
              }
LABEL_1134:
              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C60[0])(v900);
              v83 = v898 < 0;
              v856 = v1543;
              if ( !v83 )
              {
                v857 = lpMemb;
                if ( v1506 == 1 )
                {
                  ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, __int32, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, int))WARBIRD::g_FuncAddress)(
                    lpMemb,
                    v1877.m128i_u32[0],
                    v1877.m128i_u32[1],
                    v861,
                    v1622,
                    v1543,
                    0,
                    0,
                    13369376);
                }
                else
                {
                  ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, __int32, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, unsigned __int32, __int32, int))off_180951C70[0])(
                    lpMemb,
                    (unsigned int)v1889,
                    DWORD1(v1889),
                    v861,
                    v1622,
                    v1543,
                    0,
                    0,
                    v861,
                    v1622,
                    v1598);
                }
                goto LABEL_1138;
              }
              goto LABEL_1053;
            }
            v906 = ((__int64 (__fastcall *)(__int64))off_180951D48[0])(8LL);
          }
          else
          {
            v906 = -5723992;
          }
          lpModuleNameg = v906;
          v1626 = v906;
          goto LABEL_1115;
        }
      }
    }
    GetLastError();
LABEL_1052:
    v856 = v1543;
LABEL_1053:
    v867 = Srce;
    goto LABEL_1054;
  }
  v796 = v1870;
  v1594 = v1869;
  Sizei = v1873;
  v1564 = v1870;
  v1847 = 0;
  memset_0(v1848, 0, 0x64uLL);
  v1850 = 0;
  memset_0(v1851, 0, 0x64uLL);
  v1520 = 0LL;
  v1453 = 0;
  v1605 = 0;
  v1905 = 0LL;
  v1906 = 0;
  v1903 = 0LL;
  v1904 = 0LL;
  v1890 = 0LL;
  if ( !v796 )
  {
    goto LABEL_1057;
  }
  v797 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180951C80[0])(lpMemb, 7LL);
  if ( !v797 )
  {
    goto LABEL_954;
  }
  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v797, 104LL, &v1847) )
  {
    v1520 = v1849;
    v1453 = v1848[0];
    v1605 = v1848[1];
  }
  v798 = ((__int64 (__fastcall *)(LPVOID))off_180951C40[0])(lpMemb);
  v1631 = (LPCWSTR)v798;
  v799 = (WARBIRD_DELAY_LOAD *)v798;
  if ( !v798 )
  {
LABEL_959:
    GetLastError();
    goto LABEL_1057;
  }
  DWORD1(v1903) = v1877.m128i_i32[2] - v1877.m128i_i32[0];
  DWORD2(v1903) = v1877.m128i_i32[1] - v1877.m128i_i32[3];
  v1798 = 0LL;
  v1904 = 0LL;
  v1905 = 0LL;
  v1906 = 0;
  LODWORD(v1903) = 40;
  HIDWORD(v1903) = 2097153;
  ullAddendc = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_180951C48[0])(
                 v798,
                 &v1903,
                 0LL,
                 &v1798,
                 0LL,
                 0);
  if ( ullAddendc )
  {
    v802 = ((unsigned int (__fastcall *)(ULONGLONG, __int64, int *))off_180951C98[0])(ullAddendc, 104LL, &v1850) == 0;
    v803 = 0LL;
    if ( !v802 )
    {
      v803 = v1852;
    }
    DWORD2(v1890) = v1877.m128i_i32[2] - v1877.m128i_i32[0];
    HIDWORD(v1890) = v1877.m128i_i32[3] - v1877.m128i_i32[1];
    v1673 = v803;
    off_180951CA8(v799, ullAddendc);
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951CB0)(v799, 1LL);
    v804 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_180951CA8)(v799, Sizei);
    v805 = off_180951D18[0];
    Sizej = v804;
    v806 = ((__int64 (__fastcall *)(_QWORD))off_180951CA0[0])(0LL);
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v805)(v799, &v1890, v806);
    v801 = 0;
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_180951D08)(
      v799,
      v1564,
      0xFFFFFFFFLL,
      &v1890,
      v1431,
      0LL);
    if ( v1506 == 1 )
    {
      if ( v1594 )
      {
        v1595 = ((__int64 (__fastcall *)(__int64))off_180951D48[0])(8LL);
      }
      else
      {
        v1595 = 0xFFFFFF;
      }
    }
    else
    {
      v1595 = -5723992;
    }
    v807 = 0;
    v808 = -v1877.m128i_i32[0];
    v809 = 0;
    if ( v1877.m128i_i32[0] >= 0 )
    {
      v807 = v1877.m128i_i32[0];
      v808 = 0;
    }
    v810 = -v1877.m128i_i32[1];
    if ( v1877.m128i_i32[1] >= 0 )
    {
      v809 = v1877.m128i_i32[1];
      v810 = 0;
    }
    v811 = DWORD2(v1890) - v808;
    if ( DWORD2(v1890) - v808 >= v1453 - v807 )
    {
      v811 = v1453 - v807;
    }
    v812 = HIDWORD(v1890) - v810;
    if ( HIDWORD(v1890) - v810 >= v1605 - v809 )
    {
      v812 = v1605 - v809;
    }
    if ( v811 > 0 && v812 > 0 )
    {
      v813 = v1453;
      v814 = v811;
      v815 = &v1673[4 * v808 + 4 * (__int64)(DWORD2(v1890) * v810)];
      v816 = v1453 * v809;
      v817 = 0;
      v1565 = (ULONGLONG)v815;
      v1454 = 0;
      v818 = (char *)(v1520 + 4 * (v807 + v816));
      v1674 = 4LL * SDWORD2(v1890);
      lpModuleNameb = (LPCWSTR)(4 * v813);
      v1521 = (size_t)v818;
      do
      {
        v819 = (unsigned __int8 *)(v815 + 2);
        v1477 = 0;
        v820 = v818 - v815;
        do
        {
          if ( (unsigned __int8)((*v819 + *(v819 - 2) + 2 * (unsigned int)*(v819 - 1)) >> 2) != 0xFF )
          {
            v821 = (unsigned __int8)~((*v819 + *(v819 - 2) + 2 * (unsigned int)*(v819 - 1)) >> 2);
            v819[v820] -= ~((*v819 + *(v819 - 2) + 2 * (unsigned int)*(v819 - 1)) >> 2) * (v1595 - v819[v820]);
            v822 = v819[v820 - 1];
            v823 = (unsigned __int64)(2155905153LL * v821 * (BYTE1(v1595) - v822)) >> 32;
            v819[v820 - 1] = v822 + (v823 >> 7 < 0) + (v823 >> 7);
            v824 = v819[v820 - 2];
            v825 = (unsigned __int64)(2155905153LL * v821 * (BYTE2(v1595) - v824)) >> 32;
            v819[v820 - 2] = v824 + (v825 >> 7 < 0) + (v825 >> 7);
            v826 = v819[v820 + 1];
            v827 = v821 * (255 - v826);
            v817 = v1477;
            v819[v820 + 1] = v826
                           + ((((unsigned __int64)(2155905153LL * v827) >> 32) & 0x80000000) != 0LL)
                           + ((int)((unsigned __int64)(2155905153LL * v827) >> 32) >> 7);
          }
          ++v817;
          v819 += 4;
          v1477 = v817;
          v801 = 0;
        }
        while ( v817 < v814 );
        v817 = 0;
        v815 = (char *)(v1674 + v1565);
        v818 = (char *)lpModuleNameb + v1521;
        v1565 += v1674;
        v1521 += (size_t)lpModuleNameb;
        ++v1454;
      }
      while ( v1454 < v812 );
      v101 = v1681;
      v799 = (WARBIRD_DELAY_LOAD *)v1631;
    }
    ((void (__fastcall *)(ULONGLONG))off_180951C68)(ullAddendc);
    if ( Sizej )
    {
      off_180951CA8(v799, Sizej);
    }
  }
  else
  {
    v800 = GetLastError();
    v801 = v800;
    if ( v800 > 0 )
    {
      v801 = (unsigned __int16)v800 | 0x80070000;
    }
    if ( v801 >= 0 )
    {
      v801 = -2147467259;
    }
  }
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C60[0])(v799);
  if ( v801 >= 0 )
  {
    v828 = v1871;
    v1596 = v1869;
    Sizek = v1874;
    v1853 = 0;
    memset_0(v1854, 0, 0x64uLL);
    v1856 = 0;
    memset_0(v1857, 0, 0x64uLL);
    v1566 = 0LL;
    v1455 = 0;
    v1606 = 0;
    v1909 = 0LL;
    v1910 = 0;
    v1907 = 0LL;
    v1908 = 0LL;
    v1891 = 0LL;
    if ( v828 )
    {
      v829 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180951C80[0])(lpMemb, 7LL);
      if ( !v829 )
      {
        goto LABEL_954;
      }
      if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v829, 104LL, &v1853) )
      {
        v1566 = v1855;
        v1455 = v1854[0];
        v1606 = v1854[1];
      }
      v1522 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(LPVOID))off_180951C40[0])(lpMemb);
      v830 = v1522;
      if ( !v1522 )
      {
LABEL_954:
        GetLastError();
        goto LABEL_1057;
      }
      DWORD1(v1907) = v1878.m128i_i32[2] - v1878.m128i_i32[0];
      DWORD2(v1907) = v1878.m128i_i32[1] - v1878.m128i_i32[3];
      v1799 = 0LL;
      v1909 = 0LL;
      v1910 = 0;
      v1908 = 0LL;
      LODWORD(v1907) = 40;
      HIDWORD(v1907) = 2097153;
      v1632 = (LPCWSTR)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_180951C48[0])(
                         v1522,
                         &v1907,
                         0LL,
                         &v1799,
                         0LL,
                         0);
      if ( !v1632 )
      {
        v831 = GetLastError();
        v832 = v831;
        if ( v831 > 0 )
        {
          v832 = (unsigned __int16)v831 | 0x80070000;
        }
        if ( v832 >= 0 )
        {
          v832 = -2147467259;
        }
        goto LABEL_1031;
      }
      v802 = ((unsigned int (__fastcall *)(LPCWSTR, __int64, int *))off_180951C98[0])(v1632, 104LL, &v1856) == 0;
      v833 = 0LL;
      if ( !v802 )
      {
        v833 = v1858;
      }
      DWORD2(v1891) = v1878.m128i_i32[2] - v1878.m128i_i32[0];
      HIDWORD(v1891) = v1878.m128i_i32[3] - v1878.m128i_i32[1];
      ullAddendd = v833;
      off_180951CA8(v1522, (int)v1632);
      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951CB0)(v1522, 1LL);
      v834 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_180951CA8)(v1522, Sizek);
      v835 = off_180951D18[0];
      Sizel = v834;
      v836 = ((__int64 (__fastcall *)(_QWORD))off_180951CA0[0])(0LL);
      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v835)(v1522, &v1891, v836);
      v832 = 0;
      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_180951D08)(
        v1522,
        v828,
        0xFFFFFFFFLL,
        &v1891,
        v1431,
        0LL);
      if ( v1506 == 1 )
      {
        if ( v1596 )
        {
          v837 = ((__int64 (__fastcall *)(__int64))off_180951D48[0])(8LL);
          goto LABEL_1011;
        }
        v1507 = 0xFFFFFF;
      }
      else
      {
        v837 = -5723992;
LABEL_1011:
        v1507 = v837;
        v1626 = v837;
      }
      v838 = 0;
      v839 = -v1878.m128i_i32[0];
      v840 = 0;
      if ( v1878.m128i_i32[0] >= 0 )
      {
        v838 = v1878.m128i_i32[0];
        v839 = 0;
      }
      v841 = -v1878.m128i_i32[1];
      if ( v1878.m128i_i32[1] >= 0 )
      {
        v841 = 0;
        v840 = v1878.m128i_i32[1];
      }
      v842 = DWORD2(v1891) - v839;
      if ( DWORD2(v1891) - v839 >= v1455 - v838 )
      {
        v842 = v1455 - v838;
      }
      v843 = HIDWORD(v1891) - v841;
      if ( HIDWORD(v1891) - v841 >= v1606 - v840 )
      {
        v843 = v1606 - v840;
      }
      if ( v842 > 0 && v843 > 0 )
      {
        v1432 = 0;
        v844 = ullAddendd + 4 * (v839 + (__int64)(DWORD2(v1891) * v841));
        ullAddende = v844;
        v845 = (char *)(v1566 + 4 * (v838 + (__int64)(v1455 * v840)));
        v1675 = 4LL * SDWORD2(v1891);
        lpModuleNamec = (LPCWSTR)(4LL * v1455);
        v1567 = (ULONGLONG)v845;
        do
        {
          v846 = (unsigned __int8 *)(v844 + 2);
          v1597 = 0;
          v847 = &v845[-v844];
          v848 = 0;
          do
          {
            if ( (unsigned __int8)((*v846 + *(v846 - 2) + 2 * (unsigned int)*(v846 - 1)) >> 2) != 0xFF )
            {
              v849 = (unsigned __int8)~((*v846 + *(v846 - 2) + 2 * (unsigned int)*(v846 - 1)) >> 2);
              v846[(_QWORD)v847] -= ~((*v846 + *(v846 - 2) + 2 * (unsigned int)*(v846 - 1)) >> 2)
                                  * (v1626 - v846[(_QWORD)v847]);
              v850 = v846[(_QWORD)v847 - 1];
              v851 = (unsigned __int64)(2155905153LL * v849 * (BYTE1(v1507) - v850)) >> 32;
              v846[(_QWORD)v847 - 1] = v850 + (v851 >> 7 < 0) + (v851 >> 7);
              v852 = v846[(_QWORD)v847 - 2];
              v853 = (unsigned __int64)(2155905153LL * v849 * (BYTE2(v1507) - v852)) >> 32;
              v846[(_QWORD)v847 - 2] = v852 + (v853 >> 7 < 0) + (v853 >> 7);
              v854 = v846[(_QWORD)v847 + 1];
              v855 = v849 * (255 - v854);
              v848 = v1597;
              v846[(_QWORD)v847 + 1] = v854 + v855 / 255;
            }
            ++v848;
            v846 += 4;
            v1597 = v848;
            v832 = 0;
          }
          while ( v848 < v842 );
          v844 = v1675 + ullAddende;
          v845 = (char *)lpModuleNamec + v1567;
          ullAddende += v1675;
          v1567 += (ULONGLONG)lpModuleNamec;
          ++v1432;
        }
        while ( v1432 < v843 );
        v101 = v1681;
        v830 = v1522;
      }
      ((void (__fastcall *)(LPCWSTR))off_180951C68)(v1632);
      if ( Sizel )
      {
        off_180951CA8(v830, Sizel);
      }
LABEL_1031:
      ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C60[0])(v830);
      if ( v832 < 0 )
      {
        goto LABEL_1057;
      }
      v856 = 0LL;
      v857 = lpMemb;
LABEL_1138:
      ((void (__fastcall *)(LPVOID, _QWORD))off_180951CB0)(v857, v1558);
      v867 = Srce;
      if ( !Srce )
      {
LABEL_1055:
        if ( !v856 )
        {
          goto LABEL_1057;
        }
LABEL_1056:
        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C60[0])(v856);
        goto LABEL_1057;
      }
LABEL_1054:
      ((void (__fastcall *)(void *))off_180951C68)(v867);
      goto LABEL_1055;
    }
  }
LABEL_1057:
  if ( dwBytesc )
  {
    ((void (__fastcall *)(SIZE_T))off_180951C68)(dwBytesc);
  }
LABEL_1140:
  if ( v1870 )
  {
    v926 = -1LL;
    do
    {
      ++v926;
    }
    while ( *((_WORD *)v1870 + v926) );
    memset(v1870, 0, 2 * v926 + 2);
    MemoryFree(v1870);
    v1870 = 0LL;
  }
  if ( v1871 )
  {
    v927 = -1LL;
    do
    {
      ++v927;
    }
    while ( *((_WORD *)v1871 + v927) );
    memset(v1871, 0, 2 * v927 + 2);
    MemoryFree(v1871);
    v1871 = 0LL;
  }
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
    ((void (*)(void))off_180951C68)();
    v1873 = 0LL;
  }
  if ( v1874 )
  {
    ((void (*)(void))off_180951C68)();
    v1874 = 0LL;
  }
  if ( v1875 )
  {
    ((void (*)(void))off_180951C68)();
    v1875 = 0LL;
  }
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v929 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v929 == 1 )
    {
      v930 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      v931 = 4LL;
      do
      {
        if ( *v930 )
        {
          FreeLibrary(*v930);
        }
        v930 += 3;
        --v931;
      }
      while ( v931 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v932 = 2LL;
      v933 = &WARBIRD::g_FuncAddress;
      v934 = off_180790010;
      do
      {
        v935 = *((_OWORD *)v934 + 1);
        *(_OWORD *)v933 = *(_OWORD *)v934;
        v936 = *((_OWORD *)v934 + 2);
        *((_OWORD *)v933 + 1) = v935;
        v937 = *((_OWORD *)v934 + 3);
        *((_OWORD *)v933 + 2) = v936;
        v938 = *((_OWORD *)v934 + 4);
        *((_OWORD *)v933 + 3) = v937;
        v939 = *((_OWORD *)v934 + 5);
        *((_OWORD *)v933 + 4) = v938;
        v940 = *((_OWORD *)v934 + 6);
        *((_OWORD *)v933 + 5) = v939;
        v941 = *((_OWORD *)v934 + 7);
        v934 += 16;
        *((_OWORD *)v933 + 6) = v940;
        v933 += 16;
        *((_OWORD *)v933 - 1) = v941;
        --v932;
      }
      while ( v932 );
      v942 = *((_OWORD *)v934 + 1);
      *(_OWORD *)v933 = *(_OWORD *)v934;
      v943 = *((_OWORD *)v934 + 2);
      *((_OWORD *)v933 + 1) = v942;
      v944 = *((_OWORD *)v934 + 3);
      *((_OWORD *)v933 + 2) = v943;
      v945 = *((_OWORD *)v934 + 4);
      *((_OWORD *)v933 + 3) = v944;
      v946 = *((_OWORD *)v934 + 5);
      *((_OWORD *)v933 + 4) = v945;
      v947 = *((_OWORD *)v934 + 6);
      *((_OWORD *)v933 + 5) = v946;
      *((_OWORD *)v933 + 6) = v947;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  lpModuleNameh = g_WarbirdNotificationInformation;
  v1544 = ((__int64 (*)(void))off_180951CC8[0])() - g_WarbirdPaintInitTime;
  v1937 = 0LL;
  v1933 = 0;
  v1934 = 0LL;
  v1935 = 0LL;
  v1936 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v948 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_1212:
    v994 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    g_WarbirdSecureFunctionsRefCount = v948 + 1;
  }
  else
  {
    v1464 = 0;
    v1664 = 0;
    v949 = (char *)MemoryAlloc(0x338uLL);
    Srcf = (WCHAR *)v949;
    if ( v949 )
    {
      v950 = 0;
      v951 = v949 + 7;
      v952 = -1;
      v953 = (unsigned __int8 *)&unk_1807FB912;
      v954 = 0;
      v955 = 103LL;
      v956 = 0;
      do
      {
        v957 = *(v953 - 1) | (*(v953 - 2) << 8);
        v958 = v953[2] << 8;
        v959 = *v953;
        v953 += 8;
        v960 = *(v953 - 7) | ((v959 | (v957 << 8)) << 8);
        v961 = v960 ^ v956;
        v962 = *(v953 - 3) | ((*(v953 - 4) | ((*(v953 - 5) | v958) << 8)) << 8);
        v963 = v961 ^ v954 ^ v962 ^ 0xAC987321;
        v964 = (__ROR4__(v963, 22) + 4991 * __ROR4__(v963 + 1419157410, 27)) ^ v961;
        v965 = (43881 * __ROR4__(v964 + 133239679, 9) - __ROR4__(v964, 30)) ^ v963;
        v966 = (24670 * v965 - (v965 >> 13) - 123127970) ^ v964;
        v967 = (2033 * __ROR4__(v966 ^ 0xAB69, 26) - __ROR4__(v966, 30)) ^ v965;
        v968 = (133239679 - (v967 ^ 0xAB69605E)) ^ v966;
        v969 = (43881 * (v968 ^ 0x137F)) ^ __ROR4__(v968, 6) ^ v967;
        v970 = (__ROR4__(v969, 30) + 24670 * __ROR4__(v969 + 133239679, 15)) ^ v968;
        v971 = (2033 * __ROR4__(v970 + 1419157410, 14) - __ROR4__(v970, 24)) ^ v969;
        v972 = __ROR4__(v971, 10) ^ (4991 * __ROR4__(v971 ^ 0xAB69605E, 12)) ^ v970;
        v973 = v971 ^ (v972 >> 10) ^ (43881 * (v972 ^ 0x7F1));
        v974 = (2033 * (__ROR4__(~v973, 5) + 24670)) ^ v972;
        v975 = v973 ^ (v974 - 2033) ^ 0xAB69605E;
        v976 = ((v975 >> 2) + 4991 * __ROR4__(v973 ^ (v974 - 2033) ^ 0xAB6967AF, 30)) ^ v974;
        v977 = (__ROR4__(v976, 25) + 43881 * __ROR4__(v976 - 133239679, 6)) ^ v975;
        v978 = (24670 * (v977 ^ 0x137F) + __ROR4__(v977, 9)) ^ v976;
        v979 = (__ROR4__(v978, 25) + 2033 * __ROR4__(v978 ^ 0xAB69, 27)) ^ v977;
        v980 = v979 ^ v978 ^ 0xAC987321;
        v981 = (4991 * __ROR4__(v980, 3) - 219010071) ^ v979;
        v982 = (24670 * __ROR4__(v981 - 133239679, 1) - __ROR4__(v981, 6)) ^ v980;
        v983 = (__ROR4__(v982, 18) + 2033 * __ROR4__(v982 - 1419157410, 29)) ^ v981;
        v984 = (4991 * __ROR4__(v983 - 1419157410, 17) - __ROR4__(v983, 14)) ^ v982;
        v985 = (v984 >> 3) ^ (43881 * (v984 ^ 0x605E)) ^ v983;
        v986 = 24670 * __ROR4__(v985 ^ 0x7F1137F, 28);
        v987 = __ROR4__(v985, 30);
        v954 = v952 ^ v985;
        v952 = v962;
        v956 = v950 ^ v984 ^ v987 ^ v986;
        *(v951 - 4) = v956;
        *v951 = v954;
        v951 += 8;
        v950 = v960;
        *(v951 - 13) = BYTE1(v956);
        *(v951 - 9) = BYTE1(v954);
        *(v951 - 14) = (unsigned __int16)(v956 >> 8) >> 8;
        *(v951 - 10) = (unsigned __int16)(v954 >> 8) >> 8;
        *(v951 - 15) = __ROR4__((((v956 >> 8) | (v956 << 24)) >> 8) | (((v956 >> 8) | (v956 << 24)) << 24), 8);
        *(v951 - 11) = __ROR4__((((v954 >> 8) | (v954 << 24)) >> 8) | (((v954 >> 8) | (v954 << 24)) << 24), 8);
        --v955;
      }
      while ( v955 );
      v101 = v1681;
      v988 = Srcf;
      v989 = 0LL;
      v990 = 0;
      v991 = 0;
      do
      {
        v991 ^= *((_BYTE *)Srcf + v989++);
      }
      while ( v989 < 0x338 );
      if ( v991 != 64LL )
      {
        MemoryFree(Srcf);
        goto LABEL_1178;
      }
      *((_BYTE *)Srcf + 823) = 0;
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      while ( *(_BYTE *)v988 )
      {
        v1011 = v988;
        v1012 = -1LL;
        do
        {
          ++v1012;
        }
        while ( v988[v1012] );
        v1013 = &v988[v1012];
        v1014 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1664;
        if ( !GetModuleHandleExW(0, v1011, (HMODULE *)v1014) )
        {
          v990 = -1073741702;
          break;
        }
        v990 = 0;
        if ( **(_WORD **)v1014 == 23117
          && (v1015 = *(int *)(*(_QWORD *)v1014 + 60LL), (unsigned int)v1015 < 0x10000000)
          && (v1016 = *(_QWORD *)v1014 + v1015, v1016 >= *(_QWORD *)v1014)
          && *(_DWORD *)v1016 == 17744 )
        {
          if ( ((*(_WORD *)(v1016 + 24) - 267) & 0xFEFF) != 0 )
          {
            v990 = -1073741811;
          }
          else
          {
            *(_QWORD *)(v1014 + 12) = *(_QWORD *)(v1016 + 136);
            *((_DWORD *)v1014 + 2) = *(_DWORD *)(v1016 + 80);
          }
        }
        else
        {
          v990 = -1073741701;
        }
        v1017 = *(_DWORD *)(v1013 + 1);
        v1018 = 0;
        v1614 = v1017;
        v988 = v1013 + 3;
        while ( 1 )
        {
          v1655 = v1018;
          if ( v1018 >= v1017 )
          {
            break;
          }
          v1019 = (const CHAR *)v988;
          v1020 = -1LL;
          do
          {
            ++v1020;
          }
          while ( *((_BYTE *)v988 + v1020) );
          v988 = (const WCHAR *)((char *)v988 + v1020 + 1);
          if ( v990 >= 0 )
          {
            v1021 = (void **)GetProcAddress(*(HMODULE *)v1014, v1019);
            if ( !v1021 )
            {
              goto LABEL_1208;
            }
            (&WARBIRD::g_FuncAddress)[v1464] = v1021;
            v1017 = v1614;
          }
          ++v1464;
          v1018 = v1655 + 1;
        }
        ++v1664;
      }
LABEL_1208:
      if ( Srcf )
      {
        v1022 = GetProcessHeap();
        HeapFree(v1022, 0, Srcf);
      }
      if ( v990 >= 0 )
      {
        v948 = g_WarbirdSecureFunctionsRefCount;
        goto LABEL_1212;
      }
    }
LABEL_1178:
    v992 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    v993 = 4LL;
    do
    {
      if ( *v992 )
      {
        FreeLibrary(*v992);
      }
      v992 += 3;
      --v993;
    }
    while ( v993 );
    v994 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    v995 = 2LL;
    v996 = &WARBIRD::g_FuncAddress;
    v997 = off_180790010;
    do
    {
      v998 = *((_OWORD *)v997 + 1);
      *(_OWORD *)v996 = *(_OWORD *)v997;
      v999 = *((_OWORD *)v997 + 2);
      *((_OWORD *)v996 + 1) = v998;
      v1000 = *((_OWORD *)v997 + 3);
      *((_OWORD *)v996 + 2) = v999;
      v1001 = *((_OWORD *)v997 + 4);
      *((_OWORD *)v996 + 3) = v1000;
      v1002 = *((_OWORD *)v997 + 5);
      *((_OWORD *)v996 + 4) = v1001;
      v1003 = *((_OWORD *)v997 + 6);
      *((_OWORD *)v996 + 5) = v1002;
      v1004 = *((_OWORD *)v997 + 7);
      v997 += 16;
      *((_OWORD *)v996 + 6) = v1003;
      v996 += 16;
      *((_OWORD *)v996 - 1) = v1004;
      --v995;
    }
    while ( v995 );
    v1005 = *((_OWORD *)v997 + 1);
    *(_OWORD *)v996 = *(_OWORD *)v997;
    v1006 = *((_OWORD *)v997 + 2);
    *((_OWORD *)v996 + 1) = v1005;
    v1007 = *((_OWORD *)v997 + 3);
    *((_OWORD *)v996 + 2) = v1006;
    v1008 = *((_OWORD *)v997 + 4);
    *((_OWORD *)v996 + 3) = v1007;
    v1009 = *((_OWORD *)v997 + 5);
    *((_OWORD *)v996 + 4) = v1008;
    v1010 = *((_OWORD *)v997 + 6);
    *((_OWORD *)v996 + 5) = v1009;
    *((_OWORD *)v996 + 6) = v1010;
  }
  v1023 = 4LL;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  LODWORD(v1937) = lpModuleNameh;
  LODWORD(v1934) = v1544;
  v1933 = 1;
  LODWORD(v1935) = -1721306479;
  DWORD2(v1934) = 1;
  LODWORD(v1936) = 1;
  DWORD2(v1935) = 1;
  DWORD2(v1936) = 1;
  ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_180951D00)(0LL, 8225LL, 4LL, &v1933);
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v1024 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v1024 == 1 )
    {
      do
      {
        if ( *v994 )
        {
          FreeLibrary(*v994);
        }
        v994 += 3;
        --v1023;
      }
      while ( v1023 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v1025 = 2LL;
      v1026 = &WARBIRD::g_FuncAddress;
      v1027 = off_180790010;
      do
      {
        v1028 = *((_OWORD *)v1027 + 1);
        *(_OWORD *)v1026 = *(_OWORD *)v1027;
        v1029 = *((_OWORD *)v1027 + 2);
        *((_OWORD *)v1026 + 1) = v1028;
        v1030 = *((_OWORD *)v1027 + 3);
        *((_OWORD *)v1026 + 2) = v1029;
        v1031 = *((_OWORD *)v1027 + 4);
        *((_OWORD *)v1026 + 3) = v1030;
        v1032 = *((_OWORD *)v1027 + 5);
        *((_OWORD *)v1026 + 4) = v1031;
        v1033 = *((_OWORD *)v1027 + 6);
        *((_OWORD *)v1026 + 5) = v1032;
        v1034 = *((_OWORD *)v1027 + 7);
        v1027 += 16;
        *((_OWORD *)v1026 + 6) = v1033;
        v1026 += 16;
        *((_OWORD *)v1026 - 1) = v1034;
        --v1025;
      }
      while ( v1025 );
      v1035 = *((_OWORD *)v1027 + 1);
      *(_OWORD *)v1026 = *(_OWORD *)v1027;
      v1036 = *((_OWORD *)v1027 + 2);
      *((_OWORD *)v1026 + 1) = v1035;
      v1037 = *((_OWORD *)v1027 + 3);
      *((_OWORD *)v1026 + 2) = v1036;
      v1038 = *((_OWORD *)v1027 + 4);
      *((_OWORD *)v1026 + 3) = v1037;
      v1039 = *((_OWORD *)v1027 + 5);
      *((_OWORD *)v1026 + 4) = v1038;
      v1040 = *((_OWORD *)v1027 + 6);
      *((_OWORD *)v1026 + 5) = v1039;
      *((_OWORD *)v1026 + 6) = v1040;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  off_180951D90[0](0LL, (int)lpMemb);
  v1672 = (void *)v1691;
LABEL_1224:
  SH<void *,SH_HANDLE>::Reset(&v1789);
  *(_OWORD *)v1825 = 0LL;
  v1041 = 0LL;
  *(_OWORD *)v1833 = 0LL;
  v1042 = GetProcessHeap();
  v1043 = HeapAlloc(v1042, 8u, 0xA0uLL);
  if ( !v1043 )
  {
    v1043 = 0LL;
    goto LABEL_1237;
  }
  *v1043 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v1043[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v1043[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v1043[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v1043[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v1043[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v1043[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v1043[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v1043[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v1043[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v1044 = GetProcessHeap();
  v1045 = HeapAlloc(v1044, 8u, 8uLL);
  v1041 = v1045;
  if ( !v1045 )
  {
    v1041 = 0LL;
    goto LABEL_1237;
  }
  *v1045 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  Srcg = (void *)__rdtsc();
  v1729 = 0;
  v1730 = 0;
  if ( RtlUIntAdd(4u, 4u, &v1730) < 0 )
  {
    goto LABEL_1237;
  }
  if ( RtlUIntAdd(0, v1730, &v1729) < 0 )
  {
    goto LABEL_1237;
  }
  v1731 = v1047;
  if ( RtlUIntAdd(v1046, 0xA0u, &v1731) < 0 )
  {
    goto LABEL_1237;
  }
  if ( RtlUIntAdd(v1729, v1731, &v1729) < 0 )
  {
    goto LABEL_1237;
  }
  v1732 = v1050;
  if ( RtlUIntAdd(v1049, v1048, &v1732) < 0 )
  {
    goto LABEL_1237;
  }
  if ( RtlUIntAdd(v1729, v1732, &v1729) < 0 )
  {
    goto LABEL_1237;
  }
  v1733 = v1053;
  if ( RtlUIntAdd(v1052, v1051, &v1733) < 0 )
  {
    goto LABEL_1237;
  }
  if ( RtlUIntAdd(v1729, v1733, &v1729) < 0 )
  {
    goto LABEL_1237;
  }
  v1825[1] = v1729;
  v1054 = v1729;
  v1055 = GetProcessHeap();
  v1056 = HeapAlloc(v1055, 8u, v1054);
  if ( !v1056 )
  {
    goto LABEL_1237;
  }
  *(_QWORD *)&v1825[2] = v1056;
  LODWORD(v1819[0]) = 0;
  v1818[1] = 0LL;
  v1825[0] = 0;
  v1802[1] = v1056;
  v1545 = (size_t)v1041;
  lpMems = v1043;
  if ( RtlULongLongAdd((ULONGLONG)v1056, 4uLL, v1819) < 0
    || (unsigned __int64)(v1063 + 2) > *(_QWORD *)&v1825[2] + (unsigned __int64)v1825[1] )
  {
    goto LABEL_1237;
  }
  v1066 = (UINT *)v1819[0];
  *v1063 = v1064;
  *v1066 = v1064;
  v1067 = ++v1825[0];
  LODWORD(v1820[0]) = 0;
  v1819[1] = 0LL;
  if ( *(_QWORD *)&v1825[2] != v1065 )
  {
    v1070 = *(UINT **)&v1825[2];
    v1803 = *(_QWORD *)&v1825[2];
    while ( (unsigned int)v1065 < v1067 )
    {
      v1071 = *v1070;
      v1735 = 0;
      if ( RtlUIntAdd(4u, v1071, &v1735) < 0 || RtlULongLongAdd(v1072, v1735, &v1803) < 0 )
      {
        goto LABEL_1237;
      }
      v1070 = (UINT *)v1803;
      LODWORD(v1065) = v1073 + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v1070, 4uLL, (ULONGLONG *)v1820) >= 0
      && (unsigned __int64)(v1074 + 41) <= *(_QWORD *)&v1825[2] + (unsigned __int64)v1825[1] )
    {
      *v1074 = 160;
      memcpy_0(v1820[0], v1043, 0xA0uLL);
      v1069 = 0LL;
      v1068 = 4;
      goto LABEL_1261;
    }
    goto LABEL_1237;
  }
  v1734 = v1065;
  if ( RtlUIntAdd(v1064, 0xA0u, &v1734) < 0 || RtlUIntAdd(v1825[1], v1734, &v1825[1]) < 0 )
  {
    goto LABEL_1237;
  }
LABEL_1261:
  v1075 = v1825[0] + 1;
  LODWORD(v1821[0]) = 0;
  ++v1825[0];
  v1820[1] = 0LL;
  if ( !v1041 )
  {
    goto LABEL_1237;
  }
  if ( *(_QWORD *)&v1825[2] != v1069 )
  {
    v1078 = *(UINT **)&v1825[2];
    v1804 = *(_QWORD *)&v1825[2];
    while ( (unsigned int)v1069 < v1075 )
    {
      v1079 = *v1078;
      v1737 = 0;
      if ( RtlUIntAdd(4u, v1079, &v1737) < 0 || RtlULongLongAdd(v1080, v1737, &v1804) < 0 )
      {
        goto LABEL_1237;
      }
      v1078 = (UINT *)v1804;
      LODWORD(v1069) = v1081 + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v1078, 4uLL, (ULONGLONG *)v1821) >= 0
      && (unsigned __int64)v1083 + v1082 + 4 <= *(_QWORD *)&v1825[2] + (unsigned __int64)v1825[1] )
    {
      *v1083 = v1082;
      memcpy_0(v1821[0], v1041, v1082);
      v1077 = 0LL;
      v1076 = 4;
      goto LABEL_1274;
    }
    goto LABEL_1237;
  }
  v1736 = v1069;
  if ( RtlUIntAdd(v1068, 8u, &v1736) < 0 || RtlUIntAdd(v1825[1], v1736, &v1825[1]) < 0 )
  {
    goto LABEL_1237;
  }
LABEL_1274:
  v1084 = v1825[0] + 1;
  LODWORD(v1822) = 0;
  ++v1825[0];
  v1821[1] = 0LL;
  if ( *(_QWORD *)&v1825[2] != v1077 )
  {
    v1087 = *(UINT **)&v1825[2];
    v1088 = v1077;
    v1805 = *(_QWORD *)&v1825[2];
    while ( v1088 < v1084 )
    {
      v1089 = *v1087;
      v1739 = v1077;
      if ( RtlUIntAdd(4u, v1089, &v1739) < 0 || RtlULongLongAdd(v1090, v1739, &v1805) < 0 )
      {
        goto LABEL_1237;
      }
      v1087 = (UINT *)v1805;
      v1088 = v1091 + 1;
    }
    if ( RtlULongLongAdd((ULONGLONG)v1087, 4uLL, (ULONGLONG *)&v1822) >= 0
      && (unsigned __int64)(v1092 + 3) <= *(_QWORD *)&v1825[2] + (unsigned __int64)v1825[1] )
    {
      v1093 = v1822;
      *v1092 = 8;
      *v1093 = Srcg;
      goto LABEL_1286;
    }
    goto LABEL_1237;
  }
  v1738 = v1077;
  if ( RtlUIntAdd(v1076, 8u, &v1738) < 0 || RtlUIntAdd(v1825[1], v1738, &v1825[1]) < 0 )
  {
    goto LABEL_1237;
  }
LABEL_1286:
  ++v1825[0];
  v1740 = v1086;
  if ( RtlUIntAdd(v1085, v1085, &v1740) < 0 )
  {
    goto LABEL_1237;
  }
  v1096 = v1740;
  v1741 = v1740;
  v1742 = v1095;
  if ( RtlUIntAdd(v1094, 8u, &v1742) < 0 || RtlUIntAdd(v1096, v1742, &v1741) < 0 )
  {
    goto LABEL_1237;
  }
  Srch = v1097;
  v1465 = (unsigned int)v1097;
  dwBytesd = (unsigned int *)v1097;
  Sizeq = v1097;
  v1572 = v1097;
  v1527 = (unsigned int *)v1097;
  v1635 = 0LL;
  lpModuleNamei = v1741;
  ullAddendh = __rdtsc();
  v1743 = 8;
  v1098 = RtlUIntAdd(8u, v1825[1], &v1743);
  if ( v1098 >= 0 )
  {
    v1101 = (v1743 + 7) & 0xFFFFFFF8;
    if ( v1101 < v1743 )
    {
      goto LABEL_1237;
    }
    v1743 = (v1743 + 7) & 0xFFFFFFF8;
    v1102 = v1101;
    v1103 = GetProcessHeap();
    v1104 = (unsigned __int8 *)HeapAlloc(v1103, 8u, v1102);
    v1100 = 0LL;
    lpMemt = v1104;
    if ( v1104 )
    {
      *(_DWORD *)v1104 = v1825[0];
      v1806[0] = (ULONGLONG)v1104;
      v1105 = RtlULongLongAdd((ULONGLONG)v1104, 4uLL, v1806);
      v1546 = v1107;
      v1098 = v1105;
      if ( v1105 >= 0 )
      {
        v1108 = v1806[0];
        *(_DWORD *)v1806[0] = v1825[1];
        v1109 = RtlULongLongAdd(v1108, v1106, v1806);
        v1546 = v1110;
        v1098 = v1109;
        if ( v1109 >= 0 )
        {
          *(_QWORD *)&v1110[v1743 - 8] = ullAddendh;
          memcpy_0((void *)v1806[0], *(const void **)&v1825[2], v1825[1]);
          v1100 = 0LL;
          v1099 = v1743;
          Srch = lpMemt;
          v1465 = v1743;
          goto LABEL_1298;
        }
      }
      v1111 = GetProcessHeap();
      HeapFree(v1111, 0, v1546);
      v1100 = 0LL;
    }
    else
    {
      v1098 = STATUS_NO_MEMORY;
    }
    v1099 = v1465;
LABEL_1298:
    v1545 = (size_t)v1041;
    lpMems = v1043;
  }
  v1112 = v1098 | 0x10000000;
  if ( v1112 < 0 )
  {
    goto LABEL_1380;
  }
  ullAddendi = v1100;
  if ( !Srch )
  {
    goto LABEL_1237;
  }
  if ( !v1099
    || (v1691 = v1099 + 8LL, v1113 = (char *)MemoryAlloc(v1691), v1114 = 0, v1508 = v1113, (v1115 = v1113) == 0LL) )
  {
    v1209 = Srch;
    v1112 = -805306367;
    goto LABEL_1382;
  }
  v1116 = 0;
  v1392 = 0;
  v1117 = 0LL;
  if ( v1465 )
  {
    do
    {
      v1116 ^= Srch[v1117++];
    }
    while ( v1117 < v1465 );
    v1392 = v1116;
  }
  v1886 = 0xC81ECB17B1B54A58uLL;
  v1118 = -1;
  *(_QWORD *)v1559 = v1115;
  v1656 = 0;
  v1119 = Srch;
  v1120 = v1465 & 7;
  if ( (v1465 & 7) != 0 )
  {
    v1657 = 0;
    v1121 = 0;
    v1122 = v1693;
    v1123 = 0;
    do
    {
      v1124 = *v1119++;
      if ( v1123 >= 4 )
      {
        v1125 = (v1124 << v1122) | v1657;
        v1657 = v1125;
      }
      else
      {
        v1125 = v1657;
        v1121 |= v1124 << (v1122 - 32);
      }
      ++v1123;
      v1122 -= 8;
    }
    while ( (int)v1123 < v1120 );
    v101 = v1681;
    v1114 = v1121 ^ 0xB17A307A;
    v1126 = v1125 ^ 0x42F6B18D;
    v1127 = v1121 ^ 0xB17A307A;
    v1128 = v1125 ^ 0x42F6B18D;
    v1687 = 0;
    v1129 = *(_BYTE **)v1559;
    do
    {
      v1656 = v1125;
      *(_QWORD *)v1560 = v1129 + 1;
      v1647 = v1121;
      if ( v1687 >= 4 )
      {
        v1128 = (v1128 << 8) | HIBYTE(v1128);
        v1130 = v1128;
      }
      else
      {
        v1127 = (v1127 << 8) | HIBYTE(v1127);
        v1130 = v1127;
      }
      *v1129++ = v1130;
      ++v1687;
      v1125 = v1656;
    }
    while ( v1687 < v1120 );
    v1115 = *(char **)v1560;
    v1116 = v1392;
    lpMems = v1043;
    v1545 = (size_t)v1041;
    if ( (unsigned int)v1120 > 4 )
    {
      v1118 = v1126 >> (8 * (8 - v1120)) << (8 * (8 - v1120));
      goto LABEL_1319;
    }
    v1118 = 0;
    if ( (unsigned int)v1120 >= 4 )
    {
LABEL_1319:
      v1131 = v1647;
    }
    else
    {
      v1131 = v1647;
      v1114 = v1114 >> (8 * (4 - v1120)) << (8 * (4 - v1120));
    }
  }
  else
  {
    v1131 = 0;
  }
  if ( (unsigned __int64)v1465 >> 3 )
  {
    v1132 = v1656;
    v1133 = v1115 + 7;
    v1134 = WORD2(v1886);
    v1135 = v1119 + 2;
    v1688 = WORD1(v1886);
    v1136 = (unsigned __int64)v1465 >> 3;
    do
    {
      v1137 = v1135[1] | ((*v1135 | ((*(v1135 - 1) | (*(v1135 - 2) << 8)) << 8)) << 8);
      v1138 = v1135[5] | ((v1135[4] | ((v1135[3] | (v1135[2] << 8)) << 8)) << 8);
      v1648 = (SIZE_T)(v1135 + 8);
      v1139 = v1138 ^ v1118;
      v1140 = v1114 ^ v1137 ^ (v1139 - 19032);
      v1141 = __ROR4__(v1140, 15);
      v1142 = HIDWORD(v1886) ^ v1140;
      v1143 = (__ROR4__(v1142, 7) + WORD1(v1886) * v1141) ^ v1139;
      v1144 = (v1134 * __ROR4__(v1143 - 1313519016, 9) - __ROR4__(v1143, 10)) ^ v1142;
      v1145 = (__ROR4__(v1144, 27) + HIWORD(v1886) * __ROR4__(v1144 ^ v1134, 28)) ^ v1143;
      v1146 = (HIDWORD(v1886) - (v1145 ^ 0xB1B54A58)) ^ v1144;
      v1147 = (WORD1(v1886) * (v1146 - 19032) - (v1146 >> 6)) ^ v1145;
      v1148 = (19032 * (v1134 ^ __ROR4__(v1147, 15))) ^ v1146;
      v1149 = (v1134 * (HIWORD(v1886) + __ROR4__(~v1148, 3))) ^ v1147;
      v1150 = (v1149 - 19032 - HIDWORD(v1886)) ^ v1148;
      v1151 = (v1688 * (v1150 ^ HIWORD(v1886))) ^ __ROR4__(v1150, 10) ^ v1149;
      v1152 = __ROR4__(v1151, 3) ^ (v1134 * __ROR4__(v1151 ^ 0x4A58, 26)) ^ v1150;
      v1153 = (19032 * (__ROR4__(v1152, 15) - HIWORD(v1886))) ^ v1151;
      v1154 = (v1153 >> 15) ^ (19032 * ((8 * (v1153 - v1134)) | ((v1153 - v1134) >> 29))) ^ (v1153 >> 1) ^ (19032 * (v1153 ^ HIWORD(v1886))) ^ v1152;
      v1155 = (WORD1(v1886) * (v1154 - v1134) - (v1154 >> 13)) ^ v1153;
      v1156 = __ROR4__(v1155, 11) ^ (v1134 * __ROR4__(-1313519016 - v1155, 9)) ^ v1154;
      v1157 = (v1156 - HIWORD(v1886) + 1313519016) ^ v1155;
      v1158 = (19032 * (v1157 ^ WORD1(v1886)) - __ROR4__(v1157, 7)) ^ v1156;
      v1159 = (WORD1(v1886) * __ROR4__(v1158 ^ HIWORD(v1886), 28) - __ROR4__(v1158, 16)) ^ v1157;
      v1160 = (__ROR4__(v1159, 4) + v1134 * __ROR4__(-1313519016 - v1159, 10)) ^ v1158;
      v1161 = __ROR4__(v1160, 9) ^ (HIWORD(v1886) * __ROR4__(v1160 + 1313519016, 4)) ^ v1159;
      v1162 = (19032 * __ROR4__(HIDWORD(v1886) ^ v1161, 24) - __ROR4__(v1161, 30)) ^ v1160;
      v1163 = (WORD1(v1886) * __ROR4__(HIDWORD(v1886) - v1162, 11) - __ROR4__(v1162, 12)) ^ v1161;
      v1164 = (v1163 >> 8) ^ (v1134 * (v1163 ^ WORD1(v1886))) ^ v1162;
      v1165 = v1164 ^ HIDWORD(v1886);
      v1114 = v1131 ^ v1164;
      *(v1133 - 4) = v1114;
      v1118 = v1132 ^ v1165 ^ 0xB1B54A58 ^ v1163;
      *v1133 = v1118;
      v1133 += 8;
      v1132 = v1138;
      *(v1133 - 13) = BYTE1(v1114);
      *(v1133 - 9) = BYTE1(v1118);
      v1135 = (unsigned __int8 *)v1648;
      *(v1133 - 14) = (unsigned __int16)(v1114 >> 8) >> 8;
      *(v1133 - 10) = (unsigned __int16)(v1118 >> 8) >> 8;
      v1131 = v1137;
      *(v1133 - 15) = __ROR4__((((v1114 >> 8) | (v1114 << 24)) >> 8) | (((v1114 >> 8) | (v1114 << 24)) << 24), 8);
      *(v1133 - 11) = __ROR4__((((v1118 >> 8) | (v1118 << 24)) >> 8) | (((v1118 >> 8) | (v1118 << 24)) << 24), 8);
      --v1136;
    }
    while ( v1136 );
    v1116 = v1392;
    v101 = v1681;
    v1041 = (void *)v1545;
    v1043 = lpMems;
  }
  *(_QWORD *)&v1508[v1465] = v1116;
  v1166 = GetProcessHeap();
  v1167 = HeapAlloc(v1166, 8u, 0x30uLL);
  v1168 = 0LL;
  if ( v1167 )
  {
    v1168 = v1167;
  }
  v1169 = v1167 == 0LL ? 0xC0000017 : 0;
  if ( v1167 )
  {
    v1170 = v1691;
    *(_DWORD *)v1168 = v1691;
    v1171 = GetProcessHeap();
    v1172 = HeapAlloc(v1171, 8u, v1170);
    if ( !v1172
      || (v1168[1] = v1172,
          memcpy_0(v1172, v1508, v1170),
          *((_DWORD *)v1168 + 4) = 160,
          v1173 = GetProcessHeap(),
          (v1174 = HeapAlloc(v1173, 8u, 0xA0uLL)) == 0LL) )
    {
      v1169 = -1073741801;
      goto LABEL_1330;
    }
    v1168[3] = v1174;
    *v1174 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
    v1174[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
    v1174[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
    v1174[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
    v1174[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
    v1174[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
    v1174[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
    v1174[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
    v1174[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
    v1174[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
    *((_DWORD *)v1168 + 8) = 8;
    v1181 = GetProcessHeap();
    v1182 = HeapAlloc(v1181, 8u, 8uLL);
    if ( !v1182 )
    {
      v1169 = -1073741801;
      goto LABEL_1330;
    }
    v1168[5] = v1182;
    v1169 = 0;
    *v1182 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
    v1179 = (unsigned int *)v1168;
LABEL_1340:
    v1180 = v1179;
    ullAddendi = 0LL;
  }
  else
  {
LABEL_1330:
    if ( v1168 )
    {
      lpMemu = (void *)v1168[1];
      if ( lpMemu )
      {
        v1175 = GetProcessHeap();
        HeapFree(v1175, 0, lpMemu);
        v1168[1] = 0LL;
      }
      lpMemv = (void *)v1168[3];
      if ( lpMemv )
      {
        v1176 = GetProcessHeap();
        HeapFree(v1176, 0, lpMemv);
        v1168[3] = 0LL;
      }
      lpMemw = (void *)v1168[5];
      if ( lpMemw )
      {
        v1177 = GetProcessHeap();
        HeapFree(v1177, 0, lpMemw);
        v1168[5] = 0LL;
      }
      v1178 = GetProcessHeap();
      HeapFree(v1178, 0, v1168);
    }
    if ( v1169 >= 0 )
    {
      v1179 = ullAddendi;
      goto LABEL_1340;
    }
    v1180 = dwBytesd;
  }
  dwBytesd = v1180;
  v1183 = GetProcessHeap();
  HeapFree(v1183, 0, v1508);
  v1184 = ullAddendi;
  if ( ullAddendi )
  {
    lpMemx = (void *)*((_QWORD *)ullAddendi + 1);
    if ( lpMemx )
    {
      v1185 = GetProcessHeap();
      HeapFree(v1185, 0, lpMemx);
      v1184 = ullAddendi;
      *((_QWORD *)ullAddendi + 1) = 0LL;
    }
    lpMemy = (void *)*((_QWORD *)v1184 + 3);
    if ( lpMemy )
    {
      v1186 = GetProcessHeap();
      HeapFree(v1186, 0, lpMemy);
      v1184 = ullAddendi;
      *((_QWORD *)ullAddendi + 3) = 0LL;
    }
    lpMemz = (void *)*((_QWORD *)v1184 + 5);
    if ( lpMemz )
    {
      v1187 = GetProcessHeap();
      HeapFree(v1187, 0, lpMemz);
      *((_QWORD *)ullAddendi + 5) = 0LL;
    }
    v1188 = GetProcessHeap();
    HeapFree(v1188, 0, ullAddendi);
    v1189 = (ULONGLONG)Srch;
    dwBytesd = v1180;
  }
  else
  {
    v1189 = (ULONGLONG)Srch;
  }
  v1112 = v1169 | 0x10000000;
  ullAddendj = v1189;
  if ( v1112 < 0 )
  {
    goto LABEL_1380;
  }
  v1190 = *v1180;
  v1744 = 0;
  v1745 = 4;
  v1191 = RtlUIntAdd(4u, v1190, &v1745);
  if ( v1191 < 0 )
  {
    goto LABEL_1375;
  }
  v1191 = RtlUIntAdd(v1745, v1192, &v1745);
  if ( v1191 < 0 )
  {
    goto LABEL_1375;
  }
  v1191 = RtlUIntAdd(v1745, v1180[4], &v1745);
  if ( v1191 < 0 )
  {
    goto LABEL_1375;
  }
  v1191 = RtlUIntAdd(v1745, v1193, &v1745);
  if ( v1191 < 0 )
  {
    goto LABEL_1375;
  }
  v1191 = RtlUIntAdd(v1745, v1180[8], &v1745);
  if ( v1191 < 0 )
  {
    goto LABEL_1375;
  }
  v1744 = v1745;
  v1194 = v1745;
  v1195 = GetProcessHeap();
  v1196 = HeapAlloc(v1195, 8u, v1194);
  v1649 = (SIZE_T)v1196;
  if ( !v1196 )
  {
    v1112 = -805306345;
    goto LABEL_1380;
  }
  *v1196 = *v1180;
  v1807 = (ULONGLONG)v1196;
  v1197 = RtlULongLongAdd((ULONGLONG)v1196, 4uLL, &v1807);
  v1689 = v1198;
  v1191 = v1197;
  if ( v1197 < 0 )
  {
    goto LABEL_1626;
  }
  memcpy_0((void *)v1807, *((const void **)v1180 + 1), *v1180);
  v1191 = RtlULongLongAdd(v1807, *v1180, &v1807);
  v1198 = (void *)v1649;
  v1689 = (void *)v1649;
  if ( v1191 < 0 )
  {
    goto LABEL_1626;
  }
  v1199 = v1807;
  *(_DWORD *)v1807 = v1180[4];
  v1200 = RtlULongLongAdd(v1199, 4uLL, &v1807);
  v1198 = v1201;
  v1191 = v1200;
  v1689 = v1201;
  if ( v1200 < 0 )
  {
    goto LABEL_1626;
  }
  memcpy_0((void *)v1807, *((const void **)v1180 + 3), v1180[4]);
  v1191 = RtlULongLongAdd(v1807, v1180[4], &v1807);
  v1198 = (void *)v1649;
  v1689 = (void *)v1649;
  if ( v1191 < 0 )
  {
    goto LABEL_1626;
  }
  v1202 = v1807;
  *(_DWORD *)v1807 = v1180[8];
  v1203 = RtlULongLongAdd(v1202, 4uLL, &v1807);
  v1198 = v1204;
  v1191 = v1203;
  v1689 = v1204;
  if ( v1203 < 0
    || (memcpy_0((void *)v1807, *((const void **)v1180 + 5), v1180[8]),
        v1191 = RtlULongLongAdd(v1807, v1180[8], &v1807),
        v1689 = (void *)v1649,
        v1198 = (void *)v1649,
        v1191 < 0) )
  {
LABEL_1626:
    if ( v1198 )
    {
      v1205 = GetProcessHeap();
      HeapFree(v1205, 0, v1689);
    }
  }
  else
  {
    Sizeq = (void *)v1649;
  }
LABEL_1375:
  v1112 = v1191 | 0x10000000;
  if ( v1112 < 0 )
  {
    goto LABEL_1380;
  }
  v1746 = 8;
  v1206 = RtlUIntAdd(8u, lpModuleNamei, &v1746);
  v1112 = v1206 | 0x10000000;
  if ( v1206 < 0 )
  {
    goto LABEL_1380;
  }
  v1747 = 0;
  v1208 = (v1746 + 7) & 0xFFFFFFF8;
  if ( v1208 < v1746 )
  {
    v1112 = -1073741675;
    goto LABEL_1380;
  }
  Srch = (unsigned __int8 *)ullAddendj;
  v1747 = (v1746 + 7) & 0xFFFFFFF8;
  Sizeq = v1207;
  dwBytesd = v1180;
  v1112 = RtlUIntAdd(v1208, 8u, &v1747);
  if ( v1112 < 0 )
  {
    goto LABEL_1380;
  }
  Srch = (unsigned __int8 *)ullAddendj;
  dwBytesd = v1180;
  Sizeq = v1235;
  v1615 = v1236;
  if ( !*(_QWORD *)&v1825[2] )
  {
    goto LABEL_1422;
  }
  dwBytesd = v1180;
  Sizeq = v1235;
  if ( v1825[0] <= 1 )
  {
    goto LABEL_1422;
  }
  v1237 = *(UINT **)&v1825[2];
  v1808 = *(_QWORD *)&v1825[2];
  v1547 = (size_t)v1041;
  lpMemba = v1043;
  Srch = (unsigned __int8 *)ullAddendj;
  while ( 1 )
  {
    lpModuleNamej = *v1237;
    v1238 = RtlULongLongAdd((ULONGLONG)v1237, 4uLL, &v1808);
    v1112 = v1238;
    if ( v1240 )
    {
      break;
    }
    if ( v1238 < 0 )
    {
      goto LABEL_1380;
    }
    v1112 = RtlULongLongAdd(v1808, lpModuleNamej, &v1808);
    if ( v1112 < 0 )
    {
      goto LABEL_1380;
    }
    v1237 = (UINT *)v1808;
  }
  if ( v1238 < 0 )
  {
    goto LABEL_1380;
  }
  Sizeq = v1239;
  if ( !*(_QWORD *)&v1825[2] || (Sizeq = v1239, v1825[0] <= 2) )
  {
LABEL_1422:
    v1112 = -1073741811;
    goto LABEL_1380;
  }
  v1241 = *(unsigned int **)&v1825[2];
  v1242 = 0;
  v1809 = *(_QWORD *)&v1825[2];
  while ( v1242 < 2 )
  {
    v1466 = *v1241;
    v1112 = RtlULongLongAdd((ULONGLONG)v1241, 4uLL, &v1809);
    if ( v1112 < 0 )
    {
      goto LABEL_1380;
    }
    v1112 = RtlULongLongAdd(v1809, v1466, &v1809);
    if ( v1112 < 0 )
    {
      goto LABEL_1380;
    }
    v1241 = (unsigned int *)v1809;
    v1242 = v1243 + 1;
  }
  v1112 = RtlULongLongAdd((ULONGLONG)v1241, 4uLL, &v1809);
  if ( v1112 < 0 )
  {
    goto LABEL_1380;
  }
  Sizeq = v1244;
  v1748 = 4;
  v1112 = RtlUIntAdd(4u, v1747, &v1748);
  if ( v1112 < 0 )
  {
    goto LABEL_1380;
  }
  v1112 = RtlUIntAdd(v1748, v1245, &v1748);
  if ( v1112 < 0 )
  {
    goto LABEL_1380;
  }
  v1112 = RtlUIntAdd(v1748, lpModuleNamej, &v1748);
  if ( v1112 < 0 )
  {
    goto LABEL_1380;
  }
  v1112 = RtlUIntAdd(v1748, 4u, &v1748);
  if ( v1112 < 0 )
  {
    goto LABEL_1380;
  }
  v1112 = RtlUIntAdd(v1748, v1246, &v1748);
  if ( v1112 < 0 )
  {
    goto LABEL_1380;
  }
  Sizeq = v1247;
  if ( v1748 > 0x400000 )
  {
    v1112 = -2147418113;
    goto LABEL_1380;
  }
  v1665 = v1748;
  v1248 = v1748;
  v1249 = GetProcessHeap();
  v1250 = (unsigned __int8 *)HeapAlloc(v1249, 8u, v1248);
  v1251 = v1572;
  if ( v1250 )
  {
    v1251 = v1250;
  }
  v1572 = v1251;
  v1112 = v1250 != 0LL ? 0x10000000 : -805306345;
  if ( !v1250 )
  {
    goto LABEL_1380;
  }
  hModule = 0LL;
  v1836 = 0LL;
  v1837 = 0LL;
  if ( !Sizeq || !v1251 )
  {
    v1112 = -2147024809;
    goto LABEL_1380;
  }
  LODWORD(v1837) = v1615;
  *(_QWORD *)((char *)&v1837 + 4) = v1665;
  *(_QWORD *)&v1836 = Sizeq;
  *((_QWORD *)&v1836 + 1) = v1251;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
    && (v1253 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
  {
    v1254 = v1253(134LL, &v1836);
    v1112 = v1254 | 0x10000000;
    if ( v1254 >= 0 )
    {
      v1255 = DWORD1(v1837);
      goto LABEL_1465;
    }
  }
  else
  {
    v1252 = GetLastError();
    v1112 = v1252;
    if ( v1252 > 0 )
    {
      v1112 = (unsigned __int16)v1252 | 0x80070000;
    }
    if ( v1112 >= 0 )
    {
      v1112 = -2147467259;
    }
  }
  if ( v1112 == -805306333 )
  {
    v1112 = -2147024774;
    goto LABEL_1380;
  }
  if ( v1112 < 0 )
  {
LABEL_1380:
    v1209 = Srch;
    goto LABEL_1381;
  }
  v1255 = v1665;
LABEL_1465:
  ullAddendk = 0LL;
  v1749 = 0;
  v1811 = (ULONGLONG)v1572;
  if ( v1255 < 4 )
  {
LABEL_1466:
    v1112 = -805306306;
    goto LABEL_1380;
  }
  lpModuleNamek = *(_DWORD *)v1572;
  v1256 = RtlULongLongAdd((ULONGLONG)v1572, 4uLL, &v1811);
  v1257 = 0;
  v1258 = v1256;
  if ( v1256 < 0 )
  {
    goto LABEL_1523;
  }
  v1258 = RtlUIntAdd(0, 4u, &v1749);
  if ( v1258 < 0 )
  {
    goto LABEL_1523;
  }
  if ( v1259 - v1749 < (unsigned int)v1260 )
  {
    goto LABEL_1470;
  }
  v1691 = v1811;
  v1666 = v1260;
  v1258 = RtlULongLongAdd(v1811, v1260, &v1811);
  if ( v1258 < 0 || (v1258 = RtlUIntAdd(v1749, v1261, &v1749), v1258 < 0) )
  {
LABEL_1523:
    v1287 = v1527;
    goto LABEL_1524;
  }
  if ( v1262 - v1749 < 4 )
  {
LABEL_1470:
    v1112 = -805306306;
    goto LABEL_1380;
  }
  v1467 = *(_DWORD *)v1811;
  v1258 = RtlULongLongAdd(v1811, 4uLL, &v1811);
  if ( v1258 < 0 )
  {
    goto LABEL_1522;
  }
  v1258 = RtlUIntAdd(v1749, 4u, &v1749);
  if ( v1258 < 0 )
  {
    goto LABEL_1522;
  }
  if ( v1263 - v1749 < (unsigned int)v1264 )
  {
    goto LABEL_1466;
  }
  v1658 = (const void *)v1811;
  v1650 = v1264;
  v1258 = RtlULongLongAdd(v1811, (unsigned int)v1264, &v1811);
  if ( v1258 < 0 )
  {
    goto LABEL_1522;
  }
  v1258 = RtlUIntAdd(v1749, v1265, &v1749);
  if ( v1258 < 0 )
  {
    goto LABEL_1522;
  }
  if ( v1266 - v1749 < 4 )
  {
    goto LABEL_1466;
  }
  v1616 = *(_DWORD *)v1811;
  v1258 = RtlULongLongAdd(v1811, 4uLL, &v1811);
  if ( v1258 < 0 )
  {
    goto LABEL_1522;
  }
  v1258 = RtlUIntAdd(v1749, 4u, &v1749);
  if ( v1258 < 0 )
  {
    goto LABEL_1522;
  }
  if ( v1267 - v1749 < v1268 )
  {
    goto LABEL_1466;
  }
  v1258 = RtlUIntAdd(v1749, v1268, &v1749);
  if ( v1258 < 0 )
  {
LABEL_1522:
    v1257 = 0;
    goto LABEL_1523;
  }
  if ( v1269 != v1749 || (unsigned int)(v1270 + v1271 + lpModuleNamek) + 12LL != v1269 )
  {
    goto LABEL_1466;
  }
  v1272 = GetProcessHeap();
  v1273 = HeapAlloc(v1272, 8u, 0x30uLL);
  v1274 = 0LL;
  if ( v1273 )
  {
    v1274 = v1273;
  }
  v1690 = v1274;
  v1258 = v1273 == 0LL ? 0xC0000017 : 0;
  if ( !v1273 )
  {
    goto LABEL_1500;
  }
  if ( v1691 )
  {
    *(_DWORD *)v1274 = lpModuleNamek;
    v1275 = GetProcessHeap();
    v1276 = HeapAlloc(v1275, 8u, v1666);
    if ( v1276 )
    {
      v1690[1] = v1276;
      v1258 = 0;
      memcpy_0(v1276, (const void *)v1691, v1666);
      v1274 = v1690;
      dwBytesd = v1180;
      v1547 = (size_t)v1041;
      lpMemba = v1043;
      goto LABEL_1493;
    }
LABEL_1499:
    v1258 = STATUS_NO_MEMORY;
LABEL_1500:
    v1281 = v1690;
    if ( v1690 )
    {
      v1528 = (void *)v1690[1];
      if ( v1528 )
      {
        v1282 = GetProcessHeap();
        HeapFree(v1282, 0, v1528);
        v1281 = v1690;
        v1690[1] = 0LL;
      }
      v1529 = (void *)v1281[3];
      if ( v1529 )
      {
        v1283 = GetProcessHeap();
        HeapFree(v1283, 0, v1529);
        v1281 = v1690;
        v1690[3] = 0LL;
      }
      v1530 = (void *)v1281[5];
      if ( v1530 )
      {
        v1284 = GetProcessHeap();
        HeapFree(v1284, 0, v1530);
        v1690[5] = 0LL;
      }
      v1285 = GetProcessHeap();
      HeapFree(v1285, 0, v1690);
    }
    v1286 = 0LL;
  }
  else
  {
    *(_DWORD *)v1274 = 0;
    v1274[1] = 0LL;
LABEL_1493:
    if ( v1658 )
    {
      *((_DWORD *)v1274 + 4) = v1467;
      v1277 = GetProcessHeap();
      v1278 = HeapAlloc(v1277, 8u, v1650);
      if ( !v1278 )
      {
        goto LABEL_1499;
      }
      v1690[3] = v1278;
      v1258 = 0;
      memcpy_0(v1278, v1658, v1650);
      v1274 = v1690;
      dwBytesd = v1180;
      v1547 = (size_t)v1041;
      lpMemba = v1043;
    }
    else
    {
      *((_DWORD *)v1274 + 4) = 0;
      v1274[3] = 0LL;
    }
    if ( v1811 )
    {
      *((_DWORD *)v1274 + 8) = v1616;
      v1279 = GetProcessHeap();
      v1280 = HeapAlloc(v1279, 8u, v1616);
      if ( !v1280 )
      {
        goto LABEL_1499;
      }
      v1690[5] = v1280;
      v1258 = 0;
      memcpy_0(v1280, (const void *)v1811, v1616);
      v1274 = v1690;
      dwBytesd = v1180;
      v1547 = (size_t)v1041;
      lpMemba = v1043;
    }
    else
    {
      *((_DWORD *)v1274 + 8) = 0;
      v1274[5] = 0LL;
    }
    v1286 = (unsigned int *)v1274;
    ullAddendk = (unsigned int *)v1274;
  }
  v1257 = 0;
  if ( v1258 < 0 )
  {
    v1527 = 0LL;
    v1287 = 0LL;
    if ( v1286 )
    {
      v1531 = (void *)*((_QWORD *)v1286 + 1);
      if ( v1531 )
      {
        v1288 = GetProcessHeap();
        HeapFree(v1288, 0, v1531);
        v1286 = ullAddendk;
        *((_QWORD *)ullAddendk + 1) = 0LL;
      }
      v1532 = (void *)*((_QWORD *)v1286 + 3);
      if ( v1532 )
      {
        v1289 = GetProcessHeap();
        HeapFree(v1289, 0, v1532);
        v1286 = ullAddendk;
        *((_QWORD *)ullAddendk + 3) = 0LL;
      }
      v1533 = (void *)*((_QWORD *)v1286 + 5);
      if ( v1533 )
      {
        v1290 = GetProcessHeap();
        HeapFree(v1290, 0, v1533);
        *((_QWORD *)ullAddendk + 5) = 0LL;
      }
      v1291 = GetProcessHeap();
      HeapFree(v1291, 0, ullAddendk);
      v1257 = 0;
      v1287 = 0LL;
      v1527 = 0LL;
    }
  }
  else
  {
    v1287 = v1286;
    v1527 = v1286;
  }
LABEL_1524:
  v1112 = v1258 | 0x10000000;
  if ( v1112 < 0 )
  {
    goto LABEL_1380;
  }
  if ( !v1287 || (ullAddendl = *((_QWORD *)v1287 + 1)) == 0 || *v1287 == v1257 )
  {
    v1112 = -805306355;
    goto LABEL_1380;
  }
  v1691 = *v1287 - 8LL;
  v1292 = v1691;
  v1293 = (char *)MemoryAlloc(v1691);
  v1636 = (LPCWSTR)v1293;
  v1294 = (WCHAR *)v1293;
  if ( !v1293 )
  {
    goto LABEL_1554;
  }
  v1295 = (char *)ullAddendl;
  v1296 = v1292;
  v1884 = 0x7F1137FAB69605ELL;
  v1297 = 0;
  v1298 = 0;
  v1659 = (char *)ullAddendl;
  v1617 = v1293;
  lpModuleNamel = 0;
  v1299 = v1296 & 7;
  if ( v1299 )
  {
    v1692 = 0;
    v1300 = Srch;
    v1301 = v1527;
    do
    {
      v1302 = (unsigned __int8)*v1295++;
      if ( lpModuleNamel >= 4 )
      {
        v1692 |= v1302 << v1693;
      }
      else
      {
        v1298 |= v1302 << (v1693 - 32);
      }
      v1693 -= 8;
      ++lpModuleNamel;
    }
    while ( (int)lpModuleNamel < v1299 );
    v1303 = v1295;
    v1304 = v1692 ^ 0x699A899C;
    v1305 = v1692 ^ 0x699A899C;
    v1306 = v1298;
    v1298 ^= 0x92F65A5u;
    v1307 = v1298;
    for ( kk = 0; kk < v1299; ++kk )
    {
      Srch = v1300;
      lpMembb = v1617 + 1;
      if ( kk >= 4 )
      {
        v1305 = (v1305 << 8) | HIBYTE(v1305);
        v1308 = v1305;
      }
      else
      {
        v1307 = (v1307 << 8) | HIBYTE(v1307);
        v1308 = v1307;
      }
      *v1617++ = v1308;
    }
    v101 = v1681;
    v1293 = lpMembb;
    v1294 = (WCHAR *)v1636;
    lpModuleNamel = v1306;
    v1297 = 0;
    v1659 = v1303;
    dwBytesd = v1180;
    lpMemba = v1043;
    v1547 = (size_t)v1041;
    if ( (unsigned int)v1299 <= 4 )
    {
      v1309 = 0;
      if ( (unsigned int)v1299 < 4 )
      {
        v1298 = v1298 >> (8 * (4 - v1299)) << (8 * (4 - v1299));
      }
    }
    else
    {
      v1309 = v1304 >> (8 * (8 - v1299)) << (8 * (8 - v1299));
    }
  }
  else
  {
    v1309 = 0;
    v1301 = v1527;
  }
  if ( v1691 >> 3 )
  {
    v1310 = HIDWORD(v1884);
    v1311 = v1293 + 7;
    v1312 = lpModuleNamel;
    v1313 = (unsigned __int8 *)(v1659 + 2);
    v1314 = v1691 >> 3;
    v1315 = WORD2(v1884);
    v1618 = WORD1(v1884);
    do
    {
      v1316 = *(v1313 - 1) | (*(v1313 - 2) << 8);
      v1317 = v1313[2] << 8;
      v1318 = *v1313;
      v1313 += 8;
      v1319 = *(v1313 - 7) | ((v1318 | (v1316 << 8)) << 8);
      v1320 = v1319 ^ v1298;
      v1321 = *(v1313 - 3) | ((*(v1313 - 4) | ((*(v1313 - 5) | v1317) << 8)) << 8);
      v1322 = v1320 ^ v1310 ^ 0xAB69605E ^ v1321 ^ v1309;
      v1323 = (__ROR4__(v1322, 22) + v1315 * __ROR4__(v1322 + 1419157410, 27)) ^ v1320;
      v1324 = (WORD1(v1884) * __ROR4__(v1323 + v1310, 9) - __ROR4__(v1323, 30)) ^ v1322;
      v1325 = (24670 * (v1324 - v1315) - (v1324 >> 13)) ^ v1323;
      v1326 = (HIWORD(v1884) * __ROR4__(v1325 ^ WORD1(v1884), 26) - __ROR4__(v1325, 30)) ^ v1324;
      v1327 = (v1310 - (v1326 ^ 0xAB69605E)) ^ v1325;
      v1328 = (v1618 * (v1327 ^ v1315)) ^ __ROR4__(v1327, 6) ^ v1326;
      v1329 = (__ROR4__(v1328, 30) + 24670 * __ROR4__(v1328 + v1310, 15)) ^ v1327;
      v1330 = (HIWORD(v1884) * __ROR4__(v1329 + 1419157410, 14) - __ROR4__(v1329, 24)) ^ v1328;
      v1331 = __ROR4__(v1330, 10) ^ (v1315 * __ROR4__(v1330 ^ 0xAB69605E, 12)) ^ v1329;
      v1332 = (v1331 >> 10) ^ (WORD1(v1884) * (v1331 ^ HIWORD(v1884))) ^ v1330;
      v1333 = (HIWORD(v1884) * (__ROR4__(~v1332, 5) + 24670)) ^ v1331;
      v1334 = (v1333 - HIWORD(v1884)) ^ 0xAB69605E ^ v1332;
      v1335 = ((v1334 >> 2) + v1315 * __ROR4__(v1334 ^ HIWORD(v1884), 30)) ^ v1333;
      v1336 = (__ROR4__(v1335, 25) + WORD1(v1884) * __ROR4__(v1335 - v1310, 6)) ^ v1334;
      v1337 = (24670 * (v1336 ^ v1315) + __ROR4__(v1336, 9)) ^ v1335;
      v1338 = (__ROR4__(v1337, 25) + HIWORD(v1884) * __ROR4__(v1337 ^ WORD1(v1884), 27)) ^ v1336;
      v1339 = v1310 ^ v1338 ^ v1337 ^ 0xAB69605E;
      v1340 = (v1315 * (__ROR4__(v1339, 3) - WORD1(v1884))) ^ v1338;
      v1341 = (24670 * __ROR4__(v1340 - v1310, 1) - __ROR4__(v1340, 6)) ^ v1339;
      v1342 = (__ROR4__(v1341, 18) + HIWORD(v1884) * __ROR4__(v1341 - 1419157410, 29)) ^ v1340;
      v1343 = (v1315 * __ROR4__(v1342 - 1419157410, 17) - __ROR4__(v1342, 14)) ^ v1341;
      v1344 = (v1343 >> 3) ^ (WORD1(v1884) * (v1343 ^ 0x605E)) ^ v1342;
      v1469 = v1692 ^ v1344;
      v1692 = v1321;
      v1345 = v1312 ^ v1343 ^ __ROR4__(v1344, 30) ^ (24670 * __ROR4__(v1310 ^ v1344, 28));
      *(v1311 - 4) = v1345;
      v1312 = v1319;
      *v1311 = v1469;
      v1311 += 8;
      lpModuleNamen = v1345;
      v1346 = (v1345 >> 8) | (v1345 << 24);
      *(v1311 - 13) = v1346;
      *(v1311 - 9) = BYTE1(v1469);
      v1298 = lpModuleNamen;
      *(v1311 - 14) = BYTE1(v1346);
      *(v1311 - 10) = (unsigned __int16)(v1469 >> 8) >> 8;
      *(v1311 - 15) = __ROR4__((v1346 >> 8) | (v1346 << 24), 8);
      v1309 = v1469;
      *(v1311 - 11) = __ROR4__((((v1469 >> 8) | (v1469 << 24)) >> 8) | (((v1469 >> 8) | (v1469 << 24)) << 24), 8);
      --v1314;
    }
    while ( v1314 );
    v1297 = 0;
    v101 = v1681;
    v1041 = (void *)v1547;
    v1043 = lpMemba;
    v1180 = dwBytesd;
    v1301 = v1527;
    v1294 = (WCHAR *)v1636;
  }
  for ( mm = 0LL; mm < v1691; ++mm )
  {
    v1297 ^= *((_BYTE *)v1294 + mm);
  }
  v1348 = v1180;
  v1349 = v1301;
  dwBytesd = v1180;
  v1527 = v1301;
  if ( v1297 != *(_QWORD *)(v1691 + ullAddendl) )
  {
    MemoryFree(v1294);
LABEL_1554:
    v1112 = -805306367;
    v1635 = 0LL;
    goto LABEL_1380;
  }
  v1812 = (ULONGLONG)v1294;
  v1750 = 0;
  if ( (unsigned int)v1691 < 4 )
  {
    v1209 = Srch;
    goto LABEL_1557;
  }
  lpModuleNamem = *(_DWORD *)v1294;
  v1209 = Srch;
  v1350 = RtlULongLongAdd((ULONGLONG)v1294, 4uLL, &v1812);
  v1635 = v1351;
  v1527 = v1352;
  dwBytesd = v1348;
  if ( v1350 < 0 )
  {
    goto LABEL_1591;
  }
  v1350 = RtlUIntAdd(0, 4u, &v1750);
  v1635 = v1353;
  v1527 = v1354;
  dwBytesd = v1348;
  if ( v1350 < 0 )
  {
    goto LABEL_1591;
  }
  if ( (unsigned int)v1691 - v1750 < 4 )
  {
    goto LABEL_1590;
  }
  v1470 = *(_DWORD *)v1812;
  v1350 = RtlULongLongAdd(v1812, 4uLL, &v1812);
  v1635 = v1355;
  v1527 = v1356;
  dwBytesd = v1348;
  if ( v1350 >= 0 )
  {
    v1350 = RtlUIntAdd(v1750, 4u, &v1750);
    v1635 = v1294;
    v1527 = v1349;
    dwBytesd = v1348;
    if ( v1350 >= 0 )
    {
      if ( (unsigned int)v1691 - v1750 < v1470 )
      {
LABEL_1557:
        v1350 = STATUS_DATA_ERROR;
        dwBytesd = v1348;
        v1527 = v1349;
        v1635 = v1294;
        goto LABEL_1591;
      }
      v1350 = RtlUIntAdd(v1750, v1470, &v1750);
      v1635 = v1353;
      v1527 = v1354;
      dwBytesd = v1348;
      if ( v1350 >= 0 )
      {
        if ( (unsigned __int64)v1353 + (unsigned int)v1691 >= v1470 + v1812
          && (unsigned __int64)v1353 + (unsigned int)v1691 - v1812 - v1470 < 8 )
        {
          v1357 = 0;
          v1691 = 0LL;
          v1350 = 0;
          v1813 = 0LL;
          v1814 = 0LL;
          v1815 = 0LL;
          v1619 = 0;
          v1635 = v1353;
          v1527 = v1354;
          dwBytesd = v1348;
          if ( !v1812 )
          {
            goto LABEL_1579;
          }
          v1651 = v1812;
          v1350 = RtlULongLongAdd(v1812, v1470, &v1813);
          v1635 = v1358;
          v1527 = v1359;
          dwBytesd = v1348;
          if ( v1350 >= 0 )
          {
            v1635 = v1358;
            v1360 = v1651;
            v1527 = v1359;
            v1361 = v1813;
            dwBytesd = v1348;
            v1362 = (unsigned int)(v1357 + 4);
            while ( v1360 < v1361 )
            {
              v1350 = RtlULongLongAdd(v1360, v1362, &v1814);
              if ( v1350 < 0 )
              {
                goto LABEL_1587;
              }
              if ( v1814 > v1364 )
              {
                goto LABEL_1577;
              }
              v1366 = *v1363;
              v1751 = v1365;
              v1350 = RtlUIntAdd(v1362, v1366, &v1751);
              if ( v1350 < 0 )
              {
                goto LABEL_1591;
              }
              v1350 = RtlULongLongAdd(v1367, v1751, &v1815);
              if ( v1350 < 0 )
              {
                goto LABEL_1587;
              }
              v1360 = v1815;
              if ( v1815 > v1361 )
              {
                goto LABEL_1577;
              }
              ++v1619;
            }
            if ( v1360 != v1361 )
            {
LABEL_1577:
              v1350 = STATUS_INVALID_PARAMETER;
              goto LABEL_1591;
            }
LABEL_1579:
            if ( v1470 == v1357 )
            {
              v1369 = v1470;
              v1370 = (void *)v1691;
LABEL_1584:
              if ( v1812 )
              {
                memcpy_0(v1370, (const void *)v1812, v1369);
              }
              v1833[1] = v1691;
              v1833[0] = __PAIR64__(v1470, v1619);
            }
            else
            {
              v1368 = GetProcessHeap();
              v1369 = v1470;
              v1691 = (SIZE_T)HeapAlloc(v1368, 8u, v1470);
              v1370 = (void *)v1691;
              if ( v1691 )
              {
                v1350 = 0;
                goto LABEL_1584;
              }
              v1350 = STATUS_NO_MEMORY;
            }
LABEL_1587:
            if ( v1350 >= 0 && lpModuleNamem != LODWORD(v1833[0]) )
            {
              v1350 = STATUS_DATA_ERROR;
            }
          }
          goto LABEL_1591;
        }
LABEL_1590:
        dwBytesd = v1348;
        v1350 = STATUS_DATA_ERROR;
        v1527 = v1354;
        v1635 = v1353;
      }
    }
  }
LABEL_1591:
  v1112 = v1350 | 0x10000000;
LABEL_1381:
  if ( v1209 )
  {
LABEL_1382:
    v1210 = GetProcessHeap();
    HeapFree(v1210, 0, v1209);
  }
  if ( dwBytesd )
  {
    v1211 = (void *)*((_QWORD *)dwBytesd + 1);
    if ( v1211 )
    {
      v1212 = GetProcessHeap();
      HeapFree(v1212, 0, v1211);
      *((_QWORD *)dwBytesd + 1) = 0LL;
    }
    v1213 = (void *)*((_QWORD *)dwBytesd + 3);
    if ( v1213 )
    {
      v1214 = GetProcessHeap();
      HeapFree(v1214, 0, v1213);
      *((_QWORD *)dwBytesd + 3) = 0LL;
    }
    v1215 = (void *)*((_QWORD *)dwBytesd + 5);
    if ( v1215 )
    {
      v1216 = GetProcessHeap();
      HeapFree(v1216, 0, v1215);
      *((_QWORD *)dwBytesd + 5) = 0LL;
    }
    v1217 = GetProcessHeap();
    HeapFree(v1217, 0, dwBytesd);
  }
  if ( Sizeq )
  {
    v1218 = GetProcessHeap();
    HeapFree(v1218, 0, Sizeq);
  }
  if ( v1572 )
  {
    v1219 = GetProcessHeap();
    HeapFree(v1219, 0, v1572);
  }
  if ( v1527 )
  {
    v1220 = (void *)*((_QWORD *)v1527 + 1);
    if ( v1220 )
    {
      v1221 = GetProcessHeap();
      HeapFree(v1221, 0, v1220);
      *((_QWORD *)v1527 + 1) = 0LL;
    }
    v1222 = (void *)*((_QWORD *)v1527 + 3);
    if ( v1222 )
    {
      v1223 = GetProcessHeap();
      HeapFree(v1223, 0, v1222);
      *((_QWORD *)v1527 + 3) = 0LL;
    }
    v1224 = (void *)*((_QWORD *)v1527 + 5);
    if ( v1224 )
    {
      v1225 = GetProcessHeap();
      HeapFree(v1225, 0, v1224);
      *((_QWORD *)v1527 + 5) = 0LL;
    }
    v1226 = GetProcessHeap();
    HeapFree(v1226, 0, v1527);
  }
  if ( v1635 )
  {
    v1227 = GetProcessHeap();
    HeapFree(v1227, 0, v1635);
  }
  if ( v1112 >= 0 )
  {
    if ( LODWORD(v1833[0]) )
    {
      v1228 = (_DWORD *)v1833[1];
      if ( v1833[1] )
      {
        v1816 = v1833[1];
        if ( RtlULongLongAdd(v1833[1], 4uLL, &v1816) >= 0 )
        {
          v1232 = (_DWORD *)v1816;
          if ( *v1228 == (_DWORD)v1231 )
          {
            v1232 = v1231;
          }
          v1816 = (ULONGLONG)v1232;
          if ( *v1228 == (_DWORD)v1230 && *v1232 >= (int)v1231 && v1228 && v1229 > 1 )
          {
            for ( v1817[0] = (ULONGLONG)v1228; ; v1228 = (_DWORD *)v1817[0] )
            {
              v1233 = RtlULongLongAdd((ULONGLONG)v1228, v1230, v1817);
              if ( v1234 || v1233 < 0 || RtlULongLongAdd(v1817[0], (unsigned int)*v1228, v1817) < 0 )
              {
                break;
              }
            }
          }
        }
      }
    }
  }
LABEL_1237:
  *(_QWORD *)v1825 = 0LL;
  v1057 = *(void **)&v1825[2];
  if ( *(_QWORD *)&v1825[2] )
  {
    v1058 = GetProcessHeap();
    HeapFree(v1058, 0, v1057);
    *(_QWORD *)&v1825[2] = 0LL;
  }
  v1833[0] = 0LL;
  v1059 = (void *)v1833[1];
  if ( v1833[1] )
  {
    v1060 = GetProcessHeap();
    HeapFree(v1060, 0, v1059);
    v1833[1] = 0LL;
  }
  if ( v1043 )
  {
    v1061 = GetProcessHeap();
    HeapFree(v1061, 0, v1043);
  }
  if ( v1041 )
  {
    v1062 = GetProcessHeap();
    HeapFree(v1062, 0, v1041);
  }
LABEL_1245:
  v102 = v1724;
  v1 = (int *)v1672;
  v1691 = 0LL;
LABEL_1594:
  v99 = 4LL;
LABEL_1595:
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
        --v99;
      }
      while ( v99 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v1373 = 2LL;
      v1374 = &WARBIRD::g_FuncAddress;
      v1375 = off_180790010;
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
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1691);
  if ( v101 >= 0 )
  {
    if ( v102 != 4 )
    {
      goto LABEL_1613;
    }
    v1389 = *v1;
  }
  else
  {
    switch ( v101 )
    {
      case -805306316:
        v1723 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v1723 = -1073418201;
        break;
      case -805306306:
        v1723 = -1073418200;
        break;
      default:
        v1723 = v101;
        if ( v101 == -2147024774 )
        {
LABEL_1613:
          v1389 = v1722;
          v1390 = -1073418210;
          goto LABEL_1619;
        }
        break;
    }
    v1389 = v1722;
  }
  v1390 = v1723;
LABEL_1619:
  if ( v1 )
  {
    LocalFree(v1);
  }
  if ( v1390 < 0 )
  {
    return !IsActiveSessionCountLimited();
  }
  else
  {
    return v1389 != 0;
  }
}
