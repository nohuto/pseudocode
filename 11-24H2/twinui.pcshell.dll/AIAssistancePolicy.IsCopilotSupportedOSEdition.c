/*
 * XREFs of ?IsCopilotSupportedOSEdition@AIAssistancePolicy@@YA_NXZ
 * Callers:
 *     CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync$_ResumeCoro$1
 * Callees:
 *     ??$PolicyCheckError@AEAY0BM@$$CBGAEAY0DC@$$CBGAEAJ@AIAssistanceTelemetry@@SAXAEAY0BM@$$CBGAEAY0DC@$$CBGAEAJ@Z
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ??4?$SP@KV?$SP_MEM@K@@@@QEAAAEAV0@V?$CTypeWrapper@PEAK@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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

bool __fastcall AIAssistancePolicy::IsCopilotSupportedOSEdition(AIAssistancePolicy *this, __int64 a2, __int64 a3)
{
  int v3; // r15d
  int v4; // eax
  void * near **v5; // r13
  __int64 ProcAddress; // rdx
  _BYTE *v7; // rbx
  _BYTE *v8; // r15
  int v9; // r13d
  unsigned __int8 *v10; // r12
  __int64 v11; // r14
  int v12; // ecx
  unsigned int v13; // esi
  unsigned int v14; // r11d
  int v15; // r10d
  int v16; // r9d
  int v17; // eax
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
  int v45; // eax
  unsigned __int64 v46; // rax
  char v47; // cl
  int v48; // r14d
  unsigned int v49; // r13d
  __int64 v50; // rbx
  HMODULE *v51; // rdi
  unsigned int (__fastcall **v52)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  void * near **v53; // rax
  __int128 v54; // xmm1
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  __int128 v57; // xmm0
  __int128 v58; // xmm1
  __int128 v59; // xmm0
  __int128 v60; // xmm1
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  __int128 v65; // xmm1
  __int128 v66; // xmm0
  __int64 v67; // rax
  const WCHAR *v68; // rdx
  unsigned int v69; // esi
  _BYTE *v70; // rbx
  char *v71; // rdi
  __int64 v72; // rcx
  unsigned __int64 v73; // rcx
  unsigned int v74; // r12d
  __int64 v75; // rax
  int v76; // eax
  HANDLE ProcessHeap; // rax
  int v78; // esi
  signed int LastError; // edi
  __int64 v80; // r14
  wchar_t *v81; // rax
  bool v82; // sf
  wchar_t *v83; // rbx
  __int64 i; // r9
  wchar_t *v85; // r8
  signed int v86; // eax
  unsigned int (__fastcall *v87)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  DWORD CurrentThreadId; // eax
  __int64 v89; // r14
  wchar_t *v90; // rax
  wchar_t *v91; // rbx
  __int64 j; // r9
  wchar_t *v93; // r8
  signed int v94; // eax
  HANDLE CurrentProcess; // rax
  bool v96; // sf
  int v97; // ebx
  HLOCAL v98; // rax
  int v99; // r15d
  int v100; // esi
  _QWORD *v101; // r12
  HANDLE v102; // rax
  WCHAR *v103; // r13
  HANDLE v104; // rax
  int v105; // edi
  NTSTATUS v106; // eax
  NTSTATUS v107; // eax
  UINT v108; // r10d
  NTSTATUS v109; // eax
  UINT v110; // r9d
  UINT v111; // r10d
  int v112; // r11d
  NTSTATUS v113; // eax
  UINT v114; // r10d
  int v115; // r11d
  NTSTATUS v116; // eax
  size_t v117; // rdx
  int v118; // r9d
  NTSTATUS v119; // eax
  UINT v120; // r10d
  NTSTATUS v121; // eax
  UINT v122; // r10d
  int v123; // r9d
  NTSTATUS v124; // eax
  int v125; // r9d
  UINT v126; // edi
  HANDLE v127; // rax
  UINT *v128; // rax
  UINT v129; // r11d
  UINT *v130; // rdi
  UINT v131; // r10d
  _DWORD *v132; // rax
  NTSTATUS v133; // eax
  UINT v134; // r10d
  UINT v135; // r11d
  UINT *v136; // rdi
  UINT v137; // r10d
  UINT v138; // edx
  int v139; // r10d
  size_t v140; // r9
  NTSTATUS v141; // eax
  ULONGLONG v142; // r10
  UINT v143; // r11d
  UINT *v144; // rdi
  UINT v145; // r10d
  UINT v146; // edx
  int v147; // r10d
  UINT v148; // r9d
  size_t v149; // rdx
  UINT *v150; // rdi
  UINT v151; // r9d
  UINT v152; // edx
  int v153; // r9d
  SIZE_T *v154; // rax
  UINT v155; // r11d
  NTSTATUS v156; // eax
  UINT *v157; // rdi
  UINT v158; // r10d
  UINT v159; // edx
  int v160; // r10d
  __int64 v161; // r9
  void *v162; // rcx
  ULONGLONG v163; // r10
  NTSTATUS v164; // eax
  ULONGLONG v165; // r10
  UINT v166; // r11d
  UINT *v167; // rdi
  UINT v168; // r9d
  UINT v169; // edx
  int v170; // r9d
  int *v171; // rax
  int v172; // r9d
  UINT v173; // r10d
  UINT *v174; // rdi
  UINT v175; // r9d
  UINT v176; // edx
  int v177; // r9d
  UINT *v178; // rax
  UINT v179; // ecx
  UINT v180; // edi
  UINT v181; // r10d
  UINT v182; // r10d
  UINT v183; // r10d
  UINT v184; // r10d
  UINT v185; // r9d
  NTSTATUS v186; // r15d
  UINT v187; // ecx
  UINT v188; // edi
  HANDLE v189; // rax
  char *v190; // rax
  char *v191; // rdi
  NTSTATUS v192; // eax
  unsigned int v193; // r9d
  WCHAR *v194; // rcx
  ULONGLONG v195; // rcx
  HANDLE v196; // rax
  unsigned __int64 v197; // rdi
  char *v198; // rdx
  unsigned __int8 v199; // al
  unsigned __int64 v200; // rcx
  unsigned int v201; // r8d
  char *v202; // rdi
  char *v203; // rcx
  unsigned int v204; // r11d
  int v205; // r9d
  int v206; // r8d
  char v207; // r11
  unsigned int v208; // eax
  int v209; // edx
  int v210; // ecx
  int v211; // esi
  unsigned int v212; // r8d
  int v213; // edx
  unsigned int v214; // r10d
  unsigned int v215; // r14d
  char v216; // dl
  char *v217; // r15
  unsigned __int8 *v218; // rdx
  int v219; // r14d
  int v220; // ebx
  int v221; // r12d
  unsigned int v222; // r15d
  size_t v223; // rax
  int v224; // r9d
  int v225; // r8d
  int v226; // r11d
  int v227; // r8d
  int v228; // r11d
  int v229; // r8d
  unsigned int v230; // r11d
  int v231; // r8d
  int v232; // r11d
  int v233; // r8d
  int v234; // r11d
  int v235; // r8d
  int v236; // r11d
  unsigned int v237; // r8d
  unsigned int v238; // r11d
  int v239; // r8d
  int v240; // r11d
  int v241; // r8d
  int v242; // r11d
  int v243; // r8d
  int v244; // r11d
  int v245; // r8d
  int v246; // r11d
  unsigned int v247; // r8d
  int v248; // r11d
  int v249; // ecx
  _BYTE *v250; // rbx
  HANDLE v251; // rax
  _QWORD *v252; // rax
  _QWORD *v253; // rdi
  signed int v254; // r15d
  HANDLE v255; // rax
  void *v256; // rax
  HANDLE v257; // rax
  LPVOID v258; // rax
  HANDLE v259; // rax
  HANDLE v260; // rax
  HANDLE v261; // rax
  HANDLE v262; // rax
  UINT *v263; // rax
  UINT *v264; // rdi
  _OWORD *v265; // rcx
  HANDLE v266; // rax
  LPVOID v267; // rax
  HANDLE v268; // rax
  UINT v269; // edx
  UINT v270; // r10d
  NTSTATUS v271; // r15d
  UINT v272; // r10d
  UINT v273; // edi
  HANDLE v274; // rax
  _DWORD *v275; // rax
  __int64 v276; // r10
  NTSTATUS v277; // eax
  void *v278; // rcx
  ULONGLONG v279; // rcx
  NTSTATUS v280; // eax
  void *v281; // r9
  ULONGLONG v282; // rcx
  NTSTATUS v283; // eax
  void *v284; // r9
  HANDLE v285; // rax
  NTSTATUS v286; // eax
  void *v287; // r9
  UINT v288; // ecx
  void *v289; // r9
  char *v290; // r10
  unsigned __int8 *v291; // r15
  UINT *v292; // rcx
  UINT v293; // edi
  int v294; // r10d
  HANDLE v295; // rax
  HANDLE v296; // rax
  HANDLE v297; // rax
  HANDLE v298; // rax
  HANDLE v299; // rax
  HANDLE v300; // rax
  HANDLE v301; // rax
  HANDLE v302; // rax
  HANDLE v303; // rax
  HANDLE v304; // rax
  HANDLE v305; // rax
  HANDLE v306; // rax
  void *v307; // rbx
  HANDLE v308; // rax
  void *v309; // rbx
  HANDLE v310; // rax
  HANDLE v311; // rax
  HANDLE v312; // rax
  DWORD ModuleFileNameW; // eax
  unsigned int v314; // r12d
  NTSTATUS v315; // eax
  void *v316; // r9
  UINT *v317; // rcx
  unsigned int v318; // edi
  unsigned int v319; // r10d
  NTSTATUS v320; // eax
  UINT v321; // edi
  void *v322; // r9
  UINT v323; // ecx
  void *v324; // r9
  UINT v325; // r11d
  UINT v326; // edi
  HANDLE v327; // rax
  int *v328; // rax
  int *v329; // rdi
  signed int v330; // eax
  FARPROC v331; // rax
  int v332; // eax
  unsigned int v333; // r11d
  NTSTATUS v334; // r15d
  WCHAR *v335; // rcx
  ULONGLONG v336; // r10
  int v337; // r11d
  UINT v338; // r10d
  int v339; // r11d
  void *v340; // r9
  int v341; // r11d
  UINT v342; // r9d
  int v343; // r11d
  UINT v344; // edi
  int v345; // r11d
  int v346; // r9d
  int v347; // r10d
  int v348; // r11d
  HANDLE v349; // rax
  _QWORD *v350; // rax
  _QWORD *v351; // rcx
  HANDLE v352; // rax
  void *v353; // rcx
  _DWORD *v354; // rdi
  _QWORD *v355; // rax
  HANDLE v356; // rax
  HANDLE v357; // rax
  HANDLE v358; // rax
  HANDLE v359; // rax
  WCHAR *v360; // rax
  WCHAR *v361; // r9
  HANDLE v362; // rax
  void *v363; // rcx
  HANDLE v364; // rax
  void *v365; // rcx
  HANDLE v366; // rax
  HANDLE v367; // rax
  HANDLE v368; // rax
  HANDLE v369; // rax
  SIZE_T v370; // r15
  char *v371; // rax
  _DWORD *v372; // r11
  unsigned __int8 *v373; // r9
  unsigned __int8 v374; // dl
  unsigned int v375; // r10d
  unsigned __int8 *v376; // rax
  char v377; // cl
  int v378; // r15d
  int v379; // ecx
  int v380; // r11d
  unsigned int v381; // r15d
  unsigned int v382; // r14d
  unsigned __int8 *v383; // rsi
  unsigned int v384; // r9d
  unsigned int v385; // ebx
  _BYTE *v386; // rcx
  char v387; // cl
  int v388; // r8d
  _BYTE *v389; // r12
  int v390; // r11d
  unsigned int v391; // esi
  int v392; // ebx
  size_t v393; // rdx
  int v394; // edi
  unsigned int v395; // r13d
  unsigned __int8 *v396; // rcx
  int v397; // r10d
  int v398; // r15d
  unsigned int v399; // esi
  int v400; // r15d
  unsigned int v401; // esi
  int v402; // r15d
  int v403; // esi
  unsigned int v404; // r15d
  int v405; // esi
  int v406; // r15d
  int v407; // esi
  unsigned int v408; // r15d
  int v409; // esi
  int v410; // r15d
  unsigned int v411; // esi
  int v412; // r15d
  int v413; // esi
  int v414; // r15d
  int v415; // esi
  int v416; // edi
  int v417; // esi
  int v418; // edi
  int v419; // esi
  unsigned int v420; // edi
  int v421; // esi
  int v422; // r15d
  int v423; // eax
  size_t m; // rax
  _DWORD *v425; // r10
  WCHAR *v426; // r9
  NTSTATUS v427; // r15d
  void *v428; // r11
  WCHAR *v429; // r9
  _DWORD *v430; // r10
  void *v431; // r11
  WCHAR *v432; // r9
  _DWORD *v433; // r10
  WCHAR *v434; // r9
  _DWORD *v435; // r10
  void *v436; // r11
  ULONGLONG v437; // r9
  ULONGLONG v438; // r10
  UINT *v439; // r9
  ULONGLONG v440; // r10
  UINT v441; // r11d
  UINT v442; // edx
  ULONGLONG v443; // r9
  UINT v444; // ecx
  HANDLE v445; // rax
  void *v446; // r9
  int v447; // edi
  unsigned int v448; // r9d
  int *v449; // r10
  int *v450; // r15
  int *v451; // rcx
  unsigned int v452; // edi
  unsigned int v453; // r9d
  int v454; // edi
  LPVOID *v455; // r10
  LPVOID *v456; // rax
  int *v457; // rcx
  unsigned int v458; // edi
  ULONGLONG v459; // r11
  unsigned int v460; // r9d
  int v461; // edi
  int *v462; // r10
  ULONGLONG v463; // r11
  int *v464; // rax
  ULONGLONG v465; // rdx
  unsigned int *v466; // rcx
  unsigned int v467; // edi
  unsigned int v468; // r9d
  ULONGLONG v469; // r11
  unsigned int v470; // edi
  ULONGLONG v471; // r10
  ULONGLONG v472; // r11
  int *v473; // rcx
  unsigned int v474; // edi
  unsigned int v475; // r9d
  int v476; // edi
  unsigned int *v477; // r10
  unsigned int *v478; // rax
  UINT *v479; // rcx
  unsigned int v480; // edi
  unsigned int v481; // r9d
  NTSTATUS v482; // eax
  const void *v483; // r11
  int *v484; // rdi
  __int64 v485; // rax
  unsigned int v486; // edi
  int v487; // eax
  char *v488; // rax
  __int64 v489; // rdi
  _BYTE *v490; // rsi
  int v491; // r9d
  unsigned __int8 *v492; // r14
  int v493; // ecx
  unsigned int v494; // r13d
  int v495; // r11d
  int v496; // r10d
  int v497; // eax
  int v498; // r11d
  int v499; // r12d
  int v500; // r10d
  unsigned int v501; // r13d
  int v502; // r12d
  unsigned int v503; // r13d
  int v504; // r12d
  int v505; // r13d
  unsigned int v506; // r12d
  int v507; // r13d
  int v508; // r12d
  int v509; // r13d
  unsigned int v510; // r12d
  int v511; // edx
  int v512; // r12d
  unsigned int v513; // r13d
  int v514; // r12d
  int v515; // r13d
  int v516; // r12d
  int v517; // r13d
  unsigned int v518; // r8d
  int v519; // r13d
  int v520; // r8d
  int v521; // r13d
  unsigned int v522; // r8d
  int v523; // r13d
  int v524; // r12d
  int v525; // eax
  unsigned int v526; // r13d
  const WCHAR *v527; // rbx
  unsigned __int64 v528; // rax
  char v529; // cl
  const WCHAR *v530; // rdx
  __int64 v531; // rax
  const WCHAR *v532; // rbx
  char *v533; // r13
  int v534; // r12d
  __int64 v535; // rcx
  unsigned __int64 v536; // rcx
  UINT v537; // ecx
  UINT v538; // eax
  const CHAR *v539; // rdx
  __int64 v540; // rax
  void **v541; // rax
  HANDLE v542; // rax
  HMODULE *v543; // rbx
  __int64 v544; // r12
  __int64 v545; // rdx
  void * near **v546; // rax
  unsigned int (__fastcall **v547)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v548; // xmm1
  __int128 v549; // xmm0
  __int128 v550; // xmm1
  __int128 v551; // xmm0
  __int128 v552; // xmm1
  __int128 v553; // xmm0
  __int128 v554; // xmm1
  __int128 v555; // xmm1
  __int128 v556; // xmm0
  __int128 v557; // xmm1
  __int128 v558; // xmm0
  __int128 v559; // xmm1
  __int128 v560; // xmm0
  int v561; // eax
  char *v562; // rax
  _BYTE *v563; // rsi
  int v564; // ebx
  unsigned __int8 *v565; // rdi
  __int64 v566; // r12
  int v567; // ecx
  unsigned int v568; // r14d
  int v569; // r11d
  int v570; // r10d
  int v571; // eax
  int v572; // r11d
  int v573; // r13d
  int v574; // r10d
  unsigned int v575; // r9d
  int v576; // r13d
  unsigned int v577; // r9d
  int v578; // r13d
  int v579; // r9d
  unsigned int v580; // r13d
  int v581; // r9d
  int v582; // r13d
  int v583; // r9d
  unsigned int v584; // r13d
  int v585; // edx
  int v586; // r13d
  unsigned int v587; // r14d
  int v588; // r13d
  int v589; // r14d
  int v590; // r13d
  int v591; // r14d
  unsigned int v592; // r8d
  int v593; // r14d
  int v594; // r8d
  int v595; // r14d
  unsigned int v596; // r8d
  int v597; // r14d
  int v598; // r13d
  int v599; // eax
  char v600; // cl
  unsigned __int64 v601; // rax
  WCHAR *v602; // rbx
  int v603; // r12d
  HMODULE *v604; // rbx
  __int64 v605; // r12
  __int64 v606; // rdx
  void * near **v607; // rax
  unsigned int (__fastcall **v608)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v609; // xmm1
  __int128 v610; // xmm0
  __int128 v611; // xmm1
  __int128 v612; // xmm0
  __int128 v613; // xmm1
  __int128 v614; // xmm0
  __int128 v615; // xmm1
  __int128 v616; // xmm1
  __int128 v617; // xmm0
  __int128 v618; // xmm1
  __int128 v619; // xmm0
  __int128 v620; // xmm1
  __int128 v621; // xmm0
  const WCHAR *v622; // rdx
  __int64 v623; // rax
  WCHAR *v624; // rbx
  char *v625; // r13
  __int64 v626; // rcx
  unsigned __int64 v627; // rcx
  unsigned int v628; // ecx
  unsigned int v629; // eax
  const CHAR *v630; // rdx
  __int64 v631; // rax
  void **v632; // rax
  HANDLE v633; // rax
  int v634; // r13d
  _DWORD *v635; // rdi
  signed int v636; // eax
  signed int v637; // r12d
  char *v638; // rbx
  unsigned __int64 v639; // r13
  signed int v640; // eax
  void *v641; // rax
  WARBIRD_DELAY_LOAD *v642; // r13
  unsigned int v643; // eax
  __int64 v644; // rdx
  unsigned int ii; // ecx
  void *v646; // rax
  signed int v647; // eax
  _DWORD *v648; // rbx
  unsigned int n; // esi
  __int64 v650; // rax
  __int64 v651; // rdi
  __int64 v652; // rcx
  const wchar_t *v653; // rcx
  const wchar_t **v654; // rdx
  __int64 v655; // r8
  __int64 v656; // rax
  char *v657; // rax
  _BYTE *v658; // r12
  int v659; // r10d
  unsigned __int8 *v660; // r14
  int v661; // r13d
  unsigned int v662; // ebx
  unsigned int v663; // r11d
  __int64 v664; // rsi
  int v665; // r9d
  int v666; // r8d
  int v667; // eax
  int v668; // r9d
  int v669; // r11d
  int v670; // r8d
  unsigned int v671; // edi
  int v672; // r11d
  unsigned int v673; // edi
  int v674; // r11d
  int v675; // edi
  unsigned int v676; // r11d
  int v677; // edi
  int v678; // r11d
  int v679; // edi
  unsigned int v680; // r11d
  int v681; // ecx
  int v682; // r11d
  unsigned int v683; // ebx
  int v684; // r11d
  int v685; // ebx
  int v686; // r11d
  int v687; // ebx
  unsigned int v688; // edx
  int v689; // ebx
  int v690; // edx
  int v691; // ebx
  unsigned int v692; // edx
  int v693; // ebx
  int v694; // r11d
  int v695; // eax
  unsigned __int64 v696; // rax
  char *v697; // r10
  __m128 v698; // xmm1
  __m128 v699; // xmm0
  __m128 v700; // xmm0
  __m128 v701; // xmm1
  __m128 v702; // xmm1
  __m128 v703; // xmm1
  _QWORD *v704; // rdx
  __int64 v705; // r8
  unsigned int jj; // ecx
  __int64 v707; // rax
  void *v708; // rax
  void **v709; // rbx
  unsigned int v710; // eax
  unsigned int v711; // ecx
  __int64 v712; // rdi
  __int64 v713; // r9
  int v714; // eax
  LPVOID v715; // rax
  __int64 v716; // r9
  signed int v717; // eax
  void **v718; // rax
  __int64 v719; // rax
  _WORD *v720; // rdi
  __int64 v721; // rcx
  char *v722; // rdi
  void **v723; // rax
  void **v724; // rax
  void **v725; // rax
  signed int v726; // eax
  unsigned int v727; // r13d
  char *v728; // rbx
  signed int v729; // eax
  int v730; // ebx
  int v731; // eax
  __int64 v732; // rbx
  HMODULE *v733; // rdi
  __int64 v734; // rdx
  void * near **v735; // rax
  unsigned int (__fastcall **v736)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v737; // xmm1
  __int128 v738; // xmm0
  __int128 v739; // xmm1
  __int128 v740; // xmm0
  __int128 v741; // xmm1
  __int128 v742; // xmm0
  __int128 v743; // xmm1
  __int128 v744; // xmm1
  __int128 v745; // xmm0
  __int128 v746; // xmm1
  __int128 v747; // xmm0
  __int128 v748; // xmm1
  __int128 v749; // xmm0
  unsigned int v750; // edi
  __int64 v751; // rax
  int v752; // r12d
  int v753; // eax
  __int64 v754; // rax
  signed int v755; // eax
  __int64 v756; // rbx
  signed int v757; // eax
  int v758; // eax
  __int64 v759; // rax
  signed int v760; // eax
  int v761; // ebx
  unsigned int v762; // edx
  int v763; // eax
  __int32 v764; // ebx
  void *v765; // rdi
  int v766; // edi
  void *v767; // rdi
  int v768; // edi
  __int64 v769; // rdx
  __int64 v770; // rdi
  int v771; // eax
  __int64 v772; // rax
  bool v773; // sf
  void *v774; // rdi
  __int64 v775; // rbx
  int v776; // edi
  int v777; // eax
  unsigned __int64 v778; // rdx
  __int32 v779; // edx
  UINT v780; // r12d
  int v781; // ebx
  int v782; // edi
  CToastCenterExperienceManager *v783; // rax
  int v784; // edx
  int v785; // ecx
  CToastCenterExperienceManager *v786; // rax
  int v787; // eax
  void *v788; // r12
  __int64 v789; // rax
  __int64 v790; // rax
  WARBIRD_DELAY_LOAD *v791; // rbx
  signed int v792; // eax
  signed int v793; // edi
  bool v794; // zf
  ULONGLONG v795; // rcx
  __int64 v796; // rax
  unsigned int (__fastcall *v797)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v798; // rax
  __int32 v799; // r10d
  __int32 v800; // r9d
  __int32 v801; // r8d
  __int32 v802; // edx
  int v803; // r12d
  int v804; // r11d
  __int64 v805; // rdi
  ULONGLONG v806; // rdx
  __int64 v807; // rcx
  int v808; // r8d
  char *v809; // rax
  char *v810; // r10
  unsigned __int8 *v811; // r9
  int v812; // r8d
  int v813; // edi
  int v814; // edx
  int v815; // edi
  int v816; // edx
  int v817; // edi
  int v818; // ecx
  void *v819; // r12
  __int64 v820; // rax
  WARBIRD_DELAY_LOAD *v821; // rbx
  signed int v822; // eax
  signed int v823; // edi
  ULONGLONG v824; // rcx
  __int64 v825; // rax
  unsigned int (__fastcall *v826)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v827; // rax
  int v828; // eax
  __int32 v829; // r10d
  __int32 v830; // r9d
  __int32 v831; // r8d
  __int32 v832; // edx
  int v833; // r12d
  int v834; // r11d
  ULONGLONG v835; // rdx
  char *v836; // rax
  unsigned __int8 *v837; // r9
  int v838; // r8d
  char *v839; // r10
  int v840; // r8d
  int v841; // edi
  int v842; // edx
  int v843; // edi
  int v844; // edx
  int v845; // edi
  int v846; // ecx
  WARBIRD_DELAY_LOAD *v847; // rdi
  CToastCenterExperienceManager *v848; // r12
  char v849; // al
  int v850; // r13d
  int v851; // edi
  unsigned __int32 v852; // ebx
  __int32 v853; // ecx
  __int32 v854; // edi
  __int32 v855; // r12d
  __int64 v856; // rax
  __int64 v857; // rax
  void *v858; // rcx
  __int32 v859; // edi
  __int64 v860; // rax
  signed int v861; // eax
  signed int v862; // edi
  int v863; // eax
  char *v864; // rcx
  __int64 v865; // rax
  unsigned int (__fastcall *v866)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v867; // rax
  int v868; // eax
  int v869; // r9d
  int v870; // r10d
  int v871; // ecx
  signed int v872; // r8d
  int v873; // edx
  int v874; // r13d
  int v875; // esi
  char *v876; // rdx
  SIZE_T v877; // rax
  UINT v878; // r11d
  unsigned __int8 *v879; // r9
  int v880; // r8d
  SIZE_T v881; // r10
  int v882; // r8d
  int v883; // edi
  int v884; // edx
  int v885; // edi
  int v886; // edx
  int v887; // edi
  int v888; // ecx
  void *v889; // rdi
  __int64 v890; // rax
  WARBIRD_DELAY_LOAD *v891; // r13
  __int32 v892; // r12d
  __int64 v893; // rax
  signed int v894; // eax
  signed int v895; // edi
  int v896; // eax
  char *v897; // rcx
  __int64 v898; // rax
  unsigned int (__fastcall *v899)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v900; // rax
  int v901; // eax
  int v902; // edx
  int v903; // r9d
  __int32 v904; // r10d
  int v905; // r8d
  int v906; // ecx
  int v907; // r11d
  int v908; // esi
  char *v909; // rdx
  SIZE_T v910; // rax
  signed int v911; // r12d
  unsigned __int8 *v912; // r9
  int v913; // r8d
  SIZE_T v914; // r10
  int v915; // r8d
  int v916; // edi
  int v917; // edx
  int v918; // edi
  int v919; // edx
  int v920; // edi
  int v921; // ecx
  __int64 v922; // rcx
  __int64 v923; // rcx
  __int64 v924; // rcx
  int v925; // eax
  __int64 v926; // rbx
  HMODULE *v927; // rdi
  __int64 v928; // rdx
  void * near **v929; // rax
  unsigned int (__fastcall **v930)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v931; // xmm1
  __int128 v932; // xmm0
  __int128 v933; // xmm1
  __int128 v934; // xmm0
  __int128 v935; // xmm1
  __int128 v936; // xmm0
  __int128 v937; // xmm1
  __int128 v938; // xmm1
  __int128 v939; // xmm0
  __int128 v940; // xmm1
  __int128 v941; // xmm0
  __int128 v942; // xmm1
  __int128 v943; // xmm0
  int v944; // eax
  int v945; // r13d
  int v946; // eax
  char *v947; // rax
  int v948; // esi
  _BYTE *v949; // r14
  int v950; // r12d
  unsigned __int8 *v951; // rcx
  unsigned int v952; // r13d
  __int64 v953; // rbx
  unsigned int v954; // r11d
  int v955; // r10d
  int v956; // r9d
  int v957; // eax
  int v958; // r10d
  int v959; // r11d
  int v960; // r9d
  unsigned int v961; // r8d
  int v962; // r11d
  unsigned int v963; // r8d
  int v964; // r11d
  int v965; // r8d
  unsigned int v966; // r11d
  int v967; // r8d
  int v968; // r11d
  int v969; // r8d
  unsigned int v970; // r11d
  int v971; // edx
  int v972; // r11d
  unsigned int v973; // r13d
  int v974; // r11d
  int v975; // r13d
  int v976; // r11d
  int v977; // r13d
  unsigned int v978; // edi
  int v979; // r13d
  int v980; // edi
  int v981; // r13d
  unsigned int v982; // edi
  int v983; // r13d
  int v984; // r11d
  int v985; // eax
  const WCHAR *v986; // rbx
  int v987; // r12d
  unsigned __int64 v988; // rax
  char v989; // cl
  __int64 v990; // rbx
  HMODULE *v991; // rdi
  __int64 v992; // rdx
  void * near **v993; // rax
  unsigned int (__fastcall **v994)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v995; // xmm1
  __int128 v996; // xmm0
  __int128 v997; // xmm1
  __int128 v998; // xmm0
  __int128 v999; // xmm1
  __int128 v1000; // xmm0
  __int128 v1001; // xmm1
  __int128 v1002; // xmm1
  __int128 v1003; // xmm0
  __int128 v1004; // xmm1
  __int128 v1005; // xmm0
  __int128 v1006; // xmm1
  __int128 v1007; // xmm0
  const WCHAR *v1008; // rdx
  __int64 v1009; // rax
  const WCHAR *v1010; // rbx
  char *v1011; // rdi
  __int64 v1012; // rcx
  unsigned __int64 v1013; // rcx
  unsigned int v1014; // eax
  unsigned int v1015; // r13d
  const CHAR *v1016; // rdx
  __int64 v1017; // rax
  void **v1018; // rax
  HANDLE v1019; // rax
  __int64 v1020; // rbx
  int v1021; // eax
  HMODULE *v1022; // rdi
  __int64 v1023; // rdx
  void * near **v1024; // rax
  unsigned int (__fastcall **v1025)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v1026; // xmm1
  __int128 v1027; // xmm0
  __int128 v1028; // xmm1
  __int128 v1029; // xmm0
  __int128 v1030; // xmm1
  __int128 v1031; // xmm0
  __int128 v1032; // xmm1
  __int128 v1033; // xmm1
  __int128 v1034; // xmm0
  __int128 v1035; // xmm1
  __int128 v1036; // xmm0
  __int128 v1037; // xmm1
  __int128 v1038; // xmm0
  void *v1039; // rbx
  HANDLE v1040; // rax
  _OWORD *v1041; // r12
  HANDLE v1042; // rax
  _QWORD *v1043; // rax
  UINT v1044; // r10d
  UINT v1045; // r11d
  NTSTATUS v1046; // eax
  UINT v1047; // r10d
  UINT v1048; // r11d
  int v1049; // r9d
  NTSTATUS v1050; // eax
  UINT v1051; // r10d
  UINT v1052; // r11d
  int v1053; // r9d
  NTSTATUS v1054; // eax
  int v1055; // r9d
  UINT v1056; // edi
  HANDLE v1057; // rax
  UINT *v1058; // rax
  void *v1059; // rdi
  HANDLE v1060; // rax
  void *v1061; // rdi
  HANDLE v1062; // rax
  HANDLE v1063; // rax
  HANDLE v1064; // rax
  UINT *v1065; // rdi
  UINT v1066; // r10d
  __int64 v1067; // r11
  UINT *v1068; // rax
  UINT v1069; // edi
  UINT v1070; // r10d
  __int64 v1071; // r11
  UINT *v1072; // r9
  UINT v1073; // r10d
  UINT v1074; // edx
  ULONGLONG v1075; // r9
  int v1076; // r10d
  _DWORD *v1077; // r9
  UINT v1078; // edi
  UINT v1079; // r10d
  __int64 v1080; // r11
  UINT *v1081; // r10
  UINT v1082; // edx
  ULONGLONG v1083; // r10
  int v1084; // r11d
  unsigned int v1085; // r9d
  unsigned int *v1086; // r10
  UINT v1087; // edi
  UINT v1088; // r10d
  UINT v1089; // r11d
  UINT *v1090; // r9
  UINT v1091; // r10d
  UINT v1092; // edx
  ULONGLONG v1093; // r9
  int v1094; // r10d
  _DWORD *v1095; // r9
  _QWORD *v1096; // rax
  UINT v1097; // ecx
  UINT v1098; // r11d
  UINT v1099; // edi
  unsigned __int8 *v1100; // r11
  unsigned int *v1101; // r13
  NTSTATUS v1102; // edi
  UINT v1103; // r9d
  unsigned int *v1104; // r11
  UINT v1105; // ecx
  UINT v1106; // edi
  HANDLE v1107; // rax
  unsigned __int8 *v1108; // rax
  NTSTATUS v1109; // eax
  unsigned int v1110; // r10d
  void *v1111; // rcx
  ULONGLONG v1112; // rcx
  NTSTATUS v1113; // eax
  char *v1114; // r9
  HANDLE v1115; // rax
  int v1116; // edi
  char *v1117; // rax
  unsigned int v1118; // r11d
  char *v1119; // rdx
  unsigned __int8 v1120; // al
  unsigned __int64 v1121; // rcx
  unsigned int v1122; // r8d
  unsigned __int8 *v1123; // r9
  int v1124; // r10d
  int v1125; // edx
  char v1126; // r11
  unsigned int v1127; // eax
  int v1128; // r8d
  int v1129; // ecx
  char *v1130; // r13
  unsigned int v1131; // r8d
  unsigned int v1132; // r14d
  unsigned int v1133; // esi
  int v1134; // r15d
  char v1135; // cl
  int v1136; // edi
  _BYTE *v1137; // rbx
  int v1138; // r14d
  unsigned __int8 *v1139; // r15
  unsigned __int64 v1140; // r13
  int v1141; // r12d
  int v1142; // r10d
  int v1143; // r9d
  int v1144; // ecx
  int v1145; // r10d
  int v1146; // r9d
  int v1147; // r8d
  int v1148; // r11d
  int v1149; // edx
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
  int v1172; // ecx
  HANDLE v1173; // rax
  _DWORD *v1174; // rsi
  _DWORD *v1175; // rax
  signed int v1176; // edi
  size_t v1177; // rsi
  HANDLE v1178; // rax
  void *v1179; // rax
  void *v1180; // rsi
  _QWORD *v1181; // rax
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
  HANDLE v1216; // rax
  void *v1217; // rsi
  HANDLE v1218; // rax
  void *v1219; // rsi
  HANDLE v1220; // rax
  void *v1221; // rsi
  HANDLE v1222; // rax
  HANDLE v1223; // rax
  HANDLE v1224; // rax
  HANDLE v1225; // rax
  void *v1226; // r14
  HANDLE v1227; // rax
  void *v1228; // r14
  HANDLE v1229; // rax
  void *v1230; // r14
  HANDLE v1231; // rax
  HANDLE v1232; // rax
  HANDLE v1233; // rax
  _DWORD *v1234; // rdi
  unsigned int v1235; // r9d
  ULONGLONG v1236; // r10
  _DWORD *v1237; // r11
  _DWORD *v1238; // rax
  NTSTATUS v1239; // eax
  int v1240; // r9d
  void *v1241; // r9
  int v1242; // r10d
  UINT *v1243; // rcx
  int v1244; // r10d
  int v1245; // r10d
  void *v1246; // r9
  unsigned int *v1247; // rcx
  unsigned int v1248; // r10d
  int v1249; // r10d
  void *v1250; // r9
  UINT v1251; // ecx
  UINT v1252; // r10d
  void *v1253; // r9
  UINT v1254; // edi
  HANDLE v1255; // rax
  unsigned __int8 *v1256; // rax
  unsigned __int8 *v1257; // r11
  signed int v1258; // eax
  FARPROC v1259; // rax
  int v1260; // eax
  unsigned int v1261; // r9d
  NTSTATUS v1262; // eax
  int v1263; // r11d
  NTSTATUS v1264; // edi
  int v1265; // r9d
  ULONGLONG v1266; // r10
  UINT v1267; // r10d
  int v1268; // r9d
  int v1269; // r9d
  SIZE_T v1270; // r11
  UINT v1271; // r11d
  int v1272; // r9d
  int v1273; // r9d
  UINT v1274; // r10d
  int v1275; // r9d
  int v1276; // r10d
  int v1277; // r11d
  HANDLE v1278; // rax
  _QWORD *v1279; // rax
  _QWORD *v1280; // rcx
  HANDLE v1281; // rax
  void *v1282; // rcx
  HANDLE v1283; // rax
  void *v1284; // rcx
  HANDLE v1285; // rax
  void *v1286; // rcx
  _QWORD *v1287; // rax
  HANDLE v1288; // rax
  HANDLE v1289; // rax
  HANDLE v1290; // rax
  HANDLE v1291; // rax
  unsigned int *v1292; // rax
  unsigned int *v1293; // r9
  HANDLE v1294; // rax
  HANDLE v1295; // rax
  HANDLE v1296; // rax
  HANDLE v1297; // rax
  char v1298; // di
  WCHAR *v1299; // r9
  unsigned __int8 *v1300; // rax
  unsigned __int8 v1301; // dl
  unsigned int v1302; // r8d
  int v1303; // r10d
  _QWORD *v1304; // r11
  int v1305; // edi
  int v1306; // ecx
  unsigned __int8 *v1307; // r14
  unsigned int v1308; // edi
  unsigned int v1309; // edx
  int v1310; // r15d
  unsigned int v1311; // r9d
  ULONGLONG v1312; // rax
  char v1313; // al
  ULONGLONG v1314; // rcx
  SIZE_T v1315; // rdi
  _BYTE *v1316; // r15
  int v1317; // r13d
  unsigned __int8 *v1318; // r12
  int v1319; // edi
  unsigned int v1320; // edx
  int v1321; // r11d
  SIZE_T v1322; // rsi
  int v1323; // ebx
  int v1324; // r10d
  int v1325; // r9d
  int v1326; // eax
  int v1327; // r10d
  int v1328; // r8d
  int v1329; // r9d
  unsigned int v1330; // edx
  int v1331; // r8d
  unsigned int v1332; // edx
  int v1333; // r8d
  int v1334; // edx
  unsigned int v1335; // r8d
  int v1336; // edx
  int v1337; // r8d
  int v1338; // edx
  unsigned int v1339; // r8d
  int v1340; // edx
  int v1341; // r8d
  unsigned int v1342; // edx
  int v1343; // r8d
  int v1344; // edx
  int v1345; // r8d
  int v1346; // edx
  unsigned int v1347; // edi
  int v1348; // edx
  int v1349; // edi
  int v1350; // edx
  unsigned int v1351; // edi
  int v1352; // eax
  unsigned int v1353; // r8d
  unsigned int v1354; // r8d
  SIZE_T kk; // rax
  _QWORD *v1356; // r10
  NTSTATUS v1357; // edi
  WCHAR *v1358; // r9
  _QWORD *v1359; // r10
  WCHAR *v1360; // r9
  _QWORD *v1361; // r10
  WCHAR *v1362; // r9
  _QWORD *v1363; // r10
  WCHAR *v1364; // r9
  _QWORD *v1365; // r10
  WCHAR *v1366; // r9
  _QWORD *v1367; // r10
  int v1368; // r11d
  ULONGLONG v1369; // r14
  ULONGLONG v1370; // r9
  ULONGLONG v1371; // r10
  UINT *v1372; // r9
  ULONGLONG v1373; // r10
  UINT v1374; // r11d
  UINT v1375; // edx
  ULONGLONG v1376; // r9
  HANDLE v1377; // rax
  size_t v1378; // rsi
  void *v1379; // rcx
  int v1380; // eax
  HMODULE *v1381; // rdi
  __int64 v1382; // rbx
  __int64 v1383; // rcx
  unsigned int (__fastcall **v1384)(WARBIRD_DELAY_LOAD *__hidden, int); // rax
  __int128 v1385; // xmm1
  __int128 v1386; // xmm0
  __int128 v1387; // xmm1
  __int128 v1388; // xmm0
  __int128 v1389; // xmm1
  __int128 v1390; // xmm0
  __int128 v1391; // xmm1
  __int128 v1392; // xmm1
  __int128 v1393; // xmm0
  __int128 v1394; // xmm1
  __int128 v1395; // xmm0
  __int128 v1396; // xmm1
  __int128 v1397; // xmm0
  int v1398; // ebx
  int v1399; // edi
  __int64 v1400; // rdx
  const WCHAR *v1401; // rcx
  unsigned __int8 v1403; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1404; // [rsp+60h] [rbp-A0h]
  char *v1405; // [rsp+68h] [rbp-98h]
  void *v1406; // [rsp+68h] [rbp-98h]
  void *v1407; // [rsp+68h] [rbp-98h]
  void *v1408; // [rsp+68h] [rbp-98h]
  void *v1409; // [rsp+68h] [rbp-98h]
  void *v1410; // [rsp+68h] [rbp-98h]
  void *v1411; // [rsp+68h] [rbp-98h]
  void *v1412; // [rsp+68h] [rbp-98h]
  void *v1413; // [rsp+68h] [rbp-98h]
  void *v1414; // [rsp+68h] [rbp-98h]
  CToastCenterExperienceManager *v1415; // [rsp+68h] [rbp-98h]
  WCHAR *v1416; // [rsp+68h] [rbp-98h]
  unsigned __int8 *v1417; // [rsp+68h] [rbp-98h]
  LPVOID v1418; // [rsp+68h] [rbp-98h]
  LPVOID v1419; // [rsp+68h] [rbp-98h]
  _OWORD *v1420; // [rsp+68h] [rbp-98h]
  unsigned __int8 *v1421; // [rsp+68h] [rbp-98h]
  _QWORD *v1422; // [rsp+68h] [rbp-98h]
  void *v1423; // [rsp+68h] [rbp-98h]
  void *v1424; // [rsp+68h] [rbp-98h]
  void *v1425; // [rsp+68h] [rbp-98h]
  _OWORD *v1426; // [rsp+68h] [rbp-98h]
  size_t Size; // [rsp+70h] [rbp-90h]
  size_t Sizea; // [rsp+70h] [rbp-90h]
  const void *Sizeb; // [rsp+70h] [rbp-90h]
  void *Sizec; // [rsp+70h] [rbp-90h]
  void *Sized; // [rsp+70h] [rbp-90h]
  void *Sizee; // [rsp+70h] [rbp-90h]
  void *Sizef; // [rsp+70h] [rbp-90h]
  void *Sizeg; // [rsp+70h] [rbp-90h]
  void *Sizeh; // [rsp+70h] [rbp-90h]
  size_t Sizei; // [rsp+70h] [rbp-90h]
  size_t Sizej; // [rsp+70h] [rbp-90h]
  WARBIRD_DELAY_LOAD *Sizek; // [rsp+70h] [rbp-90h]
  int Sizel; // [rsp+70h] [rbp-90h]
  size_t Sizem; // [rsp+70h] [rbp-90h]
  void *Sizen; // [rsp+70h] [rbp-90h]
  void *Sizeo; // [rsp+70h] [rbp-90h]
  void *Sizep; // [rsp+70h] [rbp-90h]
  void *Sizeq; // [rsp+70h] [rbp-90h]
  size_t Sizer; // [rsp+70h] [rbp-90h]
  size_t Sizes; // [rsp+70h] [rbp-90h]
  UINT v1447; // [rsp+78h] [rbp-88h]
  UINT v1448; // [rsp+78h] [rbp-88h]
  UINT v1449; // [rsp+78h] [rbp-88h]
  UINT v1450; // [rsp+78h] [rbp-88h]
  signed int v1451; // [rsp+78h] [rbp-88h]
  signed int v1452; // [rsp+78h] [rbp-88h]
  signed int v1453; // [rsp+78h] [rbp-88h]
  UINT v1454; // [rsp+78h] [rbp-88h]
  signed int v1455; // [rsp+78h] [rbp-88h]
  UINT v1456; // [rsp+78h] [rbp-88h]
  WCHAR *lpModuleName; // [rsp+80h] [rbp-80h]
  LPCWSTR lpModuleNamea; // [rsp+80h] [rbp-80h]
  WCHAR *lpModuleNameb; // [rsp+80h] [rbp-80h]
  LPCWSTR lpModuleNamec; // [rsp+80h] [rbp-80h]
  LPCWSTR lpModuleNamed; // [rsp+80h] [rbp-80h]
  LPCWSTR lpModuleNamee; // [rsp+80h] [rbp-80h]
  int lpModuleNamef; // [rsp+80h] [rbp-80h]
  int lpModuleNameg; // [rsp+80h] [rbp-80h]
  int lpModuleNameh; // [rsp+80h] [rbp-80h]
  int lpModuleNamei; // [rsp+80h] [rbp-80h]
  int lpModuleNamej; // [rsp+80h] [rbp-80h]
  UINT lpModuleNamek; // [rsp+80h] [rbp-80h]
  UINT lpModuleNamel; // [rsp+80h] [rbp-80h]
  int lpModuleNamem; // [rsp+80h] [rbp-80h]
  int lpModuleNamen; // [rsp+80h] [rbp-80h]
  unsigned int lpModuleNamep; // [rsp+80h] [rbp-80h]
  int lpModuleNameo; // [rsp+80h] [rbp-80h]
  UINT v1474; // [rsp+88h] [rbp-78h]
  char k; // [rsp+88h] [rbp-78h]
  int v1476; // [rsp+88h] [rbp-78h]
  unsigned int v1477; // [rsp+88h] [rbp-78h]
  unsigned int v1478; // [rsp+88h] [rbp-78h]
  unsigned int v1479; // [rsp+88h] [rbp-78h]
  int v1480; // [rsp+88h] [rbp-78h]
  int v1481; // [rsp+88h] [rbp-78h]
  int v1482; // [rsp+88h] [rbp-78h]
  int v1483; // [rsp+88h] [rbp-78h]
  int v1484; // [rsp+88h] [rbp-78h]
  char *lpMem; // [rsp+90h] [rbp-70h]
  LPVOID lpMema; // [rsp+90h] [rbp-70h]
  LPVOID lpMemb; // [rsp+90h] [rbp-70h]
  _BYTE *lpMemc; // [rsp+90h] [rbp-70h]
  WCHAR *lpMemd; // [rsp+90h] [rbp-70h]
  char *lpMeme; // [rsp+90h] [rbp-70h]
  LPVOID lpMemf; // [rsp+90h] [rbp-70h]
  LPVOID lpMemg; // [rsp+90h] [rbp-70h]
  LPVOID lpMemh; // [rsp+90h] [rbp-70h]
  LPVOID lpMemi; // [rsp+90h] [rbp-70h]
  LPVOID lpMemj; // [rsp+90h] [rbp-70h]
  LPVOID lpMemk; // [rsp+90h] [rbp-70h]
  LPVOID lpMeml; // [rsp+90h] [rbp-70h]
  LPVOID lpMemm; // [rsp+90h] [rbp-70h]
  LPVOID lpMemn; // [rsp+90h] [rbp-70h]
  LPVOID lpMemo; // [rsp+90h] [rbp-70h]
  void *lpMemp; // [rsp+90h] [rbp-70h]
  UINT v1502; // [rsp+98h] [rbp-68h]
  UINT v1503; // [rsp+98h] [rbp-68h]
  UINT v1504; // [rsp+98h] [rbp-68h]
  UINT v1505; // [rsp+98h] [rbp-68h]
  UINT v1506; // [rsp+98h] [rbp-68h]
  UINT v1507; // [rsp+98h] [rbp-68h]
  int v1508; // [rsp+9Ch] [rbp-64h]
  int v1509; // [rsp+9Ch] [rbp-64h]
  UINT v1510; // [rsp+9Ch] [rbp-64h]
  unsigned int v1511; // [rsp+9Ch] [rbp-64h]
  unsigned int v1512; // [rsp+9Ch] [rbp-64h]
  unsigned int v1513; // [rsp+9Ch] [rbp-64h]
  unsigned int v1514; // [rsp+9Ch] [rbp-64h]
  int v1515; // [rsp+9Ch] [rbp-64h]
  unsigned int v1516; // [rsp+9Ch] [rbp-64h]
  int v1517; // [rsp+9Ch] [rbp-64h]
  void *v1518; // [rsp+A0h] [rbp-60h]
  SIZE_T v1519; // [rsp+A0h] [rbp-60h]
  SIZE_T v1520; // [rsp+A0h] [rbp-60h]
  SIZE_T v1521; // [rsp+A0h] [rbp-60h]
  WARBIRD_DELAY_LOAD *v1522; // [rsp+A0h] [rbp-60h]
  SIZE_T v1523; // [rsp+A0h] [rbp-60h]
  SIZE_T v1524; // [rsp+A0h] [rbp-60h]
  SIZE_T v1525; // [rsp+A0h] [rbp-60h]
  SIZE_T v1526; // [rsp+A0h] [rbp-60h]
  _QWORD *v1527; // [rsp+A0h] [rbp-60h]
  void *v1528; // [rsp+A0h] [rbp-60h]
  void *v1529; // [rsp+A0h] [rbp-60h]
  void *v1530; // [rsp+A0h] [rbp-60h]
  void *v1531; // [rsp+A0h] [rbp-60h]
  void *v1532; // [rsp+A0h] [rbp-60h]
  void *v1533; // [rsp+A0h] [rbp-60h]
  UINT v1534[2]; // [rsp+A8h] [rbp-58h]
  char *v1535; // [rsp+A8h] [rbp-58h]
  UINT v1536; // [rsp+A8h] [rbp-58h]
  int v1537; // [rsp+A8h] [rbp-58h]
  int v1538; // [rsp+A8h] [rbp-58h]
  int v1539; // [rsp+A8h] [rbp-58h]
  int v1540; // [rsp+A8h] [rbp-58h]
  int v1541; // [rsp+A8h] [rbp-58h]
  int v1542; // [rsp+A8h] [rbp-58h]
  unsigned int v1543; // [rsp+A8h] [rbp-58h]
  unsigned int v1544; // [rsp+A8h] [rbp-58h]
  char v1545; // [rsp+A8h] [rbp-58h]
  char *v1546; // [rsp+A8h] [rbp-58h]
  int v1547; // [rsp+B0h] [rbp-50h]
  UINT v1548; // [rsp+B0h] [rbp-50h]
  int v1549; // [rsp+B0h] [rbp-50h]
  int v1550; // [rsp+B0h] [rbp-50h]
  int v1551; // [rsp+B0h] [rbp-50h]
  int v1552; // [rsp+B0h] [rbp-50h]
  ULONGLONG ullAddend; // [rsp+B8h] [rbp-48h]
  int ullAddenda; // [rsp+B8h] [rbp-48h]
  int ullAddendb; // [rsp+B8h] [rbp-48h]
  int ullAddendc; // [rsp+B8h] [rbp-48h]
  int ullAddendd; // [rsp+B8h] [rbp-48h]
  int ullAddende; // [rsp+B8h] [rbp-48h]
  UINT ullAddendf; // [rsp+B8h] [rbp-48h]
  unsigned int ullAddendg; // [rsp+B8h] [rbp-48h]
  unsigned int ullAddendh; // [rsp+B8h] [rbp-48h]
  ULONGLONG ullAddendi; // [rsp+B8h] [rbp-48h]
  unsigned int ullAddendj; // [rsp+B8h] [rbp-48h]
  UINT ullAddendk; // [rsp+B8h] [rbp-48h]
  void *v1565; // [rsp+C0h] [rbp-40h]
  _QWORD *v1566; // [rsp+C0h] [rbp-40h]
  ULONGLONG v1567; // [rsp+C0h] [rbp-40h]
  char *v1568; // [rsp+C0h] [rbp-40h]
  ULONGLONG v1569; // [rsp+C0h] [rbp-40h]
  ULONGLONG v1570; // [rsp+C0h] [rbp-40h]
  ULONGLONG v1571; // [rsp+C0h] [rbp-40h]
  ULONGLONG v1572; // [rsp+C0h] [rbp-40h]
  void *v1573; // [rsp+C0h] [rbp-40h]
  ULONGLONG v1574; // [rsp+C0h] [rbp-40h]
  void *v1575; // [rsp+C0h] [rbp-40h]
  ULONGLONG v1576; // [rsp+C0h] [rbp-40h]
  unsigned __int8 *v1577; // [rsp+C0h] [rbp-40h]
  UINT uAddend; // [rsp+C8h] [rbp-38h]
  UINT uAddenda; // [rsp+C8h] [rbp-38h]
  UINT uAddendb; // [rsp+C8h] [rbp-38h]
  UINT uAddendc; // [rsp+C8h] [rbp-38h]
  SIZE_T v1582; // [rsp+D0h] [rbp-30h]
  SIZE_T v1583; // [rsp+D0h] [rbp-30h]
  char *v1584; // [rsp+D0h] [rbp-30h]
  SIZE_T v1585; // [rsp+D0h] [rbp-30h]
  int v1586; // [rsp+D0h] [rbp-30h]
  int v1587; // [rsp+D0h] [rbp-30h]
  int v1588; // [rsp+D0h] [rbp-30h]
  int v1589; // [rsp+D0h] [rbp-30h]
  unsigned int v1590; // [rsp+D0h] [rbp-30h]
  int v1591; // [rsp+D0h] [rbp-30h]
  unsigned int v1592; // [rsp+D0h] [rbp-30h]
  _BYTE *v1593; // [rsp+D0h] [rbp-30h]
  SIZE_T v1594; // [rsp+D0h] [rbp-30h]
  unsigned int v1595; // [rsp+D0h] [rbp-30h]
  void *v1596; // [rsp+D8h] [rbp-28h]
  unsigned int v1597; // [rsp+D8h] [rbp-28h]
  int v1598; // [rsp+D8h] [rbp-28h]
  int v1599; // [rsp+D8h] [rbp-28h]
  char *v1600; // [rsp+D8h] [rbp-28h]
  char *v1601; // [rsp+D8h] [rbp-28h]
  int v1602; // [rsp+D8h] [rbp-28h]
  void *v1603; // [rsp+D8h] [rbp-28h]
  _QWORD *v1604; // [rsp+D8h] [rbp-28h]
  int *v1605; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1606; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1607; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1608; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1609; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1610; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1611; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1612; // [rsp+E0h] [rbp-20h]
  unsigned int *v1613; // [rsp+E0h] [rbp-20h]
  unsigned int *v1614; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1615; // [rsp+E0h] [rbp-20h]
  int v1616; // [rsp+E8h] [rbp-18h]
  int v1617; // [rsp+E8h] [rbp-18h]
  UINT v1618; // [rsp+E8h] [rbp-18h]
  int v1619; // [rsp+E8h] [rbp-18h]
  int v1620; // [rsp+E8h] [rbp-18h]
  UINT v1621; // [rsp+E8h] [rbp-18h]
  int v1622; // [rsp+E8h] [rbp-18h]
  int v1623; // [rsp+E8h] [rbp-18h]
  unsigned int v1624; // [rsp+E8h] [rbp-18h]
  unsigned int v1625; // [rsp+E8h] [rbp-18h]
  char *Src; // [rsp+F0h] [rbp-10h]
  void *Srca; // [rsp+F0h] [rbp-10h]
  _DWORD *Srcb; // [rsp+F0h] [rbp-10h]
  void *Srcc; // [rsp+F0h] [rbp-10h]
  WCHAR *Srcd; // [rsp+F0h] [rbp-10h]
  void *Srce; // [rsp+F0h] [rbp-10h]
  unsigned __int8 *Srcf; // [rsp+F0h] [rbp-10h]
  void *Srcg; // [rsp+F0h] [rbp-10h]
  void *Srch; // [rsp+F0h] [rbp-10h]
  WCHAR *v1635; // [rsp+F8h] [rbp-8h]
  WCHAR *v1636; // [rsp+F8h] [rbp-8h]
  WARBIRD_DELAY_LOAD *v1637; // [rsp+F8h] [rbp-8h]
  LPCWSTR v1638; // [rsp+F8h] [rbp-8h]
  LPCWSTR v1639; // [rsp+F8h] [rbp-8h]
  WARBIRD_DELAY_LOAD *v1640; // [rsp+F8h] [rbp-8h]
  WARBIRD_DELAY_LOAD *v1641; // [rsp+F8h] [rbp-8h]
  WCHAR *v1642; // [rsp+F8h] [rbp-8h]
  LPCWSTR v1643; // [rsp+F8h] [rbp-8h]
  UINT dwBytes; // [rsp+100h] [rbp+0h]
  SIZE_T dwBytesa; // [rsp+100h] [rbp+0h]
  const void *dwBytesb; // [rsp+100h] [rbp+0h]
  SIZE_T dwBytesc; // [rsp+100h] [rbp+0h]
  SIZE_T dwBytesd; // [rsp+100h] [rbp+0h]
  SIZE_T dwBytese; // [rsp+100h] [rbp+0h]
  SIZE_T dwBytesf; // [rsp+100h] [rbp+0h]
  SIZE_T v1651; // [rsp+108h] [rbp+8h]
  __int32 v1652; // [rsp+108h] [rbp+8h]
  signed int v1653; // [rsp+108h] [rbp+8h]
  unsigned int v1654; // [rsp+108h] [rbp+8h]
  UINT v1655; // [rsp+108h] [rbp+8h]
  SIZE_T v1656; // [rsp+108h] [rbp+8h]
  SIZE_T v1657; // [rsp+108h] [rbp+8h]
  int v1658; // [rsp+110h] [rbp+10h]
  int v1659; // [rsp+110h] [rbp+10h]
  char *v1660; // [rsp+118h] [rbp+18h]
  __int32 v1661; // [rsp+118h] [rbp+18h]
  __int64 v1662; // [rsp+118h] [rbp+18h]
  int v1663; // [rsp+118h] [rbp+18h]
  int v1664; // [rsp+118h] [rbp+18h]
  void *v1665; // [rsp+118h] [rbp+18h]
  void *v1666; // [rsp+120h] [rbp+20h]
  __int64 v1667; // [rsp+120h] [rbp+20h]
  __int64 v1668; // [rsp+120h] [rbp+20h]
  char *v1669; // [rsp+120h] [rbp+20h]
  __int64 v1670; // [rsp+120h] [rbp+20h]
  char *v1671; // [rsp+120h] [rbp+20h]
  __int64 v1672; // [rsp+120h] [rbp+20h]
  _DWORD *v1673; // [rsp+128h] [rbp+28h]
  int v1674; // [rsp+128h] [rbp+28h]
  SIZE_T v1675; // [rsp+128h] [rbp+28h]
  SIZE_T v1676; // [rsp+128h] [rbp+28h]
  unsigned int v1677; // [rsp+130h] [rbp+30h]
  int v1678; // [rsp+130h] [rbp+30h]
  __int32 v1679; // [rsp+130h] [rbp+30h]
  __int64 v1680; // [rsp+130h] [rbp+30h]
  SIZE_T v1681; // [rsp+138h] [rbp+38h] BYREF
  int v1682; // [rsp+140h] [rbp+40h] BYREF
  int v1683; // [rsp+144h] [rbp+44h]
  int v1684; // [rsp+148h] [rbp+48h]
  UINT v1685; // [rsp+14Ch] [rbp+4Ch] BYREF
  UINT v1686; // [rsp+150h] [rbp+50h] BYREF
  UINT v1687; // [rsp+154h] [rbp+54h] BYREF
  UINT v1688; // [rsp+158h] [rbp+58h] BYREF
  UINT v1689; // [rsp+15Ch] [rbp+5Ch] BYREF
  UINT v1690; // [rsp+160h] [rbp+60h] BYREF
  UINT v1691; // [rsp+164h] [rbp+64h] BYREF
  UINT v1692; // [rsp+168h] [rbp+68h] BYREF
  UINT v1693; // [rsp+16Ch] [rbp+6Ch] BYREF
  UINT v1694; // [rsp+170h] [rbp+70h] BYREF
  UINT v1695; // [rsp+174h] [rbp+74h] BYREF
  UINT v1696; // [rsp+178h] [rbp+78h] BYREF
  UINT v1697; // [rsp+17Ch] [rbp+7Ch] BYREF
  UINT v1698; // [rsp+180h] [rbp+80h] BYREF
  UINT v1699; // [rsp+184h] [rbp+84h] BYREF
  UINT v1700; // [rsp+188h] [rbp+88h] BYREF
  UINT v1701; // [rsp+18Ch] [rbp+8Ch] BYREF
  UINT v1702; // [rsp+190h] [rbp+90h]
  UINT v1703; // [rsp+194h] [rbp+94h] BYREF
  UINT v1704; // [rsp+198h] [rbp+98h] BYREF
  UINT v1705; // [rsp+19Ch] [rbp+9Ch] BYREF
  UINT v1706; // [rsp+1A0h] [rbp+A0h] BYREF
  UINT v1707; // [rsp+1A4h] [rbp+A4h] BYREF
  UINT v1708; // [rsp+1A8h] [rbp+A8h] BYREF
  UINT v1709; // [rsp+1ACh] [rbp+ACh] BYREF
  int v1710; // [rsp+1B0h] [rbp+B0h]
  unsigned int v1711; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v1712; // [rsp+1B8h] [rbp+B8h] BYREF
  int v1713; // [rsp+1BCh] [rbp+BCh]
  unsigned int v1714; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v1715; // [rsp+1C4h] [rbp+C4h] BYREF
  UINT v1716; // [rsp+1C8h] [rbp+C8h] BYREF
  int Buffer; // [rsp+1CCh] [rbp+CCh] BYREF
  UINT uAugend; // [rsp+1D0h] [rbp+D0h] BYREF
  UINT v1719; // [rsp+1D4h] [rbp+D4h] BYREF
  UINT v1720; // [rsp+1D8h] [rbp+D8h] BYREF
  UINT v1721; // [rsp+1DCh] [rbp+DCh] BYREF
  UINT v1722; // [rsp+1E0h] [rbp+E0h] BYREF
  UINT v1723; // [rsp+1E4h] [rbp+E4h] BYREF
  UINT v1724; // [rsp+1F0h] [rbp+F0h] BYREF
  UINT v1725; // [rsp+1F4h] [rbp+F4h] BYREF
  UINT v1726; // [rsp+1F8h] [rbp+F8h] BYREF
  UINT v1727; // [rsp+1FCh] [rbp+FCh] BYREF
  UINT puResult; // [rsp+200h] [rbp+100h] BYREF
  UINT v1729; // [rsp+204h] [rbp+104h] BYREF
  UINT v1730; // [rsp+208h] [rbp+108h] BYREF
  UINT v1731; // [rsp+20Ch] [rbp+10Ch] BYREF
  UINT v1732; // [rsp+210h] [rbp+110h] BYREF
  UINT v1733; // [rsp+214h] [rbp+114h] BYREF
  UINT v1734; // [rsp+218h] [rbp+118h]
  UINT v1735; // [rsp+21Ch] [rbp+11Ch] BYREF
  UINT v1736; // [rsp+220h] [rbp+120h] BYREF
  UINT v1737; // [rsp+224h] [rbp+124h] BYREF
  UINT v1738; // [rsp+228h] [rbp+128h] BYREF
  UINT v1739; // [rsp+22Ch] [rbp+12Ch] BYREF
  UINT v1740; // [rsp+230h] [rbp+130h] BYREF
  UINT v1741; // [rsp+234h] [rbp+134h] BYREF
  UINT v1742; // [rsp+238h] [rbp+138h] BYREF
  UINT v1743; // [rsp+23Ch] [rbp+13Ch] BYREF
  UINT v1744; // [rsp+240h] [rbp+140h] BYREF
  UINT v1745; // [rsp+244h] [rbp+144h] BYREF
  UINT v1746; // [rsp+248h] [rbp+148h] BYREF
  UINT v1747; // [rsp+24Ch] [rbp+14Ch] BYREF
  UINT v1748; // [rsp+258h] [rbp+158h] BYREF
  UINT v1749; // [rsp+25Ch] [rbp+15Ch] BYREF
  UINT v1750[4]; // [rsp+260h] [rbp+160h] BYREF
  size_t pcchLength[2]; // [rsp+270h] [rbp+170h] BYREF
  ULONGLONG v1752; // [rsp+280h] [rbp+180h] BYREF
  ULONGLONG v1753; // [rsp+288h] [rbp+188h] BYREF
  ULONGLONG v1754; // [rsp+290h] [rbp+190h] BYREF
  size_t ullAugend; // [rsp+298h] [rbp+198h] BYREF
  ULONGLONG v1756; // [rsp+2A0h] [rbp+1A0h] BYREF
  ULONGLONG v1757; // [rsp+2A8h] [rbp+1A8h] BYREF
  ULONGLONG v1758; // [rsp+2B0h] [rbp+1B0h] BYREF
  ULONGLONG v1759; // [rsp+2B8h] [rbp+1B8h] BYREF
  int *v1760; // [rsp+2C0h] [rbp+1C0h] BYREF
  wchar_t *String1; // [rsp+2C8h] [rbp+1C8h] BYREF
  wchar_t *v1762; // [rsp+2D0h] [rbp+1D0h] BYREF
  wchar_t *v1763; // [rsp+2D8h] [rbp+1D8h] BYREF
  void *v1764[2]; // [rsp+2E0h] [rbp+1E0h] BYREF
  ULONGLONG v1765; // [rsp+2F0h] [rbp+1F0h] BYREF
  ULONGLONG v1766; // [rsp+2F8h] [rbp+1F8h] BYREF
  ULONGLONG v1767; // [rsp+300h] [rbp+200h] BYREF
  HMODULE phModule; // [rsp+308h] [rbp+208h] BYREF
  ULONGLONG v1769; // [rsp+310h] [rbp+210h] BYREF
  ULONGLONG v1770; // [rsp+318h] [rbp+218h] BYREF
  ULONGLONG v1771; // [rsp+320h] [rbp+220h] BYREF
  ULONGLONG v1772; // [rsp+328h] [rbp+228h] BYREF
  ULONGLONG v1773; // [rsp+330h] [rbp+230h] BYREF
  ULONGLONG v1774; // [rsp+338h] [rbp+238h] BYREF
  ULONGLONG v1775; // [rsp+340h] [rbp+240h] BYREF
  ULONGLONG v1776; // [rsp+348h] [rbp+248h] BYREF
  ULONGLONG v1777; // [rsp+350h] [rbp+250h] BYREF
  ULONGLONG v1778; // [rsp+358h] [rbp+258h] BYREF
  ULONGLONG v1779; // [rsp+360h] [rbp+260h] BYREF
  void *v1780; // [rsp+368h] [rbp+268h] BYREF
  void **v1781; // [rsp+370h] [rbp+270h] BYREF
  void *v1782; // [rsp+378h] [rbp+278h] BYREF
  void *v1783; // [rsp+380h] [rbp+280h] BYREF
  void **v1784; // [rsp+390h] [rbp+290h] BYREF
  WARBIRD_DELAY_LOAD *v1785; // [rsp+398h] [rbp+298h] BYREF
  void *v1786[4]; // [rsp+3A0h] [rbp+2A0h] BYREF
  __int64 v1787; // [rsp+3C0h] [rbp+2C0h]
  __int64 v1788; // [rsp+3C8h] [rbp+2C8h] BYREF
  __int64 v1789; // [rsp+3D0h] [rbp+2D0h] BYREF
  __int64 v1790; // [rsp+3D8h] [rbp+2D8h] BYREF
  __int64 v1791; // [rsp+3E0h] [rbp+2E0h] BYREF
  _QWORD v1792[2]; // [rsp+3E8h] [rbp+2E8h] BYREF
  ULONGLONG v1793; // [rsp+3F8h] [rbp+2F8h] BYREF
  ULONGLONG v1794; // [rsp+400h] [rbp+300h] BYREF
  ULONGLONG v1795; // [rsp+408h] [rbp+308h] BYREF
  ULONGLONG v1796[2]; // [rsp+410h] [rbp+310h] BYREF
  ULONGLONG v1797; // [rsp+420h] [rbp+320h] BYREF
  ULONGLONG v1798; // [rsp+428h] [rbp+328h] BYREF
  ULONGLONG v1799; // [rsp+430h] [rbp+330h] BYREF
  HMODULE hModule; // [rsp+438h] [rbp+338h] BYREF
  ULONGLONG v1801; // [rsp+440h] [rbp+340h] BYREF
  ULONGLONG v1802; // [rsp+448h] [rbp+348h] BYREF
  ULONGLONG v1803; // [rsp+450h] [rbp+350h] BYREF
  ULONGLONG v1804; // [rsp+458h] [rbp+358h] BYREF
  ULONGLONG v1805; // [rsp+460h] [rbp+360h] BYREF
  ULONGLONG v1806; // [rsp+468h] [rbp+368h] BYREF
  ULONGLONG v1807[2]; // [rsp+470h] [rbp+370h] BYREF
  ULONGLONG v1808[2]; // [rsp+480h] [rbp+380h] BYREF
  ULONGLONG v1809[2]; // [rsp+490h] [rbp+390h] BYREF
  void *v1810[2]; // [rsp+4A0h] [rbp+3A0h] BYREF
  void *v1811[2]; // [rsp+4B0h] [rbp+3B0h] BYREF
  _QWORD *v1812; // [rsp+4C0h] [rbp+3C0h] BYREF
  UINT v1813[4]; // [rsp+4C8h] [rbp+3C8h] BYREF
  ULONGLONG v1814[2]; // [rsp+4D8h] [rbp+3D8h]
  UINT v1815[4]; // [rsp+4E8h] [rbp+3E8h] BYREF
  __int64 v1816; // [rsp+4F8h] [rbp+3F8h]
  void *v1817[2]; // [rsp+500h] [rbp+400h] BYREF
  void *v1818[2]; // [rsp+510h] [rbp+410h] BYREF
  ULONGLONG v1819[2]; // [rsp+520h] [rbp+420h] BYREF
  ULONGLONG v1820[2]; // [rsp+530h] [rbp+430h] BYREF
  ULONGLONG v1821[2]; // [rsp+540h] [rbp+440h] BYREF
  UINT *v1822; // [rsp+550h] [rbp+450h] BYREF
  ULONGLONG v1823[2]; // [rsp+558h] [rbp+458h]
  __int128 v1824; // [rsp+568h] [rbp+468h]
  __int128 v1825; // [rsp+578h] [rbp+478h] BYREF
  __int128 v1826; // [rsp+588h] [rbp+488h] BYREF
  __int128 v1827; // [rsp+598h] [rbp+498h]
  __int128 v1828; // [rsp+5A8h] [rbp+4A8h] BYREF
  __int128 v1829; // [rsp+5B8h] [rbp+4B8h]
  int v1830; // [rsp+5D0h] [rbp+4D0h] BYREF
  char v1831[20]; // [rsp+5D4h] [rbp+4D4h] BYREF
  char *v1832; // [rsp+5E8h] [rbp+4E8h]
  int v1833; // [rsp+640h] [rbp+540h] BYREF
  _DWORD v1834[3]; // [rsp+644h] [rbp+544h] BYREF
  __int16 v1835; // [rsp+652h] [rbp+552h]
  __int64 v1836; // [rsp+658h] [rbp+558h]
  int v1837; // [rsp+6B0h] [rbp+5B0h] BYREF
  _DWORD v1838[5]; // [rsp+6B4h] [rbp+5B4h] BYREF
  ULONGLONG v1839; // [rsp+6C8h] [rbp+5C8h]
  int v1840; // [rsp+720h] [rbp+620h] BYREF
  char v1841[20]; // [rsp+724h] [rbp+624h] BYREF
  ULONGLONG v1842; // [rsp+738h] [rbp+638h]
  int v1843; // [rsp+790h] [rbp+690h] BYREF
  _DWORD v1844[5]; // [rsp+794h] [rbp+694h] BYREF
  ULONGLONG v1845; // [rsp+7A8h] [rbp+6A8h]
  int v1846; // [rsp+800h] [rbp+700h] BYREF
  char v1847[20]; // [rsp+804h] [rbp+704h] BYREF
  ULONGLONG v1848; // [rsp+818h] [rbp+718h]
  int v1849; // [rsp+870h] [rbp+770h] BYREF
  _DWORD v1850[5]; // [rsp+874h] [rbp+774h] BYREF
  SIZE_T v1851; // [rsp+888h] [rbp+788h]
  int v1852; // [rsp+8E0h] [rbp+7E0h] BYREF
  _DWORD v1853[5]; // [rsp+8E4h] [rbp+7E4h] BYREF
  SIZE_T v1854; // [rsp+8F8h] [rbp+7F8h]
  int v1855; // [rsp+950h] [rbp+850h] BYREF
  char v1856[20]; // [rsp+954h] [rbp+854h] BYREF
  char *v1857; // [rsp+968h] [rbp+868h]
  UINT v1858; // [rsp+9C0h] [rbp+8C0h] BYREF
  int v1859; // [rsp+9C4h] [rbp+8C4h]
  void *v1860; // [rsp+9C8h] [rbp+8C8h]
  void *v1861; // [rsp+9D0h] [rbp+8D0h]
  void *v1862; // [rsp+9D8h] [rbp+8D8h]
  void *v1863; // [rsp+9E0h] [rbp+8E0h]
  void *v1864; // [rsp+9E8h] [rbp+8E8h]
  __int64 v1865; // [rsp+9F0h] [rbp+8F0h]
  int v1866; // [rsp+9F8h] [rbp+8F8h]
  __m128i v1867; // [rsp+9FCh] [rbp+8FCh] BYREF
  __m128i v1868; // [rsp+A0Ch] [rbp+90Ch] BYREF
  unsigned int v1869; // [rsp+A1Ch] [rbp+91Ch] BYREF
  unsigned int v1870; // [rsp+A20h] [rbp+920h]
  unsigned __int32 v1871; // [rsp+A24h] [rbp+924h]
  unsigned int v1872; // [rsp+A28h] [rbp+928h]
  __int64 v1873; // [rsp+A30h] [rbp+930h]
  __int64 v1874; // [rsp+A38h] [rbp+938h]
  unsigned __int64 v1875; // [rsp+A40h] [rbp+940h]
  unsigned __int64 v1876; // [rsp+A48h] [rbp+948h]
  __int128 v1877; // [rsp+A50h] [rbp+950h] BYREF
  __int128 v1878; // [rsp+A60h] [rbp+960h] BYREF
  __int128 v1879; // [rsp+A70h] [rbp+970h]
  __int128 v1880; // [rsp+A80h] [rbp+980h] BYREF
  __int128 v1881; // [rsp+A90h] [rbp+990h] BYREF
  __int64 v1882; // [rsp+AA0h] [rbp+9A0h] BYREF
  unsigned __int32 v1883; // [rsp+AA8h] [rbp+9A8h]
  UINT v1884; // [rsp+AACh] [rbp+9ACh]
  _OWORD v1885[2]; // [rsp+AB0h] [rbp+9B0h] BYREF
  __int128 v1886; // [rsp+AD0h] [rbp+9D0h] BYREF
  __int128 v1887; // [rsp+AE0h] [rbp+9E0h] BYREF
  __int64 v1888; // [rsp+AF0h] [rbp+9F0h]
  __int128 v1889; // [rsp+AF8h] [rbp+9F8h] BYREF
  __int128 v1890; // [rsp+B08h] [rbp+A08h] BYREF
  __int64 v1891; // [rsp+B18h] [rbp+A18h]
  _DWORD v1892[12]; // [rsp+B20h] [rbp+A20h] BYREF
  __int128 v1893; // [rsp+B50h] [rbp+A50h] BYREF
  __int128 v1894; // [rsp+B60h] [rbp+A60h]
  __int64 v1895; // [rsp+B70h] [rbp+A70h]
  int v1896; // [rsp+B78h] [rbp+A78h]
  __int128 v1897; // [rsp+B80h] [rbp+A80h] BYREF
  __int128 v1898; // [rsp+B90h] [rbp+A90h]
  __int64 v1899; // [rsp+BA0h] [rbp+AA0h]
  int v1900; // [rsp+BA8h] [rbp+AA8h]
  __int128 v1901; // [rsp+BB0h] [rbp+AB0h] BYREF
  __int128 v1902; // [rsp+BC0h] [rbp+AC0h]
  __int64 v1903; // [rsp+BD0h] [rbp+AD0h]
  int v1904; // [rsp+BD8h] [rbp+AD8h]
  __int128 v1905; // [rsp+BE0h] [rbp+AE0h] BYREF
  __int128 v1906; // [rsp+BF0h] [rbp+AF0h]
  __int64 v1907; // [rsp+C00h] [rbp+B00h]
  int v1908; // [rsp+C08h] [rbp+B08h]
  _DWORD v1909[6]; // [rsp+C10h] [rbp+B10h] BYREF
  char v1910; // [rsp+C2Ah] [rbp+B2Ah]
  unsigned __int16 v1911[34]; // [rsp+C2Ch] [rbp+B2Ch] BYREF
  _DWORD v1912[6]; // [rsp+C70h] [rbp+B70h] BYREF
  char v1913; // [rsp+C8Ah] [rbp+B8Ah]
  unsigned __int16 v1914[34]; // [rsp+C8Ch] [rbp+B8Ch] BYREF
  _DWORD v1915[6]; // [rsp+CD0h] [rbp+BD0h] BYREF
  char v1916; // [rsp+CEAh] [rbp+BEAh]
  unsigned __int16 v1917[34]; // [rsp+CECh] [rbp+BECh] BYREF
  _BYTE v1918[68]; // [rsp+D30h] [rbp+C30h] BYREF
  __int16 v1919; // [rsp+D74h] [rbp+C74h]
  unsigned __int16 v1920; // [rsp+DD6h] [rbp+CD6h]
  __int64 v1921; // [rsp+DDCh] [rbp+CDCh]
  _OWORD v1922[3]; // [rsp+E10h] [rbp+D10h] BYREF
  int v1923; // [rsp+E40h] [rbp+D40h] BYREF
  __int128 v1924; // [rsp+E48h] [rbp+D48h]
  __int128 v1925; // [rsp+E58h] [rbp+D58h]
  __int128 v1926; // [rsp+E68h] [rbp+D68h]
  __int64 v1927; // [rsp+E78h] [rbp+D78h]
  __int64 v1928; // [rsp+E80h] [rbp+D80h] BYREF
  char v1929[152]; // [rsp+E88h] [rbp+D88h] BYREF
  int v1930; // [rsp+F20h] [rbp+E20h]
  __int16 v1931; // [rsp+F24h] [rbp+E24h]
  _BYTE v1932[176]; // [rsp+F30h] [rbp+E30h] BYREF
  WCHAR Filename[264]; // [rsp+FE0h] [rbp+EE0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1228h] [rbp+1128h]

  v1710 = 0;
  v3 = 0;
  v1760 = 0LL;
  v1682 = 0;
  v1713 = 0;
  v1681 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v4 = g_WarbirdSecureFunctionsRefCount;
  v5 = &WARBIRD::g_FuncAddress;
  v1683 = -1;
  ProcAddress = 824LL;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
    goto LABEL_46;
  }
  v1684 = 0;
  v7 = MemoryAlloc(0x338uLL);
  lpModuleName = (WCHAR *)v7;
  if ( !v7 )
  {
    goto LABEL_11;
  }
  v8 = v7 + 7;
  v9 = 0;
  v10 = (unsigned __int8 *)&unk_1807E8972;
  v11 = 103LL;
  v12 = -1;
  v13 = 0;
  v14 = 0;
  do
  {
    v15 = *(v10 - 1) | (*(v10 - 2) << 8);
    v16 = v10[2] << 8;
    v17 = *v10;
    v10 += 8;
    v18 = *(v10 - 7) | ((v17 | (v15 << 8)) << 8);
    v19 = v18 ^ v14;
    v20 = *(v10 - 3) | ((*(v10 - 4) | ((*(v10 - 5) | v16) << 8)) << 8);
    v21 = v20 ^ v13 ^ v19 ^ 0xAC987321;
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
    v13 = v12 ^ v43;
    v12 = v20;
    v14 = v9 ^ v42 ^ v45 ^ v44;
    *(v8 - 4) = v14;
    *v8 = v13;
    v8 += 8;
    v9 = v18;
    *(v8 - 13) = BYTE1(v14);
    *(v8 - 9) = BYTE1(v13);
    *(v8 - 14) = (unsigned __int16)(v14 >> 8) >> 8;
    *(v8 - 10) = (unsigned __int16)(v13 >> 8) >> 8;
    *(v8 - 15) = __ROR4__((((v14 >> 8) | (v14 << 24)) >> 8) | (((v14 >> 8) | (v14 << 24)) << 24), 8);
    *(v8 - 11) = __ROR4__((((v13 >> 8) | (v13 << 24)) >> 8) | (((v13 >> 8) | (v13 << 24)) << 24), 8);
    --v11;
  }
  while ( v11 );
  v46 = 0LL;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  do
  {
    v47 ^= v7[v46++];
  }
  while ( v46 < 0x338 );
  if ( v47 == 64LL )
  {
    v7[823] = 0;
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    while ( *v7 )
    {
      v67 = -1LL;
      v68 = (const WCHAR *)v7;
      v69 = 0;
      do
      {
        ++v67;
      }
      while ( *(_WORD *)&v7[2 * v67] );
      v70 = &v7[2 * v67];
      v71 = (char *)&WARBIRD::g_arModuleInfo + 24 * v49;
      if ( !GetModuleHandleExW(0, v68, (HMODULE *)v71) )
      {
        v48 = -1073741702;
        break;
      }
      v48 = 0;
      if ( **(_WORD **)v71 == 23117
        && (v72 = *(int *)(*(_QWORD *)v71 + 60LL), (unsigned int)v72 < 0x10000000)
        && (v73 = *(_QWORD *)v71 + v72, v73 >= *(_QWORD *)v71)
        && *(_DWORD *)v73 == 17744 )
      {
        ProcAddress = 65279LL;
        if ( ((*(_WORD *)(v73 + 24) - 267) & 0xFEFF) != 0 )
        {
          v48 = -1073741811;
        }
        else
        {
          *(_QWORD *)(v71 + 12) = *(_QWORD *)(v73 + 136);
          *((_DWORD *)v71 + 2) = *(_DWORD *)(v73 + 80);
        }
      }
      else
      {
        v48 = -1073741701;
      }
      v74 = *(_DWORD *)(v70 + 2);
      v7 = v70 + 6;
      while ( v69 < v74 )
      {
        v75 = -1LL;
        ProcAddress = (__int64)v7;
        do
        {
          ++v75;
        }
        while ( v7[v75] );
        v7 += v75 + 1;
        if ( v48 < 0 )
        {
          v76 = v1684;
        }
        else
        {
          ProcAddress = (__int64)GetProcAddress(*(HMODULE *)v71, (LPCSTR)ProcAddress);
          if ( !ProcAddress )
          {
            goto LABEL_42;
          }
          v76 = v1684;
          a3 = (__int64)&WARBIRD::g_FuncAddress;
          (&WARBIRD::g_FuncAddress)[v1684] = (void * near *)ProcAddress;
        }
        v1684 = v76 + 1;
        ++v69;
      }
      ++v49;
    }
LABEL_42:
    if ( lpModuleName )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, lpModuleName);
    }
    v3 = 0;
    if ( v48 < 0 )
    {
      goto LABEL_11;
    }
    v4 = g_WarbirdSecureFunctionsRefCount;
    v5 = &WARBIRD::g_FuncAddress;
LABEL_46:
    g_WarbirdSecureFunctionsRefCount = v4 + 1;
    goto LABEL_47;
  }
  MemoryFree(v7);
  v3 = 0;
LABEL_11:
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
  v5 = &WARBIRD::g_FuncAddress;
  v52 = off_18077CBA0;
  v53 = &WARBIRD::g_FuncAddress;
  ProcAddress = 2LL;
  a3 = 128LL;
  do
  {
    v54 = *((_OWORD *)v52 + 1);
    *(_OWORD *)v53 = *(_OWORD *)v52;
    v55 = *((_OWORD *)v52 + 2);
    *((_OWORD *)v53 + 1) = v54;
    v56 = *((_OWORD *)v52 + 3);
    *((_OWORD *)v53 + 2) = v55;
    v57 = *((_OWORD *)v52 + 4);
    *((_OWORD *)v53 + 3) = v56;
    v58 = *((_OWORD *)v52 + 5);
    *((_OWORD *)v53 + 4) = v57;
    v59 = *((_OWORD *)v52 + 6);
    *((_OWORD *)v53 + 5) = v58;
    v60 = *((_OWORD *)v52 + 7);
    v52 += 16;
    *((_OWORD *)v53 + 6) = v59;
    v53 += 16;
    *((_OWORD *)v53 - 1) = v60;
    --ProcAddress;
  }
  while ( ProcAddress );
  v61 = *((_OWORD *)v52 + 1);
  *(_OWORD *)v53 = *(_OWORD *)v52;
  v62 = *((_OWORD *)v52 + 2);
  *((_OWORD *)v53 + 1) = v61;
  v63 = *((_OWORD *)v52 + 3);
  *((_OWORD *)v53 + 2) = v62;
  v64 = *((_OWORD *)v52 + 4);
  *((_OWORD *)v53 + 3) = v63;
  v65 = *((_OWORD *)v52 + 5);
  *((_OWORD *)v53 + 4) = v64;
  v66 = *((_OWORD *)v52 + 6);
  *((_OWORD *)v53 + 5) = v65;
  *((_OWORD *)v53 + 6) = v66;
LABEL_47:
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  String1 = 0LL;
  v78 = 0;
  v1762 = 0LL;
  LastError = 0;
  if ( !NtCurrentPeb()->SessionId )
  {
    goto LABEL_97;
  }
  v80 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))off_18093B980[0])(0LL, ProcAddress, a3);
  v81 = 0LL;
  if ( !v80 )
  {
LABEL_49:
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
    goto LABEL_98;
  }
  v1714 = 0;
  v83 = 0LL;
  v1763 = 0LL;
  for ( i = 0LL; ; i = v1714 )
  {
    v85 = v83;
    if ( !v81 )
    {
      v85 = 0LL;
    }
    if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_18093B9A0[0])(
           v80,
           2LL,
           v85,
           i,
           &v1714) )
    {
      String1 = v83;
      v1763 = 0LL;
      goto LABEL_68;
    }
    v86 = GetLastError();
    if ( v86 != 122 )
    {
      break;
    }
    if ( v83 )
    {
      goto LABEL_62;
    }
    v83 = (wchar_t *)MemoryAlloc(v1714);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1763);
    v1763 = v83;
    v81 = v83;
    if ( !v83 )
    {
      LastError = -2147024882;
      goto LABEL_68;
    }
  }
  if ( !v86 )
  {
LABEL_62:
    LastError = -2147467259;
    goto LABEL_68;
  }
  if ( v86 > 0 )
  {
    LastError = (unsigned __int16)v86 | 0x80070000;
  }
  else
  {
    LastError = v86;
  }
LABEL_68:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1763);
  if ( LastError >= 0 )
  {
    v87 = off_18093B998[0];
    CurrentThreadId = GetCurrentThreadId();
    v89 = ((__int64 (__fastcall *)(_QWORD))v87)(CurrentThreadId);
    v90 = 0LL;
    if ( !v89 )
    {
      goto LABEL_49;
    }
    v1715 = 0;
    v91 = 0LL;
    v1764[0] = 0LL;
    LastError = 0;
    for ( j = 0LL; ; j = v1715 )
    {
      v93 = v91;
      if ( !v90 )
      {
        v93 = 0LL;
      }
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_18093B9A0[0])(
             v89,
             2LL,
             v93,
             j,
             &v1715) )
      {
        v1762 = v91;
        v1764[0] = 0LL;
        goto LABEL_85;
      }
      v94 = GetLastError();
      if ( v94 != 122 )
      {
        break;
      }
      if ( v91 )
      {
        goto LABEL_79;
      }
      v91 = (wchar_t *)MemoryAlloc(v1715);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1764);
      v1764[0] = v91;
      v90 = v91;
      if ( !v91 )
      {
        LastError = -2147024882;
        goto LABEL_85;
      }
    }
    if ( !v94 )
    {
LABEL_79:
      LastError = -2147467259;
      goto LABEL_85;
    }
    LastError = v94 > 0 ? (unsigned __int16)v94 | 0x80070000 : v94;
LABEL_85:
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1764);
    if ( LastError >= 0 )
    {
      if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1762 && !wcscmp_0(v1762, L"Default") )
      {
        Buffer = 0;
        CurrentProcess = GetCurrentProcess();
        if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
        {
          LastError = GetLastError();
          v96 = LastError < 0;
          if ( LastError > 0 )
          {
            LastError = (unsigned __int16)LastError | 0x80070000;
            v96 = LastError < 0;
          }
          if ( !v96 )
          {
            LastError = -2147467259;
          }
          goto LABEL_98;
        }
        if ( (Buffer & 0xF) == 0 )
        {
          v78 = 1;
        }
      }
LABEL_97:
      v3 = v78;
    }
  }
LABEL_98:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1762);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&String1);
  v97 = 0;
  if ( LastError >= 0 )
  {
    v97 = v3;
  }
  v1547 = v97;
  v98 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((void **)&v1681, v98);
  v1666 = (void *)v1681;
  if ( !v1681 )
  {
    v99 = -2147024882;
    v100 = 0;
    goto LABEL_1593;
  }
  v101 = 0LL;
  *(_OWORD *)v1813 = 0LL;
  *(_OWORD *)v1814 = 0LL;
  v102 = GetProcessHeap();
  ullAddend = 3LL;
  v103 = (WCHAR *)HeapAlloc(v102, 8u, 0xA0uLL);
  lpModuleNamea = v103;
  v1684 = 56;
  if ( !v103 )
  {
    v99 = -1073741801;
    v1658 = -1073741801;
    v103 = 0LL;
    goto LABEL_106;
  }
  *(_OWORD *)v103 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  *((_OWORD *)v103 + 1) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  *((_OWORD *)v103 + 2) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  *((_OWORD *)v103 + 3) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  *((_OWORD *)v103 + 4) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  *((_OWORD *)v103 + 5) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  *((_OWORD *)v103 + 6) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  *((_OWORD *)v103 + 7) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  *((_OWORD *)v103 + 8) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  *((_OWORD *)v103 + 9) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v104 = GetProcessHeap();
  v101 = HeapAlloc(v104, 8u, 8uLL);
  v1582 = (SIZE_T)v101;
  if ( !v101 )
  {
    v99 = -1073741801;
    v1658 = -1073741801;
    v101 = 0LL;
    v105 = v97;
    goto LABEL_353;
  }
  *v101 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v1651 = __rdtsc();
  uAugend = 0;
  puResult = 0;
  v106 = RtlUIntAdd(4u, 4u, &puResult);
  v99 = v106;
  v1658 = v106;
  if ( v106 >= 0 )
  {
    v107 = RtlUIntAdd(0, puResult, &uAugend);
    v99 = v107 | 0x10000000;
    v105 = v97;
    v1658 = v107 | 0x10000000;
    if ( v107 < 0 )
    {
      goto LABEL_353;
    }
    v1742 = 0;
    v99 = RtlUIntAdd(v108, 0xA0u, &v1742);
    v1658 = v99;
    if ( v99 < 0 )
    {
      goto LABEL_353;
    }
    v109 = RtlUIntAdd(uAugend, v1742, &uAugend);
    v99 = v112 | v109;
    v1658 = v112 | v109;
    if ( (v112 | v109) < 0 )
    {
      goto LABEL_353;
    }
    v1743 = 0;
    v99 = RtlUIntAdd(v111, v110, &v1743);
    v1658 = v99;
    if ( v99 < 0 )
    {
      goto LABEL_353;
    }
    v113 = RtlUIntAdd(uAugend, v1743, &uAugend);
    v99 = v115 | v113;
    v1658 = v115 | v113;
    if ( (v115 | v113) < 0 )
    {
      goto LABEL_353;
    }
    v1744 = 0;
    v99 = RtlUIntAdd(v114, 8u, &v1744);
    v1658 = v99;
    if ( v99 < 0 )
    {
      goto LABEL_353;
    }
    v116 = RtlUIntAdd(uAugend, v1744, &uAugend);
    v99 = v118 | v116;
    v1658 = v118 | v116;
    if ( (v118 | v116) < 0 )
    {
      goto LABEL_353;
    }
    pcchLength[0] = 0LL;
    if ( StringCchLengthW(L"WindowsCopilot-Available", v117, pcchLength) < 0 )
    {
      v99 = -1073741762;
LABEL_352:
      v1658 = v99;
      goto LABEL_353;
    }
    ++pcchLength[0];
    v1745 = 0;
    v99 = RtlUIntAdd(4u, 2 * LODWORD(pcchLength[0]), &v1745);
    v1658 = v99;
    if ( v99 < 0 )
    {
      goto LABEL_353;
    }
    v119 = RtlUIntAdd(uAugend, v1745, &uAugend);
    v99 = v119 | 0x10000000;
    v1658 = v119 | 0x10000000;
    if ( v119 < 0 )
    {
      goto LABEL_353;
    }
    v1746 = 0;
    v99 = RtlUIntAdd(v120, v120, &v1746);
    v1658 = v99;
    if ( v99 < 0 )
    {
      goto LABEL_353;
    }
    v121 = RtlUIntAdd(uAugend, v1746, &uAugend);
    v99 = v123 | v121;
    v1658 = v123 | v121;
    if ( (v123 | v121) < 0 )
    {
      goto LABEL_353;
    }
    v1747 = 0;
    v99 = RtlUIntAdd(v122, v122, &v1747);
    v1658 = v99;
    if ( v99 < 0 )
    {
      goto LABEL_353;
    }
    v124 = RtlUIntAdd(uAugend, v1747, &uAugend);
    v99 = v125 | v124;
    v1658 = v125 | v124;
    if ( (v125 | v124) < 0 )
    {
      goto LABEL_353;
    }
    v1813[1] = uAugend;
    v126 = uAugend;
    v127 = GetProcessHeap();
    v128 = (UINT *)HeapAlloc(v127, 8u, v126);
    if ( !v128 )
    {
      v99 = -1073741801;
LABEL_127:
      v105 = v97;
      goto LABEL_352;
    }
    *(_QWORD *)&v1813[2] = v128;
    LODWORD(v1808[0]) = 0;
    v1813[0] = 0;
    v1807[1] = 0LL;
    v130 = v128;
    pcchLength[1] = (size_t)v128;
    v99 = RtlULongLongAdd((ULONGLONG)v128, 4uLL, v1808);
    v1658 = v99;
    if ( v99 < 0 )
    {
      v105 = v97;
      goto LABEL_353;
    }
    if ( (unsigned __int64)(v130 + 2) > *(_QWORD *)&v1813[2] + (unsigned __int64)v1813[1] )
    {
LABEL_130:
      v99 = -1073741789;
      goto LABEL_127;
    }
    v132 = (_DWORD *)v1808[0];
    *v130 = v131;
    *v132 = 0;
    v129 = ++v1813[0];
    LODWORD(v1817[0]) = 0;
    v1816 = 0LL;
    if ( *(_QWORD *)&v1813[2] )
    {
      v136 = *(UINT **)&v1813[2];
      v137 = 0;
      v1752 = *(_QWORD *)&v1813[2];
      while ( v137 < v129 )
      {
        v138 = *v136;
        v1749 = 0;
        v99 = RtlUIntAdd(4u, v138, &v1749);
        v1658 = v99;
        if ( v99 < 0 )
        {
          goto LABEL_106;
        }
        v99 = RtlULongLongAdd((ULONGLONG)v136, v1749, &v1752);
        v1658 = v99;
        if ( v99 < 0 )
        {
          goto LABEL_106;
        }
        v136 = (UINT *)v1752;
        v137 = v139 + 1;
      }
      v99 = RtlULongLongAdd((ULONGLONG)v136, 4uLL, (ULONGLONG *)v1817);
      v1658 = v99;
      if ( v99 >= 0 )
      {
        if ( (unsigned __int64)v136 + v140 + 4 > *(_QWORD *)&v1813[2] + (unsigned __int64)v1813[1] )
        {
          goto LABEL_130;
        }
        *v136 = v140;
        memcpy_0(v1817[0], v103, v140);
        v134 = 4;
        v135 = v1813[0];
LABEL_136:
        v1813[0] = ++v135;
        goto LABEL_146;
      }
    }
    else
    {
      v1748 = 0;
      v99 = RtlUIntAdd(v131, 0xA0u, &v1748);
      v1658 = v99;
      if ( v99 < 0 )
      {
        goto LABEL_106;
      }
      v133 = RtlUIntAdd(v1813[1], v1748, &v1813[1]);
      v135 = v1813[0];
      v99 = v133;
      v1658 = v133;
      if ( v133 >= 0 )
      {
        goto LABEL_136;
      }
    }
    v105 = v97;
    if ( v99 < 0 )
    {
      goto LABEL_353;
    }
LABEL_146:
    LODWORD(v1818[0]) = 0;
    v1817[1] = 0LL;
    if ( *(_QWORD *)&v1813[2] )
    {
      v144 = *(UINT **)&v1813[2];
      v145 = 0;
      v1753 = *(_QWORD *)&v1813[2];
      while ( v145 < v135 )
      {
        v146 = *v144;
        v1686 = 0;
        v99 = RtlUIntAdd(4u, v146, &v1686);
        v1658 = v99;
        if ( v99 < 0 )
        {
          goto LABEL_106;
        }
        v99 = RtlULongLongAdd((ULONGLONG)v144, v1686, &v1753);
        v1658 = v99;
        if ( v99 < 0 )
        {
          goto LABEL_106;
        }
        v144 = (UINT *)v1753;
        v145 = v147 + 1;
      }
      v99 = RtlULongLongAdd((ULONGLONG)v144, 4uLL, (ULONGLONG *)v1818);
      v1658 = v99;
      if ( v99 >= 0 )
      {
        if ( (unsigned __int64)v144 + v148 + 4 > *(_QWORD *)&v1813[2] + (unsigned __int64)v1813[1] )
        {
          goto LABEL_130;
        }
        *v144 = v148;
        memcpy_0(v1818[0], v101, v148);
        v142 = 4LL;
        v143 = v1813[0];
LABEL_149:
        v1813[0] = ++v143;
        goto LABEL_159;
      }
    }
    else
    {
      v1685 = 0;
      v99 = RtlUIntAdd(v134, 8u, &v1685);
      v1658 = v99;
      if ( v99 < 0 )
      {
        goto LABEL_106;
      }
      v141 = RtlUIntAdd(v1813[1], v1685, &v1813[1]);
      v143 = v1813[0];
      v99 = v141;
      v1658 = v141;
      if ( v141 >= 0 )
      {
        goto LABEL_149;
      }
    }
    v105 = v97;
    if ( v99 < 0 )
    {
      goto LABEL_353;
    }
LABEL_159:
    LODWORD(v1819[0]) = 0;
    v1818[1] = 0LL;
    if ( *(_QWORD *)&v1813[2] )
    {
      v150 = *(UINT **)&v1813[2];
      v151 = 0;
      v1754 = *(_QWORD *)&v1813[2];
      while ( v151 < v143 )
      {
        v152 = *v150;
        v1688 = 0;
        v99 = RtlUIntAdd(v142, v152, &v1688);
        v1658 = v99;
        if ( v99 < 0 )
        {
          goto LABEL_106;
        }
        v99 = RtlULongLongAdd((ULONGLONG)v150, v1688, &v1754);
        v1658 = v99;
        if ( v99 < 0 )
        {
          goto LABEL_106;
        }
        v150 = (UINT *)v1754;
        v151 = v153 + 1;
      }
      v99 = RtlULongLongAdd((ULONGLONG)v150, v142, v1819);
      v1658 = v99;
      if ( v99 >= 0 )
      {
        if ( (unsigned __int64)(v150 + 3) > *(_QWORD *)&v1813[2] + (unsigned __int64)v1813[1] )
        {
          goto LABEL_130;
        }
        v154 = (SIZE_T *)v1819[0];
        *v150 = 8;
        *v154 = v1651;
        ++v1813[0];
LABEL_172:
        ullAugend = 0LL;
        if ( StringCchLengthW(L"WindowsCopilot-Available", v149, &ullAugend) < 0 )
        {
          v99 = -1073741762;
          goto LABEL_127;
        }
        v1658 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
        v99 = v1658;
        if ( v1658 >= 0 )
        {
          LODWORD(v1820[0]) = 0;
          v1819[1] = 0LL;
          if ( !(2 * (_DWORD)ullAugend) )
          {
            v99 = -1073741811;
LABEL_190:
            v1658 = v99;
            goto LABEL_191;
          }
          if ( !*(_QWORD *)&v1813[2] )
          {
            v1689 = 0;
            v1658 = RtlUIntAdd(4u, 2 * ullAugend, &v1689);
            v99 = v1658;
            if ( v1658 >= 0 )
            {
              v156 = RtlUIntAdd(v1813[1], v1689, &v1813[1]);
              v155 = v1813[0];
              v99 = v156;
              v1658 = v156;
              if ( v156 >= 0 )
              {
                v155 = v1813[0] + 1;
                v1658 = 0;
                ++v1813[0];
                v99 = 0;
              }
            }
            goto LABEL_191;
          }
          v157 = *(UINT **)&v1813[2];
          v158 = 0;
          v1756 = *(_QWORD *)&v1813[2];
          while ( v158 < v155 )
          {
            v159 = *v157;
            v1690 = 0;
            v1658 = RtlUIntAdd(4u, v159, &v1690);
            v99 = v1658;
            if ( v1658 < 0 )
            {
              goto LABEL_191;
            }
            v99 = RtlULongLongAdd((ULONGLONG)v157, v1690, &v1756);
            v1658 = v99;
            if ( v99 < 0 )
            {
              goto LABEL_191;
            }
            v157 = (UINT *)v1756;
            v158 = v160 + 1;
          }
          v1658 = RtlULongLongAdd((ULONGLONG)v157, 4uLL, v1820);
          v99 = v1658;
          if ( v1658 >= 0 )
          {
            if ( (unsigned __int64)v157 + v161 + 4 <= *(_QWORD *)&v1813[2] + (unsigned __int64)v1813[1] )
            {
              v162 = (void *)v1820[0];
              *v157 = v161;
              memcpy_0(v162, L"WindowsCopilot-Available", (unsigned int)v161);
              v155 = ++v1813[0];
              goto LABEL_191;
            }
            v99 = -1073741789;
            goto LABEL_190;
          }
        }
LABEL_191:
        v105 = v97;
        if ( v99 < 0 )
        {
          goto LABEL_353;
        }
        LODWORD(v1821[0]) = 0;
        v1820[1] = 0LL;
        v163 = 4LL;
        if ( *(_QWORD *)&v1813[2] )
        {
          v167 = *(UINT **)&v1813[2];
          v168 = 0;
          v1757 = *(_QWORD *)&v1813[2];
          while ( v168 < v155 )
          {
            v169 = *v167;
            v1692 = 0;
            v99 = RtlUIntAdd(v163, v169, &v1692);
            v1658 = v99;
            if ( v99 < 0 )
            {
              goto LABEL_106;
            }
            v99 = RtlULongLongAdd((ULONGLONG)v167, v1692, &v1757);
            v1658 = v99;
            if ( v99 < 0 )
            {
              goto LABEL_106;
            }
            v167 = (UINT *)v1757;
            v168 = v170 + 1;
          }
          v99 = RtlULongLongAdd((ULONGLONG)v167, v163, v1821);
          v1658 = v99;
          if ( v99 >= 0 )
          {
            if ( (unsigned __int64)(v167 + 2) > *(_QWORD *)&v1813[2] + (unsigned __int64)v1813[1] )
            {
              goto LABEL_130;
            }
            v171 = (int *)v1821[0];
            *v167 = v165;
            *v171 = v97;
            v166 = v1813[0];
LABEL_195:
            v1813[0] = ++v166;
            goto LABEL_205;
          }
        }
        else
        {
          v1691 = 0;
          v99 = RtlUIntAdd(4u, 4u, &v1691);
          v1658 = v99;
          if ( v99 < 0 )
          {
            goto LABEL_353;
          }
          v164 = RtlUIntAdd(v1813[1], v1691, &v1813[1]);
          v166 = v1813[0];
          v99 = v164;
          v1658 = v164;
          if ( v164 >= 0 )
          {
            goto LABEL_195;
          }
        }
        v105 = v97;
        if ( v99 < 0 )
        {
          goto LABEL_353;
        }
LABEL_205:
        LODWORD(v1822) = 0;
        v1821[1] = 0LL;
        if ( *(_QWORD *)&v1813[2] )
        {
          v174 = *(UINT **)&v1813[2];
          v175 = 0;
          v1758 = *(_QWORD *)&v1813[2];
          while ( v175 < v166 )
          {
            v176 = *v174;
            v1694 = 0;
            v99 = RtlUIntAdd(v165, v176, &v1694);
            v1658 = v99;
            if ( v99 < 0 )
            {
              goto LABEL_106;
            }
            v99 = RtlULongLongAdd((ULONGLONG)v174, v1694, &v1758);
            v1658 = v99;
            if ( v99 < 0 )
            {
              goto LABEL_106;
            }
            v174 = (UINT *)v1758;
            v175 = v177 + 1;
          }
          v99 = RtlULongLongAdd((ULONGLONG)v174, v165, (ULONGLONG *)&v1822);
          v1658 = v99;
          if ( v99 >= 0 )
          {
            if ( (unsigned __int64)(v174 + 2) > *(_QWORD *)&v1813[2] + (unsigned __int64)v1813[1] )
            {
              goto LABEL_130;
            }
            v178 = v1822;
            *v174 = v173;
            *v178 = v173;
            ++v1813[0];
            goto LABEL_218;
          }
        }
        else
        {
          v1693 = 0;
          v99 = RtlUIntAdd(v165, v165, &v1693);
          v1658 = v99;
          if ( v99 < 0 )
          {
            goto LABEL_106;
          }
          v99 = RtlUIntAdd(v1813[1], v1693, &v1813[1]);
          v1658 = v99;
          if ( v99 >= 0 )
          {
            v1813[0] += v172;
LABEL_218:
            v1695 = 0;
            v99 = RtlUIntAdd(v173, v173, &v1695);
            v1658 = v99;
            if ( v99 < 0 )
            {
              goto LABEL_106;
            }
            v180 = v1695;
            v1696 = v1695;
            v1704 = 0;
            v99 = RtlUIntAdd(v179, 8u, &v1704);
            v1658 = v99;
            if ( v99 < 0 )
            {
              goto LABEL_106;
            }
            v99 = RtlUIntAdd(v180, v1704, &v1696);
            v1658 = v99;
            if ( v99 < 0 )
            {
              goto LABEL_230;
            }
            v1697 = 0;
            v99 = RtlUIntAdd(v181, v181, &v1697);
            v1658 = v99;
            if ( v99 >= 0 )
            {
              v99 = RtlUIntAdd(v1696, v1697, &v1696);
              v1658 = v99;
              if ( v99 < 0 )
              {
                goto LABEL_230;
              }
              v1698 = 0;
              v99 = RtlUIntAdd(v182, v182, &v1698);
              v1658 = v99;
              if ( v99 >= 0 )
              {
                v99 = RtlUIntAdd(v1696, v1698, &v1696);
                v1658 = v99;
                if ( v99 < 0 )
                {
                  goto LABEL_230;
                }
                v1699 = 0;
                v99 = RtlUIntAdd(v183, v183, &v1699);
                v1658 = v99;
                if ( v99 >= 0 )
                {
                  v99 = RtlUIntAdd(v1696, v1699, &v1696);
                  v1658 = v99;
                  if ( v99 < 0 )
                  {
                    goto LABEL_230;
                  }
                  v1700 = 0;
                  v99 = RtlUIntAdd(v184, v184, &v1700);
                  v1658 = v99;
                  if ( v99 >= 0 )
                  {
                    v99 = RtlUIntAdd(v1696, v1700, &v1696);
                    v1658 = v99;
                    if ( v99 >= 0 )
                    {
                      v1502 = v1696;
                      v1660 = 0LL;
                      v1447 = 0;
                      v1673 = 0LL;
                      v1596 = 0LL;
                      uAddend = 0;
                      v1605 = 0LL;
                      v1635 = 0LL;
                      v1518 = 0LL;
                      *(_QWORD *)v1534 = __rdtsc();
                      v1701 = 8;
                      v186 = RtlUIntAdd(8u, v1813[1], &v1701);
                      if ( v186 < 0 )
                      {
                        v191 = 0LL;
LABEL_243:
                        v99 = v186 | 0x10000000;
                        v1658 = v99;
                        if ( v99 < 0 )
                        {
LABEL_324:
                          v276 = 0LL;
                          goto LABEL_325;
                        }
                        if ( !v1660 )
                        {
                          v99 = -805306355;
                          goto LABEL_127;
                        }
                        v197 = v185;
                        lpMem = (char *)v185;
                        if ( !v185
                          || (dwBytes = v185 + 8, v198 = (char *)MemoryAlloc(v185 + 8LL), Src = v198, v199 = 0, !v198) )
                        {
                          v191 = v1660;
                          v99 = -805306367;
                          v1658 = -805306367;
LABEL_326:
                          v295 = GetProcessHeap();
                          HeapFree(v295, 0, v191);
                          v276 = 0LL;
LABEL_327:
                          if ( v1673 )
                          {
                            v1409 = (void *)*((_QWORD *)v1673 + 1);
                            if ( v1409 )
                            {
                              v296 = GetProcessHeap();
                              HeapFree(v296, 0, v1409);
                              *((_QWORD *)v1673 + 1) = 0LL;
                            }
                            v1410 = (void *)*((_QWORD *)v1673 + 3);
                            if ( v1410 )
                            {
                              v297 = GetProcessHeap();
                              HeapFree(v297, 0, v1410);
                              *((_QWORD *)v1673 + 3) = 0LL;
                            }
                            v1411 = (void *)*((_QWORD *)v1673 + 5);
                            if ( v1411 )
                            {
                              v298 = GetProcessHeap();
                              HeapFree(v298, 0, v1411);
                              *((_QWORD *)v1673 + 5) = 0LL;
                            }
                            v299 = GetProcessHeap();
                            HeapFree(v299, 0, v1673);
                            v276 = 0LL;
                          }
                          if ( v1596 )
                          {
                            v300 = GetProcessHeap();
                            HeapFree(v300, 0, v1596);
                            v276 = 0LL;
                          }
                          if ( v1605 )
                          {
                            v301 = GetProcessHeap();
                            HeapFree(v301, 0, v1605);
                            v276 = 0LL;
                          }
                          if ( v1635 )
                          {
                            v1412 = (void *)*((_QWORD *)v1635 + 1);
                            if ( v1412 )
                            {
                              v302 = GetProcessHeap();
                              HeapFree(v302, 0, v1412);
                              *((_QWORD *)v1635 + 1) = 0LL;
                            }
                            v1413 = (void *)*((_QWORD *)v1635 + 3);
                            if ( v1413 )
                            {
                              v303 = GetProcessHeap();
                              HeapFree(v303, 0, v1413);
                              *((_QWORD *)v1635 + 3) = 0LL;
                            }
                            v1414 = (void *)*((_QWORD *)v1635 + 5);
                            if ( v1414 )
                            {
                              v304 = GetProcessHeap();
                              HeapFree(v304, 0, v1414);
                              *((_QWORD *)v1635 + 5) = 0LL;
                            }
                            v305 = GetProcessHeap();
                            HeapFree(v305, 0, v1635);
                            v276 = 0LL;
                          }
                          if ( v1518 )
                          {
                            v306 = GetProcessHeap();
                            HeapFree(v306, 0, v1518);
                            v276 = 0LL;
                          }
                          v105 = v97;
                          if ( v99 < 0 )
                          {
                            goto LABEL_353;
                          }
                          if ( !LODWORD(v1814[0]) )
                          {
                            v99 = -1073425151;
                            goto LABEL_352;
                          }
                          if ( v1814[1] == v276 || LODWORD(v1814[0]) <= (unsigned int)v276 )
                          {
                            v99 = -1073741811;
                            goto LABEL_352;
                          }
                          v1774 = v1814[1];
                          v447 = *(_DWORD *)v1814[1];
                          v1658 = RtlULongLongAdd(v1814[1], 4uLL, &v1774);
                          v99 = v1658;
                          if ( v1658 < 0 )
                          {
LABEL_559:
                            v105 = v97;
                            goto LABEL_353;
                          }
                          v450 = (int *)v1774;
                          if ( !v447 )
                          {
                            v450 = v449;
                          }
                          v1774 = (ULONGLONG)v450;
                          if ( v447 != 4 )
                          {
                            goto LABEL_610;
                          }
                          v99 = *v450;
                          v1658 = v99;
                          if ( v99 == -805306333 )
                          {
                            v1542 = -2147024774;
                          }
                          else
                          {
                            v1542 = v99;
                            if ( v99 != -2147024774 )
                            {
                              v1542 = v99;
                              v105 = v97;
                              if ( v99 < 0 )
                              {
                                goto LABEL_353;
                              }
                            }
                          }
                          if ( LODWORD(v1814[0]) != 6 )
                          {
LABEL_557:
                            v99 = -1073425151;
LABEL_558:
                            v1658 = v99;
                            goto LABEL_559;
                          }
                          if ( (int *)v1814[1] != v449 )
                          {
                            v451 = (int *)v1814[1];
                            v452 = (unsigned int)v449;
                            v1775 = v1814[1];
                            while ( v452 < v448 )
                            {
                              v1658 = RtlULongLongAdd((ULONGLONG)v451, 4uLL, &v1775);
                              v99 = v1658;
                              if ( v1658 < 0 )
                              {
                                goto LABEL_559;
                              }
                              v1658 = RtlULongLongAdd(v1775, v453, &v1775);
                              v99 = v1658;
                              if ( v1658 < 0 )
                              {
                                goto LABEL_559;
                              }
                              v451 = (int *)v1775;
                              v448 = 1;
                              ++v452;
                            }
                            v454 = *v451;
                            v1658 = RtlULongLongAdd((ULONGLONG)v451, 4uLL, &v1775);
                            v99 = v1658;
                            if ( v1658 < 0 )
                            {
                              goto LABEL_559;
                            }
                            v456 = (LPVOID *)v1775;
                            if ( !v454 )
                            {
                              v456 = v455;
                            }
                            v1775 = (ULONGLONG)v456;
                            if ( v454 != 8 )
                            {
                              goto LABEL_610;
                            }
                            v1419 = *v456;
                            if ( (LPVOID *)v1814[1] != v455 )
                            {
                              v457 = (int *)v1814[1];
                              v458 = (unsigned int)v455;
                              v1776 = v1814[1];
                              v459 = 4LL;
                              while ( v458 < 2 )
                              {
                                v1658 = RtlULongLongAdd((ULONGLONG)v457, v459, &v1776);
                                v99 = v1658;
                                if ( v1658 < 0 )
                                {
                                  goto LABEL_559;
                                }
                                v1658 = RtlULongLongAdd(v1776, v460, &v1776);
                                v99 = v1658;
                                if ( v1658 < 0 )
                                {
                                  goto LABEL_559;
                                }
                                v457 = (int *)v1776;
                                ++v458;
                              }
                              v461 = *v457;
                              v1658 = RtlULongLongAdd((ULONGLONG)v457, v459, &v1776);
                              v99 = v1658;
                              if ( v1658 < 0 )
                              {
                                goto LABEL_559;
                              }
                              v464 = (int *)v1776;
                              v465 = v463;
                              if ( !v461 )
                              {
                                v464 = v462;
                              }
                              v1776 = (ULONGLONG)v464;
                              if ( v461 != (_DWORD)v463 )
                              {
                                goto LABEL_610;
                              }
                              v1622 = *v464;
                              if ( (int *)v1814[1] != v462 )
                              {
                                v466 = (unsigned int *)v1814[1];
                                v467 = (unsigned int)v462;
                                v1777 = v1814[1];
                                while ( v467 < 3 )
                                {
                                  v1658 = RtlULongLongAdd((ULONGLONG)v466, v465, &v1777);
                                  v99 = v1658;
                                  if ( v1658 < 0 )
                                  {
                                    goto LABEL_559;
                                  }
                                  v1658 = RtlULongLongAdd(v1777, v468, &v1777);
                                  v99 = v1658;
                                  if ( v1658 < 0 )
                                  {
                                    goto LABEL_559;
                                  }
                                  v466 = (unsigned int *)v1777;
                                  ++v467;
                                  v465 = v469;
                                }
                                v470 = *v466;
                                v1514 = *v466;
                                v1658 = RtlULongLongAdd((ULONGLONG)v466, v465, &v1777);
                                v99 = v1658;
                                if ( v1658 < 0 )
                                {
                                  goto LABEL_559;
                                }
                                v472 = v1777;
                                if ( !v470 )
                                {
                                  v472 = v471;
                                }
                                v1777 = v472;
                                if ( v1814[1] != v471 )
                                {
                                  v473 = (int *)v1814[1];
                                  v474 = v471;
                                  v1778 = v1814[1];
                                  while ( v474 < 4 )
                                  {
                                    v1658 = RtlULongLongAdd((ULONGLONG)v473, 4uLL, &v1778);
                                    v99 = v1658;
                                    if ( v1658 < 0 )
                                    {
                                      goto LABEL_559;
                                    }
                                    v1658 = RtlULongLongAdd(v1778, v475, &v1778);
                                    v99 = v1658;
                                    if ( v1658 < 0 )
                                    {
                                      goto LABEL_559;
                                    }
                                    v473 = (int *)v1778;
                                    ++v474;
                                  }
                                  v476 = *v473;
                                  v1658 = RtlULongLongAdd((ULONGLONG)v473, 4uLL, &v1778);
                                  v99 = v1658;
                                  if ( v1658 < 0 )
                                  {
                                    goto LABEL_559;
                                  }
                                  v478 = (unsigned int *)v1778;
                                  if ( !v476 )
                                  {
                                    v478 = v477;
                                  }
                                  v1778 = (ULONGLONG)v478;
                                  if ( v476 != 4 )
                                  {
                                    goto LABEL_610;
                                  }
                                  v1477 = *v478;
                                  if ( (unsigned int *)v1814[1] != v477 )
                                  {
                                    v479 = (UINT *)v1814[1];
                                    v480 = (unsigned int)v477;
                                    v1779 = v1814[1];
                                    while ( v480 < 5 )
                                    {
                                      v1658 = RtlULongLongAdd((ULONGLONG)v479, 4uLL, &v1779);
                                      v99 = v1658;
                                      if ( v1658 < 0 )
                                      {
                                        goto LABEL_559;
                                      }
                                      v1658 = RtlULongLongAdd(v1779, v481, &v1779);
                                      v99 = v1658;
                                      if ( v1658 < 0 )
                                      {
                                        goto LABEL_559;
                                      }
                                      v479 = (UINT *)v1779;
                                      ++v480;
                                    }
                                    v1449 = *v479;
                                    v482 = RtlULongLongAdd((ULONGLONG)v479, 4uLL, &v1779);
                                    v1658 = v482;
                                    v99 = v482;
                                    if ( v482 < 0 )
                                    {
                                      v1658 = v482;
                                      goto LABEL_559;
                                    }
                                    v484 = (int *)v1779;
                                    if ( !v1449 )
                                    {
                                      v484 = 0LL;
                                    }
                                    v1779 = (ULONGLONG)v484;
                                    if ( v1449 == 4 )
                                    {
                                      v105 = *v484;
                                      if ( (LPVOID)v1651 == v1419 )
                                      {
                                        v1713 = v1622;
                                        if ( v1477 <= 4 && v1514 <= 4 )
                                        {
                                          memcpy_0(v1666, v483, v1514);
                                          if ( v1542 )
                                          {
                                            v99 = v1542;
                                            v1658 = v1542;
                                          }
                                          goto LABEL_353;
                                        }
                                        v99 = -2147024774;
                                        goto LABEL_352;
                                      }
                                      goto LABEL_557;
                                    }
LABEL_610:
                                    v99 = -1073741789;
                                    goto LABEL_558;
                                  }
                                }
                              }
                            }
                          }
                          v99 = -1073741811;
                          goto LABEL_558;
                        }
                        v1403 = 0;
                        v200 = 0LL;
                        if ( v197 )
                        {
                          do
                          {
                            v199 ^= v1660[v200++];
                          }
                          while ( v200 < v197 );
                          v1403 = v199;
                        }
                        v201 = -1;
                        v1875 = 0xC81ECB17B1B54A58uLL;
                        v202 = v1660;
                        v1535 = v198;
                        v203 = v198;
                        v1659 = 0;
                        v204 = 0;
                        v1508 = 0;
                        v205 = v1447 & 7;
                        if ( (v1447 & 7) != 0 )
                        {
                          v1509 = 0;
                          v206 = 0;
                          v207 = 56;
                          v208 = 0;
                          do
                          {
                            v209 = (unsigned __int8)*v202++;
                            if ( v208 >= 4 )
                            {
                              v210 = v1509;
                              v206 |= v209 << v207;
                            }
                            else
                            {
                              v210 = (v209 << (v207 - 32)) | v1509;
                              v1509 = v210;
                            }
                            ++v208;
                            v207 -= 8;
                          }
                          while ( (int)v208 < v205 );
                          v211 = v206;
                          v204 = v210 ^ 0xB17A307A;
                          v212 = v206 ^ 0x42F6B18D;
                          v213 = 0;
                          v1616 = 0;
                          v199 = v1403;
                          v214 = v210 ^ 0xB17A307A;
                          v215 = v212;
                          do
                          {
                            v1508 = v210;
                            Size = (size_t)(v1535 + 1);
                            if ( v213 >= 4 )
                            {
                              v215 = (v215 << 8) | HIBYTE(v215);
                              v216 = v215;
                            }
                            else
                            {
                              v214 = (v214 << 8) | HIBYTE(v214);
                              v216 = v214;
                            }
                            *v1535 = v216;
                            v213 = v1616 + 1;
                            ++v1535;
                            v1616 = v213;
                          }
                          while ( v213 < v205 );
                          v203 = (char *)Size;
                          v1659 = v211;
                          lpModuleNamea = v103;
                          v1582 = (SIZE_T)v101;
                          if ( (unsigned int)v205 <= 4 )
                          {
                            v201 = 0;
                            if ( (unsigned int)v205 >= 4 )
                            {
                              goto LABEL_267;
                            }
                            v204 = v204 >> (8 * (4 - v205)) << (8 * (4 - v205));
                          }
                          else
                          {
                            v201 = v212 >> (8 * (8 - v205)) << (8 * (8 - v205));
                          }
                          v203 = (char *)Size;
                        }
LABEL_267:
                        v217 = (char *)v1447;
                        Sizea = (unsigned __int64)v1447 >> 3;
                        if ( Sizea )
                        {
                          v218 = (unsigned __int8 *)(v202 + 2);
                          v219 = v1508;
                          v220 = v1659;
                          v221 = WORD2(v1875);
                          v1617 = WORD1(v1875);
                          v1448 = HIWORD(v1875);
                          v222 = HIDWORD(v1875) ^ 0xB1B54A58;
                          v223 = Sizea;
                          v1405 = v203 + 7;
                          do
                          {
                            v224 = v218[5] | ((v218[4] | ((v218[3] | (v218[2] << 8)) << 8)) << 8);
                            v225 = v224 ^ v201;
                            v226 = (v218[1] | ((*v218 | ((*(v218 - 1) | (*(v218 - 2) << 8)) << 8)) << 8)) ^ HIDWORD(v1875) ^ (v225 - 19032) ^ v204;
                            v227 = (__ROR4__(v226, 7) + WORD1(v1875) * __ROR4__(HIDWORD(v1875) ^ v226, 15)) ^ v225;
                            v228 = (v221 * __ROR4__(v227 - 1313519016, 9) - __ROR4__(v227, 10)) ^ v226;
                            v229 = (__ROR4__(v228, 27) + HIWORD(v1875) * __ROR4__(v221 ^ v228, 28)) ^ v227;
                            v230 = (HIDWORD(v1875) - (v229 ^ 0xB1B54A58)) ^ v228;
                            v231 = (WORD1(v1875) * (v230 - 19032) - (v230 >> 6)) ^ v229;
                            v232 = (19032 * (v221 ^ __ROR4__(v231, 15))) ^ v230;
                            v233 = (v221 * (HIWORD(v1875) + __ROR4__(~v232, 3))) ^ v231;
                            v234 = (v233 - 19032 - HIDWORD(v1875)) ^ v232;
                            v235 = (v1617 * (v1448 ^ v234)) ^ __ROR4__(v234, 10) ^ v233;
                            v236 = __ROR4__(v235, 3) ^ (v221 * __ROR4__(v235 ^ 0x4A58, 26)) ^ v234;
                            v237 = (19032 * (__ROR4__(v236, 15) - HIWORD(v1875))) ^ v235;
                            v238 = (v237 >> 15) ^ (19032 * ((8 * (v237 - v221)) | ((v237 - v221) >> 29))) ^ (v237 >> 1) ^ (19032 * (HIWORD(v1875) ^ v237)) ^ v236;
                            v239 = (WORD1(v1875) * (v238 - v221) - (v238 >> 13)) ^ v237;
                            v240 = __ROR4__(v239, 11) ^ (v221 * __ROR4__(-1313519016 - v239, 9)) ^ v238;
                            v241 = (v240 + 1313519016 - HIWORD(v1875)) ^ v239;
                            v242 = (19032 * (v1617 ^ v241) - __ROR4__(v241, 7)) ^ v240;
                            v243 = (WORD1(v1875) * __ROR4__(HIWORD(v1875) ^ v242, 28) - __ROR4__(v242, 16)) ^ v241;
                            v244 = (__ROR4__(v243, 4) + v221 * __ROR4__(-1313519016 - v243, 10)) ^ v242;
                            v245 = __ROR4__(v244, 9) ^ (HIWORD(v1875) * __ROR4__(v244 + 1313519016, 4)) ^ v243;
                            v246 = (19032 * __ROR4__(v245 ^ HIDWORD(v1875), 24) - __ROR4__(v245, 30)) ^ v244;
                            v247 = (WORD1(v1875) * __ROR4__(HIDWORD(v1875) - v246, 11) - __ROR4__(v246, 12)) ^ v245;
                            v248 = (v247 >> 8) ^ (v221 * (WORD1(v1875) ^ v247)) ^ v246;
                            v249 = v248 ^ v222;
                            v204 = v219 ^ v248;
                            v201 = v220 ^ v249 ^ v247;
                            v250 = v1405;
                            v1405 += 8;
                            v219 = v218[1] | ((*v218 | ((*(v218 - 1) | (*(v218 - 2) << 8)) << 8)) << 8);
                            *(v250 - 4) = v204;
                            *v250 = v201;
                            *(v250 - 5) = BYTE1(v204);
                            *(v250 - 1) = BYTE1(v201);
                            v218 += 8;
                            *(v250 - 6) = (unsigned __int16)(v204 >> 8) >> 8;
                            *(v250 - 2) = (unsigned __int16)(v201 >> 8) >> 8;
                            *(v250 - 7) = __ROR4__(
                                            (((v204 >> 8) | (v204 << 24)) >> 8) | (((v204 >> 8) | (v204 << 24)) << 24),
                                            8);
                            *(v250 - 3) = __ROR4__(
                                            (((v201 >> 8) | (v201 << 24)) >> 8) | (((v201 >> 8) | (v201 << 24)) << 24),
                                            8);
                            --v223;
                            v220 = v224;
                          }
                          while ( v223 );
                          v199 = v1403;
                          v97 = v1547;
                          v101 = (_QWORD *)v1582;
                          v103 = (WCHAR *)lpModuleNamea;
                          v217 = lpMem;
                        }
                        *(_QWORD *)&v217[(_QWORD)Src] = v199;
                        v251 = GetProcessHeap();
                        v252 = HeapAlloc(v251, 8u, 0x30uLL);
                        v253 = 0LL;
                        if ( v252 )
                        {
                          v253 = v252;
                        }
                        v254 = v252 == 0LL ? 0xC0000017 : 0;
                        if ( v252 )
                        {
                          *(_DWORD *)v253 = dwBytes;
                          v255 = GetProcessHeap();
                          v256 = HeapAlloc(v255, 8u, dwBytes);
                          if ( v256
                            && (v253[1] = v256,
                                memcpy_0(v256, Src, dwBytes),
                                *((_DWORD *)v253 + 4) = 160,
                                v257 = GetProcessHeap(),
                                (v258 = HeapAlloc(v257, 8u, 0xA0uLL)) != 0LL) )
                          {
                            v253[3] = v258;
                            v265 = (_OWORD *)v253[3];
                            *v265 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                            v265[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                            v265[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                            v265[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                            v265[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                            v265[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                            v265[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                            v265[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                            v265[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                            v265[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                            *((_DWORD *)v253 + 8) = 8;
                            v266 = GetProcessHeap();
                            v267 = HeapAlloc(v266, 8u, 8uLL);
                            if ( v267 )
                            {
                              v253[5] = v267;
                              v254 = 0;
                              *(_QWORD *)v253[5] = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                              v263 = (UINT *)v253;
                              goto LABEL_287;
                            }
                            v254 = -1073741801;
                          }
                          else
                          {
                            v254 = -1073741801;
                          }
                        }
                        if ( v253 )
                        {
                          v1406 = (void *)v253[1];
                          if ( v1406 )
                          {
                            v259 = GetProcessHeap();
                            HeapFree(v259, 0, v1406);
                            v253[1] = 0LL;
                          }
                          v1407 = (void *)v253[3];
                          if ( v1407 )
                          {
                            v260 = GetProcessHeap();
                            HeapFree(v260, 0, v1407);
                            v253[3] = 0LL;
                          }
                          v1408 = (void *)v253[5];
                          if ( v1408 )
                          {
                            v261 = GetProcessHeap();
                            HeapFree(v261, 0, v1408);
                            v253[5] = 0LL;
                          }
                          v262 = GetProcessHeap();
                          HeapFree(v262, 0, v253);
                        }
                        if ( v254 < 0 )
                        {
                          v264 = 0LL;
                          goto LABEL_292;
                        }
                        v263 = 0LL;
LABEL_287:
                        v264 = v263;
LABEL_292:
                        v1673 = v264;
                        v268 = GetProcessHeap();
                        HeapFree(v268, 0, Src);
                        v99 = v254 | 0x10000000;
                        v1658 = v99;
                        dwBytesa = (SIZE_T)v264;
                        if ( v99 < 0 )
                        {
                          goto LABEL_323;
                        }
                        v269 = *v264;
                        v1702 = 0;
                        v1703 = 4;
                        v271 = RtlUIntAdd(4u, v269, &v1703);
                        if ( v271 >= 0 )
                        {
                          v271 = RtlUIntAdd(v1703, v270, &v1703);
                          if ( v271 >= 0 )
                          {
                            v271 = RtlUIntAdd(v1703, v264[4], &v1703);
                            if ( v271 >= 0 )
                            {
                              v271 = RtlUIntAdd(v1703, v272, &v1703);
                              if ( v271 >= 0 )
                              {
                                v271 = RtlUIntAdd(v1703, v264[8], &v1703);
                                if ( v271 >= 0 )
                                {
                                  v1702 = v1703;
                                  v273 = v1703;
                                  v274 = GetProcessHeap();
                                  v275 = HeapAlloc(v274, 8u, v273);
                                  v276 = 0LL;
                                  lpMema = v275;
                                  if ( !v275 )
                                  {
                                    v99 = -805306345;
                                    goto LABEL_406;
                                  }
                                  v1765 = (ULONGLONG)v275;
                                  *v275 = *v1673;
                                  v277 = RtlULongLongAdd((ULONGLONG)v275, 4uLL, &v1765);
                                  v1565 = v278;
                                  v271 = v277;
                                  if ( v277 < 0 )
                                  {
                                    goto LABEL_306;
                                  }
                                  memcpy_0((void *)v1765, *((const void **)v1673 + 1), (unsigned int)*v1673);
                                  v271 = RtlULongLongAdd(v1765, (unsigned int)*v1673, &v1765);
                                  v278 = lpMema;
                                  v1565 = lpMema;
                                  if ( v271 < 0 )
                                  {
                                    goto LABEL_306;
                                  }
                                  v279 = v1765;
                                  *(_DWORD *)v1765 = v1673[4];
                                  v280 = RtlULongLongAdd(v279, 4uLL, &v1765);
                                  v278 = v281;
                                  v271 = v280;
                                  v1565 = v281;
                                  if ( v280 < 0 )
                                  {
                                    goto LABEL_306;
                                  }
                                  memcpy_0((void *)v1765, *((const void **)v1673 + 3), (unsigned int)v1673[4]);
                                  v271 = RtlULongLongAdd(v1765, (unsigned int)v1673[4], &v1765);
                                  v278 = lpMema;
                                  v1565 = lpMema;
                                  if ( v271 < 0 )
                                  {
                                    goto LABEL_306;
                                  }
                                  v282 = v1765;
                                  *(_DWORD *)v1765 = v1673[8];
                                  v283 = RtlULongLongAdd(v282, 4uLL, &v1765);
                                  v278 = v284;
                                  v271 = v283;
                                  v1565 = v284;
                                  if ( v283 < 0
                                    || (memcpy_0((void *)v1765, *((const void **)v1673 + 5), (unsigned int)v1673[8]),
                                        v271 = RtlULongLongAdd(v1765, (unsigned int)v1673[8], &v1765),
                                        v1565 = lpMema,
                                        v278 = lpMema,
                                        v271 < 0) )
                                  {
LABEL_306:
                                    if ( v278 )
                                    {
                                      v285 = GetProcessHeap();
                                      HeapFree(v285, 0, v1565);
                                    }
                                  }
                                  else
                                  {
                                    v1596 = lpMema;
                                    uAddend = v1702;
                                  }
                                }
                              }
                            }
                          }
                        }
                        v99 = v271 | 0x10000000;
                        v1658 = v99;
                        if ( v99 < 0 )
                        {
                          goto LABEL_323;
                        }
                        v1716 = 8;
                        v286 = RtlUIntAdd(8u, v1502, &v1716);
                        v99 = v286 | 0x10000000;
                        v1658 = v286 | 0x10000000;
                        if ( v286 < 0 )
                        {
                          v276 = 0LL;
                        }
                        else
                        {
                          v276 = 0LL;
                          v1705 = 0;
                          v288 = (v1716 + 7) & 0xFFFFFFF8;
                          if ( v288 < v1716 )
                          {
                            v99 = -1073741675;
LABEL_406:
                            v1658 = v99;
                            goto LABEL_407;
                          }
                          v1673 = (_DWORD *)dwBytesa;
                          v1705 = (v1716 + 7) & 0xFFFFFFF8;
                          v1596 = v287;
                          v1658 = RtlUIntAdd(v288, 8u, &v1705);
                          v99 = v1658;
                          if ( v1658 < 0 )
                          {
                            v191 = v290;
                            goto LABEL_324;
                          }
                          v291 = (unsigned __int8 *)v290;
                          v1660 = v290;
                          v276 = 0LL;
                          v1673 = (_DWORD *)dwBytesa;
                          v1596 = v289;
                          if ( !*(_QWORD *)&v1813[2] )
                          {
                            goto LABEL_317;
                          }
                          v1673 = (_DWORD *)dwBytesa;
                          v1596 = v289;
                          if ( v1813[0] <= 1 )
                          {
                            goto LABEL_317;
                          }
                          v292 = *(UINT **)&v1813[2];
                          v1766 = *(_QWORD *)&v1813[2];
                          v1583 = (SIZE_T)v101;
                          lpModuleNamec = v103;
                          v1660 = (char *)v291;
                          while ( !(_DWORD)v276 )
                          {
                            v293 = *v292;
                            v1658 = RtlULongLongAdd((ULONGLONG)v292, 4uLL, &v1766);
                            v99 = v1658;
                            if ( v1658 < 0 )
                            {
                              goto LABEL_323;
                            }
                            v1658 = RtlULongLongAdd(v1766, v293, &v1766);
                            v99 = v1658;
                            if ( v1658 < 0 )
                            {
                              goto LABEL_323;
                            }
                            v292 = (UINT *)v1766;
                            LODWORD(v276) = v294 + 1;
                          }
                          v1536 = *v292;
                          v315 = RtlULongLongAdd((ULONGLONG)v292, 4uLL, &v1766);
                          v276 = 0LL;
                          v1658 = v315;
                          v99 = v315;
                          if ( v315 < 0 )
                          {
                            goto LABEL_407;
                          }
                          v1596 = v316;
                          if ( !*(_QWORD *)&v1813[2] || (v1596 = v316, v1813[0] <= 2) )
                          {
LABEL_317:
                            v99 = -1073741811;
                            goto LABEL_406;
                          }
                          v317 = *(UINT **)&v1813[2];
                          v318 = 0;
                          v1767 = *(_QWORD *)&v1813[2];
                          while ( v318 < 2 )
                          {
                            v1658 = RtlULongLongAdd((ULONGLONG)v317, 4uLL, &v1767);
                            v99 = v1658;
                            if ( v1658 < 0 )
                            {
                              goto LABEL_323;
                            }
                            v320 = RtlULongLongAdd(v1767, v319, &v1767);
                            v276 = 0LL;
                            v1658 = v320;
                            v99 = v320;
                            if ( v320 < 0 )
                            {
                              goto LABEL_407;
                            }
                            v317 = (UINT *)v1767;
                            ++v318;
                          }
                          v321 = *v317;
                          v1658 = RtlULongLongAdd((ULONGLONG)v317, 4uLL, &v1767);
                          v99 = v1658;
                          if ( v1658 < 0 )
                          {
                            goto LABEL_407;
                          }
                          v1596 = v322;
                          v1706 = 4;
                          v1658 = RtlUIntAdd(4u, v1705, &v1706);
                          v99 = v1658;
                          if ( v1658 >= 0 )
                          {
                            v1658 = RtlUIntAdd(v1706, v323, &v1706);
                            v99 = v1658;
                            if ( v1658 >= 0 )
                            {
                              v1658 = RtlUIntAdd(v1706, v1536, &v1706);
                              v99 = v1658;
                              if ( v1658 >= 0 )
                              {
                                v1658 = RtlUIntAdd(v1706, 4u, &v1706);
                                v99 = v1658;
                                if ( v1658 >= 0 )
                                {
                                  v1658 = RtlUIntAdd(v1706, v321, &v1706);
                                  v99 = v1658;
                                  if ( v1658 >= 0 )
                                  {
                                    v325 = v1706;
                                    goto LABEL_384;
                                  }
                                }
                              }
                            }
                          }
                          if ( v99 >= 0 )
                          {
LABEL_384:
                            v1596 = v324;
                            if ( v325 > 0x400000 )
                            {
                              v99 = -2147418113;
                              goto LABEL_406;
                            }
                            v1474 = v325;
                            v326 = v325;
                            v327 = GetProcessHeap();
                            v328 = (int *)HeapAlloc(v327, 8u, v326);
                            v329 = 0LL;
                            v276 = 0LL;
                            if ( v328 )
                            {
                              v329 = v328;
                            }
                            v1605 = v329;
                            v99 = v328 != 0LL ? 0x10000000 : -805306345;
                            v1658 = v99;
                            if ( !v328 )
                            {
                              goto LABEL_407;
                            }
                            phModule = 0LL;
                            v1828 = 0LL;
                            v1829 = 0LL;
                            if ( !v1596 || !v329 )
                            {
                              v99 = -2147024809;
                              goto LABEL_406;
                            }
                            LODWORD(v1829) = uAddend;
                            *(_QWORD *)((char *)&v1829 + 4) = v1474;
                            *(_QWORD *)&v1828 = v1596;
                            *((_QWORD *)&v1828 + 1) = v329;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                              && (v331 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v332 = v331(134LL, &v1828);
                              v99 = v332 | 0x10000000;
                              v1658 = v332 | 0x10000000;
                              if ( v332 >= 0 )
                              {
                                v333 = DWORD1(v1829);
                                v276 = 0LL;
                                goto LABEL_410;
                              }
                              v276 = 0LL;
                            }
                            else
                            {
                              v330 = GetLastError();
                              v276 = 0LL;
                              v1658 = v330;
                              v99 = v330;
                              if ( v330 > 0 )
                              {
                                v99 = (unsigned __int16)v330 | 0x80070000;
                                v1658 = v99;
                              }
                              if ( v99 >= 0 )
                              {
                                v99 = -2147467259;
                                v1658 = -2147467259;
                              }
                            }
                            if ( v99 == -805306333 )
                            {
                              v99 = -2147024774;
                              goto LABEL_406;
                            }
                            if ( v99 < 0 )
                            {
                              goto LABEL_407;
                            }
                            v333 = v1474;
LABEL_410:
                            v1416 = 0LL;
                            v1707 = 0;
                            v1769 = (ULONGLONG)v329;
                            if ( v333 < 4 )
                            {
                              v99 = -805306306;
                              goto LABEL_406;
                            }
                            v1537 = *v329;
                            v334 = RtlULongLongAdd((ULONGLONG)v329, 4uLL, &v1769);
                            if ( v334 >= 0 )
                            {
                              v334 = RtlUIntAdd(0, 4u, &v1707);
                              if ( v334 < 0 )
                              {
                                v361 = v335;
                                goto LABEL_472;
                              }
                              if ( v337 - v1707 < (unsigned int)v336 )
                              {
LABEL_415:
                                v99 = -805306306;
                                v1658 = -805306306;
LABEL_323:
                                v191 = v1660;
                                goto LABEL_324;
                              }
                              Sizeb = (const void *)v1769;
                              Srca = (void *)v336;
                              v334 = RtlULongLongAdd(v1769, v336, &v1769);
                              if ( v334 >= 0 )
                              {
                                v334 = RtlUIntAdd(v1707, v338, &v1707);
                                if ( v334 >= 0 )
                                {
                                  if ( v339 - v1707 < 4 )
                                  {
                                    goto LABEL_415;
                                  }
                                  v1618 = *(_DWORD *)v1769;
                                  v334 = RtlULongLongAdd(v1769, 4uLL, &v1769);
                                  if ( v334 >= 0 )
                                  {
                                    v334 = RtlUIntAdd(v1707, 4u, &v1707);
                                    if ( v334 >= 0 )
                                    {
                                      if ( v341 - v1707 < (unsigned int)v340 )
                                      {
                                        goto LABEL_415;
                                      }
                                      dwBytesb = (const void *)v1769;
                                      lpMemb = v340;
                                      v334 = RtlULongLongAdd(v1769, (unsigned int)v340, &v1769);
                                      if ( v334 >= 0 )
                                      {
                                        v334 = RtlUIntAdd(v1707, v342, &v1707);
                                        if ( v334 >= 0 )
                                        {
                                          if ( v343 - v1707 < 4 )
                                          {
                                            goto LABEL_415;
                                          }
                                          v344 = *(_DWORD *)v1769;
                                          v1510 = *(_DWORD *)v1769;
                                          v334 = RtlULongLongAdd(v1769, 4uLL, &v1769);
                                          if ( v334 >= 0 )
                                          {
                                            v334 = RtlUIntAdd(v1707, 4u, &v1707);
                                            if ( v334 >= 0 )
                                            {
                                              if ( v345 - v1707 < v344 )
                                              {
                                                goto LABEL_415;
                                              }
                                              v334 = RtlUIntAdd(v1707, v344, &v1707);
                                              if ( v334 >= 0 )
                                              {
                                                if ( v348 != v1707 || v347 + v344 + v346 + 12LL != v348 )
                                                {
                                                  goto LABEL_415;
                                                }
                                                v349 = GetProcessHeap();
                                                v350 = HeapAlloc(v349, 8u, 0x30uLL);
                                                v351 = 0LL;
                                                if ( v350 )
                                                {
                                                  v351 = v350;
                                                }
                                                v1566 = v351;
                                                v334 = v350 == 0LL ? 0xC0000017 : 0;
                                                if ( !v350 )
                                                {
                                                  goto LABEL_437;
                                                }
                                                if ( Sizeb )
                                                {
                                                  *(_DWORD *)v351 = v1537;
                                                  v352 = GetProcessHeap();
                                                  v353 = HeapAlloc(v352, 8u, (SIZE_T)Srca);
                                                  if ( !v353 )
                                                  {
                                                    v334 = STATUS_NO_MEMORY;
LABEL_437:
                                                    v354 = v1673;
LABEL_438:
                                                    v355 = v1566;
                                                    if ( v1566 )
                                                    {
                                                      Sizec = (void *)v1566[1];
                                                      if ( Sizec )
                                                      {
                                                        v356 = GetProcessHeap();
                                                        HeapFree(v356, 0, Sizec);
                                                        v355 = v1566;
                                                        v1566[1] = 0LL;
                                                      }
                                                      Sized = (void *)v355[3];
                                                      if ( Sized )
                                                      {
                                                        v357 = GetProcessHeap();
                                                        HeapFree(v357, 0, Sized);
                                                        v355 = v1566;
                                                        v1566[3] = 0LL;
                                                      }
                                                      Sizee = (void *)v355[5];
                                                      if ( Sizee )
                                                      {
                                                        v358 = GetProcessHeap();
                                                        HeapFree(v358, 0, Sizee);
                                                        v1566[5] = 0LL;
                                                      }
                                                      v359 = GetProcessHeap();
                                                      HeapFree(v359, 0, v1566);
                                                    }
                                                    v360 = 0LL;
                                                    goto LABEL_447;
                                                  }
                                                  v1566[1] = v353;
                                                  v334 = 0;
                                                  memcpy_0(v353, Sizeb, (size_t)Srca);
                                                  v354 = v1673;
                                                  v351 = v1566;
                                                  v1583 = (SIZE_T)v101;
                                                  lpModuleNamec = v103;
                                                }
                                                else
                                                {
                                                  v354 = v1673;
                                                  *(_DWORD *)v351 = 0;
                                                  v351[1] = 0LL;
                                                }
                                                if ( dwBytesb )
                                                {
                                                  *((_DWORD *)v351 + 4) = v1618;
                                                  v362 = GetProcessHeap();
                                                  v363 = HeapAlloc(v362, 8u, (SIZE_T)lpMemb);
                                                  if ( !v363 )
                                                  {
LABEL_457:
                                                    v334 = STATUS_NO_MEMORY;
                                                    goto LABEL_438;
                                                  }
                                                  v1566[3] = v363;
                                                  v334 = 0;
                                                  memcpy_0(v363, dwBytesb, (size_t)lpMemb);
                                                  v351 = v1566;
                                                  v1673 = v354;
                                                  v1583 = (SIZE_T)v101;
                                                  lpModuleNamec = v103;
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v351 + 4) = 0;
                                                  v351[3] = 0LL;
                                                }
                                                if ( v1769 )
                                                {
                                                  *((_DWORD *)v351 + 8) = v1510;
                                                  v364 = GetProcessHeap();
                                                  v365 = HeapAlloc(v364, 8u, v1510);
                                                  if ( !v365 )
                                                  {
                                                    goto LABEL_457;
                                                  }
                                                  v1566[5] = v365;
                                                  v334 = 0;
                                                  memcpy_0(v365, (const void *)v1769, v1510);
                                                  v351 = v1566;
                                                  v1673 = v354;
                                                  v1583 = (SIZE_T)v101;
                                                  lpModuleNamec = v103;
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v351 + 8) = 0;
                                                  v351[5] = 0LL;
                                                }
                                                v360 = (WCHAR *)v351;
                                                v1416 = (WCHAR *)v351;
LABEL_447:
                                                v276 = 0LL;
                                                if ( v334 < 0 )
                                                {
                                                  v1635 = 0LL;
                                                  v361 = 0LL;
                                                  if ( v360 )
                                                  {
                                                    Sizef = (void *)*((_QWORD *)v360 + 1);
                                                    if ( Sizef )
                                                    {
                                                      v366 = GetProcessHeap();
                                                      HeapFree(v366, 0, Sizef);
                                                      v360 = v1416;
                                                      *((_QWORD *)v1416 + 1) = 0LL;
                                                    }
                                                    Sizeg = (void *)*((_QWORD *)v360 + 3);
                                                    if ( Sizeg )
                                                    {
                                                      v367 = GetProcessHeap();
                                                      HeapFree(v367, 0, Sizeg);
                                                      v360 = v1416;
                                                      *((_QWORD *)v1416 + 3) = 0LL;
                                                    }
                                                    Sizeh = (void *)*((_QWORD *)v360 + 5);
                                                    if ( Sizeh )
                                                    {
                                                      v368 = GetProcessHeap();
                                                      HeapFree(v368, 0, Sizeh);
                                                      *((_QWORD *)v1416 + 5) = 0LL;
                                                    }
                                                    v369 = GetProcessHeap();
                                                    HeapFree(v369, 0, v1416);
                                                    v276 = 0LL;
                                                    v361 = 0LL;
                                                    v1635 = 0LL;
                                                  }
                                                }
                                                else
                                                {
                                                  v361 = v360;
                                                  v1635 = v360;
                                                }
                                                goto LABEL_473;
                                              }
                                            }
                                          }
                                          v361 = 0LL;
LABEL_472:
                                          v354 = v1673;
                                          v276 = 0LL;
LABEL_473:
                                          v99 = v334 | 0x10000000;
                                          v1658 = v99;
                                          if ( v99 < 0 )
                                          {
                                            goto LABEL_407;
                                          }
                                          if ( !v361
                                            || (v1417 = (unsigned __int8 *)*((_QWORD *)v361 + 1)) == 0LL
                                            || !*(_DWORD *)v361 )
                                          {
                                            v99 = -805306355;
                                            goto LABEL_406;
                                          }
                                          v370 = *(unsigned int *)v361 - 8LL;
                                          Sizei = v370;
                                          v371 = (char *)MemoryAlloc(v370);
                                          v276 = 0LL;
                                          Srcb = v371;
                                          v372 = v371;
                                          if ( !v371 )
                                          {
LABEL_505:
                                            v1518 = 0LL;
                                            v99 = -805306367;
                                            goto LABEL_406;
                                          }
                                          v373 = v1417;
                                          v374 = 0;
                                          v1873 = 0x7F1137FAB69605ELL;
                                          dwBytesc = (SIZE_T)v1417;
                                          lpMemc = v371;
                                          v375 = v370 & 7;
                                          if ( (v370 & 7) != 0 )
                                          {
                                            v1538 = 0;
                                            v1619 = 0;
                                            v1511 = 0;
                                            v376 = (unsigned __int8 *)v1660;
                                            v377 = 56;
                                            for ( k = 56; ; v377 = k )
                                            {
                                              v378 = *v373++;
                                              if ( v1511 >= 4 )
                                              {
                                                v1538 |= v378 << v377;
                                                v379 = v1619;
                                              }
                                              else
                                              {
                                                v379 = (v378 << (v377 - 32)) | v1619;
                                                v1619 = v379;
                                              }
                                              k -= 8;
                                              if ( (int)++v1511 >= (int)v375 )
                                              {
                                                break;
                                              }
                                            }
                                            v380 = v1538;
                                            v381 = v379 ^ 0x92F65A5;
                                            v382 = v379 ^ 0x92F65A5;
                                            v383 = v373;
                                            v384 = v1538 ^ 0x699A899C;
                                            v385 = v1538 ^ 0x699A899C;
                                            v1539 = 0;
                                            v386 = lpMemc;
                                            do
                                            {
                                              v1660 = (char *)v376;
                                              v1567 = (ULONGLONG)(v386 + 1);
                                              if ( v1539 >= 4 )
                                              {
                                                v385 = (v385 << 8) | HIBYTE(v385);
                                                v387 = v385;
                                              }
                                              else
                                              {
                                                v382 = (v382 << 8) | HIBYTE(v382);
                                                v387 = v382;
                                              }
                                              *lpMemc = v387;
                                              v386 = (_BYTE *)v1567;
                                              ++v1539;
                                              lpMemc = (_BYTE *)v1567;
                                            }
                                            while ( v1539 < (int)v375 );
                                            v97 = v1547;
                                            v371 = (char *)v1567;
                                            v1673 = v354;
                                            v1540 = v380;
                                            v372 = Srcb;
                                            v374 = 0;
                                            dwBytesc = (SIZE_T)v383;
                                            lpModuleNamec = v103;
                                            v1583 = (SIZE_T)v101;
                                            if ( v375 <= 4 )
                                            {
                                              v1512 = 0;
                                              if ( v375 < 4 )
                                              {
                                                v381 = v381 >> (8 * (4 - v375)) << (8 * (4 - v375));
                                              }
                                            }
                                            else
                                            {
                                              v1512 = v384 >> (8 * (8 - v375)) << (8 * (8 - v375));
                                            }
                                            v388 = v1619;
                                          }
                                          else
                                          {
                                            v1540 = -1;
                                            v388 = 0;
                                            v1512 = 0;
                                            v381 = 0;
                                          }
                                          if ( Sizei >> 3 )
                                          {
                                            v389 = v371 + 7;
                                            v390 = HIDWORD(v1873);
                                            v391 = v1512;
                                            v392 = v1540;
                                            v393 = Sizei >> 3;
                                            v1476 = WORD1(v1873);
                                            v394 = WORD2(v1873);
                                            v395 = HIDWORD(v1873) ^ 0xAB69605E;
                                            v396 = (unsigned __int8 *)(dwBytesc + 2);
                                            v1620 = WORD2(v1873);
                                            do
                                            {
                                              v397 = v396[1] | ((*v396 | ((*(v396 - 1) | (*(v396 - 2) << 8)) << 8)) << 8);
                                              v398 = v397 ^ v381;
                                              v399 = v398 ^ v390 ^ 0xAB69605E ^ (v396[5] | ((v396[4] | ((v396[3] | (v396[2] << 8)) << 8)) << 8)) ^ v391;
                                              v400 = (__ROR4__(v399, 22) + v394 * __ROR4__(v399 + 1419157410, 27)) ^ v398;
                                              v401 = (WORD1(v1873) * __ROR4__(v390 + v400, 9) - __ROR4__(v400, 30)) ^ v399;
                                              v402 = (24670 * (v401 - v394) - (v401 >> 13)) ^ v400;
                                              v403 = (HIWORD(v1873) * __ROR4__(v402 ^ WORD1(v1873), 26)
                                                    - __ROR4__(v402, 30)) ^ v401;
                                              v404 = (v390 - (v403 ^ 0xAB69605E)) ^ v402;
                                              v405 = (v1476 * (v404 ^ v394)) ^ __ROR4__(v404, 6) ^ v403;
                                              v406 = (__ROR4__(v405, 30) + 24670 * __ROR4__(v390 + v405, 15)) ^ v404;
                                              v407 = (HIWORD(v1873) * __ROR4__(v406 + 1419157410, 14)
                                                    - __ROR4__(v406, 24)) ^ v405;
                                              v408 = __ROR4__(v407, 10) ^ (v394 * __ROR4__(v407 ^ 0xAB69605E, 12)) ^ v406;
                                              v409 = (v408 >> 10) ^ (WORD1(v1873) * (v408 ^ HIWORD(v1873))) ^ v407;
                                              v410 = (HIWORD(v1873) * (__ROR4__(~v409, 5) + 24670)) ^ v408;
                                              v411 = (v410 - HIWORD(v1873)) ^ 0xAB69605E ^ v409;
                                              v412 = ((v411 >> 2) + v394 * __ROR4__(v411 ^ HIWORD(v1873), 30)) ^ v410;
                                              v413 = (__ROR4__(v412, 25) + WORD1(v1873) * __ROR4__(v412 - v390, 6)) ^ v411;
                                              v414 = (24670 * (v413 ^ v394) + __ROR4__(v413, 9)) ^ v412;
                                              v415 = (__ROR4__(v414, 25)
                                                    + HIWORD(v1873) * __ROR4__(v414 ^ WORD1(v1873), 27)) ^ v413;
                                              v416 = v395 ^ v414 ^ v415;
                                              v417 = (v1620 * (__ROR4__(v416, 3) - WORD1(v1873))) ^ v415;
                                              v418 = (24670 * __ROR4__(v417 - v390, 1) - __ROR4__(v417, 6)) ^ v416;
                                              v419 = (__ROR4__(v418, 18)
                                                    + HIWORD(v1873) * __ROR4__(v418 - 1419157410, 29)) ^ v417;
                                              v420 = (v1620 * __ROR4__(v419 - 1419157410, 17) - __ROR4__(v419, 14)) ^ v418;
                                              v421 = (v420 >> 3) ^ (WORD1(v1873) * (v420 ^ 0x605E)) ^ v419;
                                              v422 = v421 ^ v390;
                                              v423 = __ROR4__(v421, 30);
                                              v391 = v392 ^ v421;
                                              v392 = v396[5] | ((v396[4] | ((v396[3] | (v396[2] << 8)) << 8)) << 8);
                                              v381 = v388 ^ v420 ^ v423 ^ (24670 * __ROR4__(v422, 28));
                                              *(v389 - 4) = v381;
                                              *v389 = v391;
                                              v389 += 8;
                                              *(v389 - 13) = BYTE1(v381);
                                              *(v389 - 9) = BYTE1(v391);
                                              v396 += 8;
                                              *(v389 - 14) = (unsigned __int16)(v381 >> 8) >> 8;
                                              v394 = v1620;
                                              *(v389 - 10) = (unsigned __int16)(v391 >> 8) >> 8;
                                              *(v389 - 15) = __ROR4__(
                                                               (((v381 >> 8) | (v381 << 24)) >> 8) | (((v381 >> 8) | (v381 << 24)) << 24),
                                                               8);
                                              v388 = v397;
                                              *(v389 - 11) = __ROR4__(
                                                               (((v391 >> 8) | (v391 << 24)) >> 8) | (((v391 >> 8) | (v391 << 24)) << 24),
                                                               8);
                                              --v393;
                                            }
                                            while ( v393 );
                                            v374 = 0;
                                            v97 = v1547;
                                            v101 = (_QWORD *)v1583;
                                            v103 = (WCHAR *)lpModuleNamec;
                                            v372 = Srcb;
                                          }
                                          for ( m = 0LL; m < Sizei; ++m )
                                          {
                                            v374 ^= *((_BYTE *)v372 + m);
                                          }
                                          v425 = v1673;
                                          v426 = v1635;
                                          if ( v374 != *(_QWORD *)&v1417[Sizei] )
                                          {
                                            MemoryFree(v372);
                                            v276 = 0LL;
                                            goto LABEL_505;
                                          }
                                          v1770 = (ULONGLONG)v372;
                                          v1708 = 0;
                                          if ( (unsigned int)Sizei < 4 )
                                          {
                                            goto LABEL_540;
                                          }
                                          v1541 = *v372;
                                          v427 = RtlULongLongAdd((ULONGLONG)v372, 4uLL, &v1770);
                                          v191 = v1660;
                                          v1518 = v428;
                                          v1635 = v429;
                                          v1673 = v430;
                                          if ( v427 < 0 )
                                          {
                                            goto LABEL_542;
                                          }
                                          v427 = RtlUIntAdd(0, 4u, &v1708);
                                          v1518 = v372;
                                          v1635 = v426;
                                          v1673 = v425;
                                          if ( v427 < 0 )
                                          {
                                            goto LABEL_542;
                                          }
                                          if ( (unsigned int)Sizei - v1708 < 4 )
                                          {
                                            goto LABEL_541;
                                          }
                                          v1621 = *(_DWORD *)v1770;
                                          v191 = v1660;
                                          v427 = RtlULongLongAdd(v1770, 4uLL, &v1770);
                                          v1518 = v431;
                                          v1635 = v432;
                                          v1673 = v433;
                                          if ( v427 < 0 )
                                          {
                                            goto LABEL_542;
                                          }
                                          v427 = RtlUIntAdd(v1708, 4u, &v1708);
                                          v1518 = v372;
                                          v1635 = v426;
                                          v1673 = v425;
                                          if ( v427 < 0 )
                                          {
                                            goto LABEL_542;
                                          }
                                          if ( (unsigned int)Sizei - v1708 < v1621 )
                                          {
                                            v191 = v1660;
LABEL_541:
                                            v427 = STATUS_DATA_ERROR;
                                            v1518 = v372;
                                            v1635 = v426;
                                            v1673 = v425;
                                            goto LABEL_542;
                                          }
                                          v191 = v1660;
                                          v427 = RtlUIntAdd(v1708, v1621, &v1708);
                                          v1518 = v372;
                                          v1635 = v426;
                                          v1673 = v425;
                                          if ( v427 < 0 )
                                          {
LABEL_542:
                                            v276 = 0LL;
LABEL_543:
                                            v99 = v427 | 0x10000000;
                                            v1658 = v99;
LABEL_325:
                                            if ( !v191 )
                                            {
                                              goto LABEL_327;
                                            }
                                            goto LABEL_326;
                                          }
                                          if ( (unsigned __int64)v372 + (unsigned int)Sizei < v1621 + v1770
                                            || (unsigned __int64)v372
                                             + (unsigned int)Sizei
                                             - (unsigned __int64)v1621
                                             - v1770 >= 8 )
                                          {
LABEL_540:
                                            v191 = v1660;
                                            goto LABEL_541;
                                          }
                                          v1418 = 0LL;
                                          v427 = 0;
                                          v1771 = 0LL;
                                          v1772 = 0LL;
                                          v1773 = 0LL;
                                          v1513 = 0;
                                          v191 = v1660;
                                          v1518 = v372;
                                          v1635 = v426;
                                          v1673 = v425;
                                          if ( v1770 )
                                          {
                                            Sizej = v1770;
                                            v427 = RtlULongLongAdd(v1770, v1621, &v1771);
                                            v1518 = v436;
                                            v1635 = v434;
                                            v1673 = v435;
                                            if ( v427 < 0 )
                                            {
                                              goto LABEL_537;
                                            }
                                            v1518 = v436;
                                            v1635 = v434;
                                            v437 = Sizej;
                                            v1673 = v435;
                                            v438 = v1771;
                                            while ( v437 < v438 )
                                            {
                                              v427 = RtlULongLongAdd(v437, 4uLL, &v1772);
                                              if ( v427 < 0 )
                                              {
                                                goto LABEL_537;
                                              }
                                              if ( v1772 > v440 )
                                              {
                                                goto LABEL_527;
                                              }
                                              v442 = *v439;
                                              v1709 = v441;
                                              v427 = RtlUIntAdd(4u, v442, &v1709);
                                              if ( v427 < 0 )
                                              {
                                                goto LABEL_542;
                                              }
                                              v427 = RtlULongLongAdd(v443, v1709, &v1773);
                                              if ( v427 < 0 )
                                              {
                                                goto LABEL_537;
                                              }
                                              v437 = v1773;
                                              if ( v1773 > v438 )
                                              {
                                                goto LABEL_527;
                                              }
                                              ++v1513;
                                            }
                                            if ( v437 != v438 )
                                            {
LABEL_527:
                                              v427 = STATUS_INVALID_PARAMETER;
                                              goto LABEL_542;
                                            }
                                          }
                                          v444 = v1621;
                                          if ( !v1621 )
                                          {
                                            v446 = 0LL;
                                            goto LABEL_534;
                                          }
                                          v445 = GetProcessHeap();
                                          v446 = HeapAlloc(v445, 8u, v1621);
                                          v1418 = v446;
                                          if ( v446 )
                                          {
                                            v444 = v1621;
                                            v427 = 0;
LABEL_534:
                                            if ( v1770 )
                                            {
                                              memcpy_0(v446, (const void *)v1770, v444);
                                            }
                                            v1814[1] = (ULONGLONG)v1418;
                                            v1814[0] = __PAIR64__(v1621, v1513);
                                            goto LABEL_537;
                                          }
                                          v427 = STATUS_NO_MEMORY;
LABEL_537:
                                          v276 = 0LL;
                                          if ( v427 >= 0 && v1541 != LODWORD(v1814[0]) )
                                          {
                                            v427 = STATUS_DATA_ERROR;
                                          }
                                          goto LABEL_543;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            v361 = 0LL;
                            goto LABEL_472;
                          }
                        }
LABEL_407:
                        v191 = v1660;
                        goto LABEL_325;
                      }
                      v187 = (v1701 + 7) & 0xFFFFFFF8;
                      if ( v187 < v1701 )
                      {
                        v99 = -805306219;
                        v1658 = -805306219;
                        goto LABEL_106;
                      }
                      v1701 = (v1701 + 7) & 0xFFFFFFF8;
                      v188 = v187;
                      v189 = GetProcessHeap();
                      v190 = (char *)HeapAlloc(v189, 8u, v188);
                      v191 = v190;
                      if ( v190 )
                      {
                        *(_DWORD *)v190 = v1813[0];
                        v1759 = (ULONGLONG)v190;
                        v192 = RtlULongLongAdd((ULONGLONG)v190, 4uLL, &v1759);
                        lpModuleNameb = v194;
                        v186 = v192;
                        if ( v192 >= 0 )
                        {
                          v195 = v1759;
                          *(_DWORD *)v1759 = v1813[1];
                          lpModuleNameb = (WCHAR *)v191;
                          v186 = RtlULongLongAdd(v195, v193, &v1759);
                          if ( v186 >= 0 )
                          {
                            *(_QWORD *)&v191[v1701 - 8] = *(_QWORD *)v1534;
                            memcpy_0((void *)v1759, *(const void **)&v1813[2], v1813[1]);
                            v185 = v1701;
                            v1447 = v1701;
                            v1660 = v191;
LABEL_238:
                            lpModuleNamea = v103;
                            v1582 = (SIZE_T)v101;
                            goto LABEL_243;
                          }
                        }
                        v196 = GetProcessHeap();
                        HeapFree(v196, 0, lpModuleNameb);
                      }
                      else
                      {
                        v186 = STATUS_NO_MEMORY;
                      }
                      v191 = 0LL;
                      v185 = 0;
                      goto LABEL_238;
                    }
LABEL_230:
                    v105 = v97;
                    goto LABEL_353;
                  }
                }
              }
            }
            goto LABEL_106;
          }
        }
        v105 = v97;
        goto LABEL_353;
      }
    }
    else
    {
      v1687 = 0;
      v99 = RtlUIntAdd(v142, 8u, &v1687);
      v1658 = v99;
      if ( v99 < 0 )
      {
        goto LABEL_106;
      }
      v99 = RtlUIntAdd(v1813[1], v1687, &v1813[1]);
      v1658 = v99;
      if ( v99 >= 0 )
      {
        ++v1813[0];
        goto LABEL_172;
      }
    }
    v105 = v97;
    goto LABEL_353;
  }
LABEL_106:
  v105 = v97;
LABEL_353:
  *(_QWORD *)v1813 = 0LL;
  v307 = *(void **)&v1813[2];
  if ( *(_QWORD *)&v1813[2] )
  {
    v308 = GetProcessHeap();
    HeapFree(v308, 0, v307);
    *(_QWORD *)&v1813[2] = 0LL;
  }
  v1814[0] = 0LL;
  v309 = (void *)v1814[1];
  if ( v1814[1] )
  {
    v310 = GetProcessHeap();
    HeapFree(v310, 0, v309);
    v1814[1] = 0LL;
  }
  if ( v103 )
  {
    v311 = GetProcessHeap();
    HeapFree(v311, 0, v103);
  }
  if ( v101 )
  {
    v312 = GetProcessHeap();
    HeapFree(v312, 0, v101);
  }
  if ( v99 < 0 )
  {
    v100 = 0;
    goto LABEL_1592;
  }
  if ( !v105 )
  {
    goto LABEL_1241;
  }
  g_WarbirdNotificationInformation = v105;
  v1780 = 0LL;
  ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
  v314 = 0;
  if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
  {
    goto LABEL_1220;
  }
  v1415 = (CToastCenterExperienceManager *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B968[0])(
                                             0LL,
                                             0LL,
                                             1027LL);
  if ( !v1415 )
  {
    GetLastError();
    goto LABEL_1220;
  }
  v485 = ((__int64 (*)(void))off_18093B908[0])();
  v486 = g_WarbirdNotificationInformation;
  g_WarbirdPaintInitTime = v485;
  v1543 = g_WarbirdNotificationInformation;
  memset_0(&v1858, 0, 0x70uLL);
  Srcc = 0LL;
  v1879 = 0LL;
  memset(v1892, 0, 44);
  dwBytesd = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v487 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
    v526 = 0;
LABEL_667:
    g_WarbirdSecureFunctionsRefCount = v487 + 1;
    goto LABEL_668;
  }
  v1623 = 0;
  v1515 = 0;
  v1478 = 0;
  v488 = (char *)MemoryAlloc(0x338uLL);
  lpMemd = (WCHAR *)v488;
  if ( !v488 )
  {
    v526 = 0;
    goto LABEL_659;
  }
  v489 = 103LL;
  v490 = v488 + 7;
  v491 = 0;
  v492 = (unsigned __int8 *)&unk_1807E8972;
  v493 = -1;
  v494 = 0;
  do
  {
    v495 = *(v492 - 1) | (*(v492 - 2) << 8);
    v496 = v492[2] << 8;
    v497 = *v492;
    v492 += 8;
    v498 = *(v492 - 7) | ((v497 | (v495 << 8)) << 8);
    v499 = v498 ^ v314;
    v500 = *(v492 - 3) | ((*(v492 - 4) | ((*(v492 - 5) | v496) << 8)) << 8);
    v501 = v499 ^ v500 ^ v494 ^ 0xAC987321;
    v502 = (__ROR4__(v501, 22) + 4991 * __ROR4__(v501 + 1419157410, 27)) ^ v499;
    v503 = (43881 * __ROR4__(v502 + 133239679, 9) - __ROR4__(v502, 30)) ^ v501;
    v504 = (24670 * v503 - (v503 >> 13) - 123127970) ^ v502;
    v505 = (2033 * __ROR4__(v504 ^ 0xAB69, 26) - __ROR4__(v504, 30)) ^ v503;
    v506 = (133239679 - (v505 ^ 0xAB69605E)) ^ v504;
    v507 = (43881 * (v506 ^ 0x137F)) ^ __ROR4__(v506, 6) ^ v505;
    v508 = (__ROR4__(v507, 30) + 24670 * __ROR4__(v507 + 133239679, 15)) ^ v506;
    v509 = (2033 * __ROR4__(v508 + 1419157410, 14) - __ROR4__(v508, 24)) ^ v507;
    v510 = __ROR4__(v509, 10) ^ (4991 * __ROR4__(v509 ^ 0xAB69605E, 12)) ^ v508;
    v511 = v509 ^ (v510 >> 10) ^ (43881 * (v510 ^ 0x7F1));
    v512 = (2033 * (__ROR4__(~v511, 5) + 24670)) ^ v510;
    v513 = v511 ^ (v512 - 2033) ^ 0xAB69605E;
    v514 = ((v513 >> 2) + 4991 * __ROR4__(v511 ^ (v512 - 2033) ^ 0xAB6967AF, 30)) ^ v512;
    v515 = (__ROR4__(v514, 25) + 43881 * __ROR4__(v514 - 133239679, 6)) ^ v513;
    v516 = (24670 * (v515 ^ 0x137F) + __ROR4__(v515, 9)) ^ v514;
    v517 = (__ROR4__(v516, 25) + 2033 * __ROR4__(v516 ^ 0xAB69, 27)) ^ v515;
    v518 = v516 ^ v517 ^ 0xAC987321;
    v519 = (4991 * __ROR4__(v518, 3) - 219010071) ^ v517;
    v520 = (24670 * __ROR4__(v519 - 133239679, 1) - __ROR4__(v519, 6)) ^ v518;
    v521 = (__ROR4__(v520, 18) + 2033 * __ROR4__(v520 - 1419157410, 29)) ^ v519;
    v522 = (4991 * __ROR4__(v521 - 1419157410, 17) - __ROR4__(v521, 14)) ^ v520;
    v523 = (v522 >> 3) ^ (43881 * (v522 ^ 0x605E)) ^ v521;
    v524 = 24670 * __ROR4__(v523 ^ 0x7F1137F, 28);
    v525 = __ROR4__(v523, 30);
    v494 = v493 ^ v523;
    v493 = v500;
    v314 = v491 ^ v522 ^ v525 ^ v524;
    *(v490 - 4) = v314;
    *v490 = v494;
    v490 += 8;
    *(v490 - 13) = BYTE1(v314);
    *(v490 - 9) = BYTE1(v494);
    *(v490 - 14) = (unsigned __int16)(v314 >> 8) >> 8;
    *(v490 - 10) = (unsigned __int16)(v494 >> 8) >> 8;
    *(v490 - 15) = __ROR4__((((v314 >> 8) | (v314 << 24)) >> 8) | (((v314 >> 8) | (v314 << 24)) << 24), 8);
    v491 = v498;
    *(v490 - 11) = __ROR4__((((v494 >> 8) | (v494 << 24)) >> 8) | (((v494 >> 8) | (v494 << 24)) << 24), 8);
    --v489;
  }
  while ( v489 );
  v486 = v1543;
  v526 = 0;
  v527 = lpMemd;
  v528 = 0LL;
  v529 = 0;
  do
  {
    v529 ^= *((_BYTE *)lpMemd + v528++);
  }
  while ( v528 < 0x338 );
  if ( v529 != 64LL )
  {
    MemoryFree(lpMemd);
    goto LABEL_659;
  }
  *((_BYTE *)lpMemd + 823) = 0;
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  while ( 1 )
  {
    if ( !*(_BYTE *)v527 )
    {
      v534 = v1515;
      goto LABEL_653;
    }
    v530 = v527;
    v531 = -1LL;
    do
    {
      ++v531;
    }
    while ( v527[v531] );
    v532 = &v527[v531];
    v533 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1478;
    if ( !GetModuleHandleExW(0, v530, (HMODULE *)v533) )
    {
      break;
    }
    v534 = 0;
    v1515 = 0;
    if ( **(_WORD **)v533 == 23117
      && (v535 = *(int *)(*(_QWORD *)v533 + 60LL), (unsigned int)v535 < 0x10000000)
      && (v536 = *(_QWORD *)v533 + v535, v536 >= *(_QWORD *)v533)
      && *(_DWORD *)v536 == 17744 )
    {
      if ( ((*(_WORD *)(v536 + 24) - 267) & 0xFEFF) == 0 )
      {
        *(_QWORD *)(v533 + 12) = *(_QWORD *)(v536 + 136);
        *((_DWORD *)v533 + 2) = *(_DWORD *)(v536 + 80);
        goto LABEL_642;
      }
      v534 = -1073741811;
    }
    else
    {
      v534 = -1073741701;
    }
    v1515 = v534;
LABEL_642:
    v537 = *(_DWORD *)(v532 + 1);
    v538 = 0;
    v1450 = v537;
    v527 = v532 + 3;
    while ( 1 )
    {
      v1548 = v538;
      if ( v538 >= v537 )
      {
        break;
      }
      v539 = (const CHAR *)v527;
      v540 = -1LL;
      do
      {
        ++v540;
      }
      while ( *((_BYTE *)v527 + v540) );
      v527 = (const WCHAR *)((char *)v527 + v540 + 1);
      if ( v534 >= 0 )
      {
        v541 = (void **)GetProcAddress(*(HMODULE *)v533, v539);
        if ( !v541 )
        {
          goto LABEL_652;
        }
        (&WARBIRD::g_FuncAddress)[v1623] = v541;
        v537 = v1450;
      }
      ++v1623;
      v538 = v1548 + 1;
    }
    ++v1478;
    v526 = 0;
  }
  v534 = -1073741702;
LABEL_652:
  v526 = 0;
LABEL_653:
  if ( lpMemd )
  {
    v542 = GetProcessHeap();
    HeapFree(v542, 0, lpMemd);
  }
  if ( v534 >= 0 )
  {
    v487 = g_WarbirdSecureFunctionsRefCount;
    goto LABEL_667;
  }
LABEL_659:
  v543 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  v544 = 4LL;
  do
  {
    if ( *v543 )
    {
      FreeLibrary(*v543);
    }
    v543 += 3;
    --v544;
  }
  while ( v544 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  v545 = 2LL;
  v546 = &WARBIRD::g_FuncAddress;
  v547 = off_18077CBA0;
  do
  {
    v548 = *((_OWORD *)v547 + 1);
    *(_OWORD *)v546 = *(_OWORD *)v547;
    v549 = *((_OWORD *)v547 + 2);
    *((_OWORD *)v546 + 1) = v548;
    v550 = *((_OWORD *)v547 + 3);
    *((_OWORD *)v546 + 2) = v549;
    v551 = *((_OWORD *)v547 + 4);
    *((_OWORD *)v546 + 3) = v550;
    v552 = *((_OWORD *)v547 + 5);
    *((_OWORD *)v546 + 4) = v551;
    v553 = *((_OWORD *)v547 + 6);
    *((_OWORD *)v546 + 5) = v552;
    v554 = *((_OWORD *)v547 + 7);
    v547 += 16;
    *((_OWORD *)v546 + 6) = v553;
    v546 += 16;
    *((_OWORD *)v546 - 1) = v554;
    --v545;
  }
  while ( v545 );
  v555 = *((_OWORD *)v547 + 1);
  *(_OWORD *)v546 = *(_OWORD *)v547;
  v556 = *((_OWORD *)v547 + 2);
  *((_OWORD *)v546 + 1) = v555;
  v557 = *((_OWORD *)v547 + 3);
  *((_OWORD *)v546 + 2) = v556;
  v558 = *((_OWORD *)v547 + 4);
  *((_OWORD *)v546 + 3) = v557;
  v559 = *((_OWORD *)v547 + 5);
  *((_OWORD *)v546 + 4) = v558;
  v560 = *((_OWORD *)v547 + 6);
  *((_OWORD *)v546 + 5) = v559;
  *((_OWORD *)v546 + 6) = v560;
LABEL_668:
  v1624 = 0;
  v1516 = 0;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v1930 = 0;
  v1931 = 0;
  v1781 = 0LL;
  v1824 = 0LL;
  v1479 = 0;
  v1549 = 0;
  lpMeme = 0LL;
  v1568 = 0LL;
  v1519 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v561 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_712:
    g_WarbirdSecureFunctionsRefCount = v561 + 1;
  }
  else
  {
    v1503 = 0;
    v1677 = 0;
    v562 = (char *)MemoryAlloc(0x338uLL);
    v1636 = (WCHAR *)v562;
    if ( v562 )
    {
      v563 = v562 + 7;
      v564 = -1;
      v565 = (unsigned __int8 *)&unk_1807E8972;
      v566 = 103LL;
      v567 = 0;
      v568 = 0;
      do
      {
        v569 = *(v565 - 1) | (*(v565 - 2) << 8);
        v570 = v565[2] << 8;
        v571 = *v565;
        v565 += 8;
        v572 = *(v565 - 7) | ((v571 | (v569 << 8)) << 8);
        v573 = v572 ^ v526;
        v574 = *(v565 - 3) | ((*(v565 - 4) | ((*(v565 - 5) | v570) << 8)) << 8);
        v575 = v574 ^ v568 ^ v573 ^ 0xAC987321;
        v576 = (__ROR4__(v575, 22) + 4991 * __ROR4__(v575 + 1419157410, 27)) ^ v573;
        v577 = (43881 * __ROR4__(v576 + 133239679, 9) - __ROR4__(v576, 30)) ^ v575;
        v578 = (24670 * v577 - (v577 >> 13) - 123127970) ^ v576;
        v579 = (2033 * __ROR4__(v578 ^ 0xAB69, 26) - __ROR4__(v578, 30)) ^ v577;
        v580 = (133239679 - (v579 ^ 0xAB69605E)) ^ v578;
        v581 = (43881 * (v580 ^ 0x137F)) ^ __ROR4__(v580, 6) ^ v579;
        v582 = (__ROR4__(v581, 30) + 24670 * __ROR4__(v581 + 133239679, 15)) ^ v580;
        v583 = (2033 * __ROR4__(v582 + 1419157410, 14) - __ROR4__(v582, 24)) ^ v581;
        v584 = __ROR4__(v583, 10) ^ (4991 * __ROR4__(v583 ^ 0xAB69605E, 12)) ^ v582;
        v585 = v583 ^ (v584 >> 10) ^ (43881 * (v584 ^ 0x7F1));
        v586 = (2033 * (__ROR4__(~v585, 5) + 24670)) ^ v584;
        v587 = v585 ^ (v586 - 2033) ^ 0xAB69605E;
        v588 = ((v587 >> 2) + 4991 * __ROR4__(v585 ^ (v586 - 2033) ^ 0xAB6967AF, 30)) ^ v586;
        v589 = (__ROR4__(v588, 25) + 43881 * __ROR4__(v588 - 133239679, 6)) ^ v587;
        v590 = (24670 * (v589 ^ 0x137F) + __ROR4__(v589, 9)) ^ v588;
        v591 = (__ROR4__(v590, 25) + 2033 * __ROR4__(v590 ^ 0xAB69, 27)) ^ v589;
        v592 = v591 ^ v590 ^ 0xAC987321;
        v593 = (4991 * __ROR4__(v592, 3) - 219010071) ^ v591;
        v594 = (24670 * __ROR4__(v593 - 133239679, 1) - __ROR4__(v593, 6)) ^ v592;
        v595 = (__ROR4__(v594, 18) + 2033 * __ROR4__(v594 - 1419157410, 29)) ^ v593;
        v596 = (4991 * __ROR4__(v595 - 1419157410, 17) - __ROR4__(v595, 14)) ^ v594;
        v597 = (v596 >> 3) ^ (43881 * (v596 ^ 0x605E)) ^ v595;
        v598 = 24670 * __ROR4__(v597 ^ 0x7F1137F, 28);
        v599 = __ROR4__(v597, 30);
        v568 = v564 ^ v597;
        v564 = v574;
        v526 = v567 ^ v596 ^ v599 ^ v598;
        *(v563 - 4) = v526;
        *v563 = v568;
        v563 += 8;
        v567 = v572;
        *(v563 - 13) = BYTE1(v526);
        *(v563 - 9) = BYTE1(v568);
        *(v563 - 14) = (unsigned __int16)(v526 >> 8) >> 8;
        *(v563 - 10) = (unsigned __int16)(v568 >> 8) >> 8;
        *(v563 - 15) = __ROR4__((((v526 >> 8) | (v526 << 24)) >> 8) | (((v526 >> 8) | (v526 << 24)) << 24), 8);
        *(v563 - 11) = __ROR4__((((v568 >> 8) | (v568 << 24)) >> 8) | (((v568 >> 8) | (v568 << 24)) << 24), 8);
        --v566;
      }
      while ( v566 );
      v600 = 0;
      v486 = v1543;
      v601 = 0LL;
      v99 = v1658;
      v602 = v1636;
      v603 = 0;
      do
      {
        v600 ^= *((_BYTE *)v1636 + v601++);
      }
      while ( v601 < 0x338 );
      if ( v600 != 64LL )
      {
        MemoryFree(v1636);
        goto LABEL_678;
      }
      *((_BYTE *)v1636 + 823) = 0;
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      while ( *(_BYTE *)v602 )
      {
        v622 = v602;
        v623 = -1LL;
        do
        {
          ++v623;
        }
        while ( v602[v623] );
        v624 = &v602[v623];
        v625 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1677;
        if ( !GetModuleHandleExW(0, v622, (HMODULE *)v625) )
        {
          v603 = -1073741702;
          break;
        }
        v603 = 0;
        if ( **(_WORD **)v625 == 23117
          && (v626 = *(int *)(*(_QWORD *)v625 + 60LL), (unsigned int)v626 < 0x10000000)
          && (v627 = *(_QWORD *)v625 + v626, v627 >= *(_QWORD *)v625)
          && *(_DWORD *)v627 == 17744 )
        {
          if ( ((*(_WORD *)(v627 + 24) - 267) & 0xFEFF) != 0 )
          {
            v603 = -1073741811;
          }
          else
          {
            *(_QWORD *)(v625 + 12) = *(_QWORD *)(v627 + 136);
            *((_DWORD *)v625 + 2) = *(_DWORD *)(v627 + 80);
          }
        }
        else
        {
          v603 = -1073741701;
        }
        v628 = *(_DWORD *)(v624 + 1);
        v629 = 0;
        v1597 = v628;
        v602 = v624 + 3;
        while ( 1 )
        {
          v1544 = v629;
          if ( v629 >= v628 )
          {
            break;
          }
          v630 = (const CHAR *)v602;
          v631 = -1LL;
          do
          {
            ++v631;
          }
          while ( *((_BYTE *)v602 + v631) );
          v602 = (WCHAR *)((char *)v602 + v631 + 1);
          if ( v603 >= 0 )
          {
            v632 = (void **)GetProcAddress(*(HMODULE *)v625, v630);
            if ( !v632 )
            {
              goto LABEL_708;
            }
            (&WARBIRD::g_FuncAddress)[v1503] = v632;
            v628 = v1597;
          }
          ++v1503;
          v629 = v1544 + 1;
        }
        ++v1677;
      }
LABEL_708:
      if ( v1636 )
      {
        v633 = GetProcessHeap();
        HeapFree(v633, 0, v1636);
      }
      if ( v603 >= 0 )
      {
        v561 = g_WarbirdSecureFunctionsRefCount;
        goto LABEL_712;
      }
    }
LABEL_678:
    v604 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    v605 = 4LL;
    do
    {
      if ( *v604 )
      {
        FreeLibrary(*v604);
      }
      v604 += 3;
      --v605;
    }
    while ( v605 );
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    v606 = 2LL;
    v607 = &WARBIRD::g_FuncAddress;
    v608 = off_18077CBA0;
    do
    {
      v609 = *((_OWORD *)v608 + 1);
      *(_OWORD *)v607 = *(_OWORD *)v608;
      v610 = *((_OWORD *)v608 + 2);
      *((_OWORD *)v607 + 1) = v609;
      v611 = *((_OWORD *)v608 + 3);
      *((_OWORD *)v607 + 2) = v610;
      v612 = *((_OWORD *)v608 + 4);
      *((_OWORD *)v607 + 3) = v611;
      v613 = *((_OWORD *)v608 + 5);
      *((_OWORD *)v607 + 4) = v612;
      v614 = *((_OWORD *)v608 + 6);
      *((_OWORD *)v607 + 5) = v613;
      v615 = *((_OWORD *)v608 + 7);
      v608 += 16;
      *((_OWORD *)v607 + 6) = v614;
      v607 += 16;
      *((_OWORD *)v607 - 1) = v615;
      --v606;
    }
    while ( v606 );
    v616 = *((_OWORD *)v608 + 1);
    *(_OWORD *)v607 = *(_OWORD *)v608;
    v617 = *((_OWORD *)v608 + 2);
    *((_OWORD *)v607 + 1) = v616;
    v618 = *((_OWORD *)v608 + 3);
    *((_OWORD *)v607 + 2) = v617;
    v619 = *((_OWORD *)v608 + 4);
    *((_OWORD *)v607 + 3) = v618;
    v620 = *((_OWORD *)v608 + 5);
    *((_OWORD *)v607 + 4) = v619;
    v621 = *((_OWORD *)v608 + 6);
    *((_OWORD *)v607 + 5) = v620;
    *((_OWORD *)v607 + 6) = v621;
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  memset_0(&v1858, 0, 0x70uLL);
  v634 = v486 & 0xF;
  LOWORD(v1930) = (v486 >> 4) & 0xF;
  v1598 = (unsigned __int8)v634;
  HIWORD(v1930) = (v486 >> 8) & 0xF;
  v1931 = (v486 >> 12) & 0xF;
  v1879 = 0LL;
  LODWORD(v635) = 0;
  v1637 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B968[0])(0LL, 0LL, 1027LL);
  v1545 = -1;
  if ( v1637 )
  {
    v1504 = 0;
    v1783 = 0LL;
    v638 = 0LL;
    v1784 = 0LL;
    v1782 = 0LL;
    v639 = 0LL;
    v1785 = 0LL;
    v1711 = 0;
    memset(v1922, 0, sizeof(v1922));
    v1786[0] = 0LL;
    v637 = 0;
    v1712 = 0;
    if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_18093B910[0])(
            8LL,
            &v1711,
            0LL,
            &v1712) )
    {
      v640 = GetLastError();
      v637 = v640;
      if ( v640 > 0 )
      {
        v637 = (unsigned __int16)v640 | 0x80070000;
      }
      if ( v637 >= 0 )
      {
        v637 = -2147467259;
      }
      goto LABEL_726;
    }
    v641 = MemoryAlloc(2LL * v1712);
    SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1785, v641);
    v642 = v1785;
    if ( v1785 )
    {
      v646 = MemoryAlloc(4LL * (v1711 + 1));
      SP<unsigned long,SP_MEM<unsigned long>>::operator=(v1786, v646);
      v635 = v1786[0];
      if ( !v1786[0] )
      {
        v637 = -2147024882;
        v639 = 0LL;
        goto LABEL_726;
      }
      if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, WARBIRD_DELAY_LOAD *, unsigned int *))off_18093B910[0])(
             8LL,
             &v1711,
             v642,
             &v1712) )
      {
        v648 = v635;
        if ( v1711 )
        {
          for ( n = 0; n < v1711; ++n )
          {
            *v648 = off_18093B920(v642, 0);
            v650 = -1LL;
            do
            {
              ++v650;
            }
            while ( *((_WORD *)v642 + v650) );
            ++v648;
            v642 = (WARBIRD_DELAY_LOAD *)((char *)v642 + 2 * v650 + 2);
          }
          v635 = v1786[0];
        }
        *v648 = 1033;
        v638 = (char *)v635;
        LODWORD(v635) = 0;
        v1786[0] = 0LL;
        v1504 = v1711 + 1;
        v639 = 0LL;
        v1782 = v638;
LABEL_726:
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1786);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1785);
        if ( v637 >= 0 )
        {
          v643 = (unsigned int)v635;
          uAddenda = (unsigned int)v635;
          if ( v1504 )
          {
            v644 = 0LL;
            while ( 2 )
            {
              for ( ii = 0; ii < 0x26; ++ii )
              {
                if ( *(_DWORD *)&v638[v644] == `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[ii] )
                {
                  v643 = ii;
                  uAddenda = ii;
                  goto LABEL_749;
                }
              }
              LODWORD(v635) = (_DWORD)v635 + 1;
              v644 += 4LL;
              if ( (unsigned int)v635 < v1504 )
              {
                continue;
              }
              break;
            }
            v643 = uAddenda;
          }
LABEL_749:
          v651 = v643;
          v1505 = 0;
          v652 = (unsigned int)`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[v643];
          memset(v1885, 0, sizeof(v1885));
          if ( ((unsigned int (__fastcall *)(__int64, _BYTE *, __int64))off_18093B918[0])(v652, v1932, 85LL)
            && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *))off_18093B900[0])(v1932, 88LL, v1885) > 0 )
          {
            v1505 = (HIDWORD(v1885[0]) >> 27) & 1;
          }
          memset_0(v1929, 0, 0x90uLL);
          v653 = L"Segoe UI Light";
          v654 = (const wchar_t **)&v1928;
          v655 = 19LL;
          do
          {
            *v654 = v653;
            v656 = -1LL;
            do
            {
              ++v656;
            }
            while ( v653[v656] );
            ++v654;
            v653 += v656 + 1;
            --v655;
          }
          while ( v655 );
          lpMeme = *(char **)&v1929[8
                                  * (unsigned __int8)`CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v651]
                                  - 8];
          v1568 = *(char **)&v1929[8 * byte_18083C771[3 * v651] - 8];
          v1519 = *(_QWORD *)&v1929[8 * byte_18083C771[3 * v651 + 1] - 8];
          v657 = (char *)MemoryAlloc(0x1C90uLL);
          v1584 = v657;
          if ( v657 )
          {
            v658 = v657 + 7;
            v659 = -1;
            v660 = (unsigned __int8 *)&unk_18083C7F2;
            v661 = 0;
            v662 = 0;
            v663 = 0;
            v664 = 914LL;
            do
            {
              v665 = *(v660 - 1) | (*(v660 - 2) << 8);
              v666 = v660[2] << 8;
              v667 = *v660;
              v660 += 8;
              v668 = *(v660 - 7) | ((v667 | (v665 << 8)) << 8);
              v669 = v668 ^ v663;
              v670 = *(v660 - 3) | ((*(v660 - 4) | ((*(v660 - 5) | v666) << 8)) << 8);
              v671 = v669 ^ v662 ^ v670 ^ 0xAC987321;
              v672 = (__ROR4__(v671, 22) + 4991 * __ROR4__(v671 + 1419157410, 27)) ^ v669;
              v673 = (43881 * __ROR4__(v672 + 133239679, 9) - __ROR4__(v672, 30)) ^ v671;
              v674 = (24670 * v673 - (v673 >> 13) - 123127970) ^ v672;
              v675 = (2033 * __ROR4__(v674 ^ 0xAB69, 26) - __ROR4__(v674, 30)) ^ v673;
              v676 = (133239679 - (v675 ^ 0xAB69605E)) ^ v674;
              v677 = (43881 * (v676 ^ 0x137F)) ^ __ROR4__(v676, 6) ^ v675;
              v678 = (__ROR4__(v677, 30) + 24670 * __ROR4__(v677 + 133239679, 15)) ^ v676;
              v679 = (2033 * __ROR4__(v678 + 1419157410, 14) - __ROR4__(v678, 24)) ^ v677;
              v680 = __ROR4__(v679, 10) ^ (4991 * __ROR4__(v679 ^ 0xAB69605E, 12)) ^ v678;
              v681 = v679 ^ (v680 >> 10) ^ (43881 * (v680 ^ 0x7F1));
              v682 = (2033 * (__ROR4__(~v681, 5) + 24670)) ^ v680;
              v683 = v681 ^ (v682 - 2033) ^ 0xAB69605E;
              v684 = ((v683 >> 2) + 4991 * __ROR4__(v681 ^ (v682 - 2033) ^ 0xAB6967AF, 30)) ^ v682;
              v685 = (__ROR4__(v684, 25) + 43881 * __ROR4__(v684 - 133239679, 6)) ^ v683;
              v686 = (24670 * (v685 ^ 0x137F) + __ROR4__(v685, 9)) ^ v684;
              v687 = (__ROR4__(v686, 25) + 2033 * __ROR4__(v686 ^ 0xAB69, 27)) ^ v685;
              v688 = v687 ^ v686 ^ 0xAC987321;
              v689 = (4991 * __ROR4__(v688, 3) - 219010071) ^ v687;
              v690 = (24670 * __ROR4__(v689 - 133239679, 1) - __ROR4__(v689, 6)) ^ v688;
              v691 = (__ROR4__(v690, 18) + 2033 * __ROR4__(v690 - 1419157410, 29)) ^ v689;
              v692 = (4991 * __ROR4__(v691 - 1419157410, 17) - __ROR4__(v691, 14)) ^ v690;
              v693 = (v692 >> 3) ^ (43881 * (v692 ^ 0x605E)) ^ v691;
              v694 = 24670 * __ROR4__(v693 ^ 0x7F1137F, 28);
              v695 = __ROR4__(v693, 30);
              v662 = v659 ^ v693;
              v659 = v670;
              v663 = v661 ^ v692 ^ v695 ^ v694;
              *(v658 - 4) = v663;
              *v658 = v662;
              v658 += 8;
              v661 = v668;
              *(v658 - 13) = BYTE1(v663);
              *(v658 - 9) = BYTE1(v662);
              *(v658 - 14) = (unsigned __int16)(v663 >> 8) >> 8;
              *(v658 - 10) = (unsigned __int16)(v662 >> 8) >> 8;
              *(v658 - 15) = __ROR4__((((v663 >> 8) | (v663 << 24)) >> 8) | (((v663 >> 8) | (v663 << 24)) << 24), 8);
              *(v658 - 11) = __ROR4__((((v662 >> 8) | (v662 << 24)) >> 8) | (((v662 >> 8) | (v662 << 24)) << 24), 8);
              --v664;
            }
            while ( v664 );
            v99 = v1658;
            v696 = 0LL;
            v697 = v1584;
            v639 = 0LL;
            v698 = 0LL;
            do
            {
              v699 = (__m128)_mm_loadu_si128((const __m128i *)&v1584[v696]);
              v696 += 16LL;
              v700 = _mm_xor_ps(v699, v698);
              v698 = v700;
            }
            while ( v696 < 0x1C90 );
            v701 = _mm_xor_ps(v700, (__m128)_mm_srli_si128((__m128i)v700, 8));
            v702 = _mm_xor_ps(v701, (__m128)_mm_srli_si128((__m128i)v701, 4));
            v703 = _mm_xor_ps(v702, (__m128)_mm_srli_si128((__m128i)v702, 2));
            if ( (unsigned __int8)_mm_cvtsi128_si32((__m128i)_mm_xor_ps(v703, (__m128)_mm_srli_si128((__m128i)v703, 1))) == 127LL )
            {
              v1783 = v1584;
              v639 = 7312LL;
              v637 = 0;
              if ( !v1584 )
              {
                v697 = 0LL;
              }
              v704 = v1922;
              v705 = 6LL;
              do
              {
                for ( jj = 0; jj < 0x26; ++jj )
                {
                  if ( uAddenda == jj )
                  {
                    *v704 = v697;
                  }
                  v707 = -1LL;
                  do
                  {
                    ++v707;
                  }
                  while ( v697[v707] );
                  v697 += v707 + 1;
                }
                ++v704;
                --v705;
              }
              while ( v705 );
              v708 = MemoryAlloc(0x18uLL);
              SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1784, v708);
              v709 = v1784;
              if ( v1784 )
              {
                v710 = 0;
                *(_OWORD *)v1784 = 0LL;
                v709[2] = 0LL;
                while ( 2 )
                {
                  uAddendb = v710;
                  if ( v710 >= 3 )
                  {
                    v718 = v709;
                    v709 = 0LL;
                    v1781 = v718;
                    v1858 = v1505;
                    v1784 = 0LL;
                  }
                  else
                  {
                    v711 = 0;
                    v1585 = v710;
                    while ( 1 )
                    {
                      if ( v711 >= 6 )
                      {
                        goto LABEL_790;
                      }
                      if ( *((_WORD *)&v1930 + v710) == `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::wStringIds[v711] )
                      {
                        break;
                      }
                      ++v711;
                    }
                    v712 = *((_QWORD *)v1922 + v711);
                    v713 = -1LL;
                    do
                    {
                      ++v713;
                    }
                    while ( *(_BYTE *)(v712 + v713) );
                    v714 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))off_18093B930[0])(
                             65001LL,
                             0LL,
                             *((_QWORD *)v1922 + v711),
                             (unsigned int)(v713 + 1),
                             0LL,
                             0);
                    v1678 = v714;
                    if ( v714 )
                    {
                      v715 = MemoryAlloc(2LL * v714);
                      v709[v1585] = v715;
                      if ( !v715 )
                      {
                        goto LABEL_776;
                      }
                      v716 = -1LL;
                      do
                      {
                        ++v716;
                      }
                      while ( *(_BYTE *)(v712 + v716) );
                      if ( ((unsigned int (__fastcall *)(__int64, _QWORD, __int64, _QWORD, LPVOID, int))off_18093B930[0])(
                             65001LL,
                             0LL,
                             v712,
                             (unsigned int)(v716 + 1),
                             v715,
                             v1678) )
                      {
LABEL_790:
                        v710 = uAddendb + 1;
                        continue;
                      }
                    }
                    v717 = GetLastError();
                    v637 = v717;
                    if ( v717 > 0 )
                    {
                      v637 = (unsigned __int16)v717 | 0x80070000;
                    }
                    if ( v637 >= 0 )
                    {
                      v637 = -2147467259;
                    }
                  }
                  break;
                }
              }
              else
              {
LABEL_776:
                v637 = -2147024882;
              }
              if ( v709 )
              {
                v719 = 3LL;
                do
                {
                  v720 = *v709;
                  if ( *v709 )
                  {
                    v721 = -1LL;
                    do
                    {
                      ++v721;
                    }
                    while ( v720[v721] );
                    memset(v720, 0, 2 * v721 + 2);
                    MemoryFree(*v709);
                    v719 = ullAddend;
                  }
                  ++v709;
                  ullAddend = --v719;
                }
                while ( v719 );
              }
            }
            else
            {
              v637 = -1073425151;
              MemoryFree(v1584);
            }
          }
          else
          {
            v637 = -2147024882;
          }
        }
        if ( v1783 )
        {
          memset(v1783, 0, v639);
        }
        v722 = (char *)v1519;
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1784);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1783);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1782);
        if ( v637 < 0 )
        {
          goto LABEL_838;
        }
        if ( v1781 )
        {
          v723 = v1781;
        }
        else
        {
          v723 = 0LL;
        }
        v1860 = *v723;
        if ( v1781 )
        {
          v724 = v1781;
        }
        else
        {
          v724 = 0LL;
        }
        v1861 = v724[1];
        if ( v1781 )
        {
          v725 = v1781;
        }
        else
        {
          v725 = 0LL;
        }
        v1862 = v725[2];
        v1825 = 0LL;
        LODWORD(v1825) = 16;
        if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_18093B9D8)(
                              66LL,
                              0LL,
                              &v1825,
                              0LL) )
        {
          v726 = GetLastError();
          v637 = v726;
          if ( v726 > 0 )
          {
            v637 = (unsigned __int16)v726 | 0x80070000;
          }
          v1859 = 0;
          if ( v637 >= 0 )
          {
            v637 = -2147467259;
          }
LABEL_838:
          v634 = v1598;
LABEL_839:
          off_18093B9D0[0](0LL, (int)v1637);
          goto LABEL_840;
        }
        v1859 = BYTE4(v1825) & 1;
        if ( v1598 == 1 )
        {
          v1624 = 42;
        }
        else
        {
          if ( v1598 != 2 )
          {
            if ( v1598 == 3 )
            {
              v1624 = 225;
              v1516 = 225;
            }
LABEL_828:
            v727 = 96;
            memset_0(v1918, 0, 0xDCuLL);
            v1919 = 220;
            if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_18093B950[0])(0LL, 0xFFFFFFFFLL, v1918) )
            {
              v727 = v1920;
              *((_QWORD *)&v1824 + 1) = v1921;
              *(_QWORD *)&v1824 = 0LL;
              if ( v1920 < 0x60u )
              {
                v727 = 96;
              }
            }
            v728 = (char *)v1519;
            if ( v1598 == 1 )
            {
              v728 = lpMeme;
            }
            memset_0(v1909, 0, 0x5CuLL);
            v637 = 0;
            v1520 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B968[0])(0LL, 0LL, 1027LL);
            if ( !v1520 )
            {
              v729 = GetLastError();
              v637 = v729;
              if ( v729 > 0 )
              {
                v637 = (unsigned __int16)v729 | 0x80070000;
              }
              if ( v637 >= 0 )
              {
                v637 = -2147467259;
              }
              goto LABEL_838;
            }
            v753 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B928)(v1624, v727, 72LL);
            v1909[4] = 400;
            v1909[0] = -v753;
            v1910 = 5;
            StringCchCopyW((char *)v1911, 32LL, v728);
            v754 = ((__int64 (__fastcall *)(_DWORD *))off_18093B890[0])(v1909);
            if ( v754 )
            {
              v1863 = (void *)v754;
            }
            else
            {
              v755 = GetLastError();
              v637 = v755;
              if ( v755 > 0 )
              {
                v637 = (unsigned __int16)v755 | 0x80070000;
              }
              if ( v637 >= 0 )
              {
                v637 = -2147467259;
              }
            }
            off_18093B9D0[0](0LL, v1520);
            if ( v637 < 0 )
            {
              goto LABEL_838;
            }
            if ( v1598 == 1 )
            {
              v722 = lpMeme;
            }
            memset_0(v1912, 0, 0x5CuLL);
            v637 = 0;
            v756 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B968[0])(0LL, 0LL, 1027LL);
            if ( !v756 )
            {
LABEL_871:
              v757 = GetLastError();
              v637 = v757;
              if ( v757 > 0 )
              {
                v637 = (unsigned __int16)v757 | 0x80070000;
              }
              if ( v637 >= 0 )
              {
                v637 = -2147467259;
              }
              goto LABEL_838;
            }
            v758 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B928)(v1516, v727, 72LL);
            v1912[4] = 400;
            v1912[0] = -v758;
            v1913 = 5;
            StringCchCopyW((char *)v1914, 32LL, v722);
            v759 = ((__int64 (__fastcall *)(_DWORD *))off_18093B890[0])(v1912);
            if ( v759 )
            {
              v1864 = (void *)v759;
            }
            else
            {
              v760 = GetLastError();
              v637 = v760;
              if ( v760 > 0 )
              {
                v637 = (unsigned __int16)v760 | 0x80070000;
              }
              if ( v637 >= 0 )
              {
                v637 = -2147467259;
              }
            }
            off_18093B9D0[0](0LL, v756);
            if ( v637 < 0 )
            {
              goto LABEL_838;
            }
            v761 = 0;
            v762 = 0;
            if ( v1598 != 1 )
            {
              if ( v1598 == 2 )
              {
                v761 = SDWORD2(v1824) / 4;
                v762 = 0;
LABEL_886:
                *((_QWORD *)&v1879 + 1) = __PAIR64__(v762, v761);
                if ( v1598 == 1 )
                {
                  v763 = 150;
                  v1479 = 150;
                  v1549 = 32;
                }
                else
                {
                  v763 = 0;
                  if ( (unsigned int)(v1598 - 2) <= 1 )
                  {
                    v1479 = 0;
                    v1549 = 0;
                  }
                }
                v764 = v761 - v763;
                v765 = v1860;
                v1868.m128i_i32[2] = v764;
                v1867.m128i_i32[2] = v764;
                lpMemf = (LPVOID)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, _QWORD))off_18093B8E8)(
                                   v1637,
                                   v1863,
                                   0LL);
                v766 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_18093B948)(
                         v1637,
                         v765,
                         0xFFFFFFFFLL,
                         &v1867,
                         3152,
                         0LL);
                v637 = v766 == 0 ? 0x80004005 : 0;
                if ( lpMemf )
                {
                  off_18093B8E8(v1637, (int)lpMemf);
                }
                if ( !v766 )
                {
                  goto LABEL_838;
                }
                v767 = v1861;
                lpMemg = (LPVOID)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *))off_18093B8E8)(v1637, v1864);
                v768 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_18093B948)(
                         v1637,
                         v767,
                         0xFFFFFFFFLL,
                         &v1868,
                         3152,
                         0LL);
                v637 = v768 == 0 ? 0x80004005 : 0;
                if ( lpMemg )
                {
                  off_18093B8E8(v1637, (int)lpMemg);
                }
                if ( !v768 )
                {
                  goto LABEL_838;
                }
                if ( (unsigned int)(v1598 - 2) <= 1 )
                {
                  v764 = v1868.m128i_i32[2];
                  if ( v1867.m128i_i32[2] > v1868.m128i_i32[2] )
                  {
                    v764 = v1867.m128i_i32[2];
                  }
                }
                if ( v1858 )
                {
                  off_18093B9C0(
                    (CToastCenterExperienceManager *)&v1867,
                    (struct CSingleViewShellExperience *)(unsigned int)(v764 - v1867.m128i_i32[2]));
                  v769 = (unsigned int)(v764 - v1868.m128i_i32[2]);
                }
                else
                {
                  off_18093B9C0((CToastCenterExperienceManager *)&v1867, (struct CSingleViewShellExperience *)v1479);
                  v769 = v1479;
                }
                ((void (__fastcall *)(__m128i *, __int64, _QWORD))off_18093B9C0)(
                  &v1868,
                  v769,
                  (unsigned int)(v1867.m128i_i32[3] + v1549));
                if ( (unsigned int)(v1598 - 2) <= 1 )
                {
                  *((_QWORD *)&v1879 + 1) = __PAIR64__(v1868.m128i_u32[3], v764);
                  v1866 = -5723992;
                }
                else if ( v1598 == 1 )
                {
                  v1866 = 0xFFFFFF;
                  memset_0(v1915, 0, 0x5CuLL);
                  v637 = 0;
                  v770 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B968[0])(0LL, 0LL, 1027LL);
                  if ( !v770 )
                  {
                    goto LABEL_871;
                  }
                  v771 = ((__int64 (__fastcall *)(__int64, _QWORD))off_18093B928)(11LL, v727);
                  v1915[4] = 400;
                  v1915[0] = -v771;
                  v1916 = 5;
                  StringCchCopyW((char *)v1917, 32LL, v1568);
                  v772 = ((__int64 (__fastcall *)(_DWORD *))off_18093B890[0])(v1915);
                  if ( v772 )
                  {
                    v1865 = v772;
                  }
                  else
                  {
                    v637 = GetLastError();
                    v773 = v637 < 0;
                    if ( v637 > 0 )
                    {
                      v637 = (unsigned __int16)v637 | 0x80070000;
                      v773 = v637 < 0;
                    }
                    if ( !v773 )
                    {
                      v637 = -2147467259;
                    }
                  }
                  off_18093B9D0[0](0LL, v770);
                  if ( v637 < 0 )
                  {
                    goto LABEL_838;
                  }
                  v774 = v1862;
                  v1871 = v764;
                  v775 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_18093B8E8)(v1637, v1865);
                  v776 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, unsigned int *, int, _QWORD))off_18093B948)(
                           v1637,
                           v774,
                           0xFFFFFFFFLL,
                           &v1869,
                           1120,
                           0LL);
                  v637 = v776 == 0 ? 0x80004005 : 0;
                  if ( v775 )
                  {
                    off_18093B8E8(v1637, v775);
                  }
                  if ( !v776 )
                  {
                    goto LABEL_838;
                  }
                  v777 = v1871 + 24;
                  if ( (int)(v1871 + 24) < 90 )
                  {
                    v777 = 90;
                  }
                  v1871 = v777;
                  v1872 = 32;
                  v1869 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B928)(v1869, v727, 96LL);
                  v1870 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B928)(v1870, v727, 96LL);
                  v1871 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B928)(v1871, v727, 96LL);
                  v1872 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_18093B928)(v1872, v727, 96LL);
                  if ( v1858 )
                  {
                    v778 = v1867.m128i_u32[0];
                    if ( v1867.m128i_i32[0] >= v1868.m128i_i32[0] )
                    {
                      v778 = v1868.m128i_u32[0];
                    }
                  }
                  else
                  {
                    v779 = v1867.m128i_i32[2];
                    if ( v1867.m128i_i32[2] <= v1868.m128i_i32[2] )
                    {
                      v779 = v1868.m128i_i32[2];
                    }
                    v778 = v1869 + v779 - v1871;
                  }
                  off_18093B9C0((CToastCenterExperienceManager *)&v1869, (struct CSingleViewShellExperience *)v778);
                }
                v634 = v1598;
                v780 = v1858;
                v781 = HIDWORD(v1879);
                v782 = DWORD2(v1879);
                switch ( v1598 )
                {
                  case 1:
                    *(_QWORD *)&v1879 = 0LL;
                    goto LABEL_932;
                  case 2:
                    v1891 = 0LL;
                    v1889 = 0LL;
                    v1890 = 0LL;
                    v786 = (CToastCenterExperienceManager *)((__int64 (__fastcall *)(_QWORD))off_18093B9B8[0])(0LL);
                    LODWORD(v1889) = 40;
                    if ( !(unsigned int)off_18093B978(v786, (struct CSingleViewShellExperience *)&v1889) )
                    {
                      goto LABEL_932;
                    }
                    off_18093B9B0[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1890 + 4));
                    off_18093B9B0[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1890 + 12));
                    if ( v780 )
                    {
                      v784 = DWORD1(v1890) + 5 * HIDWORD(v1890) / 100;
                    }
                    else
                    {
                      v784 = 95 * (HIDWORD(v1890) - v782) / 100;
                    }
                    v785 = 95 * (v1891 - v781);
                    break;
                  case 3:
                    v1888 = 0LL;
                    v1886 = 0LL;
                    v1887 = 0LL;
                    v783 = (CToastCenterExperienceManager *)((__int64 (__fastcall *)(_QWORD))off_18093B9B8[0])(0LL);
                    LODWORD(v1886) = 40;
                    if ( !(unsigned int)off_18093B978(v783, (struct CSingleViewShellExperience *)&v1886) )
                    {
                      goto LABEL_932;
                    }
                    off_18093B9B0[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1887 + 4));
                    off_18093B9B0[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1887 + 12));
                    v784 = 50 * (HIDWORD(v1887) - v782) / 100;
                    v785 = 50 * (v1888 - v781);
                    break;
                  default:
                    goto LABEL_932;
                }
                LODWORD(v1879) = v784;
                DWORD1(v1879) = v785 / 100;
LABEL_932:
                v637 = 0;
                goto LABEL_839;
              }
              if ( v1598 != 3 )
              {
                goto LABEL_886;
              }
            }
            v761 = DWORD2(v1824);
            v762 = HIDWORD(v1824);
            goto LABEL_886;
          }
          v1624 = 15;
        }
        v1516 = 11;
        goto LABEL_828;
      }
      v647 = GetLastError();
      LODWORD(v635) = 0;
      v637 = v647;
      if ( v647 > 0 )
      {
        v637 = (unsigned __int16)v647 | 0x80070000;
      }
      if ( v637 >= 0 )
      {
        v637 = -2147467259;
      }
    }
    else
    {
      v637 = -2147024882;
    }
    v639 = 0LL;
    goto LABEL_726;
  }
  v636 = GetLastError();
  v637 = v636;
  if ( v636 > 0 )
  {
    v637 = (unsigned __int16)v636 | 0x80070000;
  }
  if ( v637 >= 0 )
  {
    v637 = -2147467259;
  }
LABEL_840:
  v730 = 1;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v731 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v731 == 1 )
    {
      v732 = 4LL;
      v733 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v733 )
        {
          FreeLibrary(*v733);
        }
        v733 += 3;
        --v732;
      }
      while ( v732 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v734 = 2LL;
      v735 = &WARBIRD::g_FuncAddress;
      v736 = off_18077CBA0;
      do
      {
        v737 = *((_OWORD *)v736 + 1);
        *(_OWORD *)v735 = *(_OWORD *)v736;
        v738 = *((_OWORD *)v736 + 2);
        *((_OWORD *)v735 + 1) = v737;
        v739 = *((_OWORD *)v736 + 3);
        *((_OWORD *)v735 + 2) = v738;
        v740 = *((_OWORD *)v736 + 4);
        *((_OWORD *)v735 + 3) = v739;
        v741 = *((_OWORD *)v736 + 5);
        *((_OWORD *)v735 + 4) = v740;
        v742 = *((_OWORD *)v736 + 6);
        *((_OWORD *)v735 + 5) = v741;
        v743 = *((_OWORD *)v736 + 7);
        v736 += 16;
        *((_OWORD *)v735 + 6) = v742;
        v735 += 16;
        *((_OWORD *)v735 - 1) = v743;
        --v734;
      }
      while ( v734 );
      v730 = 1;
      v744 = *((_OWORD *)v736 + 1);
      *(_OWORD *)v735 = *(_OWORD *)v736;
      v745 = *((_OWORD *)v736 + 2);
      *((_OWORD *)v735 + 1) = v744;
      v746 = *((_OWORD *)v736 + 3);
      *((_OWORD *)v735 + 2) = v745;
      v747 = *((_OWORD *)v736 + 4);
      *((_OWORD *)v735 + 3) = v746;
      v748 = *((_OWORD *)v736 + 5);
      *((_OWORD *)v735 + 4) = v747;
      v749 = *((_OWORD *)v736 + 6);
      *((_OWORD *)v735 + 5) = v748;
      *((_OWORD *)v735 + 6) = v749;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1781);
  if ( v637 < 0 )
  {
    goto LABEL_1134;
  }
  v750 = v1879;
  v1787 = v1879;
  v1833 = 0;
  memset_0(v1834, 0, 0x64uLL);
  v751 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, __int64))off_18093B8C0[0])(v1415, 7LL);
  v752 = 0;
  if ( !v751 || !((unsigned int (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(v751, 104LL, &v1833) )
  {
    v730 = 0;
    goto LABEL_940;
  }
  if ( v1835 != 32 || !v1836 || v1834[0] <= 0 || v1834[1] <= 0 )
  {
    v730 = 0;
  }
  if ( v730 )
  {
LABEL_941:
    ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_18093B9C0)(&v1867, v750, HIDWORD(v1787));
    ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_18093B9C0)(&v1868, v750, HIDWORD(v1787));
    if ( v634 == 1 )
    {
      dwBytesd = ((__int64 (__fastcall *)(_QWORD))off_18093B898[0])(v1859 == 0 ? 0xB26720 : 0);
    }
  }
  else
  {
LABEL_940:
    if ( v634 == 1 )
    {
      goto LABEL_941;
    }
  }
  v1625 = off_18093B8F0(v1415, (struct CSingleViewShellExperience *)1);
  v787 = 2064;
  if ( v1858 )
  {
    v787 = 133138;
  }
  v1517 = v787;
  if ( !v730 )
  {
    if ( v1859 || (v849 = -64, v634 == 1) )
    {
      v849 = -1;
    }
    BYTE2(v1484) = v849;
    v850 = 0;
    LOWORD(v1484) = 0;
    HIBYTE(v1484) = 1;
    v1455 = 0;
    v1552 = 0;
    Sizek = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(CToastCenterExperienceManager *))off_18093B880[0])(v1415);
    if ( !Sizek )
    {
      GetLastError();
      goto LABEL_1051;
    }
    if ( v1598 == 1 )
    {
      v851 = 0;
      v852 = v1868.m128i_i32[2] - v1868.m128i_i32[0];
      if ( v1868.m128i_i32[2] - v1868.m128i_i32[0] <= v1867.m128i_i32[2] - v1867.m128i_i32[0] )
      {
        v852 = v1867.m128i_i32[2] - v1867.m128i_i32[0];
      }
      v853 = v1868.m128i_i32[3] - v1867.m128i_i32[1];
      v1507 = v852;
      uAddendc = v1868.m128i_i32[3] - v1867.m128i_i32[1];
      if ( v1858 )
      {
        v850 = v852 + v1867.m128i_i32[0] - v1867.m128i_i32[2];
        v851 = v850;
        v1552 = v852 + v1868.m128i_i32[0] - v1868.m128i_i32[2];
        v752 = v1552;
      }
      v1679 = v1867.m128i_i32[3] - v1867.m128i_i32[1];
      v854 = v1867.m128i_i32[2] + v851 - v1867.m128i_i32[0];
      v855 = v1868.m128i_i32[2] + v752 - v1868.m128i_i32[0];
      v1661 = v1868.m128i_i32[1] - v1867.m128i_i32[1];
      v1652 = v1868.m128i_i32[3] - v1867.m128i_i32[1];
    }
    else
    {
      v852 = DWORD2(v1879);
      v853 = HIDWORD(v1879);
      v1507 = DWORD2(v1879);
      v1679 = _mm_cvtsi128_si32(_mm_srli_si128(v1867, 12));
      v1455 = _mm_cvtsi128_si32(_mm_srli_si128(v1867, 4));
      v1652 = _mm_cvtsi128_si32(_mm_srli_si128(v1868, 12));
      v854 = _mm_cvtsi128_si32(_mm_srli_si128(v1867, 8));
      v1661 = _mm_cvtsi128_si32(_mm_srli_si128(v1868, 4));
      uAddendc = HIDWORD(v1879);
      v850 = _mm_cvtsi128_si32(v1867);
      v855 = _mm_cvtsi128_si32(_mm_srli_si128(v1868, 8));
      v1552 = _mm_cvtsi128_si32(v1868);
    }
    v1790 = 0LL;
    v1892[2] = -v853;
    memset(&v1892[4], 0, 28);
    v1892[0] = 40;
    v1892[1] = v852;
    v1892[3] = 2097153;
    v856 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_18093B888[0])(
             Sizek,
             v1892,
             0LL,
             &v1790,
             0LL,
             0);
    Srcc = (void *)v856;
    if ( !v856 )
    {
      GetLastError();
      v847 = Sizek;
      goto LABEL_1050;
    }
    off_18093B8E8(Sizek, v856);
    if ( v1598 == 1 && dwBytesd )
    {
      v1882 = 0LL;
      v1884 = uAddendc;
      v1883 = v852;
      off_18093B958[0](Sizek, (int)&v1882);
    }
    v1586 = v1859;
    lpMeml = v1863;
    v1573 = v1860;
    v1849 = 0;
    memset_0(v1850, 0, 0x64uLL);
    v1830 = 0;
    memset_0(v1831, 0, 0x64uLL);
    v1523 = 0LL;
    ullAddenda = 0;
    lpModuleNamef = 0;
    v1901 = 0LL;
    v1903 = 0LL;
    v1902 = 0LL;
    v1904 = 0;
    v1877 = 0LL;
    if ( v1573 )
    {
      v857 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_18093B8C0[0])(Sizek, 7LL);
      if ( !v857 )
      {
        goto LABEL_1045;
      }
      if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(v857, 104LL, &v1849) )
      {
        v1523 = v1851;
        ullAddenda = v1850[0];
        lpModuleNamef = v1850[1];
      }
      v1640 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B880[0])(Sizek);
      if ( v1640 )
      {
        v859 = v854 - v850;
        DWORD2(v1901) = v1455 - v1679;
        v1791 = 0LL;
        v1903 = 0LL;
        v1904 = 0;
        v1902 = 0LL;
        LODWORD(v1901) = 40;
        DWORD1(v1901) = v859;
        HIDWORD(v1901) = 2097153;
        v860 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18093B888[0])(
                 v1640,
                 &v1901,
                 0LL,
                 &v1791,
                 0LL,
                 0);
        v1610 = v860;
        if ( v860 )
        {
          v863 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(v860, 104LL, &v1830);
          DWORD2(v1877) = v859;
          v864 = 0LL;
          if ( v863 )
          {
            v864 = v1832;
          }
          HIDWORD(v1877) = v1679 - v1455;
          v1669 = v864;
          off_18093B8E8(v1640, v1610);
          off_18093B8F0(v1640, (struct CSingleViewShellExperience *)1);
          v865 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPVOID))off_18093B8E8)(v1640, lpMeml);
          v866 = off_18093B958[0];
          lpMemm = (LPVOID)v865;
          v867 = ((__int64 (__fastcall *)(_QWORD))off_18093B8E0[0])(0LL);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v866)(v1640, &v1877, v867);
          v862 = 0;
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_18093B948)(
            v1640,
            v1573,
            0xFFFFFFFFLL,
            &v1877,
            v1517,
            0LL);
          if ( v1598 == 1 )
          {
            if ( v1586 )
            {
              v868 = ((__int64 (__fastcall *)(__int64))off_18093B988[0])(8LL);
            }
            else
            {
              v868 = 0xFFFFFF;
            }
          }
          else
          {
            v868 = -5723992;
          }
          v869 = -v850;
          v1587 = v868;
          v870 = 0;
          if ( v850 >= 0 )
          {
            v870 = v850;
            v869 = 0;
          }
          v871 = -v1455;
          v872 = 0;
          if ( v1455 >= 0 )
          {
            v872 = v1455;
            v871 = 0;
          }
          v873 = DWORD2(v1877) - v869;
          if ( DWORD2(v1877) - v869 >= ullAddenda - v870 )
          {
            v873 = ullAddenda - v870;
          }
          v874 = HIDWORD(v1877) - v871;
          if ( HIDWORD(v1877) - v871 >= lpModuleNamef - v872 )
          {
            v874 = lpModuleNamef - v872;
          }
          if ( v873 > 0 && v874 > 0 )
          {
            v875 = v873;
            lpModuleNameg = 0;
            v1456 = 0;
            v876 = &v1669[4 * v869 + 4 * (__int64)(DWORD2(v1877) * v871)];
            v1574 = (ULONGLONG)v876;
            v877 = v1523 + 4 * (v870 + (__int64)(ullAddenda * v872));
            v1670 = 4LL * SDWORD2(v1877);
            v878 = 0;
            v1680 = 4LL * ullAddenda;
            v1524 = v877;
            do
            {
              ullAddendb = 0;
              v879 = (unsigned __int8 *)(v876 + 2);
              v880 = 0;
              v881 = v877 - (_QWORD)v876;
              do
              {
                if ( (unsigned __int8)((*v879 + *(v879 - 2) + 2 * (unsigned int)*(v879 - 1)) >> 2) != 0xFF )
                {
                  v882 = (unsigned __int8)~((*v879 + *(v879 - 2) + 2 * (unsigned int)*(v879 - 1)) >> 2);
                  v879[v881] -= ~((*v879 + *(v879 - 2) + 2 * (unsigned int)*(v879 - 1)) >> 2) * (v1587 - v879[v881]);
                  v883 = v879[v881 - 1];
                  v884 = (unsigned __int64)(2155905153LL * v882 * (BYTE1(v1587) - v883)) >> 32;
                  v879[v881 - 1] = v883 + (v884 >> 7 < 0) + (v884 >> 7);
                  v885 = v879[v881 - 2];
                  v886 = (unsigned __int64)(2155905153LL * v882 * (BYTE2(v1587) - v885)) >> 32;
                  v878 = v1456;
                  v879[v881 - 2] = v885 + (v886 >> 7 < 0) + (v886 >> 7);
                  v887 = v879[v881 + 1];
                  v888 = v882 * (255 - v887);
                  v880 = ullAddendb;
                  v879[v881 + 1] = v887 + v888 / 255;
                }
                ++v880;
                v879 += 4;
                ullAddendb = v880;
                v862 = v878;
              }
              while ( v880 < v875 );
              v876 = (char *)(v1670 + v1574);
              v877 = v1680 + v1524;
              v1574 += v1670;
              v1524 += v1680;
              ++lpModuleNameg;
              v1456 = v878;
            }
            while ( lpModuleNameg < v874 );
            v99 = v1658;
            v852 = v1507;
          }
          ((void (__fastcall *)(ULONGLONG))off_18093B8A8)(v1610);
          if ( lpMemm )
          {
            off_18093B8E8(v1640, (int)lpMemm);
          }
        }
        else
        {
          v861 = GetLastError();
          v862 = v861;
          if ( v861 > 0 )
          {
            v862 = (unsigned __int16)v861 | 0x80070000;
          }
          if ( v862 >= 0 )
          {
            v862 = -2147467259;
          }
        }
        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B8A0[0])(v1640);
        if ( v862 >= 0 )
        {
          v889 = v1861;
          lpModuleNameh = v1859;
          lpMemn = v1864;
          v1575 = v1861;
          v1852 = 0;
          memset_0(v1853, 0, 0x64uLL);
          v1855 = 0;
          memset_0(v1856, 0, 0x64uLL);
          v1525 = 0LL;
          ullAddendc = 0;
          v794 = v889 == 0LL;
          v1588 = 0;
          v847 = Sizek;
          v1905 = 0LL;
          v1907 = 0LL;
          v1906 = 0LL;
          v1908 = 0;
          v1878 = 0LL;
          if ( v794 )
          {
            goto LABEL_1047;
          }
          v890 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_18093B8C0[0])(Sizek, 7LL);
          if ( !v890 )
          {
            goto LABEL_1091;
          }
          if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(v890, 104LL, &v1852) )
          {
            v1525 = v1854;
            ullAddendc = v1853[0];
            v1588 = v1853[1];
          }
          v1641 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B880[0])(Sizek);
          v891 = v1641;
          if ( !v1641 )
          {
LABEL_1091:
            GetLastError();
            goto LABEL_1047;
          }
          v892 = v855 - v1552;
          DWORD2(v1905) = v1661 - v1652;
          v1792[0] = 0LL;
          v1907 = 0LL;
          v1908 = 0;
          v1906 = 0LL;
          LODWORD(v1905) = 40;
          DWORD1(v1905) = v892;
          HIDWORD(v1905) = 2097153;
          v893 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, _QWORD *, _QWORD, _DWORD))off_18093B888[0])(
                   v1641,
                   &v1905,
                   0LL,
                   v1792,
                   0LL,
                   0);
          v1611 = v893;
          if ( !v893 )
          {
            v894 = GetLastError();
            v895 = v894;
            if ( v894 > 0 )
            {
              v895 = (unsigned __int16)v894 | 0x80070000;
            }
            if ( v895 >= 0 )
            {
              v895 = -2147467259;
            }
            goto LABEL_1128;
          }
          v896 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(v893, 104LL, &v1855);
          DWORD2(v1878) = v892;
          v897 = 0LL;
          if ( v896 )
          {
            v897 = v1857;
          }
          v1671 = v897;
          HIDWORD(v1878) = v1652 - v1661;
          off_18093B8E8(v1641, v1611);
          off_18093B8F0(v1641, (struct CSingleViewShellExperience *)1);
          v898 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPVOID))off_18093B8E8)(v1641, lpMemn);
          v899 = off_18093B958[0];
          lpMemo = (LPVOID)v898;
          v900 = ((__int64 (__fastcall *)(_QWORD))off_18093B8E0[0])(0LL);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v899)(v1641, &v1878, v900);
          v895 = 0;
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_18093B948)(
            v1641,
            v1575,
            0xFFFFFFFFLL,
            &v1878,
            v1517,
            0LL);
          if ( v1598 == 1 )
          {
            if ( !lpModuleNameh )
            {
              lpModuleNamei = 0xFFFFFF;
LABEL_1109:
              v902 = -v1552;
              v903 = 0;
              v904 = 0;
              if ( v1552 >= 0 )
              {
                v903 = v1552;
                v902 = 0;
              }
              v905 = -v1661;
              if ( v1661 >= 0 )
              {
                v904 = v1661;
                v905 = 0;
              }
              v906 = DWORD2(v1878) - v902;
              if ( DWORD2(v1878) - v902 >= ullAddendc - v903 )
              {
                v906 = ullAddendc - v903;
              }
              v907 = HIDWORD(v1878) - v905;
              if ( HIDWORD(v1878) - v905 >= v1588 - v904 )
              {
                v907 = v1588 - v904;
              }
              if ( v906 > 0 && v907 > 0 )
              {
                v908 = v906;
                v1589 = 0;
                v1653 = 0;
                v909 = &v1671[4 * v902 + 4 * (__int64)(v905 * DWORD2(v1878))];
                v1576 = (ULONGLONG)v909;
                v910 = v1525 + 4 * (v903 + (__int64)(v904 * ullAddendc));
                v1672 = 4LL * SDWORD2(v1878);
                v911 = 0;
                v1662 = 4LL * ullAddendc;
                v1526 = v910;
                do
                {
                  ullAddendd = 0;
                  v912 = (unsigned __int8 *)(v909 + 2);
                  v913 = 0;
                  v914 = v910 - (_QWORD)v909;
                  do
                  {
                    if ( (unsigned __int8)((*v912 + *(v912 - 2) + 2 * (unsigned int)*(v912 - 1)) >> 2) != 0xFF )
                    {
                      v915 = (unsigned __int8)~((*v912 + *(v912 - 2) + 2 * (unsigned int)*(v912 - 1)) >> 2);
                      v912[v914] -= ~((*v912 + *(v912 - 2) + 2 * (unsigned int)*(v912 - 1)) >> 2) * (v1545 - v912[v914]);
                      v916 = v912[v914 - 1];
                      v917 = (unsigned __int64)(2155905153LL * v915 * (BYTE1(lpModuleNamei) - v916)) >> 32;
                      v912[v914 - 1] = v916 + (v917 >> 7 < 0) + (v917 >> 7);
                      v918 = v912[v914 - 2];
                      v919 = (unsigned __int64)(2155905153LL * v915 * (BYTE2(lpModuleNamei) - v918)) >> 32;
                      v911 = v1653;
                      v912[v914 - 2] = v918 + (v919 >> 7 < 0) + (v919 >> 7);
                      v920 = v912[v914 + 1];
                      v921 = v915 * (255 - v920);
                      v913 = ullAddendd;
                      v912[v914 + 1] = v920 + v921 / 255;
                    }
                    ++v913;
                    v912 += 4;
                    ullAddendd = v913;
                    v895 = v911;
                  }
                  while ( v913 < v908 );
                  v909 = (char *)(v1672 + v1576);
                  v910 = v1662 + v1526;
                  v1576 += v1672;
                  v1526 += v1662;
                  ++v1589;
                  v1653 = v911;
                }
                while ( v1589 < v907 );
                v99 = v1658;
                v852 = v1507;
                v891 = v1641;
              }
              ((void (__fastcall *)(ULONGLONG))off_18093B8A8)(v1611);
              if ( lpMemo )
              {
                off_18093B8E8(v891, (int)lpMemo);
              }
LABEL_1128:
              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B8A0[0])(v891);
              v82 = v895 < 0;
              v847 = Sizek;
              if ( !v82 )
              {
                v848 = v1415;
                if ( v1598 == 1 )
                {
                  ((void (__fastcall *)(CToastCenterExperienceManager *, _QWORD, _QWORD, _QWORD, UINT, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, int))WARBIRD::g_FuncAddress)(
                    v1415,
                    v1867.m128i_u32[0],
                    v1867.m128i_u32[1],
                    v852,
                    uAddendc,
                    Sizek,
                    0,
                    0,
                    13369376);
                }
                else
                {
                  ((void (__fastcall *)(CToastCenterExperienceManager *, _QWORD, _QWORD, _QWORD, UINT, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, unsigned __int32, UINT, int))off_18093B8B0[0])(
                    v1415,
                    (unsigned int)v1879,
                    DWORD1(v1879),
                    v852,
                    uAddendc,
                    Sizek,
                    0,
                    0,
                    v852,
                    uAddendc,
                    v1484);
                }
LABEL_1132:
                off_18093B8F0(v848, (struct CSingleViewShellExperience *)v1625);
                v858 = Srcc;
                if ( !Srcc )
                {
LABEL_1049:
                  if ( !v847 )
                  {
                    goto LABEL_1051;
                  }
LABEL_1050:
                  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B8A0[0])(v847);
                  goto LABEL_1051;
                }
LABEL_1048:
                ((void (__fastcall *)(void *))off_18093B8A8)(v858);
                goto LABEL_1049;
              }
LABEL_1047:
              v858 = Srcc;
              goto LABEL_1048;
            }
            v901 = ((__int64 (__fastcall *)(__int64))off_18093B988[0])(8LL);
          }
          else
          {
            v901 = -5723992;
          }
          lpModuleNamei = v901;
          v1545 = v901;
          goto LABEL_1109;
        }
      }
      else
      {
LABEL_1045:
        GetLastError();
      }
    }
    v847 = Sizek;
    goto LABEL_1047;
  }
  v788 = v1860;
  v1480 = v1859;
  lpMemh = v1863;
  v1837 = 0;
  memset_0(v1838, 0, 0x64uLL);
  v1840 = 0;
  memset_0(v1841, 0, 0x64uLL);
  v1569 = 0LL;
  v1451 = 0;
  v1550 = 0;
  v1895 = 0LL;
  v1896 = 0;
  v1893 = 0LL;
  v1894 = 0LL;
  v1880 = 0LL;
  if ( !v788 )
  {
    goto LABEL_1051;
  }
  v789 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, __int64))off_18093B8C0[0])(v1415, 7LL);
  if ( !v789 )
  {
    goto LABEL_948;
  }
  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(v789, 104LL, &v1837) )
  {
    v1569 = v1839;
    v1451 = v1838[0];
    v1550 = v1838[1];
  }
  v790 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *))off_18093B880[0])(v1415);
  v1521 = v790;
  v791 = (WARBIRD_DELAY_LOAD *)v790;
  if ( !v790 )
  {
    goto LABEL_948;
  }
  DWORD1(v1893) = v1867.m128i_i32[2] - v1867.m128i_i32[0];
  DWORD2(v1893) = v1867.m128i_i32[1] - v1867.m128i_i32[3];
  v1788 = 0LL;
  v1894 = 0LL;
  v1895 = 0LL;
  v1896 = 0;
  LODWORD(v1893) = 40;
  HIDWORD(v1893) = 2097153;
  v1638 = (LPCWSTR)((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18093B888[0])(
                     v790,
                     &v1893,
                     0LL,
                     &v1788,
                     0LL,
                     0);
  if ( v1638 )
  {
    v794 = ((unsigned int (__fastcall *)(LPCWSTR, __int64, int *))off_18093B8D8[0])(v1638, 104LL, &v1840) == 0;
    v795 = 0LL;
    if ( !v794 )
    {
      v795 = v1842;
    }
    DWORD2(v1880) = v1867.m128i_i32[2] - v1867.m128i_i32[0];
    HIDWORD(v1880) = v1867.m128i_i32[3] - v1867.m128i_i32[1];
    v1606 = v795;
    off_18093B8E8(v791, (int)v1638);
    off_18093B8F0(v791, (struct CSingleViewShellExperience *)1);
    v796 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPVOID))off_18093B8E8)(v791, lpMemh);
    v797 = off_18093B958[0];
    lpMemi = (LPVOID)v796;
    v798 = ((__int64 (__fastcall *)(_QWORD))off_18093B8E0[0])(0LL);
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v797)(v791, &v1880, v798);
    v793 = 0;
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_18093B948)(
      v791,
      v788,
      0xFFFFFFFFLL,
      &v1880,
      v1517,
      0LL);
    if ( v1598 == 1 )
    {
      if ( v1480 )
      {
        v1481 = ((__int64 (__fastcall *)(__int64))off_18093B988[0])(8LL);
      }
      else
      {
        v1481 = 0xFFFFFF;
      }
    }
    else
    {
      v1481 = -5723992;
    }
    v799 = 0;
    v800 = -v1867.m128i_i32[0];
    v801 = 0;
    if ( v1867.m128i_i32[0] >= 0 )
    {
      v799 = v1867.m128i_i32[0];
      v800 = 0;
    }
    v802 = -v1867.m128i_i32[1];
    if ( v1867.m128i_i32[1] >= 0 )
    {
      v802 = 0;
      v801 = v1867.m128i_i32[1];
    }
    v803 = DWORD2(v1880) - v800;
    if ( DWORD2(v1880) - v800 >= v1451 - v799 )
    {
      v803 = v1451 - v799;
    }
    v804 = HIDWORD(v1880) - v802;
    if ( HIDWORD(v1880) - v802 >= v1550 - v801 )
    {
      v804 = v1550 - v801;
    }
    if ( v803 > 0 && v804 > 0 )
    {
      v805 = v1451;
      v806 = v1606 + 4 * (v800 + (__int64)(DWORD2(v1880) * v802));
      v807 = v1451 * v801;
      v808 = 0;
      v1607 = v806;
      v1452 = 0;
      v809 = (char *)(v1569 + 4 * (v799 + v807));
      v1667 = 4LL * SDWORD2(v1880);
      lpModuleNamed = (LPCWSTR)(4 * v805);
      v1570 = (ULONGLONG)v809;
      do
      {
        v1506 = 0;
        v810 = &v809[-v806];
        v811 = (unsigned __int8 *)(v806 + 2);
        do
        {
          if ( (unsigned __int8)((*v811 + *(v811 - 2) + 2 * (unsigned int)*(v811 - 1)) >> 2) != 0xFF )
          {
            v812 = (unsigned __int8)~((*v811 + *(v811 - 2) + 2 * (unsigned int)*(v811 - 1)) >> 2);
            v811[(_QWORD)v810] -= ~((*v811 + *(v811 - 2) + 2 * (unsigned int)*(v811 - 1)) >> 2)
                                * (v1481 - v811[(_QWORD)v810]);
            v813 = v811[(_QWORD)v810 - 1];
            v814 = (unsigned __int64)(2155905153LL * v812 * (BYTE1(v1481) - v813)) >> 32;
            v811[(_QWORD)v810 - 1] = v813 + (v814 >> 7 < 0) + (v814 >> 7);
            v815 = v811[(_QWORD)v810 - 2];
            v816 = (unsigned __int64)(2155905153LL * v812 * (BYTE2(v1481) - v815)) >> 32;
            v811[(_QWORD)v810 - 2] = v815 + (v816 >> 7 < 0) + (v816 >> 7);
            v817 = v811[(_QWORD)v810 + 1];
            v818 = v812 * (255 - v817);
            v808 = v1506;
            v811[(_QWORD)v810 + 1] = v817
                                   + ((((unsigned __int64)(2155905153LL * v818) >> 32) & 0x80000000) != 0LL)
                                   + ((int)((unsigned __int64)(2155905153LL * v818) >> 32) >> 7);
          }
          ++v808;
          v811 += 4;
          v1506 = v808;
          v793 = 0;
        }
        while ( v808 < v803 );
        v808 = 0;
        v806 = v1667 + v1607;
        v809 = (char *)lpModuleNamed + v1570;
        v1607 += v1667;
        v1570 += (ULONGLONG)lpModuleNamed;
        ++v1452;
      }
      while ( v1452 < v804 );
      v99 = v1658;
      v791 = (WARBIRD_DELAY_LOAD *)v1521;
    }
    ((void (__fastcall *)(LPCWSTR))off_18093B8A8)(v1638);
    if ( lpMemi )
    {
      off_18093B8E8(v791, (int)lpMemi);
    }
  }
  else
  {
    v792 = GetLastError();
    v793 = v792;
    if ( v792 > 0 )
    {
      v793 = (unsigned __int16)v792 | 0x80070000;
    }
    if ( v793 >= 0 )
    {
      v793 = -2147467259;
    }
  }
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B8A0[0])(v791);
  if ( v793 < 0 )
  {
    goto LABEL_1051;
  }
  v819 = v1861;
  v1482 = v1859;
  lpMemj = v1864;
  v1843 = 0;
  memset_0(v1844, 0, 0x64uLL);
  v1846 = 0;
  memset_0(v1847, 0, 0x64uLL);
  v1571 = 0LL;
  v1453 = 0;
  v1551 = 0;
  v1899 = 0LL;
  v1900 = 0;
  v1897 = 0LL;
  v1898 = 0LL;
  v1881 = 0LL;
  if ( !v819 )
  {
    goto LABEL_1051;
  }
  v820 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, __int64))off_18093B8C0[0])(v1415, 7LL);
  if ( !v820 )
  {
    goto LABEL_948;
  }
  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_18093B8D8[0])(v820, 104LL, &v1843) )
  {
    v1571 = v1845;
    v1453 = v1844[0];
    v1551 = v1844[1];
  }
  v1522 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(CToastCenterExperienceManager *))off_18093B880[0])(v1415);
  v821 = v1522;
  if ( !v1522 )
  {
LABEL_948:
    GetLastError();
    goto LABEL_1051;
  }
  DWORD1(v1897) = v1868.m128i_i32[2] - v1868.m128i_i32[0];
  DWORD2(v1897) = v1868.m128i_i32[1] - v1868.m128i_i32[3];
  v1789 = 0LL;
  v1899 = 0LL;
  v1900 = 0;
  v1898 = 0LL;
  LODWORD(v1897) = 40;
  HIDWORD(v1897) = 2097153;
  v1639 = (LPCWSTR)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_18093B888[0])(
                     v1522,
                     &v1897,
                     0LL,
                     &v1789,
                     0LL,
                     0);
  if ( !v1639 )
  {
    v822 = GetLastError();
    v823 = v822;
    if ( v822 > 0 )
    {
      v823 = (unsigned __int16)v822 | 0x80070000;
    }
    if ( v823 >= 0 )
    {
      v823 = -2147467259;
    }
    goto LABEL_1024;
  }
  v794 = ((unsigned int (__fastcall *)(LPCWSTR, __int64, int *))off_18093B8D8[0])(v1639, 104LL, &v1846) == 0;
  v824 = 0LL;
  if ( !v794 )
  {
    v824 = v1848;
  }
  DWORD2(v1881) = v1868.m128i_i32[2] - v1868.m128i_i32[0];
  HIDWORD(v1881) = v1868.m128i_i32[3] - v1868.m128i_i32[1];
  v1608 = v824;
  off_18093B8E8(v1522, (int)v1639);
  off_18093B8F0(v1522, (struct CSingleViewShellExperience *)1);
  v825 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPVOID))off_18093B8E8)(v1522, lpMemj);
  v826 = off_18093B958[0];
  lpMemk = (LPVOID)v825;
  v827 = ((__int64 (__fastcall *)(_QWORD))off_18093B8E0[0])(0LL);
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v826)(v1522, &v1881, v827);
  v823 = 0;
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_18093B948)(
    v1522,
    v819,
    0xFFFFFFFFLL,
    &v1881,
    v1517,
    0LL);
  if ( v1598 == 1 )
  {
    if ( v1482 )
    {
      v828 = ((__int64 (__fastcall *)(__int64))off_18093B988[0])(8LL);
      goto LABEL_1004;
    }
    v1599 = 0xFFFFFF;
  }
  else
  {
    v828 = -5723992;
LABEL_1004:
    v1599 = v828;
    v1545 = v828;
  }
  v829 = 0;
  v830 = -v1868.m128i_i32[0];
  v831 = 0;
  if ( v1868.m128i_i32[0] >= 0 )
  {
    v829 = v1868.m128i_i32[0];
    v830 = 0;
  }
  v832 = -v1868.m128i_i32[1];
  if ( v1868.m128i_i32[1] >= 0 )
  {
    v832 = 0;
    v831 = v1868.m128i_i32[1];
  }
  v833 = DWORD2(v1881) - v830;
  if ( DWORD2(v1881) - v830 >= v1453 - v829 )
  {
    v833 = v1453 - v829;
  }
  v834 = HIDWORD(v1881) - v832;
  if ( HIDWORD(v1881) - v832 >= v1551 - v831 )
  {
    v834 = v1551 - v831;
  }
  if ( v833 > 0 && v834 > 0 )
  {
    v1483 = 0;
    v835 = v1608 + 4 * (v830 + (__int64)(DWORD2(v1881) * v832));
    v1609 = v835;
    v836 = (char *)(v1571 + 4 * (v829 + (__int64)(v1453 * v831)));
    v1668 = 4LL * SDWORD2(v1881);
    lpModuleNamee = (LPCWSTR)(4LL * v1453);
    v1572 = (ULONGLONG)v836;
    do
    {
      v837 = (unsigned __int8 *)(v835 + 2);
      v1454 = 0;
      v838 = 0;
      v839 = &v836[-v835];
      do
      {
        if ( (unsigned __int8)((*v837 + *(v837 - 2) + 2 * (unsigned int)*(v837 - 1)) >> 2) != 0xFF )
        {
          v840 = (unsigned __int8)~((*v837 + *(v837 - 2) + 2 * (unsigned int)*(v837 - 1)) >> 2);
          v839[(_QWORD)v837] -= ~((*v837 + *(v837 - 2) + 2 * (unsigned int)*(v837 - 1)) >> 2)
                              * (v1545 - v839[(_QWORD)v837]);
          v841 = (unsigned __int8)v839[(_QWORD)v837 - 1];
          v842 = (unsigned __int64)(2155905153LL * v840 * (BYTE1(v1599) - v841)) >> 32;
          v839[(_QWORD)v837 - 1] = v841 + (v842 >> 7 < 0) + (v842 >> 7);
          v843 = (unsigned __int8)v839[(_QWORD)v837 - 2];
          v844 = (unsigned __int64)(2155905153LL * v840 * (BYTE2(v1599) - v843)) >> 32;
          v839[(_QWORD)v837 - 2] = v843 + (v844 >> 7 < 0) + (v844 >> 7);
          v845 = (unsigned __int8)v839[(_QWORD)v837 + 1];
          v846 = v840 * (255 - v845);
          v838 = v1454;
          v839[(_QWORD)v837 + 1] = v845
                                 + ((((unsigned __int64)(2155905153LL * v846) >> 32) & 0x80000000) != 0LL)
                                 + ((int)((unsigned __int64)(2155905153LL * v846) >> 32) >> 7);
        }
        ++v838;
        v837 += 4;
        v1454 = v838;
        v823 = 0;
      }
      while ( v838 < v833 );
      v835 = v1668 + v1609;
      v836 = (char *)lpModuleNamee + v1572;
      v1609 += v1668;
      v1572 += (ULONGLONG)lpModuleNamee;
      ++v1483;
    }
    while ( v1483 < v834 );
    v99 = v1658;
    v821 = v1522;
  }
  ((void (__fastcall *)(LPCWSTR))off_18093B8A8)(v1639);
  if ( lpMemk )
  {
    off_18093B8E8(v821, (int)lpMemk);
  }
LABEL_1024:
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_18093B8A0[0])(v821);
  if ( v823 >= 0 )
  {
    v847 = 0LL;
    v848 = v1415;
    goto LABEL_1132;
  }
LABEL_1051:
  if ( dwBytesd )
  {
    ((void (__fastcall *)(SIZE_T))off_18093B8A8)(dwBytesd);
  }
LABEL_1134:
  if ( v1860 )
  {
    v922 = -1LL;
    do
    {
      ++v922;
    }
    while ( *((_WORD *)v1860 + v922) );
    memset(v1860, 0, 2 * v922 + 2);
    MemoryFree(v1860);
    v1860 = 0LL;
  }
  if ( v1861 )
  {
    v923 = -1LL;
    do
    {
      ++v923;
    }
    while ( *((_WORD *)v1861 + v923) );
    memset(v1861, 0, 2 * v923 + 2);
    MemoryFree(v1861);
    v1861 = 0LL;
  }
  if ( v1862 )
  {
    v924 = -1LL;
    do
    {
      ++v924;
    }
    while ( *((_WORD *)v1862 + v924) );
    memset(v1862, 0, 2 * v924 + 2);
    MemoryFree(v1862);
    v1862 = 0LL;
  }
  if ( v1863 )
  {
    ((void (*)(void))off_18093B8A8)();
    v1863 = 0LL;
  }
  if ( v1864 )
  {
    ((void (*)(void))off_18093B8A8)();
    v1864 = 0LL;
  }
  if ( v1865 )
  {
    ((void (*)(void))off_18093B8A8)();
    v1865 = 0LL;
  }
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v925 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v925 == 1 )
    {
      v926 = 4LL;
      v927 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v927 )
        {
          FreeLibrary(*v927);
        }
        v927 += 3;
        --v926;
      }
      while ( v926 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v928 = 2LL;
      v929 = &WARBIRD::g_FuncAddress;
      v930 = off_18077CBA0;
      do
      {
        v931 = *((_OWORD *)v930 + 1);
        *(_OWORD *)v929 = *(_OWORD *)v930;
        v932 = *((_OWORD *)v930 + 2);
        *((_OWORD *)v929 + 1) = v931;
        v933 = *((_OWORD *)v930 + 3);
        *((_OWORD *)v929 + 2) = v932;
        v934 = *((_OWORD *)v930 + 4);
        *((_OWORD *)v929 + 3) = v933;
        v935 = *((_OWORD *)v930 + 5);
        *((_OWORD *)v929 + 4) = v934;
        v936 = *((_OWORD *)v930 + 6);
        *((_OWORD *)v929 + 5) = v935;
        v937 = *((_OWORD *)v930 + 7);
        v930 += 16;
        *((_OWORD *)v929 + 6) = v936;
        v929 += 16;
        *((_OWORD *)v929 - 1) = v937;
        --v928;
      }
      while ( v928 );
      v938 = *((_OWORD *)v930 + 1);
      *(_OWORD *)v929 = *(_OWORD *)v930;
      v939 = *((_OWORD *)v930 + 2);
      *((_OWORD *)v929 + 1) = v938;
      v940 = *((_OWORD *)v930 + 3);
      *((_OWORD *)v929 + 2) = v939;
      v941 = *((_OWORD *)v930 + 4);
      *((_OWORD *)v929 + 3) = v940;
      v942 = *((_OWORD *)v930 + 5);
      *((_OWORD *)v929 + 4) = v941;
      v943 = *((_OWORD *)v930 + 6);
      *((_OWORD *)v929 + 5) = v942;
      *((_OWORD *)v929 + 6) = v943;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  lpModuleNamej = g_WarbirdNotificationInformation;
  v944 = ((__int64 (*)(void))off_18093B908[0])();
  v1923 = 0;
  v945 = v944 - g_WarbirdPaintInitTime;
  Sizel = v944 - g_WarbirdPaintInitTime;
  v1927 = 0LL;
  v1924 = 0LL;
  v1925 = 0LL;
  v1926 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v946 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_1207:
    g_WarbirdSecureFunctionsRefCount = v946 + 1;
  }
  else
  {
    ullAddende = 0;
    v1654 = 0;
    v947 = (char *)MemoryAlloc(0x338uLL);
    Srcd = (WCHAR *)v947;
    if ( v947 )
    {
      v948 = 0;
      v949 = v947 + 7;
      v950 = -1;
      v951 = (unsigned __int8 *)&unk_1807E8972;
      v952 = 0;
      v953 = 103LL;
      v954 = 0;
      do
      {
        v955 = *(v951 - 1) | (*(v951 - 2) << 8);
        v956 = v951[2] << 8;
        v957 = *v951;
        v951 += 8;
        v958 = *(v951 - 7) | ((v957 | (v955 << 8)) << 8);
        v959 = v958 ^ v954;
        v960 = *(v951 - 3) | ((*(v951 - 4) | ((*(v951 - 5) | v956) << 8)) << 8);
        v961 = v960 ^ v952 ^ v959 ^ 0xAC987321;
        v962 = (__ROR4__(v961, 22) + 4991 * __ROR4__(v961 + 1419157410, 27)) ^ v959;
        v963 = (43881 * __ROR4__(v962 + 133239679, 9) - __ROR4__(v962, 30)) ^ v961;
        v964 = (24670 * v963 - (v963 >> 13) - 123127970) ^ v962;
        v965 = (2033 * __ROR4__(v964 ^ 0xAB69, 26) - __ROR4__(v964, 30)) ^ v963;
        v966 = (133239679 - (v965 ^ 0xAB69605E)) ^ v964;
        v967 = (43881 * (v966 ^ 0x137F)) ^ __ROR4__(v966, 6) ^ v965;
        v968 = (__ROR4__(v967, 30) + 24670 * __ROR4__(v967 + 133239679, 15)) ^ v966;
        v969 = (2033 * __ROR4__(v968 + 1419157410, 14) - __ROR4__(v968, 24)) ^ v967;
        v970 = __ROR4__(v969, 10) ^ (4991 * __ROR4__(v969 ^ 0xAB69605E, 12)) ^ v968;
        v971 = v969 ^ (v970 >> 10) ^ (43881 * (v970 ^ 0x7F1));
        v972 = (2033 * (__ROR4__(~v971, 5) + 24670)) ^ v970;
        v973 = v971 ^ (v972 - 2033) ^ 0xAB69605E;
        v974 = ((v973 >> 2) + 4991 * __ROR4__(v971 ^ (v972 - 2033) ^ 0xAB6967AF, 30)) ^ v972;
        v975 = (__ROR4__(v974, 25) + 43881 * __ROR4__(v974 - 133239679, 6)) ^ v973;
        v976 = (24670 * (v975 ^ 0x137F) + __ROR4__(v975, 9)) ^ v974;
        v977 = (__ROR4__(v976, 25) + 2033 * __ROR4__(v976 ^ 0xAB69, 27)) ^ v975;
        v978 = v977 ^ v976 ^ 0xAC987321;
        v979 = (4991 * __ROR4__(v978, 3) - 219010071) ^ v977;
        v980 = (24670 * __ROR4__(v979 - 133239679, 1) - __ROR4__(v979, 6)) ^ v978;
        v981 = (__ROR4__(v980, 18) + 2033 * __ROR4__(v980 - 1419157410, 29)) ^ v979;
        v982 = (4991 * __ROR4__(v981 - 1419157410, 17) - __ROR4__(v981, 14)) ^ v980;
        v983 = (v982 >> 3) ^ (43881 * (v982 ^ 0x605E)) ^ v981;
        v984 = 24670 * __ROR4__(v983 ^ 0x7F1137F, 28);
        v985 = __ROR4__(v983, 30);
        v952 = v950 ^ v983;
        v950 = v960;
        v954 = v948 ^ v982 ^ v985 ^ v984;
        *(v949 - 4) = v954;
        *v949 = v952;
        v949 += 8;
        v948 = v958;
        *(v949 - 13) = BYTE1(v954);
        *(v949 - 9) = BYTE1(v952);
        *(v949 - 14) = (unsigned __int16)(v954 >> 8) >> 8;
        *(v949 - 10) = (unsigned __int16)(v952 >> 8) >> 8;
        *(v949 - 15) = __ROR4__((((v954 >> 8) | (v954 << 24)) >> 8) | (((v954 >> 8) | (v954 << 24)) << 24), 8);
        *(v949 - 11) = __ROR4__((((v952 >> 8) | (v952 << 24)) >> 8) | (((v952 >> 8) | (v952 << 24)) << 24), 8);
        --v953;
      }
      while ( v953 );
      v986 = Srcd;
      v987 = 0;
      v988 = 0LL;
      v989 = 0;
      do
      {
        v989 ^= *((_BYTE *)Srcd + v988++);
      }
      while ( v988 < 0x338 );
      if ( v989 != 64LL )
      {
        MemoryFree(Srcd);
        goto LABEL_1172;
      }
      *((_BYTE *)Srcd + 823) = 0;
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      while ( *(_BYTE *)v986 )
      {
        v1008 = v986;
        v1009 = -1LL;
        do
        {
          ++v1009;
        }
        while ( v986[v1009] );
        v1010 = &v986[v1009];
        v1011 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1654;
        if ( !GetModuleHandleExW(0, v1008, (HMODULE *)v1011) )
        {
          v987 = -1073741702;
          break;
        }
        v987 = 0;
        if ( **(_WORD **)v1011 == 23117
          && (v1012 = *(int *)(*(_QWORD *)v1011 + 60LL), (unsigned int)v1012 < 0x10000000)
          && (v1013 = *(_QWORD *)v1011 + v1012, v1013 >= *(_QWORD *)v1011)
          && *(_DWORD *)v1013 == 17744 )
        {
          if ( ((*(_WORD *)(v1013 + 24) - 267) & 0xFEFF) != 0 )
          {
            v987 = -1073741811;
          }
          else
          {
            *(_QWORD *)(v1011 + 12) = *(_QWORD *)(v1013 + 136);
            *((_DWORD *)v1011 + 2) = *(_DWORD *)(v1013 + 80);
          }
        }
        else
        {
          v987 = -1073741701;
        }
        v1014 = *(_DWORD *)(v1010 + 1);
        v1015 = 0;
        v1590 = v1014;
        v986 = v1010 + 3;
        while ( v1015 < v1014 )
        {
          v1016 = (const CHAR *)v986;
          v1017 = -1LL;
          do
          {
            ++v1017;
          }
          while ( *((_BYTE *)v986 + v1017) );
          v986 = (const WCHAR *)((char *)v986 + v1017 + 1);
          if ( v987 >= 0 )
          {
            v1018 = (void **)GetProcAddress(*(HMODULE *)v1011, v1016);
            if ( !v1018 )
            {
              goto LABEL_1203;
            }
            (&WARBIRD::g_FuncAddress)[ullAddende] = v1018;
          }
          ++ullAddende;
          ++v1015;
          v1014 = v1590;
        }
        ++v1654;
      }
LABEL_1203:
      if ( Srcd )
      {
        v1019 = GetProcessHeap();
        HeapFree(v1019, 0, Srcd);
      }
      if ( v987 >= 0 )
      {
        v946 = g_WarbirdSecureFunctionsRefCount;
        v945 = Sizel;
        goto LABEL_1207;
      }
LABEL_1172:
      v945 = Sizel;
    }
    v990 = 4LL;
    v991 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    do
    {
      if ( *v991 )
      {
        FreeLibrary(*v991);
      }
      v991 += 3;
      --v990;
    }
    while ( v990 );
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    v992 = 2LL;
    v993 = &WARBIRD::g_FuncAddress;
    v994 = off_18077CBA0;
    do
    {
      v995 = *((_OWORD *)v994 + 1);
      *(_OWORD *)v993 = *(_OWORD *)v994;
      v996 = *((_OWORD *)v994 + 2);
      *((_OWORD *)v993 + 1) = v995;
      v997 = *((_OWORD *)v994 + 3);
      *((_OWORD *)v993 + 2) = v996;
      v998 = *((_OWORD *)v994 + 4);
      *((_OWORD *)v993 + 3) = v997;
      v999 = *((_OWORD *)v994 + 5);
      *((_OWORD *)v993 + 4) = v998;
      v1000 = *((_OWORD *)v994 + 6);
      *((_OWORD *)v993 + 5) = v999;
      v1001 = *((_OWORD *)v994 + 7);
      v994 += 16;
      *((_OWORD *)v993 + 6) = v1000;
      v993 += 16;
      *((_OWORD *)v993 - 1) = v1001;
      --v992;
    }
    while ( v992 );
    v1002 = *((_OWORD *)v994 + 1);
    *(_OWORD *)v993 = *(_OWORD *)v994;
    v1003 = *((_OWORD *)v994 + 2);
    *((_OWORD *)v993 + 1) = v1002;
    v1004 = *((_OWORD *)v994 + 3);
    *((_OWORD *)v993 + 2) = v1003;
    v1005 = *((_OWORD *)v994 + 4);
    *((_OWORD *)v993 + 3) = v1004;
    v1006 = *((_OWORD *)v994 + 5);
    *((_OWORD *)v993 + 4) = v1005;
    v1007 = *((_OWORD *)v994 + 6);
    *((_OWORD *)v993 + 5) = v1006;
    *((_OWORD *)v993 + 6) = v1007;
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v1020 = 4LL;
  LODWORD(v1927) = lpModuleNamej;
  LODWORD(v1924) = v945;
  v1923 = 1;
  LODWORD(v1925) = -1721306479;
  DWORD2(v1924) = 1;
  LODWORD(v1926) = 1;
  DWORD2(v1925) = 1;
  DWORD2(v1926) = 1;
  ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_18093B940)(0LL, 8225LL, 4LL, &v1923);
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v1021 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v1021 == 1 )
    {
      v1022 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v1022 )
        {
          FreeLibrary(*v1022);
        }
        v1022 += 3;
        --v1020;
      }
      while ( v1020 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v1023 = 2LL;
      v1024 = &WARBIRD::g_FuncAddress;
      v1025 = off_18077CBA0;
      do
      {
        v1026 = *((_OWORD *)v1025 + 1);
        *(_OWORD *)v1024 = *(_OWORD *)v1025;
        v1027 = *((_OWORD *)v1025 + 2);
        *((_OWORD *)v1024 + 1) = v1026;
        v1028 = *((_OWORD *)v1025 + 3);
        *((_OWORD *)v1024 + 2) = v1027;
        v1029 = *((_OWORD *)v1025 + 4);
        *((_OWORD *)v1024 + 3) = v1028;
        v1030 = *((_OWORD *)v1025 + 5);
        *((_OWORD *)v1024 + 4) = v1029;
        v1031 = *((_OWORD *)v1025 + 6);
        *((_OWORD *)v1024 + 5) = v1030;
        v1032 = *((_OWORD *)v1025 + 7);
        v1025 += 16;
        *((_OWORD *)v1024 + 6) = v1031;
        v1024 += 16;
        *((_OWORD *)v1024 - 1) = v1032;
        --v1023;
      }
      while ( v1023 );
      v1033 = *((_OWORD *)v1025 + 1);
      *(_OWORD *)v1024 = *(_OWORD *)v1025;
      v1034 = *((_OWORD *)v1025 + 2);
      *((_OWORD *)v1024 + 1) = v1033;
      v1035 = *((_OWORD *)v1025 + 3);
      *((_OWORD *)v1024 + 2) = v1034;
      v1036 = *((_OWORD *)v1025 + 4);
      *((_OWORD *)v1024 + 3) = v1035;
      v1037 = *((_OWORD *)v1025 + 5);
      *((_OWORD *)v1024 + 4) = v1036;
      v1038 = *((_OWORD *)v1025 + 6);
      *((_OWORD *)v1024 + 5) = v1037;
      *((_OWORD *)v1024 + 6) = v1038;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  off_18093B9D0[0](0LL, (int)v1415);
  v1666 = (void *)v1681;
LABEL_1220:
  SH<void *,SH_HANDLE>::Reset(&v1780);
  *(_OWORD *)v1815 = 0LL;
  v1039 = 0LL;
  *(_OWORD *)v1823 = 0LL;
  v1040 = GetProcessHeap();
  v1041 = HeapAlloc(v1040, 8u, 0xA0uLL);
  if ( !v1041 )
  {
    v1041 = 0LL;
    goto LABEL_1233;
  }
  *v1041 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v1041[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v1041[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v1041[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v1041[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v1041[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v1041[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v1041[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v1041[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v1041[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v1042 = GetProcessHeap();
  v1043 = HeapAlloc(v1042, 8u, 8uLL);
  v1039 = v1043;
  if ( !v1043 )
  {
    v1039 = 0LL;
    goto LABEL_1233;
  }
  *v1043 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  Srce = (void *)__rdtsc();
  v1719 = 0;
  v1720 = 0;
  if ( RtlUIntAdd(4u, 4u, &v1720) >= 0 && RtlUIntAdd(0, v1720, &v1719) >= 0 )
  {
    v1721 = v1045;
    if ( RtlUIntAdd(v1044, 0xA0u, &v1721) >= 0 )
    {
      v1046 = RtlUIntAdd(v1719, v1721, &v1719);
      if ( (v1049 | v1046) >= 0 )
      {
        v1722 = v1048;
        if ( RtlUIntAdd(v1047, 8u, &v1722) >= 0 )
        {
          v1050 = RtlUIntAdd(v1719, v1722, &v1719);
          if ( (v1053 | v1050) >= 0 )
          {
            v1723 = v1052;
            if ( RtlUIntAdd(v1051, 8u, &v1723) >= 0 )
            {
              v1054 = RtlUIntAdd(v1719, v1723, &v1719);
              if ( (v1055 | v1054) >= 0 )
              {
                v1815[1] = v1719;
                v1056 = v1719;
                v1057 = GetProcessHeap();
                v1058 = (UINT *)HeapAlloc(v1057, 8u, v1056);
                if ( v1058 )
                {
                  *(_QWORD *)&v1815[2] = v1058;
                  LODWORD(v1809[0]) = 0;
                  v1808[1] = 0LL;
                  v1815[0] = 0;
                  v1065 = v1058;
                  v1792[1] = v1058;
                  Sizem = (size_t)v1039;
                  v1420 = v1041;
                  if ( RtlULongLongAdd((ULONGLONG)v1058, 4uLL, v1809) >= 0
                    && (unsigned __int64)(v1065 + 2) <= *(_QWORD *)&v1815[2] + (unsigned __int64)v1815[1] )
                  {
                    v1068 = (UINT *)v1809[0];
                    *v1065 = v1066;
                    *v1068 = v1066;
                    v1069 = ++v1815[0];
                    LODWORD(v1810[0]) = 0;
                    v1809[1] = 0LL;
                    if ( *(_QWORD *)&v1815[2] != v1067 )
                    {
                      v1072 = *(UINT **)&v1815[2];
                      v1073 = v1067;
                      v1793 = *(_QWORD *)&v1815[2];
                      while ( v1073 < v1069 )
                      {
                        v1074 = *v1072;
                        v1725 = v1067;
                        if ( RtlUIntAdd(4u, v1074, &v1725) < 0 || RtlULongLongAdd(v1075, v1725, &v1793) < 0 )
                        {
                          goto LABEL_1233;
                        }
                        v1072 = (UINT *)v1793;
                        v1073 = v1076 + 1;
                      }
                      if ( RtlULongLongAdd((ULONGLONG)v1072, 4uLL, (ULONGLONG *)v1810) >= 0
                        && (unsigned __int64)(v1077 + 41) <= *(_QWORD *)&v1815[2] + (unsigned __int64)v1815[1] )
                      {
                        *v1077 = 160;
                        memcpy_0(v1810[0], v1041, 0xA0uLL);
                        v1071 = 0LL;
                        v1070 = 4;
                        goto LABEL_1257;
                      }
                      goto LABEL_1233;
                    }
                    v1724 = v1067;
                    if ( RtlUIntAdd(v1066, 0xA0u, &v1724) < 0 || RtlUIntAdd(v1815[1], v1724, &v1815[1]) < 0 )
                    {
                      goto LABEL_1233;
                    }
LABEL_1257:
                    v1078 = v1815[0] + 1;
                    LODWORD(v1811[0]) = 0;
                    ++v1815[0];
                    v1810[1] = 0LL;
                    if ( !v1039 )
                    {
                      goto LABEL_1233;
                    }
                    if ( *(_QWORD *)&v1815[2] != v1071 )
                    {
                      v1081 = *(UINT **)&v1815[2];
                      v1794 = *(_QWORD *)&v1815[2];
                      while ( (unsigned int)v1071 < v1078 )
                      {
                        v1082 = *v1081;
                        v1727 = 0;
                        if ( RtlUIntAdd(4u, v1082, &v1727) < 0 || RtlULongLongAdd(v1083, v1727, &v1794) < 0 )
                        {
                          goto LABEL_1233;
                        }
                        v1081 = (UINT *)v1794;
                        LODWORD(v1071) = v1084 + 1;
                      }
                      if ( RtlULongLongAdd((ULONGLONG)v1081, 4uLL, (ULONGLONG *)v1811) >= 0
                        && (unsigned __int64)v1086 + v1085 + 4 <= *(_QWORD *)&v1815[2] + (unsigned __int64)v1815[1] )
                      {
                        *v1086 = v1085;
                        memcpy_0(v1811[0], v1039, v1085);
                        v1080 = 0LL;
                        v1079 = 4;
                        goto LABEL_1270;
                      }
                      goto LABEL_1233;
                    }
                    v1726 = v1071;
                    if ( RtlUIntAdd(v1070, 8u, &v1726) < 0 || RtlUIntAdd(v1815[1], v1726, &v1815[1]) < 0 )
                    {
                      goto LABEL_1233;
                    }
LABEL_1270:
                    v1087 = v1815[0] + 1;
                    LODWORD(v1812) = 0;
                    ++v1815[0];
                    v1811[1] = 0LL;
                    if ( *(_QWORD *)&v1815[2] != v1080 )
                    {
                      v1090 = *(UINT **)&v1815[2];
                      v1091 = v1080;
                      v1795 = *(_QWORD *)&v1815[2];
                      while ( v1091 < v1087 )
                      {
                        v1092 = *v1090;
                        v1729 = v1080;
                        if ( RtlUIntAdd(4u, v1092, &v1729) < 0 || RtlULongLongAdd(v1093, v1729, &v1795) < 0 )
                        {
                          goto LABEL_1233;
                        }
                        v1090 = (UINT *)v1795;
                        v1091 = v1094 + 1;
                      }
                      if ( RtlULongLongAdd((ULONGLONG)v1090, 4uLL, (ULONGLONG *)&v1812) >= 0
                        && (unsigned __int64)(v1095 + 3) <= *(_QWORD *)&v1815[2] + (unsigned __int64)v1815[1] )
                      {
                        v1096 = v1812;
                        *v1095 = 8;
                        *v1096 = Srce;
                        goto LABEL_1282;
                      }
                      goto LABEL_1233;
                    }
                    v1740 = v1080;
                    if ( RtlUIntAdd(v1079, 8u, &v1740) < 0 || RtlUIntAdd(v1815[1], v1740, &v1815[1]) < 0 )
                    {
                      goto LABEL_1233;
                    }
LABEL_1282:
                    ++v1815[0];
                    v1730 = v1089;
                    if ( RtlUIntAdd(v1088, v1088, &v1730) >= 0 )
                    {
                      v1099 = v1730;
                      v1731 = v1730;
                      v1732 = v1098;
                      if ( RtlUIntAdd(v1097, 8u, &v1732) >= 0 && RtlUIntAdd(v1099, v1732, &v1731) >= 0 )
                      {
                        Srcf = v1100;
                        v1101 = (unsigned int *)v1100;
                        ullAddendf = (unsigned int)v1100;
                        dwBytese = (SIZE_T)v1100;
                        lpMemp = v1100;
                        v1577 = v1100;
                        v1527 = v1100;
                        v1642 = 0LL;
                        lpModuleNamek = v1731;
                        v1612 = __rdtsc();
                        v1733 = 8;
                        v1102 = RtlUIntAdd(8u, v1815[1], &v1733);
                        if ( v1102 < 0 )
                        {
                          goto LABEL_1295;
                        }
                        v1105 = (v1733 + 7) & 0xFFFFFFF8;
                        if ( v1105 >= v1733 )
                        {
                          v1733 = (v1733 + 7) & 0xFFFFFFF8;
                          v1106 = v1105;
                          v1107 = GetProcessHeap();
                          v1108 = (unsigned __int8 *)HeapAlloc(v1107, 8u, v1106);
                          v1104 = 0LL;
                          v1421 = v1108;
                          if ( v1108 )
                          {
                            *(_DWORD *)v1108 = v1815[0];
                            v1796[0] = (ULONGLONG)v1108;
                            v1109 = RtlULongLongAdd((ULONGLONG)v1108, 4uLL, v1796);
                            Sizen = v1111;
                            v1102 = v1109;
                            if ( v1109 >= 0 )
                            {
                              v1112 = v1796[0];
                              *(_DWORD *)v1796[0] = v1815[1];
                              v1113 = RtlULongLongAdd(v1112, v1110, v1796);
                              Sizen = v1114;
                              v1102 = v1113;
                              if ( v1113 >= 0 )
                              {
                                *(_QWORD *)&v1114[v1733 - 8] = v1612;
                                memcpy_0((void *)v1796[0], *(const void **)&v1815[2], v1815[1]);
                                v1104 = 0LL;
                                v1103 = v1733;
                                Srcf = v1421;
                                ullAddendf = v1733;
                                goto LABEL_1294;
                              }
                            }
                            v1115 = GetProcessHeap();
                            HeapFree(v1115, 0, Sizen);
                            v1104 = 0LL;
                          }
                          else
                          {
                            v1102 = STATUS_NO_MEMORY;
                          }
                          v1103 = (unsigned int)v1101;
LABEL_1294:
                          Sizem = (size_t)v1039;
                          v1420 = v1041;
LABEL_1295:
                          v1116 = v1102 | 0x10000000;
                          if ( v1116 < 0 )
                          {
                            v1180 = Srcf;
                            goto LABEL_1375;
                          }
                          v1613 = v1104;
                          if ( Srcf )
                          {
                            if ( !v1103
                              || (v1681 = v1103 + 8LL,
                                  v1117 = (char *)MemoryAlloc(v1681),
                                  v1118 = 0,
                                  v1546 = v1117,
                                  (v1119 = v1117) == 0LL) )
                            {
                              v1180 = Srcf;
                              v1116 = -805306367;
                              goto LABEL_1376;
                            }
                            v1120 = 0;
                            v1404 = 0;
                            v1121 = 0LL;
                            if ( ullAddendf )
                            {
                              do
                              {
                                v1120 ^= Srcf[v1121++];
                              }
                              while ( v1121 < ullAddendf );
                              v1404 = v1120;
                            }
                            v1876 = 0xC81ECB17B1B54A58uLL;
                            v1122 = -1;
                            v1600 = v1119;
                            v1663 = 0;
                            v1123 = Srcf;
                            v1124 = ullAddendf & 7;
                            if ( (ullAddendf & 7) != 0 )
                            {
                              v1664 = 0;
                              v1125 = 0;
                              v1126 = 56;
                              v1127 = 0;
                              do
                              {
                                v1128 = *v1123++;
                                if ( v1127 >= 4 )
                                {
                                  v1129 = (v1128 << v1126) | v1664;
                                  v1664 = v1129;
                                }
                                else
                                {
                                  v1129 = v1664;
                                  v1125 |= v1128 << (v1126 - 32);
                                }
                                ++v1127;
                                v1126 -= 8;
                              }
                              while ( (int)v1127 < v1124 );
                              v1130 = v1600;
                              v1118 = v1125 ^ 0xB17A307A;
                              v1131 = v1129 ^ 0x42F6B18D;
                              v1132 = v1125 ^ 0xB17A307A;
                              v1133 = v1129 ^ 0x42F6B18D;
                              v1134 = 0;
                              v1120 = v1404;
                              do
                              {
                                v1663 = v1129;
                                v1601 = v1130 + 1;
                                v1674 = v1125;
                                if ( v1134 >= 4 )
                                {
                                  v1133 = (v1133 << 8) | HIBYTE(v1133);
                                  v1135 = v1133;
                                }
                                else
                                {
                                  v1132 = (v1132 << 8) | HIBYTE(v1132);
                                  v1135 = v1132;
                                }
                                ++v1134;
                                *v1130++ = v1135;
                                v1129 = v1663;
                              }
                              while ( v1134 < v1124 );
                              v99 = v1658;
                              v1119 = v1601;
                              v1101 = (unsigned int *)dwBytese;
                              v1420 = v1041;
                              Sizem = (size_t)v1039;
                              if ( (unsigned int)v1124 > 4 )
                              {
                                v1122 = v1131 >> (8 * (8 - v1124)) << (8 * (8 - v1124));
                                goto LABEL_1315;
                              }
                              v1122 = 0;
                              if ( (unsigned int)v1124 >= 4 )
                              {
LABEL_1315:
                                v1136 = v1674;
                              }
                              else
                              {
                                v1136 = v1674;
                                v1118 = v1118 >> (8 * (4 - v1124)) << (8 * (4 - v1124));
                              }
                            }
                            else
                            {
                              v1136 = 0;
                            }
                            if ( (unsigned __int64)ullAddendf >> 3 )
                            {
                              v1137 = v1119 + 7;
                              v1138 = v1663;
                              v1139 = v1123 + 2;
                              v1140 = (unsigned __int64)ullAddendf >> 3;
                              v1141 = WORD2(v1876);
                              v1602 = WORD1(v1876);
                              do
                              {
                                v1142 = *(v1139 - 1) | (*(v1139 - 2) << 8);
                                v1143 = v1139[2] << 8;
                                v1144 = *v1139;
                                v1139 += 8;
                                v1145 = *(v1139 - 7) | ((v1144 | (v1142 << 8)) << 8);
                                v1146 = *(v1139 - 3) | ((*(v1139 - 4) | ((*(v1139 - 5) | v1143) << 8)) << 8);
                                v1147 = v1146 ^ v1122;
                                v1148 = v1118 ^ v1145 ^ (v1147 - 19032);
                                v1149 = __ROR4__(v1148, 15);
                                v1150 = HIDWORD(v1876) ^ v1148;
                                v1151 = (__ROR4__(v1150, 7) + WORD1(v1876) * v1149) ^ v1147;
                                v1152 = (v1141 * __ROR4__(v1151 - 1313519016, 9) - __ROR4__(v1151, 10)) ^ v1150;
                                v1153 = (__ROR4__(v1152, 27) + HIWORD(v1876) * __ROR4__(v1152 ^ v1141, 28)) ^ v1151;
                                v1154 = (HIDWORD(v1876) - (v1153 ^ 0xB1B54A58)) ^ v1152;
                                v1155 = (WORD1(v1876) * (v1154 - 19032) - (v1154 >> 6)) ^ v1153;
                                v1156 = (19032 * (v1141 ^ __ROR4__(v1155, 15))) ^ v1154;
                                v1157 = (v1141 * (HIWORD(v1876) + __ROR4__(~v1156, 3))) ^ v1155;
                                v1158 = (v1157 - 19032 - HIDWORD(v1876)) ^ v1156;
                                v1159 = (v1602 * (v1158 ^ HIWORD(v1876))) ^ __ROR4__(v1158, 10) ^ v1157;
                                v1160 = __ROR4__(v1159, 3) ^ (v1141 * __ROR4__(v1159 ^ 0x4A58, 26)) ^ v1158;
                                v1161 = (19032 * (__ROR4__(v1160, 15) - HIWORD(v1876))) ^ v1159;
                                v1162 = (v1161 >> 15) ^ (19032 * ((8 * (v1161 - v1141)) | ((v1161 - v1141) >> 29))) ^ (v1161 >> 1) ^ (19032 * (v1161 ^ HIWORD(v1876))) ^ v1160;
                                v1163 = (WORD1(v1876) * (v1162 - v1141) - (v1162 >> 13)) ^ v1161;
                                v1164 = __ROR4__(v1163, 11) ^ (v1141 * __ROR4__(-1313519016 - v1163, 9)) ^ v1162;
                                v1165 = (v1164 - HIWORD(v1876) + 1313519016) ^ v1163;
                                v1166 = (19032 * (v1165 ^ WORD1(v1876)) - __ROR4__(v1165, 7)) ^ v1164;
                                v1167 = (WORD1(v1876) * __ROR4__(v1166 ^ HIWORD(v1876), 28) - __ROR4__(v1166, 16)) ^ v1165;
                                v1168 = (__ROR4__(v1167, 4) + v1141 * __ROR4__(-1313519016 - v1167, 10)) ^ v1166;
                                v1169 = __ROR4__(v1168, 9) ^ (HIWORD(v1876) * __ROR4__(v1168 + 1313519016, 4)) ^ v1167;
                                v1170 = (19032 * __ROR4__(HIDWORD(v1876) ^ v1169, 24) - __ROR4__(v1169, 30)) ^ v1168;
                                v1171 = (WORD1(v1876) * __ROR4__(HIDWORD(v1876) - v1170, 11) - __ROR4__(v1170, 12)) ^ v1169;
                                v1172 = (v1171 >> 8) ^ (v1141 * (v1171 ^ WORD1(v1876))) ^ v1170;
                                *(v1137 - 4) = v1136 ^ v1172;
                                v1122 = v1138 ^ HIDWORD(v1876) ^ v1172 ^ 0xB1B54A58 ^ v1171;
                                v1118 = v1136 ^ v1172;
                                *v1137 = v1122;
                                v1137 += 8;
                                *(v1137 - 13) = (unsigned __int16)(v1136 ^ v1172) >> 8;
                                v1138 = v1146;
                                *(v1137 - 9) = BYTE1(v1122);
                                v1136 = v1145;
                                *(v1137 - 14) = (unsigned __int16)(v1118 >> 8) >> 8;
                                *(v1137 - 10) = (unsigned __int16)(v1122 >> 8) >> 8;
                                *(v1137 - 15) = __ROR4__(
                                                  (((v1118 >> 8) | (v1118 << 24)) >> 8) | (((v1118 >> 8) | (v1118 << 24)) << 24),
                                                  8);
                                *(v1137 - 11) = __ROR4__(
                                                  (((v1122 >> 8) | (v1122 << 24)) >> 8) | (((v1122 >> 8) | (v1122 << 24)) << 24),
                                                  8);
                                --v1140;
                              }
                              while ( v1140 );
                              v1120 = v1404;
                              v99 = v1658;
                              v1039 = (void *)Sizem;
                              v1041 = v1420;
                              v1101 = (unsigned int *)dwBytese;
                            }
                            *(_QWORD *)&v1546[ullAddendf] = v1120;
                            v1173 = GetProcessHeap();
                            v1174 = HeapAlloc(v1173, 8u, 0x30uLL);
                            v1175 = 0LL;
                            if ( v1174 )
                            {
                              v1175 = v1174;
                            }
                            v1422 = v1175;
                            v1176 = v1174 == 0LL ? 0xC0000017 : 0;
                            if ( !v1174 )
                            {
LABEL_1325:
                              v1180 = Srcf;
                              goto LABEL_1326;
                            }
                            v1177 = (unsigned int)v1681;
                            *v1175 = v1681;
                            v1178 = GetProcessHeap();
                            v1179 = HeapAlloc(v1178, 8u, (unsigned int)v1177);
                            if ( !v1179 )
                            {
                              v1176 = -1073741801;
                              goto LABEL_1325;
                            }
                            v1422[1] = v1179;
                            memcpy_0(v1179, v1546, v1177);
                            v1180 = Srcf;
                            *((_DWORD *)v1422 + 4) = 160;
                            v1197 = GetProcessHeap();
                            v1198 = HeapAlloc(v1197, 8u, 0xA0uLL);
                            if ( !v1198 )
                            {
                              goto LABEL_1357;
                            }
                            v1422[3] = v1198;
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
                            *((_DWORD *)v1422 + 8) = 8;
                            v1199 = GetProcessHeap();
                            v1200 = HeapAlloc(v1199, 8u, 8uLL);
                            if ( v1200 )
                            {
                              v1422[5] = v1200;
                              v1176 = 0;
                              *(_QWORD *)v1422[5] = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                              v1186 = (unsigned int *)v1422;
LABEL_1336:
                              v1101 = v1186;
                              v1613 = 0LL;
                            }
                            else
                            {
LABEL_1357:
                              v1176 = -1073741801;
LABEL_1326:
                              v1181 = v1422;
                              if ( v1422 )
                              {
                                Sizeo = (void *)v1422[1];
                                if ( Sizeo )
                                {
                                  v1182 = GetProcessHeap();
                                  HeapFree(v1182, 0, Sizeo);
                                  v1181 = v1422;
                                  v1422[1] = 0LL;
                                }
                                Sizep = (void *)v1181[3];
                                if ( Sizep )
                                {
                                  v1183 = GetProcessHeap();
                                  HeapFree(v1183, 0, Sizep);
                                  v1181 = v1422;
                                  v1422[3] = 0LL;
                                }
                                Sizeq = (void *)v1181[5];
                                if ( Sizeq )
                                {
                                  v1184 = GetProcessHeap();
                                  HeapFree(v1184, 0, Sizeq);
                                  v1422[5] = 0LL;
                                }
                                v1185 = GetProcessHeap();
                                HeapFree(v1185, 0, v1422);
                              }
                              if ( v1176 >= 0 )
                              {
                                v1186 = v1613;
                                goto LABEL_1336;
                              }
                            }
                            v1187 = GetProcessHeap();
                            HeapFree(v1187, 0, v1546);
                            v1188 = v1613;
                            if ( v1613 )
                            {
                              v1423 = (void *)*((_QWORD *)v1613 + 1);
                              if ( v1423 )
                              {
                                v1189 = GetProcessHeap();
                                HeapFree(v1189, 0, v1423);
                                v1188 = v1613;
                                *((_QWORD *)v1613 + 1) = 0LL;
                              }
                              v1424 = (void *)*((_QWORD *)v1188 + 3);
                              if ( v1424 )
                              {
                                v1190 = GetProcessHeap();
                                HeapFree(v1190, 0, v1424);
                                v1188 = v1613;
                                *((_QWORD *)v1613 + 3) = 0LL;
                              }
                              v1425 = (void *)*((_QWORD *)v1188 + 5);
                              if ( v1425 )
                              {
                                v1191 = GetProcessHeap();
                                HeapFree(v1191, 0, v1425);
                                *((_QWORD *)v1613 + 5) = 0LL;
                              }
                              v1192 = GetProcessHeap();
                              HeapFree(v1192, 0, v1613);
                            }
                            v1116 = v1176 | 0x10000000;
                            if ( v1116 < 0 )
                            {
                              goto LABEL_1375;
                            }
                            v1193 = *v1101;
                            v1734 = 0;
                            v1735 = 4;
                            v1194 = RtlUIntAdd(4u, v1193, &v1735);
                            if ( v1194 < 0 )
                            {
                              goto LABEL_1370;
                            }
                            v1194 = RtlUIntAdd(v1735, v1195, &v1735);
                            if ( v1194 < 0 )
                            {
                              goto LABEL_1370;
                            }
                            v1194 = RtlUIntAdd(v1735, v1101[4], &v1735);
                            if ( v1194 < 0 )
                            {
                              goto LABEL_1370;
                            }
                            v1194 = RtlUIntAdd(v1735, v1196, &v1735);
                            if ( v1194 < 0 )
                            {
                              goto LABEL_1370;
                            }
                            v1194 = RtlUIntAdd(v1735, v1101[8], &v1735);
                            if ( v1194 < 0 )
                            {
                              goto LABEL_1370;
                            }
                            v1734 = v1735;
                            v1201 = v1735;
                            v1202 = GetProcessHeap();
                            v1203 = HeapAlloc(v1202, 8u, v1201);
                            v1675 = (SIZE_T)v1203;
                            if ( !v1203 )
                            {
                              v1116 = -805306345;
                              goto LABEL_1375;
                            }
                            *v1203 = *v1101;
                            v1797 = (ULONGLONG)v1203;
                            v1204 = RtlULongLongAdd((ULONGLONG)v1203, 4uLL, &v1797);
                            v1603 = v1205;
                            v1194 = v1204;
                            if ( v1204 < 0 )
                            {
                              goto LABEL_1622;
                            }
                            memcpy_0((void *)v1797, *((const void **)v1101 + 1), *v1101);
                            v1194 = RtlULongLongAdd(v1797, *v1101, &v1797);
                            v1205 = (void *)v1675;
                            v1603 = (void *)v1675;
                            if ( v1194 < 0 )
                            {
                              goto LABEL_1622;
                            }
                            v1206 = v1797;
                            *(_DWORD *)v1797 = v1101[4];
                            v1207 = RtlULongLongAdd(v1206, 4uLL, &v1797);
                            v1205 = v1208;
                            v1194 = v1207;
                            v1603 = v1208;
                            if ( v1207 < 0 )
                            {
                              goto LABEL_1622;
                            }
                            memcpy_0((void *)v1797, *((const void **)v1101 + 3), v1101[4]);
                            v1194 = RtlULongLongAdd(v1797, v1101[4], &v1797);
                            v1205 = (void *)v1675;
                            v1603 = (void *)v1675;
                            if ( v1194 < 0 )
                            {
                              goto LABEL_1622;
                            }
                            v1209 = v1797;
                            *(_DWORD *)v1797 = v1101[8];
                            v1210 = RtlULongLongAdd(v1209, 4uLL, &v1797);
                            v1205 = v1211;
                            v1194 = v1210;
                            v1603 = v1211;
                            if ( v1210 < 0
                              || (memcpy_0((void *)v1797, *((const void **)v1101 + 5), v1101[8]),
                                  v1194 = RtlULongLongAdd(v1797, v1101[8], &v1797),
                                  v1603 = (void *)v1675,
                                  v1205 = (void *)v1675,
                                  v1194 < 0) )
                            {
LABEL_1622:
                              if ( v1205 )
                              {
                                v1212 = GetProcessHeap();
                                HeapFree(v1212, 0, v1603);
                              }
                            }
                            else
                            {
                              lpMemp = (void *)v1675;
                            }
LABEL_1370:
                            v1116 = v1194 | 0x10000000;
                            if ( v1116 < 0 )
                            {
                              goto LABEL_1375;
                            }
                            v1736 = 8;
                            v1213 = RtlUIntAdd(8u, lpModuleNamek, &v1736);
                            v1116 = v1213 | 0x10000000;
                            if ( v1213 < 0 )
                            {
                              goto LABEL_1375;
                            }
                            v1737 = 0;
                            v1215 = (v1736 + 7) & 0xFFFFFFF8;
                            if ( v1215 < v1736 )
                            {
                              v1116 = -1073741675;
                              goto LABEL_1375;
                            }
                            v1737 = (v1736 + 7) & 0xFFFFFFF8;
                            lpMemp = v1214;
                            v1116 = RtlUIntAdd(v1215, 8u, &v1737);
                            if ( v1116 < 0 )
                            {
                              goto LABEL_1375;
                            }
                            lpMemp = v1241;
                            v1591 = v1242;
                            if ( !*(_QWORD *)&v1815[2] || (lpMemp = v1241, v1815[0] <= 1) )
                            {
LABEL_1417:
                              v1116 = -1073741811;
                              goto LABEL_1375;
                            }
                            v1243 = *(UINT **)&v1815[2];
                            v1244 = 0;
                            v1798 = *(_QWORD *)&v1815[2];
                            dwBytesf = (SIZE_T)v1101;
                            Sizer = (size_t)v1039;
                            v1426 = v1041;
                            Srcg = v1180;
                            while ( 1 )
                            {
                              lpModuleNamel = *v1243;
                              if ( v1244 )
                              {
                                break;
                              }
                              v1116 = RtlULongLongAdd((ULONGLONG)v1243, 4uLL, &v1798);
                              if ( v1116 < 0 )
                              {
                                goto LABEL_1375;
                              }
                              v1116 = RtlULongLongAdd(v1798, lpModuleNamel, &v1798);
                              if ( v1116 < 0 )
                              {
                                goto LABEL_1375;
                              }
                              v1243 = (UINT *)v1798;
                              v1244 = v1245 + 1;
                            }
                            v1116 = RtlULongLongAdd((ULONGLONG)v1243, 4uLL, &v1798);
                            if ( v1116 < 0 )
                            {
                              goto LABEL_1375;
                            }
                            lpMemp = v1246;
                            if ( !*(_QWORD *)&v1815[2] )
                            {
                              goto LABEL_1417;
                            }
                            lpMemp = v1246;
                            if ( v1815[0] <= 2 )
                            {
                              goto LABEL_1417;
                            }
                            v1247 = *(unsigned int **)&v1815[2];
                            v1248 = 0;
                            v1799 = *(_QWORD *)&v1815[2];
                            while ( v1248 < 2 )
                            {
                              ullAddendg = *v1247;
                              v1116 = RtlULongLongAdd((ULONGLONG)v1247, 4uLL, &v1799);
                              if ( v1116 < 0 )
                              {
                                goto LABEL_1375;
                              }
                              v1116 = RtlULongLongAdd(v1799, ullAddendg, &v1799);
                              if ( v1116 < 0 )
                              {
                                goto LABEL_1375;
                              }
                              v1247 = (unsigned int *)v1799;
                              v1248 = v1249 + 1;
                            }
                            v1116 = RtlULongLongAdd((ULONGLONG)v1247, 4uLL, &v1799);
                            if ( v1116 < 0 )
                            {
                              goto LABEL_1375;
                            }
                            lpMemp = v1250;
                            v1738 = 4;
                            v1116 = RtlUIntAdd(4u, v1737, &v1738);
                            if ( v1116 < 0 )
                            {
                              goto LABEL_1375;
                            }
                            v1116 = RtlUIntAdd(v1738, v1251, &v1738);
                            if ( v1116 < 0 )
                            {
                              goto LABEL_1375;
                            }
                            v1116 = RtlUIntAdd(v1738, lpModuleNamel, &v1738);
                            if ( v1116 < 0 )
                            {
                              goto LABEL_1375;
                            }
                            v1116 = RtlUIntAdd(v1738, 4u, &v1738);
                            if ( v1116 < 0 )
                            {
                              goto LABEL_1375;
                            }
                            v1116 = RtlUIntAdd(v1738, v1252, &v1738);
                            if ( v1116 < 0 )
                            {
                              goto LABEL_1375;
                            }
                            lpMemp = v1253;
                            if ( v1738 > 0x400000 )
                            {
                              v1116 = -2147418113;
                              goto LABEL_1375;
                            }
                            v1655 = v1738;
                            v1254 = v1738;
                            v1255 = GetProcessHeap();
                            v1256 = (unsigned __int8 *)HeapAlloc(v1255, 8u, v1254);
                            v1257 = v1577;
                            if ( v1256 )
                            {
                              v1257 = v1256;
                            }
                            v1577 = v1257;
                            v1116 = v1256 != 0LL ? 0x10000000 : -805306345;
                            if ( !v1256 )
                            {
                              goto LABEL_1375;
                            }
                            hModule = 0LL;
                            v1826 = 0LL;
                            v1827 = 0LL;
                            if ( !lpMemp || !v1257 )
                            {
                              v1116 = -2147024809;
                              goto LABEL_1375;
                            }
                            LODWORD(v1827) = v1591;
                            *(_QWORD *)((char *)&v1827 + 4) = v1655;
                            *(_QWORD *)&v1826 = lpMemp;
                            *((_QWORD *)&v1826 + 1) = v1257;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                              && (v1259 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v1260 = v1259(134LL, &v1826);
                              v1116 = v1260 | 0x10000000;
                              if ( v1260 >= 0 )
                              {
                                v1261 = DWORD1(v1827);
                                goto LABEL_1460;
                              }
                            }
                            else
                            {
                              v1258 = GetLastError();
                              v1116 = v1258;
                              if ( v1258 > 0 )
                              {
                                v1116 = (unsigned __int16)v1258 | 0x80070000;
                              }
                              if ( v1116 >= 0 )
                              {
                                v1116 = -2147467259;
                              }
                            }
                            if ( v1116 == -805306333 )
                            {
                              v1116 = -2147024774;
                              goto LABEL_1375;
                            }
                            if ( v1116 < 0 )
                            {
                              goto LABEL_1375;
                            }
                            v1261 = v1655;
LABEL_1460:
                            v1614 = 0LL;
                            v1739 = 0;
                            v1801 = (ULONGLONG)v1577;
                            if ( v1261 < 4 )
                            {
LABEL_1461:
                              v1116 = -805306306;
                              goto LABEL_1375;
                            }
                            lpModuleNamem = *(_DWORD *)v1577;
                            v1262 = RtlULongLongAdd((ULONGLONG)v1577, 4uLL, &v1801);
                            v1263 = 0;
                            v1264 = v1262;
                            if ( v1262 >= 0 )
                            {
                              v1264 = RtlUIntAdd(0, 4u, &v1739);
                              if ( v1264 >= 0 )
                              {
                                if ( v1265 - v1739 < (unsigned int)v1266 )
                                {
                                  goto LABEL_1465;
                                }
                                v1681 = v1801;
                                v1656 = v1266;
                                v1264 = RtlULongLongAdd(v1801, v1266, &v1801);
                                if ( v1264 >= 0 )
                                {
                                  v1264 = RtlUIntAdd(v1739, v1267, &v1739);
                                  if ( v1264 >= 0 )
                                  {
                                    if ( v1268 - v1739 < 4 )
                                    {
LABEL_1465:
                                      v1116 = -805306306;
                                      goto LABEL_1375;
                                    }
                                    ullAddendh = *(_DWORD *)v1801;
                                    v1264 = RtlULongLongAdd(v1801, 4uLL, &v1801);
                                    if ( v1264 >= 0 )
                                    {
                                      v1264 = RtlUIntAdd(v1739, 4u, &v1739);
                                      if ( v1264 >= 0 )
                                      {
                                        if ( v1269 - v1739 < (unsigned int)v1270 )
                                        {
                                          goto LABEL_1461;
                                        }
                                        v1665 = (void *)v1801;
                                        v1676 = v1270;
                                        v1264 = RtlULongLongAdd(v1801, (unsigned int)v1270, &v1801);
                                        if ( v1264 >= 0 )
                                        {
                                          v1264 = RtlUIntAdd(v1739, v1271, &v1739);
                                          if ( v1264 >= 0 )
                                          {
                                            if ( v1272 - v1739 < 4 )
                                            {
                                              goto LABEL_1461;
                                            }
                                            v1592 = *(_DWORD *)v1801;
                                            v1264 = RtlULongLongAdd(v1801, 4uLL, &v1801);
                                            if ( v1264 >= 0 )
                                            {
                                              v1264 = RtlUIntAdd(v1739, 4u, &v1739);
                                              if ( v1264 >= 0 )
                                              {
                                                if ( v1273 - v1739 < v1274 )
                                                {
                                                  goto LABEL_1461;
                                                }
                                                v1264 = RtlUIntAdd(v1739, v1274, &v1739);
                                                if ( v1264 >= 0 )
                                                {
                                                  if ( v1275 != v1739
                                                    || (unsigned int)(v1276 + v1277 + lpModuleNamem) + 12LL != v1275 )
                                                  {
                                                    goto LABEL_1461;
                                                  }
                                                  v1278 = GetProcessHeap();
                                                  v1279 = HeapAlloc(v1278, 8u, 0x30uLL);
                                                  v1280 = 0LL;
                                                  if ( v1279 )
                                                  {
                                                    v1280 = v1279;
                                                  }
                                                  v1604 = v1280;
                                                  v1264 = v1279 == 0LL ? 0xC0000017 : 0;
                                                  if ( !v1279 )
                                                  {
                                                    goto LABEL_1495;
                                                  }
                                                  if ( v1681 )
                                                  {
                                                    *(_DWORD *)v1280 = lpModuleNamem;
                                                    v1281 = GetProcessHeap();
                                                    v1282 = HeapAlloc(v1281, 8u, v1656);
                                                    if ( v1282 )
                                                    {
                                                      v1604[1] = v1282;
                                                      v1264 = 0;
                                                      memcpy_0(v1282, (const void *)v1681, v1656);
                                                      v1280 = v1604;
                                                      dwBytesf = (SIZE_T)v1101;
                                                      Sizer = (size_t)v1039;
                                                      v1426 = v1041;
                                                      Srcg = v1180;
                                                      goto LABEL_1488;
                                                    }
LABEL_1494:
                                                    v1264 = STATUS_NO_MEMORY;
LABEL_1495:
                                                    v1287 = v1604;
                                                    if ( v1604 )
                                                    {
                                                      v1528 = (void *)v1604[1];
                                                      if ( v1528 )
                                                      {
                                                        v1288 = GetProcessHeap();
                                                        HeapFree(v1288, 0, v1528);
                                                        v1287 = v1604;
                                                        v1604[1] = 0LL;
                                                      }
                                                      v1529 = (void *)v1287[3];
                                                      if ( v1529 )
                                                      {
                                                        v1289 = GetProcessHeap();
                                                        HeapFree(v1289, 0, v1529);
                                                        v1287 = v1604;
                                                        v1604[3] = 0LL;
                                                      }
                                                      v1530 = (void *)v1287[5];
                                                      if ( v1530 )
                                                      {
                                                        v1290 = GetProcessHeap();
                                                        HeapFree(v1290, 0, v1530);
                                                        v1604[5] = 0LL;
                                                      }
                                                      v1291 = GetProcessHeap();
                                                      HeapFree(v1291, 0, v1604);
                                                    }
                                                    v1292 = 0LL;
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)v1280 = 0;
                                                    v1280[1] = 0LL;
LABEL_1488:
                                                    if ( v1665 )
                                                    {
                                                      *((_DWORD *)v1280 + 4) = ullAddendh;
                                                      v1283 = GetProcessHeap();
                                                      v1284 = HeapAlloc(v1283, 8u, v1676);
                                                      if ( !v1284 )
                                                      {
                                                        goto LABEL_1494;
                                                      }
                                                      v1604[3] = v1284;
                                                      v1264 = 0;
                                                      memcpy_0(v1284, v1665, v1676);
                                                      v1280 = v1604;
                                                      dwBytesf = (SIZE_T)v1101;
                                                      Sizer = (size_t)v1039;
                                                      v1426 = v1041;
                                                      Srcg = v1180;
                                                    }
                                                    else
                                                    {
                                                      *((_DWORD *)v1280 + 4) = 0;
                                                      v1280[3] = 0LL;
                                                    }
                                                    if ( v1801 )
                                                    {
                                                      *((_DWORD *)v1280 + 8) = v1592;
                                                      v1285 = GetProcessHeap();
                                                      v1286 = HeapAlloc(v1285, 8u, v1592);
                                                      if ( !v1286 )
                                                      {
                                                        goto LABEL_1494;
                                                      }
                                                      v1604[5] = v1286;
                                                      v1264 = 0;
                                                      memcpy_0(v1286, (const void *)v1801, v1592);
                                                      v1280 = v1604;
                                                      dwBytesf = (SIZE_T)v1101;
                                                      Sizer = (size_t)v1039;
                                                      v1426 = v1041;
                                                      Srcg = v1180;
                                                    }
                                                    else
                                                    {
                                                      *((_DWORD *)v1280 + 8) = 0;
                                                      v1280[5] = 0LL;
                                                    }
                                                    v1292 = (unsigned int *)v1280;
                                                    v1614 = (unsigned int *)v1280;
                                                  }
                                                  v1263 = 0;
                                                  if ( v1264 < 0 )
                                                  {
                                                    v1527 = 0LL;
                                                    v1293 = 0LL;
                                                    if ( v1292 )
                                                    {
                                                      v1531 = (void *)*((_QWORD *)v1292 + 1);
                                                      if ( v1531 )
                                                      {
                                                        v1294 = GetProcessHeap();
                                                        HeapFree(v1294, 0, v1531);
                                                        v1292 = v1614;
                                                        *((_QWORD *)v1614 + 1) = 0LL;
                                                      }
                                                      v1532 = (void *)*((_QWORD *)v1292 + 3);
                                                      if ( v1532 )
                                                      {
                                                        v1295 = GetProcessHeap();
                                                        HeapFree(v1295, 0, v1532);
                                                        v1292 = v1614;
                                                        *((_QWORD *)v1614 + 3) = 0LL;
                                                      }
                                                      v1533 = (void *)*((_QWORD *)v1292 + 5);
                                                      if ( v1533 )
                                                      {
                                                        v1296 = GetProcessHeap();
                                                        HeapFree(v1296, 0, v1533);
                                                        *((_QWORD *)v1614 + 5) = 0LL;
                                                      }
                                                      v1297 = GetProcessHeap();
                                                      HeapFree(v1297, 0, v1614);
                                                      v1263 = 0;
                                                      v1293 = 0LL;
                                                      v1527 = 0LL;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v1293 = v1292;
                                                    v1527 = v1292;
                                                  }
LABEL_1519:
                                                  v1116 = v1264 | 0x10000000;
                                                  if ( v1116 < 0 )
                                                  {
                                                    goto LABEL_1375;
                                                  }
                                                  if ( !v1293
                                                    || (v1615 = *((_QWORD *)v1293 + 1)) == 0
                                                    || *v1293 == v1263 )
                                                  {
                                                    v1116 = -805306355;
                                                    goto LABEL_1375;
                                                  }
                                                  v1681 = *v1293 - 8LL;
                                                  v1298 = v1681;
                                                  v1643 = (LPCWSTR)MemoryAlloc(v1681);
                                                  v1299 = (WCHAR *)v1643;
                                                  if ( !v1643 )
                                                  {
                                                    goto LABEL_1550;
                                                  }
                                                  v1300 = (unsigned __int8 *)v1615;
                                                  v1874 = 0x7F1137FAB69605ELL;
                                                  v1301 = 0;
                                                  v1302 = 0;
                                                  v1657 = v1615;
                                                  v1593 = v1643;
                                                  lpModuleNamen = 0;
                                                  v1303 = v1298 & 7;
                                                  if ( (v1298 & 7) != 0 )
                                                  {
                                                    v1683 = 0;
                                                    v1304 = v1527;
                                                    do
                                                    {
                                                      v1305 = *v1300++;
                                                      if ( v1302 >= 4 )
                                                      {
                                                        v1683 |= v1305 << v1684;
                                                        v1306 = lpModuleNamen;
                                                      }
                                                      else
                                                      {
                                                        v1306 = (v1305 << (v1684 - 32)) | lpModuleNamen;
                                                        lpModuleNamen = v1306;
                                                      }
                                                      v1684 -= 8;
                                                      ++v1302;
                                                    }
                                                    while ( (int)v1302 < v1303 );
                                                    v1302 = v1306 ^ 0x92F65A5;
                                                    v1307 = v1300;
                                                    v1308 = v1683 ^ 0x699A899C;
                                                    v1309 = v1306 ^ 0x92F65A5;
                                                    v1310 = 0;
                                                    v1311 = v1683 ^ 0x699A899C;
                                                    v1312 = (ULONGLONG)v1643;
                                                    do
                                                    {
                                                      v1527 = v1304;
                                                      ullAddendi = v1312 + 1;
                                                      lpModuleNamen = v1306;
                                                      if ( v1310 >= 4 )
                                                      {
                                                        v1311 = (v1311 << 8) | HIBYTE(v1311);
                                                        v1313 = v1311;
                                                      }
                                                      else
                                                      {
                                                        v1309 = (v1309 << 8) | HIBYTE(v1309);
                                                        v1313 = v1309;
                                                      }
                                                      ++v1310;
                                                      *v1593 = v1313;
                                                      v1312 = ullAddendi;
                                                      v1593 = (_BYTE *)ullAddendi;
                                                    }
                                                    while ( v1310 < v1303 );
                                                    v1301 = 0;
                                                    v1314 = ullAddendi;
                                                    v99 = v1658;
                                                    v1299 = (WCHAR *)v1643;
                                                    v1594 = ullAddendi;
                                                    v1657 = (SIZE_T)v1307;
                                                    Srcg = v1180;
                                                    dwBytesf = (SIZE_T)v1101;
                                                    v1426 = v1041;
                                                    Sizer = (size_t)v1039;
                                                    if ( (unsigned int)v1303 > 4 )
                                                    {
                                                      ullAddendj = v1308 >> (8 * (8 - v1303)) << (8 * (8 - v1303));
                                                      goto LABEL_1540;
                                                    }
                                                    ullAddendj = 0;
                                                    if ( (unsigned int)v1303 < 4 )
                                                    {
                                                      v1302 = v1302 >> (8 * (4 - v1303)) << (8 * (4 - v1303));
LABEL_1540:
                                                      v1314 = v1594;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    ullAddendj = 0;
                                                    v1314 = (ULONGLONG)v1643;
                                                    v1304 = v1527;
                                                  }
                                                  v1315 = v1681;
                                                  if ( v1681 >> 3 )
                                                  {
                                                    v1316 = (_BYTE *)(v1314 + 7);
                                                    v1317 = HIDWORD(v1874);
                                                    v1318 = (unsigned __int8 *)(v1657 + 2);
                                                    v1319 = WORD1(v1874);
                                                    v1320 = ullAddendj;
                                                    v1321 = lpModuleNamen;
                                                    v1322 = v1681 >> 3;
                                                    v1323 = WORD2(v1874);
                                                    do
                                                    {
                                                      v1324 = *(v1318 - 1) | (*(v1318 - 2) << 8);
                                                      v1325 = v1318[2] << 8;
                                                      v1326 = *v1318;
                                                      v1318 += 8;
                                                      v1327 = *(v1318 - 7) | ((v1326 | (v1324 << 8)) << 8);
                                                      v1328 = v1327 ^ v1302;
                                                      v1329 = *(v1318 - 3) | ((*(v1318 - 4) | ((*(v1318 - 5) | v1325) << 8)) << 8);
                                                      v1330 = v1317 ^ v1328 ^ 0xAB69605E ^ v1329 ^ v1320;
                                                      v1331 = (__ROR4__(v1330, 22)
                                                             + v1323 * __ROR4__(v1330 + 1419157410, 27)) ^ v1328;
                                                      v1332 = (v1319 * __ROR4__(v1331 + v1317, 9) - __ROR4__(v1331, 30)) ^ v1330;
                                                      v1333 = (24670 * (v1332 - v1323) - (v1332 >> 13)) ^ v1331;
                                                      v1334 = (HIWORD(v1874) * __ROR4__(v1333 ^ v1319, 26)
                                                             - __ROR4__(v1333, 30)) ^ v1332;
                                                      v1335 = (v1317 - (v1334 ^ 0xAB69605E)) ^ v1333;
                                                      v1336 = (v1319 * (v1335 ^ v1323)) ^ __ROR4__(v1335, 6) ^ v1334;
                                                      v1337 = (__ROR4__(v1336, 30) + 24670 * __ROR4__(v1336 + v1317, 15)) ^ v1335;
                                                      v1338 = (HIWORD(v1874) * __ROR4__(v1337 + 1419157410, 14)
                                                             - __ROR4__(v1337, 24)) ^ v1336;
                                                      v1339 = __ROR4__(v1338, 10) ^ (v1323
                                                                                   * __ROR4__(v1338 ^ 0xAB69605E, 12)) ^ v1337;
                                                      v1340 = (v1339 >> 10) ^ (v1319 * (v1339 ^ HIWORD(v1874))) ^ v1338;
                                                      v1341 = (HIWORD(v1874) * (__ROR4__(~v1340, 5) + 24670)) ^ v1339;
                                                      v1342 = (v1341 - HIWORD(v1874)) ^ 0xAB69605E ^ v1340;
                                                      v1343 = ((v1342 >> 2) + v1323
                                                                            * __ROR4__(v1342 ^ HIWORD(v1874), 30)) ^ v1341;
                                                      v1344 = (__ROR4__(v1343, 25) + v1319 * __ROR4__(v1343 - v1317, 6)) ^ v1342;
                                                      v1345 = (24670 * (v1344 ^ v1323) + __ROR4__(v1344, 9)) ^ v1343;
                                                      v1346 = (__ROR4__(v1345, 25)
                                                             + HIWORD(v1874) * __ROR4__(v1345 ^ v1319, 27)) ^ v1344;
                                                      v1347 = v1317 ^ v1346 ^ v1345 ^ 0xAB69605E;
                                                      v1348 = (v1323 * (__ROR4__(v1347, 3) - WORD1(v1874))) ^ v1346;
                                                      v1349 = (24670 * __ROR4__(v1348 - v1317, 1) - __ROR4__(v1348, 6)) ^ v1347;
                                                      v1350 = (__ROR4__(v1349, 18)
                                                             + HIWORD(v1874) * __ROR4__(v1349 - 1419157410, 29)) ^ v1348;
                                                      v1351 = (v1323 * __ROR4__(v1350 - 1419157410, 17)
                                                             - __ROR4__(v1350, 14)) ^ v1349;
                                                      v1352 = (v1351 >> 3) ^ (WORD1(v1874) * (v1351 ^ 0x605E)) ^ v1350;
                                                      v1320 = v1683 ^ v1352;
                                                      v1683 = v1329;
                                                      v1353 = v1321 ^ v1351 ^ __ROR4__(v1352, 30) ^ (24670 * __ROR4__(v1317 ^ v1352, 28));
                                                      *(v1316 - 4) = v1353;
                                                      *v1316 = v1320;
                                                      v1316 += 8;
                                                      lpModuleNamep = v1353;
                                                      v1321 = v1327;
                                                      *(v1316 - 13) = BYTE1(v1353);
                                                      *(v1316 - 9) = BYTE1(v1320);
                                                      v1319 = WORD1(v1874);
                                                      v1354 = (((v1353 >> 8) | (v1353 << 24)) >> 8) | (((v1353 >> 8) | (v1353 << 24)) << 24);
                                                      *(v1316 - 14) = v1354;
                                                      *(v1316 - 10) = (unsigned __int16)(v1320 >> 8) >> 8;
                                                      *(v1316 - 15) = __ROR4__(v1354, 8);
                                                      v1302 = lpModuleNamep;
                                                      *(v1316 - 11) = __ROR4__(
                                                                        (((v1320 >> 8) | (v1320 << 24)) >> 8) | (((v1320 >> 8) | (v1320 << 24)) << 24),
                                                                        8);
                                                      --v1322;
                                                    }
                                                    while ( v1322 );
                                                    v1301 = 0;
                                                    v99 = v1658;
                                                    v1039 = (void *)Sizer;
                                                    v1041 = v1426;
                                                    v1101 = (unsigned int *)dwBytesf;
                                                    v1180 = Srcg;
                                                    v1304 = v1527;
                                                    v1299 = (WCHAR *)v1643;
                                                    v1315 = v1681;
                                                  }
                                                  for ( kk = 0LL; kk < v1315; ++kk )
                                                  {
                                                    v1301 ^= *((_BYTE *)v1299 + kk);
                                                  }
                                                  v1356 = v1304;
                                                  v1527 = v1304;
                                                  if ( v1301 != *(_QWORD *)(v1315 + v1615) )
                                                  {
                                                    MemoryFree(v1299);
LABEL_1550:
                                                    v1116 = -805306367;
                                                    v1642 = 0LL;
LABEL_1375:
                                                    if ( v1180 )
                                                    {
LABEL_1376:
                                                      v1216 = GetProcessHeap();
                                                      HeapFree(v1216, 0, v1180);
                                                    }
                                                    if ( v1101 )
                                                    {
                                                      v1217 = (void *)*((_QWORD *)v1101 + 1);
                                                      if ( v1217 )
                                                      {
                                                        v1218 = GetProcessHeap();
                                                        HeapFree(v1218, 0, v1217);
                                                        *((_QWORD *)v1101 + 1) = 0LL;
                                                      }
                                                      v1219 = (void *)*((_QWORD *)v1101 + 3);
                                                      if ( v1219 )
                                                      {
                                                        v1220 = GetProcessHeap();
                                                        HeapFree(v1220, 0, v1219);
                                                        *((_QWORD *)v1101 + 3) = 0LL;
                                                      }
                                                      v1221 = (void *)*((_QWORD *)v1101 + 5);
                                                      if ( v1221 )
                                                      {
                                                        v1222 = GetProcessHeap();
                                                        HeapFree(v1222, 0, v1221);
                                                        *((_QWORD *)v1101 + 5) = 0LL;
                                                      }
                                                      v1223 = GetProcessHeap();
                                                      HeapFree(v1223, 0, v1101);
                                                    }
                                                    if ( lpMemp )
                                                    {
                                                      v1224 = GetProcessHeap();
                                                      HeapFree(v1224, 0, lpMemp);
                                                    }
                                                    if ( v1577 )
                                                    {
                                                      v1225 = GetProcessHeap();
                                                      HeapFree(v1225, 0, v1577);
                                                    }
                                                    if ( v1527 )
                                                    {
                                                      v1226 = (void *)v1527[1];
                                                      if ( v1226 )
                                                      {
                                                        v1227 = GetProcessHeap();
                                                        HeapFree(v1227, 0, v1226);
                                                        v1527[1] = 0LL;
                                                      }
                                                      v1228 = (void *)v1527[3];
                                                      if ( v1228 )
                                                      {
                                                        v1229 = GetProcessHeap();
                                                        HeapFree(v1229, 0, v1228);
                                                        v1527[3] = 0LL;
                                                      }
                                                      v1230 = (void *)v1527[5];
                                                      if ( v1230 )
                                                      {
                                                        v1231 = GetProcessHeap();
                                                        HeapFree(v1231, 0, v1230);
                                                        v1527[5] = 0LL;
                                                      }
                                                      v1232 = GetProcessHeap();
                                                      HeapFree(v1232, 0, v1527);
                                                    }
                                                    if ( v1642 )
                                                    {
                                                      v1233 = GetProcessHeap();
                                                      HeapFree(v1233, 0, v1642);
                                                    }
                                                    if ( v1116 >= 0 )
                                                    {
                                                      if ( LODWORD(v1823[0]) )
                                                      {
                                                        v1234 = (_DWORD *)v1823[1];
                                                        if ( v1823[1] )
                                                        {
                                                          v1806 = v1823[1];
                                                          if ( RtlULongLongAdd(v1823[1], 4uLL, &v1806) >= 0 )
                                                          {
                                                            v1238 = (_DWORD *)v1806;
                                                            if ( *v1234 == (_DWORD)v1237 )
                                                            {
                                                              v1238 = v1237;
                                                            }
                                                            v1806 = (ULONGLONG)v1238;
                                                            if ( *v1234 == (_DWORD)v1236
                                                              && *v1238 >= (int)v1237
                                                              && v1234
                                                              && v1235 > 1 )
                                                            {
                                                              for ( v1807[0] = (ULONGLONG)v1234;
                                                                    ;
                                                                    v1234 = (_DWORD *)v1807[0] )
                                                              {
                                                                v1239 = RtlULongLongAdd((ULONGLONG)v1234, v1236, v1807);
                                                                if ( v1240
                                                                  || v1239 < 0
                                                                  || RtlULongLongAdd(
                                                                       v1807[0],
                                                                       (unsigned int)*v1234,
                                                                       v1807) < 0 )
                                                                {
                                                                  break;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    goto LABEL_1233;
                                                  }
                                                  v1802 = (ULONGLONG)v1299;
                                                  v1750[0] = 0;
                                                  if ( (unsigned int)v1315 < 4 )
                                                  {
LABEL_1552:
                                                    v1357 = STATUS_DATA_ERROR;
                                                    v1642 = v1299;
                                                    v1527 = v1356;
                                                    goto LABEL_1557;
                                                  }
                                                  lpModuleNameo = *(_DWORD *)v1299;
                                                  v1357 = RtlULongLongAdd((ULONGLONG)v1299, 4uLL, &v1802);
                                                  v1642 = v1358;
                                                  v1527 = v1359;
                                                  if ( v1357 < 0 )
                                                  {
                                                    goto LABEL_1557;
                                                  }
                                                  v1357 = RtlUIntAdd(0, 4u, v1750);
                                                  v1642 = v1360;
                                                  v1527 = v1361;
                                                  if ( v1357 < 0 )
                                                  {
                                                    goto LABEL_1557;
                                                  }
                                                  if ( (unsigned int)(v1681 - v1750[0]) < 4 )
                                                  {
                                                    v1357 = STATUS_DATA_ERROR;
                                                    v1642 = v1360;
                                                    v1527 = v1361;
                                                    goto LABEL_1557;
                                                  }
                                                  ullAddendk = *(_DWORD *)v1802;
                                                  v1357 = RtlULongLongAdd(v1802, 4uLL, &v1802);
                                                  v1642 = v1362;
                                                  v1527 = v1363;
                                                  if ( v1357 < 0 )
                                                  {
                                                    goto LABEL_1557;
                                                  }
                                                  v1357 = RtlUIntAdd(v1750[0], 4u, v1750);
                                                  v1642 = v1299;
                                                  v1527 = v1356;
                                                  if ( v1357 < 0 )
                                                  {
                                                    goto LABEL_1557;
                                                  }
                                                  if ( (int)v1681 - v1750[0] < ullAddendk )
                                                  {
                                                    goto LABEL_1552;
                                                  }
                                                  v1357 = RtlUIntAdd(v1750[0], ullAddendk, v1750);
                                                  v1642 = v1364;
                                                  v1527 = v1365;
                                                  if ( v1357 < 0 )
                                                  {
LABEL_1557:
                                                    v1116 = v1357 | 0x10000000;
                                                    goto LABEL_1375;
                                                  }
                                                  if ( (unsigned __int64)v1364 + (unsigned int)v1681 < ullAddendk + v1802
                                                    || (unsigned __int64)v1364
                                                     + (unsigned int)v1681
                                                     - v1802
                                                     - ullAddendk >= 8 )
                                                  {
                                                    v1357 = STATUS_DATA_ERROR;
                                                    v1642 = v1364;
                                                    v1527 = v1365;
                                                    goto LABEL_1557;
                                                  }
                                                  v1681 = 0LL;
                                                  v1357 = 0;
                                                  v1803 = 0LL;
                                                  v1804 = 0LL;
                                                  v1805 = 0LL;
                                                  v1595 = 0;
                                                  v1642 = v1364;
                                                  v1527 = v1365;
                                                  Srch = v1180;
                                                  if ( v1802 )
                                                  {
                                                    Sizes = v1802;
                                                    v1357 = RtlULongLongAdd(v1802, ullAddendk, &v1803);
                                                    v1642 = v1366;
                                                    v1527 = v1367;
                                                    Srch = v1180;
                                                    if ( v1357 >= 0 )
                                                    {
                                                      v1642 = v1366;
                                                      v1369 = (unsigned int)(v1368 + 4);
                                                      v1370 = Sizes;
                                                      v1527 = v1367;
                                                      v1371 = v1803;
                                                      Srch = v1180;
                                                      while ( v1370 < v1371 )
                                                      {
                                                        v1357 = RtlULongLongAdd(v1370, v1369, &v1804);
                                                        if ( v1357 < 0 )
                                                        {
                                                          goto LABEL_1584;
                                                        }
                                                        if ( v1804 > v1373 )
                                                        {
                                                          goto LABEL_1574;
                                                        }
                                                        v1375 = *v1372;
                                                        v1741 = v1374;
                                                        v1357 = RtlUIntAdd(v1369, v1375, &v1741);
                                                        if ( v1357 < 0 )
                                                        {
                                                          goto LABEL_1557;
                                                        }
                                                        v1357 = RtlULongLongAdd(v1376, v1741, &v1805);
                                                        if ( v1357 < 0 )
                                                        {
                                                          goto LABEL_1584;
                                                        }
                                                        v1370 = v1805;
                                                        if ( v1805 > v1371 )
                                                        {
                                                          goto LABEL_1574;
                                                        }
                                                        ++v1595;
                                                      }
                                                      if ( v1370 != v1371 )
                                                      {
LABEL_1574:
                                                        v1357 = STATUS_INVALID_PARAMETER;
                                                        goto LABEL_1557;
                                                      }
                                                      goto LABEL_1576;
                                                    }
LABEL_1588:
                                                    v1180 = Srch;
                                                    goto LABEL_1557;
                                                  }
LABEL_1576:
                                                  if ( ullAddendk )
                                                  {
                                                    v1377 = GetProcessHeap();
                                                    v1378 = ullAddendk;
                                                    v1681 = (SIZE_T)HeapAlloc(v1377, 8u, ullAddendk);
                                                    v1379 = (void *)v1681;
                                                    if ( v1681 )
                                                    {
                                                      v1357 = 0;
                                                      goto LABEL_1581;
                                                    }
                                                    v1357 = STATUS_NO_MEMORY;
                                                  }
                                                  else
                                                  {
                                                    v1378 = 0LL;
                                                    v1379 = (void *)v1681;
LABEL_1581:
                                                    if ( v1802 )
                                                    {
                                                      memcpy_0(v1379, (const void *)v1802, v1378);
                                                    }
                                                    v1823[1] = v1681;
                                                    v1823[0] = __PAIR64__(ullAddendk, v1595);
                                                  }
LABEL_1584:
                                                  if ( v1357 >= 0 )
                                                  {
                                                    v1180 = Srch;
                                                    if ( lpModuleNameo != LODWORD(v1823[0]) )
                                                    {
                                                      v1357 = STATUS_DATA_ERROR;
                                                    }
                                                    goto LABEL_1557;
                                                  }
                                                  goto LABEL_1588;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    v1263 = 0;
                                  }
                                }
                              }
                            }
                            v1293 = (unsigned int *)v1527;
                            goto LABEL_1519;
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
  }
LABEL_1233:
  *(_QWORD *)v1815 = 0LL;
  v1059 = *(void **)&v1815[2];
  if ( *(_QWORD *)&v1815[2] )
  {
    v1060 = GetProcessHeap();
    HeapFree(v1060, 0, v1059);
    *(_QWORD *)&v1815[2] = 0LL;
  }
  v1823[0] = 0LL;
  v1061 = (void *)v1823[1];
  if ( v1823[1] )
  {
    v1062 = GetProcessHeap();
    HeapFree(v1062, 0, v1061);
    v1823[1] = 0LL;
  }
  if ( v1041 )
  {
    v1063 = GetProcessHeap();
    HeapFree(v1063, 0, v1041);
  }
  if ( v1039 )
  {
    v1064 = GetProcessHeap();
    HeapFree(v1064, 0, v1039);
  }
LABEL_1241:
  v100 = v1713;
  v1681 = 0LL;
  v1760 = (int *)v1666;
LABEL_1592:
  v5 = &WARBIRD::g_FuncAddress;
LABEL_1593:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v1380 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v1380 == 1 )
    {
      v1381 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      v1382 = 4LL;
      do
      {
        if ( *v1381 )
        {
          FreeLibrary(*v1381);
        }
        v1381 += 3;
        --v1382;
      }
      while ( v1382 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v1383 = 2LL;
      v1384 = off_18077CBA0;
      do
      {
        v1385 = *((_OWORD *)v1384 + 1);
        *(_OWORD *)v5 = *(_OWORD *)v1384;
        v1386 = *((_OWORD *)v1384 + 2);
        *((_OWORD *)v5 + 1) = v1385;
        v1387 = *((_OWORD *)v1384 + 3);
        *((_OWORD *)v5 + 2) = v1386;
        v1388 = *((_OWORD *)v1384 + 4);
        *((_OWORD *)v5 + 3) = v1387;
        v1389 = *((_OWORD *)v1384 + 5);
        *((_OWORD *)v5 + 4) = v1388;
        v1390 = *((_OWORD *)v1384 + 6);
        *((_OWORD *)v5 + 5) = v1389;
        v1391 = *((_OWORD *)v1384 + 7);
        v1384 += 16;
        *((_OWORD *)v5 + 6) = v1390;
        v5 += 16;
        *((_OWORD *)v5 - 1) = v1391;
        --v1383;
      }
      while ( v1383 );
      v1392 = *((_OWORD *)v1384 + 1);
      *(_OWORD *)v5 = *(_OWORD *)v1384;
      v1393 = *((_OWORD *)v1384 + 2);
      *((_OWORD *)v5 + 1) = v1392;
      v1394 = *((_OWORD *)v1384 + 3);
      *((_OWORD *)v5 + 2) = v1393;
      v1395 = *((_OWORD *)v1384 + 4);
      *((_OWORD *)v5 + 3) = v1394;
      v1396 = *((_OWORD *)v1384 + 5);
      *((_OWORD *)v5 + 4) = v1395;
      v1397 = *((_OWORD *)v1384 + 6);
      *((_OWORD *)v5 + 5) = v1396;
      *((_OWORD *)v5 + 6) = v1397;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1681);
  if ( v99 >= 0 )
  {
    if ( v100 != 4 )
    {
      goto LABEL_1611;
    }
    v1398 = *v1760;
  }
  else
  {
    switch ( v99 )
    {
      case -805306316:
        v1682 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v1682 = -1073418201;
        break;
      case -805306306:
        v1682 = -1073418200;
        break;
      default:
        v1682 = v99;
        if ( v99 == -2147024774 )
        {
LABEL_1611:
          v1398 = v1710;
          v1399 = -1073418210;
          goto LABEL_1617;
        }
        break;
    }
    v1398 = v1710;
  }
  v1399 = v1682;
LABEL_1617:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1760);
  v1682 = v1399;
  if ( v1399 >= 0 )
  {
    return v1398 == 1;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    54LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\AIAssistanceUserEligibilityCheck.h",
    (const char *)(unsigned int)v1399);
  AIAssistanceTelemetry::PolicyCheckError<unsigned short const (&)[28],unsigned short const (&)[50],long &>(
    v1401,
    v1400,
    &v1682);
  return 0;
}
