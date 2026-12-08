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
  UINT v778; // r12d
  int v779; // ebx
  int v780; // edi
  __int64 v781; // rax
  int v782; // edx
  int v783; // ecx
  __int64 v784; // rax
  int v785; // eax
  void *v786; // r12
  __int64 v787; // rax
  __int64 v788; // rax
  WARBIRD_DELAY_LOAD *v789; // rbx
  signed int v790; // eax
  signed int v791; // edi
  bool v792; // zf
  ULONGLONG v793; // rcx
  __int64 v794; // rax
  unsigned int (__fastcall *v795)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v796; // rax
  __int32 v797; // r10d
  __int32 v798; // r9d
  __int32 v799; // r8d
  __int32 v800; // edx
  int v801; // r12d
  int v802; // r11d
  __int64 v803; // rdi
  ULONGLONG v804; // rdx
  __int64 v805; // rcx
  int v806; // r8d
  char *v807; // rax
  char *v808; // r10
  unsigned __int8 *v809; // r9
  int v810; // r8d
  int v811; // edi
  int v812; // edx
  int v813; // edi
  int v814; // edx
  int v815; // edi
  int v816; // ecx
  void *v817; // r12
  __int64 v818; // rax
  WARBIRD_DELAY_LOAD *v819; // rbx
  signed int v820; // eax
  signed int v821; // edi
  ULONGLONG v822; // rcx
  __int64 v823; // rax
  unsigned int (__fastcall *v824)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v825; // rax
  int v826; // eax
  __int32 v827; // r10d
  __int32 v828; // r9d
  __int32 v829; // r8d
  __int32 v830; // edx
  int v831; // r12d
  int v832; // r11d
  ULONGLONG v833; // rdx
  char *v834; // rax
  unsigned __int8 *v835; // r9
  int v836; // r8d
  char *v837; // r10
  int v838; // r8d
  int v839; // edi
  int v840; // edx
  int v841; // edi
  int v842; // edx
  int v843; // edi
  int v844; // ecx
  WARBIRD_DELAY_LOAD *v845; // rdi
  LPVOID v846; // r12
  char v847; // al
  int v848; // r13d
  int v849; // edi
  unsigned __int32 v850; // ebx
  __int32 v851; // ecx
  __int32 v852; // edi
  __int32 v853; // r12d
  __int64 v854; // rax
  __int64 v855; // rax
  void *v856; // rcx
  __int32 v857; // edi
  __int64 v858; // rax
  signed int v859; // eax
  signed int v860; // edi
  int v861; // eax
  char *v862; // rcx
  __int64 v863; // rax
  unsigned int (__fastcall *v864)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v865; // rax
  int v866; // eax
  int v867; // r9d
  int v868; // r10d
  int v869; // ecx
  signed int v870; // r8d
  int v871; // edx
  int v872; // r13d
  int v873; // esi
  char *v874; // rdx
  SIZE_T v875; // rax
  UINT v876; // r11d
  unsigned __int8 *v877; // r9
  int v878; // r8d
  SIZE_T v879; // r10
  int v880; // r8d
  int v881; // edi
  int v882; // edx
  int v883; // edi
  int v884; // edx
  int v885; // edi
  int v886; // ecx
  void *v887; // rdi
  __int64 v888; // rax
  WARBIRD_DELAY_LOAD *v889; // r13
  __int32 v890; // r12d
  __int64 v891; // rax
  signed int v892; // eax
  signed int v893; // edi
  int v894; // eax
  char *v895; // rcx
  __int64 v896; // rax
  unsigned int (__fastcall *v897)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v898; // rax
  int v899; // eax
  int v900; // edx
  int v901; // r9d
  __int32 v902; // r10d
  int v903; // r8d
  int v904; // ecx
  int v905; // r11d
  int v906; // esi
  char *v907; // rdx
  SIZE_T v908; // rax
  signed int v909; // r12d
  unsigned __int8 *v910; // r9
  int v911; // r8d
  SIZE_T v912; // r10
  int v913; // r8d
  int v914; // edi
  int v915; // edx
  int v916; // edi
  int v917; // edx
  int v918; // edi
  int v919; // ecx
  __int64 v920; // rcx
  __int64 v921; // rcx
  __int64 v922; // rcx
  int v923; // eax
  __int64 v924; // rbx
  HMODULE *v925; // rdi
  __int64 v926; // rdx
  void * near **v927; // rax
  unsigned int (__fastcall **v928)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v929; // xmm1
  __int128 v930; // xmm0
  __int128 v931; // xmm1
  __int128 v932; // xmm0
  __int128 v933; // xmm1
  __int128 v934; // xmm0
  __int128 v935; // xmm1
  __int128 v936; // xmm1
  __int128 v937; // xmm0
  __int128 v938; // xmm1
  __int128 v939; // xmm0
  __int128 v940; // xmm1
  __int128 v941; // xmm0
  int v942; // eax
  int v943; // r13d
  int v944; // eax
  char *v945; // rax
  int v946; // esi
  _BYTE *v947; // r14
  int v948; // r12d
  unsigned __int8 *v949; // rcx
  unsigned int v950; // r13d
  __int64 v951; // rbx
  unsigned int v952; // r11d
  int v953; // r10d
  int v954; // r9d
  int v955; // eax
  int v956; // r10d
  int v957; // r11d
  int v958; // r9d
  unsigned int v959; // r8d
  int v960; // r11d
  unsigned int v961; // r8d
  int v962; // r11d
  int v963; // r8d
  unsigned int v964; // r11d
  int v965; // r8d
  int v966; // r11d
  int v967; // r8d
  unsigned int v968; // r11d
  int v969; // edx
  int v970; // r11d
  unsigned int v971; // r13d
  int v972; // r11d
  int v973; // r13d
  int v974; // r11d
  int v975; // r13d
  unsigned int v976; // edi
  int v977; // r13d
  int v978; // edi
  int v979; // r13d
  unsigned int v980; // edi
  int v981; // r13d
  int v982; // r11d
  int v983; // eax
  const WCHAR *v984; // rbx
  int v985; // r12d
  unsigned __int64 v986; // rax
  char v987; // cl
  __int64 v988; // rbx
  HMODULE *v989; // rdi
  __int64 v990; // rdx
  void * near **v991; // rax
  unsigned int (__fastcall **v992)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v993; // xmm1
  __int128 v994; // xmm0
  __int128 v995; // xmm1
  __int128 v996; // xmm0
  __int128 v997; // xmm1
  __int128 v998; // xmm0
  __int128 v999; // xmm1
  __int128 v1000; // xmm1
  __int128 v1001; // xmm0
  __int128 v1002; // xmm1
  __int128 v1003; // xmm0
  __int128 v1004; // xmm1
  __int128 v1005; // xmm0
  const WCHAR *v1006; // rdx
  __int64 v1007; // rax
  const WCHAR *v1008; // rbx
  char *v1009; // rdi
  __int64 v1010; // rcx
  unsigned __int64 v1011; // rcx
  unsigned int v1012; // eax
  unsigned int v1013; // r13d
  const CHAR *v1014; // rdx
  __int64 v1015; // rax
  void **v1016; // rax
  HANDLE v1017; // rax
  __int64 v1018; // rbx
  int v1019; // eax
  HMODULE *v1020; // rdi
  __int64 v1021; // rdx
  void * near **v1022; // rax
  unsigned int (__fastcall **v1023)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v1024; // xmm1
  __int128 v1025; // xmm0
  __int128 v1026; // xmm1
  __int128 v1027; // xmm0
  __int128 v1028; // xmm1
  __int128 v1029; // xmm0
  __int128 v1030; // xmm1
  __int128 v1031; // xmm1
  __int128 v1032; // xmm0
  __int128 v1033; // xmm1
  __int128 v1034; // xmm0
  __int128 v1035; // xmm1
  __int128 v1036; // xmm0
  void *v1037; // rbx
  HANDLE v1038; // rax
  _OWORD *v1039; // r12
  HANDLE v1040; // rax
  _QWORD *v1041; // rax
  UINT v1042; // r10d
  UINT v1043; // r11d
  NTSTATUS v1044; // eax
  UINT v1045; // r10d
  UINT v1046; // r11d
  int v1047; // r9d
  NTSTATUS v1048; // eax
  UINT v1049; // r10d
  UINT v1050; // r11d
  int v1051; // r9d
  NTSTATUS v1052; // eax
  int v1053; // r9d
  UINT v1054; // edi
  HANDLE v1055; // rax
  UINT *v1056; // rax
  void *v1057; // rdi
  HANDLE v1058; // rax
  void *v1059; // rdi
  HANDLE v1060; // rax
  HANDLE v1061; // rax
  HANDLE v1062; // rax
  UINT *v1063; // rdi
  UINT v1064; // r10d
  __int64 v1065; // r11
  UINT *v1066; // rax
  UINT v1067; // edi
  UINT v1068; // r10d
  __int64 v1069; // r11
  UINT *v1070; // r9
  UINT v1071; // r10d
  UINT v1072; // edx
  ULONGLONG v1073; // r9
  int v1074; // r10d
  _DWORD *v1075; // r9
  UINT v1076; // edi
  UINT v1077; // r10d
  __int64 v1078; // r11
  UINT *v1079; // r10
  UINT v1080; // edx
  ULONGLONG v1081; // r10
  int v1082; // r11d
  unsigned int v1083; // r9d
  unsigned int *v1084; // r10
  UINT v1085; // edi
  UINT v1086; // r10d
  UINT v1087; // r11d
  UINT *v1088; // r9
  UINT v1089; // r10d
  UINT v1090; // edx
  ULONGLONG v1091; // r9
  int v1092; // r10d
  _DWORD *v1093; // r9
  _QWORD *v1094; // rax
  UINT v1095; // ecx
  UINT v1096; // r11d
  UINT v1097; // edi
  unsigned __int8 *v1098; // r11
  unsigned int *v1099; // r13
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
  unsigned int v1125; // eax
  int v1126; // r8d
  int v1127; // ecx
  char *v1128; // r13
  unsigned int v1129; // r8d
  unsigned int v1130; // r14d
  unsigned int v1131; // esi
  int v1132; // r15d
  char v1133; // cl
  int v1134; // edi
  _BYTE *v1135; // rbx
  int v1136; // r14d
  unsigned __int8 *v1137; // r15
  unsigned __int64 v1138; // r13
  int v1139; // r12d
  int v1140; // r10d
  int v1141; // r9d
  int v1142; // ecx
  int v1143; // r10d
  int v1144; // r9d
  int v1145; // r8d
  int v1146; // r11d
  int v1147; // edx
  int v1148; // r11d
  int v1149; // r8d
  int v1150; // r11d
  int v1151; // r8d
  unsigned int v1152; // r11d
  int v1153; // r8d
  int v1154; // r11d
  int v1155; // r8d
  int v1156; // r11d
  int v1157; // r8d
  int v1158; // r11d
  unsigned int v1159; // r8d
  unsigned int v1160; // r11d
  int v1161; // r8d
  int v1162; // r11d
  int v1163; // r8d
  int v1164; // r11d
  int v1165; // r8d
  int v1166; // r11d
  int v1167; // r8d
  int v1168; // r11d
  unsigned int v1169; // r8d
  int v1170; // ecx
  HANDLE v1171; // rax
  _DWORD *v1172; // rsi
  _DWORD *v1173; // rax
  signed int v1174; // edi
  size_t v1175; // rsi
  HANDLE v1176; // rax
  void *v1177; // rax
  void *v1178; // rsi
  _QWORD *v1179; // rax
  HANDLE v1180; // rax
  HANDLE v1181; // rax
  HANDLE v1182; // rax
  HANDLE v1183; // rax
  unsigned int *v1184; // rax
  HANDLE v1185; // rax
  unsigned int *v1186; // rax
  HANDLE v1187; // rax
  HANDLE v1188; // rax
  HANDLE v1189; // rax
  HANDLE v1190; // rax
  UINT v1191; // edx
  NTSTATUS v1192; // edi
  UINT v1193; // r11d
  UINT v1194; // r11d
  HANDLE v1195; // rax
  _OWORD *v1196; // rax
  HANDLE v1197; // rax
  LPVOID v1198; // rax
  UINT v1199; // edi
  HANDLE v1200; // rax
  _DWORD *v1201; // rax
  NTSTATUS v1202; // eax
  void *v1203; // rcx
  ULONGLONG v1204; // rcx
  NTSTATUS v1205; // eax
  void *v1206; // r9
  ULONGLONG v1207; // rcx
  NTSTATUS v1208; // eax
  void *v1209; // r9
  HANDLE v1210; // rax
  NTSTATUS v1211; // eax
  void *v1212; // r9
  UINT v1213; // ecx
  HANDLE v1214; // rax
  void *v1215; // rsi
  HANDLE v1216; // rax
  void *v1217; // rsi
  HANDLE v1218; // rax
  void *v1219; // rsi
  HANDLE v1220; // rax
  HANDLE v1221; // rax
  HANDLE v1222; // rax
  HANDLE v1223; // rax
  void *v1224; // r14
  HANDLE v1225; // rax
  void *v1226; // r14
  HANDLE v1227; // rax
  void *v1228; // r14
  HANDLE v1229; // rax
  HANDLE v1230; // rax
  HANDLE v1231; // rax
  _DWORD *v1232; // rdi
  unsigned int v1233; // r9d
  ULONGLONG v1234; // r10
  _DWORD *v1235; // r11
  _DWORD *v1236; // rax
  NTSTATUS v1237; // eax
  int v1238; // r9d
  void *v1239; // r9
  int v1240; // r10d
  UINT *v1241; // rcx
  int v1242; // r10d
  int v1243; // r10d
  void *v1244; // r9
  unsigned int *v1245; // rcx
  unsigned int v1246; // r10d
  int v1247; // r10d
  void *v1248; // r9
  UINT v1249; // ecx
  UINT v1250; // r10d
  void *v1251; // r9
  UINT v1252; // edi
  HANDLE v1253; // rax
  unsigned __int8 *v1254; // rax
  unsigned __int8 *v1255; // r11
  signed int v1256; // eax
  FARPROC v1257; // rax
  int v1258; // eax
  unsigned int v1259; // r9d
  NTSTATUS v1260; // eax
  int v1261; // r11d
  NTSTATUS v1262; // edi
  int v1263; // r9d
  ULONGLONG v1264; // r10
  UINT v1265; // r10d
  int v1266; // r9d
  int v1267; // r9d
  SIZE_T v1268; // r11
  UINT v1269; // r11d
  int v1270; // r9d
  int v1271; // r9d
  UINT v1272; // r10d
  int v1273; // r9d
  int v1274; // r10d
  int v1275; // r11d
  HANDLE v1276; // rax
  _QWORD *v1277; // rax
  _QWORD *v1278; // rcx
  HANDLE v1279; // rax
  void *v1280; // rcx
  HANDLE v1281; // rax
  void *v1282; // rcx
  HANDLE v1283; // rax
  void *v1284; // rcx
  _QWORD *v1285; // rax
  HANDLE v1286; // rax
  HANDLE v1287; // rax
  HANDLE v1288; // rax
  HANDLE v1289; // rax
  unsigned int *v1290; // rax
  unsigned int *v1291; // r9
  HANDLE v1292; // rax
  HANDLE v1293; // rax
  HANDLE v1294; // rax
  HANDLE v1295; // rax
  char v1296; // di
  WCHAR *v1297; // r9
  unsigned __int8 *v1298; // rax
  unsigned __int8 v1299; // dl
  unsigned int v1300; // r8d
  int v1301; // r10d
  _QWORD *v1302; // r11
  int v1303; // edi
  int v1304; // ecx
  unsigned __int8 *v1305; // r14
  unsigned int v1306; // edi
  unsigned int v1307; // edx
  int v1308; // r15d
  unsigned int v1309; // r9d
  ULONGLONG v1310; // rax
  char v1311; // al
  ULONGLONG v1312; // rcx
  SIZE_T v1313; // rdi
  _BYTE *v1314; // r15
  int v1315; // r13d
  unsigned __int8 *v1316; // r12
  int v1317; // edi
  unsigned int v1318; // edx
  int v1319; // r11d
  SIZE_T v1320; // rsi
  int v1321; // ebx
  int v1322; // r10d
  int v1323; // r9d
  int v1324; // eax
  int v1325; // r10d
  int v1326; // r8d
  int v1327; // r9d
  unsigned int v1328; // edx
  int v1329; // r8d
  unsigned int v1330; // edx
  int v1331; // r8d
  int v1332; // edx
  unsigned int v1333; // r8d
  int v1334; // edx
  int v1335; // r8d
  int v1336; // edx
  unsigned int v1337; // r8d
  int v1338; // edx
  int v1339; // r8d
  unsigned int v1340; // edx
  int v1341; // r8d
  int v1342; // edx
  int v1343; // r8d
  int v1344; // edx
  unsigned int v1345; // edi
  int v1346; // edx
  int v1347; // edi
  int v1348; // edx
  unsigned int v1349; // edi
  int v1350; // eax
  unsigned int v1351; // r8d
  unsigned int v1352; // r8d
  SIZE_T kk; // rax
  _QWORD *v1354; // r10
  NTSTATUS v1355; // edi
  WCHAR *v1356; // r9
  _QWORD *v1357; // r10
  WCHAR *v1358; // r9
  _QWORD *v1359; // r10
  WCHAR *v1360; // r9
  _QWORD *v1361; // r10
  WCHAR *v1362; // r9
  _QWORD *v1363; // r10
  WCHAR *v1364; // r9
  _QWORD *v1365; // r10
  int v1366; // r11d
  ULONGLONG v1367; // r14
  ULONGLONG v1368; // r9
  ULONGLONG v1369; // r10
  UINT *v1370; // r9
  ULONGLONG v1371; // r10
  UINT v1372; // r11d
  UINT v1373; // edx
  ULONGLONG v1374; // r9
  HANDLE v1375; // rax
  size_t v1376; // rsi
  void *v1377; // rcx
  int v1378; // eax
  HMODULE *v1379; // rdi
  __int64 v1380; // rbx
  __int64 v1381; // rcx
  unsigned int (__fastcall **v1382)(WARBIRD_DELAY_LOAD *__hidden, int); // rax
  __int128 v1383; // xmm1
  __int128 v1384; // xmm0
  __int128 v1385; // xmm1
  __int128 v1386; // xmm0
  __int128 v1387; // xmm1
  __int128 v1388; // xmm0
  __int128 v1389; // xmm1
  __int128 v1390; // xmm1
  __int128 v1391; // xmm0
  __int128 v1392; // xmm1
  __int128 v1393; // xmm0
  __int128 v1394; // xmm1
  __int128 v1395; // xmm0
  int v1396; // ebx
  int v1397; // edi
  __int64 v1398; // rdx
  const WCHAR *v1399; // rcx
  unsigned __int8 v1401; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1402; // [rsp+60h] [rbp-A0h]
  char *v1403; // [rsp+68h] [rbp-98h]
  void *v1404; // [rsp+68h] [rbp-98h]
  void *v1405; // [rsp+68h] [rbp-98h]
  void *v1406; // [rsp+68h] [rbp-98h]
  void *v1407; // [rsp+68h] [rbp-98h]
  void *v1408; // [rsp+68h] [rbp-98h]
  void *v1409; // [rsp+68h] [rbp-98h]
  void *v1410; // [rsp+68h] [rbp-98h]
  void *v1411; // [rsp+68h] [rbp-98h]
  void *v1412; // [rsp+68h] [rbp-98h]
  LPVOID v1413; // [rsp+68h] [rbp-98h]
  WCHAR *v1414; // [rsp+68h] [rbp-98h]
  unsigned __int8 *v1415; // [rsp+68h] [rbp-98h]
  LPVOID v1416; // [rsp+68h] [rbp-98h]
  LPVOID v1417; // [rsp+68h] [rbp-98h]
  _OWORD *v1418; // [rsp+68h] [rbp-98h]
  unsigned __int8 *v1419; // [rsp+68h] [rbp-98h]
  _QWORD *v1420; // [rsp+68h] [rbp-98h]
  void *v1421; // [rsp+68h] [rbp-98h]
  void *v1422; // [rsp+68h] [rbp-98h]
  void *v1423; // [rsp+68h] [rbp-98h]
  _OWORD *v1424; // [rsp+68h] [rbp-98h]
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
  UINT v1445; // [rsp+78h] [rbp-88h]
  UINT v1446; // [rsp+78h] [rbp-88h]
  UINT v1447; // [rsp+78h] [rbp-88h]
  UINT v1448; // [rsp+78h] [rbp-88h]
  signed int v1449; // [rsp+78h] [rbp-88h]
  signed int v1450; // [rsp+78h] [rbp-88h]
  signed int v1451; // [rsp+78h] [rbp-88h]
  UINT v1452; // [rsp+78h] [rbp-88h]
  signed int v1453; // [rsp+78h] [rbp-88h]
  UINT v1454; // [rsp+78h] [rbp-88h]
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
  UINT v1472; // [rsp+88h] [rbp-78h]
  char k; // [rsp+88h] [rbp-78h]
  int v1474; // [rsp+88h] [rbp-78h]
  unsigned int v1475; // [rsp+88h] [rbp-78h]
  unsigned int v1476; // [rsp+88h] [rbp-78h]
  unsigned int v1477; // [rsp+88h] [rbp-78h]
  int v1478; // [rsp+88h] [rbp-78h]
  int v1479; // [rsp+88h] [rbp-78h]
  int v1480; // [rsp+88h] [rbp-78h]
  int v1481; // [rsp+88h] [rbp-78h]
  int v1482; // [rsp+88h] [rbp-78h]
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
  UINT v1500; // [rsp+98h] [rbp-68h]
  UINT v1501; // [rsp+98h] [rbp-68h]
  UINT v1502; // [rsp+98h] [rbp-68h]
  UINT v1503; // [rsp+98h] [rbp-68h]
  UINT v1504; // [rsp+98h] [rbp-68h]
  UINT v1505; // [rsp+98h] [rbp-68h]
  int v1506; // [rsp+9Ch] [rbp-64h]
  int v1507; // [rsp+9Ch] [rbp-64h]
  UINT v1508; // [rsp+9Ch] [rbp-64h]
  unsigned int v1509; // [rsp+9Ch] [rbp-64h]
  unsigned int v1510; // [rsp+9Ch] [rbp-64h]
  unsigned int v1511; // [rsp+9Ch] [rbp-64h]
  unsigned int v1512; // [rsp+9Ch] [rbp-64h]
  int v1513; // [rsp+9Ch] [rbp-64h]
  unsigned int v1514; // [rsp+9Ch] [rbp-64h]
  int v1515; // [rsp+9Ch] [rbp-64h]
  void *v1516; // [rsp+A0h] [rbp-60h]
  SIZE_T v1517; // [rsp+A0h] [rbp-60h]
  SIZE_T v1518; // [rsp+A0h] [rbp-60h]
  SIZE_T v1519; // [rsp+A0h] [rbp-60h]
  WARBIRD_DELAY_LOAD *v1520; // [rsp+A0h] [rbp-60h]
  SIZE_T v1521; // [rsp+A0h] [rbp-60h]
  SIZE_T v1522; // [rsp+A0h] [rbp-60h]
  SIZE_T v1523; // [rsp+A0h] [rbp-60h]
  SIZE_T v1524; // [rsp+A0h] [rbp-60h]
  _QWORD *v1525; // [rsp+A0h] [rbp-60h]
  void *v1526; // [rsp+A0h] [rbp-60h]
  void *v1527; // [rsp+A0h] [rbp-60h]
  void *v1528; // [rsp+A0h] [rbp-60h]
  void *v1529; // [rsp+A0h] [rbp-60h]
  void *v1530; // [rsp+A0h] [rbp-60h]
  void *v1531; // [rsp+A0h] [rbp-60h]
  UINT v1532[2]; // [rsp+A8h] [rbp-58h]
  char *v1533; // [rsp+A8h] [rbp-58h]
  UINT v1534; // [rsp+A8h] [rbp-58h]
  int v1535; // [rsp+A8h] [rbp-58h]
  int v1536; // [rsp+A8h] [rbp-58h]
  int v1537; // [rsp+A8h] [rbp-58h]
  int v1538; // [rsp+A8h] [rbp-58h]
  int v1539; // [rsp+A8h] [rbp-58h]
  int v1540; // [rsp+A8h] [rbp-58h]
  unsigned int v1541; // [rsp+A8h] [rbp-58h]
  unsigned int v1542; // [rsp+A8h] [rbp-58h]
  char v1543; // [rsp+A8h] [rbp-58h]
  char *v1544; // [rsp+A8h] [rbp-58h]
  int v1545; // [rsp+B0h] [rbp-50h]
  UINT v1546; // [rsp+B0h] [rbp-50h]
  int v1547; // [rsp+B0h] [rbp-50h]
  int v1548; // [rsp+B0h] [rbp-50h]
  int v1549; // [rsp+B0h] [rbp-50h]
  int v1550; // [rsp+B0h] [rbp-50h]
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
  void *v1563; // [rsp+C0h] [rbp-40h]
  _QWORD *v1564; // [rsp+C0h] [rbp-40h]
  ULONGLONG v1565; // [rsp+C0h] [rbp-40h]
  char *v1566; // [rsp+C0h] [rbp-40h]
  ULONGLONG v1567; // [rsp+C0h] [rbp-40h]
  ULONGLONG v1568; // [rsp+C0h] [rbp-40h]
  ULONGLONG v1569; // [rsp+C0h] [rbp-40h]
  ULONGLONG v1570; // [rsp+C0h] [rbp-40h]
  void *v1571; // [rsp+C0h] [rbp-40h]
  ULONGLONG v1572; // [rsp+C0h] [rbp-40h]
  void *v1573; // [rsp+C0h] [rbp-40h]
  ULONGLONG v1574; // [rsp+C0h] [rbp-40h]
  unsigned __int8 *v1575; // [rsp+C0h] [rbp-40h]
  UINT uAddend; // [rsp+C8h] [rbp-38h]
  UINT uAddenda; // [rsp+C8h] [rbp-38h]
  UINT uAddendb; // [rsp+C8h] [rbp-38h]
  UINT uAddendc; // [rsp+C8h] [rbp-38h]
  SIZE_T v1580; // [rsp+D0h] [rbp-30h]
  SIZE_T v1581; // [rsp+D0h] [rbp-30h]
  char *v1582; // [rsp+D0h] [rbp-30h]
  SIZE_T v1583; // [rsp+D0h] [rbp-30h]
  int v1584; // [rsp+D0h] [rbp-30h]
  int v1585; // [rsp+D0h] [rbp-30h]
  int v1586; // [rsp+D0h] [rbp-30h]
  int v1587; // [rsp+D0h] [rbp-30h]
  unsigned int v1588; // [rsp+D0h] [rbp-30h]
  int v1589; // [rsp+D0h] [rbp-30h]
  unsigned int v1590; // [rsp+D0h] [rbp-30h]
  _BYTE *v1591; // [rsp+D0h] [rbp-30h]
  SIZE_T v1592; // [rsp+D0h] [rbp-30h]
  unsigned int v1593; // [rsp+D0h] [rbp-30h]
  void *v1594; // [rsp+D8h] [rbp-28h]
  unsigned int v1595; // [rsp+D8h] [rbp-28h]
  int v1596; // [rsp+D8h] [rbp-28h]
  int v1597; // [rsp+D8h] [rbp-28h]
  char *v1598; // [rsp+D8h] [rbp-28h]
  char *v1599; // [rsp+D8h] [rbp-28h]
  int v1600; // [rsp+D8h] [rbp-28h]
  void *v1601; // [rsp+D8h] [rbp-28h]
  _QWORD *v1602; // [rsp+D8h] [rbp-28h]
  int *v1603; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1604; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1605; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1606; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1607; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1608; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1609; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1610; // [rsp+E0h] [rbp-20h]
  unsigned int *v1611; // [rsp+E0h] [rbp-20h]
  unsigned int *v1612; // [rsp+E0h] [rbp-20h]
  ULONGLONG v1613; // [rsp+E0h] [rbp-20h]
  int v1614; // [rsp+E8h] [rbp-18h]
  int v1615; // [rsp+E8h] [rbp-18h]
  UINT v1616; // [rsp+E8h] [rbp-18h]
  int v1617; // [rsp+E8h] [rbp-18h]
  int v1618; // [rsp+E8h] [rbp-18h]
  UINT v1619; // [rsp+E8h] [rbp-18h]
  int v1620; // [rsp+E8h] [rbp-18h]
  int v1621; // [rsp+E8h] [rbp-18h]
  unsigned int v1622; // [rsp+E8h] [rbp-18h]
  unsigned int v1623; // [rsp+E8h] [rbp-18h]
  char *Src; // [rsp+F0h] [rbp-10h]
  void *Srca; // [rsp+F0h] [rbp-10h]
  _DWORD *Srcb; // [rsp+F0h] [rbp-10h]
  void *Srcc; // [rsp+F0h] [rbp-10h]
  WCHAR *Srcd; // [rsp+F0h] [rbp-10h]
  void *Srce; // [rsp+F0h] [rbp-10h]
  unsigned __int8 *Srcf; // [rsp+F0h] [rbp-10h]
  void *Srcg; // [rsp+F0h] [rbp-10h]
  void *Srch; // [rsp+F0h] [rbp-10h]
  WCHAR *v1633; // [rsp+F8h] [rbp-8h]
  WCHAR *v1634; // [rsp+F8h] [rbp-8h]
  WARBIRD_DELAY_LOAD *v1635; // [rsp+F8h] [rbp-8h]
  LPCWSTR v1636; // [rsp+F8h] [rbp-8h]
  LPCWSTR v1637; // [rsp+F8h] [rbp-8h]
  WARBIRD_DELAY_LOAD *v1638; // [rsp+F8h] [rbp-8h]
  WARBIRD_DELAY_LOAD *v1639; // [rsp+F8h] [rbp-8h]
  WCHAR *v1640; // [rsp+F8h] [rbp-8h]
  LPCWSTR v1641; // [rsp+F8h] [rbp-8h]
  UINT dwBytes; // [rsp+100h] [rbp+0h]
  SIZE_T dwBytesa; // [rsp+100h] [rbp+0h]
  const void *dwBytesb; // [rsp+100h] [rbp+0h]
  SIZE_T dwBytesc; // [rsp+100h] [rbp+0h]
  SIZE_T dwBytesd; // [rsp+100h] [rbp+0h]
  SIZE_T dwBytese; // [rsp+100h] [rbp+0h]
  SIZE_T dwBytesf; // [rsp+100h] [rbp+0h]
  SIZE_T v1649; // [rsp+108h] [rbp+8h]
  __int32 v1650; // [rsp+108h] [rbp+8h]
  signed int v1651; // [rsp+108h] [rbp+8h]
  unsigned int v1652; // [rsp+108h] [rbp+8h]
  UINT v1653; // [rsp+108h] [rbp+8h]
  SIZE_T v1654; // [rsp+108h] [rbp+8h]
  SIZE_T v1655; // [rsp+108h] [rbp+8h]
  int v1656; // [rsp+110h] [rbp+10h]
  int v1657; // [rsp+110h] [rbp+10h]
  char *v1658; // [rsp+118h] [rbp+18h]
  __int32 v1659; // [rsp+118h] [rbp+18h]
  __int64 v1660; // [rsp+118h] [rbp+18h]
  int v1661; // [rsp+118h] [rbp+18h]
  int v1662; // [rsp+118h] [rbp+18h]
  void *v1663; // [rsp+118h] [rbp+18h]
  void *v1664; // [rsp+120h] [rbp+20h]
  __int64 v1665; // [rsp+120h] [rbp+20h]
  __int64 v1666; // [rsp+120h] [rbp+20h]
  char *v1667; // [rsp+120h] [rbp+20h]
  __int64 v1668; // [rsp+120h] [rbp+20h]
  char *v1669; // [rsp+120h] [rbp+20h]
  __int64 v1670; // [rsp+120h] [rbp+20h]
  _DWORD *v1671; // [rsp+128h] [rbp+28h]
  int v1672; // [rsp+128h] [rbp+28h]
  SIZE_T v1673; // [rsp+128h] [rbp+28h]
  SIZE_T v1674; // [rsp+128h] [rbp+28h]
  unsigned int v1675; // [rsp+130h] [rbp+30h]
  int v1676; // [rsp+130h] [rbp+30h]
  __int32 v1677; // [rsp+130h] [rbp+30h]
  __int64 v1678; // [rsp+130h] [rbp+30h]
  SIZE_T v1679; // [rsp+138h] [rbp+38h] BYREF
  int v1680; // [rsp+140h] [rbp+40h] BYREF
  int v1681; // [rsp+144h] [rbp+44h]
  int v1682; // [rsp+148h] [rbp+48h]
  UINT v1683; // [rsp+14Ch] [rbp+4Ch] BYREF
  UINT v1684; // [rsp+150h] [rbp+50h] BYREF
  UINT v1685; // [rsp+154h] [rbp+54h] BYREF
  UINT v1686; // [rsp+158h] [rbp+58h] BYREF
  UINT v1687; // [rsp+15Ch] [rbp+5Ch] BYREF
  UINT v1688; // [rsp+160h] [rbp+60h] BYREF
  UINT v1689; // [rsp+164h] [rbp+64h] BYREF
  UINT v1690; // [rsp+168h] [rbp+68h] BYREF
  UINT v1691; // [rsp+16Ch] [rbp+6Ch] BYREF
  UINT v1692; // [rsp+170h] [rbp+70h] BYREF
  UINT v1693; // [rsp+174h] [rbp+74h] BYREF
  UINT v1694; // [rsp+178h] [rbp+78h] BYREF
  UINT v1695; // [rsp+17Ch] [rbp+7Ch] BYREF
  UINT v1696; // [rsp+180h] [rbp+80h] BYREF
  UINT v1697; // [rsp+184h] [rbp+84h] BYREF
  UINT v1698; // [rsp+188h] [rbp+88h] BYREF
  UINT v1699; // [rsp+18Ch] [rbp+8Ch] BYREF
  UINT v1700; // [rsp+190h] [rbp+90h]
  UINT v1701; // [rsp+194h] [rbp+94h] BYREF
  UINT v1702; // [rsp+198h] [rbp+98h] BYREF
  UINT v1703; // [rsp+19Ch] [rbp+9Ch] BYREF
  UINT v1704; // [rsp+1A0h] [rbp+A0h] BYREF
  UINT v1705; // [rsp+1A4h] [rbp+A4h] BYREF
  UINT v1706; // [rsp+1A8h] [rbp+A8h] BYREF
  UINT v1707; // [rsp+1ACh] [rbp+ACh] BYREF
  int v1708; // [rsp+1B0h] [rbp+B0h]
  unsigned int v1709; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v1710; // [rsp+1B8h] [rbp+B8h] BYREF
  int v1711; // [rsp+1BCh] [rbp+BCh]
  unsigned int v1712; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v1713; // [rsp+1C4h] [rbp+C4h] BYREF
  UINT v1714; // [rsp+1C8h] [rbp+C8h] BYREF
  int Buffer; // [rsp+1CCh] [rbp+CCh] BYREF
  UINT uAugend; // [rsp+1D0h] [rbp+D0h] BYREF
  UINT v1717; // [rsp+1D4h] [rbp+D4h] BYREF
  UINT v1718; // [rsp+1D8h] [rbp+D8h] BYREF
  UINT v1719; // [rsp+1DCh] [rbp+DCh] BYREF
  UINT v1720; // [rsp+1E0h] [rbp+E0h] BYREF
  UINT v1721; // [rsp+1E4h] [rbp+E4h] BYREF
  UINT v1722; // [rsp+1F0h] [rbp+F0h] BYREF
  UINT v1723; // [rsp+1F4h] [rbp+F4h] BYREF
  UINT v1724; // [rsp+1F8h] [rbp+F8h] BYREF
  UINT v1725; // [rsp+1FCh] [rbp+FCh] BYREF
  UINT puResult; // [rsp+200h] [rbp+100h] BYREF
  UINT v1727; // [rsp+204h] [rbp+104h] BYREF
  UINT v1728; // [rsp+208h] [rbp+108h] BYREF
  UINT v1729; // [rsp+20Ch] [rbp+10Ch] BYREF
  UINT v1730; // [rsp+210h] [rbp+110h] BYREF
  UINT v1731; // [rsp+214h] [rbp+114h] BYREF
  UINT v1732; // [rsp+218h] [rbp+118h]
  UINT v1733; // [rsp+21Ch] [rbp+11Ch] BYREF
  UINT v1734; // [rsp+220h] [rbp+120h] BYREF
  UINT v1735; // [rsp+224h] [rbp+124h] BYREF
  UINT v1736; // [rsp+228h] [rbp+128h] BYREF
  UINT v1737; // [rsp+22Ch] [rbp+12Ch] BYREF
  UINT v1738; // [rsp+230h] [rbp+130h] BYREF
  UINT v1739; // [rsp+234h] [rbp+134h] BYREF
  UINT v1740; // [rsp+238h] [rbp+138h] BYREF
  UINT v1741; // [rsp+23Ch] [rbp+13Ch] BYREF
  UINT v1742; // [rsp+240h] [rbp+140h] BYREF
  UINT v1743; // [rsp+244h] [rbp+144h] BYREF
  UINT v1744; // [rsp+248h] [rbp+148h] BYREF
  UINT v1745; // [rsp+24Ch] [rbp+14Ch] BYREF
  UINT v1746; // [rsp+258h] [rbp+158h] BYREF
  UINT v1747; // [rsp+25Ch] [rbp+15Ch] BYREF
  UINT v1748[4]; // [rsp+260h] [rbp+160h] BYREF
  size_t pcchLength[2]; // [rsp+270h] [rbp+170h] BYREF
  ULONGLONG v1750; // [rsp+280h] [rbp+180h] BYREF
  ULONGLONG v1751; // [rsp+288h] [rbp+188h] BYREF
  ULONGLONG v1752; // [rsp+290h] [rbp+190h] BYREF
  size_t ullAugend; // [rsp+298h] [rbp+198h] BYREF
  ULONGLONG v1754; // [rsp+2A0h] [rbp+1A0h] BYREF
  ULONGLONG v1755; // [rsp+2A8h] [rbp+1A8h] BYREF
  ULONGLONG v1756; // [rsp+2B0h] [rbp+1B0h] BYREF
  ULONGLONG v1757; // [rsp+2B8h] [rbp+1B8h] BYREF
  int *v1758; // [rsp+2C0h] [rbp+1C0h] BYREF
  wchar_t *String1; // [rsp+2C8h] [rbp+1C8h] BYREF
  wchar_t *v1760; // [rsp+2D0h] [rbp+1D0h] BYREF
  wchar_t *v1761; // [rsp+2D8h] [rbp+1D8h] BYREF
  void *v1762[2]; // [rsp+2E0h] [rbp+1E0h] BYREF
  ULONGLONG v1763; // [rsp+2F0h] [rbp+1F0h] BYREF
  ULONGLONG v1764; // [rsp+2F8h] [rbp+1F8h] BYREF
  ULONGLONG v1765; // [rsp+300h] [rbp+200h] BYREF
  HMODULE phModule; // [rsp+308h] [rbp+208h] BYREF
  ULONGLONG v1767; // [rsp+310h] [rbp+210h] BYREF
  ULONGLONG v1768; // [rsp+318h] [rbp+218h] BYREF
  ULONGLONG v1769; // [rsp+320h] [rbp+220h] BYREF
  ULONGLONG v1770; // [rsp+328h] [rbp+228h] BYREF
  ULONGLONG v1771; // [rsp+330h] [rbp+230h] BYREF
  ULONGLONG v1772; // [rsp+338h] [rbp+238h] BYREF
  ULONGLONG v1773; // [rsp+340h] [rbp+240h] BYREF
  ULONGLONG v1774; // [rsp+348h] [rbp+248h] BYREF
  ULONGLONG v1775; // [rsp+350h] [rbp+250h] BYREF
  ULONGLONG v1776; // [rsp+358h] [rbp+258h] BYREF
  ULONGLONG v1777; // [rsp+360h] [rbp+260h] BYREF
  void *v1778; // [rsp+368h] [rbp+268h] BYREF
  void **v1779; // [rsp+370h] [rbp+270h] BYREF
  void *v1780; // [rsp+378h] [rbp+278h] BYREF
  void *v1781; // [rsp+380h] [rbp+280h] BYREF
  void **v1782; // [rsp+390h] [rbp+290h] BYREF
  WARBIRD_DELAY_LOAD *v1783; // [rsp+398h] [rbp+298h] BYREF
  void *v1784[4]; // [rsp+3A0h] [rbp+2A0h] BYREF
  __int64 v1785; // [rsp+3C0h] [rbp+2C0h]
  __int64 v1786; // [rsp+3C8h] [rbp+2C8h] BYREF
  __int64 v1787; // [rsp+3D0h] [rbp+2D0h] BYREF
  __int64 v1788; // [rsp+3D8h] [rbp+2D8h] BYREF
  __int64 v1789; // [rsp+3E0h] [rbp+2E0h] BYREF
  _QWORD v1790[2]; // [rsp+3E8h] [rbp+2E8h] BYREF
  ULONGLONG v1791; // [rsp+3F8h] [rbp+2F8h] BYREF
  ULONGLONG v1792; // [rsp+400h] [rbp+300h] BYREF
  ULONGLONG v1793; // [rsp+408h] [rbp+308h] BYREF
  ULONGLONG v1794[2]; // [rsp+410h] [rbp+310h] BYREF
  ULONGLONG v1795; // [rsp+420h] [rbp+320h] BYREF
  ULONGLONG v1796; // [rsp+428h] [rbp+328h] BYREF
  ULONGLONG v1797; // [rsp+430h] [rbp+330h] BYREF
  HMODULE hModule; // [rsp+438h] [rbp+338h] BYREF
  ULONGLONG v1799; // [rsp+440h] [rbp+340h] BYREF
  ULONGLONG v1800; // [rsp+448h] [rbp+348h] BYREF
  ULONGLONG v1801; // [rsp+450h] [rbp+350h] BYREF
  ULONGLONG v1802; // [rsp+458h] [rbp+358h] BYREF
  ULONGLONG v1803; // [rsp+460h] [rbp+360h] BYREF
  ULONGLONG v1804; // [rsp+468h] [rbp+368h] BYREF
  ULONGLONG v1805[2]; // [rsp+470h] [rbp+370h] BYREF
  ULONGLONG v1806[2]; // [rsp+480h] [rbp+380h] BYREF
  ULONGLONG v1807[2]; // [rsp+490h] [rbp+390h] BYREF
  void *v1808[2]; // [rsp+4A0h] [rbp+3A0h] BYREF
  void *v1809[2]; // [rsp+4B0h] [rbp+3B0h] BYREF
  _QWORD *v1810; // [rsp+4C0h] [rbp+3C0h] BYREF
  UINT v1811[4]; // [rsp+4C8h] [rbp+3C8h] BYREF
  ULONGLONG v1812[2]; // [rsp+4D8h] [rbp+3D8h]
  UINT v1813[4]; // [rsp+4E8h] [rbp+3E8h] BYREF
  __int64 v1814; // [rsp+4F8h] [rbp+3F8h]
  void *v1815[2]; // [rsp+500h] [rbp+400h] BYREF
  void *v1816[2]; // [rsp+510h] [rbp+410h] BYREF
  ULONGLONG v1817[2]; // [rsp+520h] [rbp+420h] BYREF
  ULONGLONG v1818[2]; // [rsp+530h] [rbp+430h] BYREF
  ULONGLONG v1819[2]; // [rsp+540h] [rbp+440h] BYREF
  UINT *v1820; // [rsp+550h] [rbp+450h] BYREF
  ULONGLONG v1821[2]; // [rsp+558h] [rbp+458h]
  __int128 v1822; // [rsp+568h] [rbp+468h]
  __int128 v1823; // [rsp+578h] [rbp+478h] BYREF
  __int128 v1824; // [rsp+588h] [rbp+488h] BYREF
  __int128 v1825; // [rsp+598h] [rbp+498h]
  __int128 v1826; // [rsp+5A8h] [rbp+4A8h] BYREF
  __int128 v1827; // [rsp+5B8h] [rbp+4B8h]
  int v1828; // [rsp+5D0h] [rbp+4D0h] BYREF
  char v1829[20]; // [rsp+5D4h] [rbp+4D4h] BYREF
  char *v1830; // [rsp+5E8h] [rbp+4E8h]
  int v1831; // [rsp+640h] [rbp+540h] BYREF
  _DWORD v1832[3]; // [rsp+644h] [rbp+544h] BYREF
  __int16 v1833; // [rsp+652h] [rbp+552h]
  __int64 v1834; // [rsp+658h] [rbp+558h]
  int v1835; // [rsp+6B0h] [rbp+5B0h] BYREF
  _DWORD v1836[5]; // [rsp+6B4h] [rbp+5B4h] BYREF
  ULONGLONG v1837; // [rsp+6C8h] [rbp+5C8h]
  int v1838; // [rsp+720h] [rbp+620h] BYREF
  char v1839[20]; // [rsp+724h] [rbp+624h] BYREF
  ULONGLONG v1840; // [rsp+738h] [rbp+638h]
  int v1841; // [rsp+790h] [rbp+690h] BYREF
  _DWORD v1842[5]; // [rsp+794h] [rbp+694h] BYREF
  ULONGLONG v1843; // [rsp+7A8h] [rbp+6A8h]
  int v1844; // [rsp+800h] [rbp+700h] BYREF
  char v1845[20]; // [rsp+804h] [rbp+704h] BYREF
  ULONGLONG v1846; // [rsp+818h] [rbp+718h]
  int v1847; // [rsp+870h] [rbp+770h] BYREF
  _DWORD v1848[5]; // [rsp+874h] [rbp+774h] BYREF
  SIZE_T v1849; // [rsp+888h] [rbp+788h]
  int v1850; // [rsp+8E0h] [rbp+7E0h] BYREF
  _DWORD v1851[5]; // [rsp+8E4h] [rbp+7E4h] BYREF
  SIZE_T v1852; // [rsp+8F8h] [rbp+7F8h]
  int v1853; // [rsp+950h] [rbp+850h] BYREF
  char v1854[20]; // [rsp+954h] [rbp+854h] BYREF
  char *v1855; // [rsp+968h] [rbp+868h]
  UINT v1856; // [rsp+9C0h] [rbp+8C0h] BYREF
  int v1857; // [rsp+9C4h] [rbp+8C4h]
  void *v1858; // [rsp+9C8h] [rbp+8C8h]
  void *v1859; // [rsp+9D0h] [rbp+8D0h]
  void *v1860; // [rsp+9D8h] [rbp+8D8h]
  void *v1861; // [rsp+9E0h] [rbp+8E0h]
  void *v1862; // [rsp+9E8h] [rbp+8E8h]
  __int64 v1863; // [rsp+9F0h] [rbp+8F0h]
  int v1864; // [rsp+9F8h] [rbp+8F8h]
  __m128i v1865; // [rsp+9FCh] [rbp+8FCh] BYREF
  __m128i v1866; // [rsp+A0Ch] [rbp+90Ch] BYREF
  unsigned int v1867; // [rsp+A1Ch] [rbp+91Ch] BYREF
  unsigned int v1868; // [rsp+A20h] [rbp+920h]
  unsigned __int32 v1869; // [rsp+A24h] [rbp+924h]
  unsigned int v1870; // [rsp+A28h] [rbp+928h]
  __int64 v1871; // [rsp+A30h] [rbp+930h]
  __int64 v1872; // [rsp+A38h] [rbp+938h]
  unsigned __int64 v1873; // [rsp+A40h] [rbp+940h]
  unsigned __int64 v1874; // [rsp+A48h] [rbp+948h]
  __int128 v1875; // [rsp+A50h] [rbp+950h] BYREF
  __int128 v1876; // [rsp+A60h] [rbp+960h] BYREF
  __int128 v1877; // [rsp+A70h] [rbp+970h]
  __int128 v1878; // [rsp+A80h] [rbp+980h] BYREF
  __int128 v1879; // [rsp+A90h] [rbp+990h] BYREF
  __int64 v1880; // [rsp+AA0h] [rbp+9A0h] BYREF
  unsigned __int32 v1881; // [rsp+AA8h] [rbp+9A8h]
  UINT v1882; // [rsp+AACh] [rbp+9ACh]
  _OWORD v1883[2]; // [rsp+AB0h] [rbp+9B0h] BYREF
  __int128 v1884; // [rsp+AD0h] [rbp+9D0h] BYREF
  __int128 v1885; // [rsp+AE0h] [rbp+9E0h] BYREF
  __int64 v1886; // [rsp+AF0h] [rbp+9F0h]
  __int128 v1887; // [rsp+AF8h] [rbp+9F8h] BYREF
  __int128 v1888; // [rsp+B08h] [rbp+A08h] BYREF
  __int64 v1889; // [rsp+B18h] [rbp+A18h]
  _DWORD v1890[12]; // [rsp+B20h] [rbp+A20h] BYREF
  __int128 v1891; // [rsp+B50h] [rbp+A50h] BYREF
  __int128 v1892; // [rsp+B60h] [rbp+A60h]
  __int64 v1893; // [rsp+B70h] [rbp+A70h]
  int v1894; // [rsp+B78h] [rbp+A78h]
  __int128 v1895; // [rsp+B80h] [rbp+A80h] BYREF
  __int128 v1896; // [rsp+B90h] [rbp+A90h]
  __int64 v1897; // [rsp+BA0h] [rbp+AA0h]
  int v1898; // [rsp+BA8h] [rbp+AA8h]
  __int128 v1899; // [rsp+BB0h] [rbp+AB0h] BYREF
  __int128 v1900; // [rsp+BC0h] [rbp+AC0h]
  __int64 v1901; // [rsp+BD0h] [rbp+AD0h]
  int v1902; // [rsp+BD8h] [rbp+AD8h]
  __int128 v1903; // [rsp+BE0h] [rbp+AE0h] BYREF
  __int128 v1904; // [rsp+BF0h] [rbp+AF0h]
  __int64 v1905; // [rsp+C00h] [rbp+B00h]
  int v1906; // [rsp+C08h] [rbp+B08h]
  _DWORD v1907[6]; // [rsp+C10h] [rbp+B10h] BYREF
  char v1908; // [rsp+C2Ah] [rbp+B2Ah]
  unsigned __int16 v1909[34]; // [rsp+C2Ch] [rbp+B2Ch] BYREF
  _DWORD v1910[6]; // [rsp+C70h] [rbp+B70h] BYREF
  char v1911; // [rsp+C8Ah] [rbp+B8Ah]
  unsigned __int16 v1912[34]; // [rsp+C8Ch] [rbp+B8Ch] BYREF
  _DWORD v1913[6]; // [rsp+CD0h] [rbp+BD0h] BYREF
  char v1914; // [rsp+CEAh] [rbp+BEAh]
  unsigned __int16 v1915[34]; // [rsp+CECh] [rbp+BECh] BYREF
  _BYTE v1916[68]; // [rsp+D30h] [rbp+C30h] BYREF
  __int16 v1917; // [rsp+D74h] [rbp+C74h]
  unsigned __int16 v1918; // [rsp+DD6h] [rbp+CD6h]
  __int64 v1919; // [rsp+DDCh] [rbp+CDCh]
  _OWORD v1920[3]; // [rsp+E10h] [rbp+D10h] BYREF
  int v1921; // [rsp+E40h] [rbp+D40h] BYREF
  __int128 v1922; // [rsp+E48h] [rbp+D48h]
  __int128 v1923; // [rsp+E58h] [rbp+D58h]
  __int128 v1924; // [rsp+E68h] [rbp+D68h]
  __int64 v1925; // [rsp+E78h] [rbp+D78h]
  __int64 v1926; // [rsp+E80h] [rbp+D80h] BYREF
  char v1927[152]; // [rsp+E88h] [rbp+D88h] BYREF
  int v1928; // [rsp+F20h] [rbp+E20h]
  __int16 v1929; // [rsp+F24h] [rbp+E24h]
  _BYTE v1930[176]; // [rsp+F30h] [rbp+E30h] BYREF
  WCHAR Filename[264]; // [rsp+FE0h] [rbp+EE0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1228h] [rbp+1128h]

  v1708 = 0;
  v3 = 0;
  v1758 = 0LL;
  v1680 = 0;
  v1711 = 0;
  v1679 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v4 = g_WarbirdSecureFunctionsRefCount;
  v5 = &WARBIRD::g_FuncAddress;
  v1681 = -1;
  ProcAddress = 824LL;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
    goto LABEL_46;
  }
  v1682 = 0;
  v7 = MemoryAlloc(0x338uLL);
  lpModuleName = (WCHAR *)v7;
  if ( !v7 )
  {
    goto LABEL_11;
  }
  v8 = v7 + 7;
  v9 = 0;
  v10 = (unsigned __int8 *)&unk_1807FB912;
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
          v76 = v1682;
        }
        else
        {
          ProcAddress = (__int64)GetProcAddress(*(HMODULE *)v71, (LPCSTR)ProcAddress);
          if ( !ProcAddress )
          {
            goto LABEL_42;
          }
          v76 = v1682;
          a3 = (__int64)&WARBIRD::g_FuncAddress;
          (&WARBIRD::g_FuncAddress)[v1682] = (void * near *)ProcAddress;
        }
        v1682 = v76 + 1;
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
  v52 = off_180790010;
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
  v1760 = 0LL;
  LastError = 0;
  if ( !NtCurrentPeb()->SessionId )
  {
    goto LABEL_97;
  }
  v80 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))off_180951D40[0])(0LL, ProcAddress, a3);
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
  v1712 = 0;
  v83 = 0LL;
  v1761 = 0LL;
  for ( i = 0LL; ; i = v1712 )
  {
    v85 = v83;
    if ( !v81 )
    {
      v85 = 0LL;
    }
    if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_180951D60[0])(
           v80,
           2LL,
           v85,
           i,
           &v1712) )
    {
      String1 = v83;
      v1761 = 0LL;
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
    v83 = (wchar_t *)MemoryAlloc(v1712);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1761);
    v1761 = v83;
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
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1761);
  if ( LastError >= 0 )
  {
    v87 = off_180951D58[0];
    CurrentThreadId = GetCurrentThreadId();
    v89 = ((__int64 (__fastcall *)(_QWORD))v87)(CurrentThreadId);
    v90 = 0LL;
    if ( !v89 )
    {
      goto LABEL_49;
    }
    v1713 = 0;
    v91 = 0LL;
    v1762[0] = 0LL;
    LastError = 0;
    for ( j = 0LL; ; j = v1713 )
    {
      v93 = v91;
      if ( !v90 )
      {
        v93 = 0LL;
      }
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_180951D60[0])(
             v89,
             2LL,
             v93,
             j,
             &v1713) )
      {
        v1760 = v91;
        v1762[0] = 0LL;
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
      v91 = (wchar_t *)MemoryAlloc(v1713);
      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1762);
      v1762[0] = v91;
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
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1762);
    if ( LastError >= 0 )
    {
      if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1760 && !wcscmp_0(v1760, L"Default") )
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
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1760);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&String1);
  v97 = 0;
  if ( LastError >= 0 )
  {
    v97 = v3;
  }
  v1545 = v97;
  v98 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((void **)&v1679, v98);
  v1664 = (void *)v1679;
  if ( !v1679 )
  {
    v99 = -2147024882;
    v100 = 0;
    goto LABEL_1587;
  }
  v101 = 0LL;
  *(_OWORD *)v1811 = 0LL;
  *(_OWORD *)v1812 = 0LL;
  v102 = GetProcessHeap();
  ullAddend = 3LL;
  v103 = (WCHAR *)HeapAlloc(v102, 8u, 0xA0uLL);
  lpModuleNamea = v103;
  v1682 = 56;
  if ( !v103 )
  {
    v99 = -1073741801;
    v1656 = -1073741801;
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
  v1580 = (SIZE_T)v101;
  if ( !v101 )
  {
    v99 = -1073741801;
    v1656 = -1073741801;
    v101 = 0LL;
    v105 = v97;
    goto LABEL_353;
  }
  *v101 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v1649 = __rdtsc();
  uAugend = 0;
  puResult = 0;
  v106 = RtlUIntAdd(4u, 4u, &puResult);
  v99 = v106;
  v1656 = v106;
  if ( v106 >= 0 )
  {
    v107 = RtlUIntAdd(0, puResult, &uAugend);
    v99 = v107 | 0x10000000;
    v105 = v97;
    v1656 = v107 | 0x10000000;
    if ( v107 < 0 )
    {
      goto LABEL_353;
    }
    v1740 = 0;
    v99 = RtlUIntAdd(v108, 0xA0u, &v1740);
    v1656 = v99;
    if ( v99 < 0 )
    {
      goto LABEL_353;
    }
    v109 = RtlUIntAdd(uAugend, v1740, &uAugend);
    v99 = v112 | v109;
    v1656 = v112 | v109;
    if ( (v112 | v109) < 0 )
    {
      goto LABEL_353;
    }
    v1741 = 0;
    v99 = RtlUIntAdd(v111, v110, &v1741);
    v1656 = v99;
    if ( v99 < 0 )
    {
      goto LABEL_353;
    }
    v113 = RtlUIntAdd(uAugend, v1741, &uAugend);
    v99 = v115 | v113;
    v1656 = v115 | v113;
    if ( (v115 | v113) < 0 )
    {
      goto LABEL_353;
    }
    v1742 = 0;
    v99 = RtlUIntAdd(v114, 8u, &v1742);
    v1656 = v99;
    if ( v99 < 0 )
    {
      goto LABEL_353;
    }
    v116 = RtlUIntAdd(uAugend, v1742, &uAugend);
    v99 = v118 | v116;
    v1656 = v118 | v116;
    if ( (v118 | v116) < 0 )
    {
      goto LABEL_353;
    }
    pcchLength[0] = 0LL;
    if ( StringCchLengthW(L"WindowsCopilot-Available", v117, pcchLength) < 0 )
    {
      v99 = -1073741762;
LABEL_352:
      v1656 = v99;
      goto LABEL_353;
    }
    ++pcchLength[0];
    v1743 = 0;
    v99 = RtlUIntAdd(4u, 2 * LODWORD(pcchLength[0]), &v1743);
    v1656 = v99;
    if ( v99 < 0 )
    {
      goto LABEL_353;
    }
    v119 = RtlUIntAdd(uAugend, v1743, &uAugend);
    v99 = v119 | 0x10000000;
    v1656 = v119 | 0x10000000;
    if ( v119 < 0 )
    {
      goto LABEL_353;
    }
    v1744 = 0;
    v99 = RtlUIntAdd(v120, v120, &v1744);
    v1656 = v99;
    if ( v99 < 0 )
    {
      goto LABEL_353;
    }
    v121 = RtlUIntAdd(uAugend, v1744, &uAugend);
    v99 = v123 | v121;
    v1656 = v123 | v121;
    if ( (v123 | v121) < 0 )
    {
      goto LABEL_353;
    }
    v1745 = 0;
    v99 = RtlUIntAdd(v122, v122, &v1745);
    v1656 = v99;
    if ( v99 < 0 )
    {
      goto LABEL_353;
    }
    v124 = RtlUIntAdd(uAugend, v1745, &uAugend);
    v99 = v125 | v124;
    v1656 = v125 | v124;
    if ( (v125 | v124) < 0 )
    {
      goto LABEL_353;
    }
    v1811[1] = uAugend;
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
    *(_QWORD *)&v1811[2] = v128;
    LODWORD(v1806[0]) = 0;
    v1811[0] = 0;
    v1805[1] = 0LL;
    v130 = v128;
    pcchLength[1] = (size_t)v128;
    v99 = RtlULongLongAdd((ULONGLONG)v128, 4uLL, v1806);
    v1656 = v99;
    if ( v99 < 0 )
    {
      v105 = v97;
      goto LABEL_353;
    }
    if ( (unsigned __int64)(v130 + 2) > *(_QWORD *)&v1811[2] + (unsigned __int64)v1811[1] )
    {
LABEL_130:
      v99 = -1073741789;
      goto LABEL_127;
    }
    v132 = (_DWORD *)v1806[0];
    *v130 = v131;
    *v132 = 0;
    v129 = ++v1811[0];
    LODWORD(v1815[0]) = 0;
    v1814 = 0LL;
    if ( *(_QWORD *)&v1811[2] )
    {
      v136 = *(UINT **)&v1811[2];
      v137 = 0;
      v1750 = *(_QWORD *)&v1811[2];
      while ( v137 < v129 )
      {
        v138 = *v136;
        v1747 = 0;
        v99 = RtlUIntAdd(4u, v138, &v1747);
        v1656 = v99;
        if ( v99 < 0 )
        {
          goto LABEL_106;
        }
        v99 = RtlULongLongAdd((ULONGLONG)v136, v1747, &v1750);
        v1656 = v99;
        if ( v99 < 0 )
        {
          goto LABEL_106;
        }
        v136 = (UINT *)v1750;
        v137 = v139 + 1;
      }
      v99 = RtlULongLongAdd((ULONGLONG)v136, 4uLL, (ULONGLONG *)v1815);
      v1656 = v99;
      if ( v99 >= 0 )
      {
        if ( (unsigned __int64)v136 + v140 + 4 > *(_QWORD *)&v1811[2] + (unsigned __int64)v1811[1] )
        {
          goto LABEL_130;
        }
        *v136 = v140;
        memcpy_0(v1815[0], v103, v140);
        v134 = 4;
        v135 = v1811[0];
LABEL_136:
        v1811[0] = ++v135;
        goto LABEL_146;
      }
    }
    else
    {
      v1746 = 0;
      v99 = RtlUIntAdd(v131, 0xA0u, &v1746);
      v1656 = v99;
      if ( v99 < 0 )
      {
        goto LABEL_106;
      }
      v133 = RtlUIntAdd(v1811[1], v1746, &v1811[1]);
      v135 = v1811[0];
      v99 = v133;
      v1656 = v133;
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
    LODWORD(v1816[0]) = 0;
    v1815[1] = 0LL;
    if ( *(_QWORD *)&v1811[2] )
    {
      v144 = *(UINT **)&v1811[2];
      v145 = 0;
      v1751 = *(_QWORD *)&v1811[2];
      while ( v145 < v135 )
      {
        v146 = *v144;
        v1684 = 0;
        v99 = RtlUIntAdd(4u, v146, &v1684);
        v1656 = v99;
        if ( v99 < 0 )
        {
          goto LABEL_106;
        }
        v99 = RtlULongLongAdd((ULONGLONG)v144, v1684, &v1751);
        v1656 = v99;
        if ( v99 < 0 )
        {
          goto LABEL_106;
        }
        v144 = (UINT *)v1751;
        v145 = v147 + 1;
      }
      v99 = RtlULongLongAdd((ULONGLONG)v144, 4uLL, (ULONGLONG *)v1816);
      v1656 = v99;
      if ( v99 >= 0 )
      {
        if ( (unsigned __int64)v144 + v148 + 4 > *(_QWORD *)&v1811[2] + (unsigned __int64)v1811[1] )
        {
          goto LABEL_130;
        }
        *v144 = v148;
        memcpy_0(v1816[0], v101, v148);
        v142 = 4LL;
        v143 = v1811[0];
LABEL_149:
        v1811[0] = ++v143;
        goto LABEL_159;
      }
    }
    else
    {
      v1683 = 0;
      v99 = RtlUIntAdd(v134, 8u, &v1683);
      v1656 = v99;
      if ( v99 < 0 )
      {
        goto LABEL_106;
      }
      v141 = RtlUIntAdd(v1811[1], v1683, &v1811[1]);
      v143 = v1811[0];
      v99 = v141;
      v1656 = v141;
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
    LODWORD(v1817[0]) = 0;
    v1816[1] = 0LL;
    if ( *(_QWORD *)&v1811[2] )
    {
      v150 = *(UINT **)&v1811[2];
      v151 = 0;
      v1752 = *(_QWORD *)&v1811[2];
      while ( v151 < v143 )
      {
        v152 = *v150;
        v1686 = 0;
        v99 = RtlUIntAdd(v142, v152, &v1686);
        v1656 = v99;
        if ( v99 < 0 )
        {
          goto LABEL_106;
        }
        v99 = RtlULongLongAdd((ULONGLONG)v150, v1686, &v1752);
        v1656 = v99;
        if ( v99 < 0 )
        {
          goto LABEL_106;
        }
        v150 = (UINT *)v1752;
        v151 = v153 + 1;
      }
      v99 = RtlULongLongAdd((ULONGLONG)v150, v142, v1817);
      v1656 = v99;
      if ( v99 >= 0 )
      {
        if ( (unsigned __int64)(v150 + 3) > *(_QWORD *)&v1811[2] + (unsigned __int64)v1811[1] )
        {
          goto LABEL_130;
        }
        v154 = (SIZE_T *)v1817[0];
        *v150 = 8;
        *v154 = v1649;
        ++v1811[0];
LABEL_172:
        ullAugend = 0LL;
        if ( StringCchLengthW(L"WindowsCopilot-Available", v149, &ullAugend) < 0 )
        {
          v99 = -1073741762;
          goto LABEL_127;
        }
        v1656 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
        v99 = v1656;
        if ( v1656 >= 0 )
        {
          LODWORD(v1818[0]) = 0;
          v1817[1] = 0LL;
          if ( !(2 * (_DWORD)ullAugend) )
          {
            v99 = -1073741811;
LABEL_190:
            v1656 = v99;
            goto LABEL_191;
          }
          if ( !*(_QWORD *)&v1811[2] )
          {
            v1687 = 0;
            v1656 = RtlUIntAdd(4u, 2 * ullAugend, &v1687);
            v99 = v1656;
            if ( v1656 >= 0 )
            {
              v156 = RtlUIntAdd(v1811[1], v1687, &v1811[1]);
              v155 = v1811[0];
              v99 = v156;
              v1656 = v156;
              if ( v156 >= 0 )
              {
                v155 = v1811[0] + 1;
                v1656 = 0;
                ++v1811[0];
                v99 = 0;
              }
            }
            goto LABEL_191;
          }
          v157 = *(UINT **)&v1811[2];
          v158 = 0;
          v1754 = *(_QWORD *)&v1811[2];
          while ( v158 < v155 )
          {
            v159 = *v157;
            v1688 = 0;
            v1656 = RtlUIntAdd(4u, v159, &v1688);
            v99 = v1656;
            if ( v1656 < 0 )
            {
              goto LABEL_191;
            }
            v99 = RtlULongLongAdd((ULONGLONG)v157, v1688, &v1754);
            v1656 = v99;
            if ( v99 < 0 )
            {
              goto LABEL_191;
            }
            v157 = (UINT *)v1754;
            v158 = v160 + 1;
          }
          v1656 = RtlULongLongAdd((ULONGLONG)v157, 4uLL, v1818);
          v99 = v1656;
          if ( v1656 >= 0 )
          {
            if ( (unsigned __int64)v157 + v161 + 4 <= *(_QWORD *)&v1811[2] + (unsigned __int64)v1811[1] )
            {
              v162 = (void *)v1818[0];
              *v157 = v161;
              memcpy_0(v162, L"WindowsCopilot-Available", (unsigned int)v161);
              v155 = ++v1811[0];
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
        LODWORD(v1819[0]) = 0;
        v1818[1] = 0LL;
        v163 = 4LL;
        if ( *(_QWORD *)&v1811[2] )
        {
          v167 = *(UINT **)&v1811[2];
          v168 = 0;
          v1755 = *(_QWORD *)&v1811[2];
          while ( v168 < v155 )
          {
            v169 = *v167;
            v1690 = 0;
            v99 = RtlUIntAdd(v163, v169, &v1690);
            v1656 = v99;
            if ( v99 < 0 )
            {
              goto LABEL_106;
            }
            v99 = RtlULongLongAdd((ULONGLONG)v167, v1690, &v1755);
            v1656 = v99;
            if ( v99 < 0 )
            {
              goto LABEL_106;
            }
            v167 = (UINT *)v1755;
            v168 = v170 + 1;
          }
          v99 = RtlULongLongAdd((ULONGLONG)v167, v163, v1819);
          v1656 = v99;
          if ( v99 >= 0 )
          {
            if ( (unsigned __int64)(v167 + 2) > *(_QWORD *)&v1811[2] + (unsigned __int64)v1811[1] )
            {
              goto LABEL_130;
            }
            v171 = (int *)v1819[0];
            *v167 = v165;
            *v171 = v97;
            v166 = v1811[0];
LABEL_195:
            v1811[0] = ++v166;
            goto LABEL_205;
          }
        }
        else
        {
          v1689 = 0;
          v99 = RtlUIntAdd(4u, 4u, &v1689);
          v1656 = v99;
          if ( v99 < 0 )
          {
            goto LABEL_353;
          }
          v164 = RtlUIntAdd(v1811[1], v1689, &v1811[1]);
          v166 = v1811[0];
          v99 = v164;
          v1656 = v164;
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
        LODWORD(v1820) = 0;
        v1819[1] = 0LL;
        if ( *(_QWORD *)&v1811[2] )
        {
          v174 = *(UINT **)&v1811[2];
          v175 = 0;
          v1756 = *(_QWORD *)&v1811[2];
          while ( v175 < v166 )
          {
            v176 = *v174;
            v1692 = 0;
            v99 = RtlUIntAdd(v165, v176, &v1692);
            v1656 = v99;
            if ( v99 < 0 )
            {
              goto LABEL_106;
            }
            v99 = RtlULongLongAdd((ULONGLONG)v174, v1692, &v1756);
            v1656 = v99;
            if ( v99 < 0 )
            {
              goto LABEL_106;
            }
            v174 = (UINT *)v1756;
            v175 = v177 + 1;
          }
          v99 = RtlULongLongAdd((ULONGLONG)v174, v165, (ULONGLONG *)&v1820);
          v1656 = v99;
          if ( v99 >= 0 )
          {
            if ( (unsigned __int64)(v174 + 2) > *(_QWORD *)&v1811[2] + (unsigned __int64)v1811[1] )
            {
              goto LABEL_130;
            }
            v178 = v1820;
            *v174 = v173;
            *v178 = v173;
            ++v1811[0];
            goto LABEL_218;
          }
        }
        else
        {
          v1691 = 0;
          v99 = RtlUIntAdd(v165, v165, &v1691);
          v1656 = v99;
          if ( v99 < 0 )
          {
            goto LABEL_106;
          }
          v99 = RtlUIntAdd(v1811[1], v1691, &v1811[1]);
          v1656 = v99;
          if ( v99 >= 0 )
          {
            v1811[0] += v172;
LABEL_218:
            v1693 = 0;
            v99 = RtlUIntAdd(v173, v173, &v1693);
            v1656 = v99;
            if ( v99 < 0 )
            {
              goto LABEL_106;
            }
            v180 = v1693;
            v1694 = v1693;
            v1702 = 0;
            v99 = RtlUIntAdd(v179, 8u, &v1702);
            v1656 = v99;
            if ( v99 < 0 )
            {
              goto LABEL_106;
            }
            v99 = RtlUIntAdd(v180, v1702, &v1694);
            v1656 = v99;
            if ( v99 < 0 )
            {
              goto LABEL_230;
            }
            v1695 = 0;
            v99 = RtlUIntAdd(v181, v181, &v1695);
            v1656 = v99;
            if ( v99 >= 0 )
            {
              v99 = RtlUIntAdd(v1694, v1695, &v1694);
              v1656 = v99;
              if ( v99 < 0 )
              {
                goto LABEL_230;
              }
              v1696 = 0;
              v99 = RtlUIntAdd(v182, v182, &v1696);
              v1656 = v99;
              if ( v99 >= 0 )
              {
                v99 = RtlUIntAdd(v1694, v1696, &v1694);
                v1656 = v99;
                if ( v99 < 0 )
                {
                  goto LABEL_230;
                }
                v1697 = 0;
                v99 = RtlUIntAdd(v183, v183, &v1697);
                v1656 = v99;
                if ( v99 >= 0 )
                {
                  v99 = RtlUIntAdd(v1694, v1697, &v1694);
                  v1656 = v99;
                  if ( v99 < 0 )
                  {
                    goto LABEL_230;
                  }
                  v1698 = 0;
                  v99 = RtlUIntAdd(v184, v184, &v1698);
                  v1656 = v99;
                  if ( v99 >= 0 )
                  {
                    v99 = RtlUIntAdd(v1694, v1698, &v1694);
                    v1656 = v99;
                    if ( v99 >= 0 )
                    {
                      v1500 = v1694;
                      v1658 = 0LL;
                      v1445 = 0;
                      v1671 = 0LL;
                      v1594 = 0LL;
                      uAddend = 0;
                      v1603 = 0LL;
                      v1633 = 0LL;
                      v1516 = 0LL;
                      *(_QWORD *)v1532 = __rdtsc();
                      v1699 = 8;
                      v186 = RtlUIntAdd(8u, v1811[1], &v1699);
                      if ( v186 < 0 )
                      {
                        v191 = 0LL;
LABEL_243:
                        v99 = v186 | 0x10000000;
                        v1656 = v99;
                        if ( v99 < 0 )
                        {
LABEL_324:
                          v276 = 0LL;
                          goto LABEL_325;
                        }
                        if ( !v1658 )
                        {
                          v99 = -805306355;
                          goto LABEL_127;
                        }
                        v197 = v185;
                        lpMem = (char *)v185;
                        if ( !v185
                          || (dwBytes = v185 + 8, v198 = (char *)MemoryAlloc(v185 + 8LL), Src = v198, v199 = 0, !v198) )
                        {
                          v191 = v1658;
                          v99 = -805306367;
                          v1656 = -805306367;
LABEL_326:
                          v295 = GetProcessHeap();
                          HeapFree(v295, 0, v191);
                          v276 = 0LL;
LABEL_327:
                          if ( v1671 )
                          {
                            v1407 = (void *)*((_QWORD *)v1671 + 1);
                            if ( v1407 )
                            {
                              v296 = GetProcessHeap();
                              HeapFree(v296, 0, v1407);
                              *((_QWORD *)v1671 + 1) = 0LL;
                            }
                            v1408 = (void *)*((_QWORD *)v1671 + 3);
                            if ( v1408 )
                            {
                              v297 = GetProcessHeap();
                              HeapFree(v297, 0, v1408);
                              *((_QWORD *)v1671 + 3) = 0LL;
                            }
                            v1409 = (void *)*((_QWORD *)v1671 + 5);
                            if ( v1409 )
                            {
                              v298 = GetProcessHeap();
                              HeapFree(v298, 0, v1409);
                              *((_QWORD *)v1671 + 5) = 0LL;
                            }
                            v299 = GetProcessHeap();
                            HeapFree(v299, 0, v1671);
                            v276 = 0LL;
                          }
                          if ( v1594 )
                          {
                            v300 = GetProcessHeap();
                            HeapFree(v300, 0, v1594);
                            v276 = 0LL;
                          }
                          if ( v1603 )
                          {
                            v301 = GetProcessHeap();
                            HeapFree(v301, 0, v1603);
                            v276 = 0LL;
                          }
                          if ( v1633 )
                          {
                            v1410 = (void *)*((_QWORD *)v1633 + 1);
                            if ( v1410 )
                            {
                              v302 = GetProcessHeap();
                              HeapFree(v302, 0, v1410);
                              *((_QWORD *)v1633 + 1) = 0LL;
                            }
                            v1411 = (void *)*((_QWORD *)v1633 + 3);
                            if ( v1411 )
                            {
                              v303 = GetProcessHeap();
                              HeapFree(v303, 0, v1411);
                              *((_QWORD *)v1633 + 3) = 0LL;
                            }
                            v1412 = (void *)*((_QWORD *)v1633 + 5);
                            if ( v1412 )
                            {
                              v304 = GetProcessHeap();
                              HeapFree(v304, 0, v1412);
                              *((_QWORD *)v1633 + 5) = 0LL;
                            }
                            v305 = GetProcessHeap();
                            HeapFree(v305, 0, v1633);
                            v276 = 0LL;
                          }
                          if ( v1516 )
                          {
                            v306 = GetProcessHeap();
                            HeapFree(v306, 0, v1516);
                            v276 = 0LL;
                          }
                          v105 = v97;
                          if ( v99 < 0 )
                          {
                            goto LABEL_353;
                          }
                          if ( !LODWORD(v1812[0]) )
                          {
                            v99 = -1073425151;
                            goto LABEL_352;
                          }
                          if ( v1812[1] == v276 || LODWORD(v1812[0]) <= (unsigned int)v276 )
                          {
                            v99 = -1073741811;
                            goto LABEL_352;
                          }
                          v1772 = v1812[1];
                          v447 = *(_DWORD *)v1812[1];
                          v1656 = RtlULongLongAdd(v1812[1], 4uLL, &v1772);
                          v99 = v1656;
                          if ( v1656 < 0 )
                          {
LABEL_559:
                            v105 = v97;
                            goto LABEL_353;
                          }
                          v450 = (int *)v1772;
                          if ( !v447 )
                          {
                            v450 = v449;
                          }
                          v1772 = (ULONGLONG)v450;
                          if ( v447 != 4 )
                          {
                            goto LABEL_610;
                          }
                          v99 = *v450;
                          v1656 = v99;
                          if ( v99 == -805306333 )
                          {
                            v1540 = -2147024774;
                          }
                          else
                          {
                            v1540 = v99;
                            if ( v99 != -2147024774 )
                            {
                              v1540 = v99;
                              v105 = v97;
                              if ( v99 < 0 )
                              {
                                goto LABEL_353;
                              }
                            }
                          }
                          if ( LODWORD(v1812[0]) != 6 )
                          {
LABEL_557:
                            v99 = -1073425151;
LABEL_558:
                            v1656 = v99;
                            goto LABEL_559;
                          }
                          if ( (int *)v1812[1] != v449 )
                          {
                            v451 = (int *)v1812[1];
                            v452 = (unsigned int)v449;
                            v1773 = v1812[1];
                            while ( v452 < v448 )
                            {
                              v1656 = RtlULongLongAdd((ULONGLONG)v451, 4uLL, &v1773);
                              v99 = v1656;
                              if ( v1656 < 0 )
                              {
                                goto LABEL_559;
                              }
                              v1656 = RtlULongLongAdd(v1773, v453, &v1773);
                              v99 = v1656;
                              if ( v1656 < 0 )
                              {
                                goto LABEL_559;
                              }
                              v451 = (int *)v1773;
                              v448 = 1;
                              ++v452;
                            }
                            v454 = *v451;
                            v1656 = RtlULongLongAdd((ULONGLONG)v451, 4uLL, &v1773);
                            v99 = v1656;
                            if ( v1656 < 0 )
                            {
                              goto LABEL_559;
                            }
                            v456 = (LPVOID *)v1773;
                            if ( !v454 )
                            {
                              v456 = v455;
                            }
                            v1773 = (ULONGLONG)v456;
                            if ( v454 != 8 )
                            {
                              goto LABEL_610;
                            }
                            v1417 = *v456;
                            if ( (LPVOID *)v1812[1] != v455 )
                            {
                              v457 = (int *)v1812[1];
                              v458 = (unsigned int)v455;
                              v1774 = v1812[1];
                              v459 = 4LL;
                              while ( v458 < 2 )
                              {
                                v1656 = RtlULongLongAdd((ULONGLONG)v457, v459, &v1774);
                                v99 = v1656;
                                if ( v1656 < 0 )
                                {
                                  goto LABEL_559;
                                }
                                v1656 = RtlULongLongAdd(v1774, v460, &v1774);
                                v99 = v1656;
                                if ( v1656 < 0 )
                                {
                                  goto LABEL_559;
                                }
                                v457 = (int *)v1774;
                                ++v458;
                              }
                              v461 = *v457;
                              v1656 = RtlULongLongAdd((ULONGLONG)v457, v459, &v1774);
                              v99 = v1656;
                              if ( v1656 < 0 )
                              {
                                goto LABEL_559;
                              }
                              v464 = (int *)v1774;
                              v465 = v463;
                              if ( !v461 )
                              {
                                v464 = v462;
                              }
                              v1774 = (ULONGLONG)v464;
                              if ( v461 != (_DWORD)v463 )
                              {
                                goto LABEL_610;
                              }
                              v1620 = *v464;
                              if ( (int *)v1812[1] != v462 )
                              {
                                v466 = (unsigned int *)v1812[1];
                                v467 = (unsigned int)v462;
                                v1775 = v1812[1];
                                while ( v467 < 3 )
                                {
                                  v1656 = RtlULongLongAdd((ULONGLONG)v466, v465, &v1775);
                                  v99 = v1656;
                                  if ( v1656 < 0 )
                                  {
                                    goto LABEL_559;
                                  }
                                  v1656 = RtlULongLongAdd(v1775, v468, &v1775);
                                  v99 = v1656;
                                  if ( v1656 < 0 )
                                  {
                                    goto LABEL_559;
                                  }
                                  v466 = (unsigned int *)v1775;
                                  ++v467;
                                  v465 = v469;
                                }
                                v470 = *v466;
                                v1512 = *v466;
                                v1656 = RtlULongLongAdd((ULONGLONG)v466, v465, &v1775);
                                v99 = v1656;
                                if ( v1656 < 0 )
                                {
                                  goto LABEL_559;
                                }
                                v472 = v1775;
                                if ( !v470 )
                                {
                                  v472 = v471;
                                }
                                v1775 = v472;
                                if ( v1812[1] != v471 )
                                {
                                  v473 = (int *)v1812[1];
                                  v474 = v471;
                                  v1776 = v1812[1];
                                  while ( v474 < 4 )
                                  {
                                    v1656 = RtlULongLongAdd((ULONGLONG)v473, 4uLL, &v1776);
                                    v99 = v1656;
                                    if ( v1656 < 0 )
                                    {
                                      goto LABEL_559;
                                    }
                                    v1656 = RtlULongLongAdd(v1776, v475, &v1776);
                                    v99 = v1656;
                                    if ( v1656 < 0 )
                                    {
                                      goto LABEL_559;
                                    }
                                    v473 = (int *)v1776;
                                    ++v474;
                                  }
                                  v476 = *v473;
                                  v1656 = RtlULongLongAdd((ULONGLONG)v473, 4uLL, &v1776);
                                  v99 = v1656;
                                  if ( v1656 < 0 )
                                  {
                                    goto LABEL_559;
                                  }
                                  v478 = (unsigned int *)v1776;
                                  if ( !v476 )
                                  {
                                    v478 = v477;
                                  }
                                  v1776 = (ULONGLONG)v478;
                                  if ( v476 != 4 )
                                  {
                                    goto LABEL_610;
                                  }
                                  v1475 = *v478;
                                  if ( (unsigned int *)v1812[1] != v477 )
                                  {
                                    v479 = (UINT *)v1812[1];
                                    v480 = (unsigned int)v477;
                                    v1777 = v1812[1];
                                    while ( v480 < 5 )
                                    {
                                      v1656 = RtlULongLongAdd((ULONGLONG)v479, 4uLL, &v1777);
                                      v99 = v1656;
                                      if ( v1656 < 0 )
                                      {
                                        goto LABEL_559;
                                      }
                                      v1656 = RtlULongLongAdd(v1777, v481, &v1777);
                                      v99 = v1656;
                                      if ( v1656 < 0 )
                                      {
                                        goto LABEL_559;
                                      }
                                      v479 = (UINT *)v1777;
                                      ++v480;
                                    }
                                    v1447 = *v479;
                                    v482 = RtlULongLongAdd((ULONGLONG)v479, 4uLL, &v1777);
                                    v1656 = v482;
                                    v99 = v482;
                                    if ( v482 < 0 )
                                    {
                                      v1656 = v482;
                                      goto LABEL_559;
                                    }
                                    v484 = (int *)v1777;
                                    if ( !v1447 )
                                    {
                                      v484 = 0LL;
                                    }
                                    v1777 = (ULONGLONG)v484;
                                    if ( v1447 == 4 )
                                    {
                                      v105 = *v484;
                                      if ( (LPVOID)v1649 == v1417 )
                                      {
                                        v1711 = v1620;
                                        if ( v1475 <= 4 && v1512 <= 4 )
                                        {
                                          memcpy_0(v1664, v483, v1512);
                                          if ( v1540 )
                                          {
                                            v99 = v1540;
                                            v1656 = v1540;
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
                        v1401 = 0;
                        v200 = 0LL;
                        if ( v197 )
                        {
                          do
                          {
                            v199 ^= v1658[v200++];
                          }
                          while ( v200 < v197 );
                          v1401 = v199;
                        }
                        v201 = -1;
                        v1873 = 0xC81ECB17B1B54A58uLL;
                        v202 = v1658;
                        v1533 = v198;
                        v203 = v198;
                        v1657 = 0;
                        v204 = 0;
                        v1506 = 0;
                        v205 = v1445 & 7;
                        if ( (v1445 & 7) != 0 )
                        {
                          v1507 = 0;
                          v206 = 0;
                          v207 = 56;
                          v208 = 0;
                          do
                          {
                            v209 = (unsigned __int8)*v202++;
                            if ( v208 >= 4 )
                            {
                              v210 = v1507;
                              v206 |= v209 << v207;
                            }
                            else
                            {
                              v210 = (v209 << (v207 - 32)) | v1507;
                              v1507 = v210;
                            }
                            ++v208;
                            v207 -= 8;
                          }
                          while ( (int)v208 < v205 );
                          v211 = v206;
                          v204 = v210 ^ 0xB17A307A;
                          v212 = v206 ^ 0x42F6B18D;
                          v213 = 0;
                          v1614 = 0;
                          v199 = v1401;
                          v214 = v210 ^ 0xB17A307A;
                          v215 = v212;
                          do
                          {
                            v1506 = v210;
                            Size = (size_t)(v1533 + 1);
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
                            *v1533 = v216;
                            v213 = v1614 + 1;
                            ++v1533;
                            v1614 = v213;
                          }
                          while ( v213 < v205 );
                          v203 = (char *)Size;
                          v1657 = v211;
                          lpModuleNamea = v103;
                          v1580 = (SIZE_T)v101;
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
                        v217 = (char *)v1445;
                        Sizea = (unsigned __int64)v1445 >> 3;
                        if ( Sizea )
                        {
                          v218 = (unsigned __int8 *)(v202 + 2);
                          v219 = v1506;
                          v220 = v1657;
                          v221 = WORD2(v1873);
                          v1615 = WORD1(v1873);
                          v1446 = HIWORD(v1873);
                          v222 = HIDWORD(v1873) ^ 0xB1B54A58;
                          v223 = Sizea;
                          v1403 = v203 + 7;
                          do
                          {
                            v224 = v218[5] | ((v218[4] | ((v218[3] | (v218[2] << 8)) << 8)) << 8);
                            v225 = v224 ^ v201;
                            v226 = (v218[1] | ((*v218 | ((*(v218 - 1) | (*(v218 - 2) << 8)) << 8)) << 8)) ^ HIDWORD(v1873) ^ (v225 - 19032) ^ v204;
                            v227 = (__ROR4__(v226, 7) + WORD1(v1873) * __ROR4__(HIDWORD(v1873) ^ v226, 15)) ^ v225;
                            v228 = (v221 * __ROR4__(v227 - 1313519016, 9) - __ROR4__(v227, 10)) ^ v226;
                            v229 = (__ROR4__(v228, 27) + HIWORD(v1873) * __ROR4__(v221 ^ v228, 28)) ^ v227;
                            v230 = (HIDWORD(v1873) - (v229 ^ 0xB1B54A58)) ^ v228;
                            v231 = (WORD1(v1873) * (v230 - 19032) - (v230 >> 6)) ^ v229;
                            v232 = (19032 * (v221 ^ __ROR4__(v231, 15))) ^ v230;
                            v233 = (v221 * (HIWORD(v1873) + __ROR4__(~v232, 3))) ^ v231;
                            v234 = (v233 - 19032 - HIDWORD(v1873)) ^ v232;
                            v235 = (v1615 * (v1446 ^ v234)) ^ __ROR4__(v234, 10) ^ v233;
                            v236 = __ROR4__(v235, 3) ^ (v221 * __ROR4__(v235 ^ 0x4A58, 26)) ^ v234;
                            v237 = (19032 * (__ROR4__(v236, 15) - HIWORD(v1873))) ^ v235;
                            v238 = (v237 >> 15) ^ (19032 * ((8 * (v237 - v221)) | ((v237 - v221) >> 29))) ^ (v237 >> 1) ^ (19032 * (HIWORD(v1873) ^ v237)) ^ v236;
                            v239 = (WORD1(v1873) * (v238 - v221) - (v238 >> 13)) ^ v237;
                            v240 = __ROR4__(v239, 11) ^ (v221 * __ROR4__(-1313519016 - v239, 9)) ^ v238;
                            v241 = (v240 + 1313519016 - HIWORD(v1873)) ^ v239;
                            v242 = (19032 * (v1615 ^ v241) - __ROR4__(v241, 7)) ^ v240;
                            v243 = (WORD1(v1873) * __ROR4__(HIWORD(v1873) ^ v242, 28) - __ROR4__(v242, 16)) ^ v241;
                            v244 = (__ROR4__(v243, 4) + v221 * __ROR4__(-1313519016 - v243, 10)) ^ v242;
                            v245 = __ROR4__(v244, 9) ^ (HIWORD(v1873) * __ROR4__(v244 + 1313519016, 4)) ^ v243;
                            v246 = (19032 * __ROR4__(v245 ^ HIDWORD(v1873), 24) - __ROR4__(v245, 30)) ^ v244;
                            v247 = (WORD1(v1873) * __ROR4__(HIDWORD(v1873) - v246, 11) - __ROR4__(v246, 12)) ^ v245;
                            v248 = (v247 >> 8) ^ (v221 * (WORD1(v1873) ^ v247)) ^ v246;
                            v249 = v248 ^ v222;
                            v204 = v219 ^ v248;
                            v201 = v220 ^ v249 ^ v247;
                            v250 = v1403;
                            v1403 += 8;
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
                          v199 = v1401;
                          v97 = v1545;
                          v101 = (_QWORD *)v1580;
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
                          v1404 = (void *)v253[1];
                          if ( v1404 )
                          {
                            v259 = GetProcessHeap();
                            HeapFree(v259, 0, v1404);
                            v253[1] = 0LL;
                          }
                          v1405 = (void *)v253[3];
                          if ( v1405 )
                          {
                            v260 = GetProcessHeap();
                            HeapFree(v260, 0, v1405);
                            v253[3] = 0LL;
                          }
                          v1406 = (void *)v253[5];
                          if ( v1406 )
                          {
                            v261 = GetProcessHeap();
                            HeapFree(v261, 0, v1406);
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
                        v1671 = v264;
                        v268 = GetProcessHeap();
                        HeapFree(v268, 0, Src);
                        v99 = v254 | 0x10000000;
                        v1656 = v99;
                        dwBytesa = (SIZE_T)v264;
                        if ( v99 < 0 )
                        {
                          goto LABEL_323;
                        }
                        v269 = *v264;
                        v1700 = 0;
                        v1701 = 4;
                        v271 = RtlUIntAdd(4u, v269, &v1701);
                        if ( v271 >= 0 )
                        {
                          v271 = RtlUIntAdd(v1701, v270, &v1701);
                          if ( v271 >= 0 )
                          {
                            v271 = RtlUIntAdd(v1701, v264[4], &v1701);
                            if ( v271 >= 0 )
                            {
                              v271 = RtlUIntAdd(v1701, v272, &v1701);
                              if ( v271 >= 0 )
                              {
                                v271 = RtlUIntAdd(v1701, v264[8], &v1701);
                                if ( v271 >= 0 )
                                {
                                  v1700 = v1701;
                                  v273 = v1701;
                                  v274 = GetProcessHeap();
                                  v275 = HeapAlloc(v274, 8u, v273);
                                  v276 = 0LL;
                                  lpMema = v275;
                                  if ( !v275 )
                                  {
                                    v99 = -805306345;
                                    goto LABEL_406;
                                  }
                                  v1763 = (ULONGLONG)v275;
                                  *v275 = *v1671;
                                  v277 = RtlULongLongAdd((ULONGLONG)v275, 4uLL, &v1763);
                                  v1563 = v278;
                                  v271 = v277;
                                  if ( v277 < 0 )
                                  {
                                    goto LABEL_306;
                                  }
                                  memcpy_0((void *)v1763, *((const void **)v1671 + 1), (unsigned int)*v1671);
                                  v271 = RtlULongLongAdd(v1763, (unsigned int)*v1671, &v1763);
                                  v278 = lpMema;
                                  v1563 = lpMema;
                                  if ( v271 < 0 )
                                  {
                                    goto LABEL_306;
                                  }
                                  v279 = v1763;
                                  *(_DWORD *)v1763 = v1671[4];
                                  v280 = RtlULongLongAdd(v279, 4uLL, &v1763);
                                  v278 = v281;
                                  v271 = v280;
                                  v1563 = v281;
                                  if ( v280 < 0 )
                                  {
                                    goto LABEL_306;
                                  }
                                  memcpy_0((void *)v1763, *((const void **)v1671 + 3), (unsigned int)v1671[4]);
                                  v271 = RtlULongLongAdd(v1763, (unsigned int)v1671[4], &v1763);
                                  v278 = lpMema;
                                  v1563 = lpMema;
                                  if ( v271 < 0 )
                                  {
                                    goto LABEL_306;
                                  }
                                  v282 = v1763;
                                  *(_DWORD *)v1763 = v1671[8];
                                  v283 = RtlULongLongAdd(v282, 4uLL, &v1763);
                                  v278 = v284;
                                  v271 = v283;
                                  v1563 = v284;
                                  if ( v283 < 0
                                    || (memcpy_0((void *)v1763, *((const void **)v1671 + 5), (unsigned int)v1671[8]),
                                        v271 = RtlULongLongAdd(v1763, (unsigned int)v1671[8], &v1763),
                                        v1563 = lpMema,
                                        v278 = lpMema,
                                        v271 < 0) )
                                  {
LABEL_306:
                                    if ( v278 )
                                    {
                                      v285 = GetProcessHeap();
                                      HeapFree(v285, 0, v1563);
                                    }
                                  }
                                  else
                                  {
                                    v1594 = lpMema;
                                    uAddend = v1700;
                                  }
                                }
                              }
                            }
                          }
                        }
                        v99 = v271 | 0x10000000;
                        v1656 = v99;
                        if ( v99 < 0 )
                        {
                          goto LABEL_323;
                        }
                        v1714 = 8;
                        v286 = RtlUIntAdd(8u, v1500, &v1714);
                        v99 = v286 | 0x10000000;
                        v1656 = v286 | 0x10000000;
                        if ( v286 < 0 )
                        {
                          v276 = 0LL;
                        }
                        else
                        {
                          v276 = 0LL;
                          v1703 = 0;
                          v288 = (v1714 + 7) & 0xFFFFFFF8;
                          if ( v288 < v1714 )
                          {
                            v99 = -1073741675;
LABEL_406:
                            v1656 = v99;
                            goto LABEL_407;
                          }
                          v1671 = (_DWORD *)dwBytesa;
                          v1703 = (v1714 + 7) & 0xFFFFFFF8;
                          v1594 = v287;
                          v1656 = RtlUIntAdd(v288, 8u, &v1703);
                          v99 = v1656;
                          if ( v1656 < 0 )
                          {
                            v191 = v290;
                            goto LABEL_324;
                          }
                          v291 = (unsigned __int8 *)v290;
                          v1658 = v290;
                          v276 = 0LL;
                          v1671 = (_DWORD *)dwBytesa;
                          v1594 = v289;
                          if ( !*(_QWORD *)&v1811[2] )
                          {
                            goto LABEL_317;
                          }
                          v1671 = (_DWORD *)dwBytesa;
                          v1594 = v289;
                          if ( v1811[0] <= 1 )
                          {
                            goto LABEL_317;
                          }
                          v292 = *(UINT **)&v1811[2];
                          v1764 = *(_QWORD *)&v1811[2];
                          v1581 = (SIZE_T)v101;
                          lpModuleNamec = v103;
                          v1658 = (char *)v291;
                          while ( !(_DWORD)v276 )
                          {
                            v293 = *v292;
                            v1656 = RtlULongLongAdd((ULONGLONG)v292, 4uLL, &v1764);
                            v99 = v1656;
                            if ( v1656 < 0 )
                            {
                              goto LABEL_323;
                            }
                            v1656 = RtlULongLongAdd(v1764, v293, &v1764);
                            v99 = v1656;
                            if ( v1656 < 0 )
                            {
                              goto LABEL_323;
                            }
                            v292 = (UINT *)v1764;
                            LODWORD(v276) = v294 + 1;
                          }
                          v1534 = *v292;
                          v315 = RtlULongLongAdd((ULONGLONG)v292, 4uLL, &v1764);
                          v276 = 0LL;
                          v1656 = v315;
                          v99 = v315;
                          if ( v315 < 0 )
                          {
                            goto LABEL_407;
                          }
                          v1594 = v316;
                          if ( !*(_QWORD *)&v1811[2] || (v1594 = v316, v1811[0] <= 2) )
                          {
LABEL_317:
                            v99 = -1073741811;
                            goto LABEL_406;
                          }
                          v317 = *(UINT **)&v1811[2];
                          v318 = 0;
                          v1765 = *(_QWORD *)&v1811[2];
                          while ( v318 < 2 )
                          {
                            v1656 = RtlULongLongAdd((ULONGLONG)v317, 4uLL, &v1765);
                            v99 = v1656;
                            if ( v1656 < 0 )
                            {
                              goto LABEL_323;
                            }
                            v320 = RtlULongLongAdd(v1765, v319, &v1765);
                            v276 = 0LL;
                            v1656 = v320;
                            v99 = v320;
                            if ( v320 < 0 )
                            {
                              goto LABEL_407;
                            }
                            v317 = (UINT *)v1765;
                            ++v318;
                          }
                          v321 = *v317;
                          v1656 = RtlULongLongAdd((ULONGLONG)v317, 4uLL, &v1765);
                          v99 = v1656;
                          if ( v1656 < 0 )
                          {
                            goto LABEL_407;
                          }
                          v1594 = v322;
                          v1704 = 4;
                          v1656 = RtlUIntAdd(4u, v1703, &v1704);
                          v99 = v1656;
                          if ( v1656 >= 0 )
                          {
                            v1656 = RtlUIntAdd(v1704, v323, &v1704);
                            v99 = v1656;
                            if ( v1656 >= 0 )
                            {
                              v1656 = RtlUIntAdd(v1704, v1534, &v1704);
                              v99 = v1656;
                              if ( v1656 >= 0 )
                              {
                                v1656 = RtlUIntAdd(v1704, 4u, &v1704);
                                v99 = v1656;
                                if ( v1656 >= 0 )
                                {
                                  v1656 = RtlUIntAdd(v1704, v321, &v1704);
                                  v99 = v1656;
                                  if ( v1656 >= 0 )
                                  {
                                    v325 = v1704;
                                    goto LABEL_384;
                                  }
                                }
                              }
                            }
                          }
                          if ( v99 >= 0 )
                          {
LABEL_384:
                            v1594 = v324;
                            if ( v325 > 0x400000 )
                            {
                              v99 = -2147418113;
                              goto LABEL_406;
                            }
                            v1472 = v325;
                            v326 = v325;
                            v327 = GetProcessHeap();
                            v328 = (int *)HeapAlloc(v327, 8u, v326);
                            v329 = 0LL;
                            v276 = 0LL;
                            if ( v328 )
                            {
                              v329 = v328;
                            }
                            v1603 = v329;
                            v99 = v328 != 0LL ? 0x10000000 : -805306345;
                            v1656 = v99;
                            if ( !v328 )
                            {
                              goto LABEL_407;
                            }
                            phModule = 0LL;
                            v1826 = 0LL;
                            v1827 = 0LL;
                            if ( !v1594 || !v329 )
                            {
                              v99 = -2147024809;
                              goto LABEL_406;
                            }
                            LODWORD(v1827) = uAddend;
                            *(_QWORD *)((char *)&v1827 + 4) = v1472;
                            *(_QWORD *)&v1826 = v1594;
                            *((_QWORD *)&v1826 + 1) = v329;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                              && (v331 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v332 = v331(134LL, &v1826);
                              v99 = v332 | 0x10000000;
                              v1656 = v332 | 0x10000000;
                              if ( v332 >= 0 )
                              {
                                v333 = DWORD1(v1827);
                                v276 = 0LL;
                                goto LABEL_410;
                              }
                              v276 = 0LL;
                            }
                            else
                            {
                              v330 = GetLastError();
                              v276 = 0LL;
                              v1656 = v330;
                              v99 = v330;
                              if ( v330 > 0 )
                              {
                                v99 = (unsigned __int16)v330 | 0x80070000;
                                v1656 = v99;
                              }
                              if ( v99 >= 0 )
                              {
                                v99 = -2147467259;
                                v1656 = -2147467259;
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
                            v333 = v1472;
LABEL_410:
                            v1414 = 0LL;
                            v1705 = 0;
                            v1767 = (ULONGLONG)v329;
                            if ( v333 < 4 )
                            {
                              v99 = -805306306;
                              goto LABEL_406;
                            }
                            v1535 = *v329;
                            v334 = RtlULongLongAdd((ULONGLONG)v329, 4uLL, &v1767);
                            if ( v334 >= 0 )
                            {
                              v334 = RtlUIntAdd(0, 4u, &v1705);
                              if ( v334 < 0 )
                              {
                                v361 = v335;
                                goto LABEL_472;
                              }
                              if ( v337 - v1705 < (unsigned int)v336 )
                              {
LABEL_415:
                                v99 = -805306306;
                                v1656 = -805306306;
LABEL_323:
                                v191 = v1658;
                                goto LABEL_324;
                              }
                              Sizeb = (const void *)v1767;
                              Srca = (void *)v336;
                              v334 = RtlULongLongAdd(v1767, v336, &v1767);
                              if ( v334 >= 0 )
                              {
                                v334 = RtlUIntAdd(v1705, v338, &v1705);
                                if ( v334 >= 0 )
                                {
                                  if ( v339 - v1705 < 4 )
                                  {
                                    goto LABEL_415;
                                  }
                                  v1616 = *(_DWORD *)v1767;
                                  v334 = RtlULongLongAdd(v1767, 4uLL, &v1767);
                                  if ( v334 >= 0 )
                                  {
                                    v334 = RtlUIntAdd(v1705, 4u, &v1705);
                                    if ( v334 >= 0 )
                                    {
                                      if ( v341 - v1705 < (unsigned int)v340 )
                                      {
                                        goto LABEL_415;
                                      }
                                      dwBytesb = (const void *)v1767;
                                      lpMemb = v340;
                                      v334 = RtlULongLongAdd(v1767, (unsigned int)v340, &v1767);
                                      if ( v334 >= 0 )
                                      {
                                        v334 = RtlUIntAdd(v1705, v342, &v1705);
                                        if ( v334 >= 0 )
                                        {
                                          if ( v343 - v1705 < 4 )
                                          {
                                            goto LABEL_415;
                                          }
                                          v344 = *(_DWORD *)v1767;
                                          v1508 = *(_DWORD *)v1767;
                                          v334 = RtlULongLongAdd(v1767, 4uLL, &v1767);
                                          if ( v334 >= 0 )
                                          {
                                            v334 = RtlUIntAdd(v1705, 4u, &v1705);
                                            if ( v334 >= 0 )
                                            {
                                              if ( v345 - v1705 < v344 )
                                              {
                                                goto LABEL_415;
                                              }
                                              v334 = RtlUIntAdd(v1705, v344, &v1705);
                                              if ( v334 >= 0 )
                                              {
                                                if ( v348 != v1705 || v347 + v344 + v346 + 12LL != v348 )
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
                                                v1564 = v351;
                                                v334 = v350 == 0LL ? 0xC0000017 : 0;
                                                if ( !v350 )
                                                {
                                                  goto LABEL_437;
                                                }
                                                if ( Sizeb )
                                                {
                                                  *(_DWORD *)v351 = v1535;
                                                  v352 = GetProcessHeap();
                                                  v353 = HeapAlloc(v352, 8u, (SIZE_T)Srca);
                                                  if ( !v353 )
                                                  {
                                                    v334 = STATUS_NO_MEMORY;
LABEL_437:
                                                    v354 = v1671;
LABEL_438:
                                                    v355 = v1564;
                                                    if ( v1564 )
                                                    {
                                                      Sizec = (void *)v1564[1];
                                                      if ( Sizec )
                                                      {
                                                        v356 = GetProcessHeap();
                                                        HeapFree(v356, 0, Sizec);
                                                        v355 = v1564;
                                                        v1564[1] = 0LL;
                                                      }
                                                      Sized = (void *)v355[3];
                                                      if ( Sized )
                                                      {
                                                        v357 = GetProcessHeap();
                                                        HeapFree(v357, 0, Sized);
                                                        v355 = v1564;
                                                        v1564[3] = 0LL;
                                                      }
                                                      Sizee = (void *)v355[5];
                                                      if ( Sizee )
                                                      {
                                                        v358 = GetProcessHeap();
                                                        HeapFree(v358, 0, Sizee);
                                                        v1564[5] = 0LL;
                                                      }
                                                      v359 = GetProcessHeap();
                                                      HeapFree(v359, 0, v1564);
                                                    }
                                                    v360 = 0LL;
                                                    goto LABEL_447;
                                                  }
                                                  v1564[1] = v353;
                                                  v334 = 0;
                                                  memcpy_0(v353, Sizeb, (size_t)Srca);
                                                  v354 = v1671;
                                                  v351 = v1564;
                                                  v1581 = (SIZE_T)v101;
                                                  lpModuleNamec = v103;
                                                }
                                                else
                                                {
                                                  v354 = v1671;
                                                  *(_DWORD *)v351 = 0;
                                                  v351[1] = 0LL;
                                                }
                                                if ( dwBytesb )
                                                {
                                                  *((_DWORD *)v351 + 4) = v1616;
                                                  v362 = GetProcessHeap();
                                                  v363 = HeapAlloc(v362, 8u, (SIZE_T)lpMemb);
                                                  if ( !v363 )
                                                  {
LABEL_457:
                                                    v334 = STATUS_NO_MEMORY;
                                                    goto LABEL_438;
                                                  }
                                                  v1564[3] = v363;
                                                  v334 = 0;
                                                  memcpy_0(v363, dwBytesb, (size_t)lpMemb);
                                                  v351 = v1564;
                                                  v1671 = v354;
                                                  v1581 = (SIZE_T)v101;
                                                  lpModuleNamec = v103;
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v351 + 4) = 0;
                                                  v351[3] = 0LL;
                                                }
                                                if ( v1767 )
                                                {
                                                  *((_DWORD *)v351 + 8) = v1508;
                                                  v364 = GetProcessHeap();
                                                  v365 = HeapAlloc(v364, 8u, v1508);
                                                  if ( !v365 )
                                                  {
                                                    goto LABEL_457;
                                                  }
                                                  v1564[5] = v365;
                                                  v334 = 0;
                                                  memcpy_0(v365, (const void *)v1767, v1508);
                                                  v351 = v1564;
                                                  v1671 = v354;
                                                  v1581 = (SIZE_T)v101;
                                                  lpModuleNamec = v103;
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v351 + 8) = 0;
                                                  v351[5] = 0LL;
                                                }
                                                v360 = (WCHAR *)v351;
                                                v1414 = (WCHAR *)v351;
LABEL_447:
                                                v276 = 0LL;
                                                if ( v334 < 0 )
                                                {
                                                  v1633 = 0LL;
                                                  v361 = 0LL;
                                                  if ( v360 )
                                                  {
                                                    Sizef = (void *)*((_QWORD *)v360 + 1);
                                                    if ( Sizef )
                                                    {
                                                      v366 = GetProcessHeap();
                                                      HeapFree(v366, 0, Sizef);
                                                      v360 = v1414;
                                                      *((_QWORD *)v1414 + 1) = 0LL;
                                                    }
                                                    Sizeg = (void *)*((_QWORD *)v360 + 3);
                                                    if ( Sizeg )
                                                    {
                                                      v367 = GetProcessHeap();
                                                      HeapFree(v367, 0, Sizeg);
                                                      v360 = v1414;
                                                      *((_QWORD *)v1414 + 3) = 0LL;
                                                    }
                                                    Sizeh = (void *)*((_QWORD *)v360 + 5);
                                                    if ( Sizeh )
                                                    {
                                                      v368 = GetProcessHeap();
                                                      HeapFree(v368, 0, Sizeh);
                                                      *((_QWORD *)v1414 + 5) = 0LL;
                                                    }
                                                    v369 = GetProcessHeap();
                                                    HeapFree(v369, 0, v1414);
                                                    v276 = 0LL;
                                                    v361 = 0LL;
                                                    v1633 = 0LL;
                                                  }
                                                }
                                                else
                                                {
                                                  v361 = v360;
                                                  v1633 = v360;
                                                }
                                                goto LABEL_473;
                                              }
                                            }
                                          }
                                          v361 = 0LL;
LABEL_472:
                                          v354 = v1671;
                                          v276 = 0LL;
LABEL_473:
                                          v99 = v334 | 0x10000000;
                                          v1656 = v99;
                                          if ( v99 < 0 )
                                          {
                                            goto LABEL_407;
                                          }
                                          if ( !v361
                                            || (v1415 = (unsigned __int8 *)*((_QWORD *)v361 + 1)) == 0LL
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
                                            v1516 = 0LL;
                                            v99 = -805306367;
                                            goto LABEL_406;
                                          }
                                          v373 = v1415;
                                          v374 = 0;
                                          v1871 = 0x7F1137FAB69605ELL;
                                          dwBytesc = (SIZE_T)v1415;
                                          lpMemc = v371;
                                          v375 = v370 & 7;
                                          if ( (v370 & 7) != 0 )
                                          {
                                            v1536 = 0;
                                            v1617 = 0;
                                            v1509 = 0;
                                            v376 = (unsigned __int8 *)v1658;
                                            v377 = 56;
                                            for ( k = 56; ; v377 = k )
                                            {
                                              v378 = *v373++;
                                              if ( v1509 >= 4 )
                                              {
                                                v1536 |= v378 << v377;
                                                v379 = v1617;
                                              }
                                              else
                                              {
                                                v379 = (v378 << (v377 - 32)) | v1617;
                                                v1617 = v379;
                                              }
                                              k -= 8;
                                              if ( (int)++v1509 >= (int)v375 )
                                              {
                                                break;
                                              }
                                            }
                                            v380 = v1536;
                                            v381 = v379 ^ 0x92F65A5;
                                            v382 = v379 ^ 0x92F65A5;
                                            v383 = v373;
                                            v384 = v1536 ^ 0x699A899C;
                                            v385 = v1536 ^ 0x699A899C;
                                            v1537 = 0;
                                            v386 = lpMemc;
                                            do
                                            {
                                              v1658 = (char *)v376;
                                              v1565 = (ULONGLONG)(v386 + 1);
                                              if ( v1537 >= 4 )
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
                                              v386 = (_BYTE *)v1565;
                                              ++v1537;
                                              lpMemc = (_BYTE *)v1565;
                                            }
                                            while ( v1537 < (int)v375 );
                                            v97 = v1545;
                                            v371 = (char *)v1565;
                                            v1671 = v354;
                                            v1538 = v380;
                                            v372 = Srcb;
                                            v374 = 0;
                                            dwBytesc = (SIZE_T)v383;
                                            lpModuleNamec = v103;
                                            v1581 = (SIZE_T)v101;
                                            if ( v375 <= 4 )
                                            {
                                              v1510 = 0;
                                              if ( v375 < 4 )
                                              {
                                                v381 = v381 >> (8 * (4 - v375)) << (8 * (4 - v375));
                                              }
                                            }
                                            else
                                            {
                                              v1510 = v384 >> (8 * (8 - v375)) << (8 * (8 - v375));
                                            }
                                            v388 = v1617;
                                          }
                                          else
                                          {
                                            v1538 = -1;
                                            v388 = 0;
                                            v1510 = 0;
                                            v381 = 0;
                                          }
                                          if ( Sizei >> 3 )
                                          {
                                            v389 = v371 + 7;
                                            v390 = HIDWORD(v1871);
                                            v391 = v1510;
                                            v392 = v1538;
                                            v393 = Sizei >> 3;
                                            v1474 = WORD1(v1871);
                                            v394 = WORD2(v1871);
                                            v395 = HIDWORD(v1871) ^ 0xAB69605E;
                                            v396 = (unsigned __int8 *)(dwBytesc + 2);
                                            v1618 = WORD2(v1871);
                                            do
                                            {
                                              v397 = v396[1] | ((*v396 | ((*(v396 - 1) | (*(v396 - 2) << 8)) << 8)) << 8);
                                              v398 = v397 ^ v381;
                                              v399 = v398 ^ v390 ^ 0xAB69605E ^ (v396[5] | ((v396[4] | ((v396[3] | (v396[2] << 8)) << 8)) << 8)) ^ v391;
                                              v400 = (__ROR4__(v399, 22) + v394 * __ROR4__(v399 + 1419157410, 27)) ^ v398;
                                              v401 = (WORD1(v1871) * __ROR4__(v390 + v400, 9) - __ROR4__(v400, 30)) ^ v399;
                                              v402 = (24670 * (v401 - v394) - (v401 >> 13)) ^ v400;
                                              v403 = (HIWORD(v1871) * __ROR4__(v402 ^ WORD1(v1871), 26)
                                                    - __ROR4__(v402, 30)) ^ v401;
                                              v404 = (v390 - (v403 ^ 0xAB69605E)) ^ v402;
                                              v405 = (v1474 * (v404 ^ v394)) ^ __ROR4__(v404, 6) ^ v403;
                                              v406 = (__ROR4__(v405, 30) + 24670 * __ROR4__(v390 + v405, 15)) ^ v404;
                                              v407 = (HIWORD(v1871) * __ROR4__(v406 + 1419157410, 14)
                                                    - __ROR4__(v406, 24)) ^ v405;
                                              v408 = __ROR4__(v407, 10) ^ (v394 * __ROR4__(v407 ^ 0xAB69605E, 12)) ^ v406;
                                              v409 = (v408 >> 10) ^ (WORD1(v1871) * (v408 ^ HIWORD(v1871))) ^ v407;
                                              v410 = (HIWORD(v1871) * (__ROR4__(~v409, 5) + 24670)) ^ v408;
                                              v411 = (v410 - HIWORD(v1871)) ^ 0xAB69605E ^ v409;
                                              v412 = ((v411 >> 2) + v394 * __ROR4__(v411 ^ HIWORD(v1871), 30)) ^ v410;
                                              v413 = (__ROR4__(v412, 25) + WORD1(v1871) * __ROR4__(v412 - v390, 6)) ^ v411;
                                              v414 = (24670 * (v413 ^ v394) + __ROR4__(v413, 9)) ^ v412;
                                              v415 = (__ROR4__(v414, 25)
                                                    + HIWORD(v1871) * __ROR4__(v414 ^ WORD1(v1871), 27)) ^ v413;
                                              v416 = v395 ^ v414 ^ v415;
                                              v417 = (v1618 * (__ROR4__(v416, 3) - WORD1(v1871))) ^ v415;
                                              v418 = (24670 * __ROR4__(v417 - v390, 1) - __ROR4__(v417, 6)) ^ v416;
                                              v419 = (__ROR4__(v418, 18)
                                                    + HIWORD(v1871) * __ROR4__(v418 - 1419157410, 29)) ^ v417;
                                              v420 = (v1618 * __ROR4__(v419 - 1419157410, 17) - __ROR4__(v419, 14)) ^ v418;
                                              v421 = (v420 >> 3) ^ (WORD1(v1871) * (v420 ^ 0x605E)) ^ v419;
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
                                              v394 = v1618;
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
                                            v97 = v1545;
                                            v101 = (_QWORD *)v1581;
                                            v103 = (WCHAR *)lpModuleNamec;
                                            v372 = Srcb;
                                          }
                                          for ( m = 0LL; m < Sizei; ++m )
                                          {
                                            v374 ^= *((_BYTE *)v372 + m);
                                          }
                                          v425 = v1671;
                                          v426 = v1633;
                                          if ( v374 != *(_QWORD *)&v1415[Sizei] )
                                          {
                                            MemoryFree(v372);
                                            v276 = 0LL;
                                            goto LABEL_505;
                                          }
                                          v1768 = (ULONGLONG)v372;
                                          v1706 = 0;
                                          if ( (unsigned int)Sizei < 4 )
                                          {
                                            goto LABEL_540;
                                          }
                                          v1539 = *v372;
                                          v427 = RtlULongLongAdd((ULONGLONG)v372, 4uLL, &v1768);
                                          v191 = v1658;
                                          v1516 = v428;
                                          v1633 = v429;
                                          v1671 = v430;
                                          if ( v427 < 0 )
                                          {
                                            goto LABEL_542;
                                          }
                                          v427 = RtlUIntAdd(0, 4u, &v1706);
                                          v1516 = v372;
                                          v1633 = v426;
                                          v1671 = v425;
                                          if ( v427 < 0 )
                                          {
                                            goto LABEL_542;
                                          }
                                          if ( (unsigned int)Sizei - v1706 < 4 )
                                          {
                                            goto LABEL_541;
                                          }
                                          v1619 = *(_DWORD *)v1768;
                                          v191 = v1658;
                                          v427 = RtlULongLongAdd(v1768, 4uLL, &v1768);
                                          v1516 = v431;
                                          v1633 = v432;
                                          v1671 = v433;
                                          if ( v427 < 0 )
                                          {
                                            goto LABEL_542;
                                          }
                                          v427 = RtlUIntAdd(v1706, 4u, &v1706);
                                          v1516 = v372;
                                          v1633 = v426;
                                          v1671 = v425;
                                          if ( v427 < 0 )
                                          {
                                            goto LABEL_542;
                                          }
                                          if ( (unsigned int)Sizei - v1706 < v1619 )
                                          {
                                            v191 = v1658;
LABEL_541:
                                            v427 = STATUS_DATA_ERROR;
                                            v1516 = v372;
                                            v1633 = v426;
                                            v1671 = v425;
                                            goto LABEL_542;
                                          }
                                          v191 = v1658;
                                          v427 = RtlUIntAdd(v1706, v1619, &v1706);
                                          v1516 = v372;
                                          v1633 = v426;
                                          v1671 = v425;
                                          if ( v427 < 0 )
                                          {
LABEL_542:
                                            v276 = 0LL;
LABEL_543:
                                            v99 = v427 | 0x10000000;
                                            v1656 = v99;
LABEL_325:
                                            if ( !v191 )
                                            {
                                              goto LABEL_327;
                                            }
                                            goto LABEL_326;
                                          }
                                          if ( (unsigned __int64)v372 + (unsigned int)Sizei < v1619 + v1768
                                            || (unsigned __int64)v372
                                             + (unsigned int)Sizei
                                             - (unsigned __int64)v1619
                                             - v1768 >= 8 )
                                          {
LABEL_540:
                                            v191 = v1658;
                                            goto LABEL_541;
                                          }
                                          v1416 = 0LL;
                                          v427 = 0;
                                          v1769 = 0LL;
                                          v1770 = 0LL;
                                          v1771 = 0LL;
                                          v1511 = 0;
                                          v191 = v1658;
                                          v1516 = v372;
                                          v1633 = v426;
                                          v1671 = v425;
                                          if ( v1768 )
                                          {
                                            Sizej = v1768;
                                            v427 = RtlULongLongAdd(v1768, v1619, &v1769);
                                            v1516 = v436;
                                            v1633 = v434;
                                            v1671 = v435;
                                            if ( v427 < 0 )
                                            {
                                              goto LABEL_537;
                                            }
                                            v1516 = v436;
                                            v1633 = v434;
                                            v437 = Sizej;
                                            v1671 = v435;
                                            v438 = v1769;
                                            while ( v437 < v438 )
                                            {
                                              v427 = RtlULongLongAdd(v437, 4uLL, &v1770);
                                              if ( v427 < 0 )
                                              {
                                                goto LABEL_537;
                                              }
                                              if ( v1770 > v440 )
                                              {
                                                goto LABEL_527;
                                              }
                                              v442 = *v439;
                                              v1707 = v441;
                                              v427 = RtlUIntAdd(4u, v442, &v1707);
                                              if ( v427 < 0 )
                                              {
                                                goto LABEL_542;
                                              }
                                              v427 = RtlULongLongAdd(v443, v1707, &v1771);
                                              if ( v427 < 0 )
                                              {
                                                goto LABEL_537;
                                              }
                                              v437 = v1771;
                                              if ( v1771 > v438 )
                                              {
                                                goto LABEL_527;
                                              }
                                              ++v1511;
                                            }
                                            if ( v437 != v438 )
                                            {
LABEL_527:
                                              v427 = STATUS_INVALID_PARAMETER;
                                              goto LABEL_542;
                                            }
                                          }
                                          v444 = v1619;
                                          if ( !v1619 )
                                          {
                                            v446 = 0LL;
                                            goto LABEL_534;
                                          }
                                          v445 = GetProcessHeap();
                                          v446 = HeapAlloc(v445, 8u, v1619);
                                          v1416 = v446;
                                          if ( v446 )
                                          {
                                            v444 = v1619;
                                            v427 = 0;
LABEL_534:
                                            if ( v1768 )
                                            {
                                              memcpy_0(v446, (const void *)v1768, v444);
                                            }
                                            v1812[1] = (ULONGLONG)v1416;
                                            v1812[0] = __PAIR64__(v1619, v1511);
                                            goto LABEL_537;
                                          }
                                          v427 = STATUS_NO_MEMORY;
LABEL_537:
                                          v276 = 0LL;
                                          if ( v427 >= 0 && v1539 != LODWORD(v1812[0]) )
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
                        v191 = v1658;
                        goto LABEL_325;
                      }
                      v187 = (v1699 + 7) & 0xFFFFFFF8;
                      if ( v187 < v1699 )
                      {
                        v99 = -805306219;
                        v1656 = -805306219;
                        goto LABEL_106;
                      }
                      v1699 = (v1699 + 7) & 0xFFFFFFF8;
                      v188 = v187;
                      v189 = GetProcessHeap();
                      v190 = (char *)HeapAlloc(v189, 8u, v188);
                      v191 = v190;
                      if ( v190 )
                      {
                        *(_DWORD *)v190 = v1811[0];
                        v1757 = (ULONGLONG)v190;
                        v192 = RtlULongLongAdd((ULONGLONG)v190, 4uLL, &v1757);
                        lpModuleNameb = v194;
                        v186 = v192;
                        if ( v192 >= 0 )
                        {
                          v195 = v1757;
                          *(_DWORD *)v1757 = v1811[1];
                          lpModuleNameb = (WCHAR *)v191;
                          v186 = RtlULongLongAdd(v195, v193, &v1757);
                          if ( v186 >= 0 )
                          {
                            *(_QWORD *)&v191[v1699 - 8] = *(_QWORD *)v1532;
                            memcpy_0((void *)v1757, *(const void **)&v1811[2], v1811[1]);
                            v185 = v1699;
                            v1445 = v1699;
                            v1658 = v191;
LABEL_238:
                            lpModuleNamea = v103;
                            v1580 = (SIZE_T)v101;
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
      v1685 = 0;
      v99 = RtlUIntAdd(v142, 8u, &v1685);
      v1656 = v99;
      if ( v99 < 0 )
      {
        goto LABEL_106;
      }
      v99 = RtlUIntAdd(v1811[1], v1685, &v1811[1]);
      v1656 = v99;
      if ( v99 >= 0 )
      {
        ++v1811[0];
        goto LABEL_172;
      }
    }
    v105 = v97;
    goto LABEL_353;
  }
LABEL_106:
  v105 = v97;
LABEL_353:
  *(_QWORD *)v1811 = 0LL;
  v307 = *(void **)&v1811[2];
  if ( *(_QWORD *)&v1811[2] )
  {
    v308 = GetProcessHeap();
    HeapFree(v308, 0, v307);
    *(_QWORD *)&v1811[2] = 0LL;
  }
  v1812[0] = 0LL;
  v309 = (void *)v1812[1];
  if ( v1812[1] )
  {
    v310 = GetProcessHeap();
    HeapFree(v310, 0, v309);
    v1812[1] = 0LL;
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
    goto LABEL_1586;
  }
  if ( !v105 )
  {
    goto LABEL_1235;
  }
  g_WarbirdNotificationInformation = v105;
  v1778 = 0LL;
  ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
  v314 = 0;
  if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
  {
    goto LABEL_1214;
  }
  v1413 = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951D28[0])(0LL, 0LL, 1027LL);
  if ( !v1413 )
  {
    GetLastError();
    goto LABEL_1214;
  }
  v485 = ((__int64 (*)(void))off_180951CC8[0])();
  v486 = g_WarbirdNotificationInformation;
  g_WarbirdPaintInitTime = v485;
  v1541 = g_WarbirdNotificationInformation;
  memset_0(&v1856, 0, 0x70uLL);
  Srcc = 0LL;
  v1877 = 0LL;
  memset(v1890, 0, 44);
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
  v1621 = 0;
  v1513 = 0;
  v1476 = 0;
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
  v492 = (unsigned __int8 *)&unk_1807FB912;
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
  v486 = v1541;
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
      v534 = v1513;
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
    v533 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1476;
    if ( !GetModuleHandleExW(0, v530, (HMODULE *)v533) )
    {
      break;
    }
    v534 = 0;
    v1513 = 0;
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
    v1513 = v534;
LABEL_642:
    v537 = *(_DWORD *)(v532 + 1);
    v538 = 0;
    v1448 = v537;
    v527 = v532 + 3;
    while ( 1 )
    {
      v1546 = v538;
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
        (&WARBIRD::g_FuncAddress)[v1621] = v541;
        v537 = v1448;
      }
      ++v1621;
      v538 = v1546 + 1;
    }
    ++v1476;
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
  v547 = off_180790010;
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
  v1622 = 0;
  v1514 = 0;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v1928 = 0;
  v1929 = 0;
  v1779 = 0LL;
  v1822 = 0LL;
  v1477 = 0;
  v1547 = 0;
  lpMeme = 0LL;
  v1566 = 0LL;
  v1517 = 0LL;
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
    v1501 = 0;
    v1675 = 0;
    v562 = (char *)MemoryAlloc(0x338uLL);
    v1634 = (WCHAR *)v562;
    if ( v562 )
    {
      v563 = v562 + 7;
      v564 = -1;
      v565 = (unsigned __int8 *)&unk_1807FB912;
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
      v486 = v1541;
      v601 = 0LL;
      v99 = v1656;
      v602 = v1634;
      v603 = 0;
      do
      {
        v600 ^= *((_BYTE *)v1634 + v601++);
      }
      while ( v601 < 0x338 );
      if ( v600 != 64LL )
      {
        MemoryFree(v1634);
        goto LABEL_678;
      }
      *((_BYTE *)v1634 + 823) = 0;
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
        v625 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1675;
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
        v1595 = v628;
        v602 = v624 + 3;
        while ( 1 )
        {
          v1542 = v629;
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
            (&WARBIRD::g_FuncAddress)[v1501] = v632;
            v628 = v1595;
          }
          ++v1501;
          v629 = v1542 + 1;
        }
        ++v1675;
      }
LABEL_708:
      if ( v1634 )
      {
        v633 = GetProcessHeap();
        HeapFree(v633, 0, v1634);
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
    v608 = off_180790010;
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
  memset_0(&v1856, 0, 0x70uLL);
  v634 = v486 & 0xF;
  LOWORD(v1928) = (v486 >> 4) & 0xF;
  v1596 = (unsigned __int8)v634;
  HIWORD(v1928) = (v486 >> 8) & 0xF;
  v1929 = (v486 >> 12) & 0xF;
  v1877 = 0LL;
  LODWORD(v635) = 0;
  v1635 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951D28[0])(0LL, 0LL, 1027LL);
  v1543 = -1;
  if ( v1635 )
  {
    v1502 = 0;
    v1781 = 0LL;
    v638 = 0LL;
    v1782 = 0LL;
    v1780 = 0LL;
    v639 = 0LL;
    v1783 = 0LL;
    v1709 = 0;
    memset(v1920, 0, sizeof(v1920));
    v1784[0] = 0LL;
    v637 = 0;
    v1710 = 0;
    if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_180951CD0[0])(
            8LL,
            &v1709,
            0LL,
            &v1710) )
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
    v641 = MemoryAlloc(2LL * v1710);
    SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1783, v641);
    v642 = v1783;
    if ( v1783 )
    {
      v646 = MemoryAlloc(4LL * (v1709 + 1));
      SP<unsigned long,SP_MEM<unsigned long>>::operator=(v1784, v646);
      v635 = v1784[0];
      if ( !v1784[0] )
      {
        v637 = -2147024882;
        v639 = 0LL;
        goto LABEL_726;
      }
      if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, WARBIRD_DELAY_LOAD *, unsigned int *))off_180951CD0[0])(
             8LL,
             &v1709,
             v642,
             &v1710) )
      {
        v648 = v635;
        if ( v1709 )
        {
          for ( n = 0; n < v1709; ++n )
          {
            *v648 = off_180951CE0(v642, 0);
            v650 = -1LL;
            do
            {
              ++v650;
            }
            while ( *((_WORD *)v642 + v650) );
            ++v648;
            v642 = (WARBIRD_DELAY_LOAD *)((char *)v642 + 2 * v650 + 2);
          }
          v635 = v1784[0];
        }
        *v648 = 1033;
        v638 = (char *)v635;
        LODWORD(v635) = 0;
        v1784[0] = 0LL;
        v1502 = v1709 + 1;
        v639 = 0LL;
        v1780 = v638;
LABEL_726:
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1784);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1783);
        if ( v637 >= 0 )
        {
          v643 = (unsigned int)v635;
          uAddenda = (unsigned int)v635;
          if ( v1502 )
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
              if ( (unsigned int)v635 < v1502 )
              {
                continue;
              }
              break;
            }
            v643 = uAddenda;
          }
LABEL_749:
          v651 = v643;
          v1503 = 0;
          v652 = (unsigned int)`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[v643];
          memset(v1883, 0, sizeof(v1883));
          if ( ((unsigned int (__fastcall *)(__int64, _BYTE *, __int64))off_180951CD8[0])(v652, v1930, 85LL)
            && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *))off_180951CC0[0])(v1930, 88LL, v1883) > 0 )
          {
            v1503 = (HIDWORD(v1883[0]) >> 27) & 1;
          }
          memset_0(v1927, 0, 0x90uLL);
          v653 = L"Segoe UI Light";
          v654 = (const wchar_t **)&v1926;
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
          lpMeme = *(char **)&v1927[8
                                  * (unsigned __int8)`CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v651]
                                  - 8];
          v1566 = *(char **)&v1927[8 * byte_180852011[3 * v651] - 8];
          v1517 = *(_QWORD *)&v1927[8 * byte_180852011[3 * v651 + 1] - 8];
          v657 = (char *)MemoryAlloc(0x1C90uLL);
          v1582 = v657;
          if ( v657 )
          {
            v658 = v657 + 7;
            v659 = -1;
            v660 = (unsigned __int8 *)&unk_180850082;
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
            v99 = v1656;
            v696 = 0LL;
            v697 = v1582;
            v639 = 0LL;
            v698 = 0LL;
            do
            {
              v699 = (__m128)_mm_loadu_si128((const __m128i *)&v1582[v696]);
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
              v1781 = v1582;
              v639 = 7312LL;
              v637 = 0;
              if ( !v1582 )
              {
                v697 = 0LL;
              }
              v704 = v1920;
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
              SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1782, v708);
              v709 = v1782;
              if ( v1782 )
              {
                v710 = 0;
                *(_OWORD *)v1782 = 0LL;
                v709[2] = 0LL;
                while ( 2 )
                {
                  uAddendb = v710;
                  if ( v710 >= 3 )
                  {
                    v718 = v709;
                    v709 = 0LL;
                    v1779 = v718;
                    v1856 = v1503;
                    v1782 = 0LL;
                  }
                  else
                  {
                    v711 = 0;
                    v1583 = v710;
                    while ( 1 )
                    {
                      if ( v711 >= 6 )
                      {
                        goto LABEL_790;
                      }
                      if ( *((_WORD *)&v1928 + v710) == `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::wStringIds[v711] )
                      {
                        break;
                      }
                      ++v711;
                    }
                    v712 = *((_QWORD *)v1920 + v711);
                    v713 = -1LL;
                    do
                    {
                      ++v713;
                    }
                    while ( *(_BYTE *)(v712 + v713) );
                    v714 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))off_180951CF0[0])(
                             65001LL,
                             0LL,
                             *((_QWORD *)v1920 + v711),
                             (unsigned int)(v713 + 1),
                             0LL,
                             0);
                    v1676 = v714;
                    if ( v714 )
                    {
                      v715 = MemoryAlloc(2LL * v714);
                      v709[v1583] = v715;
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
                      if ( ((unsigned int (__fastcall *)(__int64, _QWORD, __int64, _QWORD, LPVOID, int))off_180951CF0[0])(
                             65001LL,
                             0LL,
                             v712,
                             (unsigned int)(v716 + 1),
                             v715,
                             v1676) )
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
              MemoryFree(v1582);
            }
          }
          else
          {
            v637 = -2147024882;
          }
        }
        if ( v1781 )
        {
          memset(v1781, 0, v639);
        }
        v722 = (char *)v1517;
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1782);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1781);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1780);
        if ( v637 < 0 )
        {
          goto LABEL_838;
        }
        if ( v1779 )
        {
          v723 = v1779;
        }
        else
        {
          v723 = 0LL;
        }
        v1858 = *v723;
        if ( v1779 )
        {
          v724 = v1779;
        }
        else
        {
          v724 = 0LL;
        }
        v1859 = v724[1];
        if ( v1779 )
        {
          v725 = v1779;
        }
        else
        {
          v725 = 0LL;
        }
        v1860 = v725[2];
        v1823 = 0LL;
        LODWORD(v1823) = 16;
        if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_180951D98)(
                              66LL,
                              0LL,
                              &v1823,
                              0LL) )
        {
          v726 = GetLastError();
          v637 = v726;
          if ( v726 > 0 )
          {
            v637 = (unsigned __int16)v726 | 0x80070000;
          }
          v1857 = 0;
          if ( v637 >= 0 )
          {
            v637 = -2147467259;
          }
LABEL_838:
          v634 = v1596;
LABEL_839:
          off_180951D90[0](0LL, (int)v1635);
          goto LABEL_840;
        }
        v1857 = BYTE4(v1823) & 1;
        if ( v1596 == 1 )
        {
          v1622 = 42;
        }
        else
        {
          if ( v1596 != 2 )
          {
            if ( v1596 == 3 )
            {
              v1622 = 225;
              v1514 = 225;
            }
LABEL_828:
            v727 = 96;
            memset_0(v1916, 0, 0xDCuLL);
            v1917 = 220;
            if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_180951D10[0])(0LL, 0xFFFFFFFFLL, v1916) )
            {
              v727 = v1918;
              *((_QWORD *)&v1822 + 1) = v1919;
              *(_QWORD *)&v1822 = 0LL;
              if ( v1918 < 0x60u )
              {
                v727 = 96;
              }
            }
            v728 = (char *)v1517;
            if ( v1596 == 1 )
            {
              v728 = lpMeme;
            }
            memset_0(v1907, 0, 0x5CuLL);
            v637 = 0;
            v1518 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951D28[0])(0LL, 0LL, 1027LL);
            if ( !v1518 )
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
            v753 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(v1622, v727, 72LL);
            v1907[4] = 400;
            v1907[0] = -v753;
            v1908 = 5;
            StringCchCopyW((char *)v1909, 32LL, v728);
            v754 = ((__int64 (__fastcall *)(_DWORD *))off_180951C50[0])(v1907);
            if ( v754 )
            {
              v1861 = (void *)v754;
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
            off_180951D90[0](0LL, v1518);
            if ( v637 < 0 )
            {
              goto LABEL_838;
            }
            if ( v1596 == 1 )
            {
              v722 = lpMeme;
            }
            memset_0(v1910, 0, 0x5CuLL);
            v637 = 0;
            v756 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951D28[0])(0LL, 0LL, 1027LL);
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
            v758 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(v1514, v727, 72LL);
            v1910[4] = 400;
            v1910[0] = -v758;
            v1911 = 5;
            StringCchCopyW((char *)v1912, 32LL, v722);
            v759 = ((__int64 (__fastcall *)(_DWORD *))off_180951C50[0])(v1910);
            if ( v759 )
            {
              v1862 = (void *)v759;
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
            off_180951D90[0](0LL, v756);
            if ( v637 < 0 )
            {
              goto LABEL_838;
            }
            v761 = 0;
            v762 = 0;
            if ( v1596 != 1 )
            {
              if ( v1596 == 2 )
              {
                v761 = SDWORD2(v1822) / 4;
                v762 = 0;
LABEL_886:
                *((_QWORD *)&v1877 + 1) = __PAIR64__(v762, v761);
                if ( v1596 == 1 )
                {
                  v763 = 150;
                  v1477 = 150;
                  v1547 = 32;
                }
                else
                {
                  v763 = 0;
                  if ( (unsigned int)(v1596 - 2) <= 1 )
                  {
                    v1477 = 0;
                    v1547 = 0;
                  }
                }
                v764 = v761 - v763;
                v765 = v1858;
                v1866.m128i_i32[2] = v764;
                v1865.m128i_i32[2] = v764;
                lpMemf = (LPVOID)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, _QWORD))off_180951CA8)(
                                   v1635,
                                   v1861,
                                   0LL);
                v766 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_180951D08)(
                         v1635,
                         v765,
                         0xFFFFFFFFLL,
                         &v1865,
                         3152,
                         0LL);
                v637 = v766 == 0 ? 0x80004005 : 0;
                if ( lpMemf )
                {
                  off_180951CA8(v1635, (int)lpMemf);
                }
                if ( !v766 )
                {
                  goto LABEL_838;
                }
                v767 = v1859;
                lpMemg = (LPVOID)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *))off_180951CA8)(v1635, v1862);
                v768 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_180951D08)(
                         v1635,
                         v767,
                         0xFFFFFFFFLL,
                         &v1866,
                         3152,
                         0LL);
                v637 = v768 == 0 ? 0x80004005 : 0;
                if ( lpMemg )
                {
                  off_180951CA8(v1635, (int)lpMemg);
                }
                if ( !v768 )
                {
                  goto LABEL_838;
                }
                if ( (unsigned int)(v1596 - 2) <= 1 )
                {
                  v764 = v1866.m128i_i32[2];
                  if ( v1865.m128i_i32[2] > v1866.m128i_i32[2] )
                  {
                    v764 = v1865.m128i_i32[2];
                  }
                }
                if ( v1856 )
                {
                  off_180951D80();
                  v769 = (unsigned int)(v764 - v1866.m128i_i32[2]);
                }
                else
                {
                  off_180951D80();
                  v769 = v1477;
                }
                ((void (__fastcall *)(__m128i *, __int64, _QWORD))off_180951D80)(
                  &v1866,
                  v769,
                  (unsigned int)(v1865.m128i_i32[3] + v1547));
                if ( (unsigned int)(v1596 - 2) <= 1 )
                {
                  *((_QWORD *)&v1877 + 1) = __PAIR64__(v1866.m128i_u32[3], v764);
                  v1864 = -5723992;
                }
                else if ( v1596 == 1 )
                {
                  v1864 = 0xFFFFFF;
                  memset_0(v1913, 0, 0x5CuLL);
                  v637 = 0;
                  v770 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951D28[0])(0LL, 0LL, 1027LL);
                  if ( !v770 )
                  {
                    goto LABEL_871;
                  }
                  v771 = ((__int64 (__fastcall *)(__int64, _QWORD))off_180951CE8)(11LL, v727);
                  v1913[4] = 400;
                  v1913[0] = -v771;
                  v1914 = 5;
                  StringCchCopyW((char *)v1915, 32LL, v1566);
                  v772 = ((__int64 (__fastcall *)(_DWORD *))off_180951C50[0])(v1913);
                  if ( v772 )
                  {
                    v1863 = v772;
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
                  off_180951D90[0](0LL, v770);
                  if ( v637 < 0 )
                  {
                    goto LABEL_838;
                  }
                  v774 = v1860;
                  v1869 = v764;
                  v775 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951CA8)(v1635, v1863);
                  v776 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, unsigned int *, int, _QWORD))off_180951D08)(
                           v1635,
                           v774,
                           0xFFFFFFFFLL,
                           &v1867,
                           1120,
                           0LL);
                  v637 = v776 == 0 ? 0x80004005 : 0;
                  if ( v775 )
                  {
                    off_180951CA8(v1635, v775);
                  }
                  if ( !v776 )
                  {
                    goto LABEL_838;
                  }
                  v777 = v1869 + 24;
                  if ( (int)(v1869 + 24) < 90 )
                  {
                    v777 = 90;
                  }
                  v1869 = v777;
                  v1870 = 32;
                  v1867 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(v1867, v727, 96LL);
                  v1868 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(v1868, v727, 96LL);
                  v1869 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(v1869, v727, 96LL);
                  v1870 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(v1870, v727, 96LL);
                  off_180951D80();
                }
                v634 = v1596;
                v778 = v1856;
                v779 = HIDWORD(v1877);
                v780 = DWORD2(v1877);
                switch ( v1596 )
                {
                  case 1:
                    *(_QWORD *)&v1877 = 0LL;
                    goto LABEL_926;
                  case 2:
                    v1889 = 0LL;
                    v1887 = 0LL;
                    v1888 = 0LL;
                    v784 = ((__int64 (__fastcall *)(_QWORD))off_180951D78[0])(0LL);
                    LODWORD(v1887) = 40;
                    if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_180951D38)(v784, &v1887) )
                    {
                      goto LABEL_926;
                    }
                    ((void (__fastcall *)(_QWORD, char *))off_180951D70[0])(0LL, (char *)&v1888 + 4);
                    ((void (__fastcall *)(_QWORD, char *))off_180951D70[0])(0LL, (char *)&v1888 + 12);
                    if ( v778 )
                    {
                      v782 = DWORD1(v1888) + 5 * HIDWORD(v1888) / 100;
                    }
                    else
                    {
                      v782 = 95 * (HIDWORD(v1888) - v780) / 100;
                    }
                    v783 = 95 * (v1889 - v779);
                    break;
                  case 3:
                    v1886 = 0LL;
                    v1884 = 0LL;
                    v1885 = 0LL;
                    v781 = ((__int64 (__fastcall *)(_QWORD))off_180951D78[0])(0LL);
                    LODWORD(v1884) = 40;
                    if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_180951D38)(v781, &v1884) )
                    {
                      goto LABEL_926;
                    }
                    ((void (__fastcall *)(_QWORD, char *))off_180951D70[0])(0LL, (char *)&v1885 + 4);
                    ((void (__fastcall *)(_QWORD, char *))off_180951D70[0])(0LL, (char *)&v1885 + 12);
                    v782 = 50 * (HIDWORD(v1885) - v780) / 100;
                    v783 = 50 * (v1886 - v779);
                    break;
                  default:
                    goto LABEL_926;
                }
                LODWORD(v1877) = v782;
                DWORD1(v1877) = v783 / 100;
LABEL_926:
                v637 = 0;
                goto LABEL_839;
              }
              if ( v1596 != 3 )
              {
                goto LABEL_886;
              }
            }
            v761 = DWORD2(v1822);
            v762 = HIDWORD(v1822);
            goto LABEL_886;
          }
          v1622 = 15;
        }
        v1514 = 11;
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
      v736 = off_180790010;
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
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1779);
  if ( v637 < 0 )
  {
    goto LABEL_1128;
  }
  v750 = v1877;
  v1785 = v1877;
  v1831 = 0;
  memset_0(v1832, 0, 0x64uLL);
  v751 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180951C80[0])(v1413, 7LL);
  v752 = 0;
  if ( !v751 || !((unsigned int (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v751, 104LL, &v1831) )
  {
    v730 = 0;
    goto LABEL_934;
  }
  if ( v1833 != 32 || !v1834 || v1832[0] <= 0 || v1832[1] <= 0 )
  {
    v730 = 0;
  }
  if ( v730 )
  {
LABEL_935:
    ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_180951D80)(&v1865, v750, HIDWORD(v1785));
    ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_180951D80)(&v1866, v750, HIDWORD(v1785));
    if ( v634 == 1 )
    {
      dwBytesd = ((__int64 (__fastcall *)(_QWORD))off_180951C58[0])(v1857 == 0 ? 0xB26720 : 0);
    }
  }
  else
  {
LABEL_934:
    if ( v634 == 1 )
    {
      goto LABEL_935;
    }
  }
  v1623 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180951CB0)(v1413, 1LL);
  v785 = 2064;
  if ( v1856 )
  {
    v785 = 133138;
  }
  v1515 = v785;
  if ( !v730 )
  {
    if ( v1857 || (v847 = -64, v634 == 1) )
    {
      v847 = -1;
    }
    BYTE2(v1482) = v847;
    v848 = 0;
    LOWORD(v1482) = 0;
    HIBYTE(v1482) = 1;
    v1453 = 0;
    v1550 = 0;
    Sizek = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(LPVOID))off_180951C40[0])(v1413);
    if ( !Sizek )
    {
      GetLastError();
      goto LABEL_1045;
    }
    if ( v1596 == 1 )
    {
      v849 = 0;
      v850 = v1866.m128i_i32[2] - v1866.m128i_i32[0];
      if ( v1866.m128i_i32[2] - v1866.m128i_i32[0] <= v1865.m128i_i32[2] - v1865.m128i_i32[0] )
      {
        v850 = v1865.m128i_i32[2] - v1865.m128i_i32[0];
      }
      v851 = v1866.m128i_i32[3] - v1865.m128i_i32[1];
      v1505 = v850;
      uAddendc = v1866.m128i_i32[3] - v1865.m128i_i32[1];
      if ( v1856 )
      {
        v848 = v850 + v1865.m128i_i32[0] - v1865.m128i_i32[2];
        v849 = v848;
        v1550 = v850 + v1866.m128i_i32[0] - v1866.m128i_i32[2];
        v752 = v1550;
      }
      v1677 = v1865.m128i_i32[3] - v1865.m128i_i32[1];
      v852 = v1865.m128i_i32[2] + v849 - v1865.m128i_i32[0];
      v853 = v1866.m128i_i32[2] + v752 - v1866.m128i_i32[0];
      v1659 = v1866.m128i_i32[1] - v1865.m128i_i32[1];
      v1650 = v1866.m128i_i32[3] - v1865.m128i_i32[1];
    }
    else
    {
      v850 = DWORD2(v1877);
      v851 = HIDWORD(v1877);
      v1505 = DWORD2(v1877);
      v1677 = _mm_cvtsi128_si32(_mm_srli_si128(v1865, 12));
      v1453 = _mm_cvtsi128_si32(_mm_srli_si128(v1865, 4));
      v1650 = _mm_cvtsi128_si32(_mm_srli_si128(v1866, 12));
      v852 = _mm_cvtsi128_si32(_mm_srli_si128(v1865, 8));
      v1659 = _mm_cvtsi128_si32(_mm_srli_si128(v1866, 4));
      uAddendc = HIDWORD(v1877);
      v848 = _mm_cvtsi128_si32(v1865);
      v853 = _mm_cvtsi128_si32(_mm_srli_si128(v1866, 8));
      v1550 = _mm_cvtsi128_si32(v1866);
    }
    v1788 = 0LL;
    v1890[2] = -v851;
    memset(&v1890[4], 0, 28);
    v1890[0] = 40;
    v1890[1] = v850;
    v1890[3] = 2097153;
    v854 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180951C48[0])(
             Sizek,
             v1890,
             0LL,
             &v1788,
             0LL,
             0);
    Srcc = (void *)v854;
    if ( !v854 )
    {
      GetLastError();
      v845 = Sizek;
      goto LABEL_1044;
    }
    off_180951CA8(Sizek, v854);
    if ( v1596 == 1 && dwBytesd )
    {
      v1880 = 0LL;
      v1882 = uAddendc;
      v1881 = v850;
      off_180951D18[0](Sizek, (int)&v1880);
    }
    v1584 = v1857;
    lpMeml = v1861;
    v1571 = v1858;
    v1847 = 0;
    memset_0(v1848, 0, 0x64uLL);
    v1828 = 0;
    memset_0(v1829, 0, 0x64uLL);
    v1521 = 0LL;
    ullAddenda = 0;
    lpModuleNamef = 0;
    v1899 = 0LL;
    v1901 = 0LL;
    v1900 = 0LL;
    v1902 = 0;
    v1875 = 0LL;
    if ( v1571 )
    {
      v855 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951C80[0])(Sizek, 7LL);
      if ( !v855 )
      {
        goto LABEL_1039;
      }
      if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v855, 104LL, &v1847) )
      {
        v1521 = v1849;
        ullAddenda = v1848[0];
        lpModuleNamef = v1848[1];
      }
      v1638 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C40[0])(Sizek);
      if ( v1638 )
      {
        v857 = v852 - v848;
        DWORD2(v1899) = v1453 - v1677;
        v1789 = 0LL;
        v1901 = 0LL;
        v1902 = 0;
        v1900 = 0LL;
        LODWORD(v1899) = 40;
        DWORD1(v1899) = v857;
        HIDWORD(v1899) = 2097153;
        v858 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_180951C48[0])(
                 v1638,
                 &v1899,
                 0LL,
                 &v1789,
                 0LL,
                 0);
        v1608 = v858;
        if ( v858 )
        {
          v861 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v858, 104LL, &v1828);
          DWORD2(v1875) = v857;
          v862 = 0LL;
          if ( v861 )
          {
            v862 = v1830;
          }
          HIDWORD(v1875) = v1677 - v1453;
          v1667 = v862;
          off_180951CA8(v1638, v1608);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951CB0)(v1638, 1LL);
          v863 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPVOID))off_180951CA8)(v1638, lpMeml);
          v864 = off_180951D18[0];
          lpMemm = (LPVOID)v863;
          v865 = ((__int64 (__fastcall *)(_QWORD))off_180951CA0[0])(0LL);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v864)(v1638, &v1875, v865);
          v860 = 0;
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_180951D08)(
            v1638,
            v1571,
            0xFFFFFFFFLL,
            &v1875,
            v1515,
            0LL);
          if ( v1596 == 1 )
          {
            if ( v1584 )
            {
              v866 = ((__int64 (__fastcall *)(__int64))off_180951D48[0])(8LL);
            }
            else
            {
              v866 = 0xFFFFFF;
            }
          }
          else
          {
            v866 = -5723992;
          }
          v867 = -v848;
          v1585 = v866;
          v868 = 0;
          if ( v848 >= 0 )
          {
            v868 = v848;
            v867 = 0;
          }
          v869 = -v1453;
          v870 = 0;
          if ( v1453 >= 0 )
          {
            v870 = v1453;
            v869 = 0;
          }
          v871 = DWORD2(v1875) - v867;
          if ( DWORD2(v1875) - v867 >= ullAddenda - v868 )
          {
            v871 = ullAddenda - v868;
          }
          v872 = HIDWORD(v1875) - v869;
          if ( HIDWORD(v1875) - v869 >= lpModuleNamef - v870 )
          {
            v872 = lpModuleNamef - v870;
          }
          if ( v871 > 0 && v872 > 0 )
          {
            v873 = v871;
            lpModuleNameg = 0;
            v1454 = 0;
            v874 = &v1667[4 * v867 + 4 * (__int64)(DWORD2(v1875) * v869)];
            v1572 = (ULONGLONG)v874;
            v875 = v1521 + 4 * (v868 + (__int64)(ullAddenda * v870));
            v1668 = 4LL * SDWORD2(v1875);
            v876 = 0;
            v1678 = 4LL * ullAddenda;
            v1522 = v875;
            do
            {
              ullAddendb = 0;
              v877 = (unsigned __int8 *)(v874 + 2);
              v878 = 0;
              v879 = v875 - (_QWORD)v874;
              do
              {
                if ( (unsigned __int8)((*v877 + *(v877 - 2) + 2 * (unsigned int)*(v877 - 1)) >> 2) != 0xFF )
                {
                  v880 = (unsigned __int8)~((*v877 + *(v877 - 2) + 2 * (unsigned int)*(v877 - 1)) >> 2);
                  v877[v879] -= ~((*v877 + *(v877 - 2) + 2 * (unsigned int)*(v877 - 1)) >> 2) * (v1585 - v877[v879]);
                  v881 = v877[v879 - 1];
                  v882 = (unsigned __int64)(2155905153LL * v880 * (BYTE1(v1585) - v881)) >> 32;
                  v877[v879 - 1] = v881 + (v882 >> 7 < 0) + (v882 >> 7);
                  v883 = v877[v879 - 2];
                  v884 = (unsigned __int64)(2155905153LL * v880 * (BYTE2(v1585) - v883)) >> 32;
                  v876 = v1454;
                  v877[v879 - 2] = v883 + (v884 >> 7 < 0) + (v884 >> 7);
                  v885 = v877[v879 + 1];
                  v886 = v880 * (255 - v885);
                  v878 = ullAddendb;
                  v877[v879 + 1] = v885 + v886 / 255;
                }
                ++v878;
                v877 += 4;
                ullAddendb = v878;
                v860 = v876;
              }
              while ( v878 < v873 );
              v874 = (char *)(v1668 + v1572);
              v875 = v1678 + v1522;
              v1572 += v1668;
              v1522 += v1678;
              ++lpModuleNameg;
              v1454 = v876;
            }
            while ( lpModuleNameg < v872 );
            v99 = v1656;
            v850 = v1505;
          }
          ((void (__fastcall *)(ULONGLONG))off_180951C68)(v1608);
          if ( lpMemm )
          {
            off_180951CA8(v1638, (int)lpMemm);
          }
        }
        else
        {
          v859 = GetLastError();
          v860 = v859;
          if ( v859 > 0 )
          {
            v860 = (unsigned __int16)v859 | 0x80070000;
          }
          if ( v860 >= 0 )
          {
            v860 = -2147467259;
          }
        }
        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C60[0])(v1638);
        if ( v860 >= 0 )
        {
          v887 = v1859;
          lpModuleNameh = v1857;
          lpMemn = v1862;
          v1573 = v1859;
          v1850 = 0;
          memset_0(v1851, 0, 0x64uLL);
          v1853 = 0;
          memset_0(v1854, 0, 0x64uLL);
          v1523 = 0LL;
          ullAddendc = 0;
          v792 = v887 == 0LL;
          v1586 = 0;
          v845 = Sizek;
          v1903 = 0LL;
          v1905 = 0LL;
          v1904 = 0LL;
          v1906 = 0;
          v1876 = 0LL;
          if ( v792 )
          {
            goto LABEL_1041;
          }
          v888 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951C80[0])(Sizek, 7LL);
          if ( !v888 )
          {
            goto LABEL_1085;
          }
          if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v888, 104LL, &v1850) )
          {
            v1523 = v1852;
            ullAddendc = v1851[0];
            v1586 = v1851[1];
          }
          v1639 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C40[0])(Sizek);
          v889 = v1639;
          if ( !v1639 )
          {
LABEL_1085:
            GetLastError();
            goto LABEL_1041;
          }
          v890 = v853 - v1550;
          DWORD2(v1903) = v1659 - v1650;
          v1790[0] = 0LL;
          v1905 = 0LL;
          v1906 = 0;
          v1904 = 0LL;
          LODWORD(v1903) = 40;
          DWORD1(v1903) = v890;
          HIDWORD(v1903) = 2097153;
          v891 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, _QWORD *, _QWORD, _DWORD))off_180951C48[0])(
                   v1639,
                   &v1903,
                   0LL,
                   v1790,
                   0LL,
                   0);
          v1609 = v891;
          if ( !v891 )
          {
            v892 = GetLastError();
            v893 = v892;
            if ( v892 > 0 )
            {
              v893 = (unsigned __int16)v892 | 0x80070000;
            }
            if ( v893 >= 0 )
            {
              v893 = -2147467259;
            }
            goto LABEL_1122;
          }
          v894 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v891, 104LL, &v1853);
          DWORD2(v1876) = v890;
          v895 = 0LL;
          if ( v894 )
          {
            v895 = v1855;
          }
          v1669 = v895;
          HIDWORD(v1876) = v1650 - v1659;
          off_180951CA8(v1639, v1609);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951CB0)(v1639, 1LL);
          v896 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPVOID))off_180951CA8)(v1639, lpMemn);
          v897 = off_180951D18[0];
          lpMemo = (LPVOID)v896;
          v898 = ((__int64 (__fastcall *)(_QWORD))off_180951CA0[0])(0LL);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v897)(v1639, &v1876, v898);
          v893 = 0;
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_180951D08)(
            v1639,
            v1573,
            0xFFFFFFFFLL,
            &v1876,
            v1515,
            0LL);
          if ( v1596 == 1 )
          {
            if ( !lpModuleNameh )
            {
              lpModuleNamei = 0xFFFFFF;
LABEL_1103:
              v900 = -v1550;
              v901 = 0;
              v902 = 0;
              if ( v1550 >= 0 )
              {
                v901 = v1550;
                v900 = 0;
              }
              v903 = -v1659;
              if ( v1659 >= 0 )
              {
                v902 = v1659;
                v903 = 0;
              }
              v904 = DWORD2(v1876) - v900;
              if ( DWORD2(v1876) - v900 >= ullAddendc - v901 )
              {
                v904 = ullAddendc - v901;
              }
              v905 = HIDWORD(v1876) - v903;
              if ( HIDWORD(v1876) - v903 >= v1586 - v902 )
              {
                v905 = v1586 - v902;
              }
              if ( v904 > 0 && v905 > 0 )
              {
                v906 = v904;
                v1587 = 0;
                v1651 = 0;
                v907 = &v1669[4 * v900 + 4 * (__int64)(v903 * DWORD2(v1876))];
                v1574 = (ULONGLONG)v907;
                v908 = v1523 + 4 * (v901 + (__int64)(v902 * ullAddendc));
                v1670 = 4LL * SDWORD2(v1876);
                v909 = 0;
                v1660 = 4LL * ullAddendc;
                v1524 = v908;
                do
                {
                  ullAddendd = 0;
                  v910 = (unsigned __int8 *)(v907 + 2);
                  v911 = 0;
                  v912 = v908 - (_QWORD)v907;
                  do
                  {
                    if ( (unsigned __int8)((*v910 + *(v910 - 2) + 2 * (unsigned int)*(v910 - 1)) >> 2) != 0xFF )
                    {
                      v913 = (unsigned __int8)~((*v910 + *(v910 - 2) + 2 * (unsigned int)*(v910 - 1)) >> 2);
                      v910[v912] -= ~((*v910 + *(v910 - 2) + 2 * (unsigned int)*(v910 - 1)) >> 2) * (v1543 - v910[v912]);
                      v914 = v910[v912 - 1];
                      v915 = (unsigned __int64)(2155905153LL * v913 * (BYTE1(lpModuleNamei) - v914)) >> 32;
                      v910[v912 - 1] = v914 + (v915 >> 7 < 0) + (v915 >> 7);
                      v916 = v910[v912 - 2];
                      v917 = (unsigned __int64)(2155905153LL * v913 * (BYTE2(lpModuleNamei) - v916)) >> 32;
                      v909 = v1651;
                      v910[v912 - 2] = v916 + (v917 >> 7 < 0) + (v917 >> 7);
                      v918 = v910[v912 + 1];
                      v919 = v913 * (255 - v918);
                      v911 = ullAddendd;
                      v910[v912 + 1] = v918 + v919 / 255;
                    }
                    ++v911;
                    v910 += 4;
                    ullAddendd = v911;
                    v893 = v909;
                  }
                  while ( v911 < v906 );
                  v907 = (char *)(v1670 + v1574);
                  v908 = v1660 + v1524;
                  v1574 += v1670;
                  v1524 += v1660;
                  ++v1587;
                  v1651 = v909;
                }
                while ( v1587 < v905 );
                v99 = v1656;
                v850 = v1505;
                v889 = v1639;
              }
              ((void (__fastcall *)(ULONGLONG))off_180951C68)(v1609);
              if ( lpMemo )
              {
                off_180951CA8(v889, (int)lpMemo);
              }
LABEL_1122:
              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C60[0])(v889);
              v82 = v893 < 0;
              v845 = Sizek;
              if ( !v82 )
              {
                v846 = v1413;
                if ( v1596 == 1 )
                {
                  ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, UINT, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, int))WARBIRD::g_FuncAddress)(
                    v1413,
                    v1865.m128i_u32[0],
                    v1865.m128i_u32[1],
                    v850,
                    uAddendc,
                    Sizek,
                    0,
                    0,
                    13369376);
                }
                else
                {
                  ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, UINT, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, unsigned __int32, UINT, int))off_180951C70[0])(
                    v1413,
                    (unsigned int)v1877,
                    DWORD1(v1877),
                    v850,
                    uAddendc,
                    Sizek,
                    0,
                    0,
                    v850,
                    uAddendc,
                    v1482);
                }
LABEL_1126:
                ((void (__fastcall *)(LPVOID, _QWORD))off_180951CB0)(v846, v1623);
                v856 = Srcc;
                if ( !Srcc )
                {
LABEL_1043:
                  if ( !v845 )
                  {
                    goto LABEL_1045;
                  }
LABEL_1044:
                  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C60[0])(v845);
                  goto LABEL_1045;
                }
LABEL_1042:
                ((void (__fastcall *)(void *))off_180951C68)(v856);
                goto LABEL_1043;
              }
LABEL_1041:
              v856 = Srcc;
              goto LABEL_1042;
            }
            v899 = ((__int64 (__fastcall *)(__int64))off_180951D48[0])(8LL);
          }
          else
          {
            v899 = -5723992;
          }
          lpModuleNamei = v899;
          v1543 = v899;
          goto LABEL_1103;
        }
      }
      else
      {
LABEL_1039:
        GetLastError();
      }
    }
    v845 = Sizek;
    goto LABEL_1041;
  }
  v786 = v1858;
  v1478 = v1857;
  lpMemh = v1861;
  v1835 = 0;
  memset_0(v1836, 0, 0x64uLL);
  v1838 = 0;
  memset_0(v1839, 0, 0x64uLL);
  v1567 = 0LL;
  v1449 = 0;
  v1548 = 0;
  v1893 = 0LL;
  v1894 = 0;
  v1891 = 0LL;
  v1892 = 0LL;
  v1878 = 0LL;
  if ( !v786 )
  {
    goto LABEL_1045;
  }
  v787 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180951C80[0])(v1413, 7LL);
  if ( !v787 )
  {
    goto LABEL_942;
  }
  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v787, 104LL, &v1835) )
  {
    v1567 = v1837;
    v1449 = v1836[0];
    v1548 = v1836[1];
  }
  v788 = ((__int64 (__fastcall *)(LPVOID))off_180951C40[0])(v1413);
  v1519 = v788;
  v789 = (WARBIRD_DELAY_LOAD *)v788;
  if ( !v788 )
  {
    goto LABEL_942;
  }
  DWORD1(v1891) = v1865.m128i_i32[2] - v1865.m128i_i32[0];
  DWORD2(v1891) = v1865.m128i_i32[1] - v1865.m128i_i32[3];
  v1786 = 0LL;
  v1892 = 0LL;
  v1893 = 0LL;
  v1894 = 0;
  LODWORD(v1891) = 40;
  HIDWORD(v1891) = 2097153;
  v1636 = (LPCWSTR)((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_180951C48[0])(
                     v788,
                     &v1891,
                     0LL,
                     &v1786,
                     0LL,
                     0);
  if ( v1636 )
  {
    v792 = ((unsigned int (__fastcall *)(LPCWSTR, __int64, int *))off_180951C98[0])(v1636, 104LL, &v1838) == 0;
    v793 = 0LL;
    if ( !v792 )
    {
      v793 = v1840;
    }
    DWORD2(v1878) = v1865.m128i_i32[2] - v1865.m128i_i32[0];
    HIDWORD(v1878) = v1865.m128i_i32[3] - v1865.m128i_i32[1];
    v1604 = v793;
    off_180951CA8(v789, (int)v1636);
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951CB0)(v789, 1LL);
    v794 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPVOID))off_180951CA8)(v789, lpMemh);
    v795 = off_180951D18[0];
    lpMemi = (LPVOID)v794;
    v796 = ((__int64 (__fastcall *)(_QWORD))off_180951CA0[0])(0LL);
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v795)(v789, &v1878, v796);
    v791 = 0;
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_180951D08)(
      v789,
      v786,
      0xFFFFFFFFLL,
      &v1878,
      v1515,
      0LL);
    if ( v1596 == 1 )
    {
      if ( v1478 )
      {
        v1479 = ((__int64 (__fastcall *)(__int64))off_180951D48[0])(8LL);
      }
      else
      {
        v1479 = 0xFFFFFF;
      }
    }
    else
    {
      v1479 = -5723992;
    }
    v797 = 0;
    v798 = -v1865.m128i_i32[0];
    v799 = 0;
    if ( v1865.m128i_i32[0] >= 0 )
    {
      v797 = v1865.m128i_i32[0];
      v798 = 0;
    }
    v800 = -v1865.m128i_i32[1];
    if ( v1865.m128i_i32[1] >= 0 )
    {
      v800 = 0;
      v799 = v1865.m128i_i32[1];
    }
    v801 = DWORD2(v1878) - v798;
    if ( DWORD2(v1878) - v798 >= v1449 - v797 )
    {
      v801 = v1449 - v797;
    }
    v802 = HIDWORD(v1878) - v800;
    if ( HIDWORD(v1878) - v800 >= v1548 - v799 )
    {
      v802 = v1548 - v799;
    }
    if ( v801 > 0 && v802 > 0 )
    {
      v803 = v1449;
      v804 = v1604 + 4 * (v798 + (__int64)(DWORD2(v1878) * v800));
      v805 = v1449 * v799;
      v806 = 0;
      v1605 = v804;
      v1450 = 0;
      v807 = (char *)(v1567 + 4 * (v797 + v805));
      v1665 = 4LL * SDWORD2(v1878);
      lpModuleNamed = (LPCWSTR)(4 * v803);
      v1568 = (ULONGLONG)v807;
      do
      {
        v1504 = 0;
        v808 = &v807[-v804];
        v809 = (unsigned __int8 *)(v804 + 2);
        do
        {
          if ( (unsigned __int8)((*v809 + *(v809 - 2) + 2 * (unsigned int)*(v809 - 1)) >> 2) != 0xFF )
          {
            v810 = (unsigned __int8)~((*v809 + *(v809 - 2) + 2 * (unsigned int)*(v809 - 1)) >> 2);
            v809[(_QWORD)v808] -= ~((*v809 + *(v809 - 2) + 2 * (unsigned int)*(v809 - 1)) >> 2)
                                * (v1479 - v809[(_QWORD)v808]);
            v811 = v809[(_QWORD)v808 - 1];
            v812 = (unsigned __int64)(2155905153LL * v810 * (BYTE1(v1479) - v811)) >> 32;
            v809[(_QWORD)v808 - 1] = v811 + (v812 >> 7 < 0) + (v812 >> 7);
            v813 = v809[(_QWORD)v808 - 2];
            v814 = (unsigned __int64)(2155905153LL * v810 * (BYTE2(v1479) - v813)) >> 32;
            v809[(_QWORD)v808 - 2] = v813 + (v814 >> 7 < 0) + (v814 >> 7);
            v815 = v809[(_QWORD)v808 + 1];
            v816 = v810 * (255 - v815);
            v806 = v1504;
            v809[(_QWORD)v808 + 1] = v815
                                   + ((((unsigned __int64)(2155905153LL * v816) >> 32) & 0x80000000) != 0LL)
                                   + ((int)((unsigned __int64)(2155905153LL * v816) >> 32) >> 7);
          }
          ++v806;
          v809 += 4;
          v1504 = v806;
          v791 = 0;
        }
        while ( v806 < v801 );
        v806 = 0;
        v804 = v1665 + v1605;
        v807 = (char *)lpModuleNamed + v1568;
        v1605 += v1665;
        v1568 += (ULONGLONG)lpModuleNamed;
        ++v1450;
      }
      while ( v1450 < v802 );
      v99 = v1656;
      v789 = (WARBIRD_DELAY_LOAD *)v1519;
    }
    ((void (__fastcall *)(LPCWSTR))off_180951C68)(v1636);
    if ( lpMemi )
    {
      off_180951CA8(v789, (int)lpMemi);
    }
  }
  else
  {
    v790 = GetLastError();
    v791 = v790;
    if ( v790 > 0 )
    {
      v791 = (unsigned __int16)v790 | 0x80070000;
    }
    if ( v791 >= 0 )
    {
      v791 = -2147467259;
    }
  }
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C60[0])(v789);
  if ( v791 < 0 )
  {
    goto LABEL_1045;
  }
  v817 = v1859;
  v1480 = v1857;
  lpMemj = v1862;
  v1841 = 0;
  memset_0(v1842, 0, 0x64uLL);
  v1844 = 0;
  memset_0(v1845, 0, 0x64uLL);
  v1569 = 0LL;
  v1451 = 0;
  v1549 = 0;
  v1897 = 0LL;
  v1898 = 0;
  v1895 = 0LL;
  v1896 = 0LL;
  v1879 = 0LL;
  if ( !v817 )
  {
    goto LABEL_1045;
  }
  v818 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180951C80[0])(v1413, 7LL);
  if ( !v818 )
  {
    goto LABEL_942;
  }
  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v818, 104LL, &v1841) )
  {
    v1569 = v1843;
    v1451 = v1842[0];
    v1549 = v1842[1];
  }
  v1520 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(LPVOID))off_180951C40[0])(v1413);
  v819 = v1520;
  if ( !v1520 )
  {
LABEL_942:
    GetLastError();
    goto LABEL_1045;
  }
  DWORD1(v1895) = v1866.m128i_i32[2] - v1866.m128i_i32[0];
  DWORD2(v1895) = v1866.m128i_i32[1] - v1866.m128i_i32[3];
  v1787 = 0LL;
  v1897 = 0LL;
  v1898 = 0;
  v1896 = 0LL;
  LODWORD(v1895) = 40;
  HIDWORD(v1895) = 2097153;
  v1637 = (LPCWSTR)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_180951C48[0])(
                     v1520,
                     &v1895,
                     0LL,
                     &v1787,
                     0LL,
                     0);
  if ( !v1637 )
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
    goto LABEL_1018;
  }
  v792 = ((unsigned int (__fastcall *)(LPCWSTR, __int64, int *))off_180951C98[0])(v1637, 104LL, &v1844) == 0;
  v822 = 0LL;
  if ( !v792 )
  {
    v822 = v1846;
  }
  DWORD2(v1879) = v1866.m128i_i32[2] - v1866.m128i_i32[0];
  HIDWORD(v1879) = v1866.m128i_i32[3] - v1866.m128i_i32[1];
  v1606 = v822;
  off_180951CA8(v1520, (int)v1637);
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951CB0)(v1520, 1LL);
  v823 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPVOID))off_180951CA8)(v1520, lpMemj);
  v824 = off_180951D18[0];
  lpMemk = (LPVOID)v823;
  v825 = ((__int64 (__fastcall *)(_QWORD))off_180951CA0[0])(0LL);
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v824)(v1520, &v1879, v825);
  v821 = 0;
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_180951D08)(
    v1520,
    v817,
    0xFFFFFFFFLL,
    &v1879,
    v1515,
    0LL);
  if ( v1596 == 1 )
  {
    if ( v1480 )
    {
      v826 = ((__int64 (__fastcall *)(__int64))off_180951D48[0])(8LL);
      goto LABEL_998;
    }
    v1597 = 0xFFFFFF;
  }
  else
  {
    v826 = -5723992;
LABEL_998:
    v1597 = v826;
    v1543 = v826;
  }
  v827 = 0;
  v828 = -v1866.m128i_i32[0];
  v829 = 0;
  if ( v1866.m128i_i32[0] >= 0 )
  {
    v827 = v1866.m128i_i32[0];
    v828 = 0;
  }
  v830 = -v1866.m128i_i32[1];
  if ( v1866.m128i_i32[1] >= 0 )
  {
    v830 = 0;
    v829 = v1866.m128i_i32[1];
  }
  v831 = DWORD2(v1879) - v828;
  if ( DWORD2(v1879) - v828 >= v1451 - v827 )
  {
    v831 = v1451 - v827;
  }
  v832 = HIDWORD(v1879) - v830;
  if ( HIDWORD(v1879) - v830 >= v1549 - v829 )
  {
    v832 = v1549 - v829;
  }
  if ( v831 > 0 && v832 > 0 )
  {
    v1481 = 0;
    v833 = v1606 + 4 * (v828 + (__int64)(DWORD2(v1879) * v830));
    v1607 = v833;
    v834 = (char *)(v1569 + 4 * (v827 + (__int64)(v1451 * v829)));
    v1666 = 4LL * SDWORD2(v1879);
    lpModuleNamee = (LPCWSTR)(4LL * v1451);
    v1570 = (ULONGLONG)v834;
    do
    {
      v835 = (unsigned __int8 *)(v833 + 2);
      v1452 = 0;
      v836 = 0;
      v837 = &v834[-v833];
      do
      {
        if ( (unsigned __int8)((*v835 + *(v835 - 2) + 2 * (unsigned int)*(v835 - 1)) >> 2) != 0xFF )
        {
          v838 = (unsigned __int8)~((*v835 + *(v835 - 2) + 2 * (unsigned int)*(v835 - 1)) >> 2);
          v837[(_QWORD)v835] -= ~((*v835 + *(v835 - 2) + 2 * (unsigned int)*(v835 - 1)) >> 2)
                              * (v1543 - v837[(_QWORD)v835]);
          v839 = (unsigned __int8)v837[(_QWORD)v835 - 1];
          v840 = (unsigned __int64)(2155905153LL * v838 * (BYTE1(v1597) - v839)) >> 32;
          v837[(_QWORD)v835 - 1] = v839 + (v840 >> 7 < 0) + (v840 >> 7);
          v841 = (unsigned __int8)v837[(_QWORD)v835 - 2];
          v842 = (unsigned __int64)(2155905153LL * v838 * (BYTE2(v1597) - v841)) >> 32;
          v837[(_QWORD)v835 - 2] = v841 + (v842 >> 7 < 0) + (v842 >> 7);
          v843 = (unsigned __int8)v837[(_QWORD)v835 + 1];
          v844 = v838 * (255 - v843);
          v836 = v1452;
          v837[(_QWORD)v835 + 1] = v843
                                 + ((((unsigned __int64)(2155905153LL * v844) >> 32) & 0x80000000) != 0LL)
                                 + ((int)((unsigned __int64)(2155905153LL * v844) >> 32) >> 7);
        }
        ++v836;
        v835 += 4;
        v1452 = v836;
        v821 = 0;
      }
      while ( v836 < v831 );
      v833 = v1666 + v1607;
      v834 = (char *)lpModuleNamee + v1570;
      v1607 += v1666;
      v1570 += (ULONGLONG)lpModuleNamee;
      ++v1481;
    }
    while ( v1481 < v832 );
    v99 = v1656;
    v819 = v1520;
  }
  ((void (__fastcall *)(LPCWSTR))off_180951C68)(v1637);
  if ( lpMemk )
  {
    off_180951CA8(v819, (int)lpMemk);
  }
LABEL_1018:
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C60[0])(v819);
  if ( v821 >= 0 )
  {
    v845 = 0LL;
    v846 = v1413;
    goto LABEL_1126;
  }
LABEL_1045:
  if ( dwBytesd )
  {
    ((void (__fastcall *)(SIZE_T))off_180951C68)(dwBytesd);
  }
LABEL_1128:
  if ( v1858 )
  {
    v920 = -1LL;
    do
    {
      ++v920;
    }
    while ( *((_WORD *)v1858 + v920) );
    memset(v1858, 0, 2 * v920 + 2);
    MemoryFree(v1858);
    v1858 = 0LL;
  }
  if ( v1859 )
  {
    v921 = -1LL;
    do
    {
      ++v921;
    }
    while ( *((_WORD *)v1859 + v921) );
    memset(v1859, 0, 2 * v921 + 2);
    MemoryFree(v1859);
    v1859 = 0LL;
  }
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
    ((void (*)(void))off_180951C68)();
    v1861 = 0LL;
  }
  if ( v1862 )
  {
    ((void (*)(void))off_180951C68)();
    v1862 = 0LL;
  }
  if ( v1863 )
  {
    ((void (*)(void))off_180951C68)();
    v1863 = 0LL;
  }
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v923 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v923 == 1 )
    {
      v924 = 4LL;
      v925 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v925 )
        {
          FreeLibrary(*v925);
        }
        v925 += 3;
        --v924;
      }
      while ( v924 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v926 = 2LL;
      v927 = &WARBIRD::g_FuncAddress;
      v928 = off_180790010;
      do
      {
        v929 = *((_OWORD *)v928 + 1);
        *(_OWORD *)v927 = *(_OWORD *)v928;
        v930 = *((_OWORD *)v928 + 2);
        *((_OWORD *)v927 + 1) = v929;
        v931 = *((_OWORD *)v928 + 3);
        *((_OWORD *)v927 + 2) = v930;
        v932 = *((_OWORD *)v928 + 4);
        *((_OWORD *)v927 + 3) = v931;
        v933 = *((_OWORD *)v928 + 5);
        *((_OWORD *)v927 + 4) = v932;
        v934 = *((_OWORD *)v928 + 6);
        *((_OWORD *)v927 + 5) = v933;
        v935 = *((_OWORD *)v928 + 7);
        v928 += 16;
        *((_OWORD *)v927 + 6) = v934;
        v927 += 16;
        *((_OWORD *)v927 - 1) = v935;
        --v926;
      }
      while ( v926 );
      v936 = *((_OWORD *)v928 + 1);
      *(_OWORD *)v927 = *(_OWORD *)v928;
      v937 = *((_OWORD *)v928 + 2);
      *((_OWORD *)v927 + 1) = v936;
      v938 = *((_OWORD *)v928 + 3);
      *((_OWORD *)v927 + 2) = v937;
      v939 = *((_OWORD *)v928 + 4);
      *((_OWORD *)v927 + 3) = v938;
      v940 = *((_OWORD *)v928 + 5);
      *((_OWORD *)v927 + 4) = v939;
      v941 = *((_OWORD *)v928 + 6);
      *((_OWORD *)v927 + 5) = v940;
      *((_OWORD *)v927 + 6) = v941;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  lpModuleNamej = g_WarbirdNotificationInformation;
  v942 = ((__int64 (*)(void))off_180951CC8[0])();
  v1921 = 0;
  v943 = v942 - g_WarbirdPaintInitTime;
  Sizel = v942 - g_WarbirdPaintInitTime;
  v1925 = 0LL;
  v1922 = 0LL;
  v1923 = 0LL;
  v1924 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v944 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_1201:
    g_WarbirdSecureFunctionsRefCount = v944 + 1;
  }
  else
  {
    ullAddende = 0;
    v1652 = 0;
    v945 = (char *)MemoryAlloc(0x338uLL);
    Srcd = (WCHAR *)v945;
    if ( v945 )
    {
      v946 = 0;
      v947 = v945 + 7;
      v948 = -1;
      v949 = (unsigned __int8 *)&unk_1807FB912;
      v950 = 0;
      v951 = 103LL;
      v952 = 0;
      do
      {
        v953 = *(v949 - 1) | (*(v949 - 2) << 8);
        v954 = v949[2] << 8;
        v955 = *v949;
        v949 += 8;
        v956 = *(v949 - 7) | ((v955 | (v953 << 8)) << 8);
        v957 = v956 ^ v952;
        v958 = *(v949 - 3) | ((*(v949 - 4) | ((*(v949 - 5) | v954) << 8)) << 8);
        v959 = v958 ^ v950 ^ v957 ^ 0xAC987321;
        v960 = (__ROR4__(v959, 22) + 4991 * __ROR4__(v959 + 1419157410, 27)) ^ v957;
        v961 = (43881 * __ROR4__(v960 + 133239679, 9) - __ROR4__(v960, 30)) ^ v959;
        v962 = (24670 * v961 - (v961 >> 13) - 123127970) ^ v960;
        v963 = (2033 * __ROR4__(v962 ^ 0xAB69, 26) - __ROR4__(v962, 30)) ^ v961;
        v964 = (133239679 - (v963 ^ 0xAB69605E)) ^ v962;
        v965 = (43881 * (v964 ^ 0x137F)) ^ __ROR4__(v964, 6) ^ v963;
        v966 = (__ROR4__(v965, 30) + 24670 * __ROR4__(v965 + 133239679, 15)) ^ v964;
        v967 = (2033 * __ROR4__(v966 + 1419157410, 14) - __ROR4__(v966, 24)) ^ v965;
        v968 = __ROR4__(v967, 10) ^ (4991 * __ROR4__(v967 ^ 0xAB69605E, 12)) ^ v966;
        v969 = v967 ^ (v968 >> 10) ^ (43881 * (v968 ^ 0x7F1));
        v970 = (2033 * (__ROR4__(~v969, 5) + 24670)) ^ v968;
        v971 = v969 ^ (v970 - 2033) ^ 0xAB69605E;
        v972 = ((v971 >> 2) + 4991 * __ROR4__(v969 ^ (v970 - 2033) ^ 0xAB6967AF, 30)) ^ v970;
        v973 = (__ROR4__(v972, 25) + 43881 * __ROR4__(v972 - 133239679, 6)) ^ v971;
        v974 = (24670 * (v973 ^ 0x137F) + __ROR4__(v973, 9)) ^ v972;
        v975 = (__ROR4__(v974, 25) + 2033 * __ROR4__(v974 ^ 0xAB69, 27)) ^ v973;
        v976 = v975 ^ v974 ^ 0xAC987321;
        v977 = (4991 * __ROR4__(v976, 3) - 219010071) ^ v975;
        v978 = (24670 * __ROR4__(v977 - 133239679, 1) - __ROR4__(v977, 6)) ^ v976;
        v979 = (__ROR4__(v978, 18) + 2033 * __ROR4__(v978 - 1419157410, 29)) ^ v977;
        v980 = (4991 * __ROR4__(v979 - 1419157410, 17) - __ROR4__(v979, 14)) ^ v978;
        v981 = (v980 >> 3) ^ (43881 * (v980 ^ 0x605E)) ^ v979;
        v982 = 24670 * __ROR4__(v981 ^ 0x7F1137F, 28);
        v983 = __ROR4__(v981, 30);
        v950 = v948 ^ v981;
        v948 = v958;
        v952 = v946 ^ v980 ^ v983 ^ v982;
        *(v947 - 4) = v952;
        *v947 = v950;
        v947 += 8;
        v946 = v956;
        *(v947 - 13) = BYTE1(v952);
        *(v947 - 9) = BYTE1(v950);
        *(v947 - 14) = (unsigned __int16)(v952 >> 8) >> 8;
        *(v947 - 10) = (unsigned __int16)(v950 >> 8) >> 8;
        *(v947 - 15) = __ROR4__((((v952 >> 8) | (v952 << 24)) >> 8) | (((v952 >> 8) | (v952 << 24)) << 24), 8);
        *(v947 - 11) = __ROR4__((((v950 >> 8) | (v950 << 24)) >> 8) | (((v950 >> 8) | (v950 << 24)) << 24), 8);
        --v951;
      }
      while ( v951 );
      v984 = Srcd;
      v985 = 0;
      v986 = 0LL;
      v987 = 0;
      do
      {
        v987 ^= *((_BYTE *)Srcd + v986++);
      }
      while ( v986 < 0x338 );
      if ( v987 != 64LL )
      {
        MemoryFree(Srcd);
        goto LABEL_1166;
      }
      *((_BYTE *)Srcd + 823) = 0;
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      while ( *(_BYTE *)v984 )
      {
        v1006 = v984;
        v1007 = -1LL;
        do
        {
          ++v1007;
        }
        while ( v984[v1007] );
        v1008 = &v984[v1007];
        v1009 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1652;
        if ( !GetModuleHandleExW(0, v1006, (HMODULE *)v1009) )
        {
          v985 = -1073741702;
          break;
        }
        v985 = 0;
        if ( **(_WORD **)v1009 == 23117
          && (v1010 = *(int *)(*(_QWORD *)v1009 + 60LL), (unsigned int)v1010 < 0x10000000)
          && (v1011 = *(_QWORD *)v1009 + v1010, v1011 >= *(_QWORD *)v1009)
          && *(_DWORD *)v1011 == 17744 )
        {
          if ( ((*(_WORD *)(v1011 + 24) - 267) & 0xFEFF) != 0 )
          {
            v985 = -1073741811;
          }
          else
          {
            *(_QWORD *)(v1009 + 12) = *(_QWORD *)(v1011 + 136);
            *((_DWORD *)v1009 + 2) = *(_DWORD *)(v1011 + 80);
          }
        }
        else
        {
          v985 = -1073741701;
        }
        v1012 = *(_DWORD *)(v1008 + 1);
        v1013 = 0;
        v1588 = v1012;
        v984 = v1008 + 3;
        while ( v1013 < v1012 )
        {
          v1014 = (const CHAR *)v984;
          v1015 = -1LL;
          do
          {
            ++v1015;
          }
          while ( *((_BYTE *)v984 + v1015) );
          v984 = (const WCHAR *)((char *)v984 + v1015 + 1);
          if ( v985 >= 0 )
          {
            v1016 = (void **)GetProcAddress(*(HMODULE *)v1009, v1014);
            if ( !v1016 )
            {
              goto LABEL_1197;
            }
            (&WARBIRD::g_FuncAddress)[ullAddende] = v1016;
          }
          ++ullAddende;
          ++v1013;
          v1012 = v1588;
        }
        ++v1652;
      }
LABEL_1197:
      if ( Srcd )
      {
        v1017 = GetProcessHeap();
        HeapFree(v1017, 0, Srcd);
      }
      if ( v985 >= 0 )
      {
        v944 = g_WarbirdSecureFunctionsRefCount;
        v943 = Sizel;
        goto LABEL_1201;
      }
LABEL_1166:
      v943 = Sizel;
    }
    v988 = 4LL;
    v989 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    do
    {
      if ( *v989 )
      {
        FreeLibrary(*v989);
      }
      v989 += 3;
      --v988;
    }
    while ( v988 );
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    v990 = 2LL;
    v991 = &WARBIRD::g_FuncAddress;
    v992 = off_180790010;
    do
    {
      v993 = *((_OWORD *)v992 + 1);
      *(_OWORD *)v991 = *(_OWORD *)v992;
      v994 = *((_OWORD *)v992 + 2);
      *((_OWORD *)v991 + 1) = v993;
      v995 = *((_OWORD *)v992 + 3);
      *((_OWORD *)v991 + 2) = v994;
      v996 = *((_OWORD *)v992 + 4);
      *((_OWORD *)v991 + 3) = v995;
      v997 = *((_OWORD *)v992 + 5);
      *((_OWORD *)v991 + 4) = v996;
      v998 = *((_OWORD *)v992 + 6);
      *((_OWORD *)v991 + 5) = v997;
      v999 = *((_OWORD *)v992 + 7);
      v992 += 16;
      *((_OWORD *)v991 + 6) = v998;
      v991 += 16;
      *((_OWORD *)v991 - 1) = v999;
      --v990;
    }
    while ( v990 );
    v1000 = *((_OWORD *)v992 + 1);
    *(_OWORD *)v991 = *(_OWORD *)v992;
    v1001 = *((_OWORD *)v992 + 2);
    *((_OWORD *)v991 + 1) = v1000;
    v1002 = *((_OWORD *)v992 + 3);
    *((_OWORD *)v991 + 2) = v1001;
    v1003 = *((_OWORD *)v992 + 4);
    *((_OWORD *)v991 + 3) = v1002;
    v1004 = *((_OWORD *)v992 + 5);
    *((_OWORD *)v991 + 4) = v1003;
    v1005 = *((_OWORD *)v992 + 6);
    *((_OWORD *)v991 + 5) = v1004;
    *((_OWORD *)v991 + 6) = v1005;
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v1018 = 4LL;
  LODWORD(v1925) = lpModuleNamej;
  LODWORD(v1922) = v943;
  v1921 = 1;
  LODWORD(v1923) = -1721306479;
  DWORD2(v1922) = 1;
  LODWORD(v1924) = 1;
  DWORD2(v1923) = 1;
  DWORD2(v1924) = 1;
  ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_180951D00)(0LL, 8225LL, 4LL, &v1921);
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v1019 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v1019 == 1 )
    {
      v1020 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v1020 )
        {
          FreeLibrary(*v1020);
        }
        v1020 += 3;
        --v1018;
      }
      while ( v1018 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v1021 = 2LL;
      v1022 = &WARBIRD::g_FuncAddress;
      v1023 = off_180790010;
      do
      {
        v1024 = *((_OWORD *)v1023 + 1);
        *(_OWORD *)v1022 = *(_OWORD *)v1023;
        v1025 = *((_OWORD *)v1023 + 2);
        *((_OWORD *)v1022 + 1) = v1024;
        v1026 = *((_OWORD *)v1023 + 3);
        *((_OWORD *)v1022 + 2) = v1025;
        v1027 = *((_OWORD *)v1023 + 4);
        *((_OWORD *)v1022 + 3) = v1026;
        v1028 = *((_OWORD *)v1023 + 5);
        *((_OWORD *)v1022 + 4) = v1027;
        v1029 = *((_OWORD *)v1023 + 6);
        *((_OWORD *)v1022 + 5) = v1028;
        v1030 = *((_OWORD *)v1023 + 7);
        v1023 += 16;
        *((_OWORD *)v1022 + 6) = v1029;
        v1022 += 16;
        *((_OWORD *)v1022 - 1) = v1030;
        --v1021;
      }
      while ( v1021 );
      v1031 = *((_OWORD *)v1023 + 1);
      *(_OWORD *)v1022 = *(_OWORD *)v1023;
      v1032 = *((_OWORD *)v1023 + 2);
      *((_OWORD *)v1022 + 1) = v1031;
      v1033 = *((_OWORD *)v1023 + 3);
      *((_OWORD *)v1022 + 2) = v1032;
      v1034 = *((_OWORD *)v1023 + 4);
      *((_OWORD *)v1022 + 3) = v1033;
      v1035 = *((_OWORD *)v1023 + 5);
      *((_OWORD *)v1022 + 4) = v1034;
      v1036 = *((_OWORD *)v1023 + 6);
      *((_OWORD *)v1022 + 5) = v1035;
      *((_OWORD *)v1022 + 6) = v1036;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  off_180951D90[0](0LL, (int)v1413);
  v1664 = (void *)v1679;
LABEL_1214:
  SH<void *,SH_HANDLE>::Reset(&v1778);
  *(_OWORD *)v1813 = 0LL;
  v1037 = 0LL;
  *(_OWORD *)v1821 = 0LL;
  v1038 = GetProcessHeap();
  v1039 = HeapAlloc(v1038, 8u, 0xA0uLL);
  if ( !v1039 )
  {
    v1039 = 0LL;
    goto LABEL_1227;
  }
  *v1039 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v1039[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v1039[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v1039[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v1039[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v1039[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v1039[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v1039[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v1039[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v1039[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v1040 = GetProcessHeap();
  v1041 = HeapAlloc(v1040, 8u, 8uLL);
  v1037 = v1041;
  if ( !v1041 )
  {
    v1037 = 0LL;
    goto LABEL_1227;
  }
  *v1041 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  Srce = (void *)__rdtsc();
  v1717 = 0;
  v1718 = 0;
  if ( RtlUIntAdd(4u, 4u, &v1718) >= 0 && RtlUIntAdd(0, v1718, &v1717) >= 0 )
  {
    v1719 = v1043;
    if ( RtlUIntAdd(v1042, 0xA0u, &v1719) >= 0 )
    {
      v1044 = RtlUIntAdd(v1717, v1719, &v1717);
      if ( (v1047 | v1044) >= 0 )
      {
        v1720 = v1046;
        if ( RtlUIntAdd(v1045, 8u, &v1720) >= 0 )
        {
          v1048 = RtlUIntAdd(v1717, v1720, &v1717);
          if ( (v1051 | v1048) >= 0 )
          {
            v1721 = v1050;
            if ( RtlUIntAdd(v1049, 8u, &v1721) >= 0 )
            {
              v1052 = RtlUIntAdd(v1717, v1721, &v1717);
              if ( (v1053 | v1052) >= 0 )
              {
                v1813[1] = v1717;
                v1054 = v1717;
                v1055 = GetProcessHeap();
                v1056 = (UINT *)HeapAlloc(v1055, 8u, v1054);
                if ( v1056 )
                {
                  *(_QWORD *)&v1813[2] = v1056;
                  LODWORD(v1807[0]) = 0;
                  v1806[1] = 0LL;
                  v1813[0] = 0;
                  v1063 = v1056;
                  v1790[1] = v1056;
                  Sizem = (size_t)v1037;
                  v1418 = v1039;
                  if ( RtlULongLongAdd((ULONGLONG)v1056, 4uLL, v1807) >= 0
                    && (unsigned __int64)(v1063 + 2) <= *(_QWORD *)&v1813[2] + (unsigned __int64)v1813[1] )
                  {
                    v1066 = (UINT *)v1807[0];
                    *v1063 = v1064;
                    *v1066 = v1064;
                    v1067 = ++v1813[0];
                    LODWORD(v1808[0]) = 0;
                    v1807[1] = 0LL;
                    if ( *(_QWORD *)&v1813[2] != v1065 )
                    {
                      v1070 = *(UINT **)&v1813[2];
                      v1071 = v1065;
                      v1791 = *(_QWORD *)&v1813[2];
                      while ( v1071 < v1067 )
                      {
                        v1072 = *v1070;
                        v1723 = v1065;
                        if ( RtlUIntAdd(4u, v1072, &v1723) < 0 || RtlULongLongAdd(v1073, v1723, &v1791) < 0 )
                        {
                          goto LABEL_1227;
                        }
                        v1070 = (UINT *)v1791;
                        v1071 = v1074 + 1;
                      }
                      if ( RtlULongLongAdd((ULONGLONG)v1070, 4uLL, (ULONGLONG *)v1808) >= 0
                        && (unsigned __int64)(v1075 + 41) <= *(_QWORD *)&v1813[2] + (unsigned __int64)v1813[1] )
                      {
                        *v1075 = 160;
                        memcpy_0(v1808[0], v1039, 0xA0uLL);
                        v1069 = 0LL;
                        v1068 = 4;
                        goto LABEL_1251;
                      }
                      goto LABEL_1227;
                    }
                    v1722 = v1065;
                    if ( RtlUIntAdd(v1064, 0xA0u, &v1722) < 0 || RtlUIntAdd(v1813[1], v1722, &v1813[1]) < 0 )
                    {
                      goto LABEL_1227;
                    }
LABEL_1251:
                    v1076 = v1813[0] + 1;
                    LODWORD(v1809[0]) = 0;
                    ++v1813[0];
                    v1808[1] = 0LL;
                    if ( !v1037 )
                    {
                      goto LABEL_1227;
                    }
                    if ( *(_QWORD *)&v1813[2] != v1069 )
                    {
                      v1079 = *(UINT **)&v1813[2];
                      v1792 = *(_QWORD *)&v1813[2];
                      while ( (unsigned int)v1069 < v1076 )
                      {
                        v1080 = *v1079;
                        v1725 = 0;
                        if ( RtlUIntAdd(4u, v1080, &v1725) < 0 || RtlULongLongAdd(v1081, v1725, &v1792) < 0 )
                        {
                          goto LABEL_1227;
                        }
                        v1079 = (UINT *)v1792;
                        LODWORD(v1069) = v1082 + 1;
                      }
                      if ( RtlULongLongAdd((ULONGLONG)v1079, 4uLL, (ULONGLONG *)v1809) >= 0
                        && (unsigned __int64)v1084 + v1083 + 4 <= *(_QWORD *)&v1813[2] + (unsigned __int64)v1813[1] )
                      {
                        *v1084 = v1083;
                        memcpy_0(v1809[0], v1037, v1083);
                        v1078 = 0LL;
                        v1077 = 4;
                        goto LABEL_1264;
                      }
                      goto LABEL_1227;
                    }
                    v1724 = v1069;
                    if ( RtlUIntAdd(v1068, 8u, &v1724) < 0 || RtlUIntAdd(v1813[1], v1724, &v1813[1]) < 0 )
                    {
                      goto LABEL_1227;
                    }
LABEL_1264:
                    v1085 = v1813[0] + 1;
                    LODWORD(v1810) = 0;
                    ++v1813[0];
                    v1809[1] = 0LL;
                    if ( *(_QWORD *)&v1813[2] != v1078 )
                    {
                      v1088 = *(UINT **)&v1813[2];
                      v1089 = v1078;
                      v1793 = *(_QWORD *)&v1813[2];
                      while ( v1089 < v1085 )
                      {
                        v1090 = *v1088;
                        v1727 = v1078;
                        if ( RtlUIntAdd(4u, v1090, &v1727) < 0 || RtlULongLongAdd(v1091, v1727, &v1793) < 0 )
                        {
                          goto LABEL_1227;
                        }
                        v1088 = (UINT *)v1793;
                        v1089 = v1092 + 1;
                      }
                      if ( RtlULongLongAdd((ULONGLONG)v1088, 4uLL, (ULONGLONG *)&v1810) >= 0
                        && (unsigned __int64)(v1093 + 3) <= *(_QWORD *)&v1813[2] + (unsigned __int64)v1813[1] )
                      {
                        v1094 = v1810;
                        *v1093 = 8;
                        *v1094 = Srce;
                        goto LABEL_1276;
                      }
                      goto LABEL_1227;
                    }
                    v1738 = v1078;
                    if ( RtlUIntAdd(v1077, 8u, &v1738) < 0 || RtlUIntAdd(v1813[1], v1738, &v1813[1]) < 0 )
                    {
                      goto LABEL_1227;
                    }
LABEL_1276:
                    ++v1813[0];
                    v1728 = v1087;
                    if ( RtlUIntAdd(v1086, v1086, &v1728) >= 0 )
                    {
                      v1097 = v1728;
                      v1729 = v1728;
                      v1730 = v1096;
                      if ( RtlUIntAdd(v1095, 8u, &v1730) >= 0 && RtlUIntAdd(v1097, v1730, &v1729) >= 0 )
                      {
                        Srcf = v1098;
                        v1099 = (unsigned int *)v1098;
                        ullAddendf = (unsigned int)v1098;
                        dwBytese = (SIZE_T)v1098;
                        lpMemp = v1098;
                        v1575 = v1098;
                        v1525 = v1098;
                        v1640 = 0LL;
                        lpModuleNamek = v1729;
                        v1610 = __rdtsc();
                        v1731 = 8;
                        v1100 = RtlUIntAdd(8u, v1813[1], &v1731);
                        if ( v1100 < 0 )
                        {
                          goto LABEL_1289;
                        }
                        v1103 = (v1731 + 7) & 0xFFFFFFF8;
                        if ( v1103 >= v1731 )
                        {
                          v1731 = (v1731 + 7) & 0xFFFFFFF8;
                          v1104 = v1103;
                          v1105 = GetProcessHeap();
                          v1106 = (unsigned __int8 *)HeapAlloc(v1105, 8u, v1104);
                          v1102 = 0LL;
                          v1419 = v1106;
                          if ( v1106 )
                          {
                            *(_DWORD *)v1106 = v1813[0];
                            v1794[0] = (ULONGLONG)v1106;
                            v1107 = RtlULongLongAdd((ULONGLONG)v1106, 4uLL, v1794);
                            Sizen = v1109;
                            v1100 = v1107;
                            if ( v1107 >= 0 )
                            {
                              v1110 = v1794[0];
                              *(_DWORD *)v1794[0] = v1813[1];
                              v1111 = RtlULongLongAdd(v1110, v1108, v1794);
                              Sizen = v1112;
                              v1100 = v1111;
                              if ( v1111 >= 0 )
                              {
                                *(_QWORD *)&v1112[v1731 - 8] = v1610;
                                memcpy_0((void *)v1794[0], *(const void **)&v1813[2], v1813[1]);
                                v1102 = 0LL;
                                v1101 = v1731;
                                Srcf = v1419;
                                ullAddendf = v1731;
                                goto LABEL_1288;
                              }
                            }
                            v1113 = GetProcessHeap();
                            HeapFree(v1113, 0, Sizen);
                            v1102 = 0LL;
                          }
                          else
                          {
                            v1100 = STATUS_NO_MEMORY;
                          }
                          v1101 = (unsigned int)v1099;
LABEL_1288:
                          Sizem = (size_t)v1037;
                          v1418 = v1039;
LABEL_1289:
                          v1114 = v1100 | 0x10000000;
                          if ( v1114 < 0 )
                          {
                            v1178 = Srcf;
                            goto LABEL_1369;
                          }
                          v1611 = v1102;
                          if ( Srcf )
                          {
                            if ( !v1101
                              || (v1679 = v1101 + 8LL,
                                  v1115 = (char *)MemoryAlloc(v1679),
                                  v1116 = 0,
                                  v1544 = v1115,
                                  (v1117 = v1115) == 0LL) )
                            {
                              v1178 = Srcf;
                              v1114 = -805306367;
                              goto LABEL_1370;
                            }
                            v1118 = 0;
                            v1402 = 0;
                            v1119 = 0LL;
                            if ( ullAddendf )
                            {
                              do
                              {
                                v1118 ^= Srcf[v1119++];
                              }
                              while ( v1119 < ullAddendf );
                              v1402 = v1118;
                            }
                            v1874 = 0xC81ECB17B1B54A58uLL;
                            v1120 = -1;
                            v1598 = v1117;
                            v1661 = 0;
                            v1121 = Srcf;
                            v1122 = ullAddendf & 7;
                            if ( (ullAddendf & 7) != 0 )
                            {
                              v1662 = 0;
                              v1123 = 0;
                              v1124 = 56;
                              v1125 = 0;
                              do
                              {
                                v1126 = *v1121++;
                                if ( v1125 >= 4 )
                                {
                                  v1127 = (v1126 << v1124) | v1662;
                                  v1662 = v1127;
                                }
                                else
                                {
                                  v1127 = v1662;
                                  v1123 |= v1126 << (v1124 - 32);
                                }
                                ++v1125;
                                v1124 -= 8;
                              }
                              while ( (int)v1125 < v1122 );
                              v1128 = v1598;
                              v1116 = v1123 ^ 0xB17A307A;
                              v1129 = v1127 ^ 0x42F6B18D;
                              v1130 = v1123 ^ 0xB17A307A;
                              v1131 = v1127 ^ 0x42F6B18D;
                              v1132 = 0;
                              v1118 = v1402;
                              do
                              {
                                v1661 = v1127;
                                v1599 = v1128 + 1;
                                v1672 = v1123;
                                if ( v1132 >= 4 )
                                {
                                  v1131 = (v1131 << 8) | HIBYTE(v1131);
                                  v1133 = v1131;
                                }
                                else
                                {
                                  v1130 = (v1130 << 8) | HIBYTE(v1130);
                                  v1133 = v1130;
                                }
                                ++v1132;
                                *v1128++ = v1133;
                                v1127 = v1661;
                              }
                              while ( v1132 < v1122 );
                              v99 = v1656;
                              v1117 = v1599;
                              v1099 = (unsigned int *)dwBytese;
                              v1418 = v1039;
                              Sizem = (size_t)v1037;
                              if ( (unsigned int)v1122 > 4 )
                              {
                                v1120 = v1129 >> (8 * (8 - v1122)) << (8 * (8 - v1122));
                                goto LABEL_1309;
                              }
                              v1120 = 0;
                              if ( (unsigned int)v1122 >= 4 )
                              {
LABEL_1309:
                                v1134 = v1672;
                              }
                              else
                              {
                                v1134 = v1672;
                                v1116 = v1116 >> (8 * (4 - v1122)) << (8 * (4 - v1122));
                              }
                            }
                            else
                            {
                              v1134 = 0;
                            }
                            if ( (unsigned __int64)ullAddendf >> 3 )
                            {
                              v1135 = v1117 + 7;
                              v1136 = v1661;
                              v1137 = v1121 + 2;
                              v1138 = (unsigned __int64)ullAddendf >> 3;
                              v1139 = WORD2(v1874);
                              v1600 = WORD1(v1874);
                              do
                              {
                                v1140 = *(v1137 - 1) | (*(v1137 - 2) << 8);
                                v1141 = v1137[2] << 8;
                                v1142 = *v1137;
                                v1137 += 8;
                                v1143 = *(v1137 - 7) | ((v1142 | (v1140 << 8)) << 8);
                                v1144 = *(v1137 - 3) | ((*(v1137 - 4) | ((*(v1137 - 5) | v1141) << 8)) << 8);
                                v1145 = v1144 ^ v1120;
                                v1146 = v1116 ^ v1143 ^ (v1145 - 19032);
                                v1147 = __ROR4__(v1146, 15);
                                v1148 = HIDWORD(v1874) ^ v1146;
                                v1149 = (__ROR4__(v1148, 7) + WORD1(v1874) * v1147) ^ v1145;
                                v1150 = (v1139 * __ROR4__(v1149 - 1313519016, 9) - __ROR4__(v1149, 10)) ^ v1148;
                                v1151 = (__ROR4__(v1150, 27) + HIWORD(v1874) * __ROR4__(v1150 ^ v1139, 28)) ^ v1149;
                                v1152 = (HIDWORD(v1874) - (v1151 ^ 0xB1B54A58)) ^ v1150;
                                v1153 = (WORD1(v1874) * (v1152 - 19032) - (v1152 >> 6)) ^ v1151;
                                v1154 = (19032 * (v1139 ^ __ROR4__(v1153, 15))) ^ v1152;
                                v1155 = (v1139 * (HIWORD(v1874) + __ROR4__(~v1154, 3))) ^ v1153;
                                v1156 = (v1155 - 19032 - HIDWORD(v1874)) ^ v1154;
                                v1157 = (v1600 * (v1156 ^ HIWORD(v1874))) ^ __ROR4__(v1156, 10) ^ v1155;
                                v1158 = __ROR4__(v1157, 3) ^ (v1139 * __ROR4__(v1157 ^ 0x4A58, 26)) ^ v1156;
                                v1159 = (19032 * (__ROR4__(v1158, 15) - HIWORD(v1874))) ^ v1157;
                                v1160 = (v1159 >> 15) ^ (19032 * ((8 * (v1159 - v1139)) | ((v1159 - v1139) >> 29))) ^ (v1159 >> 1) ^ (19032 * (v1159 ^ HIWORD(v1874))) ^ v1158;
                                v1161 = (WORD1(v1874) * (v1160 - v1139) - (v1160 >> 13)) ^ v1159;
                                v1162 = __ROR4__(v1161, 11) ^ (v1139 * __ROR4__(-1313519016 - v1161, 9)) ^ v1160;
                                v1163 = (v1162 - HIWORD(v1874) + 1313519016) ^ v1161;
                                v1164 = (19032 * (v1163 ^ WORD1(v1874)) - __ROR4__(v1163, 7)) ^ v1162;
                                v1165 = (WORD1(v1874) * __ROR4__(v1164 ^ HIWORD(v1874), 28) - __ROR4__(v1164, 16)) ^ v1163;
                                v1166 = (__ROR4__(v1165, 4) + v1139 * __ROR4__(-1313519016 - v1165, 10)) ^ v1164;
                                v1167 = __ROR4__(v1166, 9) ^ (HIWORD(v1874) * __ROR4__(v1166 + 1313519016, 4)) ^ v1165;
                                v1168 = (19032 * __ROR4__(HIDWORD(v1874) ^ v1167, 24) - __ROR4__(v1167, 30)) ^ v1166;
                                v1169 = (WORD1(v1874) * __ROR4__(HIDWORD(v1874) - v1168, 11) - __ROR4__(v1168, 12)) ^ v1167;
                                v1170 = (v1169 >> 8) ^ (v1139 * (v1169 ^ WORD1(v1874))) ^ v1168;
                                *(v1135 - 4) = v1134 ^ v1170;
                                v1120 = v1136 ^ HIDWORD(v1874) ^ v1170 ^ 0xB1B54A58 ^ v1169;
                                v1116 = v1134 ^ v1170;
                                *v1135 = v1120;
                                v1135 += 8;
                                *(v1135 - 13) = (unsigned __int16)(v1134 ^ v1170) >> 8;
                                v1136 = v1144;
                                *(v1135 - 9) = BYTE1(v1120);
                                v1134 = v1143;
                                *(v1135 - 14) = (unsigned __int16)(v1116 >> 8) >> 8;
                                *(v1135 - 10) = (unsigned __int16)(v1120 >> 8) >> 8;
                                *(v1135 - 15) = __ROR4__(
                                                  (((v1116 >> 8) | (v1116 << 24)) >> 8) | (((v1116 >> 8) | (v1116 << 24)) << 24),
                                                  8);
                                *(v1135 - 11) = __ROR4__(
                                                  (((v1120 >> 8) | (v1120 << 24)) >> 8) | (((v1120 >> 8) | (v1120 << 24)) << 24),
                                                  8);
                                --v1138;
                              }
                              while ( v1138 );
                              v1118 = v1402;
                              v99 = v1656;
                              v1037 = (void *)Sizem;
                              v1039 = v1418;
                              v1099 = (unsigned int *)dwBytese;
                            }
                            *(_QWORD *)&v1544[ullAddendf] = v1118;
                            v1171 = GetProcessHeap();
                            v1172 = HeapAlloc(v1171, 8u, 0x30uLL);
                            v1173 = 0LL;
                            if ( v1172 )
                            {
                              v1173 = v1172;
                            }
                            v1420 = v1173;
                            v1174 = v1172 == 0LL ? 0xC0000017 : 0;
                            if ( !v1172 )
                            {
LABEL_1319:
                              v1178 = Srcf;
                              goto LABEL_1320;
                            }
                            v1175 = (unsigned int)v1679;
                            *v1173 = v1679;
                            v1176 = GetProcessHeap();
                            v1177 = HeapAlloc(v1176, 8u, (unsigned int)v1175);
                            if ( !v1177 )
                            {
                              v1174 = -1073741801;
                              goto LABEL_1319;
                            }
                            v1420[1] = v1177;
                            memcpy_0(v1177, v1544, v1175);
                            v1178 = Srcf;
                            *((_DWORD *)v1420 + 4) = 160;
                            v1195 = GetProcessHeap();
                            v1196 = HeapAlloc(v1195, 8u, 0xA0uLL);
                            if ( !v1196 )
                            {
                              goto LABEL_1351;
                            }
                            v1420[3] = v1196;
                            *v1196 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                            v1196[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                            v1196[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                            v1196[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                            v1196[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                            v1196[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                            v1196[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                            v1196[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                            v1196[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                            v1196[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                            *((_DWORD *)v1420 + 8) = 8;
                            v1197 = GetProcessHeap();
                            v1198 = HeapAlloc(v1197, 8u, 8uLL);
                            if ( v1198 )
                            {
                              v1420[5] = v1198;
                              v1174 = 0;
                              *(_QWORD *)v1420[5] = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                              v1184 = (unsigned int *)v1420;
LABEL_1330:
                              v1099 = v1184;
                              v1611 = 0LL;
                            }
                            else
                            {
LABEL_1351:
                              v1174 = -1073741801;
LABEL_1320:
                              v1179 = v1420;
                              if ( v1420 )
                              {
                                Sizeo = (void *)v1420[1];
                                if ( Sizeo )
                                {
                                  v1180 = GetProcessHeap();
                                  HeapFree(v1180, 0, Sizeo);
                                  v1179 = v1420;
                                  v1420[1] = 0LL;
                                }
                                Sizep = (void *)v1179[3];
                                if ( Sizep )
                                {
                                  v1181 = GetProcessHeap();
                                  HeapFree(v1181, 0, Sizep);
                                  v1179 = v1420;
                                  v1420[3] = 0LL;
                                }
                                Sizeq = (void *)v1179[5];
                                if ( Sizeq )
                                {
                                  v1182 = GetProcessHeap();
                                  HeapFree(v1182, 0, Sizeq);
                                  v1420[5] = 0LL;
                                }
                                v1183 = GetProcessHeap();
                                HeapFree(v1183, 0, v1420);
                              }
                              if ( v1174 >= 0 )
                              {
                                v1184 = v1611;
                                goto LABEL_1330;
                              }
                            }
                            v1185 = GetProcessHeap();
                            HeapFree(v1185, 0, v1544);
                            v1186 = v1611;
                            if ( v1611 )
                            {
                              v1421 = (void *)*((_QWORD *)v1611 + 1);
                              if ( v1421 )
                              {
                                v1187 = GetProcessHeap();
                                HeapFree(v1187, 0, v1421);
                                v1186 = v1611;
                                *((_QWORD *)v1611 + 1) = 0LL;
                              }
                              v1422 = (void *)*((_QWORD *)v1186 + 3);
                              if ( v1422 )
                              {
                                v1188 = GetProcessHeap();
                                HeapFree(v1188, 0, v1422);
                                v1186 = v1611;
                                *((_QWORD *)v1611 + 3) = 0LL;
                              }
                              v1423 = (void *)*((_QWORD *)v1186 + 5);
                              if ( v1423 )
                              {
                                v1189 = GetProcessHeap();
                                HeapFree(v1189, 0, v1423);
                                *((_QWORD *)v1611 + 5) = 0LL;
                              }
                              v1190 = GetProcessHeap();
                              HeapFree(v1190, 0, v1611);
                            }
                            v1114 = v1174 | 0x10000000;
                            if ( v1114 < 0 )
                            {
                              goto LABEL_1369;
                            }
                            v1191 = *v1099;
                            v1732 = 0;
                            v1733 = 4;
                            v1192 = RtlUIntAdd(4u, v1191, &v1733);
                            if ( v1192 < 0 )
                            {
                              goto LABEL_1364;
                            }
                            v1192 = RtlUIntAdd(v1733, v1193, &v1733);
                            if ( v1192 < 0 )
                            {
                              goto LABEL_1364;
                            }
                            v1192 = RtlUIntAdd(v1733, v1099[4], &v1733);
                            if ( v1192 < 0 )
                            {
                              goto LABEL_1364;
                            }
                            v1192 = RtlUIntAdd(v1733, v1194, &v1733);
                            if ( v1192 < 0 )
                            {
                              goto LABEL_1364;
                            }
                            v1192 = RtlUIntAdd(v1733, v1099[8], &v1733);
                            if ( v1192 < 0 )
                            {
                              goto LABEL_1364;
                            }
                            v1732 = v1733;
                            v1199 = v1733;
                            v1200 = GetProcessHeap();
                            v1201 = HeapAlloc(v1200, 8u, v1199);
                            v1673 = (SIZE_T)v1201;
                            if ( !v1201 )
                            {
                              v1114 = -805306345;
                              goto LABEL_1369;
                            }
                            *v1201 = *v1099;
                            v1795 = (ULONGLONG)v1201;
                            v1202 = RtlULongLongAdd((ULONGLONG)v1201, 4uLL, &v1795);
                            v1601 = v1203;
                            v1192 = v1202;
                            if ( v1202 < 0 )
                            {
                              goto LABEL_1616;
                            }
                            memcpy_0((void *)v1795, *((const void **)v1099 + 1), *v1099);
                            v1192 = RtlULongLongAdd(v1795, *v1099, &v1795);
                            v1203 = (void *)v1673;
                            v1601 = (void *)v1673;
                            if ( v1192 < 0 )
                            {
                              goto LABEL_1616;
                            }
                            v1204 = v1795;
                            *(_DWORD *)v1795 = v1099[4];
                            v1205 = RtlULongLongAdd(v1204, 4uLL, &v1795);
                            v1203 = v1206;
                            v1192 = v1205;
                            v1601 = v1206;
                            if ( v1205 < 0 )
                            {
                              goto LABEL_1616;
                            }
                            memcpy_0((void *)v1795, *((const void **)v1099 + 3), v1099[4]);
                            v1192 = RtlULongLongAdd(v1795, v1099[4], &v1795);
                            v1203 = (void *)v1673;
                            v1601 = (void *)v1673;
                            if ( v1192 < 0 )
                            {
                              goto LABEL_1616;
                            }
                            v1207 = v1795;
                            *(_DWORD *)v1795 = v1099[8];
                            v1208 = RtlULongLongAdd(v1207, 4uLL, &v1795);
                            v1203 = v1209;
                            v1192 = v1208;
                            v1601 = v1209;
                            if ( v1208 < 0
                              || (memcpy_0((void *)v1795, *((const void **)v1099 + 5), v1099[8]),
                                  v1192 = RtlULongLongAdd(v1795, v1099[8], &v1795),
                                  v1601 = (void *)v1673,
                                  v1203 = (void *)v1673,
                                  v1192 < 0) )
                            {
LABEL_1616:
                              if ( v1203 )
                              {
                                v1210 = GetProcessHeap();
                                HeapFree(v1210, 0, v1601);
                              }
                            }
                            else
                            {
                              lpMemp = (void *)v1673;
                            }
LABEL_1364:
                            v1114 = v1192 | 0x10000000;
                            if ( v1114 < 0 )
                            {
                              goto LABEL_1369;
                            }
                            v1734 = 8;
                            v1211 = RtlUIntAdd(8u, lpModuleNamek, &v1734);
                            v1114 = v1211 | 0x10000000;
                            if ( v1211 < 0 )
                            {
                              goto LABEL_1369;
                            }
                            v1735 = 0;
                            v1213 = (v1734 + 7) & 0xFFFFFFF8;
                            if ( v1213 < v1734 )
                            {
                              v1114 = -1073741675;
                              goto LABEL_1369;
                            }
                            v1735 = (v1734 + 7) & 0xFFFFFFF8;
                            lpMemp = v1212;
                            v1114 = RtlUIntAdd(v1213, 8u, &v1735);
                            if ( v1114 < 0 )
                            {
                              goto LABEL_1369;
                            }
                            lpMemp = v1239;
                            v1589 = v1240;
                            if ( !*(_QWORD *)&v1813[2] || (lpMemp = v1239, v1813[0] <= 1) )
                            {
LABEL_1411:
                              v1114 = -1073741811;
                              goto LABEL_1369;
                            }
                            v1241 = *(UINT **)&v1813[2];
                            v1242 = 0;
                            v1796 = *(_QWORD *)&v1813[2];
                            dwBytesf = (SIZE_T)v1099;
                            Sizer = (size_t)v1037;
                            v1424 = v1039;
                            Srcg = v1178;
                            while ( 1 )
                            {
                              lpModuleNamel = *v1241;
                              if ( v1242 )
                              {
                                break;
                              }
                              v1114 = RtlULongLongAdd((ULONGLONG)v1241, 4uLL, &v1796);
                              if ( v1114 < 0 )
                              {
                                goto LABEL_1369;
                              }
                              v1114 = RtlULongLongAdd(v1796, lpModuleNamel, &v1796);
                              if ( v1114 < 0 )
                              {
                                goto LABEL_1369;
                              }
                              v1241 = (UINT *)v1796;
                              v1242 = v1243 + 1;
                            }
                            v1114 = RtlULongLongAdd((ULONGLONG)v1241, 4uLL, &v1796);
                            if ( v1114 < 0 )
                            {
                              goto LABEL_1369;
                            }
                            lpMemp = v1244;
                            if ( !*(_QWORD *)&v1813[2] )
                            {
                              goto LABEL_1411;
                            }
                            lpMemp = v1244;
                            if ( v1813[0] <= 2 )
                            {
                              goto LABEL_1411;
                            }
                            v1245 = *(unsigned int **)&v1813[2];
                            v1246 = 0;
                            v1797 = *(_QWORD *)&v1813[2];
                            while ( v1246 < 2 )
                            {
                              ullAddendg = *v1245;
                              v1114 = RtlULongLongAdd((ULONGLONG)v1245, 4uLL, &v1797);
                              if ( v1114 < 0 )
                              {
                                goto LABEL_1369;
                              }
                              v1114 = RtlULongLongAdd(v1797, ullAddendg, &v1797);
                              if ( v1114 < 0 )
                              {
                                goto LABEL_1369;
                              }
                              v1245 = (unsigned int *)v1797;
                              v1246 = v1247 + 1;
                            }
                            v1114 = RtlULongLongAdd((ULONGLONG)v1245, 4uLL, &v1797);
                            if ( v1114 < 0 )
                            {
                              goto LABEL_1369;
                            }
                            lpMemp = v1248;
                            v1736 = 4;
                            v1114 = RtlUIntAdd(4u, v1735, &v1736);
                            if ( v1114 < 0 )
                            {
                              goto LABEL_1369;
                            }
                            v1114 = RtlUIntAdd(v1736, v1249, &v1736);
                            if ( v1114 < 0 )
                            {
                              goto LABEL_1369;
                            }
                            v1114 = RtlUIntAdd(v1736, lpModuleNamel, &v1736);
                            if ( v1114 < 0 )
                            {
                              goto LABEL_1369;
                            }
                            v1114 = RtlUIntAdd(v1736, 4u, &v1736);
                            if ( v1114 < 0 )
                            {
                              goto LABEL_1369;
                            }
                            v1114 = RtlUIntAdd(v1736, v1250, &v1736);
                            if ( v1114 < 0 )
                            {
                              goto LABEL_1369;
                            }
                            lpMemp = v1251;
                            if ( v1736 > 0x400000 )
                            {
                              v1114 = -2147418113;
                              goto LABEL_1369;
                            }
                            v1653 = v1736;
                            v1252 = v1736;
                            v1253 = GetProcessHeap();
                            v1254 = (unsigned __int8 *)HeapAlloc(v1253, 8u, v1252);
                            v1255 = v1575;
                            if ( v1254 )
                            {
                              v1255 = v1254;
                            }
                            v1575 = v1255;
                            v1114 = v1254 != 0LL ? 0x10000000 : -805306345;
                            if ( !v1254 )
                            {
                              goto LABEL_1369;
                            }
                            hModule = 0LL;
                            v1824 = 0LL;
                            v1825 = 0LL;
                            if ( !lpMemp || !v1255 )
                            {
                              v1114 = -2147024809;
                              goto LABEL_1369;
                            }
                            LODWORD(v1825) = v1589;
                            *(_QWORD *)((char *)&v1825 + 4) = v1653;
                            *(_QWORD *)&v1824 = lpMemp;
                            *((_QWORD *)&v1824 + 1) = v1255;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                              && (v1257 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v1258 = v1257(134LL, &v1824);
                              v1114 = v1258 | 0x10000000;
                              if ( v1258 >= 0 )
                              {
                                v1259 = DWORD1(v1825);
                                goto LABEL_1454;
                              }
                            }
                            else
                            {
                              v1256 = GetLastError();
                              v1114 = v1256;
                              if ( v1256 > 0 )
                              {
                                v1114 = (unsigned __int16)v1256 | 0x80070000;
                              }
                              if ( v1114 >= 0 )
                              {
                                v1114 = -2147467259;
                              }
                            }
                            if ( v1114 == -805306333 )
                            {
                              v1114 = -2147024774;
                              goto LABEL_1369;
                            }
                            if ( v1114 < 0 )
                            {
                              goto LABEL_1369;
                            }
                            v1259 = v1653;
LABEL_1454:
                            v1612 = 0LL;
                            v1737 = 0;
                            v1799 = (ULONGLONG)v1575;
                            if ( v1259 < 4 )
                            {
LABEL_1455:
                              v1114 = -805306306;
                              goto LABEL_1369;
                            }
                            lpModuleNamem = *(_DWORD *)v1575;
                            v1260 = RtlULongLongAdd((ULONGLONG)v1575, 4uLL, &v1799);
                            v1261 = 0;
                            v1262 = v1260;
                            if ( v1260 >= 0 )
                            {
                              v1262 = RtlUIntAdd(0, 4u, &v1737);
                              if ( v1262 >= 0 )
                              {
                                if ( v1263 - v1737 < (unsigned int)v1264 )
                                {
                                  goto LABEL_1459;
                                }
                                v1679 = v1799;
                                v1654 = v1264;
                                v1262 = RtlULongLongAdd(v1799, v1264, &v1799);
                                if ( v1262 >= 0 )
                                {
                                  v1262 = RtlUIntAdd(v1737, v1265, &v1737);
                                  if ( v1262 >= 0 )
                                  {
                                    if ( v1266 - v1737 < 4 )
                                    {
LABEL_1459:
                                      v1114 = -805306306;
                                      goto LABEL_1369;
                                    }
                                    ullAddendh = *(_DWORD *)v1799;
                                    v1262 = RtlULongLongAdd(v1799, 4uLL, &v1799);
                                    if ( v1262 >= 0 )
                                    {
                                      v1262 = RtlUIntAdd(v1737, 4u, &v1737);
                                      if ( v1262 >= 0 )
                                      {
                                        if ( v1267 - v1737 < (unsigned int)v1268 )
                                        {
                                          goto LABEL_1455;
                                        }
                                        v1663 = (void *)v1799;
                                        v1674 = v1268;
                                        v1262 = RtlULongLongAdd(v1799, (unsigned int)v1268, &v1799);
                                        if ( v1262 >= 0 )
                                        {
                                          v1262 = RtlUIntAdd(v1737, v1269, &v1737);
                                          if ( v1262 >= 0 )
                                          {
                                            if ( v1270 - v1737 < 4 )
                                            {
                                              goto LABEL_1455;
                                            }
                                            v1590 = *(_DWORD *)v1799;
                                            v1262 = RtlULongLongAdd(v1799, 4uLL, &v1799);
                                            if ( v1262 >= 0 )
                                            {
                                              v1262 = RtlUIntAdd(v1737, 4u, &v1737);
                                              if ( v1262 >= 0 )
                                              {
                                                if ( v1271 - v1737 < v1272 )
                                                {
                                                  goto LABEL_1455;
                                                }
                                                v1262 = RtlUIntAdd(v1737, v1272, &v1737);
                                                if ( v1262 >= 0 )
                                                {
                                                  if ( v1273 != v1737
                                                    || (unsigned int)(v1274 + v1275 + lpModuleNamem) + 12LL != v1273 )
                                                  {
                                                    goto LABEL_1455;
                                                  }
                                                  v1276 = GetProcessHeap();
                                                  v1277 = HeapAlloc(v1276, 8u, 0x30uLL);
                                                  v1278 = 0LL;
                                                  if ( v1277 )
                                                  {
                                                    v1278 = v1277;
                                                  }
                                                  v1602 = v1278;
                                                  v1262 = v1277 == 0LL ? 0xC0000017 : 0;
                                                  if ( !v1277 )
                                                  {
                                                    goto LABEL_1489;
                                                  }
                                                  if ( v1679 )
                                                  {
                                                    *(_DWORD *)v1278 = lpModuleNamem;
                                                    v1279 = GetProcessHeap();
                                                    v1280 = HeapAlloc(v1279, 8u, v1654);
                                                    if ( v1280 )
                                                    {
                                                      v1602[1] = v1280;
                                                      v1262 = 0;
                                                      memcpy_0(v1280, (const void *)v1679, v1654);
                                                      v1278 = v1602;
                                                      dwBytesf = (SIZE_T)v1099;
                                                      Sizer = (size_t)v1037;
                                                      v1424 = v1039;
                                                      Srcg = v1178;
                                                      goto LABEL_1482;
                                                    }
LABEL_1488:
                                                    v1262 = STATUS_NO_MEMORY;
LABEL_1489:
                                                    v1285 = v1602;
                                                    if ( v1602 )
                                                    {
                                                      v1526 = (void *)v1602[1];
                                                      if ( v1526 )
                                                      {
                                                        v1286 = GetProcessHeap();
                                                        HeapFree(v1286, 0, v1526);
                                                        v1285 = v1602;
                                                        v1602[1] = 0LL;
                                                      }
                                                      v1527 = (void *)v1285[3];
                                                      if ( v1527 )
                                                      {
                                                        v1287 = GetProcessHeap();
                                                        HeapFree(v1287, 0, v1527);
                                                        v1285 = v1602;
                                                        v1602[3] = 0LL;
                                                      }
                                                      v1528 = (void *)v1285[5];
                                                      if ( v1528 )
                                                      {
                                                        v1288 = GetProcessHeap();
                                                        HeapFree(v1288, 0, v1528);
                                                        v1602[5] = 0LL;
                                                      }
                                                      v1289 = GetProcessHeap();
                                                      HeapFree(v1289, 0, v1602);
                                                    }
                                                    v1290 = 0LL;
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)v1278 = 0;
                                                    v1278[1] = 0LL;
LABEL_1482:
                                                    if ( v1663 )
                                                    {
                                                      *((_DWORD *)v1278 + 4) = ullAddendh;
                                                      v1281 = GetProcessHeap();
                                                      v1282 = HeapAlloc(v1281, 8u, v1674);
                                                      if ( !v1282 )
                                                      {
                                                        goto LABEL_1488;
                                                      }
                                                      v1602[3] = v1282;
                                                      v1262 = 0;
                                                      memcpy_0(v1282, v1663, v1674);
                                                      v1278 = v1602;
                                                      dwBytesf = (SIZE_T)v1099;
                                                      Sizer = (size_t)v1037;
                                                      v1424 = v1039;
                                                      Srcg = v1178;
                                                    }
                                                    else
                                                    {
                                                      *((_DWORD *)v1278 + 4) = 0;
                                                      v1278[3] = 0LL;
                                                    }
                                                    if ( v1799 )
                                                    {
                                                      *((_DWORD *)v1278 + 8) = v1590;
                                                      v1283 = GetProcessHeap();
                                                      v1284 = HeapAlloc(v1283, 8u, v1590);
                                                      if ( !v1284 )
                                                      {
                                                        goto LABEL_1488;
                                                      }
                                                      v1602[5] = v1284;
                                                      v1262 = 0;
                                                      memcpy_0(v1284, (const void *)v1799, v1590);
                                                      v1278 = v1602;
                                                      dwBytesf = (SIZE_T)v1099;
                                                      Sizer = (size_t)v1037;
                                                      v1424 = v1039;
                                                      Srcg = v1178;
                                                    }
                                                    else
                                                    {
                                                      *((_DWORD *)v1278 + 8) = 0;
                                                      v1278[5] = 0LL;
                                                    }
                                                    v1290 = (unsigned int *)v1278;
                                                    v1612 = (unsigned int *)v1278;
                                                  }
                                                  v1261 = 0;
                                                  if ( v1262 < 0 )
                                                  {
                                                    v1525 = 0LL;
                                                    v1291 = 0LL;
                                                    if ( v1290 )
                                                    {
                                                      v1529 = (void *)*((_QWORD *)v1290 + 1);
                                                      if ( v1529 )
                                                      {
                                                        v1292 = GetProcessHeap();
                                                        HeapFree(v1292, 0, v1529);
                                                        v1290 = v1612;
                                                        *((_QWORD *)v1612 + 1) = 0LL;
                                                      }
                                                      v1530 = (void *)*((_QWORD *)v1290 + 3);
                                                      if ( v1530 )
                                                      {
                                                        v1293 = GetProcessHeap();
                                                        HeapFree(v1293, 0, v1530);
                                                        v1290 = v1612;
                                                        *((_QWORD *)v1612 + 3) = 0LL;
                                                      }
                                                      v1531 = (void *)*((_QWORD *)v1290 + 5);
                                                      if ( v1531 )
                                                      {
                                                        v1294 = GetProcessHeap();
                                                        HeapFree(v1294, 0, v1531);
                                                        *((_QWORD *)v1612 + 5) = 0LL;
                                                      }
                                                      v1295 = GetProcessHeap();
                                                      HeapFree(v1295, 0, v1612);
                                                      v1261 = 0;
                                                      v1291 = 0LL;
                                                      v1525 = 0LL;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v1291 = v1290;
                                                    v1525 = v1290;
                                                  }
LABEL_1513:
                                                  v1114 = v1262 | 0x10000000;
                                                  if ( v1114 < 0 )
                                                  {
                                                    goto LABEL_1369;
                                                  }
                                                  if ( !v1291
                                                    || (v1613 = *((_QWORD *)v1291 + 1)) == 0
                                                    || *v1291 == v1261 )
                                                  {
                                                    v1114 = -805306355;
                                                    goto LABEL_1369;
                                                  }
                                                  v1679 = *v1291 - 8LL;
                                                  v1296 = v1679;
                                                  v1641 = (LPCWSTR)MemoryAlloc(v1679);
                                                  v1297 = (WCHAR *)v1641;
                                                  if ( !v1641 )
                                                  {
                                                    goto LABEL_1544;
                                                  }
                                                  v1298 = (unsigned __int8 *)v1613;
                                                  v1872 = 0x7F1137FAB69605ELL;
                                                  v1299 = 0;
                                                  v1300 = 0;
                                                  v1655 = v1613;
                                                  v1591 = v1641;
                                                  lpModuleNamen = 0;
                                                  v1301 = v1296 & 7;
                                                  if ( (v1296 & 7) != 0 )
                                                  {
                                                    v1681 = 0;
                                                    v1302 = v1525;
                                                    do
                                                    {
                                                      v1303 = *v1298++;
                                                      if ( v1300 >= 4 )
                                                      {
                                                        v1681 |= v1303 << v1682;
                                                        v1304 = lpModuleNamen;
                                                      }
                                                      else
                                                      {
                                                        v1304 = (v1303 << (v1682 - 32)) | lpModuleNamen;
                                                        lpModuleNamen = v1304;
                                                      }
                                                      v1682 -= 8;
                                                      ++v1300;
                                                    }
                                                    while ( (int)v1300 < v1301 );
                                                    v1300 = v1304 ^ 0x92F65A5;
                                                    v1305 = v1298;
                                                    v1306 = v1681 ^ 0x699A899C;
                                                    v1307 = v1304 ^ 0x92F65A5;
                                                    v1308 = 0;
                                                    v1309 = v1681 ^ 0x699A899C;
                                                    v1310 = (ULONGLONG)v1641;
                                                    do
                                                    {
                                                      v1525 = v1302;
                                                      ullAddendi = v1310 + 1;
                                                      lpModuleNamen = v1304;
                                                      if ( v1308 >= 4 )
                                                      {
                                                        v1309 = (v1309 << 8) | HIBYTE(v1309);
                                                        v1311 = v1309;
                                                      }
                                                      else
                                                      {
                                                        v1307 = (v1307 << 8) | HIBYTE(v1307);
                                                        v1311 = v1307;
                                                      }
                                                      ++v1308;
                                                      *v1591 = v1311;
                                                      v1310 = ullAddendi;
                                                      v1591 = (_BYTE *)ullAddendi;
                                                    }
                                                    while ( v1308 < v1301 );
                                                    v1299 = 0;
                                                    v1312 = ullAddendi;
                                                    v99 = v1656;
                                                    v1297 = (WCHAR *)v1641;
                                                    v1592 = ullAddendi;
                                                    v1655 = (SIZE_T)v1305;
                                                    Srcg = v1178;
                                                    dwBytesf = (SIZE_T)v1099;
                                                    v1424 = v1039;
                                                    Sizer = (size_t)v1037;
                                                    if ( (unsigned int)v1301 > 4 )
                                                    {
                                                      ullAddendj = v1306 >> (8 * (8 - v1301)) << (8 * (8 - v1301));
                                                      goto LABEL_1534;
                                                    }
                                                    ullAddendj = 0;
                                                    if ( (unsigned int)v1301 < 4 )
                                                    {
                                                      v1300 = v1300 >> (8 * (4 - v1301)) << (8 * (4 - v1301));
LABEL_1534:
                                                      v1312 = v1592;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    ullAddendj = 0;
                                                    v1312 = (ULONGLONG)v1641;
                                                    v1302 = v1525;
                                                  }
                                                  v1313 = v1679;
                                                  if ( v1679 >> 3 )
                                                  {
                                                    v1314 = (_BYTE *)(v1312 + 7);
                                                    v1315 = HIDWORD(v1872);
                                                    v1316 = (unsigned __int8 *)(v1655 + 2);
                                                    v1317 = WORD1(v1872);
                                                    v1318 = ullAddendj;
                                                    v1319 = lpModuleNamen;
                                                    v1320 = v1679 >> 3;
                                                    v1321 = WORD2(v1872);
                                                    do
                                                    {
                                                      v1322 = *(v1316 - 1) | (*(v1316 - 2) << 8);
                                                      v1323 = v1316[2] << 8;
                                                      v1324 = *v1316;
                                                      v1316 += 8;
                                                      v1325 = *(v1316 - 7) | ((v1324 | (v1322 << 8)) << 8);
                                                      v1326 = v1325 ^ v1300;
                                                      v1327 = *(v1316 - 3) | ((*(v1316 - 4) | ((*(v1316 - 5) | v1323) << 8)) << 8);
                                                      v1328 = v1315 ^ v1326 ^ 0xAB69605E ^ v1327 ^ v1318;
                                                      v1329 = (__ROR4__(v1328, 22)
                                                             + v1321 * __ROR4__(v1328 + 1419157410, 27)) ^ v1326;
                                                      v1330 = (v1317 * __ROR4__(v1329 + v1315, 9) - __ROR4__(v1329, 30)) ^ v1328;
                                                      v1331 = (24670 * (v1330 - v1321) - (v1330 >> 13)) ^ v1329;
                                                      v1332 = (HIWORD(v1872) * __ROR4__(v1331 ^ v1317, 26)
                                                             - __ROR4__(v1331, 30)) ^ v1330;
                                                      v1333 = (v1315 - (v1332 ^ 0xAB69605E)) ^ v1331;
                                                      v1334 = (v1317 * (v1333 ^ v1321)) ^ __ROR4__(v1333, 6) ^ v1332;
                                                      v1335 = (__ROR4__(v1334, 30) + 24670 * __ROR4__(v1334 + v1315, 15)) ^ v1333;
                                                      v1336 = (HIWORD(v1872) * __ROR4__(v1335 + 1419157410, 14)
                                                             - __ROR4__(v1335, 24)) ^ v1334;
                                                      v1337 = __ROR4__(v1336, 10) ^ (v1321
                                                                                   * __ROR4__(v1336 ^ 0xAB69605E, 12)) ^ v1335;
                                                      v1338 = (v1337 >> 10) ^ (v1317 * (v1337 ^ HIWORD(v1872))) ^ v1336;
                                                      v1339 = (HIWORD(v1872) * (__ROR4__(~v1338, 5) + 24670)) ^ v1337;
                                                      v1340 = (v1339 - HIWORD(v1872)) ^ 0xAB69605E ^ v1338;
                                                      v1341 = ((v1340 >> 2) + v1321
                                                                            * __ROR4__(v1340 ^ HIWORD(v1872), 30)) ^ v1339;
                                                      v1342 = (__ROR4__(v1341, 25) + v1317 * __ROR4__(v1341 - v1315, 6)) ^ v1340;
                                                      v1343 = (24670 * (v1342 ^ v1321) + __ROR4__(v1342, 9)) ^ v1341;
                                                      v1344 = (__ROR4__(v1343, 25)
                                                             + HIWORD(v1872) * __ROR4__(v1343 ^ v1317, 27)) ^ v1342;
                                                      v1345 = v1315 ^ v1344 ^ v1343 ^ 0xAB69605E;
                                                      v1346 = (v1321 * (__ROR4__(v1345, 3) - WORD1(v1872))) ^ v1344;
                                                      v1347 = (24670 * __ROR4__(v1346 - v1315, 1) - __ROR4__(v1346, 6)) ^ v1345;
                                                      v1348 = (__ROR4__(v1347, 18)
                                                             + HIWORD(v1872) * __ROR4__(v1347 - 1419157410, 29)) ^ v1346;
                                                      v1349 = (v1321 * __ROR4__(v1348 - 1419157410, 17)
                                                             - __ROR4__(v1348, 14)) ^ v1347;
                                                      v1350 = (v1349 >> 3) ^ (WORD1(v1872) * (v1349 ^ 0x605E)) ^ v1348;
                                                      v1318 = v1681 ^ v1350;
                                                      v1681 = v1327;
                                                      v1351 = v1319 ^ v1349 ^ __ROR4__(v1350, 30) ^ (24670 * __ROR4__(v1315 ^ v1350, 28));
                                                      *(v1314 - 4) = v1351;
                                                      *v1314 = v1318;
                                                      v1314 += 8;
                                                      lpModuleNamep = v1351;
                                                      v1319 = v1325;
                                                      *(v1314 - 13) = BYTE1(v1351);
                                                      *(v1314 - 9) = BYTE1(v1318);
                                                      v1317 = WORD1(v1872);
                                                      v1352 = (((v1351 >> 8) | (v1351 << 24)) >> 8) | (((v1351 >> 8) | (v1351 << 24)) << 24);
                                                      *(v1314 - 14) = v1352;
                                                      *(v1314 - 10) = (unsigned __int16)(v1318 >> 8) >> 8;
                                                      *(v1314 - 15) = __ROR4__(v1352, 8);
                                                      v1300 = lpModuleNamep;
                                                      *(v1314 - 11) = __ROR4__(
                                                                        (((v1318 >> 8) | (v1318 << 24)) >> 8) | (((v1318 >> 8) | (v1318 << 24)) << 24),
                                                                        8);
                                                      --v1320;
                                                    }
                                                    while ( v1320 );
                                                    v1299 = 0;
                                                    v99 = v1656;
                                                    v1037 = (void *)Sizer;
                                                    v1039 = v1424;
                                                    v1099 = (unsigned int *)dwBytesf;
                                                    v1178 = Srcg;
                                                    v1302 = v1525;
                                                    v1297 = (WCHAR *)v1641;
                                                    v1313 = v1679;
                                                  }
                                                  for ( kk = 0LL; kk < v1313; ++kk )
                                                  {
                                                    v1299 ^= *((_BYTE *)v1297 + kk);
                                                  }
                                                  v1354 = v1302;
                                                  v1525 = v1302;
                                                  if ( v1299 != *(_QWORD *)(v1313 + v1613) )
                                                  {
                                                    MemoryFree(v1297);
LABEL_1544:
                                                    v1114 = -805306367;
                                                    v1640 = 0LL;
LABEL_1369:
                                                    if ( v1178 )
                                                    {
LABEL_1370:
                                                      v1214 = GetProcessHeap();
                                                      HeapFree(v1214, 0, v1178);
                                                    }
                                                    if ( v1099 )
                                                    {
                                                      v1215 = (void *)*((_QWORD *)v1099 + 1);
                                                      if ( v1215 )
                                                      {
                                                        v1216 = GetProcessHeap();
                                                        HeapFree(v1216, 0, v1215);
                                                        *((_QWORD *)v1099 + 1) = 0LL;
                                                      }
                                                      v1217 = (void *)*((_QWORD *)v1099 + 3);
                                                      if ( v1217 )
                                                      {
                                                        v1218 = GetProcessHeap();
                                                        HeapFree(v1218, 0, v1217);
                                                        *((_QWORD *)v1099 + 3) = 0LL;
                                                      }
                                                      v1219 = (void *)*((_QWORD *)v1099 + 5);
                                                      if ( v1219 )
                                                      {
                                                        v1220 = GetProcessHeap();
                                                        HeapFree(v1220, 0, v1219);
                                                        *((_QWORD *)v1099 + 5) = 0LL;
                                                      }
                                                      v1221 = GetProcessHeap();
                                                      HeapFree(v1221, 0, v1099);
                                                    }
                                                    if ( lpMemp )
                                                    {
                                                      v1222 = GetProcessHeap();
                                                      HeapFree(v1222, 0, lpMemp);
                                                    }
                                                    if ( v1575 )
                                                    {
                                                      v1223 = GetProcessHeap();
                                                      HeapFree(v1223, 0, v1575);
                                                    }
                                                    if ( v1525 )
                                                    {
                                                      v1224 = (void *)v1525[1];
                                                      if ( v1224 )
                                                      {
                                                        v1225 = GetProcessHeap();
                                                        HeapFree(v1225, 0, v1224);
                                                        v1525[1] = 0LL;
                                                      }
                                                      v1226 = (void *)v1525[3];
                                                      if ( v1226 )
                                                      {
                                                        v1227 = GetProcessHeap();
                                                        HeapFree(v1227, 0, v1226);
                                                        v1525[3] = 0LL;
                                                      }
                                                      v1228 = (void *)v1525[5];
                                                      if ( v1228 )
                                                      {
                                                        v1229 = GetProcessHeap();
                                                        HeapFree(v1229, 0, v1228);
                                                        v1525[5] = 0LL;
                                                      }
                                                      v1230 = GetProcessHeap();
                                                      HeapFree(v1230, 0, v1525);
                                                    }
                                                    if ( v1640 )
                                                    {
                                                      v1231 = GetProcessHeap();
                                                      HeapFree(v1231, 0, v1640);
                                                    }
                                                    if ( v1114 >= 0 )
                                                    {
                                                      if ( LODWORD(v1821[0]) )
                                                      {
                                                        v1232 = (_DWORD *)v1821[1];
                                                        if ( v1821[1] )
                                                        {
                                                          v1804 = v1821[1];
                                                          if ( RtlULongLongAdd(v1821[1], 4uLL, &v1804) >= 0 )
                                                          {
                                                            v1236 = (_DWORD *)v1804;
                                                            if ( *v1232 == (_DWORD)v1235 )
                                                            {
                                                              v1236 = v1235;
                                                            }
                                                            v1804 = (ULONGLONG)v1236;
                                                            if ( *v1232 == (_DWORD)v1234
                                                              && *v1236 >= (int)v1235
                                                              && v1232
                                                              && v1233 > 1 )
                                                            {
                                                              for ( v1805[0] = (ULONGLONG)v1232;
                                                                    ;
                                                                    v1232 = (_DWORD *)v1805[0] )
                                                              {
                                                                v1237 = RtlULongLongAdd((ULONGLONG)v1232, v1234, v1805);
                                                                if ( v1238
                                                                  || v1237 < 0
                                                                  || RtlULongLongAdd(
                                                                       v1805[0],
                                                                       (unsigned int)*v1232,
                                                                       v1805) < 0 )
                                                                {
                                                                  break;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    goto LABEL_1227;
                                                  }
                                                  v1800 = (ULONGLONG)v1297;
                                                  v1748[0] = 0;
                                                  if ( (unsigned int)v1313 < 4 )
                                                  {
LABEL_1546:
                                                    v1355 = STATUS_DATA_ERROR;
                                                    v1640 = v1297;
                                                    v1525 = v1354;
                                                    goto LABEL_1551;
                                                  }
                                                  lpModuleNameo = *(_DWORD *)v1297;
                                                  v1355 = RtlULongLongAdd((ULONGLONG)v1297, 4uLL, &v1800);
                                                  v1640 = v1356;
                                                  v1525 = v1357;
                                                  if ( v1355 < 0 )
                                                  {
                                                    goto LABEL_1551;
                                                  }
                                                  v1355 = RtlUIntAdd(0, 4u, v1748);
                                                  v1640 = v1358;
                                                  v1525 = v1359;
                                                  if ( v1355 < 0 )
                                                  {
                                                    goto LABEL_1551;
                                                  }
                                                  if ( (unsigned int)(v1679 - v1748[0]) < 4 )
                                                  {
                                                    v1355 = STATUS_DATA_ERROR;
                                                    v1640 = v1358;
                                                    v1525 = v1359;
                                                    goto LABEL_1551;
                                                  }
                                                  ullAddendk = *(_DWORD *)v1800;
                                                  v1355 = RtlULongLongAdd(v1800, 4uLL, &v1800);
                                                  v1640 = v1360;
                                                  v1525 = v1361;
                                                  if ( v1355 < 0 )
                                                  {
                                                    goto LABEL_1551;
                                                  }
                                                  v1355 = RtlUIntAdd(v1748[0], 4u, v1748);
                                                  v1640 = v1297;
                                                  v1525 = v1354;
                                                  if ( v1355 < 0 )
                                                  {
                                                    goto LABEL_1551;
                                                  }
                                                  if ( (int)v1679 - v1748[0] < ullAddendk )
                                                  {
                                                    goto LABEL_1546;
                                                  }
                                                  v1355 = RtlUIntAdd(v1748[0], ullAddendk, v1748);
                                                  v1640 = v1362;
                                                  v1525 = v1363;
                                                  if ( v1355 < 0 )
                                                  {
LABEL_1551:
                                                    v1114 = v1355 | 0x10000000;
                                                    goto LABEL_1369;
                                                  }
                                                  if ( (unsigned __int64)v1362 + (unsigned int)v1679 < ullAddendk + v1800
                                                    || (unsigned __int64)v1362
                                                     + (unsigned int)v1679
                                                     - v1800
                                                     - ullAddendk >= 8 )
                                                  {
                                                    v1355 = STATUS_DATA_ERROR;
                                                    v1640 = v1362;
                                                    v1525 = v1363;
                                                    goto LABEL_1551;
                                                  }
                                                  v1679 = 0LL;
                                                  v1355 = 0;
                                                  v1801 = 0LL;
                                                  v1802 = 0LL;
                                                  v1803 = 0LL;
                                                  v1593 = 0;
                                                  v1640 = v1362;
                                                  v1525 = v1363;
                                                  Srch = v1178;
                                                  if ( v1800 )
                                                  {
                                                    Sizes = v1800;
                                                    v1355 = RtlULongLongAdd(v1800, ullAddendk, &v1801);
                                                    v1640 = v1364;
                                                    v1525 = v1365;
                                                    Srch = v1178;
                                                    if ( v1355 >= 0 )
                                                    {
                                                      v1640 = v1364;
                                                      v1367 = (unsigned int)(v1366 + 4);
                                                      v1368 = Sizes;
                                                      v1525 = v1365;
                                                      v1369 = v1801;
                                                      Srch = v1178;
                                                      while ( v1368 < v1369 )
                                                      {
                                                        v1355 = RtlULongLongAdd(v1368, v1367, &v1802);
                                                        if ( v1355 < 0 )
                                                        {
                                                          goto LABEL_1578;
                                                        }
                                                        if ( v1802 > v1371 )
                                                        {
                                                          goto LABEL_1568;
                                                        }
                                                        v1373 = *v1370;
                                                        v1739 = v1372;
                                                        v1355 = RtlUIntAdd(v1367, v1373, &v1739);
                                                        if ( v1355 < 0 )
                                                        {
                                                          goto LABEL_1551;
                                                        }
                                                        v1355 = RtlULongLongAdd(v1374, v1739, &v1803);
                                                        if ( v1355 < 0 )
                                                        {
                                                          goto LABEL_1578;
                                                        }
                                                        v1368 = v1803;
                                                        if ( v1803 > v1369 )
                                                        {
                                                          goto LABEL_1568;
                                                        }
                                                        ++v1593;
                                                      }
                                                      if ( v1368 != v1369 )
                                                      {
LABEL_1568:
                                                        v1355 = STATUS_INVALID_PARAMETER;
                                                        goto LABEL_1551;
                                                      }
                                                      goto LABEL_1570;
                                                    }
LABEL_1582:
                                                    v1178 = Srch;
                                                    goto LABEL_1551;
                                                  }
LABEL_1570:
                                                  if ( ullAddendk )
                                                  {
                                                    v1375 = GetProcessHeap();
                                                    v1376 = ullAddendk;
                                                    v1679 = (SIZE_T)HeapAlloc(v1375, 8u, ullAddendk);
                                                    v1377 = (void *)v1679;
                                                    if ( v1679 )
                                                    {
                                                      v1355 = 0;
                                                      goto LABEL_1575;
                                                    }
                                                    v1355 = STATUS_NO_MEMORY;
                                                  }
                                                  else
                                                  {
                                                    v1376 = 0LL;
                                                    v1377 = (void *)v1679;
LABEL_1575:
                                                    if ( v1800 )
                                                    {
                                                      memcpy_0(v1377, (const void *)v1800, v1376);
                                                    }
                                                    v1821[1] = v1679;
                                                    v1821[0] = __PAIR64__(ullAddendk, v1593);
                                                  }
LABEL_1578:
                                                  if ( v1355 >= 0 )
                                                  {
                                                    v1178 = Srch;
                                                    if ( lpModuleNameo != LODWORD(v1821[0]) )
                                                    {
                                                      v1355 = STATUS_DATA_ERROR;
                                                    }
                                                    goto LABEL_1551;
                                                  }
                                                  goto LABEL_1582;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    v1261 = 0;
                                  }
                                }
                              }
                            }
                            v1291 = (unsigned int *)v1525;
                            goto LABEL_1513;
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
LABEL_1227:
  *(_QWORD *)v1813 = 0LL;
  v1057 = *(void **)&v1813[2];
  if ( *(_QWORD *)&v1813[2] )
  {
    v1058 = GetProcessHeap();
    HeapFree(v1058, 0, v1057);
    *(_QWORD *)&v1813[2] = 0LL;
  }
  v1821[0] = 0LL;
  v1059 = (void *)v1821[1];
  if ( v1821[1] )
  {
    v1060 = GetProcessHeap();
    HeapFree(v1060, 0, v1059);
    v1821[1] = 0LL;
  }
  if ( v1039 )
  {
    v1061 = GetProcessHeap();
    HeapFree(v1061, 0, v1039);
  }
  if ( v1037 )
  {
    v1062 = GetProcessHeap();
    HeapFree(v1062, 0, v1037);
  }
LABEL_1235:
  v100 = v1711;
  v1679 = 0LL;
  v1758 = (int *)v1664;
LABEL_1586:
  v5 = &WARBIRD::g_FuncAddress;
LABEL_1587:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v1378 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v1378 == 1 )
    {
      v1379 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      v1380 = 4LL;
      do
      {
        if ( *v1379 )
        {
          FreeLibrary(*v1379);
        }
        v1379 += 3;
        --v1380;
      }
      while ( v1380 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v1381 = 2LL;
      v1382 = off_180790010;
      do
      {
        v1383 = *((_OWORD *)v1382 + 1);
        *(_OWORD *)v5 = *(_OWORD *)v1382;
        v1384 = *((_OWORD *)v1382 + 2);
        *((_OWORD *)v5 + 1) = v1383;
        v1385 = *((_OWORD *)v1382 + 3);
        *((_OWORD *)v5 + 2) = v1384;
        v1386 = *((_OWORD *)v1382 + 4);
        *((_OWORD *)v5 + 3) = v1385;
        v1387 = *((_OWORD *)v1382 + 5);
        *((_OWORD *)v5 + 4) = v1386;
        v1388 = *((_OWORD *)v1382 + 6);
        *((_OWORD *)v5 + 5) = v1387;
        v1389 = *((_OWORD *)v1382 + 7);
        v1382 += 16;
        *((_OWORD *)v5 + 6) = v1388;
        v5 += 16;
        *((_OWORD *)v5 - 1) = v1389;
        --v1381;
      }
      while ( v1381 );
      v1390 = *((_OWORD *)v1382 + 1);
      *(_OWORD *)v5 = *(_OWORD *)v1382;
      v1391 = *((_OWORD *)v1382 + 2);
      *((_OWORD *)v5 + 1) = v1390;
      v1392 = *((_OWORD *)v1382 + 3);
      *((_OWORD *)v5 + 2) = v1391;
      v1393 = *((_OWORD *)v1382 + 4);
      *((_OWORD *)v5 + 3) = v1392;
      v1394 = *((_OWORD *)v1382 + 5);
      *((_OWORD *)v5 + 4) = v1393;
      v1395 = *((_OWORD *)v1382 + 6);
      *((_OWORD *)v5 + 5) = v1394;
      *((_OWORD *)v5 + 6) = v1395;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1679);
  if ( v99 >= 0 )
  {
    if ( v100 != 4 )
    {
      goto LABEL_1605;
    }
    v1396 = *v1758;
  }
  else
  {
    switch ( v99 )
    {
      case -805306316:
        v1680 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v1680 = -1073418201;
        break;
      case -805306306:
        v1680 = -1073418200;
        break;
      default:
        v1680 = v99;
        if ( v99 == -2147024774 )
        {
LABEL_1605:
          v1396 = v1708;
          v1397 = -1073418210;
          goto LABEL_1611;
        }
        break;
    }
    v1396 = v1708;
  }
  v1397 = v1680;
LABEL_1611:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1758);
  v1680 = v1397;
  if ( v1397 >= 0 )
  {
    return v1396 == 1;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    54LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\AIAssistanceUserEligibilityCheck.h",
    (const char *)(unsigned int)v1397);
  AIAssistanceTelemetry::PolicyCheckError<unsigned short const (&)[28],unsigned short const (&)[50],long &>(
    v1399,
    v1398,
    &v1680);
  return 0;
}
