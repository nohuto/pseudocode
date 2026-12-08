/*
 * XREFs of ?IsCortanaAllowedOnSKU@CortanaAvailability@@YAJPEAE@Z
 * Callers:
 *     ?CheckCortanaAvailability@CortanaAvailability@@YAJPEAE@Z
 * Callees:
 *     ??4?$SP@KV?$SP_MEM@K@@@@QEAAAEAV0@V?$CTypeWrapper@PEAK@@@Z
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringLengthWorkerW
 *     wcscmp_0
 */

__int64 __fastcall CortanaAvailability::IsCortanaAllowedOnSKU(CortanaAvailability *this, unsigned __int8 *a2)
{
  int *v2; // r14
  int v3; // r13d
  int v4; // eax
  _BYTE *v5; // rsi
  _BYTE *v6; // r12
  int v7; // r8d
  unsigned __int8 *v8; // r14
  int v9; // eax
  unsigned int v10; // r11d
  unsigned int v11; // ebx
  __int64 v12; // r15
  int v13; // r10d
  int v14; // r9d
  int v15; // ecx
  int v16; // r10d
  int v17; // ebx
  int v18; // r9d
  unsigned int v19; // r11d
  int v20; // ebx
  unsigned int v21; // r11d
  int v22; // ebx
  int v23; // r11d
  unsigned int v24; // ebx
  int v25; // r11d
  int v26; // ebx
  int v27; // r11d
  unsigned int v28; // ebx
  int v29; // edx
  int v30; // ebx
  unsigned int v31; // r11d
  int v32; // ebx
  int v33; // r11d
  int v34; // ebx
  int v35; // r11d
  unsigned int v36; // edi
  int v37; // r11d
  int v38; // edi
  int v39; // r11d
  unsigned int v40; // edi
  int v41; // r11d
  int v42; // ebx
  int v43; // ecx
  char v44; // al
  unsigned __int64 v45; // rcx
  int v46; // r15d
  __int64 v47; // rbx
  HMODULE *v48; // rdi
  __int64 v49; // rdx
  void * near **v50; // rax
  unsigned int (__fastcall **v51)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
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
  _BYTE *v65; // rsi
  char *v66; // rdi
  __int64 v67; // rcx
  unsigned __int64 v68; // rcx
  unsigned int v69; // eax
  const CHAR *v70; // rdx
  __int64 v71; // rax
  unsigned int v72; // ebx
  void **ProcAddress; // rcx
  HANDLE ProcessHeap; // rax
  wchar_t *v75; // rdi
  wchar_t *v76; // rsi
  signed int LastError; // r15d
  __int64 v78; // r12
  void *v79; // rbx
  __int64 i; // r9
  unsigned int (__fastcall *v81)(WARBIRD_DELAY_LOAD *__hidden, int); // rbx
  DWORD CurrentThreadId; // eax
  __int64 v83; // rax
  wchar_t *v84; // rbx
  __int64 v85; // r9
  __int64 v86; // rbx
  _QWORD *v87; // rbx
  HANDLE v88; // rax
  _OWORD *v89; // rax
  void *v90; // rdi
  int v91; // r12d
  int v92; // eax
  HANDLE CurrentProcess; // rax
  bool v94; // sf
  unsigned int v95; // r12d
  __int64 v96; // rax
  const WCHAR *v97; // rdx
  void *v98; // r15
  int v99; // esi
  unsigned int *v100; // r11
  int v101; // eax
  int v102; // edi
  int v104; // ebx
  int v105; // r10d
  int v106; // r9d
  int v107; // r8d
  int v108; // edx
  int v109; // r8d
  int v110; // r15d
  int v111; // r8d
  unsigned int v112; // r15d
  int v113; // r8d
  int v114; // r15d
  int v115; // r8d
  int v116; // r15d
  int v117; // r8d
  int v118; // r15d
  unsigned int v119; // r8d
  unsigned int v120; // r15d
  int v121; // r8d
  int v122; // r15d
  int v123; // r8d
  int v124; // r15d
  int v125; // r8d
  int v126; // r15d
  int v127; // r8d
  int v128; // r15d
  unsigned int v129; // r8d
  int v130; // r15d
  unsigned int v131; // ecx
  unsigned int v132; // r15d
  unsigned int v133; // r8d
  _BYTE *v134; // r12
  int v135; // eax
  unsigned __int8 *v136; // rdx
  int v137; // edi
  unsigned __int64 v138; // r13
  unsigned __int8 v139; // al
  void *v140; // rbx
  void *v141; // r14
  unsigned __int16 *v142; // r13
  HANDLE v143; // rax
  _QWORD *v144; // rax
  _QWORD *v145; // rsi
  signed int v146; // edi
  HANDLE v147; // rax
  void *v148; // rax
  HANDLE v149; // rax
  _OWORD *v150; // rax
  HANDLE v151; // rax
  _QWORD *v152; // rax
  unsigned int *v153; // rax
  int v154; // edi
  unsigned __int16 *v155; // r9
  int v156; // ecx
  int v157; // edx
  unsigned int v158; // r12d
  char v159; // r8
  unsigned int v160; // r8d
  unsigned int v161; // r15d
  unsigned int v162; // esi
  _BYTE *v163; // rax
  char v164; // cl
  _BYTE *v165; // rcx
  unsigned __int64 v166; // rdx
  NTSTATUS v167; // edi
  int v168; // edi
  unsigned int v169; // r9d
  _DWORD *v170; // rdi
  unsigned int v171; // r9d
  int v172; // r10d
  unsigned int *v173; // rax
  int ii; // edx
  _DWORD *v175; // rcx
  HANDLE v176; // rax
  _OWORD *v177; // rax
  void *v178; // rdi
  void *v179; // rdi
  HANDLE v180; // rax
  UINT v181; // r10d
  UINT v182; // edi
  HANDLE v183; // rax
  UINT *v184; // rax
  UINT v185; // ecx
  __int64 v186; // rdi
  HANDLE v187; // rax
  unsigned __int16 *v188; // rax
  UINT v189; // ecx
  UINT v190; // r9d
  unsigned __int64 v191; // rcx
  int v192; // r10d
  HANDLE v193; // rax
  FARPROC v194; // rax
  signed int v195; // eax
  HANDLE v196; // rax
  UINT v197; // edx
  UINT v198; // ecx
  NTSTATUS v199; // edi
  unsigned __int16 *v200; // r11
  UINT v201; // edi
  HANDLE v202; // rax
  _DWORD *v203; // rax
  NTSTATUS v204; // eax
  WCHAR *v205; // rcx
  ULONGLONG v206; // rcx
  NTSTATUS v207; // eax
  WCHAR *v208; // r9
  ULONGLONG v209; // rcx
  NTSTATUS v210; // eax
  WCHAR *v211; // r9
  WCHAR *v212; // r10
  unsigned int v213; // edx
  UINT v214; // eax
  UINT v215; // edi
  HANDLE v216; // rax
  int *v217; // rax
  int *v218; // r11
  HANDLE v219; // rax
  unsigned int *v220; // rax
  unsigned int *v221; // r9
  HANDLE v222; // rax
  SIZE_T v223; // rdi
  unsigned int *v224; // rax
  _BYTE *v225; // rcx
  unsigned __int8 *v226; // rdx
  unsigned __int8 v227; // al
  unsigned int v228; // r8d
  unsigned int v229; // r10d
  unsigned int v230; // ecx
  _QWORD *v231; // r11
  int v232; // r9d
  unsigned int *v233; // r8
  __int64 v234; // rcx
  SIZE_T v235; // rsi
  void *v236; // rcx
  HANDLE v237; // rax
  LPVOID v238; // rax
  WCHAR *v239; // r10
  unsigned int *v240; // r9
  _DWORD *v241; // rdx
  _QWORD *v242; // r9
  UINT *v243; // r11
  unsigned int *v244; // rsi
  UINT v245; // edx
  ULONGLONG v246; // r11
  UINT v247; // r10d
  HANDLE v248; // rax
  int v249; // edi
  ULONGLONG v250; // r10
  int *v251; // r12
  int *v252; // rcx
  int v253; // edi
  unsigned int v254; // r9d
  UINT v255; // ecx
  UINT v256; // r9d
  UINT v257; // r11d
  UINT v258; // r10d
  UINT v259; // r9d
  UINT v260; // r11d
  UINT v261; // eax
  UINT v262; // ecx
  UINT v263; // edi
  HANDLE v264; // rax
  LPVOID v265; // rax
  UINT v266; // r11d
  UINT v267; // r10d
  void *v268; // r15
  void *v269; // r15
  void *v270; // r15
  HANDLE v271; // rax
  void *v272; // r15
  void *v273; // r15
  void *v274; // r15
  HANDLE v275; // rax
  UINT v276; // r10d
  size_t v277; // rdx
  UINT v278; // r9d
  UINT v279; // ecx
  UINT v280; // r9d
  UINT v281; // ecx
  int v282; // r11d
  UINT v283; // r11d
  UINT v284; // r11d
  UINT v285; // r10d
  NTSTATUS v286; // r12d
  UINT v287; // ecx
  ULONGLONG v288; // rcx
  DWORD ModuleFileNameW; // eax
  unsigned int v290; // r14d
  __int64 v291; // rax
  unsigned int v292; // edi
  int v293; // eax
  char *v294; // rax
  _BYTE *v295; // r15
  int v296; // r12d
  unsigned __int8 *v297; // rdi
  unsigned int v298; // esi
  __int64 v299; // rax
  int v300; // ebx
  int v301; // r11d
  int v302; // r10d
  int v303; // ecx
  int v304; // r11d
  int v305; // r14d
  int v306; // r10d
  unsigned int v307; // r9d
  int v308; // r14d
  unsigned int v309; // r9d
  int v310; // r14d
  int v311; // r9d
  unsigned int v312; // r14d
  int v313; // r9d
  int v314; // r14d
  int v315; // r9d
  unsigned int v316; // r14d
  int v317; // r9d
  int v318; // r14d
  unsigned int v319; // esi
  int v320; // r14d
  int v321; // esi
  int v322; // r14d
  int v323; // esi
  unsigned int v324; // r8d
  int v325; // esi
  int v326; // r8d
  int v327; // esi
  unsigned int v328; // r8d
  int v329; // esi
  int v330; // r14d
  int v331; // ecx
  unsigned __int64 v332; // rcx
  const WCHAR *v333; // rbx
  char v334; // al
  HMODULE *v335; // rbx
  __int64 v336; // r14
  __int64 v337; // rdx
  void * near **v338; // rax
  unsigned int (__fastcall **v339)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v340; // xmm1
  __int128 v341; // xmm0
  __int128 v342; // xmm1
  __int128 v343; // xmm0
  __int128 v344; // xmm1
  __int128 v345; // xmm0
  __int128 v346; // xmm1
  __int128 v347; // xmm1
  __int128 v348; // xmm0
  __int128 v349; // xmm1
  __int128 v350; // xmm0
  __int128 v351; // xmm1
  __int128 v352; // xmm0
  signed int v353; // r14d
  unsigned __int64 v354; // rcx
  unsigned __int16 *v355; // r8
  char *v356; // rbx
  unsigned int v357; // edx
  int v358; // ebx
  int v359; // eax
  _DWORD *v360; // rbx
  signed int v361; // eax
  unsigned int v362; // edi
  char *v363; // rax
  bool v364; // sf
  signed int v365; // eax
  unsigned int v366; // edi
  int v367; // ebx
  __int64 v368; // rax
  int v369; // edi
  int v370; // eax
  void *v371; // rdi
  __int64 v372; // rax
  WARBIRD_DELAY_LOAD *v373; // rbx
  signed int v374; // edi
  bool v375; // sf
  bool v376; // sf
  HANDLE v377; // rax
  UINT v378; // ecx
  UINT v379; // r9d
  UINT v380; // r11d
  UINT v381; // r10d
  _DWORD *v382; // r11
  _DWORD *v383; // rax
  UINT v384; // r9d
  UINT v385; // eax
  NTSTATUS v386; // eax
  UINT v387; // r9d
  UINT v388; // eax
  UINT v389; // r9d
  UINT *v390; // r11
  UINT v391; // edx
  ULONGLONG v392; // r11
  unsigned int v393; // r10d
  unsigned int *v394; // r11
  NTSTATUS v395; // eax
  UINT v396; // r9d
  UINT v397; // r9d
  size_t v398; // rdx
  UINT *v399; // r11
  UINT v400; // edx
  ULONGLONG v401; // r11
  unsigned int v402; // r10d
  unsigned int *v403; // r11
  UINT *v404; // r10
  UINT v405; // r11d
  UINT v406; // edx
  ULONGLONG v407; // r10
  int v408; // r11d
  _DWORD *v409; // r10
  _QWORD *v410; // rax
  UINT *v411; // r9
  UINT v412; // r11d
  UINT v413; // edx
  ULONGLONG v414; // r9
  int v415; // r11d
  _DWORD *v416; // r9
  __int64 v417; // r10
  void *v418; // rcx
  int *v419; // rax
  UINT *v420; // r9
  UINT v421; // r10d
  UINT v422; // edx
  ULONGLONG v423; // r9
  int v424; // r10d
  UINT *v425; // r9
  UINT *v426; // r9
  UINT v427; // r10d
  UINT v428; // edx
  ULONGLONG v429; // r9
  int v430; // r10d
  _DWORD *v431; // r9
  int v432; // r10d
  _DWORD *v433; // rax
  UINT v434; // ecx
  UINT v435; // ecx
  UINT v436; // edi
  HANDLE v437; // rax
  _DWORD *v438; // rax
  _DWORD *v439; // rdi
  unsigned int v440; // r9d
  ULONGLONG v441; // rcx
  HANDLE v442; // rax
  char *v443; // r8
  unsigned __int8 v444; // al
  unsigned __int64 v445; // rcx
  _BYTE *v446; // rcx
  unsigned int v447; // r11d
  unsigned int v448; // r8d
  unsigned __int8 *v449; // r9
  int v450; // r10d
  int v451; // r8d
  char v452; // cl
  int v453; // edx
  int v454; // ecx
  int v455; // edx
  int v456; // r14d
  unsigned int v457; // r8d
  unsigned int v458; // r15d
  int v459; // edx
  unsigned int v460; // esi
  char v461; // dl
  SIZE_T v462; // r12
  unsigned __int8 *v463; // rdx
  int v464; // edi
  int v465; // r15d
  int v466; // r14d
  int v467; // ebx
  unsigned __int64 v468; // rax
  int v469; // r9d
  int v470; // r8d
  int v471; // r11d
  int v472; // r8d
  int v473; // r11d
  int v474; // r8d
  unsigned int v475; // r11d
  int v476; // r8d
  int v477; // r11d
  int v478; // r8d
  int v479; // r11d
  int v480; // r8d
  int v481; // r11d
  unsigned int v482; // r8d
  unsigned int v483; // r11d
  int v484; // r8d
  int v485; // r11d
  int v486; // r8d
  int v487; // r11d
  int v488; // r8d
  int v489; // r11d
  int v490; // r8d
  int v491; // r11d
  unsigned int v492; // r8d
  int v493; // r11d
  unsigned int v494; // r8d
  _BYTE *v495; // r14
  HANDLE v496; // rax
  UINT *v497; // rdi
  UINT *v498; // rax
  unsigned int v499; // r12d
  HANDLE v500; // rax
  void *v501; // rax
  void *v502; // rdi
  size_t v503; // rax
  HANDLE v504; // rax
  HANDLE v505; // rax
  HANDLE v506; // rax
  HANDLE v507; // rax
  UINT *v508; // rax
  HANDLE v509; // rax
  LPVOID v510; // rax
  _OWORD *v511; // rcx
  HANDLE v512; // rax
  LPVOID v513; // rax
  HANDLE v514; // rax
  UINT v515; // edx
  UINT v516; // r10d
  NTSTATUS v517; // r12d
  __int64 v518; // r9
  UINT v519; // r10d
  __int64 v520; // r9
  UINT v521; // edi
  HANDLE v522; // rax
  _DWORD *v523; // rdi
  const void **v524; // r9
  __int64 v525; // r9
  ULONGLONG v526; // rcx
  __int64 v527; // r9
  __int64 v528; // r9
  ULONGLONG v529; // rcx
  __int64 v530; // r9
  HANDLE v531; // rax
  NTSTATUS v532; // eax
  void *v533; // r10
  UINT v534; // ecx
  UINT *v535; // r9
  void *v536; // r10
  void *v537; // r11
  ULONGLONG v538; // r12
  unsigned int *v539; // rcx
  int v540; // r11d
  unsigned int v541; // edi
  int v542; // r11d
  void *v543; // rdi
  void *v544; // rdx
  NTSTATUS v545; // r12d
  __int64 v546; // r9
  void *v547; // r10
  UINT *v548; // rcx
  unsigned int v549; // edi
  unsigned int v550; // r9d
  HANDLE v551; // rax
  HANDLE v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  HANDLE v559; // rax
  HANDLE v560; // rax
  HANDLE v561; // rax
  HANDLE v562; // rax
  UINT v563; // edi
  void *v564; // r10
  UINT v565; // ecx
  void *v566; // r10
  UINT v567; // r11d
  UINT v568; // eax
  UINT v569; // edi
  HANDLE v570; // rax
  int *v571; // rax
  int *v572; // rdi
  FARPROC v573; // rax
  int v574; // eax
  unsigned int v575; // r11d
  bool v576; // sf
  UINT v577; // r9d
  NTSTATUS v578; // r12d
  unsigned int *v579; // rcx
  SIZE_T v580; // r10
  int v581; // r11d
  UINT v582; // r10d
  UINT v583; // r9d
  int v584; // r11d
  SIZE_T v585; // r9
  int v586; // r11d
  UINT v587; // r9d
  int v588; // r11d
  UINT v589; // edi
  int v590; // r11d
  int v591; // r9d
  int v592; // r10d
  int v593; // r11d
  HANDLE v594; // rax
  _DWORD *v595; // rax
  _DWORD *v596; // rdi
  HANDLE v597; // rax
  void *v598; // rax
  HANDLE v599; // rax
  HANDLE v600; // rax
  HANDLE v601; // rax
  HANDLE v602; // rax
  _QWORD *v603; // rdi
  unsigned int *v604; // r9
  unsigned __int8 *v605; // r12
  SIZE_T v606; // rdi
  _DWORD *v607; // r11
  unsigned __int8 v608; // al
  _DWORD *v609; // rcx
  int v610; // r15d
  int v611; // eax
  void *v612; // rdx
  int v613; // ecx
  int v614; // ecx
  void *v615; // rdi
  _DWORD *v616; // rax
  HANDLE v617; // rax
  void *v618; // rcx
  HANDLE v619; // rax
  void *v620; // rcx
  HANDLE v621; // rax
  HANDLE v622; // rax
  HANDLE v623; // rax
  HANDLE v624; // rax
  unsigned int v625; // r10d
  unsigned __int8 *v626; // rsi
  unsigned int v627; // r12d
  int v628; // r11d
  int v629; // ecx
  int v630; // edx
  int v631; // edi
  int v632; // r8d
  _BYTE *v633; // rbx
  unsigned int v634; // esi
  size_t v635; // r14
  unsigned int v636; // r11d
  unsigned __int8 *v637; // rdx
  int v638; // eax
  int v639; // r10d
  int v640; // r12d
  int v641; // r9d
  int v642; // esi
  int v643; // r12d
  unsigned int v644; // esi
  int v645; // r12d
  int v646; // esi
  unsigned int v647; // r12d
  int v648; // esi
  int v649; // r12d
  int v650; // esi
  unsigned int v651; // r12d
  int v652; // esi
  int v653; // r12d
  unsigned int v654; // esi
  int v655; // r12d
  int v656; // esi
  int v657; // r12d
  int v658; // esi
  int v659; // r12d
  int v660; // esi
  int v661; // r12d
  int v662; // esi
  unsigned int v663; // r12d
  int v664; // esi
  int v665; // edx
  int v666; // ecx
  size_t j; // rcx
  _QWORD *v668; // r10
  void *v669; // r11
  _QWORD *v670; // r10
  UINT *v671; // r9
  void *v672; // r11
  _QWORD *v673; // r10
  UINT *v674; // r9
  UINT *v675; // r9
  UINT *v676; // r9
  _QWORD *v677; // r10
  void *v678; // r11
  ULONGLONG v679; // r9
  ULONGLONG v680; // r11
  ULONGLONG v681; // r10
  UINT *v682; // r9
  ULONGLONG v683; // r10
  UINT v684; // r11d
  UINT v685; // edx
  ULONGLONG v686; // r9
  UINT v687; // ecx
  HANDLE v688; // rax
  void *v689; // r9
  int v690; // edi
  size_t *v691; // r11
  size_t *v692; // rax
  ULONGLONG v693; // rcx
  unsigned int v694; // r9d
  unsigned int v695; // r10d
  int v696; // r9d
  int v697; // r9d
  int v698; // r10d
  int *v699; // r11
  int *v700; // rax
  ULONGLONG v701; // rcx
  unsigned int v702; // r9d
  unsigned int v703; // r10d
  int v704; // r9d
  int v705; // r11d
  ULONGLONG v706; // r10
  unsigned int *v707; // rcx
  unsigned int v708; // r9d
  int v709; // r9d
  int v710; // r9d
  unsigned int *v711; // rax
  unsigned int *v712; // rcx
  unsigned int v713; // r9d
  int v714; // r9d
  NTSTATUS v715; // eax
  int v716; // r9d
  const void *v717; // r10
  size_t v718; // r11
  int *v719; // rax
  HANDLE v720; // rax
  HANDLE v721; // rax
  HANDLE v722; // rax
  HANDLE v723; // rax
  const WCHAR *v724; // rdx
  __int64 v725; // rax
  const WCHAR *v726; // rbx
  HMODULE *v727; // r8
  int v728; // r14d
  __int64 v729; // rcx
  unsigned __int64 v730; // rcx
  UINT v731; // ecx
  UINT v732; // eax
  const CHAR *v733; // rdx
  __int64 v734; // rax
  void **v735; // rcx
  HANDLE v736; // rax
  int v737; // eax
  char *v738; // rax
  _BYTE *v739; // rsi
  int v740; // ebx
  unsigned __int8 *v741; // rdi
  int v742; // r9d
  __int64 v743; // rax
  unsigned int v744; // r14d
  unsigned int v745; // r15d
  int v746; // r11d
  int v747; // r10d
  int v748; // ecx
  int v749; // r11d
  int v750; // r15d
  int v751; // r10d
  unsigned int v752; // r14d
  int v753; // r15d
  unsigned int v754; // r14d
  int v755; // r15d
  int v756; // r14d
  unsigned int v757; // r15d
  int v758; // r14d
  int v759; // r15d
  int v760; // r14d
  unsigned int v761; // r15d
  int v762; // edx
  int v763; // r15d
  unsigned int v764; // r14d
  int v765; // r15d
  int v766; // r14d
  int v767; // r15d
  int v768; // r14d
  unsigned int v769; // r8d
  int v770; // r14d
  int v771; // r8d
  int v772; // r14d
  unsigned int v773; // r8d
  int v774; // r14d
  int v775; // r15d
  int v776; // ecx
  const WCHAR *v777; // rbx
  unsigned __int64 v778; // rcx
  char v779; // al
  HMODULE *v780; // rbx
  __int64 v781; // r14
  __int64 v782; // rdx
  void * near **v783; // rax
  unsigned int (__fastcall **v784)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v785; // xmm1
  __int128 v786; // xmm0
  __int128 v787; // xmm1
  __int128 v788; // xmm0
  __int128 v789; // xmm1
  __int128 v790; // xmm0
  __int128 v791; // xmm1
  __int128 v792; // xmm1
  __int128 v793; // xmm0
  __int128 v794; // xmm1
  __int128 v795; // xmm0
  __int128 v796; // xmm1
  __int128 v797; // xmm0
  const WCHAR *v798; // rdx
  __int64 v799; // rax
  const WCHAR *v800; // rbx
  HMODULE *v801; // r8
  int v802; // r14d
  __int64 v803; // rcx
  unsigned __int64 v804; // rcx
  unsigned int v805; // ecx
  unsigned int v806; // eax
  const CHAR *v807; // rdx
  __int64 v808; // rax
  void **v809; // rcx
  HANDLE v810; // rax
  signed int v811; // eax
  bool v812; // sf
  void *v813; // rax
  void *v814; // rax
  _DWORD *v815; // rdi
  _DWORD *v816; // rax
  WARBIRD_DELAY_LOAD *v817; // rbx
  _DWORD *v818; // rsi
  unsigned int k; // r15d
  __int64 v820; // rax
  unsigned int v821; // eax
  unsigned int v822; // edi
  __int64 v823; // rdx
  unsigned int m; // ecx
  __int64 v825; // rdi
  __int64 v826; // rcx
  const wchar_t *v827; // rcx
  __int64 v828; // r8
  const wchar_t **v829; // rdx
  __int64 v830; // rax
  char *v831; // rax
  unsigned int v832; // r11d
  int v833; // r12d
  _BYTE *v834; // r14
  unsigned int v835; // ebx
  unsigned __int8 *v836; // rsi
  __int64 v837; // r15
  int v838; // r10d
  int v839; // r9d
  int v840; // r8d
  int v841; // eax
  int v842; // r9d
  int v843; // r11d
  int v844; // r8d
  unsigned int v845; // edi
  int v846; // r11d
  unsigned int v847; // edi
  int v848; // r11d
  int v849; // edi
  unsigned int v850; // r11d
  int v851; // edi
  int v852; // r11d
  int v853; // edi
  unsigned int v854; // r11d
  int v855; // ecx
  int v856; // r11d
  unsigned int v857; // ebx
  int v858; // r11d
  int v859; // ebx
  int v860; // r11d
  int v861; // ebx
  unsigned int v862; // edx
  int v863; // ebx
  int v864; // edx
  int v865; // ebx
  unsigned int v866; // edx
  int v867; // ebx
  int v868; // r11d
  int v869; // eax
  char *v870; // r10
  unsigned __int64 v871; // rax
  __m128 v872; // xmm1
  __m128 v873; // xmm0
  __m128 v874; // xmm0
  __m128 v875; // xmm1
  __m128 v876; // xmm1
  __m128 v877; // xmm1
  _QWORD *v878; // rdx
  __int64 v879; // r8
  unsigned int n; // ecx
  __int64 v881; // rax
  void *v882; // rax
  void **v883; // rbx
  unsigned int v884; // eax
  unsigned int v885; // ecx
  _BYTE *v886; // rax
  __int64 v887; // r9
  int v888; // eax
  LPVOID v889; // rax
  __int64 v890; // r9
  signed int v891; // eax
  void **v892; // rax
  __int64 v893; // rax
  _WORD *v894; // rdi
  __int64 v895; // rcx
  void **v896; // rax
  void **v897; // rax
  void **v898; // rax
  signed int v899; // eax
  int v900; // eax
  __int64 v901; // rax
  bool v902; // sf
  int v903; // eax
  __int64 v904; // rax
  signed int v905; // eax
  __int32 v906; // ebx
  void *v907; // rdi
  int v908; // edi
  void *v909; // rdi
  int v910; // edi
  __int64 v911; // rdx
  __int64 v912; // rdi
  bool v913; // sf
  int v914; // eax
  __int64 v915; // rax
  bool v916; // sf
  void *v917; // rdi
  __int64 v918; // rbx
  int v919; // edi
  int v920; // eax
  int v921; // r14d
  int v922; // ebx
  int v923; // edi
  __int64 v924; // rax
  int v925; // edx
  int v926; // ecx
  int v927; // eax
  HMODULE *v928; // rdi
  __int64 v929; // rbx
  __int64 v930; // rdx
  void * near **v931; // rax
  unsigned int (__fastcall **v932)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v933; // xmm1
  __int128 v934; // xmm0
  __int128 v935; // xmm1
  __int128 v936; // xmm0
  __int128 v937; // xmm1
  __int128 v938; // xmm0
  __int128 v939; // xmm1
  __int128 v940; // xmm1
  __int128 v941; // xmm0
  __int128 v942; // xmm1
  __int128 v943; // xmm0
  __int128 v944; // xmm1
  __int128 v945; // xmm0
  __int64 v946; // rax
  bool v947; // zf
  __int64 v948; // rcx
  __int64 v949; // rax
  unsigned int (__fastcall *v950)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v951; // rax
  __int32 v952; // r10d
  __int32 v953; // r9d
  __int32 v954; // r8d
  __int32 v955; // edx
  int v956; // ecx
  int v957; // r11d
  __int64 v958; // rdi
  int v959; // r15d
  char *v960; // rdx
  __int64 v961; // rcx
  signed int v962; // r8d
  SIZE_T v963; // rax
  unsigned __int8 *v964; // r9
  SIZE_T v965; // r10
  int v966; // r8d
  int v967; // edi
  int v968; // edx
  int v969; // edi
  int v970; // edx
  int v971; // edi
  int v972; // ecx
  void *v973; // r14
  __int64 v974; // rax
  WARBIRD_DELAY_LOAD *v975; // rbx
  signed int v976; // edi
  bool v977; // sf
  __int64 v978; // rcx
  __int64 v979; // rax
  unsigned int (__fastcall *v980)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v981; // rax
  int v982; // eax
  __int32 v983; // r10d
  __int32 v984; // r9d
  __int32 v985; // r8d
  __int32 v986; // edx
  int v987; // r14d
  int v988; // r11d
  __int64 v989; // rdx
  unsigned __int16 *v990; // rax
  unsigned __int8 *v991; // r9
  char *v992; // r10
  int v993; // r8d
  int v994; // r8d
  int v995; // edi
  int v996; // edx
  int v997; // edi
  int v998; // edx
  int v999; // edi
  int v1000; // ecx
  size_t v1001; // r14
  WARBIRD_DELAY_LOAD *v1002; // rdi
  char v1003; // al
  unsigned __int32 v1004; // ebx
  __int32 v1005; // ecx
  __int32 v1006; // edi
  signed int v1007; // r14d
  __int32 v1008; // edi
  __int32 v1009; // r14d
  __int64 v1010; // rax
  __int64 v1011; // rax
  __int32 v1012; // edi
  __int64 v1013; // rax
  signed int v1014; // edi
  bool v1015; // sf
  SIZE_T v1016; // rcx
  __int64 v1017; // rcx
  __int64 v1018; // rcx
  __int64 v1019; // rcx
  int v1020; // eax
  __int64 v1021; // rbx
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
  int v1039; // eax
  int v1040; // r14d
  int v1041; // eax
  char *v1042; // rax
  _BYTE *v1043; // r15
  int v1044; // esi
  unsigned __int8 *v1045; // rbx
  int v1046; // eax
  unsigned int v1047; // r14d
  __int64 v1048; // r12
  unsigned int v1049; // r11d
  int v1050; // r10d
  int v1051; // r9d
  int v1052; // ecx
  int v1053; // r10d
  int v1054; // r11d
  int v1055; // r9d
  unsigned int v1056; // r8d
  int v1057; // r11d
  unsigned int v1058; // r8d
  int v1059; // r11d
  int v1060; // r8d
  unsigned int v1061; // r11d
  int v1062; // r8d
  int v1063; // r11d
  int v1064; // r8d
  unsigned int v1065; // r11d
  int v1066; // edx
  int v1067; // r11d
  unsigned int v1068; // r14d
  int v1069; // r11d
  int v1070; // r14d
  int v1071; // r11d
  int v1072; // r14d
  unsigned int v1073; // edi
  int v1074; // r14d
  int v1075; // edi
  int v1076; // r14d
  unsigned int v1077; // edi
  int v1078; // r14d
  int v1079; // r11d
  int v1080; // ecx
  WCHAR *v1081; // rbx
  unsigned __int64 v1082; // rcx
  char v1083; // al
  HMODULE *v1084; // rdi
  __int64 v1085; // rbx
  HMODULE *v1086; // rdi
  __int64 v1087; // rdx
  void * near **v1088; // rax
  unsigned int (__fastcall **v1089)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v1090; // xmm1
  __int128 v1091; // xmm0
  __int128 v1092; // xmm1
  __int128 v1093; // xmm0
  __int128 v1094; // xmm1
  __int128 v1095; // xmm0
  __int128 v1096; // xmm1
  __int128 v1097; // xmm1
  __int128 v1098; // xmm0
  __int128 v1099; // xmm1
  __int128 v1100; // xmm0
  __int128 v1101; // xmm1
  __int128 v1102; // xmm0
  int v1103; // eax
  char *v1104; // rcx
  __int64 v1105; // rax
  unsigned int (__fastcall *v1106)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v1107; // rax
  int v1108; // eax
  __int32 v1109; // r9d
  int v1110; // r10d
  int v1111; // edx
  int v1112; // r8d
  int v1113; // ecx
  int v1114; // eax
  int v1115; // esi
  unsigned __int8 *v1116; // rdx
  unsigned __int16 *v1117; // rax
  __int64 v1118; // r14
  signed int v1119; // r11d
  signed __int64 v1120; // r10
  unsigned __int8 *v1121; // r9
  int v1122; // r8d
  int v1123; // r8d
  int v1124; // edi
  int v1125; // edx
  int v1126; // edi
  int v1127; // edx
  int v1128; // edi
  int v1129; // ecx
  void *v1130; // rdi
  __int64 v1131; // rax
  __int32 v1132; // r14d
  __int64 v1133; // rax
  signed int v1134; // edi
  bool v1135; // sf
  WARBIRD_DELAY_LOAD *v1136; // r14
  int v1137; // eax
  SIZE_T v1138; // rcx
  __int64 v1139; // rax
  unsigned int (__fastcall *v1140)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v1141; // rax
  int v1142; // eax
  signed int v1143; // r9d
  int v1144; // edx
  __int32 v1145; // r10d
  int v1146; // r8d
  int v1147; // ecx
  int v1148; // r11d
  __int64 v1149; // rdi
  const WCHAR *v1150; // rdx
  ULONGLONG v1151; // rax
  unsigned __int8 *v1152; // r9
  ULONGLONG v1153; // r10
  int v1154; // r8d
  int v1155; // r8d
  int v1156; // edi
  int v1157; // edx
  int v1158; // edi
  int v1159; // edx
  int v1160; // edi
  int v1161; // ecx
  const WCHAR *v1162; // rdx
  __int64 v1163; // rax
  WCHAR *v1164; // rbx
  char *v1165; // r14
  int v1166; // edi
  __int64 v1167; // rcx
  unsigned __int64 v1168; // rcx
  unsigned int v1169; // ecx
  unsigned int v1170; // eax
  const CHAR *v1171; // rdx
  __int64 v1172; // rax
  void **v1173; // rcx
  HANDLE v1174; // rax
  __int64 v1175; // rbx
  int v1176; // eax
  __int64 v1177; // rdx
  void * near **v1178; // rax
  unsigned int (__fastcall **v1179)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v1180; // xmm1
  __int128 v1181; // xmm0
  __int128 v1182; // xmm1
  __int128 v1183; // xmm0
  __int128 v1184; // xmm1
  __int128 v1185; // xmm0
  __int128 v1186; // xmm1
  __int128 v1187; // xmm1
  __int128 v1188; // xmm0
  __int128 v1189; // xmm1
  __int128 v1190; // xmm0
  __int128 v1191; // xmm1
  __int128 v1192; // xmm0
  HANDLE v1193; // rax
  _QWORD *v1194; // rax
  UINT v1195; // ecx
  UINT v1196; // r10d
  UINT *v1197; // rdi
  UINT v1198; // r9d
  UINT v1199; // r10d
  UINT *v1200; // rax
  unsigned int v1201; // edi
  UINT v1202; // r9d
  UINT *v1203; // r9
  UINT v1204; // edx
  ULONGLONG v1205; // r9
  int v1206; // r11d
  NTSTATUS v1207; // eax
  unsigned int *v1208; // r9
  unsigned int v1209; // r10d
  UINT v1210; // edi
  UINT v1211; // r9d
  UINT *v1212; // r9
  UINT v1213; // edx
  ULONGLONG v1214; // r9
  int v1215; // r11d
  NTSTATUS v1216; // eax
  unsigned int *v1217; // r9
  unsigned int v1218; // r10d
  UINT v1219; // edi
  UINT v1220; // r10d
  UINT *v1221; // r9
  UINT v1222; // r10d
  UINT v1223; // edx
  ULONGLONG v1224; // r9
  int v1225; // r10d
  _DWORD *v1226; // r9
  ULONGLONG *v1227; // rax
  HANDLE v1228; // rax
  HANDLE v1229; // rax
  HANDLE v1230; // rax
  HANDLE v1231; // rax
  UINT v1232; // ecx
  NTSTATUS v1233; // eax
  WCHAR *v1234; // r10
  unsigned int v1235; // r9d
  UINT *v1236; // rcx
  int v1237; // r11d
  unsigned int *v1238; // rcx
  int v1239; // r9d
  int v1240; // r11d
  NTSTATUS v1241; // eax
  UINT v1242; // ecx
  WCHAR *v1243; // r10
  UINT v1244; // r9d
  int v1245; // eax
  NTSTATUS v1246; // eax
  NTSTATUS v1247; // edi
  int v1248; // r9d
  SIZE_T v1249; // r10
  UINT v1250; // r10d
  int v1251; // r9d
  ULONGLONG v1252; // rdx
  int v1253; // r9d
  SIZE_T v1254; // r11
  UINT v1255; // r11d
  int v1256; // r9d
  int v1257; // r9d
  UINT v1258; // r10d
  int v1259; // r9d
  int v1260; // r10d
  int v1261; // r11d
  HANDLE v1262; // rax
  _QWORD *v1263; // rax
  _QWORD *v1264; // rcx
  HANDLE v1265; // rax
  void *v1266; // rcx
  HANDLE v1267; // rax
  void *v1268; // rcx
  HANDLE v1269; // rax
  void *v1270; // rcx
  HANDLE v1271; // rax
  _QWORD *v1272; // rax
  HANDLE v1273; // rax
  HANDLE v1274; // rax
  HANDLE v1275; // rax
  HANDLE v1276; // rax
  HANDLE v1277; // rax
  unsigned int v1278; // r9d
  unsigned int v1279; // eax
  unsigned int v1280; // r12d
  char v1281; // dl
  _BYTE *v1282; // r12
  int v1283; // r13d
  unsigned __int8 *v1284; // r14
  int v1285; // edi
  SIZE_T v1286; // r11
  int v1287; // esi
  unsigned int v1288; // eax
  int v1289; // ebx
  int v1290; // r10d
  int v1291; // r9d
  int v1292; // ecx
  int v1293; // r10d
  int v1294; // eax
  int v1295; // r9d
  unsigned int v1296; // r8d
  int v1297; // eax
  unsigned int v1298; // r8d
  int v1299; // eax
  int v1300; // r8d
  unsigned int v1301; // eax
  int v1302; // r8d
  int v1303; // eax
  int v1304; // r8d
  unsigned int v1305; // eax
  int v1306; // r8d
  int v1307; // eax
  unsigned int v1308; // r8d
  int v1309; // eax
  int v1310; // r8d
  int v1311; // eax
  int v1312; // r8d
  unsigned int v1313; // edi
  int v1314; // r8d
  int v1315; // edi
  int v1316; // r8d
  unsigned int v1317; // edi
  int v1318; // ecx
  unsigned int *v1319; // r15
  SIZE_T jj; // rcx
  HANDLE v1321; // rax
  HANDLE v1322; // rax
  HANDLE v1323; // rax
  HANDLE v1324; // rax
  HANDLE v1325; // rax
  HANDLE v1326; // rax
  HANDLE v1327; // rax
  HANDLE v1328; // rax
  HANDLE v1329; // rax
  HANDLE v1330; // rax
  HANDLE v1331; // rax
  HANDLE v1332; // rax
  HANDLE v1333; // rax
  HMODULE *v1334; // rdi
  __int64 v1335; // rdx
  void * near **v1336; // rax
  unsigned int (__fastcall **v1337)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int128 v1338; // xmm1
  __int128 v1339; // xmm0
  __int128 v1340; // xmm1
  __int128 v1341; // xmm0
  __int128 v1342; // xmm1
  __int128 v1343; // xmm0
  __int128 v1344; // xmm1
  __int128 v1345; // xmm1
  __int128 v1346; // xmm0
  __int128 v1347; // xmm1
  __int128 v1348; // xmm0
  __int128 v1349; // xmm1
  __int128 v1350; // xmm0
  unsigned __int8 ullAddend; // [rsp+60h] [rbp-A0h]
  unsigned __int8 ullAddenda; // [rsp+60h] [rbp-A0h]
  UINT ullAddend_4; // [rsp+64h] [rbp-9Ch]
  UINT ullAddend_4a; // [rsp+64h] [rbp-9Ch]
  int ullAddend_4b; // [rsp+64h] [rbp-9Ch]
  unsigned int ullAddend_4c; // [rsp+64h] [rbp-9Ch]
  int ullAddend_4d; // [rsp+64h] [rbp-9Ch]
  UINT ullAddend_4e; // [rsp+64h] [rbp-9Ch]
  UINT ullAddend_4f; // [rsp+64h] [rbp-9Ch]
  UINT ullAddend_4g; // [rsp+64h] [rbp-9Ch]
  unsigned int ullAddend_4h; // [rsp+64h] [rbp-9Ch]
  unsigned int ullAddend_4i; // [rsp+64h] [rbp-9Ch]
  unsigned int ullAddend_4j; // [rsp+64h] [rbp-9Ch]
  unsigned int ullAddend_4k; // [rsp+64h] [rbp-9Ch]
  int ullAddend_4l; // [rsp+64h] [rbp-9Ch]
  int ullAddend_4m; // [rsp+64h] [rbp-9Ch]
  int ullAddend_4n; // [rsp+64h] [rbp-9Ch]
  int ullAddend_4o; // [rsp+64h] [rbp-9Ch]
  void *v1369; // [rsp+68h] [rbp-98h]
  void *v1370; // [rsp+68h] [rbp-98h]
  _QWORD *v1371; // [rsp+68h] [rbp-98h]
  void *v1372; // [rsp+68h] [rbp-98h]
  void *v1373; // [rsp+68h] [rbp-98h]
  void *v1374; // [rsp+68h] [rbp-98h]
  void *v1375; // [rsp+68h] [rbp-98h]
  void *v1376; // [rsp+68h] [rbp-98h]
  void *v1377; // [rsp+68h] [rbp-98h]
  size_t v1378; // [rsp+68h] [rbp-98h]
  size_t v1379; // [rsp+68h] [rbp-98h]
  size_t v1380; // [rsp+68h] [rbp-98h]
  void *v1381; // [rsp+68h] [rbp-98h]
  void *v1382; // [rsp+68h] [rbp-98h]
  void *v1383; // [rsp+68h] [rbp-98h]
  void *v1384; // [rsp+68h] [rbp-98h]
  void *v1385; // [rsp+68h] [rbp-98h]
  void *v1386; // [rsp+68h] [rbp-98h]
  size_t v1387; // [rsp+68h] [rbp-98h]
  void *v1388; // [rsp+68h] [rbp-98h]
  void *v1389; // [rsp+68h] [rbp-98h]
  void *v1390; // [rsp+68h] [rbp-98h]
  LPVOID v1391; // [rsp+68h] [rbp-98h]
  size_t v1392; // [rsp+68h] [rbp-98h]
  LPVOID lpMem; // [rsp+70h] [rbp-90h]
  void *lpMema; // [rsp+70h] [rbp-90h]
  UINT lpMemb; // [rsp+70h] [rbp-90h]
  unsigned int lpMemc; // [rsp+70h] [rbp-90h]
  unsigned int lpMemd; // [rsp+70h] [rbp-90h]
  WARBIRD_DELAY_LOAD *lpMeme; // [rsp+70h] [rbp-90h]
  WARBIRD_DELAY_LOAD *lpMemf; // [rsp+70h] [rbp-90h]
  void *lpMemg; // [rsp+70h] [rbp-90h]
  WCHAR *lpMemh; // [rsp+70h] [rbp-90h]
  LPVOID lpMemi; // [rsp+70h] [rbp-90h]
  int lpMemj; // [rsp+70h] [rbp-90h]
  int lpMemk; // [rsp+70h] [rbp-90h]
  int lpMeml; // [rsp+70h] [rbp-90h]
  int lpMemm; // [rsp+70h] [rbp-90h]
  int lpMemn; // [rsp+70h] [rbp-90h]
  UINT lpMemo; // [rsp+70h] [rbp-90h]
  int lpMemp; // [rsp+70h] [rbp-90h]
  unsigned int lpMemq; // [rsp+70h] [rbp-90h]
  unsigned int lpMemr; // [rsp+70h] [rbp-90h]
  SIZE_T v1412; // [rsp+78h] [rbp-88h]
  SIZE_T v1413; // [rsp+78h] [rbp-88h]
  WCHAR *v1414; // [rsp+78h] [rbp-88h]
  SIZE_T v1415; // [rsp+78h] [rbp-88h]
  SIZE_T v1416; // [rsp+78h] [rbp-88h]
  SIZE_T v1417; // [rsp+78h] [rbp-88h]
  SIZE_T v1418; // [rsp+78h] [rbp-88h]
  _BYTE *v1419; // [rsp+78h] [rbp-88h]
  SIZE_T v1420; // [rsp+78h] [rbp-88h]
  SIZE_T v1421; // [rsp+78h] [rbp-88h]
  SIZE_T v1422; // [rsp+78h] [rbp-88h]
  SIZE_T v1423; // [rsp+78h] [rbp-88h]
  SIZE_T v1424; // [rsp+78h] [rbp-88h]
  SIZE_T v1425; // [rsp+78h] [rbp-88h]
  SIZE_T v1426; // [rsp+78h] [rbp-88h]
  SIZE_T v1427; // [rsp+78h] [rbp-88h]
  WARBIRD_DELAY_LOAD *v1428; // [rsp+78h] [rbp-88h]
  _BYTE *Src; // [rsp+80h] [rbp-80h]
  void *Srca; // [rsp+80h] [rbp-80h]
  unsigned int Srcb; // [rsp+80h] [rbp-80h]
  unsigned int Srcc; // [rsp+80h] [rbp-80h]
  unsigned int Srcd; // [rsp+80h] [rbp-80h]
  unsigned int Srce; // [rsp+80h] [rbp-80h]
  char Srcf; // [rsp+80h] [rbp-80h]
  int Srcg; // [rsp+80h] [rbp-80h]
  int Srch; // [rsp+80h] [rbp-80h]
  int Srci; // [rsp+80h] [rbp-80h]
  int Srcj; // [rsp+80h] [rbp-80h]
  int Srck; // [rsp+80h] [rbp-80h]
  int Srcl; // [rsp+80h] [rbp-80h]
  int Srcm; // [rsp+80h] [rbp-80h]
  unsigned int Srcn; // [rsp+80h] [rbp-80h]
  int Srco; // [rsp+80h] [rbp-80h]
  __int64 v1445; // [rsp+88h] [rbp-78h]
  unsigned int v1446; // [rsp+88h] [rbp-78h]
  UINT v1447[2]; // [rsp+88h] [rbp-78h]
  unsigned int v1448; // [rsp+88h] [rbp-78h]
  UINT v1449[2]; // [rsp+88h] [rbp-78h]
  UINT v1450[2]; // [rsp+88h] [rbp-78h]
  UINT v1451[2]; // [rsp+88h] [rbp-78h]
  UINT v1452[2]; // [rsp+88h] [rbp-78h]
  int v1453; // [rsp+88h] [rbp-78h]
  int v1454; // [rsp+88h] [rbp-78h]
  int v1455; // [rsp+88h] [rbp-78h]
  int v1456; // [rsp+88h] [rbp-78h]
  int v1457; // [rsp+88h] [rbp-78h]
  unsigned int v1458; // [rsp+88h] [rbp-78h]
  int v1459; // [rsp+88h] [rbp-78h]
  int v1460; // [rsp+88h] [rbp-78h]
  UINT v1461; // [rsp+90h] [rbp-70h]
  _BYTE *v1462; // [rsp+90h] [rbp-70h]
  unsigned int v1463; // [rsp+90h] [rbp-70h]
  UINT v1464[2]; // [rsp+90h] [rbp-70h]
  char *v1465; // [rsp+90h] [rbp-70h]
  UINT v1466[2]; // [rsp+90h] [rbp-70h]
  UINT v1467[2]; // [rsp+90h] [rbp-70h]
  UINT v1468[2]; // [rsp+90h] [rbp-70h]
  int v1469; // [rsp+90h] [rbp-70h]
  int v1470; // [rsp+90h] [rbp-70h]
  int v1471; // [rsp+90h] [rbp-70h]
  int v1472; // [rsp+90h] [rbp-70h]
  int v1473; // [rsp+90h] [rbp-70h]
  unsigned int v1474; // [rsp+90h] [rbp-70h]
  unsigned int *v1475; // [rsp+98h] [rbp-68h]
  SIZE_T v1476; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v1477; // [rsp+98h] [rbp-68h]
  SIZE_T v1478; // [rsp+98h] [rbp-68h]
  SIZE_T v1479; // [rsp+98h] [rbp-68h]
  char *v1480; // [rsp+98h] [rbp-68h]
  SIZE_T v1481; // [rsp+98h] [rbp-68h]
  _DWORD *v1482; // [rsp+98h] [rbp-68h]
  UINT v1483; // [rsp+A0h] [rbp-60h]
  UINT v1484; // [rsp+A0h] [rbp-60h]
  UINT v1485; // [rsp+A0h] [rbp-60h]
  UINT v1486; // [rsp+A0h] [rbp-60h]
  UINT v1487; // [rsp+A0h] [rbp-60h]
  signed int v1488; // [rsp+A0h] [rbp-60h]
  SIZE_T Size; // [rsp+A8h] [rbp-58h]
  SIZE_T Sizea; // [rsp+A8h] [rbp-58h]
  void *Sizeb; // [rsp+A8h] [rbp-58h]
  void *Sizec; // [rsp+A8h] [rbp-58h]
  void *Sized; // [rsp+A8h] [rbp-58h]
  SIZE_T Sizee; // [rsp+A8h] [rbp-58h]
  UINT Sizef; // [rsp+A8h] [rbp-58h]
  const void *Sizeg; // [rsp+A8h] [rbp-58h]
  SIZE_T Sizeh; // [rsp+A8h] [rbp-58h]
  SIZE_T Sizei; // [rsp+A8h] [rbp-58h]
  unsigned int dwBytes; // [rsp+B0h] [rbp-50h]
  SIZE_T dwBytesa; // [rsp+B0h] [rbp-50h]
  SIZE_T dwBytesb; // [rsp+B0h] [rbp-50h]
  void *dwBytesc; // [rsp+B0h] [rbp-50h]
  char *dwBytesd; // [rsp+B0h] [rbp-50h]
  SIZE_T dwBytese; // [rsp+B0h] [rbp-50h]
  SIZE_T dwBytesf; // [rsp+B0h] [rbp-50h]
  SIZE_T dwBytesg; // [rsp+B0h] [rbp-50h]
  SIZE_T dwBytesh; // [rsp+B0h] [rbp-50h]
  WARBIRD_DELAY_LOAD *dwBytesi; // [rsp+B0h] [rbp-50h]
  SIZE_T dwBytesj; // [rsp+B0h] [rbp-50h]
  SIZE_T dwBytesk; // [rsp+B0h] [rbp-50h]
  SIZE_T dwBytesl; // [rsp+B0h] [rbp-50h]
  const void *dwBytesm; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v1513; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1514; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1515; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1516; // [rsp+B8h] [rbp-48h]
  unsigned int v1517; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1518; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1519; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1520; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1521; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1522; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1523; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1524; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1525; // [rsp+B8h] [rbp-48h]
  unsigned int *v1526; // [rsp+C0h] [rbp-40h]
  _BYTE *v1527; // [rsp+C0h] [rbp-40h]
  size_t v1528; // [rsp+C0h] [rbp-40h]
  void *v1529; // [rsp+C0h] [rbp-40h]
  void *v1530; // [rsp+C0h] [rbp-40h]
  void *v1531; // [rsp+C0h] [rbp-40h]
  size_t v1532; // [rsp+C0h] [rbp-40h]
  const void *v1533; // [rsp+C0h] [rbp-40h]
  void *v1534; // [rsp+C0h] [rbp-40h]
  void *v1535; // [rsp+C0h] [rbp-40h]
  void *v1536; // [rsp+C0h] [rbp-40h]
  size_t v1537; // [rsp+C0h] [rbp-40h]
  size_t v1538; // [rsp+C0h] [rbp-40h]
  WARBIRD_DELAY_LOAD *v1539; // [rsp+C0h] [rbp-40h]
  int v1540; // [rsp+C8h] [rbp-38h]
  int v1541; // [rsp+C8h] [rbp-38h]
  unsigned int v1542; // [rsp+C8h] [rbp-38h]
  unsigned int v1543; // [rsp+C8h] [rbp-38h]
  unsigned __int32 v1544; // [rsp+C8h] [rbp-38h]
  UINT v1545; // [rsp+D0h] [rbp-30h]
  SIZE_T v1546; // [rsp+D0h] [rbp-30h]
  SIZE_T v1547; // [rsp+D0h] [rbp-30h]
  SIZE_T v1548; // [rsp+D0h] [rbp-30h]
  void *v1549; // [rsp+D0h] [rbp-30h]
  SIZE_T v1550; // [rsp+D0h] [rbp-30h]
  SIZE_T v1551; // [rsp+D0h] [rbp-30h]
  SIZE_T v1552; // [rsp+D0h] [rbp-30h]
  SIZE_T v1553; // [rsp+D0h] [rbp-30h]
  __int32 v1554; // [rsp+D0h] [rbp-30h]
  unsigned int v1555; // [rsp+D0h] [rbp-30h]
  int v1556; // [rsp+D0h] [rbp-30h]
  SIZE_T v1557; // [rsp+D0h] [rbp-30h]
  int v1558; // [rsp+D8h] [rbp-28h]
  unsigned int v1559; // [rsp+D8h] [rbp-28h]
  const void *v1560; // [rsp+D8h] [rbp-28h]
  ULONGLONG v1561; // [rsp+D8h] [rbp-28h]
  ULONGLONG v1562; // [rsp+D8h] [rbp-28h]
  __int32 v1563; // [rsp+D8h] [rbp-28h]
  ULONGLONG v1564; // [rsp+D8h] [rbp-28h]
  unsigned int v1565; // [rsp+D8h] [rbp-28h]
  unsigned int v1566; // [rsp+D8h] [rbp-28h]
  const void *v1567; // [rsp+D8h] [rbp-28h]
  ULONGLONG v1568; // [rsp+D8h] [rbp-28h]
  int v1569; // [rsp+E0h] [rbp-20h]
  unsigned int v1570; // [rsp+E0h] [rbp-20h]
  int v1571; // [rsp+E0h] [rbp-20h]
  int v1572; // [rsp+E0h] [rbp-20h]
  int v1573; // [rsp+E0h] [rbp-20h]
  UINT v1574; // [rsp+E0h] [rbp-20h]
  int v1575; // [rsp+E0h] [rbp-20h]
  UINT v1576; // [rsp+E0h] [rbp-20h]
  unsigned int v1577; // [rsp+E0h] [rbp-20h]
  unsigned int v1578; // [rsp+E0h] [rbp-20h]
  int v1579; // [rsp+E0h] [rbp-20h]
  int v1580; // [rsp+E8h] [rbp-18h]
  _BYTE *v1581; // [rsp+E8h] [rbp-18h]
  LPVOID v1582; // [rsp+E8h] [rbp-18h]
  int *v1583; // [rsp+E8h] [rbp-18h]
  int v1584; // [rsp+E8h] [rbp-18h]
  unsigned int v1585; // [rsp+E8h] [rbp-18h]
  int v1586; // [rsp+E8h] [rbp-18h]
  UINT v1587; // [rsp+F0h] [rbp-10h]
  unsigned int v1588; // [rsp+F0h] [rbp-10h]
  int v1589; // [rsp+F0h] [rbp-10h]
  int v1590; // [rsp+F0h] [rbp-10h]
  unsigned int v1591; // [rsp+F0h] [rbp-10h]
  int v1592; // [rsp+F0h] [rbp-10h]
  unsigned int v1593; // [rsp+F0h] [rbp-10h]
  int v1594; // [rsp+F0h] [rbp-10h]
  int v1595; // [rsp+F0h] [rbp-10h]
  __int32 v1596; // [rsp+F0h] [rbp-10h]
  signed int v1597; // [rsp+F0h] [rbp-10h]
  unsigned int v1598; // [rsp+F8h] [rbp-8h]
  UINT v1599; // [rsp+F8h] [rbp-8h]
  int v1600; // [rsp+F8h] [rbp-8h]
  UINT v1601; // [rsp+F8h] [rbp-8h]
  int v1602; // [rsp+F8h] [rbp-8h]
  int v1603; // [rsp+F8h] [rbp-8h]
  UINT v1604[2]; // [rsp+F8h] [rbp-8h]
  SIZE_T v1605; // [rsp+100h] [rbp+0h]
  int v1606; // [rsp+100h] [rbp+0h]
  int v1607; // [rsp+100h] [rbp+0h]
  UINT *v1608; // [rsp+100h] [rbp+0h]
  char *v1609; // [rsp+100h] [rbp+0h]
  SIZE_T v1610; // [rsp+100h] [rbp+0h]
  __int32 v1611; // [rsp+100h] [rbp+0h]
  unsigned int v1612; // [rsp+100h] [rbp+0h]
  SIZE_T v1613; // [rsp+100h] [rbp+0h]
  unsigned int *v1614; // [rsp+108h] [rbp+8h]
  int v1615; // [rsp+108h] [rbp+8h]
  char *v1616; // [rsp+108h] [rbp+8h]
  unsigned __int8 *v1617; // [rsp+108h] [rbp+8h]
  LPVOID v1618; // [rsp+108h] [rbp+8h]
  LPVOID v1619; // [rsp+108h] [rbp+8h]
  int v1620; // [rsp+110h] [rbp+10h]
  int v1621; // [rsp+110h] [rbp+10h]
  __int32 v1622; // [rsp+110h] [rbp+10h]
  NTSTATUS v1623; // [rsp+114h] [rbp+14h]
  int v1624; // [rsp+114h] [rbp+14h]
  unsigned int v1625; // [rsp+114h] [rbp+14h]
  int v1626; // [rsp+114h] [rbp+14h]
  WCHAR *v1627; // [rsp+118h] [rbp+18h]
  LPVOID v1628; // [rsp+118h] [rbp+18h]
  void *v1629; // [rsp+118h] [rbp+18h]
  _BYTE *v1630; // [rsp+118h] [rbp+18h]
  __int32 v1631; // [rsp+118h] [rbp+18h]
  int v1632; // [rsp+118h] [rbp+18h]
  _QWORD *v1633; // [rsp+118h] [rbp+18h]
  WCHAR *lpModuleName; // [rsp+120h] [rbp+20h]
  LPCWSTR lpModuleNamea; // [rsp+120h] [rbp+20h]
  WCHAR *lpModuleNameb; // [rsp+120h] [rbp+20h]
  LPCWSTR lpModuleNamec; // [rsp+120h] [rbp+20h]
  LPCWSTR lpModuleNamed; // [rsp+120h] [rbp+20h]
  int v1639; // [rsp+128h] [rbp+28h]
  _QWORD *v1640; // [rsp+128h] [rbp+28h]
  char v1641; // [rsp+128h] [rbp+28h]
  _DWORD *v1642; // [rsp+128h] [rbp+28h]
  unsigned int v1643; // [rsp+128h] [rbp+28h]
  int *v1644; // [rsp+130h] [rbp+30h]
  WARBIRD_DELAY_LOAD *v1645; // [rsp+130h] [rbp+30h]
  ULONGLONG v1646; // [rsp+130h] [rbp+30h]
  ULONGLONG v1647; // [rsp+130h] [rbp+30h]
  ULONGLONG v1648; // [rsp+130h] [rbp+30h]
  int v1649; // [rsp+138h] [rbp+38h]
  char v1650; // [rsp+13Ch] [rbp+3Ch]
  UINT v1651; // [rsp+140h] [rbp+40h] BYREF
  UINT v1652; // [rsp+144h] [rbp+44h] BYREF
  UINT v1653; // [rsp+148h] [rbp+48h] BYREF
  UINT v1654; // [rsp+14Ch] [rbp+4Ch] BYREF
  UINT v1655; // [rsp+150h] [rbp+50h] BYREF
  UINT v1656; // [rsp+154h] [rbp+54h] BYREF
  UINT v1657; // [rsp+158h] [rbp+58h] BYREF
  UINT v1658; // [rsp+15Ch] [rbp+5Ch] BYREF
  UINT v1659; // [rsp+160h] [rbp+60h] BYREF
  UINT v1660; // [rsp+164h] [rbp+64h] BYREF
  UINT v1661; // [rsp+168h] [rbp+68h] BYREF
  UINT v1662; // [rsp+16Ch] [rbp+6Ch] BYREF
  UINT v1663; // [rsp+170h] [rbp+70h] BYREF
  UINT v1664; // [rsp+174h] [rbp+74h] BYREF
  UINT v1665; // [rsp+178h] [rbp+78h] BYREF
  UINT v1666; // [rsp+17Ch] [rbp+7Ch] BYREF
  UINT v1667; // [rsp+180h] [rbp+80h]
  UINT v1668; // [rsp+184h] [rbp+84h] BYREF
  UINT v1669; // [rsp+188h] [rbp+88h] BYREF
  UINT v1670; // [rsp+18Ch] [rbp+8Ch] BYREF
  UINT v1671; // [rsp+190h] [rbp+90h] BYREF
  UINT v1672; // [rsp+194h] [rbp+94h] BYREF
  UINT v1673; // [rsp+198h] [rbp+98h] BYREF
  UINT v1674; // [rsp+19Ch] [rbp+9Ch] BYREF
  int v1675; // [rsp+1A0h] [rbp+A0h]
  int v1676; // [rsp+1A4h] [rbp+A4h]
  unsigned int v1677; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v1678; // [rsp+1ACh] [rbp+ACh] BYREF
  unsigned int v1679; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v1680; // [rsp+1B4h] [rbp+B4h] BYREF
  UINT v1681; // [rsp+1B8h] [rbp+B8h] BYREF
  int Buffer; // [rsp+1BCh] [rbp+BCh] BYREF
  int v1683; // [rsp+1C0h] [rbp+C0h]
  UINT v1684; // [rsp+1C4h] [rbp+C4h] BYREF
  UINT v1685; // [rsp+1C8h] [rbp+C8h] BYREF
  UINT v1686; // [rsp+1CCh] [rbp+CCh] BYREF
  UINT v1687; // [rsp+1D0h] [rbp+D0h] BYREF
  UINT v1688; // [rsp+1D4h] [rbp+D4h] BYREF
  UINT puResult; // [rsp+1D8h] [rbp+D8h] BYREF
  UINT v1690; // [rsp+1E4h] [rbp+E4h] BYREF
  UINT v1691; // [rsp+1E8h] [rbp+E8h] BYREF
  UINT v1692; // [rsp+1ECh] [rbp+ECh] BYREF
  UINT v1693; // [rsp+1F0h] [rbp+F0h] BYREF
  UINT v1694; // [rsp+1F4h] [rbp+F4h] BYREF
  UINT v1695; // [rsp+1F8h] [rbp+F8h] BYREF
  UINT v1696; // [rsp+1FCh] [rbp+FCh] BYREF
  UINT v1697; // [rsp+200h] [rbp+100h] BYREF
  UINT v1698[2]; // [rsp+204h] [rbp+104h] BYREF
  UINT v1699; // [rsp+20Ch] [rbp+10Ch]
  UINT v1700; // [rsp+210h] [rbp+110h] BYREF
  UINT v1701; // [rsp+214h] [rbp+114h] BYREF
  UINT v1702; // [rsp+218h] [rbp+118h] BYREF
  UINT v1703; // [rsp+21Ch] [rbp+11Ch] BYREF
  UINT v1704; // [rsp+220h] [rbp+120h] BYREF
  UINT v1705; // [rsp+224h] [rbp+124h] BYREF
  UINT v1706; // [rsp+228h] [rbp+128h] BYREF
  UINT v1707; // [rsp+22Ch] [rbp+12Ch] BYREF
  UINT v1708; // [rsp+230h] [rbp+130h] BYREF
  UINT v1709; // [rsp+23Ch] [rbp+13Ch] BYREF
  _DWORD *v1710; // [rsp+240h] [rbp+140h] BYREF
  UINT v1711; // [rsp+248h] [rbp+148h] BYREF
  UINT v1712; // [rsp+24Ch] [rbp+14Ch] BYREF
  UINT v1713; // [rsp+250h] [rbp+150h] BYREF
  ULONGLONG v1714; // [rsp+258h] [rbp+158h] BYREF
  ULONGLONG v1715; // [rsp+260h] [rbp+160h] BYREF
  size_t v1716; // [rsp+268h] [rbp+168h] BYREF
  ULONGLONG v1717; // [rsp+270h] [rbp+170h] BYREF
  ULONGLONG v1718; // [rsp+278h] [rbp+178h] BYREF
  ULONGLONG v1719; // [rsp+280h] [rbp+180h] BYREF
  ULONGLONG v1720; // [rsp+288h] [rbp+188h] BYREF
  WARBIRD_DELAY_LOAD *v1721; // [rsp+290h] [rbp+190h] BYREF
  CortanaAvailability *v1722; // [rsp+298h] [rbp+198h]
  ULONGLONG v1723; // [rsp+2A8h] [rbp+1A8h] BYREF
  ULONGLONG v1724; // [rsp+2B0h] [rbp+1B0h] BYREF
  ULONGLONG v1725; // [rsp+2B8h] [rbp+1B8h] BYREF
  HMODULE phModule; // [rsp+2C0h] [rbp+1C0h] BYREF
  ULONGLONG v1727; // [rsp+2C8h] [rbp+1C8h] BYREF
  ULONGLONG v1728; // [rsp+2D0h] [rbp+1D0h] BYREF
  ULONGLONG v1729; // [rsp+2D8h] [rbp+1D8h] BYREF
  ULONGLONG v1730; // [rsp+2E0h] [rbp+1E0h] BYREF
  ULONGLONG v1731; // [rsp+2E8h] [rbp+1E8h] BYREF
  ULONGLONG v1732; // [rsp+2F0h] [rbp+1F0h] BYREF
  ULONGLONG v1733; // [rsp+2F8h] [rbp+1F8h] BYREF
  ULONGLONG v1734; // [rsp+300h] [rbp+200h] BYREF
  ULONGLONG v1735; // [rsp+308h] [rbp+208h] BYREF
  ULONGLONG v1736; // [rsp+310h] [rbp+210h] BYREF
  ULONGLONG v1737; // [rsp+318h] [rbp+218h] BYREF
  void *v1738; // [rsp+320h] [rbp+220h] BYREF
  void **v1739; // [rsp+328h] [rbp+228h] BYREF
  void *v1740; // [rsp+330h] [rbp+230h] BYREF
  void *v1741; // [rsp+338h] [rbp+238h] BYREF
  __int64 v1742; // [rsp+340h] [rbp+240h]
  void **v1743; // [rsp+348h] [rbp+248h] BYREF
  void *v1744; // [rsp+350h] [rbp+250h]
  __int64 v1745; // [rsp+370h] [rbp+270h]
  __int64 v1746; // [rsp+378h] [rbp+278h] BYREF
  __int64 v1747; // [rsp+380h] [rbp+280h] BYREF
  __int64 v1748; // [rsp+388h] [rbp+288h] BYREF
  size_t pcchLength; // [rsp+390h] [rbp+290h] BYREF
  _QWORD v1750[2]; // [rsp+398h] [rbp+298h] BYREF
  ULONGLONG v1751; // [rsp+3A8h] [rbp+2A8h] BYREF
  _QWORD v1752[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  ULONGLONG v1753; // [rsp+3C0h] [rbp+2C0h] BYREF
  ULONGLONG v1754; // [rsp+3C8h] [rbp+2C8h] BYREF
  ULONGLONG v1755[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  ULONGLONG v1756; // [rsp+3E0h] [rbp+2E0h] BYREF
  ULONGLONG v1757; // [rsp+3E8h] [rbp+2E8h] BYREF
  ULONGLONG v1758; // [rsp+3F0h] [rbp+2F0h] BYREF
  HMODULE hModule; // [rsp+3F8h] [rbp+2F8h] BYREF
  ULONGLONG v1760; // [rsp+400h] [rbp+300h] BYREF
  ULONGLONG v1761; // [rsp+408h] [rbp+308h] BYREF
  ULONGLONG pullResult[2]; // [rsp+410h] [rbp+310h] BYREF
  ULONGLONG v1763[2]; // [rsp+420h] [rbp+320h] BYREF
  ULONGLONG v1764[2]; // [rsp+430h] [rbp+330h] BYREF
  void *v1765[2]; // [rsp+440h] [rbp+340h] BYREF
  void *v1766[2]; // [rsp+450h] [rbp+350h] BYREF
  ULONGLONG *v1767; // [rsp+460h] [rbp+360h] BYREF
  UINT v1768[4]; // [rsp+468h] [rbp+368h] BYREF
  ULONGLONG v1769[2]; // [rsp+478h] [rbp+378h]
  UINT uAugend[4]; // [rsp+488h] [rbp+388h] BYREF
  __int64 v1771; // [rsp+498h] [rbp+398h]
  void *v1772[2]; // [rsp+4A0h] [rbp+3A0h] BYREF
  void *v1773[2]; // [rsp+4B0h] [rbp+3B0h] BYREF
  ULONGLONG v1774[2]; // [rsp+4C0h] [rbp+3C0h] BYREF
  ULONGLONG v1775[2]; // [rsp+4D0h] [rbp+3D0h] BYREF
  ULONGLONG v1776[2]; // [rsp+4E0h] [rbp+3E0h] BYREF
  _DWORD *v1777; // [rsp+4F0h] [rbp+3F0h] BYREF
  ULONGLONG ullAugend[2]; // [rsp+4F8h] [rbp+3F8h]
  __int128 v1779; // [rsp+508h] [rbp+408h]
  __int128 v1780; // [rsp+518h] [rbp+418h] BYREF
  __int128 v1781; // [rsp+528h] [rbp+428h] BYREF
  __int128 v1782; // [rsp+538h] [rbp+438h]
  __int128 v1783; // [rsp+548h] [rbp+448h] BYREF
  __int128 v1784; // [rsp+558h] [rbp+458h]
  int v1785; // [rsp+570h] [rbp+470h] BYREF
  char v1786[20]; // [rsp+574h] [rbp+474h] BYREF
  char *v1787; // [rsp+588h] [rbp+488h]
  int v1788; // [rsp+5E0h] [rbp+4E0h] BYREF
  _DWORD v1789[3]; // [rsp+5E4h] [rbp+4E4h] BYREF
  __int16 v1790; // [rsp+5F2h] [rbp+4F2h]
  __int64 v1791; // [rsp+5F8h] [rbp+4F8h]
  int v1792; // [rsp+650h] [rbp+550h] BYREF
  _DWORD v1793[5]; // [rsp+654h] [rbp+554h] BYREF
  SIZE_T v1794; // [rsp+668h] [rbp+568h]
  int v1795; // [rsp+6C0h] [rbp+5C0h] BYREF
  char v1796[20]; // [rsp+6C4h] [rbp+5C4h] BYREF
  __int64 v1797; // [rsp+6D8h] [rbp+5D8h]
  int v1798; // [rsp+730h] [rbp+630h] BYREF
  _DWORD v1799[5]; // [rsp+734h] [rbp+634h] BYREF
  unsigned __int16 *v1800; // [rsp+748h] [rbp+648h]
  int v1801; // [rsp+7A0h] [rbp+6A0h] BYREF
  char v1802[20]; // [rsp+7A4h] [rbp+6A4h] BYREF
  __int64 v1803; // [rsp+7B8h] [rbp+6B8h]
  int v1804; // [rsp+810h] [rbp+710h] BYREF
  _DWORD v1805[5]; // [rsp+814h] [rbp+714h] BYREF
  SIZE_T v1806; // [rsp+828h] [rbp+728h]
  int v1807; // [rsp+880h] [rbp+780h] BYREF
  _DWORD v1808[5]; // [rsp+884h] [rbp+784h] BYREF
  ULONGLONG v1809; // [rsp+898h] [rbp+798h]
  int v1810; // [rsp+8F0h] [rbp+7F0h] BYREF
  char v1811[20]; // [rsp+8F4h] [rbp+7F4h] BYREF
  SIZE_T v1812; // [rsp+908h] [rbp+808h]
  int v1813; // [rsp+960h] [rbp+860h] BYREF
  int v1814; // [rsp+964h] [rbp+864h]
  void *v1815; // [rsp+968h] [rbp+868h]
  void *v1816; // [rsp+970h] [rbp+870h]
  void *v1817; // [rsp+978h] [rbp+878h]
  SIZE_T v1818; // [rsp+980h] [rbp+880h]
  void *v1819; // [rsp+988h] [rbp+888h]
  __int64 v1820; // [rsp+990h] [rbp+890h]
  int v1821; // [rsp+998h] [rbp+898h]
  __m128i v1822; // [rsp+99Ch] [rbp+89Ch] BYREF
  __m128i v1823; // [rsp+9ACh] [rbp+8ACh] BYREF
  unsigned int v1824; // [rsp+9BCh] [rbp+8BCh] BYREF
  unsigned int v1825; // [rsp+9C0h] [rbp+8C0h]
  unsigned __int32 v1826; // [rsp+9C4h] [rbp+8C4h]
  unsigned int v1827; // [rsp+9C8h] [rbp+8C8h]
  __int64 v1828; // [rsp+9D0h] [rbp+8D0h]
  __int64 v1829; // [rsp+9D8h] [rbp+8D8h]
  unsigned __int64 v1830; // [rsp+9E0h] [rbp+8E0h]
  unsigned __int64 v1831; // [rsp+9E8h] [rbp+8E8h]
  __int128 v1832; // [rsp+9F0h] [rbp+8F0h] BYREF
  __int128 v1833; // [rsp+A00h] [rbp+900h] BYREF
  __int128 v1834; // [rsp+A10h] [rbp+910h]
  __int128 v1835; // [rsp+A20h] [rbp+920h] BYREF
  __int128 v1836; // [rsp+A30h] [rbp+930h] BYREF
  __int64 v1837; // [rsp+A40h] [rbp+940h] BYREF
  unsigned __int32 v1838; // [rsp+A48h] [rbp+948h]
  __int32 v1839; // [rsp+A4Ch] [rbp+94Ch]
  _OWORD v1840[2]; // [rsp+A50h] [rbp+950h] BYREF
  __int128 v1841; // [rsp+A70h] [rbp+970h] BYREF
  __int128 v1842; // [rsp+A80h] [rbp+980h] BYREF
  __int64 v1843; // [rsp+A90h] [rbp+990h]
  __int128 v1844; // [rsp+A98h] [rbp+998h] BYREF
  __int128 v1845; // [rsp+AA8h] [rbp+9A8h] BYREF
  __int64 v1846; // [rsp+AB8h] [rbp+9B8h]
  _DWORD v1847[12]; // [rsp+AC0h] [rbp+9C0h] BYREF
  __int128 v1848; // [rsp+AF0h] [rbp+9F0h] BYREF
  __int128 v1849; // [rsp+B00h] [rbp+A00h]
  __int64 v1850; // [rsp+B10h] [rbp+A10h]
  int v1851; // [rsp+B18h] [rbp+A18h]
  __int128 v1852; // [rsp+B20h] [rbp+A20h] BYREF
  __int128 v1853; // [rsp+B30h] [rbp+A30h]
  __int64 v1854; // [rsp+B40h] [rbp+A40h]
  int v1855; // [rsp+B48h] [rbp+A48h]
  __int128 v1856; // [rsp+B50h] [rbp+A50h] BYREF
  __int128 v1857; // [rsp+B60h] [rbp+A60h]
  __int64 v1858; // [rsp+B70h] [rbp+A70h]
  int v1859; // [rsp+B78h] [rbp+A78h]
  __int128 v1860; // [rsp+B80h] [rbp+A80h] BYREF
  __int128 v1861; // [rsp+B90h] [rbp+A90h]
  __int64 v1862; // [rsp+BA0h] [rbp+AA0h]
  int v1863; // [rsp+BA8h] [rbp+AA8h]
  _DWORD v1864[6]; // [rsp+BB0h] [rbp+AB0h] BYREF
  char v1865; // [rsp+BCAh] [rbp+ACAh]
  unsigned __int16 v1866[34]; // [rsp+BCCh] [rbp+ACCh] BYREF
  _DWORD v1867[6]; // [rsp+C10h] [rbp+B10h] BYREF
  char v1868; // [rsp+C2Ah] [rbp+B2Ah]
  unsigned __int16 v1869[34]; // [rsp+C2Ch] [rbp+B2Ch] BYREF
  _DWORD v1870[6]; // [rsp+C70h] [rbp+B70h] BYREF
  char v1871; // [rsp+C8Ah] [rbp+B8Ah]
  unsigned __int16 v1872[34]; // [rsp+C8Ch] [rbp+B8Ch] BYREF
  _BYTE v1873[68]; // [rsp+CD0h] [rbp+BD0h] BYREF
  __int16 v1874; // [rsp+D14h] [rbp+C14h]
  unsigned __int16 v1875; // [rsp+D76h] [rbp+C76h]
  __int64 v1876; // [rsp+D7Ch] [rbp+C7Ch]
  _OWORD v1877[3]; // [rsp+DB0h] [rbp+CB0h] BYREF
  int v1878; // [rsp+DE0h] [rbp+CE0h] BYREF
  __int128 v1879; // [rsp+DE8h] [rbp+CE8h]
  __int128 v1880; // [rsp+DF8h] [rbp+CF8h]
  __int128 v1881; // [rsp+E08h] [rbp+D08h]
  __int64 v1882; // [rsp+E18h] [rbp+D18h]
  __int64 v1883; // [rsp+E20h] [rbp+D20h] BYREF
  char v1884[152]; // [rsp+E28h] [rbp+D28h] BYREF
  _QWORD v1885[2]; // [rsp+EC0h] [rbp+DC0h]
  _BYTE v1886[176]; // [rsp+ED0h] [rbp+DD0h] BYREF
  WCHAR Filename[264]; // [rsp+F80h] [rbp+E80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+11C8h] [rbp+10C8h]

  v1722 = this;
  v2 = 0LL;
  v1885[0] = 0LL;
  v1675 = 0;
  v3 = 1;
  v1676 = 0;
  v1540 = 0;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v4 = g_WarbirdSecureFunctionsRefCount;
  v1649 = -1;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
    goto LABEL_36;
  }
  v1483 = 0;
  v5 = MemoryAlloc(0x338uLL);
  if ( !v5 )
  {
    goto LABEL_11;
  }
  v6 = v5 + 7;
  v7 = 0;
  v8 = (unsigned __int8 *)&unk_1807FB912;
  v9 = -1;
  v10 = 0;
  v11 = 0;
  v12 = 103LL;
  do
  {
    v13 = *(v8 - 1) | (*(v8 - 2) << 8);
    v14 = v8[2] << 8;
    v15 = *v8;
    v8 += 8;
    v16 = *(v8 - 7) | ((v15 | (v13 << 8)) << 8);
    v17 = v16 ^ v11;
    v18 = *(v8 - 3) | ((*(v8 - 4) | ((*(v8 - 5) | v14) << 8)) << 8);
    v19 = v17 ^ v18 ^ v10 ^ 0xAC987321;
    v20 = (__ROR4__(v19, 22) + 4991 * __ROR4__(v19 + 1419157410, 27)) ^ v17;
    v21 = (43881 * __ROR4__(v20 + 133239679, 9) - __ROR4__(v20, 30)) ^ v19;
    v22 = (24670 * v21 - (v21 >> 13) - 123127970) ^ v20;
    v23 = (2033 * __ROR4__(v22 ^ 0xAB69, 26) - __ROR4__(v22, 30)) ^ v21;
    v24 = (133239679 - (v23 ^ 0xAB69605E)) ^ v22;
    v25 = (43881 * (v24 ^ 0x137F)) ^ __ROR4__(v24, 6) ^ v23;
    v26 = (__ROR4__(v25, 30) + 24670 * __ROR4__(v25 + 133239679, 15)) ^ v24;
    v27 = (2033 * __ROR4__(v26 + 1419157410, 14) - __ROR4__(v26, 24)) ^ v25;
    v28 = __ROR4__(v27, 10) ^ (4991 * __ROR4__(v27 ^ 0xAB69605E, 12)) ^ v26;
    v29 = v27 ^ (v28 >> 10) ^ (43881 * (v28 ^ 0x7F1));
    v30 = (2033 * (__ROR4__(~v29, 5) + 24670)) ^ v28;
    v31 = v29 ^ (v30 - 2033) ^ 0xAB69605E;
    v32 = ((v31 >> 2) + 4991 * __ROR4__(v29 ^ (v30 - 2033) ^ 0xAB6967AF, 30)) ^ v30;
    v33 = (__ROR4__(v32, 25) + 43881 * __ROR4__(v32 - 133239679, 6)) ^ v31;
    v34 = (24670 * (v33 ^ 0x137F) + __ROR4__(v33, 9)) ^ v32;
    v35 = (__ROR4__(v34, 25) + 2033 * __ROR4__(v34 ^ 0xAB69, 27)) ^ v33;
    v36 = v35 ^ v34 ^ 0xAC987321;
    v37 = (4991 * __ROR4__(v36, 3) - 219010071) ^ v35;
    v38 = (24670 * __ROR4__(v37 - 133239679, 1) - __ROR4__(v37, 6)) ^ v36;
    v39 = (__ROR4__(v38, 18) + 2033 * __ROR4__(v38 - 1419157410, 29)) ^ v37;
    v40 = (4991 * __ROR4__(v39 - 1419157410, 17) - __ROR4__(v39, 14)) ^ v38;
    v41 = (v40 >> 3) ^ (43881 * (v40 ^ 0x605E)) ^ v39;
    v42 = 24670 * __ROR4__(v41 ^ 0x7F1137F, 28);
    v43 = __ROR4__(v41, 30);
    v10 = v9 ^ v41;
    v9 = v18;
    v11 = v7 ^ v40 ^ v43 ^ v42;
    *(v6 - 4) = v11;
    *v6 = v10;
    v6 += 8;
    *(v6 - 13) = BYTE1(v11);
    *(v6 - 9) = BYTE1(v10);
    *(v6 - 14) = (unsigned __int16)(v11 >> 8) >> 8;
    *(v6 - 10) = (unsigned __int16)(v10 >> 8) >> 8;
    *(v6 - 15) = __ROR4__((((v11 >> 8) | (v11 << 24)) >> 8) | (((v11 >> 8) | (v11 << 24)) << 24), 8);
    v7 = v16;
    *(v6 - 11) = __ROR4__((((v10 >> 8) | (v10 << 24)) >> 8) | (((v10 >> 8) | (v10 << 24)) << 24), 8);
    --v12;
  }
  while ( v12 );
  v44 = 0;
  v45 = 0LL;
  v2 = 0LL;
  v46 = 0;
  do
  {
    v44 ^= v5[v45++];
  }
  while ( v45 < 0x338 );
  if ( v44 == 64LL )
  {
    v5[823] = 0;
    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
    lpMemg = v5;
    v95 = 0;
    while ( *v5 )
    {
      v96 = -1LL;
      v97 = (const WCHAR *)v5;
      v72 = 0;
      do
      {
        ++v96;
      }
      while ( *(_WORD *)&v5[2 * v96] );
      v65 = &v5[2 * v96];
      v66 = (char *)&WARBIRD::g_arModuleInfo + 24 * v95;
      if ( !GetModuleHandleExW(0, v97, (HMODULE *)v66) )
      {
        v46 = -1073741702;
        break;
      }
      v46 = 0;
      if ( **(_WORD **)v66 == 23117
        && (v67 = *(int *)(*(_QWORD *)v66 + 60LL), (unsigned int)v67 < 0x10000000)
        && (v68 = *(_QWORD *)v66 + v67, v68 >= *(_QWORD *)v66)
        && *(_DWORD *)v68 == 17744 )
      {
        if ( ((*(_WORD *)(v68 + 24) - 267) & 0xFEFF) != 0 )
        {
          v46 = -1073741811;
        }
        else
        {
          *(_QWORD *)(v66 + 12) = *(_QWORD *)(v68 + 136);
          *((_DWORD *)v66 + 2) = *(_DWORD *)(v68 + 80);
        }
      }
      else
      {
        v46 = -1073741701;
      }
      v69 = *(_DWORD *)(v65 + 2);
      v5 = v65 + 6;
      v1598 = v69;
      while ( v72 < v69 )
      {
        v70 = v5;
        v71 = -1LL;
        do
        {
          ++v71;
        }
        while ( v5[v71] );
        v5 += v71 + 1;
        if ( v46 >= 0 )
        {
          ProcAddress = (void **)GetProcAddress(*(HMODULE *)v66, v70);
          if ( !ProcAddress )
          {
            goto LABEL_34;
          }
          (&WARBIRD::g_FuncAddress)[v1483] = ProcAddress;
        }
        ++v1483;
        v69 = v1598;
        ++v72;
      }
      ++v95;
    }
LABEL_34:
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMemg);
    if ( v46 < 0 )
    {
      goto LABEL_11;
    }
    v4 = g_WarbirdSecureFunctionsRefCount;
LABEL_36:
    g_WarbirdSecureFunctionsRefCount = v4 + 1;
    goto LABEL_37;
  }
  MemoryFree(v5);
LABEL_11:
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
  v49 = 2LL;
  v50 = &WARBIRD::g_FuncAddress;
  v51 = off_180790010;
  do
  {
    v52 = *((_OWORD *)v51 + 1);
    *(_OWORD *)v50 = *(_OWORD *)v51;
    v53 = *((_OWORD *)v51 + 2);
    *((_OWORD *)v50 + 1) = v52;
    v54 = *((_OWORD *)v51 + 3);
    *((_OWORD *)v50 + 2) = v53;
    v55 = *((_OWORD *)v51 + 4);
    *((_OWORD *)v50 + 3) = v54;
    v56 = *((_OWORD *)v51 + 5);
    *((_OWORD *)v50 + 4) = v55;
    v57 = *((_OWORD *)v51 + 6);
    *((_OWORD *)v50 + 5) = v56;
    v58 = *((_OWORD *)v51 + 7);
    v51 += 16;
    *((_OWORD *)v50 + 6) = v57;
    v50 += 16;
    *((_OWORD *)v50 - 1) = v58;
    --v49;
  }
  while ( v49 );
  v59 = *((_OWORD *)v51 + 1);
  *(_OWORD *)v50 = *(_OWORD *)v51;
  v60 = *((_OWORD *)v51 + 2);
  *((_OWORD *)v50 + 1) = v59;
  v61 = *((_OWORD *)v51 + 3);
  *((_OWORD *)v50 + 2) = v60;
  v62 = *((_OWORD *)v51 + 4);
  *((_OWORD *)v50 + 3) = v61;
  v63 = *((_OWORD *)v51 + 5);
  *((_OWORD *)v50 + 4) = v62;
  v64 = *((_OWORD *)v51 + 6);
  *((_OWORD *)v50 + 5) = v63;
  *((_OWORD *)v50 + 6) = v64;
LABEL_37:
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v75 = 0LL;
  v76 = 0LL;
  LastError = 0;
  if ( !NtCurrentPeb()->SessionId )
  {
LABEL_116:
    v92 = 0;
    goto LABEL_72;
  }
  v78 = ((__int64 (*)(void))off_180951D40[0])();
  if ( !v78 )
  {
    GetLastError();
    goto LABEL_59;
  }
  v1679 = 0;
  v79 = 0LL;
  for ( i = 0LL;
        !((unsigned int (__fastcall *)(__int64, __int64, void *, __int64, unsigned int *))off_180951D60[0])(
           v78,
           2LL,
           v79,
           i,
           &v1679);
        i = v1679 )
  {
    if ( GetLastError() != 122 )
    {
      if ( !v79 )
      {
        goto LABEL_59;
      }
LABEL_47:
      MemoryFree(v79);
      goto LABEL_59;
    }
    if ( v79 )
    {
      goto LABEL_47;
    }
    v79 = MemoryAlloc(v1679);
    if ( !v79 )
    {
      goto LABEL_59;
    }
  }
  v75 = (wchar_t *)v79;
  v81 = off_180951D58[0];
  CurrentThreadId = GetCurrentThreadId();
  v83 = ((__int64 (__fastcall *)(_QWORD))v81)(CurrentThreadId);
  lpMem = (LPVOID)v83;
  if ( !v83 )
  {
    LastError = GetLastError();
    v376 = LastError < 0;
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
      v376 = LastError < 0;
    }
    if ( !v376 )
    {
      LastError = -2147467259;
    }
    goto LABEL_56;
  }
  v1680 = 0;
  v84 = 0LL;
  v85 = 0LL;
  while ( 1 )
  {
    if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_180951D60[0])(
           v83,
           2LL,
           v84,
           v85,
           &v1680) )
    {
      v76 = v84;
      LastError = 0;
      if ( v75 )
      {
        if ( wcscmp_0(v75, L"WinSta0") )
        {
          goto LABEL_116;
        }
        v92 = 0;
        if ( v84 )
        {
          if ( wcscmp_0(v84, L"Default") )
          {
LABEL_71:
            v92 = 0;
            goto LABEL_72;
          }
          Buffer = 0;
          CurrentProcess = GetCurrentProcess();
          if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
          {
            LastError = GetLastError();
            v94 = LastError < 0;
            if ( LastError > 0 )
            {
              LastError = (unsigned __int16)LastError | 0x80070000;
              v94 = LastError < 0;
            }
            if ( !v94 )
            {
              LastError = -2147467259;
            }
LABEL_73:
            MemoryFree(v76);
            goto LABEL_56;
          }
          if ( (Buffer & 0xF) != 0 )
          {
            goto LABEL_71;
          }
          v92 = 1;
        }
      }
      else
      {
        v92 = 0;
      }
LABEL_72:
      v1540 = v92;
      if ( !v76 )
      {
        goto LABEL_56;
      }
      goto LABEL_73;
    }
    LastError = GetLastError();
    if ( LastError != 122 )
    {
      break;
    }
    if ( v84 )
    {
      LastError = -2147467259;
LABEL_65:
      MemoryFree(v84);
      goto LABEL_56;
    }
    v84 = (wchar_t *)MemoryAlloc(v1680);
    if ( !v84 )
    {
      LastError = -2147024882;
      goto LABEL_56;
    }
    v85 = v1680;
    v83 = (__int64)lpMem;
  }
  if ( LastError )
  {
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
  }
  else
  {
    LastError = -2147467259;
  }
  if ( v84 )
  {
    goto LABEL_65;
  }
LABEL_56:
  if ( v75 )
  {
    MemoryFree(v75);
  }
  if ( LastError < 0 )
  {
LABEL_59:
    v1540 = 0;
  }
  v86 = 4LL;
  v1744 = LocalAlloc(0x40u, 4uLL);
  if ( !v1744 )
  {
    v98 = 0LL;
    v91 = -2147024882;
    v99 = 0;
    LODWORD(v100) = 0;
    goto LABEL_102;
  }
  v87 = 0LL;
  v1683 = 0;
  *(_OWORD *)v1768 = 0LL;
  *(_OWORD *)v1769 = 0LL;
  v88 = GetProcessHeap();
  v89 = HeapAlloc(v88, 8u, 0xA0uLL);
  v1650 = 56;
  v90 = v89;
  lpMema = v89;
  v1445 = 3LL;
  v91 = -1073741801;
  if ( !v89 )
  {
    v1623 = STATUS_NO_MEMORY;
    v90 = 0LL;
    goto LABEL_90;
  }
  *v89 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v89[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v89[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v89[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v89[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v89[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v89[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v89[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v89[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v89[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v377 = GetProcessHeap();
  v87 = HeapAlloc(v377, 8u, 8uLL);
  if ( !v87 )
  {
    v1623 = STATUS_NO_MEMORY;
    v87 = 0LL;
    goto LABEL_90;
  }
  *v87 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  *(_QWORD *)v1464 = __rdtsc();
  v1684 = 0;
  v91 = RtlUIntAdd(4u, 4u, &v1684);
  v1623 = v91;
  if ( v91 >= 0 )
  {
    v1685 = 0;
    v91 = RtlUIntAdd(v378, 0xA0u, &v1685);
    v1623 = v91;
    if ( v91 >= 0 )
    {
      v91 = v380 + v1685 < v380 ? -805306219 : 0x10000000;
      v1623 = v91;
      if ( v380 + v1685 >= v380 )
      {
        v1692 = 0;
        v91 = RtlUIntAdd(4u, v379, &v1692);
        v1623 = v91;
        if ( v91 < 0 )
        {
          goto LABEL_90;
        }
        v91 = v276 + v1692 < v276 ? -805306219 : 0x10000000;
        v1623 = v91;
        if ( v276 + v1692 >= v276 )
        {
          v1705 = 0;
          v1623 = RtlUIntAdd(4u, 8u, &v1705);
          v91 = v1623;
          if ( v1623 < 0 )
          {
            goto LABEL_90;
          }
          v91 = v278 + v1705 < v278 ? -805306219 : 0x10000000;
          v1623 = v91;
          if ( v278 + v1705 >= v278 )
          {
            pcchLength = 0LL;
            if ( StringLengthWorkerW(L"Cortana-AllowCortana-Enabled", v277, &pcchLength) < 0 )
            {
              pcchLength = 0LL;
              goto LABEL_548;
            }
            ++pcchLength;
            v1706 = 0;
            v91 = RtlUIntAdd(4u, 2 * pcchLength, &v1706);
            v1623 = v91;
            if ( v91 < 0 )
            {
              goto LABEL_90;
            }
            v91 = v257 + v1706 < v257 ? -805306219 : 0x10000000;
            v1623 = v91;
            if ( v257 + v1706 >= v257 )
            {
              v1707 = 0;
              v91 = RtlUIntAdd(v255, v256, &v1707);
              v1623 = v91;
              if ( v91 < 0 )
              {
                goto LABEL_90;
              }
              v91 = v258 + v1707 < v258 ? -805306219 : 0x10000000;
              v1623 = v91;
              if ( v258 + v1707 >= v258 )
              {
                v1708 = 0;
                v1623 = RtlUIntAdd(4u, 4u, &v1708);
                v91 = v1623;
                if ( v1623 < 0 )
                {
                  goto LABEL_90;
                }
                v261 = v260;
                v262 = v259 + v1708;
                if ( v259 + v1708 >= v259 )
                {
                  v261 = v259 + v1708;
                }
                v91 = v262 < v259 ? -805306219 : 0x10000000;
                v1623 = v91;
                if ( v262 >= v259 )
                {
                  v1768[1] = v261;
                  v263 = v261;
                  v264 = GetProcessHeap();
                  v265 = HeapAlloc(v264, 8u, v263);
                  v90 = lpMema;
                  if ( !v265 )
                  {
                    v91 = -1073741801;
                    goto LABEL_355;
                  }
                  *(_QWORD *)&v1768[2] = v265;
                  v1768[0] = 0;
                  LODWORD(v1763[0]) = 0;
                  pullResult[1] = 0LL;
                  v1750[1] = v265;
                  v91 = RtlULongLongAdd((ULONGLONG)v265, 4uLL, v1763);
                  v1623 = v91;
                  if ( v91 < 0 )
                  {
                    goto LABEL_90;
                  }
                  if ( (unsigned __int64)(v382 + 2) > *(_QWORD *)&v1768[2] + (unsigned __int64)v1768[1] )
                  {
                    goto LABEL_572;
                  }
                  v383 = (_DWORD *)v1763[0];
                  *v382 = 4;
                  *v383 = 0;
                  v384 = ++v1768[0];
                  v385 = 0;
                  LODWORD(v1772[0]) = 0;
                  v1771 = 0LL;
                  if ( lpMema )
                  {
                    if ( v381 )
                    {
                      goto LABEL_509;
                    }
                    goto LABEL_507;
                  }
                  if ( v381 )
                  {
                    goto LABEL_507;
                  }
LABEL_509:
                  if ( !*(_QWORD *)&v1768[2] )
                  {
                    v1709 = 0;
                    v1623 = RtlUIntAdd(4u, v381, &v1709);
                    v91 = v1623;
                    if ( v1623 >= 0 )
                    {
                      v386 = RtlUIntAdd(v1768[1], v1709, &v1768[1]);
                      v387 = v1768[0];
                      v91 = v386;
                      v1623 = v386;
                      if ( v386 >= 0 )
                      {
                        goto LABEL_514;
                      }
                    }
                    goto LABEL_90;
                  }
                  v390 = *(UINT **)&v1768[2];
                  v1751 = *(_QWORD *)&v1768[2];
                  while ( 1 )
                  {
                    ullAddend_4e = v385;
                    if ( v385 >= v384 )
                    {
                      break;
                    }
                    v391 = *v390;
                    v1711 = 0;
                    v1623 = RtlUIntAdd(4u, v391, &v1711);
                    v91 = v1623;
                    if ( v1623 < 0 )
                    {
                      goto LABEL_90;
                    }
                    v1623 = RtlULongLongAdd(v392, v1711, &v1751);
                    v91 = v1623;
                    if ( v1623 < 0 )
                    {
                      goto LABEL_90;
                    }
                    v390 = (UINT *)v1751;
                    v385 = ullAddend_4e + 1;
                  }
                  v91 = RtlULongLongAdd((ULONGLONG)v390, 4uLL, (ULONGLONG *)v1772);
                  v1623 = v91;
                  if ( v91 < 0 )
                  {
                    goto LABEL_90;
                  }
                  if ( (unsigned __int64)v394 + v393 + 4 > *(_QWORD *)&v1768[2] + (unsigned __int64)v1768[1] )
                  {
                    goto LABEL_572;
                  }
                  *v394 = v393;
                  if ( lpMema )
                  {
                    memcpy_0(v1772[0], lpMema, v393);
                  }
                  v387 = v1768[0];
LABEL_514:
                  v388 = 0;
                  v389 = v387 + 1;
                  LODWORD(v1773[0]) = 0;
                  v1772[1] = 0LL;
                  v1768[0] = v389;
                  if ( *(_QWORD *)&v1768[2] )
                  {
                    v399 = *(UINT **)&v1768[2];
                    v1714 = *(_QWORD *)&v1768[2];
                    while ( 1 )
                    {
                      ullAddend_4f = v388;
                      if ( v388 >= v389 )
                      {
                        break;
                      }
                      v400 = *v399;
                      v1651 = 0;
                      v1623 = RtlUIntAdd(4u, v400, &v1651);
                      v91 = v1623;
                      if ( v1623 < 0 )
                      {
                        goto LABEL_90;
                      }
                      v1623 = RtlULongLongAdd(v401, v1651, &v1714);
                      v91 = v1623;
                      if ( v1623 < 0 )
                      {
                        goto LABEL_90;
                      }
                      v399 = (UINT *)v1714;
                      v388 = ullAddend_4f + 1;
                    }
                    v91 = RtlULongLongAdd((ULONGLONG)v399, 4uLL, (ULONGLONG *)v1773);
                    v1623 = v91;
                    if ( v91 < 0 )
                    {
                      goto LABEL_90;
                    }
                    if ( (unsigned __int64)v403 + v402 + 4 <= *(_QWORD *)&v1768[2] + (unsigned __int64)v1768[1] )
                    {
                      *v403 = v402;
                      memcpy_0(v1773[0], v87, v402);
                      v396 = v1768[0];
                      goto LABEL_527;
                    }
                    goto LABEL_572;
                  }
                  v1712 = 0;
                  v1623 = RtlUIntAdd(4u, 8u, &v1712);
                  v91 = v1623;
                  if ( v1623 < 0 )
                  {
                    goto LABEL_90;
                  }
                  v395 = RtlUIntAdd(v1768[1], v1712, &v1768[1]);
                  v396 = v1768[0];
                  v91 = v395;
                  v1623 = v395;
                  if ( v395 < 0 )
                  {
                    goto LABEL_90;
                  }
LABEL_527:
                  v397 = v396 + 1;
                  LODWORD(v1774[0]) = 0;
                  v1773[1] = 0LL;
                  v1768[0] = v397;
                  if ( *(_QWORD *)&v1768[2] )
                  {
                    v404 = *(UINT **)&v1768[2];
                    v405 = 0;
                    v1715 = *(_QWORD *)&v1768[2];
                    while ( v405 < v397 )
                    {
                      v406 = *v404;
                      v1653 = 0;
                      v1623 = RtlUIntAdd(4u, v406, &v1653);
                      v91 = v1623;
                      if ( v1623 < 0 )
                      {
                        goto LABEL_90;
                      }
                      v91 = RtlULongLongAdd(v407, v1653, &v1715);
                      v1623 = v91;
                      if ( v91 < 0 )
                      {
                        goto LABEL_90;
                      }
                      v404 = (UINT *)v1715;
                      v405 = v408 + 1;
                    }
                    v91 = RtlULongLongAdd((ULONGLONG)v404, 4uLL, v1774);
                    v1623 = v91;
                    if ( v91 < 0 )
                    {
                      goto LABEL_90;
                    }
                    if ( (unsigned __int64)(v409 + 3) <= *(_QWORD *)&v1768[2] + (unsigned __int64)v1768[1] )
                    {
                      v410 = (_QWORD *)v1774[0];
                      *v409 = 8;
                      *v410 = *(_QWORD *)v1464;
                      ++v1768[0];
                      goto LABEL_342;
                    }
                    goto LABEL_572;
                  }
                  v1652 = 0;
                  v1623 = RtlUIntAdd(4u, 8u, &v1652);
                  v91 = v1623;
                  if ( v1623 < 0 )
                  {
                    goto LABEL_90;
                  }
                  v91 = RtlUIntAdd(v1768[1], v1652, &v1768[1]);
                  v1623 = v91;
                  if ( v91 < 0 )
                  {
                    goto LABEL_90;
                  }
                  ++v1768[0];
LABEL_342:
                  v1716 = 0LL;
                  if ( StringLengthWorkerW(L"Cortana-AllowCortana-Enabled", v398, &v1716) >= 0 )
                  {
                    v1623 = RtlULongLongAdd(v1716, 1uLL, &v1716);
                    v91 = v1623;
                    if ( v1623 < 0 )
                    {
                      goto LABEL_90;
                    }
                    LODWORD(v1775[0]) = 0;
                    v1774[1] = 0LL;
                    if ( 2 * (_DWORD)v1716 )
                    {
                      if ( !*(_QWORD *)&v1768[2] )
                      {
                        v1654 = 0;
                        v1623 = RtlUIntAdd(v266, 2 * v1716, &v1654);
                        v91 = v1623;
                        if ( v1623 < 0 )
                        {
                          goto LABEL_90;
                        }
                        v91 = RtlUIntAdd(v1768[1], v1654, &v1768[1]);
                        v1623 = v91;
                        if ( v91 < 0 )
                        {
                          goto LABEL_90;
                        }
                        ++v1768[0];
                        v91 = 0;
                        v1623 = 0;
LABEL_349:
                        if ( v91 < 0 )
                        {
                          goto LABEL_90;
                        }
                        LODWORD(v1776[0]) = 0;
                        v1775[1] = 0LL;
                        if ( *(_QWORD *)&v1768[2] )
                        {
                          v420 = *(UINT **)&v1768[2];
                          v421 = 0;
                          v1718 = *(_QWORD *)&v1768[2];
                          while ( v421 < v1768[0] )
                          {
                            v422 = *v420;
                            v1657 = 0;
                            v1623 = RtlUIntAdd(4u, v422, &v1657);
                            v91 = v1623;
                            if ( v1623 < 0 )
                            {
                              goto LABEL_90;
                            }
                            v91 = RtlULongLongAdd(v423, v1657, &v1718);
                            v1623 = v91;
                            if ( v91 < 0 )
                            {
                              goto LABEL_90;
                            }
                            v420 = (UINT *)v1718;
                            v421 = v424 + 1;
                          }
                          v91 = RtlULongLongAdd((ULONGLONG)v420, 4uLL, v1776);
                          v1623 = v91;
                          if ( v91 < 0 )
                          {
                            goto LABEL_90;
                          }
                          if ( (unsigned __int64)(v425 + 2) <= *(_QWORD *)&v1768[2] + (unsigned __int64)v1768[1] )
                          {
                            v419 = (int *)v1776[0];
                            *v425 = v267;
                            *v419 = v1540;
                            goto LABEL_561;
                          }
                          goto LABEL_572;
                        }
                        v1656 = 0;
                        v1623 = RtlUIntAdd(4u, 4u, &v1656);
                        v91 = v1623;
                        if ( v1623 < 0 )
                        {
                          goto LABEL_90;
                        }
                        v1623 = RtlUIntAdd(v1768[1], v1656, &v1768[1]);
                        v91 = v1623;
                        if ( v1623 < 0 )
                        {
                          goto LABEL_90;
                        }
LABEL_561:
                        ++v1768[0];
                        LODWORD(v1777) = 0;
                        v1776[1] = 0LL;
                        if ( *(_QWORD *)&v1768[2] )
                        {
                          v426 = *(UINT **)&v1768[2];
                          v427 = 0;
                          v1719 = *(_QWORD *)&v1768[2];
                          while ( v427 < v1768[0] )
                          {
                            v428 = *v426;
                            v1659 = 0;
                            v1623 = RtlUIntAdd(4u, v428, &v1659);
                            v91 = v1623;
                            if ( v1623 < 0 )
                            {
                              goto LABEL_90;
                            }
                            v91 = RtlULongLongAdd(v429, v1659, &v1719);
                            v1623 = v91;
                            if ( v91 < 0 )
                            {
                              goto LABEL_90;
                            }
                            v426 = (UINT *)v1719;
                            v427 = v430 + 1;
                          }
                          v91 = RtlULongLongAdd((ULONGLONG)v426, 4uLL, (ULONGLONG *)&v1777);
                          v1623 = v91;
                          if ( v91 < 0 )
                          {
                            goto LABEL_90;
                          }
                          if ( (unsigned __int64)(v431 + 2) <= *(_QWORD *)&v1768[2] + (unsigned __int64)v1768[1] )
                          {
                            v433 = v1777;
                            *v431 = v432;
                            *v433 = v432;
                            ++v1768[0];
                            goto LABEL_581;
                          }
                          goto LABEL_572;
                        }
                        v1658 = 0;
                        v1623 = RtlUIntAdd(v267, v267, &v1658);
                        v91 = v1623;
                        if ( v1623 < 0 )
                        {
                          goto LABEL_90;
                        }
                        v91 = RtlUIntAdd(v1768[1], v1658, &v1768[1]);
                        v1623 = v91;
                        if ( v91 < 0 )
                        {
                          goto LABEL_90;
                        }
                        ++v1768[0];
LABEL_581:
                        v1669 = 0;
                        v91 = RtlUIntAdd(4u, 4u, &v1669);
                        v1623 = v91;
                        if ( v91 < 0 )
                        {
                          goto LABEL_90;
                        }
                        v1660 = 0;
                        v91 = RtlUIntAdd(v434, 8u, &v1660);
                        v1623 = v91;
                        if ( v91 < 0 )
                        {
                          goto LABEL_90;
                        }
                        if ( v1669 + v1660 < v1669 )
                        {
                          goto LABEL_354;
                        }
                        v1661 = 0;
                        v91 = RtlUIntAdd(v435, v435, &v1661);
                        v1623 = v91;
                        if ( v91 < 0 )
                        {
                          goto LABEL_90;
                        }
                        ullAddend_4 = v280 + v1661;
                        if ( v280 + v1661 < v280 )
                        {
                          goto LABEL_354;
                        }
                        v1662 = 0;
                        v91 = RtlUIntAdd(v279, v279, &v1662);
                        v1623 = v91;
                        if ( v91 < 0 )
                        {
                          goto LABEL_90;
                        }
                        v283 = v1662 + v282;
                        if ( v283 < ullAddend_4 )
                        {
LABEL_354:
                          v91 = -1073741675;
LABEL_355:
                          v1623 = v91;
                          goto LABEL_90;
                        }
                        v1664 = 0;
                        v1663 = v283;
                        v1623 = RtlUIntAdd(v281, v281, &v1664);
                        v91 = v1623;
                        if ( v1623 < 0 )
                        {
                          goto LABEL_90;
                        }
                        v91 = RtlUIntAdd(v284, v1664, &v1663);
                        v1623 = v91;
                        if ( v91 < 0 )
                        {
                          goto LABEL_90;
                        }
                        v1665 = 0;
                        v1623 = RtlUIntAdd(4u, 4u, &v1665);
                        v91 = v1623;
                        if ( v1623 < 0 )
                        {
                          goto LABEL_90;
                        }
                        v91 = RtlUIntAdd(v1663, v1665, &v1663);
                        v1623 = v91;
                        if ( v91 < 0 )
                        {
                          goto LABEL_90;
                        }
                        v1599 = v1663;
                        v1561 = 0LL;
                        ullAddend_4a = 0;
                        v1608 = 0LL;
                        v1629 = 0LL;
                        v1587 = 0;
                        v1583 = 0LL;
                        v1640 = 0LL;
                        dwBytesc = 0LL;
                        v1548 = (SIZE_T)v87;
                        Srca = (void *)__rdtsc();
                        v1666 = 8;
                        v286 = RtlUIntAdd(8u, v1768[1], &v1666);
                        if ( v286 >= 0 )
                        {
                          v287 = (v1666 + 7) & 0xFFFFFFF8;
                          if ( v287 < v1666 )
                          {
                            v91 = -805306219;
                            goto LABEL_355;
                          }
                          v1666 = (v1666 + 7) & 0xFFFFFFF8;
                          v436 = v287;
                          v437 = GetProcessHeap();
                          v438 = HeapAlloc(v437, 8u, v436);
                          v439 = v438;
                          if ( v438 )
                          {
                            v1720 = (ULONGLONG)v438;
                            *v438 = v1768[0];
                            v1549 = v438;
                            v286 = RtlULongLongAdd((ULONGLONG)v438, 4uLL, &v1720);
                            if ( v286 >= 0 )
                            {
                              v441 = v1720;
                              *(_DWORD *)v1720 = v1768[1];
                              v1549 = v439;
                              v286 = RtlULongLongAdd(v441, v440, &v1720);
                              if ( v286 >= 0 )
                              {
                                *(_QWORD *)((char *)v439 + v1666 - 8) = Srca;
                                memcpy_0((void *)v1720, *(const void **)&v1768[2], v1768[1]);
                                v285 = v1666;
                                ullAddend_4a = v1666;
                                v1561 = (ULONGLONG)v439;
                                goto LABEL_591;
                              }
                            }
                            v442 = GetProcessHeap();
                            HeapFree(v442, 0, v1549);
                          }
                          else
                          {
                            v286 = STATUS_NO_MEMORY;
                          }
                          v285 = 0;
LABEL_591:
                          v90 = lpMema;
                          v1548 = (SIZE_T)v87;
                        }
                        v91 = v286 | 0x10000000;
                        v1623 = v91;
                        if ( v91 < 0 )
                        {
                          goto LABEL_692;
                        }
                        if ( !v1561 )
                        {
                          v91 = -805306355;
                          goto LABEL_355;
                        }
                        v1417 = v285;
                        if ( !v285
                          || (Sizef = v285 + 8, v443 = (char *)MemoryAlloc(v285 + 8LL), v1480 = v443, v444 = 0, !v443) )
                        {
                          v543 = (void *)v1561;
                          v91 = -805306367;
                          v1623 = -805306367;
                          goto LABEL_694;
                        }
                        ullAddend = 0;
                        v445 = 0LL;
                        if ( ullAddend_4a )
                        {
                          do
                          {
                            v444 ^= *(_BYTE *)(v445 + v1561);
                            ++v445;
                          }
                          while ( v445 < ullAddend_4a );
                          ullAddend = v444;
                        }
                        v446 = v443;
                        v1624 = 0;
                        v447 = 0;
                        v1572 = 0;
                        v448 = -1;
                        v1831 = 0xC81ECB17B1B54A58uLL;
                        v1527 = v446;
                        v449 = (unsigned __int8 *)v1561;
                        v450 = ullAddend_4a & 7;
                        if ( (ullAddend_4a & 7) != 0 )
                        {
                          v1573 = 0;
                          v451 = 0;
                          v1625 = 0;
                          v452 = 56;
                          for ( Srcf = 56; ; v452 = Srcf )
                          {
                            v453 = *v449++;
                            if ( v1625 >= 4 )
                            {
                              v455 = v453 << v452;
                              v454 = v1573;
                              v451 |= v455;
                            }
                            else
                            {
                              v454 = (v453 << (v452 - 32)) | v1573;
                              v1573 = v454;
                            }
                            Srcf -= 8;
                            if ( (int)++v1625 >= v450 )
                            {
                              break;
                            }
                          }
                          v447 = v454 ^ 0xB17A307A;
                          v456 = v451;
                          v457 = v451 ^ 0x42F6B18D;
                          v458 = v454 ^ 0xB17A307A;
                          v459 = 0;
                          Srcg = 0;
                          v460 = v457;
                          do
                          {
                            v1572 = v454;
                            v1379 = (size_t)(v1527 + 1);
                            if ( v459 >= 4 )
                            {
                              v460 = (v460 << 8) | HIBYTE(v460);
                              v461 = v460;
                            }
                            else
                            {
                              v458 = (v458 << 8) | HIBYTE(v458);
                              v461 = v458;
                            }
                            *v1527 = v461;
                            v459 = Srcg + 1;
                            ++v1527;
                            Srcg = v459;
                          }
                          while ( v459 < v450 );
                          v446 = (_BYTE *)v1379;
                          lpMema = v90;
                          v444 = ullAddend;
                          v1624 = v456;
                          v2 = (int *)v1885[0];
                          v1548 = (SIZE_T)v87;
                          if ( (unsigned int)v450 > 4 )
                          {
                            v448 = v457 >> (8 * (8 - v450)) << (8 * (8 - v450));
                            goto LABEL_616;
                          }
                          v448 = 0;
                          if ( (unsigned int)v450 < 4 )
                          {
                            v447 = v447 >> (8 * (4 - v450)) << (8 * (4 - v450));
LABEL_616:
                            v446 = (_BYTE *)v1379;
                          }
                        }
                        v462 = ullAddend_4a;
                        if ( (unsigned __int64)ullAddend_4a >> 3 )
                        {
                          v463 = v449 + 2;
                          v464 = HIDWORD(v1831);
                          v465 = v1572;
                          v466 = v1624;
                          Srch = WORD1(v1831);
                          v467 = WORD2(v1831);
                          v468 = (unsigned __int64)ullAddend_4a >> 3;
                          v1528 = (size_t)(v446 + 7);
                          do
                          {
                            v469 = v463[5] | ((v463[4] | ((v463[3] | (v463[2] << 8)) << 8)) << 8);
                            v470 = v469 ^ v448;
                            v471 = (v463[1] | ((*v463 | ((*(v463 - 1) | (*(v463 - 2) << 8)) << 8)) << 8)) ^ v464 ^ (v470 - 19032) ^ v447;
                            v472 = (__ROR4__(v471, 7) + WORD1(v1831) * __ROR4__(v464 ^ v471, 15)) ^ v470;
                            v473 = (v467 * __ROR4__(v472 - 1313519016, 9) - __ROR4__(v472, 10)) ^ v471;
                            v474 = (__ROR4__(v473, 27) + HIWORD(v1831) * __ROR4__(v473 ^ v467, 28)) ^ v472;
                            v475 = (v464 - (v474 ^ 0xB1B54A58)) ^ v473;
                            v476 = (WORD1(v1831) * (v475 - 19032) - (v475 >> 6)) ^ v474;
                            v477 = (19032 * (v467 ^ __ROR4__(v476, 15))) ^ v475;
                            v478 = (v467 * (HIWORD(v1831) + __ROR4__(~v477, 3))) ^ v476;
                            v479 = (v478 - v464 - 19032) ^ v477;
                            v480 = (Srch * (v479 ^ HIWORD(v1831))) ^ __ROR4__(v479, 10) ^ v478;
                            v481 = __ROR4__(v480, 3) ^ (v467 * __ROR4__(v480 ^ 0x4A58, 26)) ^ v479;
                            v482 = (19032 * (__ROR4__(v481, 15) - HIWORD(v1831))) ^ v480;
                            v483 = (v482 >> 15) ^ (19032 * ((8 * (v482 - v467)) | ((v482 - v467) >> 29))) ^ (v482 >> 1) ^ (19032 * (v482 ^ HIWORD(v1831))) ^ v481;
                            v484 = (WORD1(v1831) * (v483 - v467) - (v483 >> 13)) ^ v482;
                            v485 = __ROR4__(v484, 11) ^ (v467 * __ROR4__(-1313519016 - v484, 9)) ^ v483;
                            v486 = (v485 + 1313519016 - HIWORD(v1831)) ^ v484;
                            v487 = (19032 * (v486 ^ WORD1(v1831)) - __ROR4__(v486, 7)) ^ v485;
                            v488 = (WORD1(v1831) * __ROR4__(v487 ^ HIWORD(v1831), 28) - __ROR4__(v487, 16)) ^ v486;
                            v489 = (__ROR4__(v488, 4) + v467 * __ROR4__(-1313519016 - v488, 10)) ^ v487;
                            v490 = __ROR4__(v489, 9) ^ (HIWORD(v1831) * __ROR4__(v489 + 1313519016, 4)) ^ v488;
                            v491 = (19032 * __ROR4__(v490 ^ v464, 24) - __ROR4__(v490, 30)) ^ v489;
                            v492 = (WORD1(v1831) * __ROR4__(v464 - v491, 11) - __ROR4__(v491, 12)) ^ v490;
                            v493 = (v492 >> 8) ^ (v467 * (WORD1(v1831) ^ v492)) ^ v491;
                            v494 = v493 ^ v464 ^ 0xB1B54A58 ^ v492;
                            v447 = v465 ^ v493;
                            v448 = v466 ^ v494;
                            v495 = (_BYTE *)v1528;
                            v1528 += 8LL;
                            v465 = v463[1] | ((*v463 | ((*(v463 - 1) | (*(v463 - 2) << 8)) << 8)) << 8);
                            *(v495 - 4) = v447;
                            *v495 = v448;
                            *(v495 - 5) = BYTE1(v447);
                            *(v495 - 1) = BYTE1(v448);
                            v463 += 8;
                            *(v495 - 6) = (unsigned __int16)(v447 >> 8) >> 8;
                            v464 = HIDWORD(v1831);
                            *(v495 - 2) = (unsigned __int16)(v448 >> 8) >> 8;
                            *(v495 - 7) = __ROR4__(
                                            (((v447 >> 8) | (v447 << 24)) >> 8) | (((v447 >> 8) | (v447 << 24)) << 24),
                                            8);
                            *(v495 - 3) = __ROR4__(
                                            (((v448 >> 8) | (v448 << 24)) >> 8) | (((v448 >> 8) | (v448 << 24)) << 24),
                                            8);
                            v466 = v469;
                            --v468;
                          }
                          while ( v468 );
                          v444 = ullAddend;
                          v2 = (int *)v1885[0];
                          v87 = (_QWORD *)v1548;
                          v462 = v1417;
                        }
                        *(_QWORD *)&v1480[v462] = v444;
                        v496 = GetProcessHeap();
                        v497 = (UINT *)HeapAlloc(v496, 8u, 0x30uLL);
                        v498 = 0LL;
                        if ( v497 )
                        {
                          v498 = v497;
                        }
                        v1380 = (size_t)v498;
                        v499 = v497 == 0LL ? 0xC0000017 : 0;
                        if ( !v497 )
                        {
LABEL_626:
                          v502 = lpMema;
                          goto LABEL_627;
                        }
                        *v498 = Sizef;
                        v500 = GetProcessHeap();
                        v501 = HeapAlloc(v500, 8u, Sizef);
                        if ( !v501 )
                        {
                          v499 = -1073741801;
                          goto LABEL_626;
                        }
                        *(_QWORD *)(v1380 + 8) = v501;
                        memcpy_0(v501, v1480, Sizef);
                        v502 = lpMema;
                        *(_DWORD *)(v1380 + 16) = 160;
                        v509 = GetProcessHeap();
                        v510 = HeapAlloc(v509, 8u, 0xA0uLL);
                        if ( !v510 )
                        {
                          v499 = -1073741801;
                          goto LABEL_627;
                        }
                        *(_QWORD *)(v1380 + 24) = v510;
                        v511 = *(_OWORD **)(v1380 + 24);
                        *v511 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                        v511[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                        v511[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                        v511[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                        v511[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                        v511[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                        v511[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                        v511[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                        v511[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                        v511[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                        *(_DWORD *)(v1380 + 32) = 8;
                        v512 = GetProcessHeap();
                        v513 = HeapAlloc(v512, 8u, 8uLL);
                        if ( v513 )
                        {
                          *(_QWORD *)(v1380 + 40) = v513;
                          v499 = 0;
                          **(_QWORD **)(v1380 + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                          v508 = (UINT *)v1380;
                        }
                        else
                        {
                          v499 = -1073741801;
LABEL_627:
                          v503 = v1380;
                          if ( v1380 )
                          {
                            v1529 = *(void **)(v1380 + 8);
                            if ( v1529 )
                            {
                              v504 = GetProcessHeap();
                              HeapFree(v504, 0, v1529);
                              v503 = v1380;
                              *(_QWORD *)(v1380 + 8) = 0LL;
                            }
                            v1530 = *(void **)(v503 + 24);
                            if ( v1530 )
                            {
                              v505 = GetProcessHeap();
                              HeapFree(v505, 0, v1530);
                              v503 = v1380;
                              *(_QWORD *)(v1380 + 24) = 0LL;
                            }
                            v1531 = *(void **)(v503 + 40);
                            if ( v1531 )
                            {
                              v506 = GetProcessHeap();
                              HeapFree(v506, 0, v1531);
                              *(_QWORD *)(v1380 + 40) = 0LL;
                            }
                            v507 = GetProcessHeap();
                            HeapFree(v507, 0, (LPVOID)v1380);
                          }
                          v508 = 0LL;
                        }
                        lpMema = v502;
                        v1608 = v508;
                        v514 = GetProcessHeap();
                        HeapFree(v514, 0, v1480);
                        v1532 = (size_t)v502;
                        v91 = v499 | 0x10000000;
                        v1623 = v91;
                        if ( v91 < 0 )
                        {
                          goto LABEL_692;
                        }
                        v515 = *v1608;
                        v1667 = 0;
                        v1668 = 4;
                        v517 = RtlUIntAdd(4u, v515, &v1668);
                        if ( v517 < 0 )
                        {
                          goto LABEL_656;
                        }
                        v517 = RtlUIntAdd(v1668, v516, &v1668);
                        if ( v517 < 0 )
                        {
                          goto LABEL_656;
                        }
                        v517 = RtlUIntAdd(v1668, *(_DWORD *)(v518 + 16), &v1668);
                        if ( v517 < 0 )
                        {
                          goto LABEL_656;
                        }
                        v517 = RtlUIntAdd(v1668, v519, &v1668);
                        if ( v517 < 0 )
                        {
                          goto LABEL_656;
                        }
                        v517 = RtlUIntAdd(v1668, *(_DWORD *)(v520 + 32), &v1668);
                        if ( v517 < 0 )
                        {
                          goto LABEL_656;
                        }
                        v521 = v1668;
                        v1667 = v1668;
                        v522 = GetProcessHeap();
                        v523 = HeapAlloc(v522, 8u, v521);
                        if ( v523 )
                        {
                          v1723 = (ULONGLONG)v523;
                          *v523 = *v1608;
                          v517 = RtlULongLongAdd((ULONGLONG)v523, 4uLL, &v1723);
                          if ( v517 < 0 )
                          {
                            goto LABEL_655;
                          }
                          memcpy_0((void *)v1723, v524[1], *(unsigned int *)v524);
                          v517 = RtlULongLongAdd(v1723, *v1608, &v1723);
                          if ( v517 < 0 )
                          {
                            goto LABEL_655;
                          }
                          v526 = v1723;
                          *(_DWORD *)v1723 = *(_DWORD *)(v525 + 16);
                          v517 = RtlULongLongAdd(v526, 4uLL, &v1723);
                          if ( v517 < 0
                            || (memcpy_0((void *)v1723, *(const void **)(v527 + 24), *(unsigned int *)(v527 + 16)),
                                v517 = RtlULongLongAdd(v1723, v1608[4], &v1723),
                                v517 < 0)
                            || (v529 = v1723,
                                *(_DWORD *)v1723 = *(_DWORD *)(v528 + 32),
                                v517 = RtlULongLongAdd(v529, 4uLL, &v1723),
                                v517 < 0)
                            || (memcpy_0((void *)v1723, *(const void **)(v530 + 40), *(unsigned int *)(v530 + 32)),
                                v517 = RtlULongLongAdd(v1723, v1608[8], &v1723),
                                v517 < 0) )
                          {
LABEL_655:
                            v531 = GetProcessHeap();
                            HeapFree(v531, 0, v523);
                          }
                          else
                          {
                            v1587 = v1667;
                            v1629 = v523;
                          }
LABEL_656:
                          v91 = v517 | 0x10000000;
                          v1623 = v91;
                          if ( v91 < 0 )
                          {
                            goto LABEL_692;
                          }
                          v1681 = 8;
                          v532 = RtlUIntAdd(8u, v1599, &v1681);
                          v91 = v532 | 0x10000000;
                          v1623 = v532 | 0x10000000;
                          if ( v532 < 0 )
                          {
                            goto LABEL_692;
                          }
                          v1670 = 0;
                          v534 = (v1681 + 7) & 0xFFFFFFF8;
                          if ( v534 < v1681 )
                          {
                            v91 = -1073741675;
                            goto LABEL_662;
                          }
                          lpMema = (void *)v1532;
                          v1670 = (v1681 + 7) & 0xFFFFFFF8;
                          v1629 = v533;
                          v1623 = RtlUIntAdd(v534, 8u, &v1670);
                          v91 = v1623;
                          if ( v1623 >= 0 )
                          {
                            v538 = (ULONGLONG)v537;
                            v1608 = v535;
                            lpMema = (void *)v1532;
                            v1629 = v536;
                            if ( *(_QWORD *)&v1768[2] )
                            {
                              v1608 = v535;
                              lpMema = (void *)v1532;
                              v1629 = v536;
                              if ( v1768[0] > 1 )
                              {
                                v539 = *(unsigned int **)&v1768[2];
                                v540 = 0;
                                v1724 = *(_QWORD *)&v1768[2];
                                v1550 = (SIZE_T)v87;
                                v1561 = v538;
                                while ( !v540 )
                                {
                                  v541 = *v539;
                                  v1623 = RtlULongLongAdd((ULONGLONG)v539, 4uLL, &v1724);
                                  v91 = v1623;
                                  if ( v1623 < 0 )
                                  {
                                    goto LABEL_692;
                                  }
                                  v1623 = RtlULongLongAdd(v1724, v541, &v1724);
                                  v91 = v1623;
                                  if ( v1623 < 0 )
                                  {
                                    goto LABEL_692;
                                  }
                                  v539 = (unsigned int *)v1724;
                                  v540 = v542 + 1;
                                }
                                v1623 = RtlULongLongAdd((ULONGLONG)v539, 4uLL, &v1724);
                                v91 = v1623;
                                if ( v1623 < 0 )
                                {
                                  goto LABEL_692;
                                }
                                v1629 = v547;
                                if ( *(_QWORD *)&v1768[2] == v546 || (v1629 = v547, v1768[0] <= 2) )
                                {
                                  v91 = -1073741811;
                                  goto LABEL_691;
                                }
                                v548 = *(UINT **)&v1768[2];
                                v549 = v546;
                                v1725 = *(_QWORD *)&v1768[2];
                                while ( v549 < 2 )
                                {
                                  v91 = RtlULongLongAdd((ULONGLONG)v548, 4uLL, &v1725);
                                  v1623 = v91;
                                  if ( v91 < 0 )
                                  {
                                    goto LABEL_692;
                                  }
                                  v1623 = RtlULongLongAdd(v1725, v550, &v1725);
                                  v91 = v1623;
                                  if ( v1623 < 0 )
                                  {
                                    goto LABEL_692;
                                  }
                                  v548 = (UINT *)v1725;
                                  ++v549;
                                }
                                v563 = *v548;
                                v1623 = RtlULongLongAdd((ULONGLONG)v548, 4uLL, &v1725);
                                v91 = v1623;
                                if ( v1623 < 0 )
                                {
                                  goto LABEL_692;
                                }
                                v1629 = v564;
                                v1671 = 4;
                                v1623 = RtlUIntAdd(4u, v1670, &v1671);
                                v91 = v1623;
                                if ( v1623 >= 0 )
                                {
                                  v1623 = RtlUIntAdd(v1671, v565, &v1671);
                                  v91 = v1623;
                                  if ( v1623 >= 0 )
                                  {
                                    v1623 = RtlUIntAdd(v1671, v567, &v1671);
                                    v91 = v1623;
                                    if ( v1623 >= 0 )
                                    {
                                      v1623 = RtlUIntAdd(v1671, 4u, &v1671);
                                      v91 = v1623;
                                      if ( v1623 >= 0 )
                                      {
                                        v1623 = RtlUIntAdd(v1671, v563, &v1671);
                                        v91 = v1623;
                                        if ( v1623 >= 0 )
                                        {
                                          v568 = v1671;
                                          goto LABEL_726;
                                        }
                                      }
                                    }
                                  }
                                }
                                if ( v91 < 0 )
                                {
                                  goto LABEL_692;
                                }
                                v568 = 0;
LABEL_726:
                                v1629 = v566;
                                if ( v568 > 0x400000 )
                                {
                                  v91 = -2147418113;
                                  goto LABEL_691;
                                }
                                v1484 = v568;
                                v569 = v568;
                                v570 = GetProcessHeap();
                                v571 = (int *)HeapAlloc(v570, 8u, v569);
                                v572 = 0LL;
                                if ( v571 )
                                {
                                  v572 = v571;
                                }
                                v1583 = v572;
                                v91 = v571 != 0LL ? 0x10000000 : -805306345;
                                v1623 = v91;
                                if ( !v571 )
                                {
                                  goto LABEL_692;
                                }
                                phModule = 0LL;
                                v1783 = 0LL;
                                v1784 = 0LL;
                                if ( !v1629 || !v572 )
                                {
                                  v91 = -2147024809;
                                  goto LABEL_691;
                                }
                                LODWORD(v1784) = v1587;
                                *(_QWORD *)((char *)&v1784 + 4) = v1484;
                                *(_QWORD *)&v1783 = v1629;
                                *((_QWORD *)&v1783 + 1) = v572;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (v573 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v574 = v573(134LL, &v1783);
                                  v91 = v574 | 0x10000000;
                                  v1623 = v574 | 0x10000000;
                                  if ( v574 >= 0 )
                                  {
                                    v575 = DWORD1(v1784);
                                    goto LABEL_748;
                                  }
                                }
                                else
                                {
                                  v91 = GetLastError();
                                  v1623 = v91;
                                  v576 = v91 < 0;
                                  if ( v91 > 0 )
                                  {
                                    v91 = (unsigned __int16)v91 | 0x80070000;
                                    v1623 = v91;
                                    v576 = v91 < 0;
                                  }
                                  if ( !v576 )
                                  {
                                    v91 = -2147467259;
                                    v1623 = -2147467259;
                                  }
                                }
                                if ( v91 == -805306333 )
                                {
                                  v91 = -2147024774;
                                  goto LABEL_691;
                                }
                                if ( v91 < 0 )
                                {
                                  goto LABEL_692;
                                }
                                v575 = v1484;
LABEL_748:
                                v1672 = 0;
                                v1727 = (ULONGLONG)v572;
                                if ( v575 < 4 )
                                {
                                  goto LABEL_793;
                                }
                                Srci = *v572;
                                v578 = RtlULongLongAdd((ULONGLONG)v572, 4uLL, &v1727);
                                if ( v578 < 0 )
                                {
                                  goto LABEL_815;
                                }
                                v578 = RtlUIntAdd(0, v577, &v1672);
                                if ( v578 < 0 )
                                {
                                  v604 = v579;
                                  goto LABEL_784;
                                }
                                if ( v581 - v1672 < (unsigned int)v580 )
                                {
                                  goto LABEL_793;
                                }
                                v1533 = (const void *)v1727;
                                v1481 = v580;
                                v578 = RtlULongLongAdd(v1727, (unsigned int)v580, &v1727);
                                if ( v578 < 0 )
                                {
                                  goto LABEL_815;
                                }
                                v578 = RtlUIntAdd(v1672, v582, &v1672);
                                if ( v578 < 0 )
                                {
                                  goto LABEL_815;
                                }
                                if ( v584 - v1672 < v583 )
                                {
                                  goto LABEL_793;
                                }
                                v1574 = *(_DWORD *)v1727;
                                v578 = RtlULongLongAdd(v1727, 4uLL, &v1727);
                                if ( v578 < 0 )
                                {
                                  goto LABEL_815;
                                }
                                v578 = RtlUIntAdd(v1672, 4u, &v1672);
                                if ( v578 < 0 )
                                {
                                  goto LABEL_815;
                                }
                                if ( v586 - v1672 < (unsigned int)v585 )
                                {
                                  goto LABEL_793;
                                }
                                Sizeg = (const void *)v1727;
                                v1418 = v585;
                                v578 = RtlULongLongAdd(v1727, (unsigned int)v585, &v1727);
                                if ( v578 < 0 || (v578 = RtlUIntAdd(v1672, v587, &v1672), v578 < 0) )
                                {
LABEL_815:
                                  v604 = 0LL;
                                  goto LABEL_784;
                                }
                                if ( v588 - v1672 < 4 )
                                {
                                  goto LABEL_793;
                                }
                                v589 = *(_DWORD *)v1727;
                                ullAddend_4g = *(_DWORD *)v1727;
                                v578 = RtlULongLongAdd(v1727, 4uLL, &v1727);
                                if ( v578 < 0 )
                                {
                                  goto LABEL_814;
                                }
                                v578 = RtlUIntAdd(v1672, 4u, &v1672);
                                if ( v578 < 0 )
                                {
                                  goto LABEL_814;
                                }
                                if ( v590 - v1672 < v589 )
                                {
                                  goto LABEL_793;
                                }
                                v578 = RtlUIntAdd(v1672, v589, &v1672);
                                if ( v578 < 0 )
                                {
LABEL_814:
                                  v604 = 0LL;
                                  goto LABEL_784;
                                }
                                if ( v593 == v1672 )
                                {
                                  if ( v592 + v589 + v591 + 12LL == v593 )
                                  {
                                    v594 = GetProcessHeap();
                                    v595 = HeapAlloc(v594, 8u, 0x30uLL);
                                    v596 = 0LL;
                                    if ( v595 )
                                    {
                                      v596 = v595;
                                    }
                                    v1642 = v596;
                                    v578 = v595 == 0LL ? 0xC0000017 : 0;
                                    if ( !v595 )
                                    {
                                      goto LABEL_773;
                                    }
                                    if ( v1533 )
                                    {
                                      *v596 = Srci;
                                      v597 = GetProcessHeap();
                                      v598 = HeapAlloc(v597, 8u, v1481);
                                      if ( !v598 )
                                      {
                                        v578 = STATUS_NO_MEMORY;
                                        goto LABEL_773;
                                      }
                                      *((_QWORD *)v596 + 1) = v598;
                                      v578 = 0;
                                      memcpy_0(v598, v1533, v1481);
                                      v615 = lpMema;
                                      v1550 = (SIZE_T)v87;
                                    }
                                    else
                                    {
                                      *v596 = 0;
                                      *((_QWORD *)v596 + 1) = 0LL;
                                      v615 = lpMema;
                                    }
                                    v616 = v1642;
                                    if ( Sizeg )
                                    {
                                      v1642[4] = v1574;
                                      v617 = GetProcessHeap();
                                      v618 = HeapAlloc(v617, 8u, v1418);
                                      if ( v618 )
                                      {
                                        *((_QWORD *)v1642 + 3) = v618;
                                        v578 = 0;
                                        memcpy_0(v618, Sizeg, v1418);
                                        v616 = v1642;
                                        v1550 = (SIZE_T)v87;
                                        lpMema = v615;
                                        goto LABEL_800;
                                      }
LABEL_803:
                                      v596 = v1642;
                                      v578 = STATUS_NO_MEMORY;
LABEL_773:
                                      if ( v596 )
                                      {
                                        v1534 = (void *)*((_QWORD *)v596 + 1);
                                        if ( v1534 )
                                        {
                                          v599 = GetProcessHeap();
                                          HeapFree(v599, 0, v1534);
                                          *((_QWORD *)v596 + 1) = 0LL;
                                        }
                                        v1535 = (void *)*((_QWORD *)v596 + 3);
                                        if ( v1535 )
                                        {
                                          v600 = GetProcessHeap();
                                          HeapFree(v600, 0, v1535);
                                          *((_QWORD *)v596 + 3) = 0LL;
                                        }
                                        v1536 = (void *)*((_QWORD *)v596 + 5);
                                        if ( v1536 )
                                        {
                                          v601 = GetProcessHeap();
                                          HeapFree(v601, 0, v1536);
                                          *((_QWORD *)v596 + 5) = 0LL;
                                        }
                                        v602 = GetProcessHeap();
                                        HeapFree(v602, 0, v596);
                                      }
                                      v603 = 0LL;
                                    }
                                    else
                                    {
                                      v1642[4] = 0;
                                      *((_QWORD *)v1642 + 3) = 0LL;
LABEL_800:
                                      if ( v1727 )
                                      {
                                        v616[8] = ullAddend_4g;
                                        v619 = GetProcessHeap();
                                        v620 = HeapAlloc(v619, 8u, ullAddend_4g);
                                        if ( !v620 )
                                        {
                                          goto LABEL_803;
                                        }
                                        *((_QWORD *)v1642 + 5) = v620;
                                        v578 = 0;
                                        memcpy_0(v620, (const void *)v1727, ullAddend_4g);
                                        v616 = v1642;
                                        v1550 = (SIZE_T)v87;
                                        lpMema = v615;
                                      }
                                      else
                                      {
                                        v616[8] = 0;
                                        *((_QWORD *)v616 + 5) = 0LL;
                                      }
                                      v603 = v616;
                                    }
                                    if ( v578 < 0 )
                                    {
                                      v1640 = 0LL;
                                      v604 = 0LL;
                                      if ( v603 )
                                      {
                                        v1388 = (void *)v603[1];
                                        if ( v1388 )
                                        {
                                          v621 = GetProcessHeap();
                                          HeapFree(v621, 0, v1388);
                                          v603[1] = 0LL;
                                        }
                                        v1389 = (void *)v603[3];
                                        if ( v1389 )
                                        {
                                          v622 = GetProcessHeap();
                                          HeapFree(v622, 0, v1389);
                                          v603[3] = 0LL;
                                        }
                                        v1390 = (void *)v603[5];
                                        if ( v1390 )
                                        {
                                          v623 = GetProcessHeap();
                                          HeapFree(v623, 0, v1390);
                                          v603[5] = 0LL;
                                        }
                                        v624 = GetProcessHeap();
                                        HeapFree(v624, 0, v603);
                                        v604 = 0LL;
                                        v1640 = 0LL;
                                      }
                                    }
                                    else
                                    {
                                      v604 = (unsigned int *)v603;
                                      v1640 = v603;
                                    }
LABEL_784:
                                    v91 = v578 | 0x10000000;
                                    v1623 = v91;
                                    if ( v91 >= 0 )
                                    {
                                      if ( v604 )
                                      {
                                        v605 = (unsigned __int8 *)*((_QWORD *)v604 + 1);
                                        v1387 = (size_t)v605;
                                        if ( v605 )
                                        {
                                          if ( *v604 )
                                          {
                                            v606 = *v604 - 8LL;
                                            v1537 = v606;
                                            v1482 = MemoryAlloc(v606);
                                            v607 = v1482;
                                            if ( v1482 )
                                            {
                                              v1829 = 0x7F1137FAB69605ELL;
                                              Sizeh = (SIZE_T)v605;
                                              v608 = 0;
                                              v1517 = v606 & 7;
                                              v609 = v1482;
                                              v1419 = v1482;
                                              ullAddend_4h = 0;
                                              if ( (v606 & 7) != 0 )
                                              {
                                                v610 = 0;
                                                v611 = 0;
                                                v612 = lpMema;
                                                v1590 = 56;
                                                do
                                                {
                                                  v613 = *v605++;
                                                  Srcj = v613;
                                                  v614 = v1590;
                                                  if ( ullAddend_4h >= 4 )
                                                  {
                                                    v611 |= Srcj << v1590;
                                                  }
                                                  else
                                                  {
                                                    v610 |= Srcj << (v1590 - 32);
                                                    v614 = v1590;
                                                  }
                                                  ++ullAddend_4h;
                                                  v1590 = v614 - 8;
                                                }
                                                while ( (int)ullAddend_4h < (int)v1517 );
                                                v625 = v611 ^ 0x699A899C;
                                                v626 = v605;
                                                v627 = v610 ^ 0x92F65A5;
                                                v628 = v611;
                                                v608 = 0;
                                                v629 = 0;
                                                v1626 = 0;
                                                ullAddend_4i = v610 ^ 0x92F65A5;
                                                v1591 = v625;
                                                do
                                                {
                                                  lpMema = v612;
                                                  dwBytesf = (SIZE_T)(v1419 + 1);
                                                  if ( v629 >= 4 )
                                                  {
                                                    v630 = (v1591 << 8) | HIBYTE(v1591);
                                                    v1591 = v630;
                                                  }
                                                  else
                                                  {
                                                    v630 = (ullAddend_4i << 8) | HIBYTE(ullAddend_4i);
                                                    ullAddend_4i = v630;
                                                  }
                                                  *v1419 = v630;
                                                  v629 = v1626 + 1;
                                                  ++v1419;
                                                  v612 = lpMema;
                                                  v1626 = v629;
                                                }
                                                while ( v629 < (int)v1517 );
                                                v609 = (_DWORD *)dwBytesf;
                                                Srck = v628;
                                                v607 = v1482;
                                                v2 = (int *)v1885[0];
                                                Sizeh = (SIZE_T)v626;
                                                v1550 = (SIZE_T)v87;
                                                if ( v1517 > 4 )
                                                {
                                                  ullAddend_4h = v625 >> (8 * (8 - v1517)) << (8 * (8 - v1517));
                                                  goto LABEL_827;
                                                }
                                                ullAddend_4h = 0;
                                                if ( v1517 < 4 )
                                                {
                                                  v627 = v627 >> (8 * (4 - v1517)) << (8 * (4 - v1517));
LABEL_827:
                                                  v609 = (_DWORD *)dwBytesf;
                                                }
                                                v631 = v610;
                                                v632 = Srck;
                                              }
                                              else
                                              {
                                                v631 = 0;
                                                v632 = -1;
                                                v627 = 0;
                                              }
                                              if ( v1537 >> 3 )
                                              {
                                                v633 = (char *)v609 + 7;
                                                v634 = ullAddend_4h;
                                                v635 = v1537 >> 3;
                                                v636 = HIDWORD(v1829) ^ 0xAB69605E;
                                                v1575 = WORD2(v1829);
                                                v637 = (unsigned __int8 *)(Sizeh + 2);
                                                v1592 = WORD1(v1829);
                                                v638 = HIDWORD(v1829);
                                                do
                                                {
                                                  v639 = v637[1] | ((*v637 | ((*(v637 - 1) | (*(v637 - 2) << 8)) << 8)) << 8);
                                                  v640 = v639 ^ v627;
                                                  Sizei = (SIZE_T)(v637 + 8);
                                                  v641 = v637[5] | ((v637[4] | ((v637[3] | (v637[2] << 8)) << 8)) << 8);
                                                  v642 = v640 ^ v636 ^ v641 ^ v634;
                                                  v643 = (__ROR4__(v642, 22) + v1575 * __ROR4__(v642 + 1419157410, 27)) ^ v640;
                                                  v644 = (WORD1(v1829) * __ROR4__(v638 + v643, 9) - __ROR4__(v643, 30)) ^ v642;
                                                  v645 = (24670 * (v644 - v1575) - (v644 >> 13)) ^ v643;
                                                  v646 = (HIWORD(v1829) * __ROR4__(WORD1(v1829) ^ v645, 26)
                                                        - __ROR4__(v645, 30)) ^ v644;
                                                  v647 = (v638 - (v646 ^ 0xAB69605E)) ^ v645;
                                                  v648 = (v1592 * (v1575 ^ v647)) ^ __ROR4__(v647, 6) ^ v646;
                                                  v649 = (__ROR4__(v648, 30) + 24670 * __ROR4__(v638 + v648, 15)) ^ v647;
                                                  v650 = (HIWORD(v1829) * __ROR4__(v649 + 1419157410, 14)
                                                        - __ROR4__(v649, 24)) ^ v648;
                                                  v651 = __ROR4__(v650, 10) ^ (v1575 * __ROR4__(v650 ^ 0xAB69605E, 12)) ^ v649;
                                                  v652 = (v651 >> 10) ^ (WORD1(v1829) * (HIWORD(v1829) ^ v651)) ^ v650;
                                                  v653 = (HIWORD(v1829) * (__ROR4__(~v652, 5) + 24670)) ^ v651;
                                                  v654 = (v653 - HIWORD(v1829)) ^ 0xAB69605E ^ v652;
                                                  v655 = ((v654 >> 2) + v1575 * __ROR4__(HIWORD(v1829) ^ v654, 30)) ^ v653;
                                                  v656 = (__ROR4__(v655, 25) + WORD1(v1829) * __ROR4__(v655 - v638, 6)) ^ v654;
                                                  v657 = (24670 * (v1575 ^ v656) + __ROR4__(v656, 9)) ^ v655;
                                                  v658 = (__ROR4__(v657, 25)
                                                        + HIWORD(v1829) * __ROR4__(WORD1(v1829) ^ v657, 27)) ^ v656;
                                                  v659 = v658 ^ v636 ^ v657;
                                                  v660 = (v1575 * (__ROR4__(v659, 3) - WORD1(v1829))) ^ v658;
                                                  v661 = (24670 * __ROR4__(v660 - v638, 1) - __ROR4__(v660, 6)) ^ v659;
                                                  v662 = (__ROR4__(v661, 18)
                                                        + HIWORD(v1829) * __ROR4__(v661 - 1419157410, 29)) ^ v660;
                                                  v663 = (v1575 * __ROR4__(v662 - 1419157410, 17) - __ROR4__(v662, 14)) ^ v661;
                                                  v664 = (v663 >> 3) ^ (WORD1(v1829) * (v663 ^ 0x605E)) ^ v662;
                                                  v665 = v664 ^ v638;
                                                  v666 = __ROR4__(v664, 30);
                                                  v634 = v632 ^ v664;
                                                  v627 = v631 ^ v666 ^ (24670 * __ROR4__(v665, 28)) ^ v663;
                                                  *(v633 - 4) = v627;
                                                  *v633 = v634;
                                                  v633 += 8;
                                                  *(v633 - 13) = BYTE1(v627);
                                                  *(v633 - 9) = BYTE1(v634);
                                                  v637 = (unsigned __int8 *)Sizei;
                                                  *(v633 - 14) = (unsigned __int16)(v627 >> 8) >> 8;
                                                  *(v633 - 10) = (unsigned __int16)(v634 >> 8) >> 8;
                                                  v631 = v639;
                                                  *(v633 - 15) = __ROR4__(
                                                                   (((v627 >> 8) | (v627 << 24)) >> 8) | (((v627 >> 8) | (v627 << 24)) << 24),
                                                                   8);
                                                  v632 = v641;
                                                  *(v633 - 11) = __ROR4__(
                                                                   (((v634 >> 8) | (v634 << 24)) >> 8) | (((v634 >> 8) | (v634 << 24)) << 24),
                                                                   8);
                                                  --v635;
                                                }
                                                while ( v635 );
                                                v608 = 0;
                                                v2 = (int *)v1885[0];
                                                v87 = (_QWORD *)v1550;
                                                v607 = v1482;
                                              }
                                              for ( j = 0LL; j < v1537; ++j )
                                              {
                                                v608 ^= *((_BYTE *)v607 + j);
                                              }
                                              v544 = lpMema;
                                              v668 = v1640;
                                              v1551 = (SIZE_T)v1608;
                                              if ( v608 == *(_QWORD *)(v1537 + v1387) )
                                              {
                                                v1728 = (ULONGLONG)v607;
                                                v1673 = 0;
                                                if ( (unsigned int)v1537 < 4 )
                                                {
                                                  v543 = (void *)v1561;
LABEL_676:
                                                  lpMema = v544;
LABEL_677:
                                                  v1640 = v668;
                                                  dwBytesc = v607;
LABEL_678:
                                                  v545 = STATUS_DATA_ERROR;
LABEL_679:
                                                  v91 = v545 | 0x10000000;
                                                  v1623 = v91;
LABEL_693:
                                                  if ( v543 )
                                                  {
LABEL_694:
                                                    v551 = GetProcessHeap();
                                                    HeapFree(v551, 0, v543);
                                                  }
                                                  if ( v1608 )
                                                  {
                                                    v1381 = (void *)*((_QWORD *)v1608 + 1);
                                                    if ( v1381 )
                                                    {
                                                      v552 = GetProcessHeap();
                                                      HeapFree(v552, 0, v1381);
                                                      *((_QWORD *)v1608 + 1) = 0LL;
                                                    }
                                                    v1382 = (void *)*((_QWORD *)v1608 + 3);
                                                    if ( v1382 )
                                                    {
                                                      v553 = GetProcessHeap();
                                                      HeapFree(v553, 0, v1382);
                                                      *((_QWORD *)v1608 + 3) = 0LL;
                                                    }
                                                    v1383 = (void *)*((_QWORD *)v1608 + 5);
                                                    if ( v1383 )
                                                    {
                                                      v554 = GetProcessHeap();
                                                      HeapFree(v554, 0, v1383);
                                                      *((_QWORD *)v1608 + 5) = 0LL;
                                                    }
                                                    v555 = GetProcessHeap();
                                                    HeapFree(v555, 0, v1608);
                                                  }
                                                  if ( v1629 )
                                                  {
                                                    v556 = GetProcessHeap();
                                                    HeapFree(v556, 0, v1629);
                                                  }
                                                  if ( v1583 )
                                                  {
                                                    v557 = GetProcessHeap();
                                                    HeapFree(v557, 0, v1583);
                                                  }
                                                  if ( v1640 )
                                                  {
                                                    v1384 = (void *)v1640[1];
                                                    if ( v1384 )
                                                    {
                                                      v558 = GetProcessHeap();
                                                      HeapFree(v558, 0, v1384);
                                                      v1640[1] = 0LL;
                                                    }
                                                    v1385 = (void *)v1640[3];
                                                    if ( v1385 )
                                                    {
                                                      v559 = GetProcessHeap();
                                                      HeapFree(v559, 0, v1385);
                                                      v1640[3] = 0LL;
                                                    }
                                                    v1386 = (void *)v1640[5];
                                                    if ( v1386 )
                                                    {
                                                      v560 = GetProcessHeap();
                                                      HeapFree(v560, 0, v1386);
                                                      v1640[5] = 0LL;
                                                    }
                                                    v561 = GetProcessHeap();
                                                    HeapFree(v561, 0, v1640);
                                                  }
                                                  if ( dwBytesc )
                                                  {
                                                    v562 = GetProcessHeap();
                                                    HeapFree(v562, 0, dwBytesc);
                                                  }
                                                  if ( v91 < 0 )
                                                  {
                                                    goto LABEL_880;
                                                  }
                                                  if ( LODWORD(v1769[0]) )
                                                  {
                                                    if ( !v1769[1] )
                                                    {
                                                      goto LABEL_878;
                                                    }
                                                    v1732 = v1769[1];
                                                    v249 = *(_DWORD *)v1769[1];
                                                    v1623 = RtlULongLongAdd(v1769[1], 4uLL, &v1732);
                                                    v91 = v1623;
                                                    if ( v1623 < 0 )
                                                    {
                                                      goto LABEL_880;
                                                    }
                                                    v251 = (int *)v1732;
                                                    if ( !v249 )
                                                    {
                                                      v251 = 0LL;
                                                    }
                                                    v1732 = (ULONGLONG)v251;
                                                    if ( v249 != (_DWORD)v250 )
                                                    {
                                                      goto LABEL_894;
                                                    }
                                                    v91 = *v251;
                                                    v1623 = v91;
                                                    if ( v91 == -805306333 )
                                                    {
                                                      v1683 = -2147024774;
                                                      goto LABEL_323;
                                                    }
                                                    v1683 = v91;
                                                    if ( v91 != -2147024774 )
                                                    {
                                                      v1683 = v91;
                                                      if ( v91 < 0 )
                                                      {
                                                        goto LABEL_880;
                                                      }
                                                    }
LABEL_323:
                                                    if ( LODWORD(v1769[0]) == 6 )
                                                    {
                                                      if ( v1769[1] )
                                                      {
                                                        v252 = (int *)v1769[1];
                                                        v253 = 0;
                                                        v1733 = v1769[1];
                                                        while ( !v253 )
                                                        {
                                                          v1623 = RtlULongLongAdd((ULONGLONG)v252, v250, &v1733);
                                                          v91 = v1623;
                                                          if ( v1623 < 0 )
                                                          {
                                                            goto LABEL_880;
                                                          }
                                                          v1623 = RtlULongLongAdd(v1733, v254, &v1733);
                                                          v91 = v1623;
                                                          if ( v1623 < 0 )
                                                          {
                                                            goto LABEL_880;
                                                          }
                                                          v252 = (int *)v1733;
                                                          v253 = 1;
                                                        }
                                                        v690 = *v252;
                                                        v1623 = RtlULongLongAdd((ULONGLONG)v252, v250, &v1733);
                                                        v91 = v1623;
                                                        if ( v1623 >= 0 )
                                                        {
                                                          v692 = (size_t *)v1733;
                                                          if ( !v690 )
                                                          {
                                                            v692 = v691;
                                                          }
                                                          v1733 = (ULONGLONG)v692;
                                                          if ( v690 == 8 )
                                                          {
                                                            v90 = lpMema;
                                                            v1392 = *v692;
                                                            if ( (size_t *)v1769[1] != v691 )
                                                            {
                                                              v693 = v1769[1];
                                                              v694 = (unsigned int)v691;
                                                              v1734 = v1769[1];
                                                              while ( v694 < 2 )
                                                              {
                                                                v1623 = RtlULongLongAdd(v693, 4uLL, &v1734);
                                                                v91 = v1623;
                                                                if ( v1623 < 0 )
                                                                {
                                                                  goto LABEL_90;
                                                                }
                                                                v1623 = RtlULongLongAdd(v1734, v695, &v1734);
                                                                v91 = v1623;
                                                                if ( v1623 < 0 )
                                                                {
                                                                  goto LABEL_90;
                                                                }
                                                                v693 = v1734;
                                                                v694 = v696 + 1;
                                                              }
                                                              v1623 = RtlULongLongAdd(v693, 4uLL, &v1734);
                                                              v91 = v1623;
                                                              if ( v1623 < 0 )
                                                              {
                                                                goto LABEL_90;
                                                              }
                                                              v700 = (int *)v1734;
                                                              if ( !v697 )
                                                              {
                                                                v700 = v699;
                                                              }
                                                              v1734 = (ULONGLONG)v700;
                                                              if ( v697 != v698 )
                                                              {
                                                                goto LABEL_572;
                                                              }
                                                              Srcm = *v700;
                                                              if ( (int *)v1769[1] != v699 )
                                                              {
                                                                v701 = v1769[1];
                                                                v702 = (unsigned int)v699;
                                                                v1735 = v1769[1];
                                                                while ( v702 < 3 )
                                                                {
                                                                  v1623 = RtlULongLongAdd(v701, 4uLL, &v1735);
                                                                  v91 = v1623;
                                                                  if ( v1623 < 0 )
                                                                  {
                                                                    goto LABEL_90;
                                                                  }
                                                                  v1623 = RtlULongLongAdd(v1735, v703, &v1735);
                                                                  v91 = v1623;
                                                                  if ( v1623 < 0 )
                                                                  {
                                                                    goto LABEL_90;
                                                                  }
                                                                  v701 = v1735;
                                                                  v702 = v704 + 1;
                                                                }
                                                                v91 = RtlULongLongAdd(v701, 4uLL, &v1735);
                                                                v1623 = v91;
                                                                if ( v91 < 0 )
                                                                {
                                                                  goto LABEL_90;
                                                                }
                                                                v706 = v1735;
                                                                if ( !v705 )
                                                                {
                                                                  v706 = 0LL;
                                                                }
                                                                v1735 = v706;
                                                                if ( v1769[1] )
                                                                {
                                                                  v707 = (unsigned int *)v1769[1];
                                                                  v708 = 0;
                                                                  v1736 = v1769[1];
                                                                  while ( v708 < 4 )
                                                                  {
                                                                    v1577 = *v707;
                                                                    v1623 = RtlULongLongAdd(
                                                                              (ULONGLONG)v707,
                                                                              4uLL,
                                                                              &v1736);
                                                                    v91 = v1623;
                                                                    if ( v1623 < 0 )
                                                                    {
                                                                      goto LABEL_90;
                                                                    }
                                                                    v1623 = RtlULongLongAdd(v1736, v1577, &v1736);
                                                                    v91 = v1623;
                                                                    if ( v1623 < 0 )
                                                                    {
                                                                      goto LABEL_90;
                                                                    }
                                                                    v707 = (unsigned int *)v1736;
                                                                    v708 = v709 + 1;
                                                                  }
                                                                  v1623 = RtlULongLongAdd((ULONGLONG)v707, 4uLL, &v1736);
                                                                  v91 = v1623;
                                                                  if ( v1623 < 0 )
                                                                  {
                                                                    goto LABEL_90;
                                                                  }
                                                                  v711 = (unsigned int *)v1736;
                                                                  if ( !v710 )
                                                                  {
                                                                    v711 = 0LL;
                                                                  }
                                                                  v1736 = (ULONGLONG)v711;
                                                                  if ( v710 != 4 )
                                                                  {
                                                                    goto LABEL_572;
                                                                  }
                                                                  v1578 = *v711;
                                                                  if ( v1769[1] )
                                                                  {
                                                                    v712 = (unsigned int *)v1769[1];
                                                                    v713 = 0;
                                                                    v1737 = v1769[1];
                                                                    while ( v713 < 5 )
                                                                    {
                                                                      ullAddend_4k = *v712;
                                                                      v1623 = RtlULongLongAdd(
                                                                                (ULONGLONG)v712,
                                                                                4uLL,
                                                                                &v1737);
                                                                      v91 = v1623;
                                                                      if ( v1623 < 0 )
                                                                      {
                                                                        goto LABEL_90;
                                                                      }
                                                                      v1623 = RtlULongLongAdd(
                                                                                v1737,
                                                                                ullAddend_4k,
                                                                                &v1737);
                                                                      v91 = v1623;
                                                                      if ( v1623 < 0 )
                                                                      {
                                                                        goto LABEL_90;
                                                                      }
                                                                      v712 = (unsigned int *)v1737;
                                                                      v713 = v714 + 1;
                                                                    }
                                                                    v715 = RtlULongLongAdd(
                                                                             (ULONGLONG)v712,
                                                                             4uLL,
                                                                             &v1737);
                                                                    v1623 = v715;
                                                                    v91 = v715;
                                                                    if ( v715 < 0 )
                                                                    {
                                                                      goto LABEL_935;
                                                                    }
                                                                    v719 = (int *)v1737;
                                                                    if ( !v716 )
                                                                    {
                                                                      v719 = 0LL;
                                                                    }
                                                                    v1737 = (ULONGLONG)v719;
                                                                    if ( v716 == 4 )
                                                                    {
                                                                      if ( *(_QWORD *)v1464 != v1392 )
                                                                      {
                                                                        v91 = -1073425151;
                                                                        goto LABEL_355;
                                                                      }
                                                                      v1540 = *v719;
                                                                      v1676 = Srcm;
                                                                      if ( v1578 > 4 || (unsigned int)v718 > 4 )
                                                                      {
                                                                        v91 = -2147024774;
                                                                        goto LABEL_355;
                                                                      }
                                                                      memcpy_0(v1744, v717, v718);
LABEL_933:
                                                                      v715 = v1683;
                                                                      if ( !v1683 )
                                                                      {
                                                                        goto LABEL_90;
                                                                      }
                                                                      v91 = v1683;
LABEL_935:
                                                                      v1623 = v715;
                                                                      goto LABEL_90;
                                                                    }
LABEL_572:
                                                                    v91 = -1073741789;
                                                                    goto LABEL_355;
                                                                  }
                                                                }
                                                              }
                                                            }
LABEL_507:
                                                            v91 = -1073741811;
                                                            goto LABEL_355;
                                                          }
LABEL_894:
                                                          v91 = -1073741789;
LABEL_879:
                                                          v1623 = v91;
                                                        }
LABEL_880:
                                                        v90 = lpMema;
                                                        goto LABEL_90;
                                                      }
LABEL_878:
                                                      v91 = -1073741811;
                                                      goto LABEL_879;
                                                    }
                                                  }
                                                  v91 = -1073425151;
                                                  goto LABEL_879;
                                                }
                                                Srcl = *v607;
                                                v545 = RtlULongLongAdd((ULONGLONG)v607, 4uLL, &v1728);
                                                v543 = (void *)v1561;
                                                dwBytesc = v669;
                                                v1640 = v670;
                                                if ( v545 < 0 )
                                                {
                                                  goto LABEL_679;
                                                }
                                                v545 = RtlUIntAdd(0, 4u, &v1673);
                                                dwBytesc = v607;
                                                v1640 = v668;
                                                v1608 = v671;
                                                if ( v545 < 0 )
                                                {
                                                  goto LABEL_679;
                                                }
                                                if ( (unsigned int)v1537 - v1673 < 4 )
                                                {
                                                  v1608 = v671;
                                                  goto LABEL_677;
                                                }
                                                v1576 = *(_DWORD *)v1728;
                                                v545 = RtlULongLongAdd(v1728, 4uLL, &v1728);
                                                dwBytesc = v672;
                                                v1640 = v673;
                                                v1608 = v674;
                                                if ( v545 < 0 )
                                                {
                                                  goto LABEL_679;
                                                }
                                                v545 = RtlUIntAdd(v1673, 4u, &v1673);
                                                dwBytesc = v607;
                                                v1640 = v668;
                                                v1608 = v675;
                                                if ( v545 < 0 )
                                                {
                                                  goto LABEL_679;
                                                }
                                                if ( (unsigned int)v1537 - v1673 < v1576 )
                                                {
                                                  v1608 = v675;
                                                  goto LABEL_675;
                                                }
                                                v545 = RtlUIntAdd(v1673, v1576, &v1673);
                                                dwBytesc = v607;
                                                v1640 = v668;
                                                v1608 = v676;
                                                if ( v545 < 0 )
                                                {
                                                  goto LABEL_679;
                                                }
                                                if ( (unsigned __int64)v607 + (unsigned int)v1537 < v1576 + v1728
                                                  || (unsigned __int64)v607 + (unsigned int)v1537 - v1576 - v1728 >= 8 )
                                                {
                                                  v1608 = v676;
LABEL_675:
                                                  v544 = lpMema;
                                                  goto LABEL_676;
                                                }
                                                v1391 = 0LL;
                                                v545 = 0;
                                                v1729 = 0LL;
                                                v1730 = 0LL;
                                                v1731 = 0LL;
                                                ullAddend_4j = 0;
                                                dwBytesc = v607;
                                                v1640 = v668;
                                                v1608 = v676;
                                                if ( v1728 )
                                                {
                                                  v1538 = v1728;
                                                  v545 = RtlULongLongAdd(v1728, v1576, &v1729);
                                                  v1608 = (UINT *)v1551;
                                                  dwBytesc = v678;
                                                  v1640 = v677;
                                                  if ( v545 >= 0 )
                                                  {
                                                    v679 = v1538;
                                                    dwBytesc = v678;
                                                    v680 = 4LL;
                                                    v1640 = v677;
                                                    v681 = v1729;
                                                    v1608 = (UINT *)v1551;
                                                    v543 = (void *)v1561;
                                                    while ( v679 < v681 )
                                                    {
                                                      v545 = RtlULongLongAdd(v679, v680, &v1730);
                                                      if ( v545 < 0 )
                                                      {
                                                        goto LABEL_873;
                                                      }
                                                      if ( v1730 > v683 )
                                                      {
                                                        goto LABEL_862;
                                                      }
                                                      v685 = *v682;
                                                      v1674 = 0;
                                                      v545 = RtlUIntAdd(v684, v685, &v1674);
                                                      if ( v545 < 0 )
                                                      {
                                                        goto LABEL_679;
                                                      }
                                                      v545 = RtlULongLongAdd(v686, v1674, &v1731);
                                                      if ( v545 < 0 )
                                                      {
                                                        goto LABEL_873;
                                                      }
                                                      v679 = v1731;
                                                      if ( v1731 > v681 )
                                                      {
                                                        goto LABEL_862;
                                                      }
                                                      ++ullAddend_4j;
                                                    }
                                                    if ( v679 != v681 )
                                                    {
LABEL_862:
                                                      v545 = STATUS_INVALID_PARAMETER;
                                                      goto LABEL_679;
                                                    }
                                                    goto LABEL_864;
                                                  }
                                                  v543 = (void *)v1561;
                                                }
                                                else
                                                {
LABEL_864:
                                                  v687 = v1576;
                                                  if ( v1576 )
                                                  {
                                                    v688 = GetProcessHeap();
                                                    v1391 = HeapAlloc(v688, 8u, v1576);
                                                    v689 = v1391;
                                                    if ( !v1391 )
                                                    {
                                                      v545 = STATUS_NO_MEMORY;
                                                      goto LABEL_873;
                                                    }
                                                    v687 = v1576;
                                                    v545 = 0;
                                                  }
                                                  else
                                                  {
                                                    v689 = 0LL;
                                                  }
                                                  if ( v1728 )
                                                  {
                                                    memcpy_0(v689, (const void *)v1728, v687);
                                                  }
                                                  v1769[1] = (ULONGLONG)v1391;
                                                  v1769[0] = __PAIR64__(v1576, ullAddend_4j);
                                                }
LABEL_873:
                                                if ( v545 >= 0 && Srcl != LODWORD(v1769[0]) )
                                                {
                                                  goto LABEL_678;
                                                }
                                                goto LABEL_679;
                                              }
                                              MemoryFree(v607);
                                            }
                                            dwBytesc = 0LL;
                                            v91 = -805306367;
                                            goto LABEL_691;
                                          }
                                        }
                                      }
                                      v91 = -805306355;
LABEL_691:
                                      v1623 = v91;
                                    }
LABEL_692:
                                    v543 = (void *)v1561;
                                    goto LABEL_693;
                                  }
LABEL_793:
                                  v91 = -805306306;
                                  goto LABEL_691;
                                }
                                v91 = -805306306;
LABEL_662:
                                v1623 = v91;
                                goto LABEL_692;
                              }
                            }
                            v91 = -1073741811;
                            v1623 = STATUS_INVALID_PARAMETER;
                          }
                          v543 = v537;
                          goto LABEL_693;
                        }
                        v91 = -805306345;
                        goto LABEL_662;
                      }
                      v411 = *(UINT **)&v1768[2];
                      v412 = 0;
                      v1717 = *(_QWORD *)&v1768[2];
                      while ( v412 < v1768[0] )
                      {
                        v413 = *v411;
                        v1655 = 0;
                        v1623 = RtlUIntAdd(4u, v413, &v1655);
                        v91 = v1623;
                        if ( v1623 < 0 )
                        {
                          goto LABEL_90;
                        }
                        v91 = RtlULongLongAdd(v414, v1655, &v1717);
                        v1623 = v91;
                        if ( v91 < 0 )
                        {
                          goto LABEL_90;
                        }
                        v411 = (UINT *)v1717;
                        v412 = v415 + 1;
                      }
                      v1623 = RtlULongLongAdd((ULONGLONG)v411, 4uLL, v1775);
                      v91 = v1623;
                      if ( v1623 < 0 )
                      {
                        goto LABEL_90;
                      }
                      if ( (unsigned __int64)v416 + v417 + 4 <= *(_QWORD *)&v1768[2] + (unsigned __int64)v1768[1] )
                      {
                        v418 = (void *)v1775[0];
                        *v416 = v417;
                        memcpy_0(v418, L"Cortana-AllowCortana-Enabled", (unsigned int)v417);
                        ++v1768[0];
                        goto LABEL_349;
                      }
                      v91 = -1073741789;
                    }
                    else
                    {
                      v91 = -1073741811;
                    }
                    v1623 = v91;
                    goto LABEL_349;
                  }
                  v1716 = 0LL;
LABEL_548:
                  v91 = -1073741762;
                  goto LABEL_355;
                }
              }
            }
          }
        }
      }
      if ( v91 < 0 )
      {
        goto LABEL_90;
      }
      goto LABEL_933;
    }
  }
LABEL_90:
  v100 = 0LL;
  *(_QWORD *)v1768 = 0LL;
  v1369 = *(void **)&v1768[2];
  if ( *(_QWORD *)&v1768[2] )
  {
    v720 = GetProcessHeap();
    HeapFree(v720, 0, v1369);
    v100 = 0LL;
    *(_QWORD *)&v1768[2] = 0LL;
  }
  v1769[0] = 0LL;
  v1370 = (void *)v1769[1];
  if ( v1769[1] )
  {
    v721 = GetProcessHeap();
    HeapFree(v721, 0, v1370);
    v100 = 0LL;
    v1769[1] = 0LL;
  }
  if ( v90 )
  {
    v722 = GetProcessHeap();
    HeapFree(v722, 0, v90);
    v100 = 0LL;
  }
  if ( v87 )
  {
    v723 = GetProcessHeap();
    HeapFree(v723, 0, v87);
    v100 = 0LL;
  }
  if ( v91 < 0 )
  {
    v99 = 0;
    v98 = v1744;
    goto LABEL_101;
  }
  if ( !v1540 )
  {
    goto LABEL_100;
  }
  v1738 = 0LL;
  g_WarbirdNotificationInformation = v1540;
  ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
  v290 = 0;
  if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
  {
    goto LABEL_181;
  }
  v1378 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951D28[0])(0LL, 0LL, 1027LL);
  if ( !v1378 )
  {
    GetLastError();
    goto LABEL_181;
  }
  v291 = ((__int64 (*)(void))off_180951CC8[0])();
  v292 = g_WarbirdNotificationInformation;
  g_WarbirdPaintInitTime = v291;
  Srcb = g_WarbirdNotificationInformation;
  memset_0(&v1813, 0, 0x70uLL);
  v1479 = 0LL;
  v1834 = 0LL;
  memset(v1847, 0, 44);
  Sizee = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v293 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_970:
    g_WarbirdSecureFunctionsRefCount = v293 + 1;
    goto LABEL_971;
  }
  v1569 = 0;
  ullAddend_4b = 0;
  v1588 = 0;
  v294 = (char *)MemoryAlloc(0x338uLL);
  v1414 = (WCHAR *)v294;
  if ( !v294 )
  {
    goto LABEL_405;
  }
  v295 = v294 + 7;
  v296 = -1;
  v297 = (unsigned __int8 *)&unk_1807FB912;
  v298 = 0;
  v299 = 103LL;
  v300 = 0;
  do
  {
    v301 = *(v297 - 1) | (*(v297 - 2) << 8);
    v302 = v297[2] << 8;
    v303 = *v297;
    v297 += 8;
    v304 = *(v297 - 7) | ((v303 | (v301 << 8)) << 8);
    v305 = v304 ^ v290;
    v306 = *(v297 - 3) | ((*(v297 - 4) | ((*(v297 - 5) | v302) << 8)) << 8);
    v307 = v305 ^ v298 ^ v306 ^ 0xAC987321;
    v308 = (__ROR4__(v307, 22) + 4991 * __ROR4__(v307 + 1419157410, 27)) ^ v305;
    v309 = (43881 * __ROR4__(v308 + 133239679, 9) - __ROR4__(v308, 30)) ^ v307;
    v310 = (24670 * v309 - (v309 >> 13) - 123127970) ^ v308;
    v311 = (2033 * __ROR4__(v310 ^ 0xAB69, 26) - __ROR4__(v310, 30)) ^ v309;
    v312 = (133239679 - (v311 ^ 0xAB69605E)) ^ v310;
    v313 = (43881 * (v312 ^ 0x137F)) ^ __ROR4__(v312, 6) ^ v311;
    v314 = (__ROR4__(v313, 30) + 24670 * __ROR4__(v313 + 133239679, 15)) ^ v312;
    v315 = (2033 * __ROR4__(v314 + 1419157410, 14) - __ROR4__(v314, 24)) ^ v313;
    v316 = __ROR4__(v315, 10) ^ (4991 * __ROR4__(v315 ^ 0xAB69605E, 12)) ^ v314;
    v317 = (v316 >> 10) ^ (43881 * (v316 ^ 0x7F1)) ^ v315;
    v318 = (2033 * (__ROR4__(~v317, 5) + 24670)) ^ v316;
    v319 = v317 ^ (v318 - 2033) ^ 0xAB69605E;
    v320 = ((v319 >> 2) + 4991 * __ROR4__(v317 ^ (v318 - 2033) ^ 0xAB6967AF, 30)) ^ v318;
    v321 = (__ROR4__(v320, 25) + 43881 * __ROR4__(v320 - 133239679, 6)) ^ v319;
    v322 = (24670 * (v321 ^ 0x137F) + __ROR4__(v321, 9)) ^ v320;
    v323 = (__ROR4__(v322, 25) + 2033 * __ROR4__(v322 ^ 0xAB69, 27)) ^ v321;
    v324 = v322 ^ v323 ^ 0xAC987321;
    v325 = (4991 * __ROR4__(v324, 3) - 219010071) ^ v323;
    v326 = (24670 * __ROR4__(v325 - 133239679, 1) - __ROR4__(v325, 6)) ^ v324;
    v327 = (__ROR4__(v326, 18) + 2033 * __ROR4__(v326 - 1419157410, 29)) ^ v325;
    v328 = (4991 * __ROR4__(v327 - 1419157410, 17) - __ROR4__(v327, 14)) ^ v326;
    v329 = (v328 >> 3) ^ (43881 * (v328 ^ 0x605E)) ^ v327;
    v330 = 24670 * __ROR4__(v329 ^ 0x7F1137F, 28);
    v331 = __ROR4__(v329, 30);
    v298 = v296 ^ v329;
    v296 = v306;
    v290 = v300 ^ v328 ^ v331 ^ v330;
    *(v295 - 4) = v290;
    *v295 = v298;
    v295 += 8;
    v300 = v304;
    *(v295 - 13) = BYTE1(v290);
    *(v295 - 9) = BYTE1(v298);
    *(v295 - 14) = (unsigned __int16)(v290 >> 8) >> 8;
    *(v295 - 10) = (unsigned __int16)(v298 >> 8) >> 8;
    *(v295 - 15) = __ROR4__((((v290 >> 8) | (v290 << 24)) >> 8) | (((v290 >> 8) | (v290 << 24)) << 24), 8);
    *(v295 - 11) = __ROR4__((((v298 >> 8) | (v298 << 24)) >> 8) | (((v298 >> 8) | (v298 << 24)) << 24), 8);
    --v299;
  }
  while ( v299 );
  v292 = Srcb;
  v91 = v1623;
  v332 = 0LL;
  v333 = v1414;
  v334 = 0;
  do
  {
    v334 ^= *((_BYTE *)v1414 + v332++);
  }
  while ( v332 < 0x338 );
  if ( v334 != 64LL )
  {
    MemoryFree(v1414);
    goto LABEL_405;
  }
  *((_BYTE *)v1414 + 823) = 0;
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  while ( 2 )
  {
    if ( *(_BYTE *)v333 )
    {
      v724 = v333;
      v725 = -1LL;
      do
      {
        ++v725;
      }
      while ( v333[v725] );
      v726 = &v333[v725];
      v1518 = (unsigned __int16 *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1588);
      if ( !GetModuleHandleExW(0, v724, (HMODULE *)v1518) )
      {
        v728 = -1073741702;
        goto LABEL_966;
      }
      v727 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1588);
      v728 = 0;
      ullAddend_4b = 0;
      if ( **(_WORD **)v1518 == 23117
        && (v729 = *(int *)(*(_QWORD *)v1518 + 60LL), (unsigned int)v729 < 0x10000000)
        && (v730 = *(_QWORD *)v1518 + v729, v730 >= *(_QWORD *)v1518)
        && *(_DWORD *)v730 == 17744 )
      {
        if ( ((*(_WORD *)(v730 + 24) - 267) & 0xFEFF) != 0 )
        {
          v728 = -1073741811;
          goto LABEL_953;
        }
        *(_QWORD *)(v1518 + 6) = *(_QWORD *)(v730 + 136);
        *((_DWORD *)v1518 + 2) = *(_DWORD *)(v730 + 80);
      }
      else
      {
        v728 = -1073741701;
LABEL_953:
        ullAddend_4b = v728;
      }
      v731 = *(_DWORD *)(v726 + 1);
      v732 = 0;
      v1601 = v731;
      v333 = v726 + 3;
      while ( 1 )
      {
        v1485 = v732;
        if ( v732 >= v731 )
        {
          break;
        }
        v733 = (const CHAR *)v333;
        v734 = -1LL;
        do
        {
          ++v734;
        }
        while ( *((_BYTE *)v333 + v734) );
        v333 = (const WCHAR *)((char *)v333 + v734 + 1);
        if ( v728 >= 0 )
        {
          v735 = (void **)GetProcAddress(*v727, v733);
          if ( !v735 )
          {
            goto LABEL_966;
          }
          v727 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1588);
          (&WARBIRD::g_FuncAddress)[v1569] = v735;
          v731 = v1601;
        }
        ++v1569;
        v732 = v1485 + 1;
      }
      ++v1588;
      continue;
    }
    break;
  }
  v728 = ullAddend_4b;
LABEL_966:
  if ( v1414 )
  {
    v736 = GetProcessHeap();
    HeapFree(v736, 0, v1414);
  }
  if ( v728 >= 0 )
  {
    v293 = g_WarbirdSecureFunctionsRefCount;
    goto LABEL_970;
  }
LABEL_405:
  v335 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  v336 = 4LL;
  do
  {
    if ( *v335 )
    {
      FreeLibrary(*v335);
    }
    v335 += 3;
    --v336;
  }
  while ( v336 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  v337 = 2LL;
  v338 = &WARBIRD::g_FuncAddress;
  v339 = off_180790010;
  do
  {
    v340 = *((_OWORD *)v339 + 1);
    *(_OWORD *)v338 = *(_OWORD *)v339;
    v341 = *((_OWORD *)v339 + 2);
    *((_OWORD *)v338 + 1) = v340;
    v342 = *((_OWORD *)v339 + 3);
    *((_OWORD *)v338 + 2) = v341;
    v343 = *((_OWORD *)v339 + 4);
    *((_OWORD *)v338 + 3) = v342;
    v344 = *((_OWORD *)v339 + 5);
    *((_OWORD *)v338 + 4) = v343;
    v345 = *((_OWORD *)v339 + 6);
    *((_OWORD *)v338 + 5) = v344;
    v346 = *((_OWORD *)v339 + 7);
    v339 += 16;
    *((_OWORD *)v338 + 6) = v345;
    v338 += 16;
    *((_OWORD *)v338 - 1) = v346;
    --v337;
  }
  while ( v337 );
  v347 = *((_OWORD *)v339 + 1);
  *(_OWORD *)v338 = *(_OWORD *)v339;
  v348 = *((_OWORD *)v339 + 2);
  *((_OWORD *)v338 + 1) = v347;
  v349 = *((_OWORD *)v339 + 3);
  *((_OWORD *)v338 + 2) = v348;
  v350 = *((_OWORD *)v339 + 4);
  *((_OWORD *)v338 + 3) = v349;
  v351 = *((_OWORD *)v339 + 5);
  *((_OWORD *)v338 + 4) = v350;
  v352 = *((_OWORD *)v339 + 6);
  *((_OWORD *)v338 + 5) = v351;
  *((_OWORD *)v338 + 6) = v352;
LABEL_971:
  v1570 = 0;
  ullAddend_4c = 0;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  LODWORD(v1885[0]) = 0;
  WORD2(v1885[0]) = 0;
  v1739 = 0LL;
  v1779 = 0LL;
  v1593 = 0;
  v1486 = 0;
  v1420 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v737 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_1017:
    g_WarbirdSecureFunctionsRefCount = v737 + 1;
    goto LABEL_428;
  }
  v1541 = 0;
  v1620 = 0;
  v1643 = 0;
  v738 = (char *)MemoryAlloc(0x338uLL);
  lpMemh = (WCHAR *)v738;
  if ( !v738 )
  {
    goto LABEL_981;
  }
  v739 = v738 + 7;
  v740 = -1;
  v741 = (unsigned __int8 *)&unk_1807FB912;
  v742 = 0;
  v743 = 103LL;
  v744 = 0;
  v745 = 0;
  do
  {
    v746 = *(v741 - 1) | (*(v741 - 2) << 8);
    v747 = v741[2] << 8;
    v748 = *v741;
    v741 += 8;
    v749 = *(v741 - 7) | ((v748 | (v746 << 8)) << 8);
    v750 = v749 ^ v745;
    v751 = *(v741 - 3) | ((*(v741 - 4) | ((*(v741 - 5) | v747) << 8)) << 8);
    v752 = v750 ^ v751 ^ v744 ^ 0xAC987321;
    v753 = (__ROR4__(v752, 22) + 4991 * __ROR4__(v752 + 1419157410, 27)) ^ v750;
    v754 = (43881 * __ROR4__(v753 + 133239679, 9) - __ROR4__(v753, 30)) ^ v752;
    v755 = (24670 * v754 - (v754 >> 13) - 123127970) ^ v753;
    v756 = (2033 * __ROR4__(v755 ^ 0xAB69, 26) - __ROR4__(v755, 30)) ^ v754;
    v757 = (133239679 - (v756 ^ 0xAB69605E)) ^ v755;
    v758 = (43881 * (v757 ^ 0x137F)) ^ __ROR4__(v757, 6) ^ v756;
    v759 = (__ROR4__(v758, 30) + 24670 * __ROR4__(v758 + 133239679, 15)) ^ v757;
    v760 = (2033 * __ROR4__(v759 + 1419157410, 14) - __ROR4__(v759, 24)) ^ v758;
    v761 = __ROR4__(v760, 10) ^ (4991 * __ROR4__(v760 ^ 0xAB69605E, 12)) ^ v759;
    v762 = v760 ^ (v761 >> 10) ^ (43881 * (v761 ^ 0x7F1));
    v763 = (2033 * (__ROR4__(~v762, 5) + 24670)) ^ v761;
    v764 = v762 ^ (v763 - 2033) ^ 0xAB69605E;
    v765 = ((v764 >> 2) + 4991 * __ROR4__(v762 ^ (v763 - 2033) ^ 0xAB6967AF, 30)) ^ v763;
    v766 = (__ROR4__(v765, 25) + 43881 * __ROR4__(v765 - 133239679, 6)) ^ v764;
    v767 = (24670 * (v766 ^ 0x137F) + __ROR4__(v766, 9)) ^ v765;
    v768 = (__ROR4__(v767, 25) + 2033 * __ROR4__(v767 ^ 0xAB69, 27)) ^ v766;
    v769 = v767 ^ v768 ^ 0xAC987321;
    v770 = (4991 * __ROR4__(v769, 3) - 219010071) ^ v768;
    v771 = (24670 * __ROR4__(v770 - 133239679, 1) - __ROR4__(v770, 6)) ^ v769;
    v772 = (__ROR4__(v771, 18) + 2033 * __ROR4__(v771 - 1419157410, 29)) ^ v770;
    v773 = (4991 * __ROR4__(v772 - 1419157410, 17) - __ROR4__(v772, 14)) ^ v771;
    v774 = (v773 >> 3) ^ (43881 * (v773 ^ 0x605E)) ^ v772;
    v775 = 24670 * __ROR4__(v774 ^ 0x7F1137F, 28);
    v776 = __ROR4__(v774, 30);
    v744 = v740 ^ v774;
    v740 = v751;
    v745 = v742 ^ v773 ^ v776 ^ v775;
    *(v739 - 4) = v745;
    *v739 = v744;
    v739 += 8;
    *(v739 - 13) = BYTE1(v745);
    *(v739 - 9) = BYTE1(v744);
    *(v739 - 14) = (unsigned __int16)(v745 >> 8) >> 8;
    *(v739 - 10) = (unsigned __int16)(v744 >> 8) >> 8;
    *(v739 - 15) = __ROR4__((((v745 >> 8) | (v745 << 24)) >> 8) | (((v745 >> 8) | (v745 << 24)) << 24), 8);
    v742 = v749;
    *(v739 - 11) = __ROR4__((((v744 >> 8) | (v744 << 24)) >> 8) | (((v744 >> 8) | (v744 << 24)) << 24), 8);
    --v743;
  }
  while ( v743 );
  v292 = Srcb;
  v777 = lpMemh;
  v778 = 0LL;
  v779 = 0;
  do
  {
    v779 ^= *((_BYTE *)lpMemh + v778++);
  }
  while ( v778 < 0x338 );
  if ( v779 != 64LL )
  {
    MemoryFree(lpMemh);
    goto LABEL_981;
  }
  *((_BYTE *)lpMemh + 823) = 0;
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  while ( 2 )
  {
    if ( *(_BYTE *)v777 )
    {
      v798 = v777;
      v799 = -1LL;
      do
      {
        ++v799;
      }
      while ( v777[v799] );
      v800 = &v777[v799];
      v1465 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1643;
      if ( !GetModuleHandleExW(0, v798, (HMODULE *)v1465) )
      {
        v802 = -1073741702;
        goto LABEL_1013;
      }
      v801 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1643);
      v802 = 0;
      v1620 = 0;
      if ( **(_WORD **)v1465 == 23117
        && (v803 = *(int *)(*(_QWORD *)v1465 + 60LL), (unsigned int)v803 < 0x10000000)
        && (v804 = *(_QWORD *)v1465 + v803, v804 >= *(_QWORD *)v1465)
        && *(_DWORD *)v804 == 17744 )
      {
        if ( ((*(_WORD *)(v804 + 24) - 267) & 0xFEFF) != 0 )
        {
          v802 = -1073741811;
          goto LABEL_1000;
        }
        *(_QWORD *)(v1465 + 12) = *(_QWORD *)(v804 + 136);
        *((_DWORD *)v1465 + 2) = *(_DWORD *)(v804 + 80);
      }
      else
      {
        v802 = -1073741701;
LABEL_1000:
        v1620 = v802;
      }
      v805 = *(_DWORD *)(v800 + 1);
      v806 = 0;
      v1585 = v805;
      v777 = v800 + 3;
      while ( 1 )
      {
        Srcn = v806;
        if ( v806 >= v805 )
        {
          break;
        }
        v807 = (const CHAR *)v777;
        v808 = -1LL;
        do
        {
          ++v808;
        }
        while ( *((_BYTE *)v777 + v808) );
        v777 = (const WCHAR *)((char *)v777 + v808 + 1);
        if ( v802 >= 0 )
        {
          v809 = (void **)GetProcAddress(*v801, v807);
          if ( !v809 )
          {
            goto LABEL_1013;
          }
          v801 = (HMODULE *)((char *)&WARBIRD::g_arModuleInfo + 24 * v1643);
          (&WARBIRD::g_FuncAddress)[v1541] = v809;
          v805 = v1585;
        }
        ++v1541;
        v806 = Srcn + 1;
      }
      ++v1643;
      continue;
    }
    break;
  }
  v802 = v1620;
LABEL_1013:
  if ( lpMemh )
  {
    v810 = GetProcessHeap();
    HeapFree(v810, 0, lpMemh);
  }
  if ( v802 >= 0 )
  {
    v737 = g_WarbirdSecureFunctionsRefCount;
    goto LABEL_1017;
  }
LABEL_981:
  v780 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  v781 = 4LL;
  do
  {
    if ( *v780 )
    {
      FreeLibrary(*v780);
    }
    v780 += 3;
    --v781;
  }
  while ( v781 );
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  v782 = 2LL;
  v783 = &WARBIRD::g_FuncAddress;
  v784 = off_180790010;
  do
  {
    v785 = *((_OWORD *)v784 + 1);
    *(_OWORD *)v783 = *(_OWORD *)v784;
    v786 = *((_OWORD *)v784 + 2);
    *((_OWORD *)v783 + 1) = v785;
    v787 = *((_OWORD *)v784 + 3);
    *((_OWORD *)v783 + 2) = v786;
    v788 = *((_OWORD *)v784 + 4);
    *((_OWORD *)v783 + 3) = v787;
    v789 = *((_OWORD *)v784 + 5);
    *((_OWORD *)v783 + 4) = v788;
    v790 = *((_OWORD *)v784 + 6);
    *((_OWORD *)v783 + 5) = v789;
    v791 = *((_OWORD *)v784 + 7);
    v784 += 16;
    *((_OWORD *)v783 + 6) = v790;
    v783 += 16;
    *((_OWORD *)v783 - 1) = v791;
    --v782;
  }
  while ( v782 );
  v792 = *((_OWORD *)v784 + 1);
  *(_OWORD *)v783 = *(_OWORD *)v784;
  v793 = *((_OWORD *)v784 + 2);
  *((_OWORD *)v783 + 1) = v792;
  v794 = *((_OWORD *)v784 + 3);
  *((_OWORD *)v783 + 2) = v793;
  v795 = *((_OWORD *)v784 + 4);
  *((_OWORD *)v783 + 3) = v794;
  v796 = *((_OWORD *)v784 + 5);
  *((_OWORD *)v783 + 4) = v795;
  v797 = *((_OWORD *)v784 + 6);
  *((_OWORD *)v783 + 5) = v796;
  *((_OWORD *)v783 + 6) = v797;
LABEL_428:
  v360 = 0LL;
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  memset_0(&v1813, 0, 0x70uLL);
  v1584 = v292 & 0xF;
  LOWORD(v1885[0]) = (v292 >> 4) & 0xF;
  WORD1(v1885[0]) = (v292 >> 8) & 0xF;
  v1834 = 0LL;
  WORD2(v1885[0]) = (v292 >> 12) & 0xF;
  lpMeme = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951D28[0])(0LL, 0LL, 1027LL);
  v1641 = -1;
  if ( !lpMeme )
  {
    v811 = GetLastError();
    v353 = v811;
    if ( v811 > 0 )
    {
      v353 = (unsigned __int16)v811 | 0x80070000;
    }
    if ( v353 >= 0 )
    {
      v353 = -2147467259;
    }
    goto LABEL_1180;
  }
  v1740 = 0LL;
  Srcc = 0;
  v1741 = 0LL;
  v1742 = 0LL;
  v1743 = 0LL;
  memset(v1877, 0, sizeof(v1877));
  v1721 = 0LL;
  v353 = 0;
  v1677 = 0;
  v1710 = 0LL;
  v1678 = 0;
  if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_180951CD0[0])(
          8LL,
          &v1677,
          0LL,
          &v1678) )
  {
    v361 = GetLastError();
    v353 = v361;
    if ( v361 > 0 )
    {
      v353 = (unsigned __int16)v361;
      goto LABEL_1022;
    }
    goto LABEL_1023;
  }
  v813 = MemoryAlloc(2LL * v1678);
  SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1721, v813);
  if ( v1721
    && (v814 = MemoryAlloc(4LL * (v1677 + 1)),
        SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1710, v814),
        (v815 = v1710) != 0LL) )
  {
    if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, WARBIRD_DELAY_LOAD *, unsigned int *))off_180951CD0[0])(
           8LL,
           &v1677,
           v1721,
           &v1678) )
    {
      v816 = v815;
      if ( v1677 )
      {
        v817 = v1721;
        v818 = v815;
        for ( k = 0; k < v1677; ++k )
        {
          *v818 = off_180951CE0(v817, 0);
          v820 = -1LL;
          do
          {
            ++v820;
          }
          while ( *((_WORD *)v817 + v820) );
          ++v818;
          v817 = (WARBIRD_DELAY_LOAD *)((char *)v817 + 2 * v820 + 2);
        }
        v353 = 0;
        v1710 = v818;
        v816 = v818;
      }
      *v816 = 1033;
      v360 = v815;
      v1710 = 0LL;
      Srcc = v1677 + 1;
      v1740 = v815;
    }
    else
    {
      v353 = GetLastError();
      v812 = v353 < 0;
      if ( v353 > 0 )
      {
        v353 = (unsigned __int16)v353;
LABEL_1022:
        v353 |= 0x80070000;
LABEL_1023:
        v812 = v353 < 0;
      }
      if ( !v812 )
      {
        v353 = -2147467259;
      }
    }
  }
  else
  {
    v353 = -2147024882;
  }
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1710);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1721);
  if ( v353 >= 0 )
  {
    v821 = 0;
    v822 = 0;
    v1542 = 0;
    if ( Srcc )
    {
      v823 = 0LL;
      while ( 2 )
      {
        for ( m = 0; m < 0x26; ++m )
        {
          if ( v360[v823] == `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[m] )
          {
            v821 = m;
            v1542 = m;
            goto LABEL_1046;
          }
        }
        ++v822;
        ++v823;
        if ( v822 < Srcc )
        {
          continue;
        }
        break;
      }
      v821 = 0;
    }
LABEL_1046:
    v825 = v821;
    Srco = 0;
    v826 = (unsigned int)`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[v821];
    memset(v1840, 0, sizeof(v1840));
    if ( ((unsigned int (__fastcall *)(__int64, _BYTE *, __int64))off_180951CD8[0])(v826, v1886, 85LL)
      && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *, __int64))off_180951CC0[0])(v1886, 88LL, v1840, 16LL) > 0 )
    {
      Srco = (HIDWORD(v1840[0]) >> 27) & 1;
    }
    memset_0(v1884, 0, 0x90uLL);
    v827 = L"Segoe UI Light";
    v828 = 19LL;
    v829 = (const wchar_t **)&v1883;
    do
    {
      *v829 = v827;
      v830 = -1LL;
      do
      {
        ++v830;
      }
      while ( v827[v830] );
      ++v829;
      v827 += v830 + 1;
      --v828;
    }
    while ( v828 );
    v1420 = *(_QWORD *)&v1884[8
                            * (unsigned __int8)`CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[3 * v825]
                            - 8];
    v1519 = *(unsigned __int16 **)&v1884[8 * byte_180852011[3 * v825] - 8];
    v356 = *(char **)&v1884[8 * byte_180852011[3 * v825 + 1] - 8];
    dwBytesg = (SIZE_T)v356;
    v1562 = (ULONGLONG)v356;
    v831 = (char *)MemoryAlloc(0x1C90uLL);
    v832 = 0;
    v1609 = v831;
    if ( v831 )
    {
      v833 = -1;
      v834 = v831 + 7;
      v835 = 0;
      v836 = (unsigned __int8 *)&unk_180850082;
      v837 = 914LL;
      v838 = 0;
      do
      {
        v839 = *(v836 - 1) | (*(v836 - 2) << 8);
        v840 = v836[2] << 8;
        v841 = *v836;
        v836 += 8;
        v842 = *(v836 - 7) | ((v841 | (v839 << 8)) << 8);
        v843 = v842 ^ v832;
        v844 = *(v836 - 3) | ((*(v836 - 4) | ((*(v836 - 5) | v840) << 8)) << 8);
        v845 = v843 ^ v835 ^ v844 ^ 0xAC987321;
        v846 = (__ROR4__(v845, 22) + 4991 * __ROR4__(v845 + 1419157410, 27)) ^ v843;
        v847 = (43881 * __ROR4__(v846 + 133239679, 9) - __ROR4__(v846, 30)) ^ v845;
        v848 = (24670 * v847 - (v847 >> 13) - 123127970) ^ v846;
        v849 = (2033 * __ROR4__(v848 ^ 0xAB69, 26) - __ROR4__(v848, 30)) ^ v847;
        v850 = (133239679 - (v849 ^ 0xAB69605E)) ^ v848;
        v851 = (43881 * (v850 ^ 0x137F)) ^ __ROR4__(v850, 6) ^ v849;
        v852 = (__ROR4__(v851, 30) + 24670 * __ROR4__(v851 + 133239679, 15)) ^ v850;
        v853 = (2033 * __ROR4__(v852 + 1419157410, 14) - __ROR4__(v852, 24)) ^ v851;
        v854 = __ROR4__(v853, 10) ^ (4991 * __ROR4__(v853 ^ 0xAB69605E, 12)) ^ v852;
        v855 = v853 ^ (v854 >> 10) ^ (43881 * (v854 ^ 0x7F1));
        v856 = (2033 * (__ROR4__(~v855, 5) + 24670)) ^ v854;
        v857 = v855 ^ (v856 - 2033) ^ 0xAB69605E;
        v858 = ((v857 >> 2) + 4991 * __ROR4__(v855 ^ (v856 - 2033) ^ 0xAB6967AF, 30)) ^ v856;
        v859 = (__ROR4__(v858, 25) + 43881 * __ROR4__(v858 - 133239679, 6)) ^ v857;
        v860 = (24670 * (v859 ^ 0x137F) + __ROR4__(v859, 9)) ^ v858;
        v861 = (__ROR4__(v860, 25) + 2033 * __ROR4__(v860 ^ 0xAB69, 27)) ^ v859;
        v862 = v860 ^ v861 ^ 0xAC987321;
        v863 = (4991 * __ROR4__(v862, 3) - 219010071) ^ v861;
        v864 = (24670 * __ROR4__(v863 - 133239679, 1) - __ROR4__(v863, 6)) ^ v862;
        v865 = (__ROR4__(v864, 18) + 2033 * __ROR4__(v864 - 1419157410, 29)) ^ v863;
        v866 = (4991 * __ROR4__(v865 - 1419157410, 17) - __ROR4__(v865, 14)) ^ v864;
        v867 = (v866 >> 3) ^ (43881 * (v866 ^ 0x605E)) ^ v865;
        v868 = 24670 * __ROR4__(v867 ^ 0x7F1137F, 28);
        v869 = __ROR4__(v867, 30);
        v835 = v833 ^ v867;
        v833 = v844;
        v832 = v838 ^ v866 ^ v869 ^ v868;
        *(v834 - 4) = v832;
        *v834 = v835;
        v834 += 8;
        v838 = v842;
        *(v834 - 13) = BYTE1(v832);
        *(v834 - 9) = BYTE1(v835);
        *(v834 - 14) = (unsigned __int16)(v832 >> 8) >> 8;
        *(v834 - 10) = (unsigned __int16)(v835 >> 8) >> 8;
        *(v834 - 15) = __ROR4__((((v832 >> 8) | (v832 << 24)) >> 8) | (((v832 >> 8) | (v832 << 24)) << 24), 8);
        *(v834 - 11) = __ROR4__((((v835 >> 8) | (v835 << 24)) >> 8) | (((v835 >> 8) | (v835 << 24)) << 24), 8);
        --v837;
      }
      while ( v837 );
      v91 = v1623;
      v870 = v1609;
      v871 = 0LL;
      v872 = 0LL;
      do
      {
        v873 = (__m128)_mm_loadu_si128((const __m128i *)&v1609[v871]);
        v871 += 16LL;
        v874 = _mm_xor_ps(v873, v872);
        v872 = v874;
      }
      while ( v871 < 0x1C90 );
      v875 = _mm_xor_ps(v874, (__m128)_mm_srli_si128((__m128i)v874, 8));
      v876 = _mm_xor_ps(v875, (__m128)_mm_srli_si128((__m128i)v875, 4));
      v877 = _mm_xor_ps(v876, (__m128)_mm_srli_si128((__m128i)v876, 2));
      if ( (unsigned __int8)_mm_cvtsi128_si32((__m128i)_mm_xor_ps(v877, (__m128)_mm_srli_si128((__m128i)v877, 1))) == 127LL )
      {
        v1741 = v1609;
        v353 = 0;
        v1742 = 7312LL;
        if ( v1609 )
        {
          v1742 = 7312LL;
        }
        else
        {
          v870 = 0LL;
        }
        v878 = v1877;
        v879 = 6LL;
        do
        {
          for ( n = 0; n < 0x26; ++n )
          {
            if ( v1542 == n )
            {
              *v878 = v870;
            }
            v881 = -1LL;
            do
            {
              ++v881;
            }
            while ( v870[v881] );
            v870 += v881 + 1;
          }
          ++v878;
          --v879;
        }
        while ( v879 );
        v882 = MemoryAlloc(0x18uLL);
        SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1743, v882);
        v883 = v1743;
        if ( v1743 )
        {
          v884 = 0;
          *(_OWORD *)v1743 = 0LL;
          v883[2] = 0LL;
          v1742 = 7312LL;
          while ( 2 )
          {
            v1543 = v884;
            if ( v884 >= 3 )
            {
              v892 = v883;
              v883 = 0LL;
              v1739 = v892;
              v1813 = Srco;
              v1743 = 0LL;
            }
            else
            {
              v885 = 0;
              v1610 = v884;
              while ( 1 )
              {
                if ( v885 >= 6 )
                {
                  goto LABEL_1089;
                }
                if ( *((_WORD *)v1885 + v884) == `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::wStringIds[v885] )
                {
                  break;
                }
                ++v885;
              }
              v886 = (_BYTE *)*((_QWORD *)v1877 + v885);
              v887 = -1LL;
              v1630 = v886;
              do
              {
                ++v887;
              }
              while ( v886[v887] );
              v888 = ((__int64 (__fastcall *)(__int64, _QWORD, _BYTE *, _QWORD, _QWORD, _DWORD))off_180951CF0[0])(
                       65001LL,
                       0LL,
                       v886,
                       (unsigned int)(v887 + 1),
                       0LL,
                       0);
              v1621 = v888;
              if ( v888 )
              {
                v889 = MemoryAlloc(2LL * v888);
                v883[v1610] = v889;
                if ( !v889 )
                {
                  goto LABEL_1081;
                }
                v890 = -1LL;
                do
                {
                  ++v890;
                }
                while ( v1630[v890] );
                if ( ((unsigned int (__fastcall *)(__int64, _QWORD, _BYTE *, _QWORD, LPVOID, int))off_180951CF0[0])(
                       65001LL,
                       0LL,
                       v1630,
                       (unsigned int)(v890 + 1),
                       v889,
                       v1621) )
                {
LABEL_1089:
                  v884 = v1543 + 1;
                  continue;
                }
              }
              v891 = GetLastError();
              v353 = v891;
              if ( v891 > 0 )
              {
                v353 = (unsigned __int16)v891 | 0x80070000;
              }
              if ( v353 >= 0 )
              {
                v353 = -2147467259;
              }
            }
            break;
          }
        }
        else
        {
LABEL_1081:
          v353 = -2147024882;
        }
        if ( v883 )
        {
          v893 = 3LL;
          dwBytesg = v1562;
          v1742 = 7312LL;
          do
          {
            v894 = *v883;
            if ( *v883 )
            {
              v895 = -1LL;
              do
              {
                ++v895;
              }
              while ( v894[v895] );
              memset(v894, 0, 2 * v895 + 2);
              MemoryFree(*v883);
              v893 = v1445;
            }
            ++v883;
            v1445 = --v893;
          }
          while ( v893 );
        }
      }
      else
      {
        v353 = -1073425151;
        MemoryFree(v1609);
      }
      v354 = v1742;
      v356 = (char *)dwBytesg;
    }
    else
    {
      v353 = -2147024882;
      v354 = 0LL;
    }
    v355 = v1519;
  }
  else
  {
    v354 = 0LL;
    v355 = 0LL;
    v356 = 0LL;
  }
  v1515 = v355;
  if ( v1741 )
  {
    memset(v1741, 0, v354);
  }
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1743);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1741);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1740);
  if ( v353 < 0 )
  {
    goto LABEL_1179;
  }
  if ( v1739 )
  {
    v896 = v1739;
  }
  else
  {
    v896 = 0LL;
  }
  v1815 = *v896;
  if ( v1739 )
  {
    v897 = v1739;
  }
  else
  {
    v897 = 0LL;
  }
  v1816 = v897[1];
  if ( v1739 )
  {
    v898 = v1739;
  }
  else
  {
    v898 = 0LL;
  }
  v1817 = v898[2];
  v1780 = 0LL;
  LODWORD(v1780) = 16;
  if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *))off_180951D98)(66LL, 0LL, &v1780) )
  {
    v899 = GetLastError();
    v353 = v899;
    if ( v899 > 0 )
    {
      v353 = (unsigned __int16)v899 | 0x80070000;
    }
    v1814 = 0;
    if ( v353 >= 0 )
    {
      v353 = -2147467259;
    }
    goto LABEL_1179;
  }
  v1814 = BYTE4(v1780) & 1;
  switch ( v1584 )
  {
    case 1:
      v1570 = 42;
      goto LABEL_1119;
    case 2:
      v1570 = 15;
LABEL_1119:
      ullAddend_4c = 11;
      break;
    case 3:
      v1570 = 225;
      ullAddend_4c = 225;
      break;
  }
  v362 = 96;
  Srcd = 96;
  memset_0(v1873, 0, 0xDCuLL);
  v1874 = 220;
  if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_180951D10[0])(0LL, 0xFFFFFFFFLL, v1873) )
  {
    v362 = v1875;
    *((_QWORD *)&v1779 + 1) = v1876;
    *(_QWORD *)&v1779 = 0LL;
    if ( v1875 < 0x60u )
    {
      v362 = 96;
    }
    Srcd = v362;
  }
  v363 = v356;
  if ( v1584 == 1 )
  {
    v363 = (char *)v1420;
  }
  dwBytesd = v363;
  memset_0(v1864, 0, 0x5CuLL);
  v353 = 0;
  *(_QWORD *)v1449 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951D28[0])(0LL, 0LL, 1027LL);
  if ( *(_QWORD *)v1449 )
  {
    v900 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(v1570, v362, 72LL);
    v1864[4] = 400;
    v1864[0] = -v900;
    v1865 = 5;
    StringCchCopyW((char *)v1866, 32LL, dwBytesd);
    v901 = ((__int64 (__fastcall *)(_DWORD *))off_180951C50[0])(v1864);
    if ( v901 )
    {
      v1818 = v901;
    }
    else
    {
      v353 = GetLastError();
      v902 = v353 < 0;
      if ( v353 > 0 )
      {
        v353 = (unsigned __int16)v353 | 0x80070000;
        v902 = v353 < 0;
      }
      if ( !v902 )
      {
        v353 = -2147467259;
      }
    }
    off_180951D90[0](0LL, *(_QWORD *)v1449);
  }
  else
  {
    v353 = GetLastError();
    v364 = v353 < 0;
    if ( v353 > 0 )
    {
      v353 = (unsigned __int16)v353 | 0x80070000;
      v364 = v353 < 0;
    }
    if ( !v364 )
    {
      goto LABEL_447;
    }
  }
  if ( v353 < 0 )
  {
    goto LABEL_1179;
  }
  if ( v1584 == 1 )
  {
    v356 = (char *)v1420;
  }
  memset_0(v1867, 0, 0x5CuLL);
  v353 = 0;
  v1415 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951D28[0])(0LL, 0LL, 1027LL);
  if ( !v1415 )
  {
    v365 = GetLastError();
    v353 = v365;
    if ( v365 > 0 )
    {
      v353 = (unsigned __int16)v365 | 0x80070000;
    }
    if ( v353 >= 0 )
    {
      v353 = -2147467259;
    }
    goto LABEL_1179;
  }
  v903 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(ullAddend_4c, v362, 72LL);
  v1867[4] = 400;
  v1867[0] = -v903;
  v1868 = 5;
  StringCchCopyW((char *)v1869, 32LL, v356);
  v904 = ((__int64 (__fastcall *)(_DWORD *))off_180951C50[0])(v1867);
  v358 = 0;
  if ( v904 )
  {
    v1819 = (void *)v904;
  }
  else
  {
    v905 = GetLastError();
    v353 = v905;
    if ( v905 > 0 )
    {
      v353 = (unsigned __int16)v905 | 0x80070000;
    }
    if ( v353 >= 0 )
    {
      v353 = -2147467259;
    }
  }
  off_180951D90[0](0LL, v1415);
  if ( v353 >= 0 )
  {
    v357 = 0;
    switch ( v1584 )
    {
      case 1:
        goto LABEL_424;
      case 2:
        v357 = 0;
        v358 = SDWORD2(v1779) / 4;
        break;
      case 3:
LABEL_424:
        v358 = DWORD2(v1779);
        v357 = HIDWORD(v1779);
        break;
    }
    *((_QWORD *)&v1834 + 1) = __PAIR64__(v357, v358);
    if ( v1584 == 1 )
    {
      v359 = 150;
      v1593 = 150;
      v1486 = 32;
    }
    else
    {
      v359 = 0;
      if ( (unsigned int)(v1584 - 2) < 2 )
      {
        v1593 = 0;
        v1486 = 0;
      }
    }
    v906 = v358 - v359;
    v907 = v1815;
    v1823.m128i_i32[2] = v906;
    v1822.m128i_i32[2] = v906;
    v1421 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_180951CA8)(lpMeme, v1818);
    v908 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_180951D08)(
             lpMeme,
             v907,
             0xFFFFFFFFLL,
             &v1822,
             3152,
             0LL);
    v353 = v908 != 0 ? 0 : 0x80004005;
    if ( v1421 )
    {
      off_180951CA8(lpMeme, v1421);
    }
    if ( !v908 )
    {
      goto LABEL_1179;
    }
    v909 = v1816;
    v1422 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *))off_180951CA8)(lpMeme, v1819);
    v910 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_180951D08)(
             lpMeme,
             v909,
             0xFFFFFFFFLL,
             &v1823,
             3152,
             0LL);
    v353 = v910 != 0 ? 0 : 0x80004005;
    if ( v1422 )
    {
      off_180951CA8(lpMeme, v1422);
    }
    if ( !v910 )
    {
      goto LABEL_1179;
    }
    if ( (unsigned int)(v1584 - 2) <= 1 )
    {
      v906 = v1823.m128i_i32[2];
      if ( v1822.m128i_i32[2] > v1823.m128i_i32[2] )
      {
        v906 = v1822.m128i_i32[2];
      }
    }
    if ( v1813 )
    {
      off_180951D80();
      v911 = (unsigned int)(v906 - v1823.m128i_i32[2]);
    }
    else
    {
      off_180951D80();
      v911 = v1593;
    }
    ((void (__fastcall *)(__m128i *, __int64, _QWORD))off_180951D80)(&v1823, v911, v1822.m128i_i32[3] + v1486);
    if ( (unsigned int)(v1584 - 2) <= 1 )
    {
      *((_QWORD *)&v1834 + 1) = __PAIR64__(v1823.m128i_u32[3], v906);
      v1821 = -5723992;
    }
    else if ( v1584 == 1 )
    {
      v1821 = 0xFFFFFF;
      memset_0(v1870, 0, 0x5CuLL);
      v353 = 0;
      v912 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951D28[0])(0LL, 0LL, 1027LL);
      if ( v912 )
      {
        v914 = ((__int64 (__fastcall *)(__int64, _QWORD))off_180951CE8)(11LL, Srcd);
        v1870[4] = 400;
        v1870[0] = -v914;
        v1871 = 5;
        StringCchCopyW((char *)v1872, 32LL, (char *)v1515);
        v915 = ((__int64 (__fastcall *)(_DWORD *))off_180951C50[0])(v1870);
        if ( v915 )
        {
          v1820 = v915;
        }
        else
        {
          v353 = GetLastError();
          v916 = v353 < 0;
          if ( v353 > 0 )
          {
            v353 = (unsigned __int16)v353 | 0x80070000;
            v916 = v353 < 0;
          }
          if ( !v916 )
          {
            v353 = -2147467259;
          }
        }
        off_180951D90[0](0LL, v912);
      }
      else
      {
        v353 = GetLastError();
        v913 = v353 < 0;
        if ( v353 > 0 )
        {
          v353 = (unsigned __int16)v353 | 0x80070000;
          v913 = v353 < 0;
        }
        if ( !v913 )
        {
LABEL_447:
          v353 = -2147467259;
          goto LABEL_1179;
        }
      }
      if ( v353 < 0 )
      {
        goto LABEL_1179;
      }
      v917 = v1817;
      v1826 = v906;
      v918 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951CA8)(lpMeme, v1820);
      v919 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, unsigned int *, int, _QWORD))off_180951D08)(
               lpMeme,
               v917,
               0xFFFFFFFFLL,
               &v1824,
               1120,
               0LL);
      v353 = v919 == 0 ? 0x80004005 : 0;
      if ( v918 )
      {
        off_180951CA8(lpMeme, v918);
      }
      if ( !v919 )
      {
        goto LABEL_1179;
      }
      v920 = v1826 + 24;
      if ( (int)(v1826 + 24) < 90 )
      {
        v920 = 90;
      }
      v1826 = v920;
      v1827 = 32;
      v1824 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(v1824, Srcd, 96LL);
      v1825 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(v1825, Srcd, 96LL);
      v1826 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(v1826, Srcd, 96LL);
      v1827 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180951CE8)(v1827, Srcd, 96LL);
      off_180951D80();
    }
    v921 = v1813;
    v922 = HIDWORD(v1834);
    v923 = DWORD2(v1834);
    switch ( v1584 )
    {
      case 1:
        *(_QWORD *)&v1834 = 0LL;
        break;
      case 2:
        v1846 = 0LL;
        v1844 = 0LL;
        v1845 = 0LL;
        v946 = ((__int64 (__fastcall *)(_QWORD, __int64))off_180951D78[0])(0LL, 1LL);
        LODWORD(v1844) = 40;
        if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_180951D38)(v946, &v1844) )
        {
          ((void (__fastcall *)(_QWORD, char *))off_180951D70[0])(0LL, (char *)&v1845 + 4);
          ((void (__fastcall *)(_QWORD, char *))off_180951D70[0])(0LL, (char *)&v1845 + 12);
          if ( v921 )
          {
            v925 = DWORD1(v1845) + 5 * HIDWORD(v1845) / 100;
          }
          else
          {
            v925 = 95 * (HIDWORD(v1845) - v923) / 100;
          }
          v926 = 95 * (v1846 - v922);
LABEL_1177:
          LODWORD(v1834) = v925;
          DWORD1(v1834) = v926 / 100;
        }
        break;
      case 3:
        v1843 = 0LL;
        v1841 = 0LL;
        v1842 = 0LL;
        v924 = ((__int64 (__fastcall *)(_QWORD, __int64))off_180951D78[0])(0LL, 1LL);
        LODWORD(v1841) = 40;
        if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_180951D38)(v924, &v1841) )
        {
          ((void (__fastcall *)(_QWORD, char *))off_180951D70[0])(0LL, (char *)&v1842 + 4);
          ((void (__fastcall *)(_QWORD, char *))off_180951D70[0])(0LL, (char *)&v1842 + 12);
          v925 = 50 * (HIDWORD(v1842) - v923) / 100;
          v926 = 50 * (v1843 - v922);
          goto LABEL_1177;
        }
        break;
    }
    v353 = 0;
  }
LABEL_1179:
  off_180951D90[0](0LL, (int)lpMeme);
LABEL_1180:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v927 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v927 == 1 )
    {
      v928 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      v929 = 4LL;
      do
      {
        if ( *v928 )
        {
          FreeLibrary(*v928);
        }
        v928 += 3;
        --v929;
      }
      while ( v929 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v930 = 2LL;
      v931 = &WARBIRD::g_FuncAddress;
      v932 = off_180790010;
      do
      {
        v933 = *((_OWORD *)v932 + 1);
        *(_OWORD *)v931 = *(_OWORD *)v932;
        v934 = *((_OWORD *)v932 + 2);
        *((_OWORD *)v931 + 1) = v933;
        v935 = *((_OWORD *)v932 + 3);
        *((_OWORD *)v931 + 2) = v934;
        v936 = *((_OWORD *)v932 + 4);
        *((_OWORD *)v931 + 3) = v935;
        v937 = *((_OWORD *)v932 + 5);
        *((_OWORD *)v931 + 4) = v936;
        v938 = *((_OWORD *)v932 + 6);
        *((_OWORD *)v931 + 5) = v937;
        v939 = *((_OWORD *)v932 + 7);
        v932 += 16;
        *((_OWORD *)v931 + 6) = v938;
        v931 += 16;
        *((_OWORD *)v931 - 1) = v939;
        --v930;
      }
      while ( v930 );
      v940 = *((_OWORD *)v932 + 1);
      *(_OWORD *)v931 = *(_OWORD *)v932;
      v941 = *((_OWORD *)v932 + 2);
      *((_OWORD *)v931 + 1) = v940;
      v942 = *((_OWORD *)v932 + 3);
      *((_OWORD *)v931 + 2) = v941;
      v943 = *((_OWORD *)v932 + 4);
      *((_OWORD *)v931 + 3) = v942;
      v944 = *((_OWORD *)v932 + 5);
      *((_OWORD *)v931 + 4) = v943;
      v945 = *((_OWORD *)v932 + 6);
      *((_OWORD *)v931 + 5) = v944;
      *((_OWORD *)v931 + 6) = v945;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1739);
  if ( v353 < 0 )
  {
    goto LABEL_1303;
  }
  v366 = v1834;
  v1745 = v1834;
  v1788 = 0;
  memset_0(v1789, 0, 0x64uLL);
  v367 = 1;
  v368 = ((__int64 (__fastcall *)(size_t, __int64))off_180951C80[0])(v1378, 7LL);
  if ( v368 && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v368, 104LL, &v1788) )
  {
    if ( v1790 != 32 || !v1791 || v1789[0] <= 0 || v1789[1] <= 0 )
    {
      v367 = 0;
    }
    if ( v367 )
    {
LABEL_465:
      ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_180951D80)(&v1822, v366, HIDWORD(v1745));
      ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_180951D80)(&v1823, v366, HIDWORD(v1745));
      v369 = v1584;
      if ( v1584 == 1 )
      {
        Sizee = ((__int64 (__fastcall *)(_QWORD))off_180951C58[0])(v1814 == 0 ? 0xB26720 : 0);
      }
      goto LABEL_467;
    }
  }
  else
  {
    v367 = 0;
  }
  if ( v1584 == 1 )
  {
    goto LABEL_465;
  }
  v369 = v1584;
LABEL_467:
  Srce = ((__int64 (__fastcall *)(size_t, __int64))off_180951CB0)(v1378, 1LL);
  v370 = 2064;
  if ( v1813 )
  {
    v370 = 133138;
  }
  v1571 = v370;
  if ( !v367 )
  {
    if ( v1814 || (v1003 = -64, v369 == 1) )
    {
      v1003 = -1;
    }
    BYTE2(ullAddend_4o) = v1003;
    LOWORD(ullAddend_4o) = 0;
    HIBYTE(ullAddend_4o) = 1;
    v1596 = 0;
    v1603 = 0;
    v1488 = 0;
    v1539 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(size_t))off_180951C40[0])(v1378);
    if ( !v1539 )
    {
      goto LABEL_1271;
    }
    if ( v369 == 1 )
    {
      v1004 = v1823.m128i_i32[2] - v1823.m128i_i32[0];
      if ( v1823.m128i_i32[2] - v1823.m128i_i32[0] <= v1822.m128i_i32[2] - v1822.m128i_i32[0] )
      {
        v1004 = v1822.m128i_i32[2] - v1822.m128i_i32[0];
      }
      v1005 = v1823.m128i_i32[3] - v1822.m128i_i32[1];
      v1544 = v1004;
      v1006 = 0;
      v1622 = v1823.m128i_i32[3] - v1822.m128i_i32[1];
      v1007 = 0;
      if ( v1813 )
      {
        v1596 = v1822.m128i_i32[0] + v1004 - v1822.m128i_i32[2];
        v1006 = v1596;
        v1488 = v1823.m128i_i32[0] + v1004 - v1823.m128i_i32[2];
        v1005 = v1823.m128i_i32[3] - v1822.m128i_i32[1];
        v1007 = v1488;
      }
      v1008 = v1822.m128i_i32[2] + v1006 - v1822.m128i_i32[0];
      v1631 = v1822.m128i_i32[3] - v1822.m128i_i32[1];
      v1009 = v1823.m128i_i32[2] + v1007 - v1823.m128i_i32[0];
      v1563 = v1823.m128i_i32[1] - v1822.m128i_i32[1];
      v1554 = v1823.m128i_i32[3] - v1822.m128i_i32[1];
    }
    else
    {
      v1004 = DWORD2(v1834);
      v1005 = HIDWORD(v1834);
      v1544 = DWORD2(v1834);
      v1631 = _mm_cvtsi128_si32(_mm_srli_si128(v1822, 12));
      v1603 = _mm_cvtsi128_si32(_mm_srli_si128(v1822, 4));
      v1554 = _mm_cvtsi128_si32(_mm_srli_si128(v1823, 12));
      v1008 = _mm_cvtsi128_si32(_mm_srli_si128(v1822, 8));
      v1563 = _mm_cvtsi128_si32(_mm_srli_si128(v1823, 4));
      v1622 = HIDWORD(v1834);
      v1596 = _mm_cvtsi128_si32(v1822);
      v1009 = _mm_cvtsi128_si32(_mm_srli_si128(v1823, 8));
      v1488 = _mm_cvtsi128_si32(v1823);
    }
    v1611 = v1009;
    v1748 = 0LL;
    v1847[2] = -v1005;
    memset(&v1847[4], 0, 28);
    v1847[0] = 40;
    v1847[1] = v1004;
    v1847[3] = 2097153;
    v1010 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180951C48[0])(
              v1539,
              v1847,
              0LL,
              &v1748,
              0LL,
              0);
    v1479 = v1010;
    if ( !v1010 )
    {
      GetLastError();
      v1002 = v1539;
      goto LABEL_1300;
    }
    off_180951CA8(v1539, v1010);
    if ( v1584 == 1 && Sizee )
    {
      v1837 = 0LL;
      v1839 = v1622;
      v1838 = v1004;
      off_180951D18[0](v1539, (int)&v1837);
    }
    v1469 = v1814;
    v1426 = v1818;
    v1523 = (unsigned __int16 *)v1815;
    v1804 = 0;
    memset_0(v1805, 0, 0x64uLL);
    v1785 = 0;
    memset_0(v1786, 0, 0x64uLL);
    dwBytesj = 0LL;
    v1453 = 0;
    lpMemj = 0;
    v1856 = 0LL;
    v1858 = 0LL;
    v1857 = 0LL;
    v1859 = 0;
    v1832 = 0LL;
    if ( !v1523 )
    {
      goto LABEL_1296;
    }
    v1011 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951C80[0])(v1539, 7LL);
    if ( v1011 )
    {
      if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v1011, 104LL, &v1804) )
      {
        dwBytesj = v1806;
        v1453 = v1805[0];
        lpMemj = v1805[1];
      }
      v1645 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C40[0])(v1539);
      if ( v1645 )
      {
        v1012 = v1008 - v1596;
        DWORD2(v1856) = v1603 - v1631;
        v1750[0] = 0LL;
        v1858 = 0LL;
        v1859 = 0;
        v1857 = 0LL;
        LODWORD(v1856) = 40;
        DWORD1(v1856) = v1012;
        HIDWORD(v1856) = 2097153;
        v1013 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, _QWORD *, _QWORD, _DWORD))off_180951C48[0])(
                  v1645,
                  &v1856,
                  0LL,
                  v1750,
                  0LL,
                  0);
        lpModuleNamea = (LPCWSTR)v1013;
        if ( v1013 )
        {
          v1103 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v1013, 104LL, &v1785);
          DWORD2(v1832) = v1012;
          v1104 = 0LL;
          if ( v1103 )
          {
            v1104 = v1787;
          }
          HIDWORD(v1832) = v1631 - v1603;
          v1616 = v1104;
          off_180951CA8(v1645, (int)lpModuleNamea);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951CB0)(v1645, 1LL);
          v1105 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_180951CA8)(v1645, v1426);
          v1106 = off_180951D18[0];
          v1427 = v1105;
          v1107 = ((__int64 (__fastcall *)(_QWORD))off_180951CA0[0])(0LL);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v1106)(v1645, &v1832, v1107);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, unsigned __int16 *, __int64, __int128 *, int, _QWORD))off_180951D08)(
            v1645,
            v1523,
            0xFFFFFFFFLL,
            &v1832,
            v1571,
            0LL);
          if ( v1584 == 1 )
          {
            if ( v1469 )
            {
              v1108 = ((__int64 (__fastcall *)(__int64))off_180951D48[0])(8LL);
            }
            else
            {
              v1108 = 0xFFFFFF;
            }
          }
          else
          {
            v1108 = -5723992;
          }
          v1109 = 0;
          v1110 = 0;
          v1471 = v1108;
          v1111 = -v1596;
          if ( v1596 >= 0 )
          {
            v1109 = v1596;
            v1111 = 0;
          }
          v1112 = -v1603;
          if ( v1603 >= 0 )
          {
            v1110 = v1603;
            v1112 = 0;
          }
          v1113 = DWORD2(v1832) - v1111;
          if ( DWORD2(v1832) - v1111 >= v1453 - v1109 )
          {
            v1113 = v1453 - v1109;
          }
          v1114 = HIDWORD(v1832) - v1112;
          if ( HIDWORD(v1832) - v1112 >= lpMemj - v1110 )
          {
            v1114 = lpMemj - v1110;
          }
          v1014 = 0;
          lpMeml = v1114;
          if ( v1113 > 0 && v1114 > 0 )
          {
            v1115 = v1113;
            v1632 = 0;
            v1597 = 0;
            v1116 = (unsigned __int8 *)&v1616[4 * v1111 + 4 * (__int64)(v1112 * DWORD2(v1832))];
            v1617 = v1116;
            v1117 = (unsigned __int16 *)(dwBytesj + 4 * (v1109 + (__int64)(v1110 * v1453)));
            v1118 = 4LL * SDWORD2(v1832);
            v1119 = 0;
            *(_QWORD *)v1604 = 4LL * v1453;
            v1524 = v1117;
            do
            {
              v1455 = 0;
              v1120 = (char *)v1117 - (char *)v1116;
              v1121 = v1116 + 2;
              v1122 = 0;
              do
              {
                if ( (unsigned __int8)((*v1121 + *(v1121 - 2) + 2 * (unsigned int)*(v1121 - 1)) >> 2) != 0xFF )
                {
                  v1123 = (unsigned __int8)~((*v1121 + *(v1121 - 2) + 2 * (unsigned int)*(v1121 - 1)) >> 2);
                  v1121[v1120] -= ~((*v1121 + *(v1121 - 2) + 2 * (unsigned int)*(v1121 - 1)) >> 2)
                                * (v1471 - v1121[v1120]);
                  v1124 = v1121[v1120 - 1];
                  v1125 = (unsigned __int64)(2155905153LL * v1123 * (BYTE1(v1471) - v1124)) >> 32;
                  v1121[v1120 - 1] = v1124 + (v1125 >> 7 < 0) + (v1125 >> 7);
                  v1126 = v1121[v1120 - 2];
                  v1127 = (unsigned __int64)(2155905153LL * v1123 * (BYTE2(v1471) - v1126)) >> 32;
                  v1119 = v1597;
                  v1121[v1120 - 2] = v1126 + (v1127 >> 7 < 0) + (v1127 >> 7);
                  v1128 = v1121[v1120 + 1];
                  v1129 = v1123 * (255 - v1128);
                  v1122 = v1455;
                  v1121[v1120 + 1] = v1128 + v1129 / 255;
                }
                ++v1122;
                v1121 += 4;
                v1455 = v1122;
                v1014 = v1119;
              }
              while ( v1122 < v1115 );
              v1116 = &v1617[v1118];
              v1117 = (unsigned __int16 *)((char *)v1524 + *(_QWORD *)v1604);
              v1617 += v1118;
              v1524 = (unsigned __int16 *)((char *)v1524 + *(_QWORD *)v1604);
              ++v1632;
              v1597 = v1119;
            }
            while ( v1632 < lpMeml );
            v91 = v1623;
            v1004 = v1544;
            v1009 = v1611;
          }
          ((void (__fastcall *)(LPCWSTR))off_180951C68)(lpModuleNamea);
          if ( v1427 )
          {
            off_180951CA8(v1645, v1427);
          }
        }
        else
        {
          v1014 = GetLastError();
          v1015 = v1014 < 0;
          if ( v1014 > 0 )
          {
            v1014 = (unsigned __int16)v1014 | 0x80070000;
            v1015 = v1014 < 0;
          }
          if ( !v1015 )
          {
            v1014 = -2147467259;
          }
        }
        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C60[0])(v1645);
        if ( v1014 < 0 )
        {
          goto LABEL_1296;
        }
        v1130 = v1816;
        lpMemm = v1814;
        v1807 = 0;
        v1618 = v1819;
        lpModuleNamec = (LPCWSTR)v1816;
        memset_0(v1808, 0, 0x64uLL);
        v1810 = 0;
        memset_0(v1811, 0, 0x64uLL);
        v1646 = 0LL;
        v947 = v1130 == 0LL;
        v1456 = 0;
        v1002 = v1539;
        v1472 = 0;
        v1860 = 0LL;
        v1862 = 0LL;
        v1861 = 0LL;
        v1863 = 0;
        v1833 = 0LL;
        if ( v947 )
        {
          goto LABEL_1297;
        }
        v1131 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951C80[0])(v1539, 7LL);
        if ( !v1131 )
        {
          GetLastError();
          goto LABEL_1297;
        }
        if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v1131, 104LL, &v1807) )
        {
          v1646 = v1809;
          v1456 = v1808[0];
          v1472 = v1808[1];
        }
        v1428 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C40[0])(v1539);
        if ( v1428 )
        {
          v1132 = v1009 - v1488;
          DWORD2(v1860) = v1563 - v1554;
          v1752[0] = 0LL;
          v1862 = 0LL;
          v1863 = 0;
          v1861 = 0LL;
          LODWORD(v1860) = 40;
          DWORD1(v1860) = v1132;
          HIDWORD(v1860) = 2097153;
          v1133 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, _QWORD *, _QWORD, _DWORD))off_180951C48[0])(
                    v1428,
                    &v1860,
                    0LL,
                    v1752,
                    0LL,
                    0);
          v1525 = (unsigned __int16 *)v1133;
          if ( !v1133 )
          {
            v1134 = GetLastError();
            v1135 = v1134 < 0;
            if ( v1134 > 0 )
            {
              v1134 = (unsigned __int16)v1134 | 0x80070000;
              v1135 = v1134 < 0;
            }
            if ( !v1135 )
            {
              v1134 = -2147467259;
            }
            v1136 = v1428;
            goto LABEL_1415;
          }
          v1137 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v1133, 104LL, &v1810);
          DWORD2(v1833) = v1132;
          v1138 = 0LL;
          if ( v1137 )
          {
            v1138 = v1812;
          }
          HIDWORD(v1833) = v1554 - v1563;
          dwBytesk = v1138;
          off_180951CA8(v1428, (int)v1525);
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951CB0)(v1428, 1LL);
          v1139 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPVOID))off_180951CA8)(v1428, v1618);
          v1140 = off_180951D18[0];
          v1619 = (LPVOID)v1139;
          v1141 = ((__int64 (__fastcall *)(_QWORD))off_180951CA0[0])(0LL);
          v1136 = v1428;
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v1140)(v1428, &v1833, v1141);
          v1134 = 0;
          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, LPCWSTR, __int64, __int128 *, int, _QWORD))off_180951D08)(
            v1428,
            lpModuleNamec,
            0xFFFFFFFFLL,
            &v1833,
            v1571,
            0LL);
          if ( v1584 == 1 )
          {
            if ( !lpMemm )
            {
              lpMemn = 0xFFFFFF;
LABEL_1396:
              v1143 = 0;
              v1144 = -v1488;
              v1145 = 0;
              if ( v1488 >= 0 )
              {
                v1143 = v1488;
                v1144 = 0;
              }
              v1146 = -v1563;
              if ( v1563 >= 0 )
              {
                v1145 = v1563;
                v1146 = 0;
              }
              v1147 = DWORD2(v1833) - v1144;
              if ( DWORD2(v1833) - v1144 >= v1456 - v1143 )
              {
                v1147 = v1456 - v1143;
              }
              v1556 = v1147;
              v1148 = HIDWORD(v1833) - v1146;
              if ( HIDWORD(v1833) - v1146 >= v1472 - v1145 )
              {
                v1148 = v1472 - v1145;
              }
              if ( v1147 > 0 && v1148 > 0 )
              {
                v1149 = v1456;
                v1457 = 0;
                v1150 = (const WCHAR *)(dwBytesk + 4 * (v1144 + (__int64)(v1146 * DWORD2(v1833))));
                lpModuleNamed = v1150;
                v1151 = v1646 + 4 * (v1143 + (__int64)(v1145 * (int)v1149));
                dwBytesl = 2LL * SDWORD2(v1833);
                v1564 = 4 * v1149;
                v1647 = v1151;
                do
                {
                  v1152 = (unsigned __int8 *)(v1150 + 1);
                  v1473 = 0;
                  v1153 = v1151 - (_QWORD)v1150;
                  v1154 = 0;
                  do
                  {
                    if ( (unsigned __int8)((*v1152 + *(v1152 - 2) + 2 * (unsigned int)*(v1152 - 1)) >> 2) != 0xFF )
                    {
                      v1155 = (unsigned __int8)~((*v1152 + *(v1152 - 2) + 2 * (unsigned int)*(v1152 - 1)) >> 2);
                      v1152[v1153] -= ~((*v1152 + *(v1152 - 2) + 2 * (unsigned int)*(v1152 - 1)) >> 2)
                                    * (v1641 - v1152[v1153]);
                      v1156 = v1152[v1153 - 1];
                      v1157 = (unsigned __int64)(2155905153LL * v1155 * (BYTE1(lpMemn) - v1156)) >> 32;
                      v1152[v1153 - 1] = v1156 + (v1157 >> 7 < 0) + (v1157 >> 7);
                      v1158 = v1152[v1153 - 2];
                      v1159 = (unsigned __int64)(2155905153LL * v1155 * (BYTE2(lpMemn) - v1158)) >> 32;
                      v1152[v1153 - 2] = v1158 + (v1159 >> 7 < 0) + (v1159 >> 7);
                      v1160 = v1152[v1153 + 1];
                      v1161 = v1155 * (255 - v1160);
                      v1154 = v1473;
                      v1152[v1153 + 1] = v1160 + v1161 / 255;
                    }
                    ++v1154;
                    v1152 += 4;
                    v1473 = v1154;
                    v1134 = 0;
                  }
                  while ( v1154 < v1556 );
                  v1150 = &lpModuleNamed[dwBytesl];
                  v1151 = v1564 + v1647;
                  lpModuleNamed = (LPCWSTR)((char *)lpModuleNamed + dwBytesl * 2);
                  v1647 += v1564;
                  ++v1457;
                }
                while ( v1457 < v1148 );
                v91 = v1623;
                v1004 = v1544;
                v1136 = v1428;
              }
              ((void (__fastcall *)(unsigned __int16 *))off_180951C68)(v1525);
              if ( v1619 )
              {
                off_180951CA8(v1136, (int)v1619);
              }
LABEL_1415:
              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C60[0])(v1136);
              if ( v1134 >= 0 )
              {
                v1002 = v1539;
                v1001 = v1378;
                if ( v1584 == 1 )
                {
                  ((void (__fastcall *)(size_t, _QWORD, _QWORD, _QWORD, __int32, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, int))WARBIRD::g_FuncAddress)(
                    v1378,
                    v1822.m128i_u32[0],
                    v1822.m128i_u32[1],
                    v1004,
                    v1622,
                    v1539,
                    0,
                    0,
                    13369376);
                }
                else
                {
                  ((void (__fastcall *)(size_t, _QWORD, _QWORD, _QWORD, __int32, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, unsigned __int32, __int32, int))off_180951C70[0])(
                    v1378,
                    (unsigned int)v1834,
                    DWORD1(v1834),
                    v1004,
                    v1622,
                    v1539,
                    0,
                    0,
                    v1004,
                    v1622,
                    ullAddend_4o);
                }
LABEL_1419:
                ((void (__fastcall *)(size_t, _QWORD))off_180951CB0)(v1001, Srce);
                v1016 = v1479;
                if ( !v1479 )
                {
LABEL_1299:
                  if ( !v1002 )
                  {
                    goto LABEL_1301;
                  }
LABEL_1300:
                  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C60[0])(v1002);
                  goto LABEL_1301;
                }
LABEL_1298:
                ((void (__fastcall *)(SIZE_T))off_180951C68)(v1016);
                goto LABEL_1299;
              }
              goto LABEL_1296;
            }
            v1142 = ((__int64 (__fastcall *)(__int64))off_180951D48[0])(8LL);
          }
          else
          {
            v1142 = -5723992;
          }
          lpMemn = v1142;
          v1641 = v1142;
          goto LABEL_1396;
        }
      }
    }
    GetLastError();
LABEL_1296:
    v1002 = v1539;
LABEL_1297:
    v1016 = v1479;
    goto LABEL_1298;
  }
  v371 = v1815;
  ullAddend_4d = v1814;
  v1416 = v1818;
  v1516 = (unsigned __int16 *)v1815;
  v1792 = 0;
  memset_0(v1793, 0, 0x64uLL);
  v1795 = 0;
  memset_0(v1796, 0, 0x64uLL);
  dwBytese = 0LL;
  v1589 = 0;
  v1600 = 0;
  v1850 = 0LL;
  v1851 = 0;
  v1848 = 0LL;
  v1849 = 0LL;
  v1835 = 0LL;
  if ( !v371 )
  {
    goto LABEL_1301;
  }
  v372 = ((__int64 (__fastcall *)(size_t, __int64))off_180951C80[0])(v1378, 7LL);
  if ( !v372 )
  {
    goto LABEL_1271;
  }
  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v372, 104LL, &v1792) )
  {
    dwBytese = v1794;
    v1589 = v1793[0];
    v1600 = v1793[1];
  }
  lpMemf = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(size_t))off_180951C40[0])(v1378);
  v373 = lpMemf;
  if ( !lpMemf )
  {
    goto LABEL_1271;
  }
  DWORD1(v1848) = v1822.m128i_i32[2] - v1822.m128i_i32[0];
  DWORD2(v1848) = v1822.m128i_i32[1] - v1822.m128i_i32[3];
  v1746 = 0LL;
  v1850 = 0LL;
  v1851 = 0;
  v1849 = 0LL;
  LODWORD(v1848) = 40;
  HIDWORD(v1848) = 2097153;
  *(_QWORD *)v1450 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_180951C48[0])(
                       lpMemf,
                       &v1848,
                       0LL,
                       &v1746,
                       0LL,
                       0);
  if ( *(_QWORD *)v1450 )
  {
    v947 = ((unsigned int (__fastcall *)(_QWORD, __int64, int *))off_180951C98[0])(*(_QWORD *)v1450, 104LL, &v1795) == 0;
    v948 = 0LL;
    if ( !v947 )
    {
      v948 = v1797;
    }
    DWORD2(v1835) = v1822.m128i_i32[2] - v1822.m128i_i32[0];
    HIDWORD(v1835) = v1822.m128i_i32[3] - v1822.m128i_i32[1];
    *(_QWORD *)v1466 = v948;
    off_180951CA8(lpMemf, *(_QWORD *)v1450);
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951CB0)(lpMemf, 1LL);
    v949 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_180951CA8)(lpMemf, v1416);
    v950 = off_180951D18[0];
    v1423 = v949;
    v951 = ((__int64 (__fastcall *)(_QWORD))off_180951CA0[0])(0LL);
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v950)(lpMemf, &v1835, v951);
    v374 = 0;
    ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, unsigned __int16 *, __int64, __int128 *, int, _QWORD))off_180951D08)(
      lpMemf,
      v1516,
      0xFFFFFFFFLL,
      &v1835,
      v1571,
      0LL);
    if ( v1584 == 1 )
    {
      if ( ullAddend_4d )
      {
        ullAddend_4l = ((__int64 (__fastcall *)(__int64))off_180951D48[0])(8LL);
      }
      else
      {
        ullAddend_4l = 0xFFFFFF;
      }
    }
    else
    {
      ullAddend_4l = -5723992;
    }
    v952 = 0;
    v953 = -v1822.m128i_i32[0];
    v954 = 0;
    if ( v1822.m128i_i32[0] >= 0 )
    {
      v952 = v1822.m128i_i32[0];
      v953 = 0;
    }
    v955 = -v1822.m128i_i32[1];
    if ( v1822.m128i_i32[1] >= 0 )
    {
      v954 = v1822.m128i_i32[1];
      v955 = 0;
    }
    v956 = DWORD2(v1835) - v953;
    if ( DWORD2(v1835) - v953 >= v1589 - v952 )
    {
      v956 = v1589 - v952;
    }
    v957 = HIDWORD(v1835) - v955;
    if ( HIDWORD(v1835) - v955 >= v1600 - v954 )
    {
      v957 = v1600 - v954;
    }
    if ( v956 > 0 && v957 > 0 )
    {
      v958 = v1589;
      v959 = v956;
      v960 = (char *)(*(_QWORD *)v1466 + 4 * (v953 + (__int64)(DWORD2(v1835) * v955)));
      v961 = v1589 * v954;
      v962 = 0;
      v1520 = (unsigned __int16 *)v960;
      v1594 = 0;
      v963 = dwBytese + 4 * (v952 + v961);
      *(_QWORD *)v1467 = 4LL * SDWORD2(v1835);
      v1552 = 4 * v958;
      dwBytesh = v963;
      while ( 1 )
      {
        v964 = (unsigned __int8 *)(v960 + 2);
        v1487 = 0;
        v965 = v963 - (_QWORD)v960;
        do
        {
          if ( (unsigned __int8)((*v964 + *(v964 - 2) + 2 * (unsigned int)*(v964 - 1)) >> 2) != 0xFF )
          {
            v966 = (unsigned __int8)~((*v964 + *(v964 - 2) + 2 * (unsigned int)*(v964 - 1)) >> 2);
            v964[v965] -= ~((*v964 + *(v964 - 2) + 2 * (unsigned int)*(v964 - 1)) >> 2) * (ullAddend_4l - v964[v965]);
            v967 = v964[v965 - 1];
            v968 = (unsigned __int64)(2155905153LL * v966 * (BYTE1(ullAddend_4l) - v967)) >> 32;
            v964[v965 - 1] = v967 + (v968 >> 7 < 0) + (v968 >> 7);
            v969 = v964[v965 - 2];
            v970 = (unsigned __int64)(2155905153LL * v966 * (BYTE2(ullAddend_4l) - v969)) >> 32;
            v964[v965 - 2] = v969 + (v970 >> 7 < 0) + (v970 >> 7);
            v971 = v964[v965 + 1];
            v972 = v966 * (255 - v971);
            v962 = v1487;
            v964[v965 + 1] = v971
                           + ((((unsigned __int64)(2155905153LL * v972) >> 32) & 0x80000000) != 0LL)
                           + ((int)((unsigned __int64)(2155905153LL * v972) >> 32) >> 7);
          }
          ++v962;
          v964 += 4;
          v1487 = v962;
          v374 = 0;
        }
        while ( v962 < v959 );
        v960 = (char *)v1520 + *(_QWORD *)v1467;
        v963 = v1552 + dwBytesh;
        v1520 = (unsigned __int16 *)((char *)v1520 + *(_QWORD *)v1467);
        dwBytesh += v1552;
        if ( ++v1594 >= v957 )
        {
          break;
        }
        v962 = 0;
      }
      v91 = v1623;
      v373 = lpMemf;
    }
    ((void (__fastcall *)(_QWORD))off_180951C68)(*(_QWORD *)v1450);
    if ( v1423 )
    {
      off_180951CA8(v373, v1423);
    }
  }
  else
  {
    v374 = GetLastError();
    v375 = v374 < 0;
    if ( v374 > 0 )
    {
      v374 = (unsigned __int16)v374 | 0x80070000;
      v375 = v374 < 0;
    }
    if ( !v375 )
    {
      v374 = -2147467259;
    }
  }
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C60[0])(v373);
  if ( v374 < 0 )
  {
    goto LABEL_1301;
  }
  v973 = v1816;
  ullAddend_4m = v1814;
  v1424 = (SIZE_T)v1819;
  v1798 = 0;
  memset_0(v1799, 0, 0x64uLL);
  v1801 = 0;
  memset_0(v1802, 0, 0x64uLL);
  v1521 = 0LL;
  v1595 = 0;
  v1602 = 0;
  v1854 = 0LL;
  v1855 = 0;
  v1852 = 0LL;
  v1853 = 0LL;
  v1836 = 0LL;
  if ( !v973 )
  {
    goto LABEL_1301;
  }
  v974 = ((__int64 (__fastcall *)(size_t, __int64))off_180951C80[0])(v1378, 7LL);
  if ( !v974 )
  {
    goto LABEL_1271;
  }
  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_180951C98[0])(v974, 104LL, &v1798) )
  {
    v1521 = v1800;
    v1595 = v1799[0];
    v1602 = v1799[1];
  }
  dwBytesi = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(size_t))off_180951C40[0])(v1378);
  v975 = dwBytesi;
  if ( !dwBytesi )
  {
LABEL_1271:
    GetLastError();
    goto LABEL_1301;
  }
  DWORD1(v1852) = v1823.m128i_i32[2] - v1823.m128i_i32[0];
  DWORD2(v1852) = v1823.m128i_i32[1] - v1823.m128i_i32[3];
  v1747 = 0LL;
  v1854 = 0LL;
  v1855 = 0;
  v1853 = 0LL;
  LODWORD(v1852) = 40;
  HIDWORD(v1852) = 2097153;
  lpMemi = (LPVOID)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_180951C48[0])(
                     dwBytesi,
                     &v1852,
                     0LL,
                     &v1747,
                     0LL,
                     0);
  if ( !lpMemi )
  {
    v976 = GetLastError();
    v977 = v976 < 0;
    if ( v976 > 0 )
    {
      v976 = (unsigned __int16)v976 | 0x80070000;
      v977 = v976 < 0;
    }
    if ( !v977 )
    {
      v976 = -2147467259;
    }
    goto LABEL_1265;
  }
  v947 = ((unsigned int (__fastcall *)(LPVOID, __int64, int *))off_180951C98[0])(lpMemi, 104LL, &v1801) == 0;
  v978 = 0LL;
  if ( !v947 )
  {
    v978 = v1803;
  }
  DWORD2(v1836) = v1823.m128i_i32[2] - v1823.m128i_i32[0];
  HIDWORD(v1836) = v1823.m128i_i32[3] - v1823.m128i_i32[1];
  *(_QWORD *)v1451 = v978;
  off_180951CA8(dwBytesi, (int)lpMemi);
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_180951CB0)(dwBytesi, 1LL);
  v979 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, SIZE_T))off_180951CA8)(dwBytesi, v1424);
  v980 = off_180951D18[0];
  v1425 = v979;
  v981 = ((__int64 (__fastcall *)(_QWORD))off_180951CA0[0])(0LL);
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v980)(dwBytesi, &v1836, v981);
  v976 = 0;
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __int128 *, int, _QWORD))off_180951D08)(
    dwBytesi,
    v973,
    0xFFFFFFFFLL,
    &v1836,
    v1571,
    0LL);
  if ( v1584 == 1 )
  {
    if ( ullAddend_4m )
    {
      v982 = ((__int64 (__fastcall *)(__int64))off_180951D48[0])(8LL);
      goto LABEL_1245;
    }
    v1586 = 0xFFFFFF;
  }
  else
  {
    v982 = -5723992;
LABEL_1245:
    v1586 = v982;
    v1641 = v982;
  }
  v983 = 0;
  v984 = -v1823.m128i_i32[0];
  v985 = 0;
  if ( v1823.m128i_i32[0] >= 0 )
  {
    v983 = v1823.m128i_i32[0];
    v984 = 0;
  }
  v986 = -v1823.m128i_i32[1];
  if ( v1823.m128i_i32[1] >= 0 )
  {
    v986 = 0;
    v985 = v1823.m128i_i32[1];
  }
  v987 = DWORD2(v1836) - v984;
  if ( DWORD2(v1836) - v984 >= v1595 - v983 )
  {
    v987 = v1595 - v983;
  }
  v988 = HIDWORD(v1836) - v986;
  if ( HIDWORD(v1836) - v986 >= v1602 - v985 )
  {
    v988 = v1602 - v985;
  }
  if ( v987 > 0 && v988 > 0 )
  {
    v1579 = 0;
    v989 = *(_QWORD *)v1451 + 4 * (v984 + (__int64)(DWORD2(v1836) * v986));
    *(_QWORD *)v1452 = v989;
    v990 = &v1521[2 * v983 + 2 * (__int64)(v1595 * v985)];
    *(_QWORD *)v1468 = 4LL * SDWORD2(v1836);
    v1553 = 2LL * v1595;
    v1522 = v990;
    do
    {
      v991 = (unsigned __int8 *)(v989 + 2);
      ullAddend_4n = 0;
      v992 = (char *)v990 - v989;
      v993 = 0;
      do
      {
        if ( (unsigned __int8)((*v991 + *(v991 - 2) + 2 * (unsigned int)*(v991 - 1)) >> 2) != 0xFF )
        {
          v994 = (unsigned __int8)~((*v991 + *(v991 - 2) + 2 * (unsigned int)*(v991 - 1)) >> 2);
          v991[(_QWORD)v992] -= ~((*v991 + *(v991 - 2) + 2 * (unsigned int)*(v991 - 1)) >> 2)
                              * (v1641 - v991[(_QWORD)v992]);
          v995 = v991[(_QWORD)v992 - 1];
          v996 = (unsigned __int64)(2155905153LL * v994 * (BYTE1(v1586) - v995)) >> 32;
          v991[(_QWORD)v992 - 1] = v995 + (v996 >> 7 < 0) + (v996 >> 7);
          v997 = v991[(_QWORD)v992 - 2];
          v998 = (unsigned __int64)(2155905153LL * v994 * (BYTE2(v1586) - v997)) >> 32;
          v991[(_QWORD)v992 - 2] = v997 + (v998 >> 7 < 0) + (v998 >> 7);
          v999 = v991[(_QWORD)v992 + 1];
          v1000 = v994 * (255 - v999);
          v993 = ullAddend_4n;
          v991[(_QWORD)v992 + 1] = v999 + v1000 / 255;
        }
        ++v993;
        v991 += 4;
        ullAddend_4n = v993;
        v976 = 0;
      }
      while ( v993 < v987 );
      v989 = *(_QWORD *)v1468 + *(_QWORD *)v1452;
      v990 = &v1522[v1553];
      *(_QWORD *)v1452 += *(_QWORD *)v1468;
      v1522 = (unsigned __int16 *)((char *)v1522 + v1553 * 2);
      ++v1579;
    }
    while ( v1579 < v988 );
    v91 = v1623;
    v975 = dwBytesi;
  }
  ((void (__fastcall *)(LPVOID))off_180951C68)(lpMemi);
  if ( v1425 )
  {
    off_180951CA8(v975, v1425);
  }
LABEL_1265:
  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_180951C60[0])(v975);
  if ( v976 >= 0 )
  {
    v1001 = v1378;
    v1002 = 0LL;
    goto LABEL_1419;
  }
LABEL_1301:
  if ( Sizee )
  {
    ((void (__fastcall *)(SIZE_T))off_180951C68)(Sizee);
  }
LABEL_1303:
  if ( v1815 )
  {
    v1017 = -1LL;
    do
    {
      ++v1017;
    }
    while ( *((_WORD *)v1815 + v1017) );
    memset(v1815, 0, 2 * v1017 + 2);
    MemoryFree(v1815);
    v1815 = 0LL;
  }
  if ( v1816 )
  {
    v1018 = -1LL;
    do
    {
      ++v1018;
    }
    while ( *((_WORD *)v1816 + v1018) );
    memset(v1816, 0, 2 * v1018 + 2);
    MemoryFree(v1816);
    v1816 = 0LL;
  }
  if ( v1817 )
  {
    v1019 = -1LL;
    do
    {
      ++v1019;
    }
    while ( *((_WORD *)v1817 + v1019) );
    memset(v1817, 0, 2 * v1019 + 2);
    MemoryFree(v1817);
    v1817 = 0LL;
  }
  if ( v1818 )
  {
    ((void (*)(void))off_180951C68)();
    v1818 = 0LL;
  }
  if ( v1819 )
  {
    ((void (*)(void))off_180951C68)();
    v1819 = 0LL;
  }
  if ( v1820 )
  {
    ((void (*)(void))off_180951C68)();
    v1820 = 0LL;
  }
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v1020 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v1020 == 1 )
    {
      v1021 = 4LL;
      v1022 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v1022 )
        {
          FreeLibrary(*v1022);
        }
        v1022 += 3;
        --v1021;
      }
      while ( v1021 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v1023 = 2LL;
      v1024 = &WARBIRD::g_FuncAddress;
      v1025 = off_180790010;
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
  lpMemk = g_WarbirdNotificationInformation;
  v1039 = ((__int64 (*)(void))off_180951CC8[0])();
  v1878 = 0;
  v1040 = v1039 - g_WarbirdPaintInitTime;
  v1615 = v1039 - g_WarbirdPaintInitTime;
  v1882 = 0LL;
  v1879 = 0LL;
  v1880 = 0LL;
  v1881 = 0LL;
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v1041 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount )
  {
LABEL_1450:
    v1086 = (HMODULE *)&WARBIRD::g_arModuleInfo;
    g_WarbirdSecureFunctionsRefCount = v1041 + 1;
    goto LABEL_1451;
  }
  v1454 = 0;
  v1470 = 0;
  v1555 = 0;
  v1042 = (char *)MemoryAlloc(0x338uLL);
  lpModuleNameb = (WCHAR *)v1042;
  if ( !v1042 )
  {
    goto LABEL_1342;
  }
  v1043 = v1042 + 7;
  v1044 = 0;
  v1045 = (unsigned __int8 *)&unk_1807FB912;
  v1046 = -1;
  v1047 = 0;
  v1048 = 103LL;
  v1049 = 0;
  do
  {
    v1050 = *(v1045 - 1) | (*(v1045 - 2) << 8);
    v1051 = v1045[2] << 8;
    v1052 = *v1045;
    v1045 += 8;
    v1053 = *(v1045 - 7) | ((v1052 | (v1050 << 8)) << 8);
    v1054 = v1053 ^ v1049;
    v1055 = *(v1045 - 3) | ((*(v1045 - 4) | ((*(v1045 - 5) | v1051) << 8)) << 8);
    v1056 = v1055 ^ v1047 ^ v1054 ^ 0xAC987321;
    v1057 = (__ROR4__(v1056, 22) + 4991 * __ROR4__(v1056 + 1419157410, 27)) ^ v1054;
    v1058 = (43881 * __ROR4__(v1057 + 133239679, 9) - __ROR4__(v1057, 30)) ^ v1056;
    v1059 = (24670 * v1058 - (v1058 >> 13) - 123127970) ^ v1057;
    v1060 = (2033 * __ROR4__(v1059 ^ 0xAB69, 26) - __ROR4__(v1059, 30)) ^ v1058;
    v1061 = (133239679 - (v1060 ^ 0xAB69605E)) ^ v1059;
    v1062 = (43881 * (v1061 ^ 0x137F)) ^ __ROR4__(v1061, 6) ^ v1060;
    v1063 = (__ROR4__(v1062, 30) + 24670 * __ROR4__(v1062 + 133239679, 15)) ^ v1061;
    v1064 = (2033 * __ROR4__(v1063 + 1419157410, 14) - __ROR4__(v1063, 24)) ^ v1062;
    v1065 = __ROR4__(v1064, 10) ^ (4991 * __ROR4__(v1064 ^ 0xAB69605E, 12)) ^ v1063;
    v1066 = v1064 ^ (v1065 >> 10) ^ (43881 * (v1065 ^ 0x7F1));
    v1067 = (2033 * (__ROR4__(~v1066, 5) + 24670)) ^ v1065;
    v1068 = v1066 ^ (v1067 - 2033) ^ 0xAB69605E;
    v1069 = ((v1068 >> 2) + 4991 * __ROR4__(v1066 ^ (v1067 - 2033) ^ 0xAB6967AF, 30)) ^ v1067;
    v1070 = (__ROR4__(v1069, 25) + 43881 * __ROR4__(v1069 - 133239679, 6)) ^ v1068;
    v1071 = (24670 * (v1070 ^ 0x137F) + __ROR4__(v1070, 9)) ^ v1069;
    v1072 = (__ROR4__(v1071, 25) + 2033 * __ROR4__(v1071 ^ 0xAB69, 27)) ^ v1070;
    v1073 = v1072 ^ v1071 ^ 0xAC987321;
    v1074 = (4991 * __ROR4__(v1073, 3) - 219010071) ^ v1072;
    v1075 = (24670 * __ROR4__(v1074 - 133239679, 1) - __ROR4__(v1074, 6)) ^ v1073;
    v1076 = (__ROR4__(v1075, 18) + 2033 * __ROR4__(v1075 - 1419157410, 29)) ^ v1074;
    v1077 = (4991 * __ROR4__(v1076 - 1419157410, 17) - __ROR4__(v1076, 14)) ^ v1075;
    v1078 = (v1077 >> 3) ^ (43881 * (v1077 ^ 0x605E)) ^ v1076;
    v1079 = 24670 * __ROR4__(v1078 ^ 0x7F1137F, 28);
    v1080 = __ROR4__(v1078, 30);
    v1047 = v1046 ^ v1078;
    v1046 = v1055;
    v1049 = v1044 ^ v1077 ^ v1080 ^ v1079;
    *(v1043 - 4) = v1049;
    *v1043 = v1047;
    v1043 += 8;
    v1044 = v1053;
    *(v1043 - 13) = BYTE1(v1049);
    *(v1043 - 9) = BYTE1(v1047);
    *(v1043 - 14) = (unsigned __int16)(v1049 >> 8) >> 8;
    *(v1043 - 10) = (unsigned __int16)(v1047 >> 8) >> 8;
    *(v1043 - 15) = __ROR4__((((v1049 >> 8) | (v1049 << 24)) >> 8) | (((v1049 >> 8) | (v1049 << 24)) << 24), 8);
    *(v1043 - 11) = __ROR4__((((v1047 >> 8) | (v1047 << 24)) >> 8) | (((v1047 >> 8) | (v1047 << 24)) << 24), 8);
    --v1048;
  }
  while ( v1048 );
  v91 = v1623;
  v1081 = lpModuleNameb;
  v1082 = 0LL;
  v1083 = 0;
  do
  {
    v1083 ^= *((_BYTE *)lpModuleNameb + v1082++);
  }
  while ( v1082 < 0x338 );
  if ( v1083 != 64LL )
  {
    MemoryFree(lpModuleNameb);
    goto LABEL_1341;
  }
  *((_BYTE *)lpModuleNameb + 823) = 0;
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  while ( 2 )
  {
    if ( *(_BYTE *)v1081 )
    {
      v1162 = v1081;
      v1163 = -1LL;
      do
      {
        ++v1163;
      }
      while ( v1081[v1163] );
      v1164 = &v1081[v1163];
      v1165 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1555;
      if ( !GetModuleHandleExW(0, v1162, (HMODULE *)v1165) )
      {
        v1166 = -1073741702;
        goto LABEL_1446;
      }
      v1166 = 0;
      v1470 = 0;
      if ( **(_WORD **)v1165 == 23117
        && (v1167 = *(int *)(*(_QWORD *)v1165 + 60LL), (unsigned int)v1167 < 0x10000000)
        && (v1168 = *(_QWORD *)v1165 + v1167, v1168 >= *(_QWORD *)v1165)
        && *(_DWORD *)v1168 == 17744 )
      {
        if ( ((*(_WORD *)(v1168 + 24) - 267) & 0xFEFF) != 0 )
        {
          v1166 = -1073741811;
          goto LABEL_1433;
        }
        *(_QWORD *)(v1165 + 12) = *(_QWORD *)(v1168 + 136);
        *((_DWORD *)v1165 + 2) = *(_DWORD *)(v1168 + 80);
      }
      else
      {
        v1166 = -1073741701;
LABEL_1433:
        v1470 = v1166;
      }
      v1169 = *(_DWORD *)(v1164 + 1);
      v1170 = 0;
      v1565 = v1169;
      v1081 = v1164 + 3;
      while ( 1 )
      {
        v1612 = v1170;
        if ( v1170 >= v1169 )
        {
          break;
        }
        v1171 = (const CHAR *)v1081;
        v1172 = -1LL;
        do
        {
          ++v1172;
        }
        while ( *((_BYTE *)v1081 + v1172) );
        v1081 = (WCHAR *)((char *)v1081 + v1172 + 1);
        if ( v1166 >= 0 )
        {
          v1173 = (void **)GetProcAddress(*(HMODULE *)v1165, v1171);
          if ( !v1173 )
          {
            goto LABEL_1446;
          }
          (&WARBIRD::g_FuncAddress)[v1454] = v1173;
          v1169 = v1565;
        }
        ++v1454;
        v1170 = v1612 + 1;
      }
      ++v1555;
      continue;
    }
    break;
  }
  v1166 = v1470;
LABEL_1446:
  if ( lpModuleNameb )
  {
    v1174 = GetProcessHeap();
    HeapFree(v1174, 0, lpModuleNameb);
  }
  if ( v1166 >= 0 )
  {
    v1041 = g_WarbirdSecureFunctionsRefCount;
    v1040 = v1615;
    goto LABEL_1450;
  }
LABEL_1341:
  v1040 = v1615;
LABEL_1342:
  v1084 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  v1085 = 4LL;
  do
  {
    if ( *v1084 )
    {
      FreeLibrary(*v1084);
    }
    v1084 += 3;
    --v1085;
  }
  while ( v1085 );
  v1086 = (HMODULE *)&WARBIRD::g_arModuleInfo;
  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
  v1087 = 2LL;
  v1088 = &WARBIRD::g_FuncAddress;
  v1089 = off_180790010;
  do
  {
    v1090 = *((_OWORD *)v1089 + 1);
    *(_OWORD *)v1088 = *(_OWORD *)v1089;
    v1091 = *((_OWORD *)v1089 + 2);
    *((_OWORD *)v1088 + 1) = v1090;
    v1092 = *((_OWORD *)v1089 + 3);
    *((_OWORD *)v1088 + 2) = v1091;
    v1093 = *((_OWORD *)v1089 + 4);
    *((_OWORD *)v1088 + 3) = v1092;
    v1094 = *((_OWORD *)v1089 + 5);
    *((_OWORD *)v1088 + 4) = v1093;
    v1095 = *((_OWORD *)v1089 + 6);
    *((_OWORD *)v1088 + 5) = v1094;
    v1096 = *((_OWORD *)v1089 + 7);
    v1089 += 16;
    *((_OWORD *)v1088 + 6) = v1095;
    v1088 += 16;
    *((_OWORD *)v1088 - 1) = v1096;
    --v1087;
  }
  while ( v1087 );
  v1097 = *((_OWORD *)v1089 + 1);
  *(_OWORD *)v1088 = *(_OWORD *)v1089;
  v1098 = *((_OWORD *)v1089 + 2);
  *((_OWORD *)v1088 + 1) = v1097;
  v1099 = *((_OWORD *)v1089 + 3);
  *((_OWORD *)v1088 + 2) = v1098;
  v1100 = *((_OWORD *)v1089 + 4);
  *((_OWORD *)v1088 + 3) = v1099;
  v1101 = *((_OWORD *)v1089 + 5);
  *((_OWORD *)v1088 + 4) = v1100;
  v1102 = *((_OWORD *)v1089 + 6);
  *((_OWORD *)v1088 + 5) = v1101;
  *((_OWORD *)v1088 + 6) = v1102;
LABEL_1451:
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  v1175 = 4LL;
  LODWORD(v1882) = lpMemk;
  LODWORD(v1879) = v1040;
  v1878 = 1;
  LODWORD(v1880) = -1721306479;
  DWORD2(v1879) = 1;
  LODWORD(v1881) = 1;
  DWORD2(v1880) = 1;
  DWORD2(v1881) = 1;
  ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_180951D00)(0LL, 8225LL, 4LL, &v1878);
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v1176 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v1176 == 1 )
    {
      do
      {
        if ( *v1086 )
        {
          FreeLibrary(*v1086);
        }
        v1086 += 3;
        --v1175;
      }
      while ( v1175 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v1177 = 2LL;
      v1178 = &WARBIRD::g_FuncAddress;
      v1179 = off_180790010;
      do
      {
        v1180 = *((_OWORD *)v1179 + 1);
        *(_OWORD *)v1178 = *(_OWORD *)v1179;
        v1181 = *((_OWORD *)v1179 + 2);
        *((_OWORD *)v1178 + 1) = v1180;
        v1182 = *((_OWORD *)v1179 + 3);
        *((_OWORD *)v1178 + 2) = v1181;
        v1183 = *((_OWORD *)v1179 + 4);
        *((_OWORD *)v1178 + 3) = v1182;
        v1184 = *((_OWORD *)v1179 + 5);
        *((_OWORD *)v1178 + 4) = v1183;
        v1185 = *((_OWORD *)v1179 + 6);
        *((_OWORD *)v1178 + 5) = v1184;
        v1186 = *((_OWORD *)v1179 + 7);
        v1179 += 16;
        *((_OWORD *)v1178 + 6) = v1185;
        v1178 += 16;
        *((_OWORD *)v1178 - 1) = v1186;
        --v1177;
      }
      while ( v1177 );
      v1187 = *((_OWORD *)v1179 + 1);
      *(_OWORD *)v1178 = *(_OWORD *)v1179;
      v1188 = *((_OWORD *)v1179 + 2);
      *((_OWORD *)v1178 + 1) = v1187;
      v1189 = *((_OWORD *)v1179 + 3);
      *((_OWORD *)v1178 + 2) = v1188;
      v1190 = *((_OWORD *)v1179 + 4);
      *((_OWORD *)v1178 + 3) = v1189;
      v1191 = *((_OWORD *)v1179 + 5);
      *((_OWORD *)v1178 + 4) = v1190;
      v1192 = *((_OWORD *)v1179 + 6);
      *((_OWORD *)v1178 + 5) = v1191;
      *((_OWORD *)v1178 + 6) = v1192;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
  off_180951D90[0](0LL, v1378);
LABEL_181:
  SH<void *,SH_HANDLE>::Reset(&v1738);
  *(_OWORD *)uAugend = 0LL;
  v140 = 0LL;
  *(_OWORD *)ullAugend = 0LL;
  v176 = GetProcessHeap();
  v177 = HeapAlloc(v176, 8u, 0xA0uLL);
  v100 = 0LL;
  v141 = v177;
  if ( !v177 )
  {
    v141 = 0LL;
    goto LABEL_183;
  }
  *v177 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v177[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v177[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v177[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v177[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v177[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v177[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v177[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v177[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v177[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v1193 = GetProcessHeap();
  v1194 = HeapAlloc(v1193, 8u, 8uLL);
  v100 = 0LL;
  v140 = v1194;
  if ( !v1194 )
  {
    v140 = 0LL;
    goto LABEL_183;
  }
  *v1194 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v1648 = __rdtsc();
  v1686 = 0;
  if ( RtlUIntAdd(4u, 4u, &v1686) < 0 )
  {
    goto LABEL_183;
  }
  v1687 = (unsigned int)v100;
  if ( RtlUIntAdd(v1195, 0xA0u, &v1687) < 0 )
  {
    goto LABEL_183;
  }
  if ( v1686 + v1687 < v1686 )
  {
    goto LABEL_183;
  }
  v1688 = (unsigned int)v100;
  if ( RtlUIntAdd(4u, v1196, &v1688) < 0 )
  {
    goto LABEL_183;
  }
  if ( v190 + v1688 < v190 )
  {
    goto LABEL_183;
  }
  puResult = (unsigned int)v100;
  if ( RtlUIntAdd(v189, 8u, &puResult) < 0 )
  {
    goto LABEL_183;
  }
  if ( v181 + puResult < v181 )
  {
    goto LABEL_183;
  }
  v182 = v181 + puResult;
  uAugend[1] = v181 + puResult;
  v183 = GetProcessHeap();
  v184 = (UINT *)HeapAlloc(v183, 8u, v182);
  v100 = 0LL;
  if ( !v184 )
  {
    goto LABEL_183;
  }
  *(_QWORD *)&uAugend[2] = v184;
  uAugend[0] = 0;
  LODWORD(v1764[0]) = 0;
  v1763[1] = 0LL;
  v1197 = v184;
  v1752[1] = v184;
  if ( RtlULongLongAdd((ULONGLONG)v184, 4uLL, v1764) < 0
    || (unsigned __int64)(v1197 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
  {
    goto LABEL_183;
  }
  v1200 = (UINT *)v1764[0];
  *v1197 = v1198;
  *v1200 = v1198;
  v1201 = ++uAugend[0];
  LODWORD(v1765[0]) = 0;
  v1764[1] = 0LL;
  if ( v141 )
  {
    if ( !v1199 )
    {
      goto LABEL_183;
    }
  }
  else if ( v1199 )
  {
    goto LABEL_183;
  }
  if ( *(unsigned int **)&uAugend[2] != v100 )
  {
    v1203 = *(UINT **)&uAugend[2];
    v1753 = *(_QWORD *)&uAugend[2];
    while ( (unsigned int)v100 < v1201 )
    {
      v1204 = *v1203;
      v1691 = 0;
      if ( RtlUIntAdd(4u, v1204, &v1691) < 0 || RtlULongLongAdd(v1205, v1691, &v1753) < 0 )
      {
LABEL_1635:
        v100 = 0LL;
        goto LABEL_183;
      }
      v1203 = (UINT *)v1753;
      LODWORD(v100) = v1206 + 1;
    }
    v1207 = RtlULongLongAdd((ULONGLONG)v1203, 4uLL, (ULONGLONG *)v1765);
    v100 = 0LL;
    if ( v1207 < 0 || (unsigned __int64)v1208 + v1209 + 4 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
    {
      goto LABEL_183;
    }
    *v1208 = v1209;
    if ( v141 )
    {
      memcpy_0(v1765[0], v141, v1209);
      v100 = 0LL;
    }
    v1202 = 4;
LABEL_1487:
    v1210 = uAugend[0] + 1;
    LODWORD(v1766[0]) = 0;
    ++uAugend[0];
    v1765[1] = 0LL;
    if ( !v140 )
    {
      goto LABEL_183;
    }
    if ( *(unsigned int **)&uAugend[2] == v100 )
    {
      v1703 = (unsigned int)v100;
      if ( RtlUIntAdd(v1202, 8u, &v1703) < 0 || RtlUIntAdd(uAugend[1], v1703, &uAugend[1]) < 0 )
      {
        goto LABEL_183;
      }
    }
    else
    {
      v1212 = *(UINT **)&uAugend[2];
      v1754 = *(_QWORD *)&uAugend[2];
      while ( (unsigned int)v100 < v1210 )
      {
        v1213 = *v1212;
        v1693 = 0;
        if ( RtlUIntAdd(4u, v1213, &v1693) < 0 || RtlULongLongAdd(v1214, v1693, &v1754) < 0 )
        {
          goto LABEL_1635;
        }
        v1212 = (UINT *)v1754;
        LODWORD(v100) = v1215 + 1;
      }
      v1216 = RtlULongLongAdd((ULONGLONG)v1212, 4uLL, (ULONGLONG *)v1766);
      v100 = 0LL;
      if ( v1216 < 0 || (unsigned __int64)v1217 + v1218 + 4 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
      {
        goto LABEL_183;
      }
      *v1217 = v1218;
      memcpy_0(v1766[0], v140, v1218);
      v100 = 0LL;
      v1211 = 4;
    }
    v1219 = uAugend[0] + 1;
    LODWORD(v1767) = 0;
    ++uAugend[0];
    v1766[1] = 0LL;
    if ( *(unsigned int **)&uAugend[2] == v100 )
    {
      v1694 = (unsigned int)v100;
      if ( RtlUIntAdd(v1211, 8u, &v1694) < 0 || RtlUIntAdd(uAugend[1], v1694, &uAugend[1]) < 0 )
      {
        goto LABEL_183;
      }
      v1220 = 4;
    }
    else
    {
      v1221 = *(UINT **)&uAugend[2];
      v1222 = (unsigned int)v100;
      v1755[0] = *(_QWORD *)&uAugend[2];
      while ( v1222 < v1219 )
      {
        v1223 = *v1221;
        v1695 = (unsigned int)v100;
        if ( RtlUIntAdd(4u, v1223, &v1695) < 0 || RtlULongLongAdd(v1224, v1695, v1755) < 0 )
        {
          goto LABEL_183;
        }
        v1221 = (UINT *)v1755[0];
        v1222 = v1225 + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v1221, 4uLL, (ULONGLONG *)&v1767) < 0
        || (unsigned __int64)(v1226 + 3) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
      {
        goto LABEL_183;
      }
      v1227 = v1767;
      *v1226 = 8;
      *v1227 = v1648;
    }
    ++uAugend[0];
    v1696 = (unsigned int)v100;
    if ( RtlUIntAdd(v1220, v1220, &v1696) < 0 )
    {
      goto LABEL_183;
    }
    v1697 = v1696;
    v1698[0] = (unsigned int)v100;
    if ( RtlUIntAdd(4u, 8u, v1698) < 0 )
    {
      goto LABEL_183;
    }
    if ( RtlUIntAdd(v247, v1698[0], &v1697) < 0 )
    {
      goto LABEL_183;
    }
    v1614 = v100;
    lpModuleName = (WCHAR *)v100;
    v1461 = (unsigned int)v100;
    v1644 = (int *)v100;
    v1545 = (unsigned int)v100;
    v1371 = v100;
    v100 = 0LL;
    v1526 = 0LL;
    lpMemb = v1697;
    v1476 = __rdtsc();
    if ( uAugend[1] >= 0xFFFFFFF8 )
    {
      goto LABEL_183;
    }
    Size = (SIZE_T)v141;
    v185 = (uAugend[1] + 15) & 0xFFFFFFF8;
    v1412 = (SIZE_T)v140;
    if ( v185 < uAugend[1] + 8 )
    {
      goto LABEL_183;
    }
    v186 = v185;
    v187 = GetProcessHeap();
    v188 = (unsigned __int16 *)HeapAlloc(v187, 8u, (unsigned int)v186);
    v100 = 0LL;
    v1513 = v188;
    v142 = v188;
    if ( !v188 )
    {
      v168 = -805306345;
      goto LABEL_165;
    }
    *(_DWORD *)v188 = uAugend[0];
    if ( v188 + 2 < v188 || (*((_DWORD *)v188 + 1) = uAugend[1], v188 + 4 < v188 + 2) )
    {
      v1477 = v188;
      v142 = 0LL;
      v193 = GetProcessHeap();
      HeapFree(v193, 0, v1477);
      v168 = -805306219;
      goto LABEL_155;
    }
    *(_QWORD *)((char *)v188 + v186 - 8) = v1476;
    memcpy_0(v188 + 4, *(const void **)&uAugend[2], uAugend[1]);
    v1446 = v186;
    v100 = 0LL;
    if ( !v142 )
    {
      goto LABEL_180;
    }
    if ( !(_DWORD)v186 || (dwBytes = v186 + 8, (Src = MemoryAlloc((unsigned int)v186 + 8LL)) == 0LL) )
    {
      v168 = -805306367;
      goto LABEL_1634;
    }
    v139 = 0;
    v191 = 0LL;
    do
    {
      v139 ^= *((_BYTE *)v142 + v191++);
    }
    while ( v191 < (unsigned int)v186 );
    ullAddenda = v139;
    v165 = Src;
    v1830 = 0xC81ECB17B1B54A58uLL;
    v1559 = 0;
    v137 = 0;
    v1606 = 0;
    v133 = -1;
    v166 = v1446;
    v155 = v142;
    v192 = v1446 & 7;
    if ( (v1446 & 7) != 0 )
    {
      v1607 = 0;
      v157 = 0;
      v159 = 56;
      v158 = 0;
      do
      {
        v154 = *(unsigned __int8 *)v155;
        v155 = (unsigned __int16 *)((char *)v155 + 1);
        if ( v158 >= 4 )
        {
          v156 = (v154 << v159) | v1607;
          v1607 = v156;
        }
        else
        {
          v156 = v1607;
          v157 |= v154 << (v159 - 32);
        }
        ++v158;
        v159 -= 8;
      }
      while ( (int)v158 < v192 );
      v91 = v1623;
      v160 = v156 ^ 0x42F6B18D;
      v161 = v157 ^ 0xB17A307A;
      v162 = v156 ^ 0x42F6B18D;
      v1558 = 0;
      v163 = Src;
      do
      {
        v1606 = v156;
        v1581 = v163 + 1;
        if ( v1558 >= 4 )
        {
          v162 = (v162 << 8) | HIBYTE(v162);
          v164 = v162;
        }
        else
        {
          v161 = (v161 << 8) | HIBYTE(v161);
          v164 = v161;
        }
        *v163++ = v164;
        ++v1558;
        v156 = v1606;
      }
      while ( v1558 < v192 );
      v165 = v1581;
      v1559 = v157 ^ 0xB17A307A;
      v1513 = v142;
      v139 = ullAddenda;
      Size = (SIZE_T)v141;
      v1412 = (SIZE_T)v140;
      if ( (unsigned int)v192 > 4 )
      {
        v137 = v157;
        v133 = v160 >> (8 * (8 - v192)) << (8 * (8 - v192));
        v165 = v1581;
      }
      else
      {
        v133 = 0;
        if ( (unsigned int)v192 < 4 )
        {
          v165 = v1581;
          v1559 = (v157 ^ 0xB17A307A) >> (8 * (4 - v192)) << (8 * (4 - v192));
        }
        v137 = v157;
      }
      v166 = v1446;
    }
    if ( v166 >> 3 )
    {
      v132 = v1559;
      v134 = v165 + 7;
      v138 = v166 >> 3;
      v136 = (unsigned __int8 *)(v155 + 1);
      v104 = WORD2(v1830);
      v1580 = WORD1(v1830);
      v1639 = HIWORD(v1830);
      v135 = v1606;
      do
      {
        v105 = v136[1] | ((*v136 | ((*(v136 - 1) | (*(v136 - 2) << 8)) << 8)) << 8);
        v106 = v136[5] | ((v136[4] | ((v136[3] | (v136[2] << 8)) << 8)) << 8);
        v1605 = (SIZE_T)(v136 + 8);
        v107 = v106 ^ v133;
        v108 = v132 ^ v105 ^ (v107 - 19032);
        v109 = (__ROR4__(v108 ^ HIDWORD(v1830), 7) + WORD1(v1830) * __ROR4__(v108, 15)) ^ v107;
        v110 = (v104 * __ROR4__(v109 - 1313519016, 9) - __ROR4__(v109, 10)) ^ v108 ^ HIDWORD(v1830);
        v111 = (__ROR4__(v110, 27) + HIWORD(v1830) * __ROR4__(v104 ^ v110, 28)) ^ v109;
        v112 = (HIDWORD(v1830) - (v111 ^ 0xB1B54A58)) ^ v110;
        v113 = (WORD1(v1830) * (v112 - 19032) - (v112 >> 6)) ^ v111;
        v114 = (19032 * (v104 ^ __ROR4__(v113, 15))) ^ v112;
        v115 = (v104 * (HIWORD(v1830) + __ROR4__(~v114, 3))) ^ v113;
        v116 = (v115 - HIDWORD(v1830) - 19032) ^ v114;
        v117 = (v1580 * (v1639 ^ v116)) ^ __ROR4__(v116, 10) ^ v115;
        v118 = __ROR4__(v117, 3) ^ (v104 * __ROR4__(v117 ^ 0x4A58, 26)) ^ v116;
        v119 = (19032 * (__ROR4__(v118, 15) - HIWORD(v1830))) ^ v117;
        v120 = (v119 >> 15) ^ (19032 * ((8 * (v119 - v104)) | ((v119 - v104) >> 29))) ^ (v119 >> 1) ^ (19032 * (HIWORD(v1830) ^ v119)) ^ v118;
        v121 = (WORD1(v1830) * (v120 - v104) - (v120 >> 13)) ^ v119;
        v122 = __ROR4__(v121, 11) ^ (v104 * __ROR4__(-1313519016 - v121, 9)) ^ v120;
        v123 = (v122 + 1313519016 - HIWORD(v1830)) ^ v121;
        v124 = (19032 * (v1580 ^ v123) - __ROR4__(v123, 7)) ^ v122;
        v125 = (WORD1(v1830) * __ROR4__(HIWORD(v1830) ^ v124, 28) - __ROR4__(v124, 16)) ^ v123;
        v126 = (__ROR4__(v125, 4) + v104 * __ROR4__(-1313519016 - v125, 10)) ^ v124;
        v127 = __ROR4__(v126, 9) ^ (HIWORD(v1830) * __ROR4__(v126 + 1313519016, 4)) ^ v125;
        v128 = (19032 * __ROR4__(HIDWORD(v1830) ^ v127, 24) - __ROR4__(v127, 30)) ^ v126;
        v129 = (WORD1(v1830) * __ROR4__(HIDWORD(v1830) - v128, 11) - __ROR4__(v128, 12)) ^ v127;
        v130 = (v129 >> 8) ^ (v104 * (WORD1(v1830) ^ v129)) ^ v128;
        v131 = v130 ^ HIDWORD(v1830) ^ 0xB1B54A58;
        v132 = v137 ^ v130;
        *(v134 - 4) = v132;
        v133 = v135 ^ v131 ^ v129;
        *v134 = v133;
        v134 += 8;
        v135 = v106;
        *(v134 - 13) = BYTE1(v132);
        *(v134 - 9) = BYTE1(v133);
        v136 = (unsigned __int8 *)v1605;
        *(v134 - 14) = (unsigned __int16)(v132 >> 8) >> 8;
        *(v134 - 10) = (unsigned __int16)(v133 >> 8) >> 8;
        v137 = v105;
        *(v134 - 15) = __ROR4__((((v132 >> 8) | (v132 << 24)) >> 8) | (((v132 >> 8) | (v132 << 24)) << 24), 8);
        *(v134 - 11) = __ROR4__((((v133 >> 8) | (v133 << 24)) >> 8) | (((v133 >> 8) | (v133 << 24)) << 24), 8);
        --v138;
      }
      while ( v138 );
      v139 = ullAddenda;
      v91 = v1623;
      v140 = (void *)v1412;
      v141 = (void *)Size;
      v142 = v1513;
    }
    *(_QWORD *)&Src[v1446] = v139;
    v143 = GetProcessHeap();
    v144 = HeapAlloc(v143, 8u, 0x30uLL);
    v145 = 0LL;
    if ( v144 )
    {
      v145 = v144;
    }
    v146 = v144 == 0LL ? 0xC0000017 : 0;
    if ( v144 )
    {
      *(_DWORD *)v145 = dwBytes;
      v147 = GetProcessHeap();
      v148 = HeapAlloc(v147, 8u, dwBytes);
      if ( v148 )
      {
        v145[1] = v148;
        memcpy_0(v148, Src, dwBytes);
        *((_DWORD *)v145 + 4) = 160;
        v149 = GetProcessHeap();
        v150 = HeapAlloc(v149, 8u, 0xA0uLL);
        if ( v150 )
        {
          v145[3] = v150;
          *v150 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
          v150[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
          v150[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
          v150[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
          v150[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
          v150[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
          v150[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
          v150[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
          v150[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
          v150[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
          *((_DWORD *)v145 + 8) = 8;
          v151 = GetProcessHeap();
          v152 = HeapAlloc(v151, 8u, 8uLL);
          if ( v152 )
          {
            v145[5] = v152;
            v146 = 0;
            *v152 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v153 = (unsigned int *)v145;
            goto LABEL_313;
          }
        }
      }
      v146 = -1073741801;
    }
    if ( v145 )
    {
      Sizeb = (void *)v145[1];
      if ( Sizeb )
      {
        v1228 = GetProcessHeap();
        HeapFree(v1228, 0, Sizeb);
        v145[1] = 0LL;
      }
      Sizec = (void *)v145[3];
      if ( Sizec )
      {
        v1229 = GetProcessHeap();
        HeapFree(v1229, 0, Sizec);
        v145[3] = 0LL;
      }
      Sized = (void *)v145[5];
      if ( Sized )
      {
        v1230 = GetProcessHeap();
        HeapFree(v1230, 0, Sized);
        v145[5] = 0LL;
      }
      v248 = GetProcessHeap();
      HeapFree(v248, 0, v145);
    }
    if ( v146 < 0 )
    {
      v244 = v1614;
LABEL_219:
      v1514 = v142;
      Sizea = (SIZE_T)v141;
      v1413 = (SIZE_T)v140;
      v1614 = v244;
      v196 = GetProcessHeap();
      HeapFree(v196, 0, Src);
      v168 = v146 | 0x10000000;
      if ( v168 < 0 )
      {
        goto LABEL_155;
      }
      v197 = *v244;
      v1699 = 0;
      v1700 = 4;
      v199 = RtlUIntAdd(4u, v197, &v1700);
      if ( v199 < 0
        || (v199 = RtlUIntAdd(v1700, v198, &v1700), v199 < 0)
        || (v199 = RtlUIntAdd(v1700, v244[4], &v1700), v199 < 0)
        || (v199 = RtlUIntAdd(v1700, 4u, &v1700), v199 < 0)
        || (v199 = RtlUIntAdd(v1700, v244[8], &v1700), v199 < 0) )
      {
        v212 = lpModuleName;
      }
      else
      {
        v1699 = v1700;
        v201 = v1700;
        v202 = GetProcessHeap();
        v203 = HeapAlloc(v202, 8u, v201);
        v100 = 0LL;
        *(_QWORD *)v1447 = v203;
        if ( !v203 )
        {
LABEL_292:
          v167 = STATUS_NO_MEMORY;
          goto LABEL_149;
        }
        v1756 = (ULONGLONG)v203;
        *v203 = *v244;
        v204 = RtlULongLongAdd((ULONGLONG)v203, 4uLL, &v1756);
        v1627 = v205;
        v199 = v204;
        if ( v204 < 0 )
        {
          goto LABEL_1518;
        }
        memcpy_0((void *)v1756, *((const void **)v244 + 1), *v244);
        v199 = RtlULongLongAdd(v1756, *v244, &v1756);
        v205 = *(WCHAR **)v1447;
        v1627 = *(WCHAR **)v1447;
        if ( v199 < 0 )
        {
          goto LABEL_1518;
        }
        v206 = v1756;
        *(_DWORD *)v1756 = v244[4];
        v207 = RtlULongLongAdd(v206, 4uLL, &v1756);
        v205 = v208;
        v199 = v207;
        v1627 = v208;
        if ( v207 < 0 )
        {
          goto LABEL_1518;
        }
        memcpy_0((void *)v1756, *((const void **)v244 + 3), v244[4]);
        v199 = RtlULongLongAdd(v1756, v244[4], &v1756);
        v205 = *(WCHAR **)v1447;
        v1627 = *(WCHAR **)v1447;
        if ( v199 < 0 )
        {
          goto LABEL_1518;
        }
        v209 = v1756;
        *(_DWORD *)v1756 = v244[8];
        v210 = RtlULongLongAdd(v209, 4uLL, &v1756);
        v205 = v211;
        v199 = v210;
        v1627 = v211;
        if ( v210 < 0
          || (memcpy_0((void *)v1756, *((const void **)v244 + 5), v244[8]),
              v199 = RtlULongLongAdd(v1756, v244[8], &v1756),
              v1627 = *(WCHAR **)v1447,
              v205 = *(WCHAR **)v1447,
              v199 < 0) )
        {
LABEL_1518:
          if ( v205 )
          {
            v1231 = GetProcessHeap();
            HeapFree(v1231, 0, v1627);
          }
          v212 = lpModuleName;
        }
        else
        {
          v212 = *(WCHAR **)v1447;
          lpModuleName = *(WCHAR **)v1447;
          v1461 = v1699;
        }
        v200 = v142;
      }
      v168 = v199 | 0x10000000;
      if ( v168 < 0 )
      {
        goto LABEL_155;
      }
      v213 = -1;
      if ( lpMemb < 0xFFFFFFF8 )
      {
        v213 = lpMemb + 8;
      }
      v168 = lpMemb >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
      if ( lpMemb + 8 >= 8 )
      {
        v1701 = 0;
        v1232 = (v213 + 7) & 0xFFFFFFF8;
        if ( v1232 < v213 )
        {
          v168 = -1073741675;
          goto LABEL_155;
        }
        v1701 = (v213 + 7) & 0xFFFFFFF8;
        lpModuleName = v212;
        v142 = v200;
        v1614 = v244;
        v1233 = RtlUIntAdd(v1232, 8u, &v1701);
        v100 = 0LL;
        v168 = v1233;
        if ( v1233 < 0 )
        {
LABEL_156:
          if ( !v142 )
          {
LABEL_157:
            if ( v1614 )
            {
              v268 = (void *)*((_QWORD *)v1614 + 1);
              if ( v268 )
              {
                v1322 = GetProcessHeap();
                HeapFree(v1322, 0, v268);
                *((_QWORD *)v1614 + 1) = 0LL;
              }
              v269 = (void *)*((_QWORD *)v1614 + 3);
              if ( v269 )
              {
                v1323 = GetProcessHeap();
                HeapFree(v1323, 0, v269);
                *((_QWORD *)v1614 + 3) = 0LL;
              }
              v270 = (void *)*((_QWORD *)v1614 + 5);
              if ( v270 )
              {
                v1324 = GetProcessHeap();
                HeapFree(v1324, 0, v270);
                *((_QWORD *)v1614 + 5) = 0LL;
              }
              v271 = GetProcessHeap();
              HeapFree(v271, 0, v1614);
              v100 = 0LL;
            }
            if ( lpModuleName )
            {
              v1325 = GetProcessHeap();
              HeapFree(v1325, 0, lpModuleName);
              v100 = 0LL;
            }
            if ( v1644 )
            {
              v1326 = GetProcessHeap();
              HeapFree(v1326, 0, v1644);
              v100 = 0LL;
            }
            if ( v1371 )
            {
              v272 = (void *)v1371[1];
              if ( v272 )
              {
                v1327 = GetProcessHeap();
                HeapFree(v1327, 0, v272);
                v1371[1] = 0LL;
              }
              v273 = (void *)v1371[3];
              if ( v273 )
              {
                v1328 = GetProcessHeap();
                HeapFree(v1328, 0, v273);
                v1371[3] = 0LL;
              }
              v274 = (void *)v1371[5];
              if ( v274 )
              {
                v1329 = GetProcessHeap();
                HeapFree(v1329, 0, v274);
                v1371[5] = 0LL;
              }
              v275 = GetProcessHeap();
              HeapFree(v275, 0, v1371);
              v100 = 0LL;
            }
            if ( v1526 )
            {
              v1330 = GetProcessHeap();
              HeapFree(v1330, 0, v1526);
              v100 = 0LL;
            }
LABEL_165:
            if ( v168 >= 0 )
            {
              v3 = 1;
              if ( LODWORD(ullAugend[0]) )
              {
                v170 = (_DWORD *)ullAugend[1];
                if ( ullAugend[1] )
                {
                  pullResult[0] = ullAugend[1];
                  if ( RtlULongLongAdd(ullAugend[1], 4uLL, pullResult) >= 0 )
                  {
                    v173 = (unsigned int *)pullResult[0];
                    if ( *v170 == (_DWORD)v100 )
                    {
                      v173 = v100;
                    }
                    pullResult[0] = (ULONGLONG)v173;
                    if ( *v170 == v172 && (int)*v173 >= (int)v100 && v170 && v171 > 1 )
                    {
                      for ( ii = (int)v100; ; ii = 1 )
                      {
                        v175 = v170 + 1;
                        if ( ii )
                        {
                          break;
                        }
                        if ( v175 < v170 )
                        {
                          break;
                        }
                        v170 = (_DWORD *)((char *)v175 + (unsigned int)*v170);
                        if ( v170 < v175 )
                        {
                          break;
                        }
                      }
                    }
                  }
                }
              }
              goto LABEL_183;
            }
LABEL_180:
            v3 = 1;
            goto LABEL_183;
          }
LABEL_1634:
          v1321 = GetProcessHeap();
          HeapFree(v1321, 0, v142);
          v100 = 0LL;
          goto LABEL_157;
        }
        v1614 = v244;
        lpModuleName = v1234;
        if ( !*(_QWORD *)&uAugend[2] )
        {
          goto LABEL_1532;
        }
        v1235 = 1;
        v1614 = v244;
        lpModuleName = v1234;
        if ( uAugend[0] <= 1 )
        {
          goto LABEL_1532;
        }
        v1236 = *(UINT **)&uAugend[2];
        v1757 = *(_QWORD *)&uAugend[2];
        while ( 1 )
        {
          lpMemo = *v1236;
          if ( (unsigned int)v100 >= v1235 )
          {
            break;
          }
          v168 = RtlULongLongAdd((ULONGLONG)v1236, 4uLL, &v1757);
          if ( v168 < 0 )
          {
            goto LABEL_155;
          }
          v168 = RtlULongLongAdd(v1757, lpMemo, &v1757);
          if ( v168 < 0 )
          {
            goto LABEL_155;
          }
          v1236 = (UINT *)v1757;
          LODWORD(v100) = v1235 + v1237;
        }
        v100 = 0LL;
        if ( v1236 + 1 < v1236 )
        {
          v168 = -1073741675;
          goto LABEL_156;
        }
        v1614 = v244;
        lpModuleName = v1234;
        if ( !*(_QWORD *)&uAugend[2] || (v1614 = v244, lpModuleName = v1234, uAugend[0] <= 2) )
        {
LABEL_1532:
          v168 = -1073741811;
          goto LABEL_156;
        }
        v1238 = *(unsigned int **)&uAugend[2];
        v1758 = *(_QWORD *)&uAugend[2];
        while ( (unsigned int)v100 < 2 )
        {
          v1566 = *v1238;
          v168 = RtlULongLongAdd((ULONGLONG)v1238, 4uLL, &v1758);
          if ( v168 < 0 )
          {
            goto LABEL_155;
          }
          v168 = RtlULongLongAdd(v1758, v1566, &v1758);
          if ( v168 < 0 )
          {
            goto LABEL_155;
          }
          v1238 = (unsigned int *)v1758;
          LODWORD(v100) = v1239 + v1240;
        }
        if ( v1238 + 1 < v1238 )
        {
          v168 = -1073741675;
          goto LABEL_155;
        }
        v1614 = v244;
        lpModuleName = v1234;
        v1702 = 4;
        v1241 = RtlUIntAdd(4u, v1701, &v1702);
        v100 = 0LL;
        v168 = v1241;
        if ( v1241 < 0
          || (v168 = RtlUIntAdd(v1702, v1242, &v1702), v168 < 0)
          || (v168 = RtlUIntAdd(v1702, lpMemo, &v1702), v168 < 0)
          || (v168 = RtlUIntAdd(v1702, (_DWORD)v100 + 4, &v1702), v168 < 0)
          || (v168 = RtlUIntAdd(v1702, v1244, &v1702), v168 < 0) )
        {
          if ( v168 < 0 )
          {
            goto LABEL_156;
          }
          v214 = (unsigned int)v100;
        }
        else
        {
          v214 = v1702;
        }
        v1614 = v244;
        lpModuleName = v1243;
        if ( v214 > 0x400000 )
        {
          v168 = -2147418113;
          goto LABEL_156;
        }
        v1545 = v214;
        v1413 = (SIZE_T)v140;
        Sizea = (SIZE_T)v141;
        v1514 = v142;
      }
      else
      {
        v100 = 0LL;
        if ( v168 < 0 )
        {
          goto LABEL_156;
        }
        v214 = v1545;
      }
      v215 = v214;
      v216 = GetProcessHeap();
      v217 = (int *)HeapAlloc(v216, 8u, v215);
      v218 = v1644;
      if ( v217 )
      {
        v218 = v217;
      }
      v1644 = v218;
      v168 = v217 != 0LL ? 0x10000000 : -805306345;
      if ( !v217 )
      {
        goto LABEL_155;
      }
      hModule = 0LL;
      v1781 = 0LL;
      v1782 = 0LL;
      if ( !lpModuleName || !v218 )
      {
        v168 = -2147024809;
        goto LABEL_155;
      }
      LODWORD(v1782) = v1461;
      *(_QWORD *)((char *)&v1782 + 4) = v1545;
      *(_QWORD *)&v1781 = lpModuleName;
      *((_QWORD *)&v1781 + 1) = v218;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
        && (v194 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
      {
        v1245 = v194(134LL, &v1781);
        v168 = v1245 | 0x10000000;
        if ( v1245 >= 0 )
        {
          v169 = DWORD1(v1782);
          goto LABEL_153;
        }
        v100 = 0LL;
      }
      else
      {
        v195 = GetLastError();
        v100 = 0LL;
        v168 = v195;
        if ( v195 > 0 )
        {
          v168 = (unsigned __int16)v195 | 0x80070000;
        }
        if ( v168 >= 0 )
        {
          v168 = -2147467259;
        }
      }
      if ( v168 == -805306333 )
      {
        v168 = -2147024774;
        goto LABEL_156;
      }
      if ( v168 < 0 )
      {
        goto LABEL_156;
      }
      v169 = v1545;
LABEL_153:
      v1475 = 0LL;
      v1713 = 0;
      v1760 = (ULONGLONG)v1644;
      if ( v169 < 4 )
      {
LABEL_154:
        v168 = -805306306;
LABEL_155:
        v100 = 0LL;
        goto LABEL_156;
      }
      lpMemp = *v1644;
      v1246 = RtlULongLongAdd((ULONGLONG)v1644, 4uLL, &v1760);
      v100 = 0LL;
      v1247 = v1246;
      if ( v1246 < 0 )
      {
        goto LABEL_1600;
      }
      v1247 = RtlUIntAdd(0, 4u, &v1713);
      if ( v1247 < 0 )
      {
        goto LABEL_1600;
      }
      if ( v1248 - v1713 >= (unsigned int)v1249 )
      {
        dwBytesm = (const void *)v1760;
        v1557 = v1249;
        v1247 = RtlULongLongAdd(v1760, (unsigned int)v1249, &v1760);
        if ( v1247 < 0 )
        {
          goto LABEL_1600;
        }
        v1247 = RtlUIntAdd(v1713, v1250, &v1713);
        if ( v1247 < 0 )
        {
          goto LABEL_1600;
        }
        v1252 = (unsigned int)((_DWORD)v100 + 4);
        if ( v1251 - v1713 >= (unsigned int)v1252 )
        {
          v1458 = *(_DWORD *)v1760;
          v1247 = RtlULongLongAdd(v1760, v1252, &v1760);
          if ( v1247 >= 0 )
          {
            v1247 = RtlUIntAdd(v1713, 4u, &v1713);
            if ( v1247 >= 0 )
            {
              if ( v1253 - v1713 < (unsigned int)v1254 )
              {
                goto LABEL_154;
              }
              v1567 = (const void *)v1760;
              v1613 = v1254;
              v1247 = RtlULongLongAdd(v1760, (unsigned int)v1254, &v1760);
              if ( v1247 >= 0 )
              {
                v1247 = RtlUIntAdd(v1713, v1255, &v1713);
                if ( v1247 >= 0 )
                {
                  if ( v1256 - v1713 < 4 )
                  {
                    goto LABEL_154;
                  }
                  v1474 = *(_DWORD *)v1760;
                  v1247 = RtlULongLongAdd(v1760, 4uLL, &v1760);
                  if ( v1247 >= 0 )
                  {
                    v1247 = RtlUIntAdd(v1713, 4u, &v1713);
                    if ( v1247 >= 0 )
                    {
                      if ( v1257 - v1713 < v1258 )
                      {
                        goto LABEL_154;
                      }
                      v1247 = RtlUIntAdd(v1713, v1258, &v1713);
                      if ( v1247 >= 0 )
                      {
                        if ( v1259 != v1713 || (unsigned int)(lpMemp + v1260 + v1261) + 12LL != v1259 )
                        {
                          goto LABEL_154;
                        }
                        v1262 = GetProcessHeap();
                        v1263 = HeapAlloc(v1262, 8u, 0x30uLL);
                        v1264 = 0LL;
                        if ( v1263 )
                        {
                          v1264 = v1263;
                        }
                        v1633 = v1264;
                        v1247 = v1263 == 0LL ? 0xC0000017 : 0;
                        if ( !v1263 )
                        {
                          goto LABEL_1593;
                        }
                        if ( dwBytesm )
                        {
                          *(_DWORD *)v1264 = lpMemp;
                          v1265 = GetProcessHeap();
                          v1266 = HeapAlloc(v1265, 8u, v1557);
                          if ( !v1266 )
                          {
                            goto LABEL_1592;
                          }
                          v1633[1] = v1266;
                          v1247 = 0;
                          memcpy_0(v1266, dwBytesm, v1557);
                          v1264 = v1633;
                          v1614 = v244;
                          v1413 = (SIZE_T)v140;
                          Sizea = (SIZE_T)v141;
                          v1514 = v142;
                        }
                        else
                        {
                          *(_DWORD *)v1264 = 0;
                          v1264[1] = 0LL;
                        }
                        if ( !v1567 )
                        {
                          *((_DWORD *)v1264 + 4) = 0;
                          v1264[3] = 0LL;
                          goto LABEL_1589;
                        }
                        *((_DWORD *)v1264 + 4) = v1458;
                        v1267 = GetProcessHeap();
                        v1268 = HeapAlloc(v1267, 8u, v1613);
                        if ( v1268 )
                        {
                          v1633[3] = v1268;
                          v1247 = 0;
                          memcpy_0(v1268, v1567, v1613);
                          v1264 = v1633;
                          v1614 = v244;
                          v1413 = (SIZE_T)v140;
                          Sizea = (SIZE_T)v141;
                          v1514 = v142;
LABEL_1589:
                          if ( !v1760 )
                          {
                            *((_DWORD *)v1264 + 8) = 0;
                            v1264[5] = 0LL;
                            goto LABEL_1596;
                          }
                          *((_DWORD *)v1264 + 8) = v1474;
                          v1269 = GetProcessHeap();
                          v1270 = HeapAlloc(v1269, 8u, v1474);
                          if ( v1270 )
                          {
                            v1633[5] = v1270;
                            v1247 = 0;
                            memcpy_0(v1270, (const void *)v1760, v1474);
                            v1264 = v1633;
                            v1614 = v244;
                            v1413 = (SIZE_T)v140;
                            Sizea = (SIZE_T)v141;
                            v1514 = v142;
LABEL_1596:
                            v220 = (unsigned int *)v1264;
                            v1475 = (unsigned int *)v1264;
LABEL_256:
                            v100 = 0LL;
                            if ( v1247 < 0 )
                            {
                              v1371 = 0LL;
                              v221 = 0LL;
                              if ( v220 )
                              {
                                v1375 = (void *)*((_QWORD *)v220 + 1);
                                if ( v1375 )
                                {
                                  v1275 = GetProcessHeap();
                                  HeapFree(v1275, 0, v1375);
                                  v220 = v1475;
                                  *((_QWORD *)v1475 + 1) = 0LL;
                                }
                                v1376 = (void *)*((_QWORD *)v220 + 3);
                                if ( v1376 )
                                {
                                  v1276 = GetProcessHeap();
                                  HeapFree(v1276, 0, v1376);
                                  v220 = v1475;
                                  *((_QWORD *)v1475 + 3) = 0LL;
                                }
                                v1377 = (void *)*((_QWORD *)v220 + 5);
                                if ( v1377 )
                                {
                                  v1277 = GetProcessHeap();
                                  HeapFree(v1277, 0, v1377);
                                  *((_QWORD *)v1475 + 5) = 0LL;
                                }
                                v222 = GetProcessHeap();
                                HeapFree(v222, 0, v1475);
                                v100 = 0LL;
                                v221 = 0LL;
                                v1371 = 0LL;
                              }
                            }
                            else
                            {
                              v221 = v220;
                              v1371 = v220;
                            }
LABEL_265:
                            v168 = v1247 | 0x10000000;
                            if ( v168 < 0 )
                            {
                              goto LABEL_156;
                            }
                            if ( !v221 || (v1478 = *((_QWORD *)v221 + 1)) == 0 || *v221 == (_DWORD)v100 )
                            {
                              v168 = -805306355;
                              goto LABEL_156;
                            }
                            v223 = *v221 - 8LL;
                            dwBytesa = v223;
                            v224 = (unsigned int *)MemoryAlloc(v223);
                            v100 = 0LL;
                            v1526 = v224;
                            v225 = v224;
                            if ( !v224 )
                            {
                              goto LABEL_1622;
                            }
                            v226 = (unsigned __int8 *)v1478;
                            v1828 = 0x7F1137FAB69605ELL;
                            v227 = 0;
                            v228 = 0;
                            v1546 = v1478;
                            v1462 = v225;
                            v229 = v223 & 7;
                            if ( (v223 & 7) != 0 )
                            {
                              v1649 = 0;
                              v230 = 0;
                              lpMemc = 0;
                              v231 = v1371;
                              do
                              {
                                v232 = *v226++;
                                if ( v230 >= 4 )
                                {
                                  v1649 |= v232 << v1650;
                                }
                                else
                                {
                                  v228 |= v232 << (v1650 - 32);
                                }
                                v1650 -= 8;
                                v230 = lpMemc + 1;
                                lpMemc = v230;
                              }
                              while ( (int)v230 < (int)v229 );
                              v1278 = v228 ^ 0x92F65A5;
                              v1279 = v228 ^ 0x92F65A5;
                              v1459 = 0;
                              v1280 = v1649 ^ 0x699A899C;
                              v225 = v1462;
                              do
                              {
                                v1546 = (SIZE_T)v226;
                                v1568 = (ULONGLONG)(v225 + 1);
                                if ( v1459 >= 4 )
                                {
                                  v1280 = (v1280 << 8) | HIBYTE(v1280);
                                  v1281 = v1280;
                                }
                                else
                                {
                                  v1279 = (v1279 << 8) | HIBYTE(v1279);
                                  v1281 = v1279;
                                }
                                *v1462 = v1281;
                                ++v225;
                                ++v1459;
                                v226 = (unsigned __int8 *)v1546;
                                v1462 = (_BYTE *)v1568;
                              }
                              while ( v1459 < (int)v229 );
                              v227 = 0;
                              v91 = v1623;
                              lpMemq = v228;
                              v1460 = v228 ^ 0x92F65A5;
                              v1614 = v244;
                              v1514 = v142;
                              Sizea = (SIZE_T)v141;
                              v1413 = (SIZE_T)v140;
                              if ( v229 <= 4 )
                              {
                                v228 = 0;
                                if ( v229 >= 4 )
                                {
                                  goto LABEL_1614;
                                }
                                v1460 = v1278 >> (8 * (4 - v229)) << (8 * (4 - v229));
                              }
                              else
                              {
                                v228 = (v1649 ^ 0x699A899Cu) >> (8 * (8 - v229)) << (8 * (8 - v229));
                              }
                              v225 = (_BYTE *)v1568;
                            }
                            else
                            {
                              lpMemq = 0;
                              v1460 = 0;
                              v231 = v1371;
                            }
LABEL_1614:
                            if ( v223 >> 3 )
                            {
                              v1282 = v225 + 7;
                              v1283 = HIDWORD(v1828);
                              v1284 = (unsigned __int8 *)(v1546 + 2);
                              v1285 = WORD1(v1828);
                              v1286 = dwBytesa >> 3;
                              v1287 = lpMemq;
                              v1288 = v1460;
                              v1289 = WORD2(v1828);
                              do
                              {
                                v1290 = *(v1284 - 1) | (*(v1284 - 2) << 8);
                                v1291 = v1284[2] << 8;
                                v1292 = *v1284;
                                v1284 += 8;
                                v1293 = *(v1284 - 7) | ((v1292 | (v1290 << 8)) << 8);
                                v1294 = v1293 ^ v1288;
                                v1295 = *(v1284 - 3) | ((*(v1284 - 4) | ((*(v1284 - 5) | v1291) << 8)) << 8);
                                v1296 = v1294 ^ v1283 ^ 0xAB69605E ^ v1295 ^ v228;
                                v1297 = (__ROR4__(v1296, 22) + v1289 * __ROR4__(v1296 + 1419157410, 27)) ^ v1294;
                                v1298 = (v1285 * __ROR4__(v1297 + v1283, 9) - __ROR4__(v1297, 30)) ^ v1296;
                                v1299 = (24670 * (v1298 - v1289) - (v1298 >> 13)) ^ v1297;
                                v1300 = (HIWORD(v1828) * __ROR4__(v1299 ^ v1285, 26) - __ROR4__(v1299, 30)) ^ v1298;
                                v1301 = (v1283 - (v1300 ^ 0xAB69605E)) ^ v1299;
                                v1302 = (v1285 * (v1301 ^ v1289)) ^ __ROR4__(v1301, 6) ^ v1300;
                                v1303 = (__ROR4__(v1302, 30) + 24670 * __ROR4__(v1302 + v1283, 15)) ^ v1301;
                                v1304 = (HIWORD(v1828) * __ROR4__(v1303 + 1419157410, 14) - __ROR4__(v1303, 24)) ^ v1302;
                                v1305 = __ROR4__(v1304, 10) ^ (v1289 * __ROR4__(v1304 ^ 0xAB69605E, 12)) ^ v1303;
                                v1306 = (v1305 >> 10) ^ (v1285 * (v1305 ^ HIWORD(v1828))) ^ v1304;
                                v1307 = (HIWORD(v1828) * (__ROR4__(~v1306, 5) + 24670)) ^ v1305;
                                v1308 = (v1307 - HIWORD(v1828)) ^ 0xAB69605E ^ v1306;
                                v1309 = ((v1308 >> 2) + v1289 * __ROR4__(v1308 ^ HIWORD(v1828), 30)) ^ v1307;
                                v1310 = (__ROR4__(v1309, 25) + v1285 * __ROR4__(v1309 - v1283, 6)) ^ v1308;
                                v1311 = (24670 * (v1310 ^ v1289) + __ROR4__(v1310, 9)) ^ v1309;
                                v1312 = (__ROR4__(v1311, 25) + HIWORD(v1828) * __ROR4__(v1311 ^ v1285, 27)) ^ v1310;
                                v1313 = v1283 ^ v1312 ^ v1311 ^ 0xAB69605E;
                                v1314 = (v1289 * (__ROR4__(v1313, 3) - WORD1(v1828))) ^ v1312;
                                v1315 = (24670 * __ROR4__(v1314 - v1283, 1) - __ROR4__(v1314, 6)) ^ v1313;
                                v1316 = (__ROR4__(v1315, 18) + HIWORD(v1828) * __ROR4__(v1315 - 1419157410, 29)) ^ v1314;
                                v1317 = (v1289 * __ROR4__(v1316 - 1419157410, 17) - __ROR4__(v1316, 14)) ^ v1315;
                                v1318 = (v1317 >> 3) ^ (WORD1(v1828) * (v1317 ^ 0x605E)) ^ v1316;
                                lpMemr = v1649 ^ v1318;
                                v1649 = v1295;
                                v1288 = v1287 ^ v1317 ^ __ROR4__(v1318, 30) ^ (24670 * __ROR4__(v1283 ^ v1318, 28));
                                *(v1282 - 4) = v1288;
                                *v1282 = lpMemr;
                                v1282 += 8;
                                v1287 = v1293;
                                *(v1282 - 13) = BYTE1(v1288);
                                *(v1282 - 9) = BYTE1(lpMemr);
                                v1285 = WORD1(v1828);
                                *(v1282 - 14) = (unsigned __int16)(v1288 >> 8) >> 8;
                                *(v1282 - 10) = (unsigned __int16)(lpMemr >> 8) >> 8;
                                *(v1282 - 15) = __ROR4__(
                                                  (((v1288 >> 8) | (v1288 << 24)) >> 8) | (((v1288 >> 8) | (v1288 << 24)) << 24),
                                                  8);
                                v228 = lpMemr;
                                *(v1282 - 11) = __ROR4__(
                                                  (((lpMemr >> 8) | (lpMemr << 24)) >> 8) | (((lpMemr >> 8) | (lpMemr << 24)) << 24),
                                                  8);
                                --v1286;
                              }
                              while ( v1286 );
                              v227 = 0;
                              v91 = v1623;
                              v140 = (void *)v1413;
                              v141 = (void *)Sizea;
                              v142 = v1514;
                              v244 = v1614;
                              v231 = v1371;
                              v223 = dwBytesa;
                            }
                            v1319 = v1526;
                            for ( jj = 0LL; jj < v223; ++jj )
                            {
                              v227 ^= *((_BYTE *)v1526 + jj);
                            }
                            v239 = lpModuleName;
                            v1614 = v244;
                            v1371 = v231;
                            if ( v227 != *(_QWORD *)(v223 + v1478) )
                            {
                              MemoryFree(v1526);
                              v100 = 0LL;
LABEL_1622:
                              v168 = -805306367;
                              v1526 = 0LL;
                              goto LABEL_156;
                            }
                            v1371 = v231;
                            v1614 = v244;
                            if ( (unsigned int)v223 >= 4 )
                            {
                              lpMemd = *v1526;
                              v233 = v1526 + 1;
                              v1614 = v244;
                              v1371 = v231;
                              if ( v1526 + 1 < v1526 )
                              {
LABEL_147:
                                v167 = STATUS_INTEGER_OVERFLOW;
                                goto LABEL_148;
                              }
                              if ( (unsigned int)(v223 - 4) < 4 )
                              {
                                v167 = STATUS_DATA_ERROR;
                                v1371 = v231;
LABEL_1626:
                                v1614 = v244;
                                goto LABEL_1628;
                              }
                              v234 = *v233;
                              v1448 = *v233;
                              v1560 = v1526 + 2;
                              if ( v1526 + 2 < v1526 + 1 )
                              {
LABEL_145:
                                v1371 = v231;
LABEL_146:
                                v1526 = v1319;
                                lpModuleName = v239;
                                v1614 = v244;
                                goto LABEL_147;
                              }
                              dwBytesb = (SIZE_T)v244;
                              v1547 = (SIZE_T)v231;
                              if ( (int)v223 - 8 >= (unsigned int)v234 )
                              {
                                if ( (unsigned int)v234 < 0xFFFFFFF8 )
                                {
                                  v235 = (unsigned int)v234;
                                  v1628 = (LPVOID)*v233;
                                  if ( (char *)v1526 + (unsigned int)v223 >= (char *)v1526 + v234 + 8
                                    && (unsigned __int64)(unsigned int)v223 + -(__int64)(unsigned int)v234 - 8 < 8 )
                                  {
                                    v1371 = v231;
                                    v236 = 0LL;
                                    v100 = 0LL;
                                    v1582 = 0LL;
                                    v1761 = 0LL;
                                    v167 = 0;
                                    v1463 = 0;
                                    v1614 = (unsigned int *)dwBytesb;
                                    if ( v1526 == (unsigned int *)-8LL )
                                    {
LABEL_284:
                                      if ( !v1448 )
                                      {
                                        goto LABEL_285;
                                      }
                                      v237 = GetProcessHeap();
                                      v238 = HeapAlloc(v237, 8u, v235);
                                      v100 = 0LL;
                                      v1582 = v238;
                                      v236 = v238;
                                      if ( v238 )
                                      {
                                        v167 = 0;
LABEL_285:
                                        if ( v1560 )
                                        {
                                          memcpy_0(v236, v1560, v235);
                                          v236 = v1582;
                                          v100 = 0LL;
                                        }
                                        ullAugend[0] = __PAIR64__(v1448, v1463);
                                        ullAugend[1] = (ULONGLONG)v236;
LABEL_288:
                                        if ( v167 >= 0 && lpMemd != LODWORD(ullAugend[0]) )
                                        {
                                          v167 = STATUS_DATA_ERROR;
                                        }
                                        goto LABEL_149;
                                      }
                                      goto LABEL_292;
                                    }
                                    v167 = RtlULongLongAdd((ULONGLONG)v1560, v235, &v1761);
                                    v1371 = (_QWORD *)v1547;
                                    v1614 = v240;
                                    lpModuleName = v239;
                                    if ( v167 < 0 )
                                    {
                                      goto LABEL_149;
                                    }
                                    v241 = v1526 + 2;
                                    v242 = (_QWORD *)v1547;
                                    v1371 = (_QWORD *)v1547;
                                    v243 = v1526 + 2;
                                    v244 = (unsigned int *)dwBytesb;
                                    v1614 = (unsigned int *)dwBytesb;
                                    lpModuleName = v239;
                                    while ( (unsigned __int64)v243 < v1761 )
                                    {
                                      if ( v243 + 1 < v243 )
                                      {
                                        goto LABEL_147;
                                      }
                                      v1560 = v241;
                                      lpModuleName = v239;
                                      v1614 = (unsigned int *)dwBytesb;
                                      v1371 = v242;
                                      v1526 = v1319;
                                      if ( (unsigned __int64)(v243 + 1) > v1761 )
                                      {
                                        goto LABEL_1625;
                                      }
                                      v245 = *v243;
                                      v1704 = 0;
                                      v167 = RtlUIntAdd(4u, v245, &v1704);
                                      if ( v167 < 0 )
                                      {
                                        v1526 = v1319;
                                        v100 = 0LL;
                                        v1371 = v242;
                                        v1614 = (unsigned int *)dwBytesb;
                                        lpModuleName = v239;
                                        goto LABEL_288;
                                      }
                                      v288 = v246 + v1704;
                                      if ( v288 < v246 )
                                      {
                                        v1371 = v242;
                                        goto LABEL_146;
                                      }
                                      v243 = (UINT *)(v246 + v1704);
                                      v167 = 0;
                                      if ( v288 > v1761 )
                                      {
LABEL_1625:
                                        v167 = STATUS_INVALID_PARAMETER;
                                        v1371 = v242;
                                        goto LABEL_1626;
                                      }
                                      ++v1463;
                                      v241 = v1560;
                                    }
                                    if ( v243 == (UINT *)v1761 )
                                    {
                                      v235 = (SIZE_T)v1628;
                                      v100 = 0LL;
                                      v236 = 0LL;
                                      goto LABEL_284;
                                    }
                                    v167 = STATUS_INVALID_PARAMETER;
LABEL_148:
                                    v100 = 0LL;
LABEL_149:
                                    v168 = v167 | 0x10000000;
                                    goto LABEL_156;
                                  }
                                  v167 = STATUS_DATA_ERROR;
                                  v1614 = (unsigned int *)dwBytesb;
                                  v1371 = v231;
LABEL_1628:
                                  v1526 = v1319;
                                  lpModuleName = v239;
                                  goto LABEL_148;
                                }
                                goto LABEL_145;
                              }
                            }
                            v167 = STATUS_DATA_ERROR;
                            goto LABEL_148;
                          }
                        }
LABEL_1592:
                        v1247 = STATUS_NO_MEMORY;
LABEL_1593:
                        v1272 = v1633;
                        if ( v1633 )
                        {
                          v1372 = (void *)v1633[1];
                          if ( v1372 )
                          {
                            v1271 = GetProcessHeap();
                            HeapFree(v1271, 0, v1372);
                            v1272 = v1633;
                            v1633[1] = 0LL;
                          }
                          v1373 = (void *)v1272[3];
                          if ( v1373 )
                          {
                            v1273 = GetProcessHeap();
                            HeapFree(v1273, 0, v1373);
                            v1272 = v1633;
                            v1633[3] = 0LL;
                          }
                          v1374 = (void *)v1272[5];
                          if ( v1374 )
                          {
                            v1274 = GetProcessHeap();
                            HeapFree(v1274, 0, v1374);
                            v1633[5] = 0LL;
                          }
                          v219 = GetProcessHeap();
                          HeapFree(v219, 0, v1633);
                        }
                        v220 = 0LL;
                        goto LABEL_256;
                      }
                    }
                  }
                }
              }
            }
          }
          v100 = 0LL;
LABEL_1600:
          v221 = (unsigned int *)v1371;
          goto LABEL_265;
        }
      }
      v168 = -805306306;
      goto LABEL_156;
    }
    v153 = 0LL;
LABEL_313:
    v244 = v153;
    goto LABEL_219;
  }
  v1690 = (unsigned int)v100;
  if ( RtlUIntAdd(v1198, v1199, &v1690) >= 0 && RtlUIntAdd(uAugend[1], v1690, &uAugend[1]) >= 0 )
  {
    goto LABEL_1487;
  }
LABEL_183:
  *(_QWORD *)uAugend = 0LL;
  v178 = *(void **)&uAugend[2];
  if ( *(_QWORD *)&uAugend[2] )
  {
    v1331 = GetProcessHeap();
    HeapFree(v1331, 0, v178);
    v100 = 0LL;
    *(_QWORD *)&uAugend[2] = 0LL;
  }
  ullAugend[0] = 0LL;
  v179 = (void *)ullAugend[1];
  if ( ullAugend[1] )
  {
    v1332 = GetProcessHeap();
    HeapFree(v1332, 0, v179);
    v100 = 0LL;
    ullAugend[1] = 0LL;
  }
  if ( v141 )
  {
    v1333 = GetProcessHeap();
    HeapFree(v1333, 0, v141);
    v100 = 0LL;
  }
  if ( v140 )
  {
    v180 = GetProcessHeap();
    HeapFree(v180, 0, v140);
    v100 = 0LL;
  }
LABEL_100:
  v99 = v1676;
  v98 = v100;
  v2 = (int *)v1744;
LABEL_101:
  v86 = 4LL;
LABEL_102:
  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
  {
    ;
  }
  v101 = g_WarbirdSecureFunctionsRefCount;
  if ( g_WarbirdSecureFunctionsRefCount > 0 )
  {
    --g_WarbirdSecureFunctionsRefCount;
    if ( v101 == 1 )
    {
      v1334 = (HMODULE *)&WARBIRD::g_arModuleInfo;
      do
      {
        if ( *v1334 )
        {
          FreeLibrary(*v1334);
        }
        v1334 += 3;
        --v86;
      }
      while ( v86 );
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      v1335 = 2LL;
      v1336 = &WARBIRD::g_FuncAddress;
      v1337 = off_180790010;
      do
      {
        v1338 = *((_OWORD *)v1337 + 1);
        *(_OWORD *)v1336 = *(_OWORD *)v1337;
        v1339 = *((_OWORD *)v1337 + 2);
        *((_OWORD *)v1336 + 1) = v1338;
        v1340 = *((_OWORD *)v1337 + 3);
        *((_OWORD *)v1336 + 2) = v1339;
        v1341 = *((_OWORD *)v1337 + 4);
        *((_OWORD *)v1336 + 3) = v1340;
        v1342 = *((_OWORD *)v1337 + 5);
        *((_OWORD *)v1336 + 4) = v1341;
        v1343 = *((_OWORD *)v1337 + 6);
        *((_OWORD *)v1336 + 5) = v1342;
        v1344 = *((_OWORD *)v1337 + 7);
        v1337 += 16;
        *((_OWORD *)v1336 + 6) = v1343;
        v1336 += 16;
        *((_OWORD *)v1336 - 1) = v1344;
        --v1335;
      }
      while ( v1335 );
      LODWORD(v100) = 0;
      v1345 = *((_OWORD *)v1337 + 1);
      *(_OWORD *)v1336 = *(_OWORD *)v1337;
      v1346 = *((_OWORD *)v1337 + 2);
      *((_OWORD *)v1336 + 1) = v1345;
      v1347 = *((_OWORD *)v1337 + 3);
      *((_OWORD *)v1336 + 2) = v1346;
      v1348 = *((_OWORD *)v1337 + 4);
      *((_OWORD *)v1336 + 3) = v1347;
      v1349 = *((_OWORD *)v1337 + 5);
      *((_OWORD *)v1336 + 4) = v1348;
      v1350 = *((_OWORD *)v1337 + 6);
      *((_OWORD *)v1336 + 5) = v1349;
      *((_OWORD *)v1336 + 6) = v1350;
    }
  }
  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, (__int32)v100);
  if ( v98 )
  {
    LocalFree(v98);
  }
  if ( v91 >= 0 )
  {
    if ( v99 != 4 )
    {
      goto LABEL_108;
    }
    v3 = *v2;
    goto LABEL_114;
  }
  switch ( v91 )
  {
    case -805306316:
      v1675 = -1073418222;
      goto LABEL_114;
    case -805306139:
    case -1073425151:
      v1675 = -1073418201;
      goto LABEL_114;
    case -805306306:
      v1675 = -1073418200;
      goto LABEL_114;
  }
  v1675 = v91;
  if ( v91 == -2147024774 )
  {
LABEL_108:
    v102 = -1073418210;
  }
  else
  {
LABEL_114:
    v102 = v1675;
  }
  if ( v2 )
  {
    LocalFree(v2);
  }
  if ( v102 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      110LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanaavailability.cpp",
      (const char *)(unsigned int)v102);
    return (unsigned int)v102;
  }
  else
  {
    *(_BYTE *)v1722 = v3 != 0;
    return 0LL;
  }
}
