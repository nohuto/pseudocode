/*
 * XREFs of ??0AtmosCheck@@QEAA@XZ
 * Callers:
 *     ??$Make@VAtmosCheck@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAtmosCheck@@@12@XZ
 * Callees:
 *     ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ
 *     ??1CHandle@ATL@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ??4?$SP@KV?$SP_MEM@K@@@@QEAAAEAV0@V?$CTypeWrapper@PEAK@@@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@2@@Z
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

// Hidden C++ exception states: #wind=16
AtmosCheck *__fastcall AtmosCheck::AtmosCheck(AtmosCheck *this)
{
  AtmosCheck *v1; // rdi
  _QWORD *v2; // rax
  int v3; // eax
  char *v4; // rax
  _BYTE *v5; // rdi
  int v6; // esi
  int v7; // r12d
  int v8; // r9d
  int v9; // r8d
  _BYTE *v10; // r14
  unsigned __int8 *v11; // r15
  __int64 v12; // r13
  int v13; // ebx
  int v14; // r11d
  int v15; // edx
  unsigned int v16; // r8d
  int v17; // r9d
  unsigned int v18; // r10d
  int v19; // r8d
  unsigned int v20; // r9d
  int v21; // r10d
  int v22; // edx
  int v23; // r8d
  unsigned int v24; // r9d
  int v25; // edx
  int v26; // r8d
  unsigned int v27; // r10d
  unsigned int v28; // r8d
  int v29; // r9d
  int v30; // edx
  unsigned int v31; // r8d
  int v32; // r9d
  int v33; // edx
  int v34; // r8d
  unsigned int v35; // r9d
  int v36; // edx
  unsigned __int64 v37; // rcx
  char v38; // al
  int v39; // esi
  unsigned int v40; // r12d
  int v41; // r13d
  HMODULE *v42; // rbx
  __int64 v43; // rdi
  void *v44; // rbx
  const WCHAR *v45; // rdx
  __int64 v46; // rax
  _BYTE *v47; // rdi
  HMODULE *v48; // r14
  __int64 v49; // rax
  char *v50; // rdx
  unsigned int v51; // r15d
  unsigned int v52; // r14d
  __int64 v53; // rcx
  const CHAR *v54; // rdx
  __int64 v55; // rax
  __int64 (__fastcall *v56)(); // rcx
  HANDLE v57; // rax
  const wchar_t *v58; // rdi
  const wchar_t *v59; // rsi
  int v60; // r15d
  signed int v61; // r14d
  __int64 v62; // r13
  wchar_t *v63; // rax
  bool v64; // sf
  wchar_t *v65; // rbx
  __int64 v66; // r9
  wchar_t *v67; // rcx
  wchar_t *i; // r12
  wchar_t *v69; // r8
  signed int LastError; // eax
  __int64 (__fastcall *v71)(); // rbx
  DWORD CurrentThreadId; // eax
  __int64 v73; // r13
  LPVOID v74; // rax
  LPVOID v75; // rbx
  __int64 v76; // r9
  ULONGLONG v77; // rcx
  ULONGLONG j; // r12
  ULONGLONG v79; // r8
  signed int v80; // eax
  HANDLE CurrentProcess; // rax
  int v82; // edi
  HLOCAL v83; // rax
  signed int v84; // r15d
  unsigned __int32 v85; // esi
  void *v86; // r13
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v88; // r12
  HANDLE v89; // rax
  _QWORD *v90; // r11
  void *v91; // r11
  NTSTATUS v92; // eax
  int v93; // ecx
  int v94; // ebx
  void *v95; // r11
  NTSTATUS v96; // eax
  UINT v97; // r9d
  NTSTATUS v98; // eax
  UINT v99; // r9d
  NTSTATUS v100; // eax
  size_t v101; // rdx
  const wchar_t *v102; // rcx
  void *v103; // rdi
  HANDLE v104; // rax
  void *v105; // rdi
  HANDLE v106; // rax
  HANDLE v107; // rax
  HANDLE v108; // rax
  DWORD ModuleFileNameW; // eax
  void *v110; // r12
  __int64 v111; // rcx
  NTSTATUS v112; // eax
  UINT v113; // r9d
  NTSTATUS v114; // eax
  UINT v115; // r9d
  NTSTATUS v116; // eax
  UINT v117; // ebx
  HANDLE v118; // rax
  void *v119; // rax
  UINT v120; // r9d
  _DWORD *v121; // r10
  int v122; // r10d
  UINT v123; // r10d
  int v124; // r11d
  UINT *v125; // r11
  ULONGLONG v126; // r11
  UINT v127; // r10d
  unsigned int v128; // r9d
  unsigned int *v129; // r11
  int v130; // r9d
  UINT v131; // r10d
  int v132; // r11d
  UINT *v133; // r10
  ULONGLONG v134; // r10
  unsigned int v135; // r9d
  int v136; // r11d
  _DWORD *v137; // r10
  int v138; // r9d
  size_t v139; // rdx
  const wchar_t *v140; // rcx
  int v141; // r11d
  int v142; // r10d
  UINT *v143; // r10
  ULONGLONG v144; // r10
  UINT v145; // r9d
  _DWORD *v146; // r10
  ULONGLONG v147; // r11
  unsigned int v148; // r10d
  UINT *v149; // r9
  unsigned int nn; // ebx
  ULONGLONG v151; // r9
  _DWORD *v152; // r9
  __int64 v153; // r11
  UINT v154; // r10d
  UINT v155; // r11d
  UINT *v156; // r9
  ULONGLONG v157; // r9
  UINT v158; // r10d
  UINT *v159; // r9
  UINT v160; // r9d
  UINT v161; // r10d
  int v162; // r11d
  UINT *v163; // r10
  ULONGLONG v164; // r10
  UINT v165; // r9d
  UINT v166; // r9d
  UINT *v167; // r10
  UINT v168; // ecx
  UINT v169; // r9d
  UINT v170; // r10d
  UINT v171; // r10d
  UINT v172; // r10d
  UINT v173; // r10d
  unsigned __int8 *v174; // rbx
  unsigned int v175; // r9d
  NTSTATUS v176; // r15d
  UINT v177; // ecx
  UINT v178; // ebx
  HANDLE v179; // rax
  unsigned __int8 *v180; // rax
  unsigned int v181; // r9d
  void *v182; // rcx
  HANDLE v183; // rax
  ULONGLONG v184; // r15
  char *v185; // rdx
  unsigned __int8 v186; // al
  ULONGLONG v187; // rcx
  unsigned __int8 *v188; // r11
  char *v189; // rcx
  unsigned int v190; // r10d
  unsigned int v191; // r9d
  unsigned int v192; // edx
  char v193; // r9
  int v194; // esi
  int v195; // r8d
  UINT v196; // ecx
  unsigned int v197; // r9d
  unsigned int v198; // ecx
  unsigned int v199; // r8d
  unsigned int v200; // ebx
  _BYTE *v201; // rsi
  char v202; // r14
  char *v203; // rdi
  int v204; // r12d
  _BYTE *v205; // r13
  unsigned __int8 *v206; // r8
  ULONGLONG v207; // rsi
  UINT v208; // edi
  int v209; // r15d
  int v210; // ebx
  int v211; // r11d
  int v212; // edx
  int v213; // r9d
  int v214; // r10d
  int v215; // r8d
  int v216; // r9d
  unsigned int v217; // edx
  int v218; // r8d
  int v219; // ecx
  int v220; // edx
  UINT v221; // r9d
  int v222; // edx
  unsigned int v223; // r8d
  unsigned int v224; // r9d
  int v225; // edx
  int v226; // r8d
  int v227; // r9d
  int v228; // edx
  int v229; // r8d
  int v230; // r10d
  int v231; // edx
  int v232; // r9d
  unsigned int v233; // r8d
  HANDLE v234; // rax
  unsigned int *v235; // rbx
  unsigned int v236; // r15d
  HANDLE v237; // rax
  void *v238; // rax
  HANDLE v239; // rax
  _OWORD *v240; // rax
  int v241; // r15d
  HANDLE v242; // rax
  _QWORD *v243; // rax
  HANDLE v244; // rax
  HANDLE v245; // rax
  HANDLE v246; // rax
  HANDLE v247; // rax
  void *v248; // r12
  HANDLE v249; // rax
  ULONGLONG v250; // r13
  HANDLE v251; // rax
  HANDLE v252; // rax
  HANDLE v253; // rax
  HANDLE v254; // rax
  ULONGLONG v255; // r9
  ULONGLONG v256; // r11
  NTSTATUS v257; // r15d
  UINT v258; // ebx
  HANDLE v259; // rax
  _DWORD *v260; // rax
  void *v261; // r12
  void *v262; // rcx
  void *v263; // rcx
  HANDLE v264; // rax
  NTSTATUS v265; // eax
  size_t v266; // r9
  UINT v267; // ecx
  unsigned __int8 *v268; // r11
  LPVOID v269; // rcx
  unsigned int v270; // r11d
  ULONGLONG v271; // r10
  HANDLE v272; // rax
  _QWORD *v273; // rbx
  HANDLE v274; // rax
  HANDLE v275; // rax
  HANDLE v276; // rax
  HANDLE v277; // rax
  void *v278; // rbx
  HANDLE v279; // rax
  void *v280; // rbx
  HANDLE v281; // rax
  _QWORD *v282; // rbx
  HANDLE v283; // rax
  HANDLE v284; // rax
  HANDLE v285; // rax
  HANDLE v286; // rax
  void *v287; // rbx
  HANDLE v288; // rax
  UINT *v289; // rcx
  int v290; // r11d
  UINT v291; // r10d
  UINT v292; // r10d
  UINT v293; // r10d
  UINT v294; // r9d
  UINT v295; // ebx
  HANDLE v296; // rax
  LPVOID v297; // r11
  void *v298; // rax
  size_t v299; // rcx
  signed int v300; // eax
  FARPROC v301; // rax
  int v302; // eax
  UINT v303; // ebx
  void *v304; // r9
  size_t v305; // r10
  ULONGLONG v306; // r11
  void *v307; // rax
  unsigned __int8 *v308; // rcx
  _QWORD *v309; // r13
  ULONGLONG v310; // r12
  NTSTATUS v311; // r15d
  SIZE_T v312; // r12
  HANDLE v313; // rax
  _QWORD *v314; // rbx
  size_t v315; // rax
  unsigned int v316; // r15d
  HANDLE v317; // rax
  void *v318; // rax
  HANDLE v319; // rax
  void *v320; // rax
  const void *v321; // r12
  ULONGLONG v322; // rax
  unsigned int v323; // r15d
  HANDLE v324; // rax
  void *v325; // rax
  void *v326; // r12
  HANDLE v327; // rax
  void *v328; // r12
  HANDLE v329; // rax
  void *v330; // r12
  HANDLE v331; // rax
  HANDLE v332; // rax
  void *v333; // r15
  void *v334; // rbx
  HANDLE v335; // rax
  void *v336; // rbx
  HANDLE v337; // rax
  void *v338; // rbx
  HANDLE v339; // rax
  HANDLE v340; // rax
  _DWORD *v341; // r10
  size_t v342; // r8
  size_t v343; // r9
  ULONGLONG v344; // r11
  void *v345; // rcx
  unsigned __int8 v346; // al
  size_t v347; // rdx
  size_t v348; // rbx
  char v349; // r10
  unsigned __int8 *v350; // rcx
  unsigned __int8 *v351; // rdi
  int v352; // eax
  size_t v353; // r14
  int v354; // r8d
  unsigned int v355; // r8d
  UINT v356; // r11d
  int v357; // ecx
  unsigned int v358; // r9d
  UINT v359; // r14d
  _BYTE *v360; // rsi
  char v361; // r15
  ULONGLONG v362; // rdi
  int v363; // r11d
  ULONGLONG v364; // r9
  int v365; // eax
  UINT v366; // r10d
  unsigned int v367; // r13d
  unsigned __int8 *v368; // rdx
  char *v369; // r14
  UINT v370; // r15d
  int v371; // r12d
  int v372; // edi
  int v373; // ebx
  int v374; // r8d
  int v375; // r9d
  unsigned int v376; // r10d
  UINT v377; // r8d
  int v378; // r9d
  unsigned int v379; // edx
  UINT v380; // r8d
  UINT v381; // r10d
  int v382; // r11d
  UINT v383; // r9d
  UINT v384; // r8d
  unsigned int v385; // r9d
  UINT v386; // r10d
  int v387; // r11d
  UINT v388; // edx
  int v389; // r8d
  UINT v390; // r9d
  UINT v391; // edx
  UINT v392; // r10d
  int v393; // r8d
  UINT v394; // r9d
  UINT v395; // edx
  _BYTE *v396; // rdx
  ULONGLONG i1; // rcx
  void *v398; // r8
  size_t v399; // r11
  size_t v400; // r9
  NTSTATUS v401; // r15d
  ULONGLONG v402; // r10
  size_t v403; // r11
  unsigned __int8 *v404; // r9
  ULONGLONG v405; // r10
  size_t v406; // r11
  ULONGLONG v407; // rbx
  ULONGLONG v408; // r10
  size_t v409; // r11
  ULONGLONG v410; // r9
  ULONGLONG v411; // rbx
  void *v412; // rax
  UINT *v413; // r9
  UINT v414; // eax
  ULONGLONG v415; // r9
  void *v416; // r10
  ULONGLONG v417; // r11
  ULONGLONG v418; // rcx
  UINT v419; // ecx
  UINT v420; // ebx
  HANDLE v421; // rax
  void *v422; // rbx
  ULONGLONG v423; // rcx
  _DWORD *v424; // r11
  signed int *v425; // r15
  ULONGLONG v426; // r10
  unsigned int v427; // r9d
  int v428; // r11d
  int v429; // r9d
  ULONGLONG *v430; // rax
  ULONGLONG v431; // rcx
  unsigned int v432; // r10d
  int v433; // r9d
  int v434; // r9d
  unsigned int v435; // r10d
  ULONGLONG v436; // r11
  UINT *v437; // rax
  ULONGLONG v438; // rcx
  ULONGLONG v439; // r11
  unsigned int v440; // r10d
  int v441; // r9d
  unsigned int *v442; // rcx
  unsigned int v443; // ebx
  int v444; // r9d
  int v445; // r9d
  UINT *v446; // rax
  unsigned int *v447; // rcx
  unsigned int v448; // ebx
  int v449; // r9d
  int v450; // r9d
  size_t v451; // r10
  const void *v452; // r11
  int *v453; // rbx
  UINT v454; // edi
  int v455; // eax
  char *v456; // r12
  int v457; // eax
  int v458; // esi
  int v459; // r10d
  _BYTE *v460; // r14
  unsigned __int8 *v461; // rdi
  __int64 v462; // r13
  int v463; // r12d
  int v464; // ebx
  int v465; // r11d
  int v466; // r10d
  unsigned int v467; // edx
  int v468; // r8d
  unsigned int v469; // r9d
  int v470; // edx
  int v471; // r8d
  unsigned int v472; // r10d
  unsigned int v473; // edx
  int v474; // r8d
  unsigned int v475; // r9d
  int v476; // edx
  int v477; // r8d
  unsigned int v478; // r10d
  unsigned int v479; // r8d
  int v480; // r9d
  int v481; // edx
  unsigned int v482; // r8d
  int v483; // r9d
  int v484; // edx
  int v485; // r8d
  unsigned int v486; // r9d
  unsigned __int64 v487; // rcx
  char v488; // al
  _BYTE *v489; // r12
  int v490; // r13d
  HMODULE *v491; // rbx
  __int64 v492; // r12
  const WCHAR *v493; // rdx
  __int64 v494; // rax
  _BYTE *v495; // r12
  HMODULE *v496; // rbx
  __int64 v497; // rax
  char *v498; // rdx
  void *v499; // rcx
  UINT v500; // ebx
  __int64 v501; // rcx
  const CHAR *v502; // rdx
  __int64 v503; // rax
  __int64 (__fastcall *v504)(); // rcx
  void *v505; // rbx
  HANDLE v506; // rax
  int v507; // eax
  char *v508; // r12
  int v509; // r13d
  int v510; // eax
  int v511; // r9d
  int v512; // r8d
  _BYTE *v513; // rsi
  unsigned __int8 *v514; // r14
  __int64 v515; // rdi
  int v516; // ebx
  int v517; // r11d
  int v518; // edx
  unsigned int v519; // r8d
  int v520; // r9d
  unsigned int v521; // r10d
  int v522; // r8d
  unsigned int v523; // r9d
  int v524; // r10d
  int v525; // edx
  int v526; // r8d
  unsigned int v527; // r9d
  int v528; // edx
  int v529; // r8d
  unsigned int v530; // r10d
  unsigned int v531; // r8d
  int v532; // r9d
  int v533; // edx
  unsigned int v534; // r8d
  int v535; // r9d
  int v536; // edx
  int v537; // r8d
  unsigned int v538; // r9d
  int v539; // edx
  unsigned __int64 v540; // rcx
  char v541; // al
  _BYTE *v542; // r12
  int v543; // r13d
  HMODULE *v544; // rbx
  __int64 v545; // r12
  const WCHAR *v546; // rdx
  __int64 v547; // rax
  _BYTE *v548; // r12
  HMODULE *v549; // rbx
  __int64 v550; // rax
  char *v551; // rdx
  ULONGLONG v552; // rcx
  unsigned int v553; // ebx
  __int64 v554; // rcx
  const CHAR *v555; // rdx
  __int64 v556; // rax
  __int64 (__fastcall *v557)(); // rcx
  void *v558; // rbx
  HANDLE v559; // rax
  int v560; // r13d
  signed int v561; // eax
  signed int v562; // ebx
  bool v563; // sf
  void *v564; // rax
  void *v565; // rax
  __int64 v566; // r12
  WCHAR *v567; // r14
  unsigned int jj; // esi
  __int64 v569; // rax
  size_t v570; // rax
  unsigned int v571; // r10d
  unsigned int v572; // ebx
  _DWORD *v573; // rdx
  unsigned int v574; // r8d
  unsigned int v575; // r11d
  unsigned int v576; // eax
  int *v577; // rcx
  const wchar_t *v578; // rcx
  const wchar_t **v579; // rdx
  __int64 v580; // r8
  __int64 v581; // rax
  __int64 v582; // rcx
  const WCHAR *v583; // rax
  int v584; // edi
  int v585; // r13d
  int v586; // r9d
  int v587; // edx
  _BYTE *v588; // rbx
  unsigned __int8 *v589; // r14
  __int64 v590; // rsi
  int v591; // r11d
  int v592; // r10d
  int v593; // ecx
  unsigned int v594; // edx
  int v595; // r8d
  unsigned int v596; // r9d
  int v597; // edx
  unsigned int v598; // r8d
  int v599; // r9d
  int v600; // ecx
  int v601; // edx
  unsigned int v602; // r8d
  int v603; // ecx
  int v604; // edx
  unsigned int v605; // r9d
  unsigned int v606; // edx
  int v607; // r8d
  int v608; // ecx
  unsigned int v609; // edx
  int v610; // r8d
  int v611; // ecx
  int v612; // edx
  unsigned int v613; // r8d
  int v614; // r9d
  unsigned __int64 v615; // rax
  __m128 v616; // xmm1
  __m128 v617; // xmm0
  __m128 v618; // xmm1
  __m128 v619; // xmm1
  __m128 v620; // xmm1
  __int64 v621; // rdx
  unsigned int v622; // r11d
  __int64 *v623; // r8
  __int64 v624; // r10
  int v625; // r9d
  unsigned int v626; // ecx
  __int64 v627; // rax
  void *v628; // rax
  __int64 v629; // rax
  unsigned int v630; // r12d
  unsigned int v631; // ecx
  __int16 *v632; // rax
  const wchar_t *v633; // rax
  __int64 v634; // r9
  int v635; // eax
  LPVOID v636; // rdx
  __int64 v637; // r9
  void *v638; // rax
  signed int v639; // eax
  signed int v640; // eax
  __int64 v641; // rdx
  __int16 v642; // r10
  void **v643; // r12
  const WCHAR *v644; // rcx
  _BYTE *v645; // rax
  __int64 v646; // rcx
  __int64 kk; // rcx
  _BYTE *v648; // rax
  __int64 v649; // rdx
  __int64 mm; // rcx
  void **v651; // rax
  signed int v652; // eax
  unsigned int v653; // r12d
  const WCHAR *v654; // rax
  bool v655; // sf
  int v656; // eax
  HMODULE *v657; // r12
  __int64 v658; // r13
  UINT v659; // edi
  unsigned int v660; // ebx
  int v661; // r12d
  ULONGLONG v662; // r13
  __int64 v663; // rax
  __int64 v664; // rax
  bool v665; // sf
  ULONGLONG v666; // rax
  signed int v667; // eax
  __int64 v668; // rax
  signed int v669; // eax
  unsigned int v670; // edx
  int v671; // eax
  __int32 v672; // r12d
  void *v673; // rbx
  void *v674; // rbx
  __int64 v675; // rdx
  bool v676; // sf
  __int64 v677; // rax
  bool v678; // sf
  void *v679; // rbx
  __int64 v680; // r12
  int v681; // eax
  unsigned int v682; // ebx
  int v683; // r12d
  int v684; // ebx
  int v685; // r13d
  int v686; // r13d
  __int64 v687; // rax
  int v688; // edx
  int v689; // ecx
  __int64 v690; // rax
  int v691; // eax
  void *v692; // rbx
  __int64 v693; // rax
  ULONGLONG v694; // rax
  ULONGLONG v695; // r13
  ULONGLONG v696; // rax
  ULONGLONG v697; // rbx
  signed int v698; // ebx
  bool v699; // sf
  int v700; // eax
  void *v701; // rcx
  __int64 (__fastcall *v702)(); // rbx
  __int64 v703; // rax
  __int32 v704; // r9d
  __int32 v705; // r11d
  __int32 v706; // edx
  __int32 v707; // r8d
  int v708; // ecx
  int v709; // eax
  unsigned __int8 *v710; // rdx
  ULONGLONG v711; // rax
  signed int v712; // r9d
  ULONGLONG v713; // rsi
  char v714; // r14
  unsigned __int8 *v715; // r10
  ULONGLONG v716; // r11
  ULONGLONG v717; // r8
  int v718; // r9d
  bool v719; // zf
  void *v720; // rbx
  ULONGLONG v721; // r13
  __int64 v722; // rax
  ULONGLONG v723; // rax
  ULONGLONG v724; // r13
  ULONGLONG v725; // rax
  ULONGLONG v726; // rbx
  signed int v727; // ebx
  bool v728; // sf
  int v729; // eax
  void *v730; // rcx
  __int64 (__fastcall *v731)(); // rbx
  __int64 v732; // rax
  int v733; // eax
  __int32 v734; // r9d
  __int32 v735; // r10d
  __int32 v736; // edx
  __int32 v737; // r8d
  int v738; // edi
  int v739; // eax
  unsigned __int8 *v740; // rdx
  ULONGLONG v741; // rax
  signed int v742; // r9d
  unsigned __int8 *v743; // r10
  ULONGLONG v744; // r11
  ULONGLONG v745; // r8
  char v746; // si
  int v747; // r9d
  __int64 v748; // rbx
  char v749; // al
  int v750; // r13d
  __int32 v751; // eax
  __int32 v752; // r9d
  __int32 v753; // r12d
  ULONGLONG v754; // rax
  void *v755; // rbx
  __int64 v756; // rax
  ULONGLONG v757; // rax
  ULONGLONG v758; // rbx
  ULONGLONG v759; // rcx
  __int64 v760; // rax
  __int64 v761; // rcx
  _BYTE *n; // rax
  __int64 v763; // rax
  __int64 v764; // rcx
  _BYTE *ii; // rax
  _BYTE *v766; // rcx
  __int64 v767; // rax
  __int64 v768; // rax
  int v769; // eax
  HMODULE *v770; // rbx
  __int64 v771; // rdi
  int v772; // ebx
  ULONGLONG v773; // r13
  ULONGLONG v774; // rax
  signed int v775; // eax
  signed int v776; // ebx
  int v777; // eax
  ULONGLONG v778; // rcx
  __int64 (__fastcall *v779)(); // rbx
  __int64 v780; // rax
  int v781; // ebx
  int v782; // edx
  int v783; // r11d
  int v784; // ecx
  int v785; // r13d
  int v786; // eax
  char *v787; // rdx
  ULONGLONG v788; // rax
  signed int v789; // r9d
  char v790; // si
  unsigned __int8 *v791; // r10
  ULONGLONG v792; // r11
  unsigned __int64 v793; // r8
  int v794; // r9d
  void *v795; // rbx
  __int64 v796; // rax
  ULONGLONG v797; // rax
  ULONGLONG v798; // r13
  int v799; // ebx
  ULONGLONG v800; // rax
  signed int v801; // ebx
  bool v802; // sf
  int v803; // eax
  ULONGLONG v804; // rcx
  __int64 (__fastcall *v805)(); // rbx
  __int64 v806; // rax
  int v807; // eax
  signed int v808; // r9d
  UINT v809; // r11d
  int v810; // ecx
  int v811; // r8d
  int v812; // edx
  int v813; // eax
  char *v814; // rdx
  char *v815; // rax
  signed int v816; // r9d
  unsigned int v817; // r14d
  unsigned __int8 *v818; // r10
  __int64 v819; // r11
  size_t v820; // r8
  char v821; // di
  int v822; // r9d
  int v823; // eax
  const WCHAR *v824; // rax
  int v825; // r14d
  int v826; // esi
  int v827; // r10d
  int v828; // r8d
  _BYTE *v829; // r13
  unsigned __int8 *v830; // r12
  __int64 v831; // rax
  int v832; // ebx
  int v833; // r11d
  int v834; // edx
  unsigned int v835; // r8d
  int v836; // r9d
  unsigned int v837; // r10d
  int v838; // r8d
  unsigned int v839; // r9d
  int v840; // r10d
  int v841; // edx
  int v842; // r8d
  unsigned int v843; // r9d
  int v844; // edx
  int v845; // r8d
  unsigned int v846; // r10d
  unsigned int v847; // r8d
  int v848; // r9d
  int v849; // edx
  unsigned int v850; // r8d
  int v851; // r9d
  int v852; // edx
  int v853; // r8d
  unsigned int v854; // r9d
  int v855; // r10d
  unsigned __int64 v856; // rcx
  char v857; // al
  LPCWSTR v858; // rdi
  int v859; // r12d
  HMODULE *v860; // rbx
  __int64 v861; // rdi
  WCHAR *v862; // rbx
  const WCHAR *v863; // rdx
  __int64 v864; // rax
  const WCHAR *v865; // rdi
  HMODULE *v866; // r13
  __int64 v867; // rax
  char *v868; // rdx
  LPCWSTR v869; // rcx
  UINT v870; // r13d
  __int64 v871; // rcx
  const CHAR *v872; // rdx
  __int64 v873; // rax
  __int64 (__fastcall *v874)(); // rcx
  HANDLE v875; // rax
  __int64 v876; // rdi
  int v877; // eax
  HMODULE *v878; // rbx
  WCHAR *v879; // r13
  HANDLE v880; // rax
  _OWORD *v881; // rax
  ULONGLONG v882; // rdi
  HANDLE v883; // rax
  _QWORD *v884; // rax
  NTSTATUS v885; // eax
  WCHAR *v886; // r9
  UINT v887; // r10d
  NTSTATUS v888; // eax
  UINT v889; // r10d
  int v890; // r11d
  NTSTATUS v891; // eax
  UINT v892; // r10d
  int v893; // r11d
  NTSTATUS v894; // eax
  int v895; // r11d
  unsigned int v896; // ebx
  HANDLE v897; // rax
  LPVOID v898; // rax
  UINT v899; // r10d
  _DWORD *v900; // r11
  UINT v901; // r11d
  void *v902; // rbx
  void *v903; // rdi
  HANDLE v904; // rax
  HANDLE v905; // rax
  HANDLE v906; // rax
  HANDLE v907; // rax
  __int64 v908; // r10
  UINT *v909; // r9
  unsigned int v910; // edi
  ULONGLONG v911; // r9
  unsigned int v912; // r11d
  unsigned int *v913; // r9
  unsigned int v914; // r10d
  size_t v915; // r8
  UINT v916; // r9d
  __int64 v917; // r10
  UINT *v918; // r10
  ULONGLONG v919; // r10
  unsigned int v920; // r9d
  int v921; // r11d
  _DWORD *v922; // r10
  UINT v923; // r9d
  int v924; // r10d
  UINT *v925; // r10
  ULONGLONG v926; // r10
  unsigned int v927; // r9d
  int v928; // r11d
  _DWORD *v929; // r10
  UINT v930; // ecx
  UINT v931; // r10d
  UINT v932; // r9d
  unsigned int *v933; // r10
  unsigned int *v934; // rdi
  NTSTATUS v935; // ebx
  UINT v936; // r9d
  ULONGLONG v937; // r10
  UINT v938; // ecx
  UINT v939; // ebx
  HANDLE v940; // rax
  wchar_t *v941; // rax
  unsigned int v942; // r11d
  size_t v943; // r9
  STRSAFE_PCNZWCH v944; // rcx
  size_t v945; // r9
  int v946; // ebx
  ULONGLONG v947; // rbx
  char *v948; // rcx
  unsigned int v949; // r10d
  unsigned __int8 v950; // al
  ULONGLONG v951; // rdx
  ULONGLONG v952; // r8
  unsigned __int8 *v953; // r11
  unsigned int v954; // r9d
  unsigned int v955; // edx
  unsigned int v956; // ecx
  char v957; // r10
  UINT v958; // esi
  int v959; // r14d
  int v960; // r9d
  HANDLE v961; // rax
  unsigned int v962; // r9d
  unsigned int v963; // ecx
  int v964; // ebx
  _BYTE *v965; // rsi
  unsigned int v966; // r14d
  char v967; // di
  char *v968; // rax
  ULONGLONG v969; // rdx
  int v970; // r12d
  _BYTE *v971; // r13
  unsigned __int8 *v972; // r8
  UINT v973; // esi
  int v974; // edi
  ULONGLONG v975; // rax
  int v976; // ebx
  int v977; // r11d
  int v978; // edx
  int v979; // r9d
  int v980; // r10d
  int v981; // r8d
  int v982; // r9d
  unsigned int v983; // edx
  int v984; // r8d
  int v985; // ecx
  int v986; // edx
  int v987; // r8d
  int v988; // r9d
  int v989; // edx
  unsigned int v990; // r8d
  unsigned int v991; // r9d
  int v992; // edx
  int v993; // r8d
  int v994; // r9d
  int v995; // edx
  int v996; // r8d
  int v997; // r10d
  int v998; // edx
  int v999; // r9d
  unsigned int v1000; // r8d
  int v1001; // edx
  const void *v1002; // rbx
  HANDLE v1003; // rax
  unsigned int *v1004; // r14
  HANDLE v1005; // rax
  void *v1006; // rax
  HANDLE v1007; // rax
  _OWORD *v1008; // rax
  int v1009; // ebx
  HANDLE v1010; // rax
  _QWORD *v1011; // rax
  HANDLE v1012; // rax
  HANDLE v1013; // rax
  HANDLE v1014; // rax
  HANDLE v1015; // rax
  _QWORD *v1016; // r14
  ULONGLONG v1017; // r12
  HANDLE v1018; // rax
  void *v1019; // r13
  HANDLE v1020; // rax
  void *v1021; // r13
  HANDLE v1022; // rax
  void *v1023; // r13
  HANDLE v1024; // rax
  HANDLE v1025; // rax
  void *v1026; // r14
  NTSTATUS v1027; // ebx
  LPCWSTR v1028; // r10
  ULONGLONG v1029; // r11
  UINT v1030; // r13d
  HANDLE v1031; // rax
  _DWORD *v1032; // rax
  void *v1033; // r14
  ULONGLONG v1034; // rcx
  ULONGLONG v1035; // rcx
  HANDLE v1036; // rax
  NTSTATUS v1037; // eax
  UINT v1038; // ecx
  LPCWSTR v1039; // rcx
  unsigned int v1040; // r10d
  ULONGLONG v1041; // r9
  LPCWSTR v1042; // rcx
  unsigned int v1043; // r11d
  int v1044; // r10d
  UINT v1045; // r10d
  UINT v1046; // r10d
  UINT v1047; // r10d
  UINT v1048; // r9d
  unsigned int v1049; // edi
  HANDLE v1050; // rax
  LPVOID v1051; // r9
  ULONGLONG v1052; // rax
  signed int v1053; // eax
  FARPROC ProcAddress; // rax
  int v1055; // eax
  unsigned int v1056; // edi
  ULONGLONG v1057; // r10
  ULONGLONG v1058; // r11
  void *v1059; // rax
  WCHAR *v1060; // rcx
  ULONGLONG v1061; // rdx
  ULONGLONG *v1062; // r14
  ULONGLONG v1063; // r13
  NTSTATUS v1064; // ebx
  ULONGLONG v1065; // r9
  SIZE_T v1066; // r12
  UINT v1067; // r9d
  unsigned int v1068; // r9d
  UINT v1069; // r9d
  int v1070; // r9d
  HANDLE v1071; // rax
  _QWORD *v1072; // rdi
  HANDLE v1073; // rax
  void *v1074; // rax
  const void *v1075; // r13
  HANDLE v1076; // rax
  void *v1077; // rax
  LPCWSTR v1078; // r12
  UINT v1079; // eax
  size_t v1080; // r13
  HANDLE v1081; // rax
  void *v1082; // rax
  void *v1083; // r12
  HANDLE v1084; // rax
  void *v1085; // r12
  HANDLE v1086; // rax
  void *v1087; // r12
  HANDLE v1088; // rax
  HANDLE v1089; // rax
  ULONGLONG *v1090; // rax
  void *v1091; // rdi
  HANDLE v1092; // rax
  void *v1093; // rdi
  HANDLE v1094; // rax
  void *v1095; // rdi
  HANDLE v1096; // rax
  HANDLE v1097; // rax
  void *v1098; // rdx
  ULONGLONG v1099; // r9
  ULONGLONG v1100; // r10
  const WCHAR *v1101; // r11
  ULONGLONG v1102; // rbx
  ULONGLONG v1103; // rcx
  unsigned __int8 v1104; // al
  unsigned int v1105; // r8d
  unsigned __int8 *v1106; // rcx
  int v1107; // esi
  int v1108; // eax
  int v1109; // r15d
  int v1110; // r9d
  unsigned int v1111; // edx
  unsigned int v1112; // r9d
  int v1113; // ecx
  int v1114; // r10d
  unsigned int v1115; // ebx
  _BYTE *v1116; // r11
  int v1117; // r9d
  size_t v1118; // rbx
  int v1119; // eax
  UINT v1120; // r11d
  int v1121; // r10d
  _BYTE *v1122; // r13
  unsigned __int8 *v1123; // r15
  int v1124; // r14d
  size_t v1125; // r12
  int v1126; // edi
  int v1127; // ebx
  int v1128; // r8d
  int v1129; // edx
  int v1130; // r9d
  unsigned int v1131; // r10d
  int v1132; // r8d
  int v1133; // r9d
  unsigned int v1134; // edx
  int v1135; // r8d
  int v1136; // r10d
  int v1137; // r11d
  UINT v1138; // r9d
  int v1139; // r8d
  unsigned int v1140; // r9d
  UINT v1141; // r10d
  int v1142; // r11d
  UINT v1143; // edx
  int v1144; // r8d
  int v1145; // r9d
  UINT v1146; // edx
  int v1147; // r10d
  int v1148; // r8d
  UINT v1149; // edx
  unsigned int v1150; // r9d
  size_t v1151; // rcx
  ULONGLONG k; // r9
  void *v1153; // rdx
  unsigned int *v1154; // r11
  NTSTATUS v1155; // ebx
  ULONGLONG v1156; // r9
  unsigned int *v1157; // r11
  LPCWSTR v1158; // r8
  ULONGLONG v1159; // r9
  ULONGLONG v1160; // r9
  ULONGLONG v1161; // r11
  void *v1162; // rsi
  ULONGLONG v1163; // r9
  UINT *v1164; // r11
  ULONGLONG v1165; // r11
  ULONGLONG v1166; // r10
  ULONGLONG v1167; // r9
  ULONGLONG v1168; // rax
  unsigned int v1169; // ecx
  unsigned int v1170; // ebx
  HANDLE v1171; // rax
  void *v1172; // rsi
  int v1173; // eax
  HANDLE v1174; // rax
  void *v1175; // rsi
  HANDLE v1176; // rax
  void *v1177; // rsi
  HANDLE v1178; // rax
  void *v1179; // rsi
  HANDLE v1180; // rax
  HANDLE v1181; // rax
  void *v1182; // rdi
  HANDLE v1183; // rax
  void *v1184; // rdi
  HANDLE v1185; // rax
  _QWORD *v1186; // rdi
  void *v1187; // rsi
  HANDLE v1188; // rax
  void *v1189; // rsi
  HANDLE v1190; // rax
  void *v1191; // rsi
  HANDLE v1192; // rax
  HANDLE v1193; // rax
  void *v1194; // rdi
  HANDLE v1195; // rax
  unsigned int v1196; // esi
  ULONGLONG v1197; // r9
  int v1198; // r10d
  int *v1199; // rax
  unsigned int *v1200; // r9
  int v1201; // r10d
  void *v1202; // rax
  int v1203; // eax
  HMODULE *v1204; // rbx
  __int64 v1205; // rdi
  _DWORD *v1206; // rax
  void (*v1208)(void *); // [rsp+28h] [rbp-E0h]
  unsigned __int8 v1209; // [rsp+68h] [rbp-A0h]
  unsigned __int8 v1210; // [rsp+68h] [rbp-A0h]
  UINT uAddend; // [rsp+6Ch] [rbp-9Ch] BYREF
  UINT puResult[2]; // [rsp+70h] [rbp-98h] BYREF
  UINT v1213[2]; // [rsp+78h] [rbp-90h] BYREF
  LPCWSTR lpModuleName; // [rsp+80h] [rbp-88h] BYREF
  ULONGLONG ullAddend; // [rsp+88h] [rbp-80h] BYREF
  size_t pcchLength; // [rsp+90h] [rbp-78h] BYREF
  void *Src; // [rsp+98h] [rbp-70h] BYREF
  void *Ptr; // [rsp+A0h] [rbp-68h] BYREF
  ULONGLONG v1219; // [rsp+A8h] [rbp-60h] BYREF
  ULONGLONG v1220; // [rsp+B0h] [rbp-58h]
  UINT uAugend[2]; // [rsp+B8h] [rbp-50h] BYREF
  ULONGLONG v1222; // [rsp+C0h] [rbp-48h]
  ULONGLONG v1223; // [rsp+C8h] [rbp-40h] BYREF
  size_t Size; // [rsp+D0h] [rbp-38h] BYREF
  ULONGLONG v1225; // [rsp+D8h] [rbp-30h] BYREF
  ULONGLONG v1226; // [rsp+E0h] [rbp-28h]
  ULONGLONG v1227; // [rsp+E8h] [rbp-20h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+F0h] [rbp-18h] BYREF
  LPVOID v1229; // [rsp+F8h] [rbp-10h]
  ULONGLONG ullAugend; // [rsp+100h] [rbp-8h] BYREF
  ULONGLONG v1231; // [rsp+108h] [rbp+0h] BYREF
  ULONGLONG v1232; // [rsp+110h] [rbp+8h] BYREF
  UINT v1233[2]; // [rsp+118h] [rbp+10h] BYREF
  char v1234; // [rsp+120h] [rbp+18h]
  ULONGLONG v1235; // [rsp+128h] [rbp+20h]
  ULONGLONG m; // [rsp+130h] [rbp+28h] BYREF
  ULONGLONG pullResult; // [rsp+138h] [rbp+30h] BYREF
  LPVOID v1238; // [rsp+140h] [rbp+38h]
  __int32 v1239; // [rsp+148h] [rbp+40h]
  ULONGLONG v1240; // [rsp+150h] [rbp+48h] BYREF
  SIZE_T dwBytes; // [rsp+158h] [rbp+50h]
  __int64 v1242; // [rsp+160h] [rbp+58h]
  int v1243; // [rsp+168h] [rbp+60h]
  ULONGLONG v1244; // [rsp+170h] [rbp+68h] BYREF
  size_t v1245; // [rsp+178h] [rbp+70h]
  UINT v1246; // [rsp+184h] [rbp+7Ch] BYREF
  UINT v1247; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v1248; // [rsp+18Ch] [rbp+84h] BYREF
  unsigned int v1249; // [rsp+190h] [rbp+88h] BYREF
  UINT v1250; // [rsp+198h] [rbp+90h] BYREF
  UINT v1251; // [rsp+19Ch] [rbp+94h]
  int v1252; // [rsp+1A0h] [rbp+98h]
  UINT v1253; // [rsp+1A4h] [rbp+9Ch] BYREF
  UINT v1254; // [rsp+1A8h] [rbp+A0h]
  UINT v1255; // [rsp+1ACh] [rbp+A4h] BYREF
  int Buffer; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v1257; // [rsp+1B4h] [rbp+ACh] BYREF
  unsigned int v1258; // [rsp+1B8h] [rbp+B0h] BYREF
  UINT v1259; // [rsp+1BCh] [rbp+B4h] BYREF
  void *v1260; // [rsp+1C8h] [rbp+C0h] BYREF
  void *v1261[6]; // [rsp+1D0h] [rbp+C8h] BYREF
  HMODULE phModule; // [rsp+200h] [rbp+F8h] BYREF
  LPVOID v1263; // [rsp+218h] [rbp+110h]
  LPVOID v1264; // [rsp+228h] [rbp+120h]
  LPCWSTR v1265; // [rsp+230h] [rbp+128h] BYREF
  __int64 v1266; // [rsp+238h] [rbp+130h]
  AtmosCheck *v1267; // [rsp+250h] [rbp+148h]
  __int64 v1268; // [rsp+260h] [rbp+158h] BYREF
  __int64 v1269; // [rsp+268h] [rbp+160h] BYREF
  __int64 v1270; // [rsp+270h] [rbp+168h] BYREF
  __int64 v1271; // [rsp+278h] [rbp+170h] BYREF
  _DWORD *v1272; // [rsp+280h] [rbp+178h]
  __int64 v1273[4]; // [rsp+288h] [rbp+180h] BYREF
  HMODULE hModule; // [rsp+2A8h] [rbp+1A0h] BYREF
  LPVOID lpMem[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  __int128 v1276; // [rsp+2C0h] [rbp+1B8h]
  __int128 v1277; // [rsp+2D0h] [rbp+1C8h] BYREF
  UINT v1278[4]; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int128 v1279; // [rsp+2F0h] [rbp+1E8h] BYREF
  __int128 v1280; // [rsp+300h] [rbp+1F8h]
  __int128 v1281; // [rsp+310h] [rbp+208h] BYREF
  __int128 v1282; // [rsp+320h] [rbp+218h]
  _OWORD v1283[3]; // [rsp+330h] [rbp+228h] BYREF
  __int64 v1284; // [rsp+368h] [rbp+260h] BYREF
  char v1285[152]; // [rsp+370h] [rbp+268h] BYREF
  int v1286; // [rsp+408h] [rbp+300h] BYREF
  _DWORD v1287[3]; // [rsp+40Ch] [rbp+304h] BYREF
  __int16 v1288; // [rsp+41Ah] [rbp+312h]
  __int64 v1289; // [rsp+420h] [rbp+318h]
  int v1290; // [rsp+478h] [rbp+370h] BYREF
  _DWORD v1291[5]; // [rsp+47Ch] [rbp+374h] BYREF
  ULONGLONG v1292; // [rsp+490h] [rbp+388h]
  int v1293; // [rsp+4E8h] [rbp+3E0h] BYREF
  char v1294[20]; // [rsp+4ECh] [rbp+3E4h] BYREF
  void *v1295; // [rsp+500h] [rbp+3F8h]
  int v1296; // [rsp+558h] [rbp+450h] BYREF
  _DWORD v1297[5]; // [rsp+55Ch] [rbp+454h] BYREF
  ULONGLONG v1298; // [rsp+570h] [rbp+468h]
  int v1299; // [rsp+5C8h] [rbp+4C0h] BYREF
  char v1300[20]; // [rsp+5CCh] [rbp+4C4h] BYREF
  void *v1301; // [rsp+5E0h] [rbp+4D8h]
  int v1302; // [rsp+638h] [rbp+530h] BYREF
  _DWORD v1303[5]; // [rsp+63Ch] [rbp+534h] BYREF
  ULONGLONG v1304; // [rsp+650h] [rbp+548h]
  int v1305; // [rsp+6A8h] [rbp+5A0h] BYREF
  char v1306[20]; // [rsp+6ACh] [rbp+5A4h] BYREF
  ULONGLONG v1307; // [rsp+6C0h] [rbp+5B8h]
  int v1308; // [rsp+718h] [rbp+610h] BYREF
  _DWORD v1309[5]; // [rsp+71Ch] [rbp+614h] BYREF
  void *v1310; // [rsp+730h] [rbp+628h]
  int v1311; // [rsp+788h] [rbp+680h] BYREF
  char v1312[20]; // [rsp+78Ch] [rbp+684h] BYREF
  ULONGLONG v1313; // [rsp+7A0h] [rbp+698h]
  int v1314; // [rsp+7F8h] [rbp+6F0h] BYREF
  int v1315; // [rsp+7FCh] [rbp+6F4h]
  void *v1316; // [rsp+800h] [rbp+6F8h]
  void *v1317; // [rsp+808h] [rbp+700h]
  void *v1318; // [rsp+810h] [rbp+708h]
  const WCHAR *v1319; // [rsp+818h] [rbp+710h]
  const WCHAR *v1320; // [rsp+820h] [rbp+718h]
  __int64 v1321; // [rsp+828h] [rbp+720h]
  int v1322; // [rsp+830h] [rbp+728h]
  __m128i v1323; // [rsp+834h] [rbp+72Ch] BYREF
  __m128i v1324; // [rsp+844h] [rbp+73Ch] BYREF
  unsigned int v1325; // [rsp+854h] [rbp+74Ch] BYREF
  unsigned int v1326; // [rsp+858h] [rbp+750h]
  unsigned __int32 v1327; // [rsp+85Ch] [rbp+754h]
  unsigned int v1328; // [rsp+860h] [rbp+758h]
  __int128 v1329; // [rsp+868h] [rbp+760h] BYREF
  __int128 v1330; // [rsp+878h] [rbp+770h] BYREF
  __int64 v1331; // [rsp+888h] [rbp+780h] BYREF
  UINT v1332; // [rsp+890h] [rbp+788h]
  int v1333; // [rsp+894h] [rbp+78Ch]
  __int128 v1334; // [rsp+898h] [rbp+790h] BYREF
  __int128 v1335; // [rsp+8A8h] [rbp+7A0h] BYREF
  _OWORD v1336[2]; // [rsp+8B8h] [rbp+7B0h] BYREF
  __int128 v1337; // [rsp+8D8h] [rbp+7D0h] BYREF
  __int128 v1338; // [rsp+8E8h] [rbp+7E0h] BYREF
  __int64 v1339; // [rsp+8F8h] [rbp+7F0h]
  __int128 v1340; // [rsp+900h] [rbp+7F8h] BYREF
  __int128 v1341; // [rsp+910h] [rbp+808h] BYREF
  __int64 v1342; // [rsp+920h] [rbp+818h]
  _DWORD v1343[12]; // [rsp+928h] [rbp+820h] BYREF
  _OWORD v1344[2]; // [rsp+958h] [rbp+850h] BYREF
  __int64 v1345; // [rsp+978h] [rbp+870h]
  int v1346; // [rsp+980h] [rbp+878h]
  _OWORD v1347[2]; // [rsp+988h] [rbp+880h] BYREF
  __int64 v1348; // [rsp+9A8h] [rbp+8A0h]
  int v1349; // [rsp+9B0h] [rbp+8A8h]
  _OWORD v1350[2]; // [rsp+9B8h] [rbp+8B0h] BYREF
  __int64 v1351; // [rsp+9D8h] [rbp+8D0h]
  int v1352; // [rsp+9E0h] [rbp+8D8h]
  _OWORD v1353[2]; // [rsp+9E8h] [rbp+8E0h] BYREF
  __int64 v1354; // [rsp+A08h] [rbp+900h]
  int v1355; // [rsp+A10h] [rbp+908h]
  _DWORD v1356[6]; // [rsp+A18h] [rbp+910h] BYREF
  char v1357; // [rsp+A32h] [rbp+92Ah]
  unsigned __int16 v1358[34]; // [rsp+A34h] [rbp+92Ch] BYREF
  _DWORD v1359[6]; // [rsp+A78h] [rbp+970h] BYREF
  char v1360; // [rsp+A92h] [rbp+98Ah]
  unsigned __int16 v1361[34]; // [rsp+A94h] [rbp+98Ch] BYREF
  _DWORD v1362[6]; // [rsp+AD8h] [rbp+9D0h] BYREF
  char v1363; // [rsp+AF2h] [rbp+9EAh]
  unsigned __int16 v1364[34]; // [rsp+AF4h] [rbp+9ECh] BYREF
  _BYTE v1365[68]; // [rsp+B38h] [rbp+A30h] BYREF
  __int16 v1366; // [rsp+B7Ch] [rbp+A74h]
  unsigned __int16 v1367; // [rsp+BDEh] [rbp+AD6h]
  __int32 v1368; // [rsp+BE4h] [rbp+ADCh]
  int v1369; // [rsp+BE8h] [rbp+AE0h]
  int v1370; // [rsp+C18h] [rbp+B10h] BYREF
  __int128 v1371; // [rsp+C20h] [rbp+B18h]
  __int128 v1372; // [rsp+C30h] [rbp+B28h]
  __int128 v1373; // [rsp+C40h] [rbp+B38h]
  __int64 v1374; // [rsp+C50h] [rbp+B48h]
  _BYTE v1375[176]; // [rsp+C58h] [rbp+B50h] BYREF
  WCHAR Filename[264]; // [rsp+D08h] [rbp+C00h] BYREF

  v1 = this;
  v1267 = this;
  v1244 = (ULONGLONG)this;
  *((_QWORD *)this + 4) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IMMNotificationClient>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IMMNotificationClient>::`vftable'{for `IMMNotificationClient'};
  *((_QWORD *)this + 2) = &AtmosCheck::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)v1 = &AtmosCheck::`vftable';
  *((_QWORD *)v1 + 1) = &AtmosCheck::`vftable'{for `IMMNotificationClient'};
  *((_QWORD *)v1 + 2) = &AtmosCheck::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  *((_QWORD *)v1 + 5) = 0LL;
  *((_QWORD *)v1 + 6) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)v1 + 56), 0, 0);
  *((_WORD *)v1 + 48) = 0;
  *((_BYTE *)v1 + 98) = 0;
  *(_WORD *)((char *)v1 + 99) = 1;
  *((_QWORD *)v1 + 13) = 0LL;
  *((_QWORD *)v1 + 14) = 0LL;
  *((_QWORD *)v1 + 15) = 0LL;
  *((_QWORD *)v1 + 16) = 0LL;
  *((_QWORD *)v1 + 17) = 0LL;
  *((_QWORD *)v1 + 21) = 0LL;
  *((_QWORD *)v1 + 22) = 0LL;
  *((_QWORD *)v1 + 23) = 0LL;
  *((_DWORD *)v1 + 48) = 0;
  *((_DWORD *)v1 + 49) = 1;
  *((_BYTE *)v1 + 200) = 0;
  *(_OWORD *)((char *)v1 + 204) = 0LL;
  *(_QWORD *)((char *)v1 + 220) = 0LL;
  v1272 = (_DWORD *)((char *)v1 + 228);
  *((_DWORD *)v1 + 57) = 0;
  *((_QWORD *)v1 + 29) = 0LL;
  *((_QWORD *)v1 + 30) = 0LL;
  *((_WORD *)v1 + 124) = 0;
  *((_BYTE *)v1 + 250) = 0;
  *((_DWORD *)v1 + 63) = 0;
  *((_QWORD *)v1 + 32) = 0LL;
  *((_QWORD *)v1 + 33) = 0LL;
  *((_QWORD *)v1 + 34) = 0LL;
  *((_QWORD *)v1 + 35) = 0LL;
  *((_QWORD *)v1 + 36) = 0LL;
  *((_WORD *)v1 + 148) = 0;
  v1208 = (void (*)(void *))AtmosCheck::CommonSpatialTechInfo::~CommonSpatialTechInfo;
  v1245 = 56LL;
  `eh vector constructor iterator'(
    (char *)v1 + 304,
    56LL,
    7LL,
    (void (__fastcall *)(char *))AtmosCheck::CommonSpatialTechInfo::CommonSpatialTechInfo);
  Ptr = (char *)v1 + 696;
  v1252 = 0;
  *((_DWORD *)v1 + 174) = 0;
  *((_QWORD *)v1 + 88) = 0LL;
  *((_QWORD *)v1 + 89) = 0LL;
  v1234 = 0;
  v2 = operator new(0x38uLL);
  *v2 = v2;
  v2[1] = v2;
  *((_QWORD *)v1 + 88) = v2;
  *((_QWORD *)v1 + 90) = 0LL;
  *((_QWORD *)v1 + 91) = 0LL;
  *((_QWORD *)v1 + 92) = 0LL;
  *((_QWORD *)v1 + 93) = 7LL;
  *((_QWORD *)v1 + 94) = 8LL;
  *((_DWORD *)v1 + 174) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>>>>>>>::_Assign_grow(
    (__int64)v1 + 720,
    0x10uLL,
    *((_QWORD *)v1 + 88));
  *((_QWORD *)v1 + 95) = 0LL;
  *((_QWORD *)v1 + 96) = 0LL;
  *((_QWORD *)v1 + 97) = 0LL;
  *((_BYTE *)v1 + 784) = 0;
  *((_QWORD *)v1 + 18) = 0LL;
  *((_QWORD *)v1 + 19) = 0LL;
  *((_QWORD *)v1 + 20) = 0LL;
  v1239 = 0;
  v1260 = 0LL;
  if ( v1 != (AtmosCheck *)-228LL )
  {
    v1251 = 0;
    v1261[0] = 0LL;
    while ( _InterlockedCompareExchange(&dword_1801EAC94, 1, 0) )
    {
      ;
    }
    v1243 = -1;
    v3 = dword_1801EAC90;
    if ( !dword_1801EAC90 )
    {
      v4 = (char *)operator new(0x338uLL);
      v5 = v4;
      if ( !v4 )
      {
        goto LABEL_14;
      }
      v6 = 0;
      v7 = -1;
      v8 = 0;
      v9 = 0;
      v10 = v4 + 7;
      v11 = (unsigned __int8 *)&unk_18019AB32;
      v12 = 103LL;
      do
      {
        v13 = v11[1] | ((*v11 | ((*(v11 - 1) | (*(v11 - 2) << 8)) << 8)) << 8);
        v14 = v11[5] | ((v11[4] | ((v11[3] | (v11[2] << 8)) << 8)) << 8);
        v11 += 8;
        v15 = v9 ^ v13;
        v16 = v9 ^ v13 ^ v8 ^ v14 ^ 0xAC987321;
        v17 = v15 ^ (__ROR4__(v16, 22) + 4991 * __ROR4__(v16 + 1419157410, 27));
        v18 = v16 ^ (43881 * __ROR4__(v17 + 133239679, 9) - __ROR4__(v17, 30));
        v19 = v18 ^ (2033 * __ROR4__(v17 ^ (24670 * v18 - (v18 >> 13) - 123127970) ^ 0xAB69, 26)
                   - __ROR4__(v17 ^ (24670 * v18 - (v18 >> 13) - 123127970), 30));
        v20 = v17 ^ (24670 * v18 - (v18 >> 13) - 123127970) ^ (133239679 - (v19 ^ 0xAB69605E));
        v21 = v19 ^ (43881 * (v20 ^ 0x137F)) ^ __ROR4__(v20, 6);
        v22 = v20 ^ (__ROR4__(v21, 30) + 24670 * __ROR4__(v21 + 133239679, 15));
        v23 = v21 ^ (2033 * __ROR4__(v22 + 1419157410, 14) - __ROR4__(v22, 24));
        v24 = v22 ^ __ROR4__(v23, 10) ^ (4991 * __ROR4__(v23 ^ 0xAB69605E, 12));
        v25 = v23 ^ (v24 >> 10) ^ (43881 * (v24 ^ 0x7F1));
        v26 = v24 ^ (2033 * (__ROR4__(~v25, 5) + 24670));
        v27 = v26 ^ (((v25 ^ (v26 - 2033) ^ 0xAB69605E) >> 2) + 4991 * __ROR4__(v25 ^ (v26 - 2033) ^ 0xAB6967AF, 30));
        v28 = v25 ^ (v26 - 2033) ^ 0xAB69605E ^ (__ROR4__(v27, 25) + 43881 * __ROR4__(v27 - 133239679, 6));
        v29 = v27 ^ (24670 * (v28 ^ 0x137F) + __ROR4__(v28, 9));
        v30 = v28 ^ (__ROR4__(v29, 25) + 2033 * __ROR4__(v29 ^ 0xAB69, 27));
        v31 = v29 ^ v30 ^ 0xAC987321;
        v32 = v30 ^ (4991 * __ROR4__(v31, 3) - 219010071);
        v33 = v31 ^ (24670 * __ROR4__(v32 - 133239679, 1) - __ROR4__(v32, 6));
        v34 = v32 ^ (__ROR4__(v33, 18) + 2033 * __ROR4__(v33 - 1419157410, 29));
        v35 = v33 ^ (4991 * __ROR4__(v34 - 1419157410, 17) - __ROR4__(v34, 14));
        v36 = v34 ^ (v35 >> 3) ^ (43881 * (v35 ^ 0x605E));
        v9 = v35 ^ v6 ^ __ROR4__(v36, 30) ^ (24670 * __ROR4__(v36 ^ 0x7F1137F, 28));
        v8 = v36 ^ v7;
        *(v10 - 4) = v9;
        *v10 = v36 ^ v7;
        *(v10 - 5) = __ROR4__(v9, 8);
        *(v10 - 1) = __ROR4__(v36 ^ v7, 8);
        *(v10 - 6) = __ROR4__(v9, 16);
        *(v10 - 2) = __ROR4__(v36 ^ v7, 16);
        *(v10 - 7) = __ROR4__(v9, 24);
        *(v10 - 3) = __ROR4__(v36 ^ v7, 24);
        v6 = v13;
        v7 = v14;
        v10 += 8;
        --v12;
      }
      while ( v12 );
      v37 = 0LL;
      v38 = 0;
      v39 = 0;
      v40 = 0;
      v41 = 0;
      do
      {
        v38 ^= v5[v37++];
      }
      while ( v37 < 0x338 );
      if ( v38 != 64LL )
      {
        operator delete(v5);
LABEL_14:
        v42 = (HMODULE *)&unk_1801E9650;
        v43 = 4LL;
        do
        {
          if ( *v42 )
          {
            FreeLibrary(*v42);
          }
          v42 += 3;
          --v43;
        }
        while ( v43 );
        memset_0(&unk_1801E9650, 0, 0x60uLL);
        memcpy_0(off_1801E6050, off_18018B210, 0x170uLL);
LABEL_48:
        _InterlockedExchange(&dword_1801EAC94, 0);
        v58 = 0LL;
        Ptr = 0LL;
        v59 = 0LL;
        ullAddend = 0LL;
        v60 = 0;
        v61 = 0;
        if ( !NtCurrentPeb()->SessionId )
        {
          goto LABEL_100;
        }
        v62 = ((__int64 (__fastcall *)(_QWORD))off_1801E6160[0])(0LL);
        v63 = 0LL;
        if ( !v62 )
        {
          goto LABEL_50;
        }
        v1248 = 0;
        v65 = 0LL;
        *(_QWORD *)v1213 = 0LL;
        v66 = 0LL;
        v67 = 0LL;
        for ( i = 0LL; ; i = v65 )
        {
          if ( v63 )
          {
            i = v67;
          }
          v69 = 0LL;
          if ( v63 )
          {
            v69 = v67;
          }
          if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_1801E6180[0])(
                 v62,
                 2LL,
                 v69,
                 v66,
                 &v1248) )
          {
            *(_QWORD *)v1213 = 0LL;
            v58 = i;
            Ptr = i;
            goto LABEL_71;
          }
          LastError = GetLastError();
          if ( LastError != 122 )
          {
            break;
          }
          if ( v65 )
          {
            goto LABEL_65;
          }
          v65 = (wchar_t *)operator new(v1248);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)v1213);
          v63 = v65;
          *(_QWORD *)v1213 = v65;
          if ( !v65 )
          {
            v61 = -2147024882;
            goto LABEL_71;
          }
          v66 = v1248;
          v67 = v65;
        }
        if ( !LastError )
        {
LABEL_65:
          v61 = -2147467259;
          goto LABEL_71;
        }
        if ( LastError > 0 )
        {
          v61 = (unsigned __int16)LastError | 0x80070000;
        }
        else
        {
          v61 = LastError;
        }
LABEL_71:
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)v1213);
        if ( v61 >= 0 )
        {
          v71 = off_1801E6178[0];
          CurrentThreadId = GetCurrentThreadId();
          v73 = ((__int64 (__fastcall *)(_QWORD))v71)(CurrentThreadId);
          v74 = 0LL;
          if ( !v73 )
          {
            goto LABEL_50;
          }
          v1258 = 0;
          v75 = 0LL;
          *(_QWORD *)v1213 = 0LL;
          v61 = 0;
          v76 = 0LL;
          v77 = 0LL;
          for ( j = 0LL; ; j = (ULONGLONG)v75 )
          {
            if ( v74 )
            {
              j = v77;
            }
            v79 = 0LL;
            if ( v74 )
            {
              v79 = v77;
            }
            if ( ((unsigned int (__fastcall *)(__int64, __int64, ULONGLONG, __int64, unsigned int *))off_1801E6180[0])(
                   v73,
                   2LL,
                   v79,
                   v76,
                   &v1258) )
            {
              *(_QWORD *)v1213 = 0LL;
              v59 = (const wchar_t *)j;
              ullAddend = j;
              goto LABEL_90;
            }
            v80 = GetLastError();
            if ( v80 != 122 )
            {
              break;
            }
            if ( v75 )
            {
              goto LABEL_84;
            }
            v75 = operator new(v1258);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)v1213);
            v74 = v75;
            *(_QWORD *)v1213 = v75;
            if ( !v75 )
            {
              v61 = -2147024882;
              goto LABEL_90;
            }
            v76 = v1258;
            v77 = (ULONGLONG)v75;
          }
          if ( !v80 )
          {
LABEL_84:
            v61 = -2147467259;
            goto LABEL_90;
          }
          if ( v80 > 0 )
          {
            v61 = (unsigned __int16)v80 | 0x80070000;
          }
          else
          {
            v61 = v80;
          }
LABEL_90:
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)v1213);
          if ( v61 >= 0 )
          {
            if ( !v58 || wcscmp_0(v58, L"WinSta0") || !v59 || wcscmp_0(v59, L"Default") )
            {
              goto LABEL_100;
            }
            Buffer = 0;
            CurrentProcess = GetCurrentProcess();
            if ( GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
            {
              if ( (Buffer & 0xF) == 0 )
              {
                v60 = 1;
              }
LABEL_100:
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&ullAddend);
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&Ptr);
              v82 = 0;
              if ( v61 >= 0 )
              {
                v82 = v60;
              }
              LODWORD(v1240) = v82;
              v83 = LocalAlloc(0x40u, 4uLL);
              SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(v1261, v83);
              Ptr = (void *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)v1261);
              if ( !Ptr )
              {
                v84 = -2147024882;
                v85 = 0;
LABEL_1567:
                while ( _InterlockedCompareExchange(&dword_1801EAC94, 1, 0) )
                {
                  ;
                }
                v1203 = dword_1801EAC90;
                if ( dword_1801EAC90 > 0 )
                {
                  --dword_1801EAC90;
                  if ( v1203 == 1 )
                  {
                    v1204 = (HMODULE *)&unk_1801E9650;
                    v1205 = 4LL;
                    do
                    {
                      if ( *v1204 )
                      {
                        FreeLibrary(*v1204);
                      }
                      v1204 += 3;
                      --v1205;
                    }
                    while ( v1205 );
                    memset_0(&unk_1801E9650, 0, 0x60uLL);
                    memcpy_0(off_1801E6050, off_18018B210, 0x170uLL);
                  }
                }
                _InterlockedExchange(&dword_1801EAC94, 0);
                SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(v1261);
                if ( v84 >= 0 && v85 == 4 )
                {
                  v1206 = (_DWORD *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1260);
                  *v1272 = *v1206;
                }
                v1 = v1267;
                goto LABEL_1579;
              }
              v86 = 0LL;
              v1233[0] = 0;
              *(_OWORD *)lpMem = 0LL;
              LODWORD(v1242) = 0;
              ullAddend = 0LL;
              ProcessHeap = GetProcessHeap();
              v88 = (unsigned __int8 *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
              v84 = -1073741801;
              if ( !v88 )
              {
                v88 = 0LL;
                goto LABEL_586;
              }
              *(_OWORD *)v88 = xmmword_1801E8570[0];
              *((_OWORD *)v88 + 1) = *((_OWORD *)&_ImageBase + 125016);
              *((_OWORD *)v88 + 2) = *((_OWORD *)&_ImageBase + 125017);
              *((_OWORD *)v88 + 3) = *((_OWORD *)&_ImageBase + 125018);
              *((_OWORD *)v88 + 4) = *((_OWORD *)&_ImageBase + 125019);
              *((_OWORD *)v88 + 5) = *((_OWORD *)&_ImageBase + 125020);
              *((_OWORD *)v88 + 6) = *((_OWORD *)&_ImageBase + 125021);
              *((_OWORD *)v88 + 7) = *((_OWORD *)&_ImageBase + 125022);
              *((_OWORD *)v88 + 8) = xmmword_1801E8570[8];
              *((_OWORD *)v88 + 9) = xmmword_1801E8570[9];
              v89 = GetProcessHeap();
              v90 = HeapAlloc(v89, 8u, 8uLL);
              if ( v90 )
              {
                *v90 = qword_1801E84B0;
                psz = (STRSAFE_PCNZWCH)__rdtsc();
                uAugend[0] = 0;
                puResult[0] = 0;
                v84 = RtlUIntAdd(4u, 4u, puResult);
                LODWORD(dwBytes) = v84;
                if ( v84 < 0 )
                {
                  v94 = v82;
                  v86 = v91;
                  goto LABEL_117;
                }
                v92 = RtlUIntAdd(0, puResult[0], uAugend);
                v84 = v92 | 0x10000000;
                LODWORD(dwBytes) = v92 | 0x10000000;
                v94 = v82;
                v86 = v95;
                if ( v92 < 0 )
                {
                  goto LABEL_117;
                }
                puResult[0] = 0;
                v84 = RtlUIntAdd(v93 + 4, 0xA0u, puResult);
                LODWORD(dwBytes) = v84;
                if ( v84 < 0 )
                {
                  goto LABEL_117;
                }
                v96 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                v84 = v96 | 0x10000000;
                LODWORD(dwBytes) = v96 | 0x10000000;
                if ( v96 < 0 )
                {
                  goto LABEL_117;
                }
                puResult[0] = 0;
                v84 = RtlUIntAdd(v97, 8u, puResult);
                LODWORD(dwBytes) = v84;
                if ( v84 < 0 )
                {
                  goto LABEL_117;
                }
                v98 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                v84 = v98 | 0x10000000;
                LODWORD(dwBytes) = v98 | 0x10000000;
                if ( v98 < 0 )
                {
                  goto LABEL_117;
                }
                puResult[0] = 0;
                v84 = RtlUIntAdd(v99, 8u, puResult);
                LODWORD(dwBytes) = v84;
                if ( v84 < 0 )
                {
                  goto LABEL_117;
                }
                v100 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                v84 = v100 | 0x10000000;
                LODWORD(dwBytes) = v100 | 0x10000000;
                if ( v100 < 0 )
                {
                  goto LABEL_117;
                }
                pcchLength = 0LL;
                if ( StringCchLengthW(v102, v101, &pcchLength) < 0 )
                {
                  v84 = -1073741762;
LABEL_116:
                  LODWORD(dwBytes) = v84;
                  goto LABEL_117;
                }
                uAddend = 0;
                v84 = RtlUIntAdd(4u, 2 * (pcchLength + 1), &uAddend);
                LODWORD(dwBytes) = v84;
                if ( v84 < 0 )
                {
                  goto LABEL_117;
                }
                v112 = RtlUIntAdd(uAugend[0], uAddend, uAugend);
                v84 = v112 | 0x10000000;
                LODWORD(dwBytes) = v112 | 0x10000000;
                if ( v112 < 0 )
                {
                  goto LABEL_117;
                }
                uAddend = v113;
                v84 = RtlUIntAdd(4u, 4u, &uAddend);
                LODWORD(dwBytes) = v84;
                if ( v84 < 0 )
                {
                  goto LABEL_117;
                }
                v114 = RtlUIntAdd(uAugend[0], uAddend, uAugend);
                v84 = v114 | 0x10000000;
                LODWORD(dwBytes) = v114 | 0x10000000;
                if ( v114 < 0
                  || (uAddend = 0, v84 = RtlUIntAdd(v115, v115, &uAddend), LODWORD(dwBytes) = v84, v84 < 0)
                  || (v116 = RtlUIntAdd(uAugend[0], uAddend, uAugend),
                      v84 = v116 | 0x10000000,
                      LODWORD(dwBytes) = v116 | 0x10000000,
                      v116 < 0) )
                {
LABEL_117:
                  lpMem[0] = 0LL;
                  v103 = lpMem[1];
                  if ( lpMem[1] )
                  {
                    v104 = GetProcessHeap();
                    HeapFree(v104, 0, v103);
                    lpMem[1] = 0LL;
                  }
                  v105 = (void *)ullAddend;
                  if ( ullAddend )
                  {
                    v106 = GetProcessHeap();
                    HeapFree(v106, 0, v105);
                  }
                  if ( v88 )
                  {
                    v107 = GetProcessHeap();
                    HeapFree(v107, 0, v88);
                  }
                  if ( v86 )
                  {
                    v108 = GetProcessHeap();
                    HeapFree(v108, 0, v86);
                  }
                  if ( v84 < 0 )
                  {
                    v85 = v1239;
                    goto LABEL_1567;
                  }
                  if ( !v94 )
                  {
                    goto LABEL_1565;
                  }
                  v1219 = 0LL;
                  dword_1801E9368 = v94;
                  ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
                  v110 = 0LL;
                  if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
                  {
LABEL_1203:
                    ATL::CHandle::~CHandle((void **)&v1219);
                    v879 = 0LL;
                    *(_OWORD *)v1278 = 0LL;
                    LODWORD(Ptr) = 0;
                    m = 0LL;
                    v880 = GetProcessHeap();
                    v881 = HeapAlloc(v880, 8u, 0xA0uLL);
                    v882 = (ULONGLONG)v881;
                    if ( !v881 )
                    {
                      v902 = 0LL;
                      goto LABEL_1219;
                    }
                    *v881 = xmmword_1801E8570[0];
                    v881[1] = xmmword_1801E8570[1];
                    v881[2] = xmmword_1801E8570[2];
                    v881[3] = xmmword_1801E8570[3];
                    v881[4] = xmmword_1801E8570[4];
                    v881[5] = xmmword_1801E8570[5];
                    v881[6] = xmmword_1801E8570[6];
                    v881[7] = xmmword_1801E8570[7];
                    v881[8] = xmmword_1801E8570[8];
                    v881[9] = xmmword_1801E8570[9];
                    v883 = GetProcessHeap();
                    v884 = HeapAlloc(v883, 8u, 8uLL);
                    if ( !v884 )
                    {
                      v110 = (void *)v882;
                      v902 = 0LL;
                      goto LABEL_1219;
                    }
                    *v884 = qword_1801E84B0;
                    v1219 = __rdtsc();
                    LODWORD(ullAddend) = 0;
                    v1213[0] = 0;
                    v885 = RtlUIntAdd(4u, 4u, v1213);
                    v879 = v886;
                    v110 = (void *)v882;
                    if ( v885 < 0 )
                    {
                      goto LABEL_1218;
                    }
                    if ( RtlUIntAdd(0, v1213[0], (UINT *)&ullAddend) < 0 )
                    {
                      goto LABEL_1218;
                    }
                    v1213[0] = v887;
                    if ( RtlUIntAdd(4u, 0xA0u, v1213) < 0 )
                    {
                      goto LABEL_1218;
                    }
                    v888 = RtlUIntAdd(ullAddend, v1213[0], (UINT *)&ullAddend);
                    if ( (v890 | v888) < 0 )
                    {
                      goto LABEL_1218;
                    }
                    v1213[0] = v889;
                    if ( RtlUIntAdd(4u, 8u, v1213) < 0 )
                    {
                      goto LABEL_1218;
                    }
                    v891 = RtlUIntAdd(ullAddend, v1213[0], (UINT *)&ullAddend);
                    if ( (v893 | v891) < 0 )
                    {
                      goto LABEL_1218;
                    }
                    v1213[0] = v892;
                    if ( RtlUIntAdd(4u, 8u, v1213) < 0 )
                    {
                      goto LABEL_1218;
                    }
                    v894 = RtlUIntAdd(ullAddend, v1213[0], (UINT *)&ullAddend);
                    if ( (v895 | v894) < 0 )
                    {
                      goto LABEL_1218;
                    }
                    v1278[1] = ullAddend;
                    v896 = ullAddend;
                    v897 = GetProcessHeap();
                    v898 = HeapAlloc(v897, 8u, v896);
                    if ( !v898 )
                    {
                      goto LABEL_1218;
                    }
                    *(_QWORD *)&v1278[2] = v898;
                    v1278[0] = 0;
                    LODWORD(v1231) = 0;
                    ullAugend = 0LL;
                    v1227 = (ULONGLONG)v898;
                    lpModuleName = v879;
                    v1232 = v882;
                    if ( RtlULongLongAdd((ULONGLONG)v898, 4uLL, &v1231) < 0
                      || v900 + 2 > (_DWORD *)((char *)v900 + v1278[1]) )
                    {
                      goto LABEL_1218;
                    }
                    *v900 = 4;
                    *(_DWORD *)v1231 = 4;
                    v901 = ++v1278[0];
                    LODWORD(v1231) = 0;
                    ullAugend = 0LL;
                    if ( v882 )
                    {
                      if ( !v899 )
                      {
                        goto LABEL_1218;
                      }
                    }
                    else if ( v899 )
                    {
                      goto LABEL_1218;
                    }
                    if ( *(_QWORD *)&v1278[2] )
                    {
                      v909 = *(UINT **)&v1278[2];
                      v1227 = *(_QWORD *)&v1278[2];
                      v910 = 0;
                      if ( v901 )
                      {
                        do
                        {
                          LODWORD(ullAddend) = 0;
                          if ( RtlUIntAdd(4u, *v909, (UINT *)&ullAddend) < 0
                            || RtlULongLongAdd(v911, (unsigned int)ullAddend, &v1227) < 0 )
                          {
                            goto LABEL_1218;
                          }
                          ++v910;
                          lpModuleName = v879;
                          v1232 = (ULONGLONG)v110;
                          v909 = (UINT *)v1227;
                        }
                        while ( v910 < v912 );
                      }
                      if ( RtlULongLongAdd((ULONGLONG)v909, 4uLL, &v1231) < 0 )
                      {
                        goto LABEL_1218;
                      }
                      v915 = v914;
                      if ( (unsigned __int64)v913 + v914 + 4 > *(_QWORD *)&v1278[2] + (unsigned __int64)v1278[1] )
                      {
                        goto LABEL_1218;
                      }
                      *v913 = v914;
                      v908 = 0LL;
                      if ( v110 )
                      {
                        memcpy_0((void *)v1231, v110, v915);
                        v908 = 0LL;
                      }
                    }
                    else
                    {
                      LODWORD(ullAddend) = 0;
                      if ( RtlUIntAdd(4u, v899, (UINT *)&ullAddend) < 0
                        || RtlUIntAdd(v1278[1], ullAddend, &v1278[1]) < 0 )
                      {
                        goto LABEL_1218;
                      }
                    }
                    v916 = ++v1278[0];
                    LODWORD(v1231) = 0;
                    ullAugend = 0LL;
                    if ( !v879 )
                    {
                      goto LABEL_1218;
                    }
                    if ( *(_QWORD *)&v1278[2] == v908 )
                    {
                      LODWORD(ullAddend) = v908;
                      if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v1278[1], ullAddend, &v1278[1]) < 0 )
                      {
                        goto LABEL_1218;
                      }
                    }
                    else
                    {
                      v918 = *(UINT **)&v1278[2];
                      v1227 = *(_QWORD *)&v1278[2];
                      if ( v916 )
                      {
                        do
                        {
                          LODWORD(ullAddend) = 0;
                          if ( RtlUIntAdd(4u, *v918, (UINT *)&ullAddend) < 0
                            || RtlULongLongAdd(v919, (unsigned int)ullAddend, &v1227) < 0 )
                          {
                            goto LABEL_1218;
                          }
                          lpModuleName = v879;
                          v1232 = (ULONGLONG)v110;
                          v918 = (UINT *)v1227;
                        }
                        while ( v921 + 1 < v920 );
                      }
                      if ( RtlULongLongAdd((ULONGLONG)v918, 4uLL, &v1231) < 0
                        || (unsigned __int64)(v922 + 3) > *(_QWORD *)&v1278[2] + (unsigned __int64)v1278[1] )
                      {
                        goto LABEL_1218;
                      }
                      *v922 = 8;
                      memcpy_0((void *)v1231, v879, 8uLL);
                      v917 = 0LL;
                    }
                    v923 = ++v1278[0];
                    LODWORD(v1231) = 0;
                    ullAugend = 0LL;
                    if ( *(_QWORD *)&v1278[2] == v917 )
                    {
                      LODWORD(ullAddend) = v917;
                      if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v1278[1], ullAddend, &v1278[1]) < 0 )
                      {
                        goto LABEL_1218;
                      }
                      ++v1278[0];
LABEL_1263:
                      LODWORD(ullAddend) = v924;
                      if ( RtlUIntAdd(4u, 4u, (UINT *)&ullAddend) < 0 )
                      {
                        goto LABEL_1218;
                      }
                      v1213[0] = v931;
                      if ( RtlUIntAdd(v930, v930 + 4, v1213) < 0 || RtlUIntAdd(v932, v1213[0], (UINT *)&ullAddend) < 0 )
                      {
                        goto LABEL_1218;
                      }
                      v1219 = (ULONGLONG)v933;
                      v934 = v933;
                      v1227 = (ULONGLONG)v933;
                      ullAugend = (ULONGLONG)v933;
                      LODWORD(v1223) = (_DWORD)v933;
                      v1235 = (ULONGLONG)v933;
                      Src = v933;
                      v1222 = (ULONGLONG)v933;
                      v1220 = __rdtsc();
                      v1259 = 8;
                      v935 = RtlUIntAdd(8u, v1278[1], &v1259);
                      if ( v935 >= 0 )
                      {
                        v938 = (v1259 + 7) & 0xFFFFFFF8;
                        if ( v938 < v1259 )
                        {
                          goto LABEL_1218;
                        }
                        v1259 = (v1259 + 7) & 0xFFFFFFF8;
                        v939 = v938;
                        v940 = GetProcessHeap();
                        v941 = (wchar_t *)HeapAlloc(v940, 8u, v939);
                        v1225 = (ULONGLONG)v941;
                        if ( !v941 )
                        {
                          v946 = -805306345;
                          goto LABEL_1548;
                        }
                        psz = v941;
                        *(_DWORD *)v941 = v1278[0];
                        v935 = RtlULongLongAdd((ULONGLONG)v941, 4uLL, (ULONGLONG *)&psz);
                        pcchLength = v943;
                        if ( v935 < 0
                          || (v944 = psz,
                              *(_DWORD *)psz = v1278[1],
                              v935 = RtlULongLongAdd((ULONGLONG)v944, v942, (ULONGLONG *)&psz),
                              pcchLength = v945,
                              v935 < 0) )
                        {
                          v961 = GetProcessHeap();
                          HeapFree(v961, 0, (LPVOID)pcchLength);
                          v936 = (unsigned int)v934;
                        }
                        else
                        {
                          *(_QWORD *)(v1259 + v945 - 8) = v1220;
                          memcpy_0((void *)psz, *(const void **)&v1278[2], v1278[1]);
                          v1219 = v1225;
                          v936 = v1259;
                        }
                        v937 = 0LL;
                      }
                      v946 = v935 | 0x10000000;
                      if ( v946 < 0 )
                      {
                        v1026 = (void *)v1219;
                        goto LABEL_1524;
                      }
                      v1220 = v937;
                      v947 = v1219;
                      if ( !v1219 )
                      {
                        goto LABEL_1218;
                      }
                      v1225 = v936;
                      if ( !v936
                        || (Size = v936 + 8LL, v948 = (char *)operator new(Size), v1238 = v948, v949 = 0, !v948) )
                      {
                        v946 = -805306367;
                        v1026 = (void *)v1219;
                        goto LABEL_1525;
                      }
                      v950 = 0;
                      v1210 = 0;
                      v951 = 0LL;
                      v952 = v1225;
                      if ( v1225 )
                      {
                        do
                        {
                          v950 ^= *(_BYTE *)(v951 + v947);
                          ++v951;
                        }
                        while ( v951 < v1225 );
                        v1210 = v950;
                      }
                      v1226 = 0xC81ECB17B1B54A58uLL;
                      v953 = (unsigned __int8 *)v947;
                      v1229 = v948;
                      v954 = -1;
                      v1213[0] = 0;
                      LODWORD(psz) = 0;
                      v955 = v1225 & 7;
                      if ( (v1225 & 7) != 0 )
                      {
                        v1213[0] = 0;
                        LODWORD(psz) = 0;
                        v956 = 0;
                        LODWORD(pcchLength) = 0;
                        v957 = 56;
                        v958 = 0;
                        v959 = 0;
                        do
                        {
                          v960 = *v953;
                          if ( v956 >= 4 )
                          {
                            v958 |= v960 << v957;
                          }
                          else
                          {
                            v959 |= v960 << (v957 - 32);
                          }
                          ++v953;
                          v956 = pcchLength + 1;
                          LODWORD(pcchLength) = v956;
                          v957 -= 8;
                        }
                        while ( (int)v956 < (int)v955 );
                        LODWORD(psz) = v959;
                        v1213[0] = v958;
                        v1219 = v947;
                        lpModuleName = v879;
                        v1232 = (ULONGLONG)v110;
                        v952 = v1225;
                        v949 = v959 ^ 0xB17A307A;
                        v962 = v958 ^ 0x42F6B18D;
                        v963 = v959 ^ 0xB17A307A;
                        v964 = v958 ^ 0x42F6B18D;
                        LODWORD(pcchLength) = 0;
                        if ( (v1225 & 7) != 0 )
                        {
                          v965 = v1229;
                          v966 = pcchLength;
                          do
                          {
                            if ( v966 >= 4 )
                            {
                              v964 = __ROR4__(v964, 24);
                              v967 = v964;
                            }
                            else
                            {
                              v963 = __ROR4__(v963, 24);
                              v967 = v963;
                            }
                            v968 = v965 + 1;
                            *v965 = v967;
                            ++v966;
                            ++v965;
                          }
                          while ( (int)v966 < (int)v955 );
                          v948 = v968;
                          v1229 = v968;
                          v950 = v1210;
                          v934 = (unsigned int *)v1227;
                        }
                        else
                        {
                          v948 = (char *)v1229;
                        }
                        if ( v955 > 4 )
                        {
                          v954 = v962 >> (8 * (8 - v955)) << (8 * (8 - v955));
LABEL_1300:
                          v948 = (char *)v1229;
                          goto LABEL_1301;
                        }
                        v954 = 0;
                        if ( v955 < 4 )
                        {
                          v949 = v949 >> (8 * (4 - v955)) << (8 * (4 - v955));
                          goto LABEL_1300;
                        }
                      }
LABEL_1301:
                      v969 = v952 >> 3;
                      if ( v952 >> 3 )
                      {
                        v970 = WORD2(v1226);
                        LODWORD(pcchLength) = WORD1(v1226);
                        v971 = v948 + 7;
                        v972 = v953 + 2;
                        v973 = v1213[0];
                        v974 = (int)psz;
                        v975 = v969;
                        do
                        {
                          v976 = v972[1] | ((*v972 | ((*(v972 - 1) | (*(v972 - 2) << 8)) << 8)) << 8);
                          v977 = v972[5] | ((v972[4] | ((v972[3] | (v972[2] << 8)) << 8)) << 8);
                          v978 = v954 ^ v977;
                          *(_QWORD *)v1213 = v972 + 8;
                          v979 = v949 ^ HIDWORD(v1226) ^ v976 ^ ((v954 ^ v977) - 19032);
                          v980 = v978 ^ (__ROR4__(v979, 7) + WORD1(v1226) * __ROR4__(HIDWORD(v1226) ^ v979, 15));
                          v981 = v979 ^ (v970 * __ROR4__(v980 - 1313519016, 9) - __ROR4__(v980, 10));
                          v982 = v980 ^ (__ROR4__(v981, 27) + HIWORD(v1226) * __ROR4__(v981 ^ v970, 28));
                          v983 = v981 ^ (HIDWORD(v1226) - (v982 ^ 0xB1B54A58));
                          v984 = v982 ^ (WORD1(v1226) * (v983 - 19032) - (v983 >> 6));
                          v985 = v983 ^ (19032 * (v970 ^ __ROR4__(v984, 15)));
                          v986 = v984 ^ (v970 * (HIWORD(v1226) + __ROR4__(~v985, 3)));
                          v987 = v985 ^ (v986 - HIDWORD(v1226) - 19032);
                          v988 = v986 ^ (pcchLength * (v987 ^ HIWORD(v1226))) ^ __ROR4__(v987, 10);
                          v989 = v987 ^ __ROR4__(v988, 3) ^ (v970 * __ROR4__(v988 ^ 0x4A58, 26));
                          v990 = v988 ^ (19032 * (__ROR4__(v989, 15) - HIWORD(v1226)));
                          v991 = v989 ^ (19032 * (v990 ^ HIWORD(v1226))) ^ ((v990 ^ (v990 >> 14)) >> 1) ^ (19032 * ((8 * (v990 - v970)) | ((v990 - v970) >> 29)));
                          v992 = v990 ^ (WORD1(v1226) * (v991 - v970) - (v991 >> 13));
                          v993 = v991 ^ __ROR4__(v992, 11) ^ (v970 * __ROR4__(-1313519016 - v992, 9));
                          v994 = v992 ^ (v993 + 1313519016 - HIWORD(v1226));
                          v995 = v993 ^ (19032 * (v994 ^ WORD1(v1226)) - __ROR4__(v994, 7));
                          v996 = v994 ^ (WORD1(v1226) * __ROR4__(HIWORD(v1226) ^ v995, 28) - __ROR4__(v995, 16));
                          v997 = v995 ^ (__ROR4__(v996, 4) + v970 * __ROR4__(-1313519016 - v996, 10));
                          v998 = v996 ^ __ROR4__(v997, 9) ^ (HIWORD(v1226) * __ROR4__(v997 + 1313519016, 4));
                          v999 = v997 ^ (19032 * __ROR4__(v998 ^ HIDWORD(v1226), 24) - __ROR4__(v998, 30));
                          v1000 = v998 ^ (WORD1(v1226) * __ROR4__(HIDWORD(v1226) - v999, 11) - __ROR4__(v999, 12));
                          v1001 = v999 ^ (v1000 >> 8) ^ (v970 * (WORD1(v1226) ^ v1000));
                          v949 = v1001 ^ v974;
                          v954 = v1000 ^ v1001 ^ v973 ^ HIDWORD(v1226) ^ 0xB1B54A58;
                          *(v971 - 4) = v1001 ^ v974;
                          *v971 = v954;
                          *(v971 - 5) = __ROR4__(v1001 ^ v974, 8);
                          *(v971 - 1) = __ROR4__(v954, 8);
                          *(v971 - 6) = __ROR4__(v1001 ^ v974, 16);
                          *(v971 - 2) = __ROR4__(v954, 16);
                          *(v971 - 7) = __ROR4__(v1001 ^ v974, 24);
                          *(v971 - 3) = __ROR4__(v954, 24);
                          v974 = v976;
                          v973 = v977;
                          v971 += 8;
                          --v975;
                          v972 = *(unsigned __int8 **)v1213;
                        }
                        while ( v975 );
                        v950 = v1210;
                        v84 = dwBytes;
                        v110 = (void *)v1232;
                        v879 = (WCHAR *)lpModuleName;
                        v934 = (unsigned int *)v1227;
                        v952 = v1225;
                      }
                      v1002 = v1238;
                      *(_QWORD *)((char *)v1238 + v952) = v950;
                      v1003 = GetProcessHeap();
                      v1004 = (unsigned int *)HeapAlloc(v1003, 8u, 0x30uLL);
                      if ( v1004 )
                      {
                        *v1004 = Size;
                        v1005 = GetProcessHeap();
                        v1006 = HeapAlloc(v1005, 8u, (unsigned int)Size);
                        if ( !v1006 )
                        {
                          goto LABEL_1309;
                        }
                        *((_QWORD *)v1004 + 1) = v1006;
                        memcpy_0(v1006, v1002, (unsigned int)Size);
                        v1004[4] = 160;
                        v1007 = GetProcessHeap();
                        v1008 = HeapAlloc(v1007, 8u, 0xA0uLL);
                        v1009 = 0;
                        if ( !v1008 )
                        {
                          goto LABEL_1309;
                        }
                        *((_QWORD *)v1004 + 3) = v1008;
                        *v1008 = xmmword_1801E84C0[0];
                        v1008[1] = xmmword_1801E84C0[1];
                        v1008[2] = xmmword_1801E84C0[2];
                        v1008[3] = xmmword_1801E84C0[3];
                        v1008[4] = xmmword_1801E84C0[4];
                        v1008[5] = xmmword_1801E84C0[5];
                        v1008[6] = xmmword_1801E84C0[6];
                        v1008[7] = xmmword_1801E84C0[7];
                        v1008[8] = xmmword_1801E84C0[8];
                        v1008[9] = xmmword_1801E84C0[9];
                        v1004[8] = 8;
                        v1010 = GetProcessHeap();
                        v1011 = HeapAlloc(v1010, 8u, 8uLL);
                        if ( v1011 )
                        {
                          *((_QWORD *)v1004 + 5) = v1011;
                          *v1011 = qword_1801E8560;
                          v934 = v1004;
                          v1016 = 0LL;
                        }
                        else
                        {
LABEL_1309:
                          v1009 = -1073741801;
                          lpModuleName = (LPCWSTR)*((_QWORD *)v1004 + 1);
                          if ( lpModuleName )
                          {
                            v1012 = GetProcessHeap();
                            HeapFree(v1012, 0, (LPVOID)lpModuleName);
                            *((_QWORD *)v1004 + 1) = 0LL;
                          }
                          lpModuleName = (LPCWSTR)*((_QWORD *)v1004 + 3);
                          if ( lpModuleName )
                          {
                            v1013 = GetProcessHeap();
                            HeapFree(v1013, 0, (LPVOID)lpModuleName);
                            *((_QWORD *)v1004 + 3) = 0LL;
                          }
                          lpModuleName = (LPCWSTR)*((_QWORD *)v1004 + 5);
                          if ( lpModuleName )
                          {
                            v1014 = GetProcessHeap();
                            HeapFree(v1014, 0, (LPVOID)lpModuleName);
                            *((_QWORD *)v1004 + 5) = 0LL;
                          }
                          v1015 = GetProcessHeap();
                          HeapFree(v1015, 0, v1004);
                          v1016 = (_QWORD *)v1220;
                        }
                      }
                      else
                      {
                        v1009 = -1073741801;
                        v1016 = (_QWORD *)v1220;
                      }
                      lpModuleName = (LPCWSTR)v110;
                      v1232 = (ULONGLONG)v879;
                      v1017 = v1219;
                      v1018 = GetProcessHeap();
                      HeapFree(v1018, 0, v1238);
                      if ( v1016 )
                      {
                        v1019 = (void *)v1016[1];
                        if ( v1019 )
                        {
                          v1020 = GetProcessHeap();
                          HeapFree(v1020, 0, v1019);
                          v1016[1] = 0LL;
                        }
                        v1021 = (void *)v1016[3];
                        if ( v1021 )
                        {
                          v1022 = GetProcessHeap();
                          HeapFree(v1022, 0, v1021);
                          v1016[3] = 0LL;
                        }
                        v1023 = (void *)v1016[5];
                        if ( v1023 )
                        {
                          v1024 = GetProcessHeap();
                          HeapFree(v1024, 0, v1023);
                          v1016[5] = 0LL;
                        }
                        v1025 = GetProcessHeap();
                        HeapFree(v1025, 0, v1016);
                      }
                      v946 = v1009 | 0x10000000;
                      v1026 = (void *)v1017;
                      v879 = (WCHAR *)v1232;
                      v110 = (void *)lpModuleName;
                      if ( v946 < 0 )
                      {
                        goto LABEL_1524;
                      }
                      v1213[0] = 4;
                      v1027 = RtlUIntAdd(4u, *v934, v1213);
                      if ( v1027 >= 0 )
                      {
                        v1027 = RtlUIntAdd(v1213[0], 4u, v1213);
                        if ( v1027 >= 0 )
                        {
                          v1027 = RtlUIntAdd(v1213[0], v934[4], v1213);
                          if ( v1027 >= 0 )
                          {
                            v1027 = RtlUIntAdd(v1213[0], 4u, v1213);
                            if ( v1027 >= 0 )
                            {
                              v1027 = RtlUIntAdd(v1213[0], v934[8], v1213);
                              if ( v1027 >= 0 )
                              {
                                v1030 = v1213[0];
                                v1031 = GetProcessHeap();
                                v1032 = HeapAlloc(v1031, 8u, v1030);
                                v1033 = v1032;
                                if ( !v1032 )
                                {
                                  v946 = -805306345;
                                  v1026 = (void *)v1219;
                                  v879 = (WCHAR *)v1232;
                                  v110 = (void *)lpModuleName;
                                  goto LABEL_1524;
                                }
                                v1227 = (ULONGLONG)v1032;
                                *v1032 = *v934;
                                v1027 = RtlULongLongAdd((ULONGLONG)v1032, 4uLL, &v1227);
                                if ( v1027 < 0 )
                                {
                                  goto LABEL_1342;
                                }
                                memcpy_0((void *)v1227, *((const void **)v934 + 1), *v934);
                                v1027 = RtlULongLongAdd(v1227, *v934, &v1227);
                                if ( v1027 < 0 )
                                {
                                  goto LABEL_1342;
                                }
                                v1034 = v1227;
                                *(_DWORD *)v1227 = v934[4];
                                v1027 = RtlULongLongAdd(v1034, 4uLL, &v1227);
                                if ( v1027 < 0
                                  || (memcpy_0((void *)v1227, *((const void **)v934 + 3), v934[4]),
                                      v1027 = RtlULongLongAdd(v1227, v934[4], &v1227),
                                      v1027 < 0)
                                  || (v1035 = v1227,
                                      *(_DWORD *)v1227 = v934[8],
                                      v1027 = RtlULongLongAdd(v1035, 4uLL, &v1227),
                                      v1027 < 0)
                                  || (memcpy_0((void *)v1227, *((const void **)v934 + 5), v934[8]),
                                      v1027 = RtlULongLongAdd(v1227, v934[8], &v1227),
                                      v1027 < 0) )
                                {
LABEL_1342:
                                  v1036 = GetProcessHeap();
                                  HeapFree(v1036, 0, v1033);
                                  v1028 = lpModuleName;
                                  v1029 = v1232;
                                }
                                else
                                {
                                  ullAugend = (ULONGLONG)v1033;
                                  LODWORD(v1223) = v1030;
                                  v1028 = lpModuleName;
                                  v1029 = v1232;
                                }
                              }
                            }
                          }
                        }
                      }
                      v946 = v1027 | 0x10000000;
                      v1026 = (void *)v1219;
                      v879 = (WCHAR *)v1029;
                      v110 = (void *)v1028;
                      if ( v946 < 0 )
                      {
                        goto LABEL_1524;
                      }
                      v1246 = 8;
                      v1037 = RtlUIntAdd(8u, ullAddend, &v1246);
                      v946 = v1037 | 0x10000000;
                      if ( v1037 < 0 )
                      {
                        goto LABEL_1524;
                      }
                      v1038 = (v1246 + 7) & 0xFFFFFFF8;
                      if ( v1038 < v1246 )
                      {
                        v946 = -1073741675;
                        goto LABEL_1524;
                      }
                      v1247 = (v1246 + 7) & 0xFFFFFFF8;
                      v946 = RtlUIntAdd(v1038, 8u, &v1247);
                      if ( v946 >= 0 )
                      {
                        if ( *(_QWORD *)&v1278[2] && v1278[0] > 1 )
                        {
                          v1039 = *(LPCWSTR *)&v1278[2];
                          lpModuleName = *(LPCWSTR *)&v1278[2];
                          LODWORD(ullAddend) = 0;
                          v1026 = (void *)v1219;
                          do
                          {
                            v946 = RtlULongLongAdd((ULONGLONG)v1039, 4uLL, (ULONGLONG *)&lpModuleName);
                            if ( v946 < 0 )
                            {
                              goto LABEL_1524;
                            }
                            v946 = RtlULongLongAdd((ULONGLONG)lpModuleName, v1040, (ULONGLONG *)&lpModuleName);
                            if ( v946 < 0 )
                            {
                              goto LABEL_1524;
                            }
                            LODWORD(ullAddend) = ullAddend + 1;
                            v1039 = lpModuleName;
                          }
                          while ( !(_DWORD)ullAddend );
                          LODWORD(ullAddend) = *(_DWORD *)lpModuleName;
                          v946 = RtlULongLongAdd((ULONGLONG)lpModuleName, 4uLL, (ULONGLONG *)&lpModuleName);
                          if ( v946 >= 0 )
                          {
                            if ( v1278[0] <= 2 )
                            {
                              v946 = -1073741811;
                              goto LABEL_1524;
                            }
                            v1042 = *(LPCWSTR *)&v1278[2];
                            lpModuleName = *(LPCWSTR *)&v1278[2];
                            do
                            {
                              v1219 = v1041;
                              v1232 = (ULONGLONG)v110;
                              v1227 = (ULONGLONG)v879;
                              v1220 = (ULONGLONG)v1026;
                              v1225 = (ULONGLONG)v934;
                              v946 = RtlULongLongAdd((ULONGLONG)v1042, 4uLL, (ULONGLONG *)&lpModuleName);
                              if ( v946 < 0 )
                              {
                                goto LABEL_1524;
                              }
                              v946 = RtlULongLongAdd((ULONGLONG)lpModuleName, v1043, (ULONGLONG *)&lpModuleName);
                              if ( v946 < 0 )
                              {
                                goto LABEL_1524;
                              }
                              v1042 = lpModuleName;
                            }
                            while ( (unsigned int)(v1044 + 1) < 2 );
                            v946 = RtlULongLongAdd((ULONGLONG)lpModuleName, 4uLL, (ULONGLONG *)&lpModuleName);
                            if ( v946 >= 0 )
                            {
                              LODWORD(psz) = v1045;
                              v946 = RtlUIntAdd(v1045, v1247, (UINT *)&psz);
                              if ( v946 >= 0 )
                              {
                                v946 = RtlUIntAdd((UINT)psz, v1046, (UINT *)&psz);
                                if ( v946 >= 0 )
                                {
                                  v946 = RtlUIntAdd((UINT)psz, ullAddend, (UINT *)&psz);
                                  if ( v946 >= 0 )
                                  {
                                    v946 = RtlUIntAdd((UINT)psz, v1047, (UINT *)&psz);
                                    if ( v946 >= 0 )
                                    {
                                      v946 = RtlUIntAdd((UINT)psz, v1048, (UINT *)&psz);
                                      if ( v946 >= 0 )
                                      {
                                        if ( (unsigned int)psz > 0x400000 )
                                        {
                                          v946 = -2147418113;
                                          goto LABEL_1524;
                                        }
                                        v1049 = (unsigned int)psz;
                                        v1050 = GetProcessHeap();
                                        v1051 = HeapAlloc(v1050, 8u, v1049);
                                        v1235 = (ULONGLONG)v1051;
                                        if ( !v1051 )
                                        {
                                          v1235 = 0LL;
                                          v946 = -805306345;
                                          goto LABEL_1521;
                                        }
                                        v1281 = 0LL;
                                        v1282 = 0LL;
                                        hModule = 0LL;
                                        v1052 = v1219;
                                        if ( !v1219 )
                                        {
                                          v946 = -2147024809;
LABEL_1375:
                                          v110 = (void *)v1232;
                                          v934 = (unsigned int *)v1225;
                                          ullAugend = v1052;
                                          goto LABEL_1524;
                                        }
                                        *(_QWORD *)&v1281 = v1219;
                                        LODWORD(v1282) = v1223;
                                        *((_QWORD *)&v1281 + 1) = v1051;
                                        *(_QWORD *)((char *)&v1282 + 4) = v1049;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                          && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v1055 = ProcAddress(134LL, &v1281);
                                          v946 = v1055 | 0x10000000;
                                          LODWORD(ullAddend) = v1049;
                                          if ( v1055 >= 0 )
                                          {
                                            v1056 = DWORD1(v1282);
                                            v1057 = v1219;
                                            v1058 = v1225;
                                            v1059 = v1026;
                                            v1060 = v879;
                                            v1061 = v1232;
                                            goto LABEL_1388;
                                          }
                                        }
                                        else
                                        {
                                          v1053 = GetLastError();
                                          v946 = v1053;
                                          if ( v1053 > 0 )
                                          {
                                            v946 = (unsigned __int16)v1053 | 0x80070000;
                                          }
                                          LODWORD(ullAddend) = v1049;
                                          if ( v946 >= 0 )
                                          {
                                            v946 = -2147467259;
                                            LODWORD(ullAddend) = v1049;
                                          }
                                        }
                                        if ( v946 == -805306333 )
                                        {
                                          v946 = -2147024774;
                                          v934 = (unsigned int *)v1225;
                                          v110 = (void *)v1232;
                                          ullAugend = v1219;
                                          goto LABEL_1524;
                                        }
                                        v1058 = v1225;
                                        v934 = (unsigned int *)v1225;
                                        v1059 = v1026;
                                        v1060 = v879;
                                        v1061 = v1232;
                                        v110 = (void *)v1232;
                                        v1057 = v1219;
                                        ullAugend = v1219;
                                        if ( v946 >= 0 )
                                        {
                                          v1056 = ullAddend;
LABEL_1388:
                                          v1062 = 0LL;
                                          LODWORD(ullAddend) = 0;
                                          lpModuleName = (LPCWSTR)v1235;
                                          if ( v1056 < 4 )
                                          {
                                            v1026 = v1059;
                                            v879 = v1060;
                                            v110 = (void *)v1061;
LABEL_1390:
                                            v934 = (unsigned int *)v1058;
                                            v946 = -805306306;
                                            ullAugend = v1057;
                                            goto LABEL_1524;
                                          }
                                          v1063 = *(unsigned int *)v1235;
                                          v1064 = RtlULongLongAdd(v1235, 4uLL, (ULONGLONG *)&lpModuleName);
                                          if ( v1064 < 0 )
                                          {
                                            goto LABEL_1443;
                                          }
                                          v1064 = RtlUIntAdd(0, 4u, (UINT *)&ullAddend);
                                          if ( v1064 < 0 )
                                          {
                                            goto LABEL_1443;
                                          }
                                          if ( v1056 - (unsigned int)ullAddend < (unsigned int)v1063 )
                                          {
LABEL_1394:
                                            v1026 = (void *)v1220;
                                            v879 = (WCHAR *)v1227;
                                            v110 = (void *)v1232;
                                            goto LABEL_1390;
                                          }
                                          ullAugend = (ULONGLONG)lpModuleName;
                                          v1064 = RtlULongLongAdd(
                                                    (ULONGLONG)lpModuleName,
                                                    v1063,
                                                    (ULONGLONG *)&lpModuleName);
                                          if ( v1064 < 0 )
                                          {
                                            goto LABEL_1443;
                                          }
                                          v1064 = RtlUIntAdd(ullAddend, v1063, (UINT *)&ullAddend);
                                          if ( v1064 < 0 )
                                          {
                                            goto LABEL_1443;
                                          }
                                          if ( v1056 - (unsigned int)ullAddend < (unsigned int)v1065 )
                                          {
                                            goto LABEL_1394;
                                          }
                                          v1066 = *(unsigned int *)lpModuleName;
                                          v1064 = RtlULongLongAdd(
                                                    (ULONGLONG)lpModuleName,
                                                    v1065,
                                                    (ULONGLONG *)&lpModuleName);
                                          if ( v1064 < 0 )
                                          {
                                            goto LABEL_1443;
                                          }
                                          v1064 = RtlUIntAdd(ullAddend, v1067, (UINT *)&ullAddend);
                                          if ( v1064 < 0 )
                                          {
                                            goto LABEL_1443;
                                          }
                                          if ( v1056 - (unsigned int)ullAddend < (unsigned int)v1066 )
                                          {
                                            goto LABEL_1394;
                                          }
                                          v1244 = (ULONGLONG)lpModuleName;
                                          v1064 = RtlULongLongAdd(
                                                    (ULONGLONG)lpModuleName,
                                                    (unsigned int)v1066,
                                                    (ULONGLONG *)&lpModuleName);
                                          if ( v1064 < 0 )
                                          {
                                            goto LABEL_1443;
                                          }
                                          v1064 = RtlUIntAdd(ullAddend, v1066, (UINT *)&ullAddend);
                                          if ( v1064 < 0 )
                                          {
                                            goto LABEL_1443;
                                          }
                                          if ( v1056 - (unsigned int)ullAddend < v1068 )
                                          {
                                            goto LABEL_1394;
                                          }
                                          v1213[0] = *(_DWORD *)lpModuleName;
                                          v1064 = RtlULongLongAdd(
                                                    (ULONGLONG)lpModuleName,
                                                    4uLL,
                                                    (ULONGLONG *)&lpModuleName);
                                          if ( v1064 < 0 )
                                          {
                                            goto LABEL_1443;
                                          }
                                          v1064 = RtlUIntAdd(ullAddend, 4u, (UINT *)&ullAddend);
                                          if ( v1064 < 0 )
                                          {
                                            goto LABEL_1443;
                                          }
                                          if ( v1056 - (unsigned int)ullAddend < v1069 )
                                          {
                                            goto LABEL_1394;
                                          }
                                          v1064 = RtlUIntAdd(ullAddend, v1069, (UINT *)&ullAddend);
                                          if ( v1064 < 0 )
                                          {
LABEL_1443:
                                            v1090 = (ULONGLONG *)Src;
                                            goto LABEL_1444;
                                          }
                                          if ( v1056 != (_DWORD)ullAddend
                                            || (unsigned int)(v1070 + v1066 + v1063) + 12LL != v1056 )
                                          {
                                            goto LABEL_1394;
                                          }
                                          v1071 = GetProcessHeap();
                                          v1072 = HeapAlloc(v1071, 8u, 0x30uLL);
                                          if ( v1072 )
                                          {
                                            v1064 = 0;
                                            if ( ullAugend )
                                            {
                                              *(_DWORD *)v1072 = v1063;
                                              v1073 = GetProcessHeap();
                                              v1074 = HeapAlloc(v1073, 8u, v1063);
                                              if ( !v1074 )
                                              {
                                                goto LABEL_1421;
                                              }
                                              v1072[1] = v1074;
                                              memcpy_0(v1074, (const void *)ullAugend, v1063);
                                            }
                                            else
                                            {
                                              *(_DWORD *)v1072 = 0;
                                              v1072[1] = 0LL;
                                            }
                                            v1075 = (const void *)v1244;
                                            if ( !v1244 )
                                            {
                                              *((_DWORD *)v1072 + 4) = 0;
                                              v1072[3] = 0LL;
LABEL_1419:
                                              v1078 = lpModuleName;
                                              if ( lpModuleName )
                                              {
                                                v1079 = v1213[0];
                                                *((_DWORD *)v1072 + 8) = v1213[0];
                                                v1080 = v1079;
                                                v1081 = GetProcessHeap();
                                                v1082 = HeapAlloc(v1081, 8u, (unsigned int)v1080);
                                                if ( !v1082 )
                                                {
                                                  goto LABEL_1421;
                                                }
                                                v1072[5] = v1082;
                                                v1064 = 0;
                                                memcpy_0(v1082, v1078, v1080);
                                              }
                                              else
                                              {
                                                *((_DWORD *)v1072 + 8) = 0;
                                                v1072[5] = 0LL;
                                              }
                                              v1062 = v1072;
LABEL_1431:
                                              if ( v1064 >= 0 )
                                              {
                                                v1090 = v1062;
LABEL_1433:
                                                Src = v1090;
                                                goto LABEL_1444;
                                              }
                                              v1090 = 0LL;
                                              Src = 0LL;
                                              if ( v1062 )
                                              {
                                                v1091 = (void *)v1062[1];
                                                if ( v1091 )
                                                {
                                                  v1092 = GetProcessHeap();
                                                  HeapFree(v1092, 0, v1091);
                                                  v1062[1] = 0LL;
                                                }
                                                v1093 = (void *)v1062[3];
                                                if ( v1093 )
                                                {
                                                  v1094 = GetProcessHeap();
                                                  HeapFree(v1094, 0, v1093);
                                                  v1062[3] = 0LL;
                                                }
                                                v1095 = (void *)v1062[5];
                                                if ( v1095 )
                                                {
                                                  v1096 = GetProcessHeap();
                                                  HeapFree(v1096, 0, v1095);
                                                  v1062[5] = 0LL;
                                                }
                                                v1097 = GetProcessHeap();
                                                HeapFree(v1097, 0, v1062);
                                                v1090 = 0LL;
                                                goto LABEL_1433;
                                              }
LABEL_1444:
                                              v946 = v1064 | 0x10000000;
                                              v934 = (unsigned int *)v1225;
                                              v1026 = (void *)v1220;
                                              v879 = (WCHAR *)v1227;
                                              v110 = (void *)v1232;
                                              ullAugend = v1219;
                                              if ( v946 < 0 )
                                              {
                                                goto LABEL_1524;
                                              }
                                              if ( !v1090 || (v1244 = v1090[1]) == 0 || !*(_DWORD *)v1090 )
                                              {
                                                v946 = -805306355;
                                                ullAugend = v1219;
                                                goto LABEL_1524;
                                              }
                                              Size = *(unsigned int *)v1090 - 8LL;
                                              v1098 = operator new(Size);
                                              v1222 = (ULONGLONG)v1098;
                                              v1099 = (ULONGLONG)v934;
                                              v1100 = (ULONGLONG)v1026;
                                              v1101 = v879;
                                              v1102 = (ULONGLONG)v110;
                                              v1103 = v1219;
                                              ullAugend = v1219;
                                              v1104 = 0;
                                              if ( !v1098 )
                                              {
                                                goto LABEL_1476;
                                              }
                                              v1220 = 0x7F1137FAB69605ELL;
                                              v1225 = v1244;
                                              v1238 = v1098;
                                              v1223 = Size & 7;
                                              v1105 = 0;
                                              LODWORD(ullAddend) = 0;
                                              v1227 = (ULONGLONG)v934;
                                              ullAugend = v1219;
                                              if ( (Size & 7) != 0 )
                                              {
                                                v1243 = 0;
                                                v1219 = (ULONGLONG)v1026;
                                                lpModuleName = v879;
                                                v1232 = (ULONGLONG)v110;
                                                ullAugend = v1103;
                                                v1106 = (unsigned __int8 *)v1225;
                                                v1107 = ullAddend;
                                                v1108 = ullAddend;
                                                v1109 = ullAddend;
                                                do
                                                {
                                                  v110 = (void *)v1102;
                                                  v1232 = v1102;
                                                  v879 = (WCHAR *)v1101;
                                                  lpModuleName = v1101;
                                                  v1026 = (void *)v1100;
                                                  v1219 = v1100;
                                                  v934 = (unsigned int *)v1099;
                                                  v1227 = v1099;
                                                  v1110 = *v1106;
                                                  if ( (unsigned int)v1108 >= 4 )
                                                  {
                                                    v1109 |= v1110 << v1245;
                                                  }
                                                  else
                                                  {
                                                    v1107 |= v1110 << (v1245 - 32);
                                                  }
                                                  v1106 = (unsigned __int8 *)++v1225;
                                                  ++v1108;
                                                  LODWORD(v1245) = v1245 - 8;
                                                  v1099 = (ULONGLONG)v934;
                                                }
                                                while ( v1108 < (int)v1223 );
                                                v1243 = v1109;
                                                LODWORD(ullAddend) = v1107;
                                                v1225 = (ULONGLONG)v1106;
                                                v1104 = 0;
                                                v84 = dwBytes;
                                                v1111 = v1223;
                                                v1105 = v1107 ^ 0x92F65A5;
                                                v1112 = v1243 ^ 0x699A899C;
                                                v1113 = v1107 ^ 0x92F65A5;
                                                v1114 = v1243 ^ 0x699A899C;
                                                v1115 = 0;
                                                if ( (_DWORD)v1223 )
                                                {
                                                  v1116 = v1238;
                                                  do
                                                  {
                                                    if ( v1115 >= 4 )
                                                    {
                                                      v1114 = __ROR4__(v1114, 24);
                                                      v1213[0] = v1114;
                                                    }
                                                    else
                                                    {
                                                      v1113 = __ROR4__(v1113, 24);
                                                      v1213[0] = v1113;
                                                    }
                                                    v1245 = (size_t)(v1116 + 1);
                                                    *v1116 = v1213[0];
                                                    ++v1115;
                                                    v1116 = (_BYTE *)v1245;
                                                  }
                                                  while ( (int)v1115 < (int)v1111 );
                                                  v1238 = (LPVOID)v1245;
                                                  v1104 = 0;
                                                }
                                                if ( v1111 <= 4 )
                                                {
                                                  v1117 = 0;
                                                  if ( v1111 < 4 )
                                                  {
                                                    v1105 = v1105 >> (8 * (4 - v1111)) << (8 * (4 - v1111));
                                                  }
                                                }
                                                else
                                                {
                                                  v1117 = v1112 >> (8 * (8 - v1111)) << (8 * (8 - v1111));
                                                }
                                              }
                                              else
                                              {
                                                v1213[0] = 0;
                                                v1219 = (ULONGLONG)v1026;
                                                lpModuleName = v879;
                                                v1232 = (ULONGLONG)v110;
                                                v1117 = 0;
                                              }
                                              v1118 = Size;
                                              v1245 = Size >> 3;
                                              if ( Size >> 3 )
                                              {
                                                v1119 = HIDWORD(v1220);
                                                v1120 = WORD2(v1220);
                                                v1213[0] = WORD2(v1220);
                                                v1121 = HIDWORD(v1220) ^ 0xAB69605E;
                                                LODWORD(v1223) = HIDWORD(v1220) ^ 0xAB69605E;
                                                LODWORD(psz) = 24670;
                                                LODWORD(pcchLength) = HIDWORD(v1220) ^ 0xAB69605E;
                                                v1122 = (char *)v1238 + 7;
                                                v1123 = (unsigned __int8 *)(v1225 + 2);
                                                v1124 = ullAddend;
                                                v1125 = v1245;
                                                do
                                                {
                                                  v1126 = v1123[1] | ((*v1123 | ((*(v1123 - 1) | (*(v1123 - 2) << 8)) << 8)) << 8);
                                                  v1127 = v1123[5] | ((v1123[4] | ((v1123[3] | (v1123[2] << 8)) << 8)) << 8);
                                                  v1123 += 8;
                                                  v1128 = v1126 ^ v1105;
                                                  v1129 = v1127 ^ v1121 ^ v1117 ^ v1128;
                                                  v1130 = v1128 ^ (__ROR4__(v1129, 22)
                                                                 + v1120 * __ROR4__(v1129 + 1419157410, 27));
                                                  v1131 = v1129 ^ (WORD1(v1220) * __ROR4__(v1130 + v1119, 9)
                                                                 - __ROR4__(v1130, 30));
                                                  v1132 = v1130 ^ ((_DWORD)psz * (v1131 - v1120) - (v1131 >> 13));
                                                  v1133 = v1131 ^ (HIWORD(v1220) * __ROR4__(v1132 ^ WORD1(v1220), 26)
                                                                 - __ROR4__(v1132, 30));
                                                  v1134 = v1132 ^ (v1119 - (v1133 ^ 0xAB69605E));
                                                  v1135 = v1133 ^ (WORD1(v1220) * (v1120 ^ v1134)) ^ __ROR4__(v1134, 6);
                                                  v1136 = v1134 ^ (__ROR4__(v1135, 30)
                                                                 + (_DWORD)psz * __ROR4__(v1119 + v1135, 15));
                                                  v1137 = v1135 ^ (HIWORD(v1220) * __ROR4__(v1136 + 1419157410, 14)
                                                                 - __ROR4__(v1136, 24));
                                                  v1138 = v1136 ^ __ROR4__(v1137, 10) ^ (v1213[0]
                                                                                       * __ROR4__(
                                                                                           v1137 ^ 0xAB69605E,
                                                                                           12));
                                                  v1139 = v1138 ^ (HIWORD(v1220)
                                                                 * ((_DWORD)psz
                                                                  + __ROR4__(
                                                                      ~(v1137 ^ (v1138 >> 10) ^ (WORD1(v1220)
                                                                                               * (v1138 ^ HIWORD(v1220)))),
                                                                      5)));
                                                  v1140 = v1137 ^ (v1138 >> 10) ^ (WORD1(v1220) * (v1138 ^ HIWORD(v1220))) ^ (v1139 - HIWORD(v1220)) ^ 0xAB69605E;
                                                  v1141 = v1139 ^ ((v1140 >> 2)
                                                                 + v1213[0] * __ROR4__(HIWORD(v1220) ^ v1140, 30));
                                                  v1142 = v1140 ^ (__ROR4__(v1141, 25)
                                                                 + WORD1(v1220) * __ROR4__(v1141 - v1119, 6));
                                                  v1143 = v1141 ^ ((_DWORD)psz * (v1213[0] ^ v1142) + __ROR4__(v1142, 9));
                                                  v1144 = v1142 ^ (__ROR4__(v1143, 25)
                                                                 + HIWORD(v1220) * __ROR4__(WORD1(v1220) ^ v1143, 27));
                                                  v1145 = pcchLength ^ v1143 ^ v1144;
                                                  v1120 = v1213[0];
                                                  v1146 = v1144 ^ (v1213[0] * (__ROR4__(v1145, 3) - WORD1(v1220)));
                                                  v1147 = v1145 ^ ((_DWORD)psz * __ROR4__(v1146 - v1119, 1)
                                                                 - __ROR4__(v1146, 6));
                                                  v1148 = v1146 ^ (__ROR4__(v1147, 18)
                                                                 + HIWORD(v1220) * __ROR4__(v1147 - 1419157410, 29));
                                                  v1149 = v1147 ^ (v1213[0] * __ROR4__(v1148 - 1419157410, 17)
                                                                 - __ROR4__(v1148, 14));
                                                  v1150 = v1148 ^ (v1149 >> 3) ^ (WORD1(v1220)
                                                                                * ((unsigned int)psz ^ v1149));
                                                  v1105 = v1124 ^ v1149 ^ __ROR4__(v1150, 30) ^ ((_DWORD)psz
                                                                                               * __ROR4__(
                                                                                                   v1150 ^ v1119,
                                                                                                   28));
                                                  v1117 = v1243 ^ v1150;
                                                  *(v1122 - 4) = v1105;
                                                  *v1122 = v1117;
                                                  *(v1122 - 5) = __ROR4__(v1105, 8);
                                                  *(v1122 - 1) = __ROR4__(v1117, 8);
                                                  *(v1122 - 6) = __ROR4__(v1105, 16);
                                                  *(v1122 - 2) = __ROR4__(v1117, 16);
                                                  *(v1122 - 7) = __ROR4__(v1105, 24);
                                                  *(v1122 - 3) = __ROR4__(v1117, 24);
                                                  v1124 = v1126;
                                                  v1243 = v1127;
                                                  v1122 += 8;
                                                  --v1125;
                                                  v1121 = v1223;
                                                }
                                                while ( v1125 );
                                                v1104 = 0;
                                                v84 = dwBytes;
                                                v110 = (void *)v1232;
                                                v879 = (WCHAR *)lpModuleName;
                                                v934 = (unsigned int *)v1227;
                                                v1026 = (void *)v1219;
                                                v1118 = Size;
                                              }
                                              v1151 = 0LL;
                                              for ( k = v1222; v1151 < v1118; ++v1151 )
                                              {
                                                v1104 ^= *(_BYTE *)(v1151 + v1222);
                                              }
                                              lpModuleName = (LPCWSTR)v1235;
                                              v1153 = Src;
                                              v1219 = (ULONGLONG)Src;
                                              if ( v1104 != *(_QWORD *)(v1118 + v1244) )
                                              {
                                                operator delete((void *)v1222);
LABEL_1476:
                                                v946 = -805306367;
                                                v1222 = 0LL;
                                                goto LABEL_1524;
                                              }
                                              v1154 = v934;
                                              LODWORD(ullAddend) = 0;
                                              v1225 = v1222;
                                              if ( (unsigned int)v1118 >= 4 )
                                              {
                                                v1213[0] = *(_DWORD *)v1222;
                                                v1155 = RtlULongLongAdd(v1222, 4uLL, &v1225);
                                                v1222 = v1156;
                                                Src = (void *)v1219;
                                                v1235 = (ULONGLONG)lpModuleName;
                                                v934 = v1157;
                                                if ( v1155 < 0 )
                                                {
                                                  goto LABEL_1519;
                                                }
                                                v1155 = RtlUIntAdd(0, 4u, (UINT *)&ullAddend);
                                                v1222 = k;
                                                v1153 = (void *)v1219;
                                                Src = (void *)v1219;
                                                v1158 = lpModuleName;
                                                v1235 = (ULONGLONG)lpModuleName;
                                                if ( v1155 < 0 )
                                                {
                                                  goto LABEL_1519;
                                                }
                                                if ( (unsigned int)(Size - ullAddend) < 4 )
                                                {
                                                  goto LABEL_1481;
                                                }
                                                LODWORD(v1223) = *(_DWORD *)v1225;
                                                v1155 = RtlULongLongAdd(v1225, 4uLL, &v1225);
                                                v1222 = v1159;
                                                Src = (void *)v1219;
                                                v1235 = (ULONGLONG)lpModuleName;
                                                if ( v1155 < 0 )
                                                {
                                                  goto LABEL_1519;
                                                }
                                                v1155 = RtlUIntAdd(ullAddend, 4u, (UINT *)&ullAddend);
                                                v1222 = k;
                                                v1153 = (void *)v1219;
                                                Src = (void *)v1219;
                                                v1158 = lpModuleName;
                                                v1235 = (ULONGLONG)lpModuleName;
                                                if ( v1155 < 0 )
                                                {
                                                  goto LABEL_1519;
                                                }
                                                if ( (int)Size - (int)ullAddend < (unsigned int)v1223 )
                                                {
LABEL_1481:
                                                  v1235 = (ULONGLONG)v1158;
LABEL_1517:
                                                  Src = v1153;
                                                  v1222 = k;
LABEL_1518:
                                                  v1155 = STATUS_DATA_ERROR;
                                                  goto LABEL_1519;
                                                }
                                                v1155 = RtlUIntAdd(ullAddend, v1223, (UINT *)&ullAddend);
                                                v1222 = k;
                                                v1153 = (void *)v1219;
                                                Src = (void *)v1219;
                                                v1235 = (ULONGLONG)lpModuleName;
                                                if ( v1155 < 0 )
                                                {
                                                  goto LABEL_1519;
                                                }
                                                if ( k + (unsigned int)Size >= (unsigned int)v1223 + v1225
                                                  && k
                                                   + (unsigned int)Size
                                                   - (unsigned __int64)(unsigned int)v1223
                                                   - v1225 < 8 )
                                                {
                                                  v1245 = 0LL;
                                                  v1244 = 0LL;
                                                  pcchLength = 0LL;
                                                  Size = 0LL;
                                                  v1155 = 0;
                                                  LODWORD(ullAddend) = 0;
                                                  v1222 = k;
                                                  Src = (void *)v1219;
                                                  v1235 = (ULONGLONG)lpModuleName;
                                                  v934 = v1154;
                                                  if ( !v1225 )
                                                  {
                                                    goto LABEL_1503;
                                                  }
                                                  psz = (STRSAFE_PCNZWCH)v1225;
                                                  v1155 = RtlULongLongAdd(v1225, (unsigned int)v1223, &v1244);
                                                  v1222 = v1160;
                                                  Src = (void *)v1219;
                                                  v1235 = (ULONGLONG)lpModuleName;
                                                  if ( v1155 < 0 )
                                                  {
LABEL_1511:
                                                    v1173 = (int)Ptr;
                                                    goto LABEL_1512;
                                                  }
                                                  v1222 = v1160;
                                                  Src = (void *)v1219;
                                                  v1235 = (ULONGLONG)lpModuleName;
                                                  v1161 = (ULONGLONG)psz;
                                                  if ( (unsigned __int64)psz < v1244 )
                                                  {
                                                    v1222 = v1160;
                                                    v1162 = (void *)v1219;
                                                    Src = (void *)v1219;
                                                    v1163 = (ULONGLONG)lpModuleName;
                                                    v1235 = (ULONGLONG)lpModuleName;
                                                    while ( 1 )
                                                    {
                                                      v1220 = v1163;
                                                      v1155 = RtlULongLongAdd(v1161, 4uLL, &pcchLength);
                                                      if ( v1155 < 0 )
                                                      {
                                                        goto LABEL_1511;
                                                      }
                                                      if ( pcchLength > v1244 )
                                                      {
                                                        goto LABEL_1500;
                                                      }
                                                      LODWORD(psz) = 0;
                                                      v1155 = RtlUIntAdd(4u, *v1164, (UINT *)&psz);
                                                      if ( v1155 < 0 )
                                                      {
                                                        goto LABEL_1519;
                                                      }
                                                      v1155 = RtlULongLongAdd(v1165, (unsigned int)psz, &Size);
                                                      v1222 = v1166;
                                                      Src = v1162;
                                                      v1235 = v1167;
                                                      if ( v1155 < 0 )
                                                      {
                                                        goto LABEL_1511;
                                                      }
                                                      v1161 = Size;
                                                      v1168 = v1244;
                                                      v1222 = v1166;
                                                      Src = v1162;
                                                      if ( Size > v1244 )
                                                      {
                                                        v1155 = STATUS_INVALID_PARAMETER;
                                                        v1235 = v1220;
                                                        goto LABEL_1519;
                                                      }
                                                      LODWORD(ullAddend) = ullAddend + 1;
                                                      v1163 = v1220;
                                                      v1235 = v1220;
                                                      if ( Size >= v1244 )
                                                      {
                                                        v1222 = v1166;
                                                        Src = v1162;
                                                        v1235 = v1220;
                                                        goto LABEL_1502;
                                                      }
                                                    }
                                                  }
                                                  v1168 = v1244;
LABEL_1502:
                                                  if ( v1161 != v1168 )
                                                  {
LABEL_1500:
                                                    v1155 = STATUS_INVALID_PARAMETER;
                                                  }
                                                  else
                                                  {
LABEL_1503:
                                                    v1169 = v1223;
                                                    if ( !(_DWORD)v1223 )
                                                    {
                                                      v1172 = (void *)v1245;
                                                      goto LABEL_1508;
                                                    }
                                                    v1170 = v1223;
                                                    v1171 = GetProcessHeap();
                                                    v1172 = HeapAlloc(v1171, 8u, v1170);
                                                    v1155 = 0;
                                                    if ( v1172 )
                                                    {
                                                      v1169 = v1223;
LABEL_1508:
                                                      if ( v1225 )
                                                      {
                                                        memcpy_0(v1172, (const void *)v1225, v1169);
                                                      }
                                                      m = (ULONGLONG)v1172;
                                                      v1173 = ullAddend;
                                                      LODWORD(Ptr) = ullAddend;
LABEL_1512:
                                                      if ( v1155 < 0 || v1213[0] == v1173 )
                                                      {
                                                        goto LABEL_1519;
                                                      }
                                                      goto LABEL_1518;
                                                    }
                                                    m = 0LL;
                                                    LODWORD(Ptr) = 0;
                                                    v1155 = STATUS_NO_MEMORY;
                                                  }
LABEL_1519:
                                                  v946 = v1155 | 0x10000000;
                                                  goto LABEL_1524;
                                                }
                                                v1235 = (ULONGLONG)lpModuleName;
                                              }
                                              v934 = v1154;
                                              goto LABEL_1517;
                                            }
                                            *((_DWORD *)v1072 + 4) = v1066;
                                            v1076 = GetProcessHeap();
                                            v1077 = HeapAlloc(v1076, 8u, v1066);
                                            if ( v1077 )
                                            {
                                              v1072[3] = v1077;
                                              v1064 = 0;
                                              memcpy_0(v1077, v1075, v1066);
                                              goto LABEL_1419;
                                            }
LABEL_1421:
                                            v1064 = STATUS_NO_MEMORY;
                                            v1083 = (void *)v1072[1];
                                            if ( v1083 )
                                            {
                                              v1084 = GetProcessHeap();
                                              HeapFree(v1084, 0, v1083);
                                              v1072[1] = 0LL;
                                            }
                                            v1085 = (void *)v1072[3];
                                            if ( v1085 )
                                            {
                                              v1086 = GetProcessHeap();
                                              HeapFree(v1086, 0, v1085);
                                              v1072[3] = 0LL;
                                            }
                                            v1087 = (void *)v1072[5];
                                            if ( v1087 )
                                            {
                                              v1088 = GetProcessHeap();
                                              HeapFree(v1088, 0, v1087);
                                              v1072[5] = 0LL;
                                            }
                                            v1089 = GetProcessHeap();
                                            HeapFree(v1089, 0, v1072);
                                            goto LABEL_1431;
                                          }
                                          Src = 0LL;
                                          v946 = -805306345;
                                          v1026 = (void *)v1220;
                                          v879 = (WCHAR *)v1227;
LABEL_1521:
                                          v1052 = v1219;
                                          goto LABEL_1375;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
LABEL_1524:
                          if ( !v1026 )
                          {
LABEL_1526:
                            if ( v934 )
                            {
                              v1175 = (void *)*((_QWORD *)v934 + 1);
                              if ( v1175 )
                              {
                                v1176 = GetProcessHeap();
                                HeapFree(v1176, 0, v1175);
                                *((_QWORD *)v934 + 1) = 0LL;
                              }
                              v1177 = (void *)*((_QWORD *)v934 + 3);
                              if ( v1177 )
                              {
                                v1178 = GetProcessHeap();
                                HeapFree(v1178, 0, v1177);
                                *((_QWORD *)v934 + 3) = 0LL;
                              }
                              v1179 = (void *)*((_QWORD *)v934 + 5);
                              if ( v1179 )
                              {
                                v1180 = GetProcessHeap();
                                HeapFree(v1180, 0, v1179);
                                *((_QWORD *)v934 + 5) = 0LL;
                              }
                              v1181 = GetProcessHeap();
                              HeapFree(v1181, 0, v934);
                            }
                            v1182 = (void *)ullAugend;
                            if ( ullAugend )
                            {
                              v1183 = GetProcessHeap();
                              HeapFree(v1183, 0, v1182);
                            }
                            v1184 = (void *)v1235;
                            if ( v1235 )
                            {
                              v1185 = GetProcessHeap();
                              HeapFree(v1185, 0, v1184);
                            }
                            v1186 = Src;
                            if ( Src )
                            {
                              v1187 = (void *)*((_QWORD *)Src + 1);
                              if ( v1187 )
                              {
                                v1188 = GetProcessHeap();
                                HeapFree(v1188, 0, v1187);
                                v1186[1] = 0LL;
                              }
                              v1189 = (void *)v1186[3];
                              if ( v1189 )
                              {
                                v1190 = GetProcessHeap();
                                HeapFree(v1190, 0, v1189);
                                v1186[3] = 0LL;
                              }
                              v1191 = (void *)v1186[5];
                              if ( v1191 )
                              {
                                v1192 = GetProcessHeap();
                                HeapFree(v1192, 0, v1191);
                                v1186[5] = 0LL;
                              }
                              v1193 = GetProcessHeap();
                              HeapFree(v1193, 0, v1186);
                            }
                            v1194 = (void *)v1222;
                            if ( v1222 )
                            {
                              v1195 = GetProcessHeap();
                              HeapFree(v1195, 0, v1194);
                            }
LABEL_1548:
                            if ( v946 >= 0 )
                            {
                              v1196 = (unsigned int)Ptr;
                              v902 = (void *)m;
                              if ( (_DWORD)Ptr && m && RtlULongLongAdd(m, 4uLL, &m) >= 0 )
                              {
                                v1199 = (int *)m;
                                if ( !v1198 )
                                {
                                  v1199 = 0LL;
                                }
                                if ( v1198 == 4 && *v1199 >= 0 && v1196 > 1 )
                                {
                                  for ( m = (ULONGLONG)v902;
                                        RtlULongLongAdd(v1197, 4uLL, &m) >= 0 && RtlULongLongAdd(m, *v1200, &m) >= 0;
                                        v1197 = m )
                                  {
                                    if ( v1201 != -1 )
                                    {
                                      RtlULongLongAdd(m, 4uLL, &m);
                                      goto LABEL_1219;
                                    }
                                  }
                                }
                              }
                              goto LABEL_1219;
                            }
                            goto LABEL_1218;
                          }
LABEL_1525:
                          v1174 = GetProcessHeap();
                          HeapFree(v1174, 0, v1026);
                          goto LABEL_1526;
                        }
                        v946 = -1073741811;
                      }
                      v1026 = (void *)v1219;
                      goto LABEL_1524;
                    }
                    v925 = *(UINT **)&v1278[2];
                    v1227 = *(_QWORD *)&v1278[2];
                    if ( v923 )
                    {
                      do
                      {
                        LODWORD(ullAddend) = 0;
                        if ( RtlUIntAdd(4u, *v925, (UINT *)&ullAddend) < 0
                          || RtlULongLongAdd(v926, (unsigned int)ullAddend, &v1227) < 0 )
                        {
                          goto LABEL_1218;
                        }
                        lpModuleName = v879;
                        v1232 = (ULONGLONG)v110;
                        v925 = (UINT *)v1227;
                      }
                      while ( v928 + 1 < v927 );
                    }
                    if ( RtlULongLongAdd((ULONGLONG)v925, 4uLL, &v1231) >= 0
                      && (unsigned __int64)(v929 + 3) <= *(_QWORD *)&v1278[2] + (unsigned __int64)v1278[1] )
                    {
                      *v929 = 8;
                      *(_QWORD *)v1231 = v1219;
                      ++v1278[0];
                      v924 = 0;
                      goto LABEL_1263;
                    }
LABEL_1218:
                    v902 = (void *)m;
LABEL_1219:
                    *(_QWORD *)v1278 = 0LL;
                    v903 = *(void **)&v1278[2];
                    if ( *(_QWORD *)&v1278[2] )
                    {
                      v904 = GetProcessHeap();
                      HeapFree(v904, 0, v903);
                      *(_QWORD *)&v1278[2] = 0LL;
                    }
                    if ( v902 )
                    {
                      v905 = GetProcessHeap();
                      HeapFree(v905, 0, v902);
                    }
                    if ( v110 )
                    {
                      v906 = GetProcessHeap();
                      HeapFree(v906, 0, v110);
                    }
                    if ( v879 )
                    {
                      v907 = GetProcessHeap();
                      HeapFree(v907, 0, v879);
                    }
LABEL_1565:
                    v85 = v1251;
                    v1202 = v1261[0];
                    v1261[0] = 0LL;
                    v1260 = v1202;
                    goto LABEL_1567;
                  }
                  v1232 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801E6148[0])(0LL, 0LL, 1027LL);
                  if ( !v1232 )
                  {
                    GetLastError();
                    goto LABEL_1203;
                  }
                  qword_1801EAC88 = ((__int64 (__fastcall *)(__int64))off_1801E60E8[0])(v111);
                  v454 = dword_1801E9368;
                  uAddend = dword_1801E9368;
                  memset_0(&v1314, 0, 0x70uLL);
                  v1276 = 0LL;
                  ullAugend = 0LL;
                  memset(v1343, 0, 44);
                  v1235 = 0LL;
                  while ( _InterlockedCompareExchange(&dword_1801EAC94, 1, 0) )
                  {
                    ;
                  }
                  v455 = dword_1801EAC90;
                  if ( dword_1801EAC90 )
                  {
                    goto LABEL_643;
                  }
                  puResult[0] = 0;
                  LODWORD(v1240) = 0;
                  v456 = (char *)operator new(0x338uLL);
                  Src = v456;
                  if ( !v456 )
                  {
                    goto LABEL_607;
                  }
                  v457 = 0;
                  v1233[0] = -1;
                  v458 = 0;
                  v459 = 0;
                  v460 = v456 + 7;
                  v461 = (unsigned __int8 *)&unk_18019AB32;
                  v462 = 103LL;
                  v463 = -1;
                  do
                  {
                    v464 = v461[1] | ((*v461 | ((*(v461 - 1) | (*(v461 - 2) << 8)) << 8)) << 8);
                    v465 = v461[5] | ((v461[4] | ((v461[3] | (v461[2] << 8)) << 8)) << 8);
                    v461 += 8;
                    v466 = v464 ^ v459;
                    v467 = v465 ^ v458 ^ v466 ^ 0xAC987321;
                    v468 = v466 ^ (__ROR4__(v467, 22) + 4991 * __ROR4__(v467 + 1419157410, 27));
                    v469 = v467 ^ (43881 * __ROR4__(v468 + 133239679, 9) - __ROR4__(v468, 30));
                    v470 = v468 ^ (24670 * v469 - (v469 >> 13) - 123127970);
                    v471 = v469 ^ (2033 * __ROR4__(v470 ^ 0xAB69, 26) - __ROR4__(v470, 30));
                    v472 = v471 ^ (43881 * (v470 ^ (133239679 - (v471 ^ 0xAB69605E)) ^ 0x137F)) ^ __ROR4__(
                                                                                                    v470 ^ (133239679 - (v471 ^ 0xAB69605E)),
                                                                                                    6);
                    v473 = v470 ^ (133239679 - (v471 ^ 0xAB69605E)) ^ (__ROR4__(v472, 30)
                                                                     + 24670 * __ROR4__(v472 + 133239679, 15));
                    v474 = v472 ^ (2033 * __ROR4__(v473 + 1419157410, 14) - __ROR4__(v473, 24));
                    v475 = v473 ^ __ROR4__(v474, 10) ^ (4991 * __ROR4__(v474 ^ 0xAB69605E, 12));
                    v476 = v474 ^ (v475 >> 10) ^ (43881 * (v475 ^ 0x7F1));
                    v477 = v475 ^ (2033 * (__ROR4__(~v476, 5) + 24670));
                    v478 = v477 ^ (((v476 ^ (v477 - 2033) ^ 0xAB69605E) >> 2)
                                 + 4991 * __ROR4__(v476 ^ (v477 - 2033) ^ 0xAB6967AF, 30));
                    v479 = v476 ^ (v477 - 2033) ^ 0xAB69605E ^ (__ROR4__(v478, 25)
                                                              + 43881 * __ROR4__(v478 - 133239679, 6));
                    v480 = v478 ^ (24670 * (v479 ^ 0x137F) + __ROR4__(v479, 9));
                    v481 = v479 ^ (__ROR4__(v480, 25) + 2033 * __ROR4__(v480 ^ 0xAB69, 27));
                    v482 = v480 ^ v481 ^ 0xAC987321;
                    v483 = v481 ^ (4991 * __ROR4__(v482, 3) - 219010071);
                    v484 = v482 ^ (24670 * __ROR4__(v483 - 133239679, 1) - __ROR4__(v483, 6));
                    v485 = v483 ^ (__ROR4__(v484, 18) + 2033 * __ROR4__(v484 - 1419157410, 29));
                    v486 = v484 ^ (4991 * __ROR4__(v485 - 1419157410, 17) - __ROR4__(v485, 14));
                    v459 = v457 ^ v486 ^ __ROR4__(v485 ^ (v486 >> 3) ^ (43881 * (v486 ^ 0x605E)), 30) ^ (24670 * __ROR4__(v485 ^ (v486 >> 3) ^ (43881 * (v486 ^ 0x605E)) ^ 0x7F1137F, 28));
                    v458 = v463 ^ v485 ^ (v486 >> 3) ^ (43881 * (v486 ^ 0x605E));
                    *(v460 - 4) = v459;
                    *v460 = v463 ^ v485 ^ (v486 >> 3) ^ (105 * (v486 ^ 0x5E));
                    *(v460 - 5) = __ROR4__(v459, 8);
                    *(v460 - 1) = __ROR4__(v458, 8);
                    *(v460 - 6) = __ROR4__(v459, 16);
                    *(v460 - 2) = __ROR4__(v458, 16);
                    *(v460 - 7) = __ROR4__(v459, 24);
                    *(v460 - 3) = __ROR4__(v458, 24);
                    v457 = v464;
                    v463 = v465;
                    v460 += 8;
                    --v462;
                  }
                  while ( v462 );
                  v487 = 0LL;
                  v488 = 0;
                  v454 = uAddend;
                  v84 = dwBytes;
                  v489 = Src;
                  v490 = 0;
                  do
                  {
                    v488 ^= *((_BYTE *)Src + v487++);
                  }
                  while ( v487 < 0x338 );
                  if ( v488 != 64LL )
                  {
                    operator delete(Src);
                    goto LABEL_607;
                  }
                  *((_BYTE *)Src + 823) = 0;
                  memset_0(&unk_1801E9650, 0, 0x60uLL);
                  if ( *v489 )
                  {
                    v1263 = v489;
                    while ( 1 )
                    {
                      v493 = (const WCHAR *)v489;
                      v494 = -1LL;
                      do
                      {
                        ++v494;
                      }
                      while ( *(_WORD *)&v489[2 * v494] );
                      v495 = &v489[2 * v494];
                      Src = (void *)(3LL * (unsigned int)v1240);
                      v496 = (HMODULE *)((char *)&unk_1801E9650 + 24 * (unsigned int)v1240);
                      if ( !GetModuleHandleExW(0, v493, v496) )
                      {
                        break;
                      }
                      v490 = 0;
                      if ( *(_WORD *)*v496 == 23117
                        && (v497 = *((int *)*v496 + 15), (unsigned int)v497 < 0x10000000)
                        && (v498 = (char *)*v496 + v497, v498 >= (char *)*v496)
                        && *(_DWORD *)v498 == 17744 )
                      {
                        if ( *((_WORD *)v498 + 12) == 267 || *((_WORD *)v498 + 12) == 523 )
                        {
                          v499 = Src;
                          *(_QWORD *)((char *)&unk_1801E9650 + 8 * (_QWORD)Src + 12) = *((_QWORD *)v498 + 17);
                          *((_DWORD *)&unk_1801E9650 + 2 * (_QWORD)v499 + 2) = *((_DWORD *)v498 + 20);
                        }
                        else
                        {
                          v490 = -1073741811;
                        }
                      }
                      else
                      {
                        v490 = -1073741701;
                      }
                      uAugend[0] = *(_DWORD *)(v495 + 2);
                      v489 = v495 + 6;
                      v500 = 0;
                      if ( uAugend[0] )
                      {
                        v501 = (unsigned int)v1240;
                        do
                        {
                          v502 = v489;
                          v503 = -1LL;
                          do
                          {
                            ++v503;
                          }
                          while ( v489[v503] );
                          v489 += v503 + 1;
                          if ( v490 >= 0 )
                          {
                            v504 = (__int64 (__fastcall *)())GetProcAddress(
                                                               *((HMODULE *)&unk_1801E9650 + 3 * v501),
                                                               v502);
                            if ( !v504 )
                            {
                              goto LABEL_637;
                            }
                            off_1801E6050[puResult[0]] = v504;
                            v501 = (unsigned int)v1240;
                          }
                          ++puResult[0];
                          ++v500;
                        }
                        while ( v500 < uAugend[0] );
                      }
                      LODWORD(v1240) = v1240 + 1;
                      if ( !*v489 )
                      {
                        goto LABEL_637;
                      }
                    }
                    v490 = -1073741702;
LABEL_637:
                    v505 = v1263;
                    if ( !v1263 )
                    {
                      goto LABEL_641;
                    }
                  }
                  else
                  {
                    v505 = v489;
                  }
                  v506 = GetProcessHeap();
                  HeapFree(v506, 0, v505);
LABEL_641:
                  if ( v490 < 0 )
                  {
LABEL_607:
                    v491 = (HMODULE *)&unk_1801E9650;
                    v492 = 4LL;
                    do
                    {
                      if ( *v491 )
                      {
                        FreeLibrary(*v491);
                      }
                      v491 += 3;
                      --v492;
                    }
                    while ( v492 );
                    memset_0(&unk_1801E9650, 0, 0x60uLL);
                    memcpy_0(off_1801E6050, off_18018B210, 0x170uLL);
LABEL_644:
                    _InterlockedExchange(&dword_1801EAC94, 0);
                    LODWORD(Ptr) = 0;
                    WORD2(Ptr) = 0;
                    puResult[0] = 0;
                    uAugend[0] = 0;
                    LODWORD(v1240) = 0;
                    v1233[0] = 0;
                    LODWORD(v1242) = 0;
                    Src = 0LL;
                    v1222 = 0LL;
                    v1220 = 0LL;
                    v1225 = 0LL;
                    v1239 = 0;
                    LODWORD(v1229) = 0;
                    while ( _InterlockedCompareExchange(&dword_1801EAC94, 1, 0) )
                    {
                      ;
                    }
                    v507 = dword_1801EAC90;
                    if ( dword_1801EAC90 )
                    {
                      goto LABEL_690;
                    }
                    LODWORD(v1226) = 0;
                    LODWORD(Size) = 0;
                    v508 = (char *)operator new(0x338uLL);
                    ullAddend = (ULONGLONG)v508;
                    if ( !v508 )
                    {
                      goto LABEL_654;
                    }
                    v509 = 0;
                    v510 = -1;
                    v511 = 0;
                    v512 = 0;
                    v513 = v508 + 7;
                    v514 = (unsigned __int8 *)&unk_18019AB32;
                    v515 = 103LL;
                    do
                    {
                      v516 = v514[1] | ((*v514 | ((*(v514 - 1) | (*(v514 - 2) << 8)) << 8)) << 8);
                      v517 = v514[5] | ((v514[4] | ((v514[3] | (v514[2] << 8)) << 8)) << 8);
                      v514 += 8;
                      v518 = v512 ^ v516;
                      v519 = v512 ^ v516 ^ v511 ^ v517 ^ 0xAC987321;
                      v520 = v518 ^ (__ROR4__(v519, 22) + 4991 * __ROR4__(v519 + 1419157410, 27));
                      v521 = v519 ^ (43881 * __ROR4__(v520 + 133239679, 9) - __ROR4__(v520, 30));
                      v522 = v521 ^ (2033 * __ROR4__(v520 ^ (24670 * v521 - (v521 >> 13) - 123127970) ^ 0xAB69, 26)
                                   - __ROR4__(v520 ^ (24670 * v521 - (v521 >> 13) - 123127970), 30));
                      v523 = v520 ^ (24670 * v521 - (v521 >> 13) - 123127970) ^ (133239679 - (v522 ^ 0xAB69605E));
                      v524 = v522 ^ (43881 * (v523 ^ 0x137F)) ^ __ROR4__(v523, 6);
                      v525 = v523 ^ (__ROR4__(v524, 30) + 24670 * __ROR4__(v524 + 133239679, 15));
                      v526 = v524 ^ (2033 * __ROR4__(v525 + 1419157410, 14) - __ROR4__(v525, 24));
                      v527 = v525 ^ __ROR4__(v526, 10) ^ (4991 * __ROR4__(v526 ^ 0xAB69605E, 12));
                      v528 = v526 ^ (v527 >> 10) ^ (43881 * (v527 ^ 0x7F1));
                      v529 = v527 ^ (2033 * (__ROR4__(~v528, 5) + 24670));
                      v530 = v529 ^ (((v528 ^ (v529 - 2033) ^ 0xAB69605E) >> 2)
                                   + 4991 * __ROR4__(v528 ^ (v529 - 2033) ^ 0xAB6967AF, 30));
                      v531 = v528 ^ (v529 - 2033) ^ 0xAB69605E ^ (__ROR4__(v530, 25)
                                                                + 43881 * __ROR4__(v530 - 133239679, 6));
                      v532 = v530 ^ (24670 * (v531 ^ 0x137F) + __ROR4__(v531, 9));
                      v533 = v531 ^ (__ROR4__(v532, 25) + 2033 * __ROR4__(v532 ^ 0xAB69, 27));
                      v534 = v532 ^ v533 ^ 0xAC987321;
                      v535 = v533 ^ (4991 * __ROR4__(v534, 3) - 219010071);
                      v536 = v534 ^ (24670 * __ROR4__(v535 - 133239679, 1) - __ROR4__(v535, 6));
                      v537 = v535 ^ (__ROR4__(v536, 18) + 2033 * __ROR4__(v536 - 1419157410, 29));
                      v538 = v536 ^ (4991 * __ROR4__(v537 - 1419157410, 17) - __ROR4__(v537, 14));
                      v539 = v537 ^ (v538 >> 3) ^ (43881 * (v538 ^ 0x605E));
                      v512 = v538 ^ v509 ^ __ROR4__(v539, 30) ^ (24670 * __ROR4__(v539 ^ 0x7F1137F, 28));
                      v511 = v539 ^ v510;
                      *(v513 - 4) = v512;
                      *v513 = v539 ^ v510;
                      *(v513 - 5) = __ROR4__(v512, 8);
                      *(v513 - 1) = __ROR4__(v539 ^ v510, 8);
                      *(v513 - 6) = __ROR4__(v512, 16);
                      *(v513 - 2) = __ROR4__(v539 ^ v510, 16);
                      *(v513 - 7) = __ROR4__(v512, 24);
                      *(v513 - 3) = __ROR4__(v539 ^ v510, 24);
                      v509 = v516;
                      v510 = v517;
                      v513 += 8;
                      --v515;
                    }
                    while ( v515 );
                    v540 = 0LL;
                    v541 = 0;
                    v454 = uAddend;
                    v542 = (_BYTE *)ullAddend;
                    v543 = 0;
                    do
                    {
                      v541 ^= *(_BYTE *)(ullAddend + v540++);
                    }
                    while ( v540 < 0x338 );
                    if ( v541 != 64LL )
                    {
                      operator delete((void *)ullAddend);
                      goto LABEL_654;
                    }
                    *(_BYTE *)(ullAddend + 823) = 0;
                    memset_0(&unk_1801E9650, 0, 0x60uLL);
                    if ( *v542 )
                    {
                      v1264 = v542;
                      while ( 1 )
                      {
                        v546 = (const WCHAR *)v542;
                        v547 = -1LL;
                        do
                        {
                          ++v547;
                        }
                        while ( *(_WORD *)&v542[2 * v547] );
                        v548 = &v542[2 * v547];
                        ullAddend = 3LL * (unsigned int)Size;
                        v549 = (HMODULE *)((char *)&unk_1801E9650 + 24 * (unsigned int)Size);
                        if ( !GetModuleHandleExW(0, v546, v549) )
                        {
                          break;
                        }
                        v543 = 0;
                        if ( *(_WORD *)*v549 == 23117
                          && (v550 = *((int *)*v549 + 15), (unsigned int)v550 < 0x10000000)
                          && (v551 = (char *)*v549 + v550, v551 >= (char *)*v549)
                          && *(_DWORD *)v551 == 17744 )
                        {
                          if ( *((_WORD *)v551 + 12) == 267 || *((_WORD *)v551 + 12) == 523 )
                          {
                            v552 = ullAddend;
                            *(_QWORD *)((char *)&unk_1801E9650 + 8 * ullAddend + 12) = *((_QWORD *)v551 + 17);
                            *((_DWORD *)&unk_1801E9650 + 2 * v552 + 2) = *((_DWORD *)v551 + 20);
                          }
                          else
                          {
                            v543 = -1073741811;
                          }
                        }
                        else
                        {
                          v543 = -1073741701;
                        }
                        LODWORD(v1238) = *(_DWORD *)(v548 + 2);
                        v542 = v548 + 6;
                        v553 = 0;
                        if ( (_DWORD)v1238 )
                        {
                          v554 = (unsigned int)Size;
                          do
                          {
                            v555 = v542;
                            v556 = -1LL;
                            do
                            {
                              ++v556;
                            }
                            while ( v542[v556] );
                            v542 += v556 + 1;
                            if ( v543 >= 0 )
                            {
                              v557 = (__int64 (__fastcall *)())GetProcAddress(
                                                                 *((HMODULE *)&unk_1801E9650 + 3 * v554),
                                                                 v555);
                              if ( !v557 )
                              {
                                goto LABEL_684;
                              }
                              off_1801E6050[(unsigned int)v1226] = v557;
                              v554 = (unsigned int)Size;
                            }
                            LODWORD(v1226) = v1226 + 1;
                            ++v553;
                          }
                          while ( v553 < (unsigned int)v1238 );
                        }
                        LODWORD(Size) = Size + 1;
                        if ( !*v542 )
                        {
                          goto LABEL_684;
                        }
                      }
                      v543 = -1073741702;
LABEL_684:
                      v558 = v1264;
                      if ( !v1264 )
                      {
                        goto LABEL_688;
                      }
                    }
                    else
                    {
                      v558 = v542;
                    }
                    v559 = GetProcessHeap();
                    HeapFree(v559, 0, v558);
LABEL_688:
                    if ( v543 < 0 )
                    {
LABEL_654:
                      v544 = (HMODULE *)&unk_1801E9650;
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
                      memset_0(&unk_1801E9650, 0, 0x60uLL);
                      memcpy_0(off_1801E6050, off_18018B210, 0x170uLL);
LABEL_691:
                      v110 = 0LL;
                      _InterlockedExchange(&dword_1801EAC94, 0);
                      memset_0(&v1314, 0, 0x70uLL);
                      v1276 = 0LL;
                      v560 = v454 & 0xF;
                      LODWORD(Size) = v560;
                      LOWORD(Ptr) = (v454 >> 4) & 0xF;
                      WORD1(Ptr) = (v454 >> 8) & 0xF;
                      WORD2(Ptr) = (v454 >> 12) & 0xF;
                      ullAddend = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801E6148[0])(0LL, 0LL, 1027LL);
                      LODWORD(v1238) = 0xFFFFFF;
                      if ( !ullAddend )
                      {
                        v561 = GetLastError();
                        v562 = v561;
                        if ( v561 > 0 )
                        {
                          v562 = (unsigned __int16)v561 | 0x80070000;
                        }
                        if ( v562 >= 0 )
                        {
                          v562 = -2147467259;
                        }
LABEL_809:
                        while ( _InterlockedCompareExchange(&dword_1801EAC94, 1, 0) )
                        {
                          ;
                        }
                        v656 = dword_1801EAC90;
                        if ( dword_1801EAC90 > 0 )
                        {
                          --dword_1801EAC90;
                          if ( v656 == 1 )
                          {
                            v657 = (HMODULE *)&unk_1801E9650;
                            v658 = 4LL;
                            do
                            {
                              if ( *v657 )
                              {
                                FreeLibrary(*v657);
                              }
                              v657 += 3;
                              --v658;
                            }
                            while ( v658 );
                            memset_0(&unk_1801E9650, 0, 0x60uLL);
                            memcpy_0(off_1801E6050, off_18018B210, 0x170uLL);
                            v110 = 0LL;
                          }
                        }
                        _InterlockedExchange(&dword_1801EAC94, 0);
                        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&Src);
                        if ( v562 < 0 )
                        {
LABEL_1032:
                          if ( v1316 )
                          {
                            v760 = -1LL;
                            do
                            {
                              ++v760;
                            }
                            while ( *((_WORD *)v1316 + v760) );
                            v761 = 2 * v760 + 2;
                            for ( n = v1316; v761; --v761 )
                            {
                              *n++ = 0;
                            }
                            operator delete(v1316);
                            v1316 = 0LL;
                          }
                          if ( v1317 )
                          {
                            v763 = -1LL;
                            do
                            {
                              ++v763;
                            }
                            while ( *((_WORD *)v1317 + v763) );
                            v764 = 2 * v763 + 2;
                            for ( ii = v1317; v764; --v764 )
                            {
                              *ii++ = 0;
                            }
                            operator delete(v1317);
                            v1317 = 0LL;
                          }
                          v766 = v1318;
                          if ( v1318 )
                          {
                            v767 = -1LL;
                            do
                            {
                              ++v767;
                            }
                            while ( *((_WORD *)v1318 + v767) );
                            v768 = 2 * v767 + 2;
                            if ( v768 )
                            {
                              do
                              {
                                *v766++ = 0;
                                --v768;
                              }
                              while ( v768 );
                              v766 = v1318;
                            }
                            operator delete(v766);
                            v1318 = 0LL;
                          }
                          if ( v1319 )
                          {
                            off_1801E6088();
                            v1319 = 0LL;
                          }
                          if ( v1320 )
                          {
                            off_1801E6088();
                            v1320 = 0LL;
                          }
                          if ( v1321 )
                          {
                            off_1801E6088();
                            v1321 = 0LL;
                          }
                          while ( _InterlockedCompareExchange(&dword_1801EAC94, 1, 0) )
                          {
                            ;
                          }
                          v769 = dword_1801EAC90;
                          if ( dword_1801EAC90 > 0 )
                          {
                            --dword_1801EAC90;
                            if ( v769 == 1 )
                            {
                              v770 = (HMODULE *)&unk_1801E9650;
                              v771 = 4LL;
                              do
                              {
                                if ( *v770 )
                                {
                                  FreeLibrary(*v770);
                                }
                                v770 += 3;
                                --v771;
                              }
                              while ( v771 );
                              memset_0(&unk_1801E9650, 0, 0x60uLL);
                              memcpy_0(off_1801E6050, off_18018B210, 0x170uLL);
                            }
                          }
                          _InterlockedExchange(&dword_1801EAC94, 0);
                          LODWORD(Ptr) = dword_1801E9368;
                          v772 = qword_1801EAC88;
                          v773 = (unsigned int)off_1801E60E8[0]() - v772;
                          m = v773;
                          v1370 = 0;
                          v1371 = 0LL;
                          v1372 = 0LL;
                          v1373 = 0LL;
                          v1374 = 0LL;
                          while ( _InterlockedCompareExchange(&dword_1801EAC94, 1, 0) )
                          {
                            ;
                          }
                          v823 = dword_1801EAC90;
                          if ( !dword_1801EAC90 )
                          {
                            LODWORD(ullAddend) = 0;
                            v1213[0] = 0;
                            LODWORD(v1223) = 0;
                            v824 = (const WCHAR *)operator new(0x338uLL);
                            lpModuleName = v824;
                            if ( !v824 )
                            {
                              goto LABEL_1159;
                            }
                            v825 = 0;
                            v826 = -1;
                            v827 = 0;
                            v828 = 0;
                            v829 = (char *)v824 + 7;
                            v830 = (unsigned __int8 *)&unk_18019AB32;
                            v831 = 103LL;
                            do
                            {
                              v832 = v830[1] | ((*v830 | ((*(v830 - 1) | (*(v830 - 2) << 8)) << 8)) << 8);
                              v833 = v830[5] | ((v830[4] | ((v830[3] | (v830[2] << 8)) << 8)) << 8);
                              v830 += 8;
                              v834 = v828 ^ v832;
                              v835 = v827 ^ v833 ^ v828 ^ v832 ^ 0xAC987321;
                              v836 = v834 ^ (__ROR4__(v835, 22) + 4991 * __ROR4__(v835 + 1419157410, 27));
                              v837 = v835 ^ (43881 * __ROR4__(v836 + 133239679, 9) - __ROR4__(v836, 30));
                              v838 = v837 ^ (2033
                                           * __ROR4__(v836 ^ (24670 * v837 - (v837 >> 13) - 123127970) ^ 0xAB69, 26)
                                           - __ROR4__(v836 ^ (24670 * v837 - (v837 >> 13) - 123127970), 30));
                              v839 = v836 ^ (24670 * v837 - (v837 >> 13) - 123127970) ^ (133239679 - (v838 ^ 0xAB69605E));
                              v840 = v838 ^ (43881 * (v839 ^ 0x137F)) ^ __ROR4__(v839, 6);
                              v841 = v839 ^ (__ROR4__(v840, 30) + 24670 * __ROR4__(v840 + 133239679, 15));
                              v842 = v840 ^ (2033 * __ROR4__(v841 + 1419157410, 14) - __ROR4__(v841, 24));
                              v843 = v841 ^ __ROR4__(v842, 10) ^ (4991 * __ROR4__(v842 ^ 0xAB69605E, 12));
                              v844 = v842 ^ (v843 >> 10) ^ (43881 * (v843 ^ 0x7F1));
                              v845 = v843 ^ (2033 * (__ROR4__(~v844, 5) + 24670));
                              v846 = v845 ^ (((v844 ^ (v845 - 2033) ^ 0xAB69605E) >> 2)
                                           + 4991 * __ROR4__(v844 ^ (v845 - 2033) ^ 0xAB6967AF, 30));
                              v847 = v844 ^ (v845 - 2033) ^ 0xAB69605E ^ (__ROR4__(v846, 25)
                                                                        + 43881 * __ROR4__(v846 - 133239679, 6));
                              v848 = v846 ^ (24670 * (v847 ^ 0x137F) + __ROR4__(v847, 9));
                              v849 = v847 ^ (__ROR4__(v848, 25) + 2033 * __ROR4__(v848 ^ 0xAB69, 27));
                              v850 = v848 ^ v849 ^ 0xAC987321;
                              v851 = v849 ^ (4991 * __ROR4__(v850, 3) - 219010071);
                              v852 = v850 ^ (24670 * __ROR4__(v851 - 133239679, 1) - __ROR4__(v851, 6));
                              v853 = v851 ^ (__ROR4__(v852, 18) + 2033 * __ROR4__(v852 - 1419157410, 29));
                              v854 = v852 ^ (4991 * __ROR4__(v853 - 1419157410, 17) - __ROR4__(v853, 14));
                              v855 = v853 ^ (v854 >> 3) ^ (43881 * (v854 ^ 0x605E));
                              v828 = v825 ^ v854 ^ __ROR4__(v855, 30) ^ (24670 * __ROR4__(v855 ^ 0x7F1137F, 28));
                              v827 = v826 ^ v855;
                              *(v829 - 4) = v828;
                              *v829 = v827;
                              *(v829 - 5) = __ROR4__(v828, 8);
                              *(v829 - 1) = __ROR4__(v827, 8);
                              *(v829 - 6) = __ROR4__(v828, 16);
                              *(v829 - 2) = __ROR4__(v827, 16);
                              *(v829 - 7) = __ROR4__(v828, 24);
                              *(v829 - 3) = __ROR4__(v827, 24);
                              v825 = v832;
                              v826 = v833;
                              v829 += 8;
                              --v831;
                            }
                            while ( v831 );
                            v856 = 0LL;
                            v857 = 0;
                            v858 = lpModuleName;
                            v859 = v1213[0];
                            do
                            {
                              v857 ^= *((_BYTE *)lpModuleName + v856++);
                            }
                            while ( v856 < 0x338 );
                            if ( v857 != 64LL )
                            {
                              operator delete((void *)lpModuleName);
LABEL_1158:
                              LODWORD(v773) = m;
LABEL_1159:
                              v860 = (HMODULE *)&unk_1801E9650;
                              v861 = 4LL;
                              v110 = 0LL;
                              do
                              {
                                if ( *v860 )
                                {
                                  FreeLibrary(*v860);
                                }
                                v860 += 3;
                                --v861;
                              }
                              while ( v861 );
                              memset_0(&unk_1801E9650, 0, 0x60uLL);
                              memcpy_0(off_1801E6050, off_18018B210, 0x170uLL);
                              goto LABEL_1193;
                            }
                            *((_BYTE *)lpModuleName + 823) = 0;
                            memset_0(&unk_1801E9650, 0, 0x60uLL);
                            v862 = (WCHAR *)v858;
                            if ( !*(_BYTE *)v858 )
                            {
                              goto LABEL_1189;
                            }
                            while ( 1 )
                            {
                              v863 = v858;
                              v864 = -1LL;
                              do
                              {
                                ++v864;
                              }
                              while ( v858[v864] );
                              v865 = &v858[v864];
                              lpModuleName = (LPCWSTR)(3LL * (unsigned int)v1223);
                              v866 = (HMODULE *)((char *)&unk_1801E9650 + 24 * (unsigned int)v1223);
                              if ( !GetModuleHandleExW(0, v863, v866) )
                              {
                                break;
                              }
                              v859 = 0;
                              if ( *(_WORD *)*v866 == 23117
                                && (v867 = *((int *)*v866 + 15), (unsigned int)v867 < 0x10000000)
                                && (v868 = (char *)*v866 + v867, v868 >= (char *)*v866)
                                && *(_DWORD *)v868 == 17744 )
                              {
                                if ( *((_WORD *)v868 + 12) == 267 || *((_WORD *)v868 + 12) == 523 )
                                {
                                  v869 = lpModuleName;
                                  *(_QWORD *)((char *)&unk_1801E9650 + 8 * (_QWORD)lpModuleName + 12) = *((_QWORD *)v868 + 17);
                                  *((_DWORD *)&unk_1801E9650 + 2 * (_QWORD)v869 + 2) = *((_DWORD *)v868 + 20);
                                }
                                else
                                {
                                  v859 = -1073741811;
                                }
                              }
                              else
                              {
                                v859 = -1073741701;
                              }
                              v1213[0] = *(_DWORD *)(v865 + 1);
                              v858 = v865 + 3;
                              v870 = 0;
                              if ( v1213[0] )
                              {
                                v871 = (unsigned int)v1223;
                                do
                                {
                                  v872 = (const CHAR *)v858;
                                  v873 = -1LL;
                                  do
                                  {
                                    ++v873;
                                  }
                                  while ( *((_BYTE *)v858 + v873) );
                                  v858 = (LPCWSTR)((char *)v858 + v873 + 1);
                                  if ( v859 >= 0 )
                                  {
                                    v874 = (__int64 (__fastcall *)())GetProcAddress(
                                                                       *((HMODULE *)&unk_1801E9650 + 3 * v871),
                                                                       v872);
                                    if ( !v874 )
                                    {
                                      goto LABEL_1188;
                                    }
                                    off_1801E6050[(unsigned int)ullAddend] = v874;
                                    v871 = (unsigned int)v1223;
                                  }
                                  LODWORD(ullAddend) = ullAddend + 1;
                                  ++v870;
                                }
                                while ( v870 < v1213[0] );
                              }
                              LODWORD(v1223) = v1223 + 1;
                              if ( !*(_BYTE *)v858 )
                              {
                                goto LABEL_1188;
                              }
                            }
                            v859 = -1073741702;
LABEL_1188:
                            if ( v862 )
                            {
LABEL_1189:
                              v875 = GetProcessHeap();
                              HeapFree(v875, 0, v862);
                            }
                            if ( v859 < 0 )
                            {
                              goto LABEL_1158;
                            }
                            v823 = dword_1801EAC90;
                            LODWORD(v773) = m;
                            v110 = 0LL;
                          }
                          dword_1801EAC90 = v823 + 1;
LABEL_1193:
                          _InterlockedExchange(&dword_1801EAC94, 0);
                          LODWORD(v1371) = v773;
                          v1370 = 1;
                          LODWORD(v1372) = -1721306479;
                          DWORD2(v1371) = 1;
                          LODWORD(v1373) = 1;
                          DWORD2(v1372) = 1;
                          LODWORD(v1374) = (_DWORD)Ptr;
                          DWORD2(v1373) = 1;
                          v876 = 4LL;
                          ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1801E6120)(
                            0LL,
                            8225LL,
                            4LL,
                            &v1370);
                          while ( _InterlockedCompareExchange(&dword_1801EAC94, 1, 0) )
                          {
                            ;
                          }
                          v877 = dword_1801EAC90;
                          if ( dword_1801EAC90 > 0 )
                          {
                            --dword_1801EAC90;
                            if ( v877 == 1 )
                            {
                              v878 = (HMODULE *)&unk_1801E9650;
                              do
                              {
                                if ( *v878 )
                                {
                                  FreeLibrary(*v878);
                                }
                                v878 += 3;
                                --v876;
                              }
                              while ( v876 );
                              memset_0(&unk_1801E9650, 0, 0x60uLL);
                              memcpy_0(off_1801E6050, off_18018B210, 0x170uLL);
                            }
                          }
                          _InterlockedExchange(&dword_1801EAC94, 0);
                          ((void (__fastcall *)(_QWORD, ULONGLONG))off_1801E61B0[0])(0LL, v1232);
                          goto LABEL_1203;
                        }
                        v659 = v454 & 0xF;
                        uAddend = v659;
                        v660 = v1276;
                        lpModuleName = (LPCWSTR)v1276;
                        v1286 = 0;
                        memset_0(v1287, 0, 0x64uLL);
                        v661 = 1;
                        v662 = v1232;
                        v663 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_1801E60A0[0])(v1232, 7LL);
                        if ( v663
                          && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1801E60B8[0])(
                               v663,
                               104LL,
                               &v1286) )
                        {
                          if ( v1288 != 32 || !v1289 || v1287[0] <= 0 || v1287[1] <= 0 )
                          {
                            v661 = 0;
                          }
                          if ( v661 )
                          {
LABEL_908:
                            ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_1801E61A0)(
                              &v1323,
                              v660,
                              HIDWORD(lpModuleName));
                            ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_1801E61A0)(
                              &v1324,
                              v660,
                              HIDWORD(lpModuleName));
                            if ( v659 == 1 )
                            {
                              v1235 = ((__int64 (__fastcall *)(_QWORD))off_1801E6078[0])(v1315 == 0 ? 0xB26720 : 0);
                            }
LABEL_910:
                            LODWORD(pcchLength) = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_1801E60D0)(v662, 1LL);
                            v691 = 2064;
                            if ( v1314 )
                            {
                              v691 = 133138;
                            }
                            LODWORD(Size) = v691;
                            if ( v661 )
                            {
                              LODWORD(v1226) = v1315;
                              lpModuleName = v1319;
                              v692 = v1316;
                              Src = v1316;
                              v110 = 0LL;
                              v1290 = 0;
                              memset_0(v1291, 0, 0x64uLL);
                              v1293 = 0;
                              memset_0(v1294, 0, 0x64uLL);
                              v1222 = 0LL;
                              LODWORD(v1229) = 0;
                              puResult[0] = 0;
                              memset(v1344, 0, sizeof(v1344));
                              v1345 = 0LL;
                              v1346 = 0;
                              v1329 = 0LL;
                              if ( !v692 )
                              {
                                goto LABEL_1030;
                              }
                              v693 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_1801E60A0[0])(v662, 7LL);
                              if ( !v693 )
                              {
                                goto LABEL_999;
                              }
                              if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1801E60B8[0])(
                                     v693,
                                     104LL,
                                     &v1290) )
                              {
                                v1222 = v1292;
                                LODWORD(v1229) = v1291[0];
                                puResult[0] = v1291[1];
                              }
                              v694 = ((__int64 (__fastcall *)(ULONGLONG))off_1801E6060[0])(v662);
                              v695 = v694;
                              v1220 = v694;
                              if ( !v694 )
                              {
                                goto LABEL_999;
                              }
                              v1268 = 0LL;
                              LODWORD(v1344[0]) = 40;
                              DWORD1(v1344[0]) = v1323.m128i_i32[2] - v1323.m128i_i32[0];
                              DWORD2(v1344[0]) = v1323.m128i_i32[1] - v1323.m128i_i32[3];
                              HIDWORD(v1344[0]) = 2097153;
                              v696 = ((__int64 (__fastcall *)(ULONGLONG, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1801E6068[0])(
                                       v694,
                                       v1344,
                                       0LL,
                                       &v1268,
                                       0LL,
                                       0);
                              v697 = v696;
                              v1225 = v696;
                              if ( v696 )
                              {
                                v700 = ((__int64 (__fastcall *)(ULONGLONG, __int64, int *))off_1801E60B8[0])(
                                         v696,
                                         104LL,
                                         &v1293);
                                v701 = 0LL;
                                if ( v700 )
                                {
                                  v701 = v1295;
                                }
                                Ptr = v701;
                                DWORD2(v1329) = v1323.m128i_i32[2] - v1323.m128i_i32[0];
                                HIDWORD(v1329) = v1323.m128i_i32[3] - v1323.m128i_i32[1];
                                ((void (__fastcall *)(ULONGLONG, ULONGLONG))off_1801E60C8)(v695, v697);
                                ((void (__fastcall *)(ULONGLONG, __int64))off_1801E60D0)(v695, 1LL);
                                lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, LPCWSTR))off_1801E60C8)(
                                                          v695,
                                                          lpModuleName);
                                v702 = off_1801E6138[0];
                                v703 = ((__int64 (__fastcall *)(_QWORD))off_1801E60C0[0])(0LL);
                                ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v702)(v695, &v1329, v703);
                                v698 = 0;
                                ((void (__fastcall *)(ULONGLONG, void *, __int64, __int128 *, _DWORD, _QWORD))off_1801E6128)(
                                  v695,
                                  Src,
                                  0xFFFFFFFFLL,
                                  &v1329,
                                  Size,
                                  0LL);
                                if ( v659 == 1 )
                                {
                                  if ( (_DWORD)v1226 )
                                  {
                                    LODWORD(v1226) = ((__int64 (__fastcall *)(__int64))off_1801E6168[0])(8LL);
                                  }
                                  else
                                  {
                                    LODWORD(v1226) = 0xFFFFFF;
                                  }
                                }
                                else
                                {
                                  LODWORD(v1226) = -5723992;
                                }
                                v704 = -v1323.m128i_i32[0];
                                if ( v1323.m128i_i32[0] >= 0 )
                                {
                                  v704 = 0;
                                }
                                v705 = 0;
                                if ( v1323.m128i_i32[0] >= 0 )
                                {
                                  v705 = v1323.m128i_i32[0];
                                }
                                v706 = -v1323.m128i_i32[1];
                                if ( v1323.m128i_i32[1] >= 0 )
                                {
                                  v706 = 0;
                                }
                                v707 = 0;
                                if ( v1323.m128i_i32[1] >= 0 )
                                {
                                  v707 = v1323.m128i_i32[1];
                                }
                                v708 = DWORD2(v1329) - v704;
                                if ( DWORD2(v1329) - v704 >= (int)v1229 - v705 )
                                {
                                  v708 = (_DWORD)v1229 - v705;
                                }
                                uAugend[0] = v708;
                                v709 = HIDWORD(v1329) - v706;
                                if ( HIDWORD(v1329) - v706 >= (signed __int32)(puResult[0] - v707) )
                                {
                                  v709 = puResult[0] - v707;
                                }
                                if ( v708 > 0 && v709 > 0 )
                                {
                                  Src = (void *)(4LL * SDWORD2(v1329));
                                  ullAddend = (int)v1229;
                                  *(_QWORD *)v1213 = (unsigned int)v709;
                                  v710 = (unsigned __int8 *)Ptr + 4 * v704 + 4 * (__int64)(DWORD2(v1329) * v706);
                                  Ptr = v710;
                                  v711 = v1222 + 4 * (v705 + (__int64)((int)v1229 * v707));
                                  v1222 = v711;
                                  v712 = 0;
                                  LODWORD(v1229) = 0;
                                  v713 = uAugend[0];
                                  v714 = v1226;
                                  do
                                  {
                                    v715 = v710 + 2;
                                    v716 = v711 - (_QWORD)v710;
                                    v717 = v713;
                                    v1223 = v713;
                                    do
                                    {
                                      if ( (unsigned __int8)((*v715 + *(v715 - 2) + 2 * (unsigned int)*(v715 - 1)) >> 2) != 0xFF )
                                      {
                                        v718 = (unsigned __int8)~((*v715 + *(v715 - 2) + 2 * (unsigned int)*(v715 - 1)) >> 2);
                                        v715[v716] -= ~((*v715 + *(v715 - 2) + 2 * (unsigned int)*(v715 - 1)) >> 2)
                                                    * (v714 - v715[v716]);
                                        v715[v716 - 1] += ((((unsigned __int64)(2155905153LL
                                                                              * v718
                                                                              * (BYTE1(v1226) - v715[v716 - 1])) >> 32) & 0x80000000) != 0LL)
                                                        + ((int)((unsigned __int64)(2155905153LL
                                                                                  * v718
                                                                                  * (BYTE1(v1226) - v715[v716 - 1])) >> 32) >> 7);
                                        v715[v716 - 2] += ((((unsigned __int64)(2155905153LL
                                                                              * v718
                                                                              * (BYTE2(v1226) - v715[v716 - 2])) >> 32) & 0x80000000) != 0LL)
                                                        + ((int)((unsigned __int64)(2155905153LL
                                                                                  * v718
                                                                                  * (BYTE2(v1226) - v715[v716 - 2])) >> 32) >> 7);
                                        v715[v716 + 1] += ((((unsigned __int64)(2155905153LL
                                                                              * v718
                                                                              * (255 - v715[v716 + 1])) >> 32) & 0x80000000) != 0LL)
                                                        + ((int)((unsigned __int64)(2155905153LL
                                                                                  * v718
                                                                                  * (255 - v715[v716 + 1])) >> 32) >> 7);
                                        v717 = v1223;
                                        v712 = (int)v1229;
                                      }
                                      v698 = v712;
                                      v715 += 4;
                                      v1223 = --v717;
                                    }
                                    while ( v717 );
                                    v710 = (unsigned __int8 *)Ptr + (_QWORD)Src;
                                    Ptr = (char *)Ptr + (_QWORD)Src;
                                    v711 = v1222 + 4 * ullAddend;
                                    v1222 = v711;
                                    v719 = (*(_QWORD *)v1213)-- == 1LL;
                                    LODWORD(v1229) = v712;
                                  }
                                  while ( !v719 );
                                  v659 = uAddend;
                                  v84 = dwBytes;
                                  v695 = v1220;
                                }
                                ((void (__fastcall *)(ULONGLONG))off_1801E6088)(v1225);
                                if ( lpModuleName )
                                {
                                  ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_1801E60C8)(v695, lpModuleName);
                                }
                              }
                              else
                              {
                                v698 = GetLastError();
                                v699 = v698 < 0;
                                if ( v698 > 0 )
                                {
                                  v698 = (unsigned __int16)v698 | 0x80070000;
                                  v699 = v698 < 0;
                                }
                                if ( !v699 )
                                {
                                  v698 = -2147467259;
                                }
                              }
                              ((void (__fastcall *)(ULONGLONG))off_1801E6080[0])(v695);
                              if ( v698 < 0 )
                              {
                                goto LABEL_1029;
                              }
                              LODWORD(v1226) = v1315;
                              lpModuleName = v1320;
                              v720 = v1317;
                              Src = v1317;
                              v1296 = 0;
                              memset_0(v1297, 0, 0x64uLL);
                              v1299 = 0;
                              memset_0(v1300, 0, 0x64uLL);
                              v1222 = 0LL;
                              LODWORD(v1229) = 0;
                              uAddend = 0;
                              memset(v1347, 0, sizeof(v1347));
                              v1348 = 0LL;
                              v1349 = 0;
                              v1330 = 0LL;
                              if ( !v720 )
                              {
                                goto LABEL_1029;
                              }
                              v721 = v1232;
                              v722 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_1801E60A0[0])(v1232, 7LL);
                              if ( !v722 )
                              {
                                goto LABEL_999;
                              }
                              if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1801E60B8[0])(
                                     v722,
                                     104LL,
                                     &v1296) )
                              {
                                v1222 = v1298;
                                LODWORD(v1229) = v1297[0];
                                uAddend = v1297[1];
                              }
                              v723 = ((__int64 (__fastcall *)(ULONGLONG))off_1801E6060[0])(v721);
                              v724 = v723;
                              v1220 = v723;
                              if ( !v723 )
                              {
LABEL_999:
                                GetLastError();
                                goto LABEL_1029;
                              }
                              v1269 = 0LL;
                              LODWORD(v1347[0]) = 40;
                              DWORD1(v1347[0]) = v1324.m128i_i32[2] - v1324.m128i_i32[0];
                              DWORD2(v1347[0]) = v1324.m128i_i32[1] - v1324.m128i_i32[3];
                              HIDWORD(v1347[0]) = 2097153;
                              v725 = ((__int64 (__fastcall *)(ULONGLONG, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1801E6068[0])(
                                       v723,
                                       v1347,
                                       0LL,
                                       &v1269,
                                       0LL,
                                       0);
                              v726 = v725;
                              v1225 = v725;
                              if ( !v725 )
                              {
                                v727 = GetLastError();
                                v728 = v727 < 0;
                                if ( v727 > 0 )
                                {
                                  v727 = (unsigned __int16)v727 | 0x80070000;
                                  v728 = v727 < 0;
                                }
                                if ( !v728 )
                                {
                                  v727 = -2147467259;
                                }
LABEL_997:
                                ((void (__fastcall *)(ULONGLONG))off_1801E6080[0])(v724);
                                if ( v727 < 0 )
                                {
                                  goto LABEL_1029;
                                }
                                v748 = 0LL;
LABEL_1147:
                                ((void (__fastcall *)(ULONGLONG, _QWORD))off_1801E60D0)(v1232, (unsigned int)pcchLength);
                                v759 = ullAugend;
                                if ( !ullAugend )
                                {
LABEL_1027:
                                  if ( v748 )
                                  {
                                    goto LABEL_1028;
                                  }
LABEL_1029:
                                  v110 = 0LL;
LABEL_1030:
                                  if ( v1235 )
                                  {
                                    ((void (__fastcall *)(ULONGLONG))off_1801E6088)(v1235);
                                  }
                                  goto LABEL_1032;
                                }
LABEL_1026:
                                ((void (__fastcall *)(ULONGLONG))off_1801E6088)(v759);
                                goto LABEL_1027;
                              }
                              v729 = ((__int64 (__fastcall *)(ULONGLONG, __int64, int *))off_1801E60B8[0])(
                                       v725,
                                       104LL,
                                       &v1299);
                              v730 = 0LL;
                              if ( v729 )
                              {
                                v730 = v1301;
                              }
                              Ptr = v730;
                              DWORD2(v1330) = v1324.m128i_i32[2] - v1324.m128i_i32[0];
                              HIDWORD(v1330) = v1324.m128i_i32[3] - v1324.m128i_i32[1];
                              ((void (__fastcall *)(ULONGLONG, ULONGLONG))off_1801E60C8)(v724, v726);
                              ((void (__fastcall *)(ULONGLONG, __int64))off_1801E60D0)(v724, 1LL);
                              lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, LPCWSTR))off_1801E60C8)(
                                                        v724,
                                                        lpModuleName);
                              v731 = off_1801E6138[0];
                              v732 = ((__int64 (__fastcall *)(_QWORD))off_1801E60C0[0])(0LL);
                              ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v731)(v724, &v1330, v732);
                              v727 = 0;
                              ((void (__fastcall *)(ULONGLONG, void *, __int64, __int128 *, _DWORD, _QWORD))off_1801E6128)(
                                v724,
                                Src,
                                0xFFFFFFFFLL,
                                &v1330,
                                Size,
                                0LL);
                              if ( v659 == 1 )
                              {
                                if ( !(_DWORD)v1226 )
                                {
                                  LODWORD(Size) = 0xFFFFFF;
LABEL_974:
                                  v734 = -v1324.m128i_i32[0];
                                  if ( v1324.m128i_i32[0] >= 0 )
                                  {
                                    v734 = 0;
                                  }
                                  v735 = 0;
                                  if ( v1324.m128i_i32[0] >= 0 )
                                  {
                                    v735 = v1324.m128i_i32[0];
                                  }
                                  v736 = -v1324.m128i_i32[1];
                                  if ( v1324.m128i_i32[1] >= 0 )
                                  {
                                    v736 = 0;
                                  }
                                  v737 = 0;
                                  if ( v1324.m128i_i32[1] >= 0 )
                                  {
                                    v737 = v1324.m128i_i32[1];
                                  }
                                  v738 = DWORD2(v1330) - v734;
                                  if ( DWORD2(v1330) - v734 >= (int)v1229 - v735 )
                                  {
                                    v738 = (_DWORD)v1229 - v735;
                                  }
                                  LODWORD(v1226) = v738;
                                  v739 = HIDWORD(v1330) - v736;
                                  if ( HIDWORD(v1330) - v736 >= (int)(uAddend - v737) )
                                  {
                                    v739 = uAddend - v737;
                                  }
                                  if ( v738 > 0 && v739 > 0 )
                                  {
                                    Src = (void *)(4LL * SDWORD2(v1330));
                                    ullAddend = (int)v1229;
                                    *(_QWORD *)v1213 = (unsigned int)v739;
                                    v740 = (unsigned __int8 *)Ptr + 4 * v734 + 4 * (__int64)(DWORD2(v1330) * v736);
                                    Ptr = v740;
                                    v741 = v1222 + 4 * (v735 + (__int64)((int)v1229 * v737));
                                    v1222 = v741;
                                    v742 = 0;
                                    LODWORD(v1229) = 0;
                                    do
                                    {
                                      v743 = v740 + 2;
                                      v744 = v741 - (_QWORD)v740;
                                      v745 = (unsigned int)v738;
                                      v1223 = (unsigned int)v738;
                                      v746 = (char)v1238;
                                      do
                                      {
                                        if ( (unsigned __int8)((*v743 + *(v743 - 2) + 2 * (unsigned int)*(v743 - 1)) >> 2) != 0xFF )
                                        {
                                          v747 = (unsigned __int8)~((*v743 + *(v743 - 2) + 2 * (unsigned int)*(v743 - 1)) >> 2);
                                          v743[v744] -= ~((*v743 + *(v743 - 2) + 2 * (unsigned int)*(v743 - 1)) >> 2)
                                                      * (v746 - v743[v744]);
                                          v743[v744 - 1] += ((((unsigned __int64)(2155905153LL
                                                                                * v747
                                                                                * (BYTE1(Size) - v743[v744 - 1])) >> 32) & 0x80000000) != 0LL)
                                                          + ((int)((unsigned __int64)(2155905153LL
                                                                                    * v747
                                                                                    * (BYTE1(Size) - v743[v744 - 1])) >> 32) >> 7);
                                          v743[v744 - 2] += ((((unsigned __int64)(2155905153LL
                                                                                * v747
                                                                                * (BYTE2(Size) - v743[v744 - 2])) >> 32) & 0x80000000) != 0LL)
                                                          + ((int)((unsigned __int64)(2155905153LL
                                                                                    * v747
                                                                                    * (BYTE2(Size) - v743[v744 - 2])) >> 32) >> 7);
                                          v743[v744 + 1] += ((((unsigned __int64)(2155905153LL
                                                                                * v747
                                                                                * (255 - v743[v744 + 1])) >> 32) & 0x80000000) != 0LL)
                                                          + ((int)((unsigned __int64)(2155905153LL
                                                                                    * v747
                                                                                    * (255 - v743[v744 + 1])) >> 32) >> 7);
                                          v745 = v1223;
                                          v742 = (int)v1229;
                                        }
                                        v727 = v742;
                                        v743 += 4;
                                        v1223 = --v745;
                                      }
                                      while ( v745 );
                                      v740 = (unsigned __int8 *)Ptr + (_QWORD)Src;
                                      Ptr = (char *)Ptr + (_QWORD)Src;
                                      v741 = v1222 + 4 * ullAddend;
                                      v1222 = v741;
                                      v719 = (*(_QWORD *)v1213)-- == 1LL;
                                      LODWORD(v1229) = v742;
                                      v738 = v1226;
                                    }
                                    while ( !v719 );
                                    v724 = v1220;
                                  }
                                  ((void (__fastcall *)(ULONGLONG))off_1801E6088)(v1225);
                                  if ( lpModuleName )
                                  {
                                    ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_1801E60C8)(v724, lpModuleName);
                                  }
                                  goto LABEL_997;
                                }
                                v733 = ((__int64 (__fastcall *)(__int64))off_1801E6168[0])(8LL);
                              }
                              else
                              {
                                v733 = -5723992;
                              }
                              LODWORD(Size) = v733;
                              LODWORD(v1238) = v733;
                              goto LABEL_974;
                            }
                            v110 = 0LL;
                            if ( v1315 || (v749 = -64, v659 == 1) )
                            {
                              v749 = -1;
                            }
                            LOWORD(v1226) = 0;
                            BYTE2(v1226) = v749;
                            BYTE3(v1226) = 1;
                            v750 = 0;
                            LODWORD(v1229) = 0;
                            puResult[0] = 0;
                            v748 = ((__int64 (__fastcall *)(ULONGLONG))off_1801E6060[0])(v1232);
                            v1227 = v748;
                            if ( !v748 )
                            {
                              GetLastError();
                              goto LABEL_1030;
                            }
                            if ( v659 == 1 )
                            {
                              v751 = v1324.m128i_i32[2] - v1324.m128i_i32[0];
                              if ( v1324.m128i_i32[2] - v1324.m128i_i32[0] <= v1323.m128i_i32[2] - v1323.m128i_i32[0] )
                              {
                                v751 = v1323.m128i_i32[2] - v1323.m128i_i32[0];
                              }
                              uAugend[0] = v751;
                              v752 = v1324.m128i_i32[3] - v1323.m128i_i32[1];
                              LODWORD(v1240) = v1324.m128i_i32[3] - v1323.m128i_i32[1];
                              v1233[0] = 0;
                              if ( v1314 )
                              {
                                v750 = v1323.m128i_i32[0] - v1323.m128i_i32[2] + v751;
                                puResult[0] = v1324.m128i_i32[0] - v1324.m128i_i32[2] + v751;
                                LODWORD(v110) = v750;
                                v1233[0] = puResult[0];
                              }
                              LODWORD(v1242) = v1323.m128i_i32[2] - v1323.m128i_i32[0] + (_DWORD)v110;
                              v1239 = v1323.m128i_i32[3] - v1323.m128i_i32[1];
                              v1233[0] += v1324.m128i_i32[2] - v1324.m128i_i32[0];
                              LODWORD(psz) = v1324.m128i_i32[1] - v1323.m128i_i32[1];
                              LODWORD(v1223) = v1324.m128i_i32[3] - v1323.m128i_i32[1];
                              v753 = v1323.m128i_i32[3] - v1323.m128i_i32[1];
                              v748 = v1227;
                            }
                            else
                            {
                              v751 = DWORD2(v1276);
                              uAugend[0] = DWORD2(v1276);
                              v752 = HIDWORD(v1276);
                              LODWORD(v1240) = HIDWORD(v1276);
                              v753 = _mm_cvtsi128_si32(_mm_srli_si128(v1323, 12));
                              v1239 = v753;
                              LODWORD(v1242) = _mm_cvtsi128_si32(_mm_srli_si128(v1323, 8));
                              LODWORD(v1229) = _mm_cvtsi128_si32(_mm_srli_si128(v1323, 4));
                              v750 = _mm_cvtsi128_si32(v1323);
                              LODWORD(v1223) = _mm_cvtsi128_si32(_mm_srli_si128(v1324, 12));
                              v1233[0] = _mm_cvtsi128_si32(_mm_srli_si128(v1324, 8));
                              LODWORD(psz) = _mm_cvtsi128_si32(_mm_srli_si128(v1324, 4));
                              puResult[0] = _mm_cvtsi128_si32(v1324);
                            }
                            v1270 = 0LL;
                            memset(&v1343[4], 0, 28);
                            v1343[0] = 40;
                            v1343[1] = v751;
                            v1343[2] = -v752;
                            v1343[3] = 2097153;
                            v754 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1801E6068[0])(
                                     v748,
                                     v1343,
                                     0LL,
                                     &v1270,
                                     0LL,
                                     0);
                            ullAugend = v754;
                            if ( !v754 )
                            {
                              GetLastError();
LABEL_1028:
                              ((void (__fastcall *)(__int64))off_1801E6080[0])(v748);
                              goto LABEL_1029;
                            }
                            ((void (__fastcall *)(__int64, ULONGLONG))off_1801E60C8)(v748, v754);
                            if ( v659 == 1 && v1235 )
                            {
                              v1331 = 0LL;
                              v1332 = uAugend[0];
                              v1333 = v1240;
                              ((void (__fastcall *)(__int64, __int64 *))off_1801E6138[0])(v748, &v1331);
                            }
                            v1213[0] = v1315;
                            lpModuleName = v1319;
                            v755 = v1316;
                            Src = v1316;
                            v1302 = 0;
                            memset_0(v1303, 0, 0x64uLL);
                            v1305 = 0;
                            memset_0(v1306, 0, 0x64uLL);
                            v1222 = 0LL;
                            LODWORD(ullAddend) = 0;
                            LODWORD(Ptr) = 0;
                            memset(v1350, 0, sizeof(v1350));
                            v1351 = 0LL;
                            v1352 = 0;
                            v1334 = 0LL;
                            v719 = v755 == 0LL;
                            v748 = v1227;
                            if ( v719 )
                            {
LABEL_1025:
                              v759 = ullAugend;
                              goto LABEL_1026;
                            }
                            v756 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_1801E60A0[0])(v1227, 7LL);
                            if ( !v756 )
                            {
LABEL_1019:
                              GetLastError();
                              goto LABEL_1025;
                            }
                            if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1801E60B8[0])(
                                   v756,
                                   104LL,
                                   &v1302) )
                            {
                              v1222 = v1304;
                              LODWORD(ullAddend) = v1303[0];
                              LODWORD(Ptr) = v1303[1];
                            }
                            v757 = ((__int64 (__fastcall *)(__int64))off_1801E6060[0])(v748);
                            v758 = v757;
                            v1220 = v757;
                            if ( !v757 )
                            {
                              GetLastError();
LABEL_1024:
                              v748 = v1227;
                              goto LABEL_1025;
                            }
                            v1271 = 0LL;
                            LODWORD(v1350[0]) = 40;
                            DWORD1(v1350[0]) = v1242 - v750;
                            DWORD2(v1350[0]) = (_DWORD)v1229 - v753;
                            HIDWORD(v1350[0]) = 2097153;
                            v774 = ((__int64 (__fastcall *)(ULONGLONG, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1801E6068[0])(
                                     v757,
                                     v1350,
                                     0LL,
                                     &v1271,
                                     0LL,
                                     0);
                            v1225 = v774;
                            if ( v774 )
                            {
                              v777 = ((__int64 (__fastcall *)(ULONGLONG, __int64, int *))off_1801E60B8[0])(
                                       v774,
                                       104LL,
                                       &v1305);
                              v778 = 0LL;
                              if ( v777 )
                              {
                                v778 = v1307;
                              }
                              m = v778;
                              DWORD2(v1334) = v1242 - v750;
                              HIDWORD(v1334) = v1239 - (_DWORD)v1229;
                              ((void (__fastcall *)(ULONGLONG, ULONGLONG))off_1801E60C8)(v758, v1225);
                              ((void (__fastcall *)(ULONGLONG, __int64))off_1801E60D0)(v758, 1LL);
                              lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, LPCWSTR))off_1801E60C8)(
                                                        v758,
                                                        lpModuleName);
                              v779 = off_1801E6138[0];
                              v780 = ((__int64 (__fastcall *)(_QWORD))off_1801E60C0[0])(0LL);
                              ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v779)(v1220, &v1334, v780);
                              v781 = 0;
                              ((void (__fastcall *)(ULONGLONG, void *, __int64, __int128 *, _DWORD, _QWORD))off_1801E6128)(
                                v1220,
                                Src,
                                0xFFFFFFFFLL,
                                &v1334,
                                Size,
                                0LL);
                              if ( v659 == 1 )
                              {
                                if ( v1213[0] )
                                {
                                  v1213[0] = ((__int64 (__fastcall *)(__int64))off_1801E6168[0])(8LL);
                                }
                                else
                                {
                                  v1213[0] = 0xFFFFFF;
                                }
                              }
                              else
                              {
                                v1213[0] = -5723992;
                              }
                              v782 = -v750;
                              if ( v750 >= 0 )
                              {
                                v782 = 0;
                              }
                              v783 = 0;
                              if ( v750 >= 0 )
                              {
                                v783 = v750;
                              }
                              v784 = -(int)v1229;
                              if ( (int)v1229 >= 0 )
                              {
                                v784 = 0;
                                v781 = (int)v1229;
                              }
                              LODWORD(v1229) = v781;
                              v785 = DWORD2(v1334) - v782;
                              if ( DWORD2(v1334) - v782 >= (int)ullAddend - v783 )
                              {
                                v785 = ullAddend - v783;
                              }
                              v786 = HIDWORD(v1334) - v784;
                              if ( HIDWORD(v1334) - v784 >= (int)Ptr - v781 )
                              {
                                v786 = (_DWORD)Ptr - v781;
                              }
                              v776 = 0;
                              if ( v785 > 0 && v786 > 0 )
                              {
                                Src = (void *)(4LL * SDWORD2(v1334));
                                ullAddend = (int)ullAddend;
                                v1242 = (unsigned int)v786;
                                v787 = (char *)(m + 4 * (v782 + (__int64)(v784 * DWORD2(v1334))));
                                m = (ULONGLONG)v787;
                                v788 = v1222 + 4 * (v783 + (__int64)((int)v1229 * (int)ullAddend));
                                v1222 = v788;
                                v789 = 0;
                                LODWORD(Ptr) = 0;
                                v790 = v1213[0];
                                do
                                {
                                  v791 = (unsigned __int8 *)(v787 + 2);
                                  v792 = v788 - (_QWORD)v787;
                                  v793 = (unsigned int)v785;
                                  v1229 = (LPVOID)(unsigned int)v785;
                                  do
                                  {
                                    if ( (unsigned __int8)((*v791 + *(v791 - 2) + 2 * (unsigned int)*(v791 - 1)) >> 2) != 0xFF )
                                    {
                                      v794 = (unsigned __int8)~((*v791 + *(v791 - 2) + 2 * (unsigned int)*(v791 - 1)) >> 2);
                                      v791[v792] -= ~((*v791 + *(v791 - 2) + 2 * (unsigned int)*(v791 - 1)) >> 2)
                                                  * (v790 - v791[v792]);
                                      v791[v792 - 1] += ((((unsigned __int64)(2155905153LL
                                                                            * v794
                                                                            * (BYTE1(v1213[0]) - v791[v792 - 1])) >> 32) & 0x80000000) != 0LL)
                                                      + ((int)((unsigned __int64)(2155905153LL
                                                                                * v794
                                                                                * (BYTE1(v1213[0]) - v791[v792 - 1])) >> 32) >> 7);
                                      v791[v792 - 2] += ((((unsigned __int64)(2155905153LL
                                                                            * v794
                                                                            * (BYTE2(v1213[0]) - v791[v792 - 2])) >> 32) & 0x80000000) != 0LL)
                                                      + ((int)((unsigned __int64)(2155905153LL
                                                                                * v794
                                                                                * (BYTE2(v1213[0]) - v791[v792 - 2])) >> 32) >> 7);
                                      v791[v792 + 1] += ((((unsigned __int64)(2155905153LL
                                                                            * v794
                                                                            * (255 - v791[v792 + 1])) >> 32) & 0x80000000) != 0LL)
                                                      + ((int)((unsigned __int64)(2155905153LL
                                                                                * v794
                                                                                * (255 - v791[v792 + 1])) >> 32) >> 7);
                                      v793 = (unsigned __int64)v1229;
                                      v789 = (int)Ptr;
                                    }
                                    v776 = v789;
                                    v791 += 4;
                                    v1229 = (LPVOID)--v793;
                                  }
                                  while ( v793 );
                                  v787 = (char *)Src + m;
                                  m += (ULONGLONG)Src;
                                  v788 = v1222 + 4 * ullAddend;
                                  v1222 = v788;
                                  v719 = v1242-- == 1;
                                  LODWORD(Ptr) = v789;
                                }
                                while ( !v719 );
                                v659 = uAddend;
                                v84 = dwBytes;
                              }
                              ((void (__fastcall *)(ULONGLONG))off_1801E6088)(v1225);
                              if ( lpModuleName )
                              {
                                ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_1801E60C8)(v1220, lpModuleName);
                              }
                            }
                            else
                            {
                              v775 = GetLastError();
                              v776 = v775;
                              if ( v775 > 0 )
                              {
                                v776 = (unsigned __int16)v775 | 0x80070000;
                              }
                              if ( v776 >= 0 )
                              {
                                v776 = -2147467259;
                              }
                            }
                            ((void (__fastcall *)(ULONGLONG))off_1801E6080[0])(v1220);
                            if ( v776 < 0 )
                            {
                              goto LABEL_1024;
                            }
                            LODWORD(Ptr) = v1315;
                            m = (ULONGLONG)v1320;
                            v795 = v1317;
                            lpModuleName = (LPCWSTR)v1317;
                            v1308 = 0;
                            memset_0(v1309, 0, 0x64uLL);
                            v1311 = 0;
                            memset_0(v1312, 0, 0x64uLL);
                            Src = 0LL;
                            LODWORD(ullAddend) = 0;
                            v1213[0] = 0;
                            memset(v1353, 0, sizeof(v1353));
                            v1354 = 0LL;
                            v1355 = 0;
                            v1335 = 0LL;
                            if ( !v795 )
                            {
                              goto LABEL_1024;
                            }
                            v748 = v1227;
                            v796 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_1801E60A0[0])(v1227, 7LL);
                            if ( !v796 )
                            {
                              goto LABEL_1019;
                            }
                            if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1801E60B8[0])(
                                   v796,
                                   104LL,
                                   &v1308) )
                            {
                              Src = v1310;
                              LODWORD(ullAddend) = v1309[0];
                              v1213[0] = v1309[1];
                            }
                            v797 = ((__int64 (__fastcall *)(__int64))off_1801E6060[0])(v748);
                            v798 = v797;
                            v1222 = v797;
                            if ( !v797 )
                            {
                              goto LABEL_1019;
                            }
                            v1273[0] = 0LL;
                            LODWORD(v1353[0]) = 40;
                            DWORD1(v1353[0]) = v1233[0] - puResult[0];
                            v799 = v1223;
                            DWORD2(v1353[0]) = (_DWORD)psz - v1223;
                            HIDWORD(v1353[0]) = 2097153;
                            v800 = ((__int64 (__fastcall *)(ULONGLONG, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1801E6068[0])(
                                     v797,
                                     v1353,
                                     0LL,
                                     v1273,
                                     0LL,
                                     0);
                            v1220 = v800;
                            if ( !v800 )
                            {
                              v801 = GetLastError();
                              v802 = v801 < 0;
                              if ( v801 > 0 )
                              {
                                v801 = (unsigned __int16)v801 | 0x80070000;
                                v802 = v801 < 0;
                              }
                              if ( !v802 )
                              {
                                v801 = -2147467259;
                              }
                              goto LABEL_1143;
                            }
                            v803 = ((__int64 (__fastcall *)(ULONGLONG, __int64, int *))off_1801E60B8[0])(
                                     v800,
                                     104LL,
                                     &v1311);
                            v804 = 0LL;
                            if ( v803 )
                            {
                              v804 = v1313;
                            }
                            v1225 = v804;
                            DWORD2(v1335) = v1233[0] - puResult[0];
                            HIDWORD(v1335) = v799 - (_DWORD)psz;
                            ((void (__fastcall *)(ULONGLONG, ULONGLONG))off_1801E60C8)(v798, v1220);
                            ((void (__fastcall *)(ULONGLONG, __int64))off_1801E60D0)(v798, 1LL);
                            m = ((__int64 (__fastcall *)(ULONGLONG, ULONGLONG))off_1801E60C8)(v798, m);
                            v805 = off_1801E6138[0];
                            v806 = ((__int64 (__fastcall *)(_QWORD))off_1801E60C0[0])(0LL);
                            ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v805)(v798, &v1335, v806);
                            v801 = 0;
                            ((void (__fastcall *)(ULONGLONG, LPCWSTR, __int64, __int128 *, _DWORD, _QWORD))off_1801E6128)(
                              v798,
                              lpModuleName,
                              0xFFFFFFFFLL,
                              &v1335,
                              Size,
                              0LL);
                            if ( v659 == 1 )
                            {
                              if ( !(_DWORD)Ptr )
                              {
                                LODWORD(Ptr) = 0xFFFFFF;
LABEL_1120:
                                v808 = -puResult[0];
                                if ( (puResult[0] & 0x80000000) == 0 )
                                {
                                  v808 = 0;
                                }
                                v809 = 0;
                                if ( (puResult[0] & 0x80000000) == 0 )
                                {
                                  v809 = puResult[0];
                                }
                                v810 = -(int)psz;
                                if ( (int)psz >= 0 )
                                {
                                  v810 = 0;
                                }
                                v811 = 0;
                                if ( (int)psz >= 0 )
                                {
                                  v811 = (int)psz;
                                }
                                v812 = DWORD2(v1335) - v808;
                                if ( DWORD2(v1335) - v808 >= (int)(ullAddend - v809) )
                                {
                                  v812 = ullAddend - v809;
                                }
                                LODWORD(v1223) = v812;
                                v813 = HIDWORD(v1335) - v810;
                                if ( HIDWORD(v1335) - v810 >= (signed int)(v1213[0] - v811) )
                                {
                                  v813 = v1213[0] - v811;
                                }
                                if ( v812 > 0 && v813 > 0 )
                                {
                                  lpModuleName = (LPCWSTR)(4LL * SDWORD2(v1335));
                                  *(_QWORD *)v1213 = (int)ullAddend;
                                  psz = (STRSAFE_PCNZWCH)(unsigned int)v813;
                                  v814 = (char *)(v1225 + 4 * (v808 + (__int64)(DWORD2(v1335) * v810)));
                                  v1225 = (ULONGLONG)v814;
                                  v815 = (char *)Src + 4 * (int)v809 + 4 * (__int64)((int)ullAddend * v811);
                                  Src = v815;
                                  v816 = 0;
                                  LODWORD(ullAddend) = 0;
                                  v817 = v1223;
                                  do
                                  {
                                    v818 = (unsigned __int8 *)(v814 + 2);
                                    v819 = v815 - v814;
                                    v820 = v817;
                                    Size = v817;
                                    v821 = (char)v1238;
                                    do
                                    {
                                      if ( (unsigned __int8)((*v818 + *(v818 - 2) + 2 * (unsigned int)*(v818 - 1)) >> 2) != 0xFF )
                                      {
                                        v822 = (unsigned __int8)~((*v818 + *(v818 - 2) + 2 * (unsigned int)*(v818 - 1)) >> 2);
                                        v818[v819] -= ~((*v818 + *(v818 - 2) + 2 * (unsigned int)*(v818 - 1)) >> 2)
                                                    * (v821 - v818[v819]);
                                        v818[v819 - 1] += ((((unsigned __int64)(2155905153LL
                                                                              * v822
                                                                              * (BYTE1(Ptr) - v818[v819 - 1])) >> 32) & 0x80000000) != 0LL)
                                                        + ((int)((unsigned __int64)(2155905153LL
                                                                                  * v822
                                                                                  * (BYTE1(Ptr) - v818[v819 - 1])) >> 32) >> 7);
                                        v818[v819 - 2] += ((((unsigned __int64)(2155905153LL
                                                                              * v822
                                                                              * (BYTE2(Ptr) - v818[v819 - 2])) >> 32) & 0x80000000) != 0LL)
                                                        + ((int)((unsigned __int64)(2155905153LL
                                                                                  * v822
                                                                                  * (BYTE2(Ptr) - v818[v819 - 2])) >> 32) >> 7);
                                        v818[v819 + 1] += ((((unsigned __int64)(2155905153LL
                                                                              * v822
                                                                              * (255 - v818[v819 + 1])) >> 32) & 0x80000000) != 0LL)
                                                        + ((int)((unsigned __int64)(2155905153LL
                                                                                  * v822
                                                                                  * (255 - v818[v819 + 1])) >> 32) >> 7);
                                        v820 = Size;
                                        v816 = ullAddend;
                                      }
                                      v801 = v816;
                                      v818 += 4;
                                      Size = --v820;
                                    }
                                    while ( v820 );
                                    v814 = (char *)lpModuleName + v1225;
                                    v1225 += (ULONGLONG)lpModuleName;
                                    v815 = (char *)Src + 4 * *(_QWORD *)v1213;
                                    Src = v815;
                                    v719 = psz == (STRSAFE_PCNZWCH)1;
                                    psz = (STRSAFE_PCNZWCH)((char *)psz - 1);
                                    LODWORD(ullAddend) = v816;
                                    v817 = v1223;
                                  }
                                  while ( !v719 );
                                  v659 = uAddend;
                                  v798 = v1222;
                                }
                                ((void (__fastcall *)(ULONGLONG))off_1801E6088)(v1220);
                                if ( m )
                                {
                                  ((void (__fastcall *)(ULONGLONG, ULONGLONG))off_1801E60C8)(v798, m);
                                }
LABEL_1143:
                                ((void (__fastcall *)(ULONGLONG))off_1801E6080[0])(v798);
                                if ( v801 >= 0 )
                                {
                                  v748 = v1227;
                                  if ( v659 == 1 )
                                  {
                                    ((void (__fastcall *)(ULONGLONG, _QWORD, _QWORD, _QWORD, _DWORD, ULONGLONG, _DWORD, _DWORD, int))off_1801E6050[0])(
                                      v1232,
                                      v1323.m128i_u32[0],
                                      v1323.m128i_u32[1],
                                      uAugend[0],
                                      v1240,
                                      v1227,
                                      0,
                                      0,
                                      13369376);
                                  }
                                  else
                                  {
                                    ((void (__fastcall *)(ULONGLONG, _QWORD, _QWORD, _QWORD, _DWORD, ULONGLONG, _DWORD, _DWORD, UINT, _DWORD, _DWORD))off_1801E6090[0])(
                                      v1232,
                                      (unsigned int)v1276,
                                      DWORD1(v1276),
                                      uAugend[0],
                                      v1240,
                                      v1227,
                                      0,
                                      0,
                                      uAugend[0],
                                      v1240,
                                      v1226);
                                  }
                                  goto LABEL_1147;
                                }
                                goto LABEL_1024;
                              }
                              v807 = ((__int64 (__fastcall *)(__int64))off_1801E6168[0])(8LL);
                            }
                            else
                            {
                              v807 = -5723992;
                            }
                            LODWORD(Ptr) = v807;
                            LODWORD(v1238) = v807;
                            goto LABEL_1120;
                          }
                        }
                        else
                        {
                          v661 = 0;
                        }
                        if ( v659 != 1 )
                        {
                          goto LABEL_910;
                        }
                        goto LABEL_908;
                      }
                      *(_QWORD *)v1213 = 0LL;
                      v1265 = 0LL;
                      v1266 = 0LL;
                      v1223 = 0LL;
                      memset(v1283, 0, sizeof(v1283));
                      psz = 0LL;
                      v1257 = 0;
                      pcchLength = 0LL;
                      v562 = 0;
                      v1249 = 0;
                      if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *, void (*)(void *)))off_1801E60F0[0])(
                             8LL,
                             &v1257,
                             0LL,
                             &v1249,
                             v1208) )
                      {
                        v564 = operator new(2LL * v1249);
                        SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&psz, v564);
                        if ( !SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&psz)
                          || (v565 = operator new(4LL * (v1257 + 1)),
                              SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&pcchLength, v565),
                              (lpModuleName = (LPCWSTR)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&pcchLength)) == 0LL) )
                        {
                          v562 = -2147024882;
                          goto LABEL_715;
                        }
                        v566 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&psz);
                        if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, __int64, unsigned int *))off_1801E60F0[0])(
                               8LL,
                               &v1257,
                               v566,
                               &v1249) )
                        {
                          if ( v1257 )
                          {
                            v567 = (WCHAR *)lpModuleName;
                            for ( jj = 0; jj < v1257; ++jj )
                            {
                              *(_DWORD *)v567 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1801E6100)(v566, 0LL);
                              v569 = -1LL;
                              do
                              {
                                ++v569;
                              }
                              while ( *(_WORD *)(v566 + 2 * v569) );
                              v566 += 2 * v569 + 2;
                              v567 += 2;
                            }
                            lpModuleName = v567;
                            LOBYTE(v454) = uAddend;
                          }
                          *(_DWORD *)lpModuleName = 1033;
                          v570 = pcchLength;
                          pcchLength = 0LL;
                          *(_QWORD *)v1213 = v570;
                          LODWORD(v110) = v1257 + 1;
LABEL_715:
                          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&pcchLength);
                          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&psz);
                          v571 = 0;
                          if ( v562 < 0 )
                          {
                            goto LABEL_770;
                          }
                          v572 = 0;
                          LODWORD(v1226) = 0;
                          if ( (_DWORD)v110 )
                          {
                            v573 = (_DWORD *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)v1213);
                            v575 = v571 + 1;
                            while ( 2 )
                            {
                              v576 = v571;
                              v577 = dword_1801AFC90;
                              do
                              {
                                if ( *v573 == *v577 )
                                {
                                  v572 = v576;
                                  LODWORD(v1226) = v576;
                                  goto LABEL_724;
                                }
                                v576 += v575;
                                ++v577;
                              }
                              while ( v576 < 0x26 );
                              v574 += v575;
                              ++v573;
                              if ( v574 < (unsigned int)v110 )
                              {
                                continue;
                              }
                              break;
                            }
                          }
LABEL_724:
                          memset(v1336, 0, sizeof(v1336));
                          LODWORD(pcchLength) = v571;
                          if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_1801E60F8[0])(
                                 (unsigned int)dword_1801AFC90[v572],
                                 v1375,
                                 85LL)
                            && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *, __int64))off_1801E60E0[0])(
                                 v1375,
                                 88LL,
                                 v1336,
                                 16LL) > 0 )
                          {
                            LODWORD(pcchLength) = (HIDWORD(v1336[0]) >> 27) & 1;
                            v572 = v1226;
                          }
                          memset_0(v1285, 0, 0x90uLL);
                          v578 = L"Segoe UI Light";
                          v579 = (const wchar_t **)&v1284;
                          v580 = 19LL;
                          do
                          {
                            *v579 = v578;
                            v581 = -1LL;
                            do
                            {
                              ++v581;
                            }
                            while ( v578[v581] );
                            v578 += v581 + 1;
                            ++v579;
                            --v580;
                          }
                          while ( v580 );
                          v582 = 3LL * v572;
                          v1222 = *(_QWORD *)&v1285[8 * byte_1801AFD30[v582] - 8];
                          v1220 = *(_QWORD *)&v1285[8 * byte_1801AFD30[v582 + 1] - 8];
                          v1225 = *(_QWORD *)&v1285[8 * byte_1801AFD30[v582 + 2] - 8];
                          v583 = (const WCHAR *)operator new(0x1C90uLL);
                          lpModuleName = v583;
                          if ( !v583 )
                          {
                            goto LABEL_732;
                          }
                          v584 = 0;
                          v585 = -1;
                          v586 = 0;
                          v587 = 0;
                          v588 = (char *)v583 + 7;
                          v589 = (unsigned __int8 *)&unk_1801ADFF2;
                          v590 = 914LL;
                          do
                          {
                            v591 = v589[1] | ((*v589 | ((*(v589 - 1) | (*(v589 - 2) << 8)) << 8)) << 8);
                            v592 = v589[5] | ((v589[4] | ((v589[3] | (v589[2] << 8)) << 8)) << 8);
                            v589 += 8;
                            v593 = v587 ^ v591;
                            v594 = v586 ^ v587 ^ v591 ^ v592 ^ 0xAC987321;
                            v595 = v593 ^ (__ROR4__(v594, 22) + 4991 * __ROR4__(v594 + 1419157410, 27));
                            v596 = v594 ^ (43881 * __ROR4__(v595 + 133239679, 9) - __ROR4__(v595, 30));
                            v597 = v596 ^ (2033
                                         * __ROR4__(v595 ^ (24670 * v596 - (v596 >> 13) - 123127970) ^ 0xAB69, 26)
                                         - __ROR4__(v595 ^ (24670 * v596 - (v596 >> 13) - 123127970), 30));
                            v598 = v595 ^ (24670 * v596 - (v596 >> 13) - 123127970) ^ (133239679 - (v597 ^ 0xAB69605E));
                            v599 = v597 ^ (43881 * (v598 ^ 0x137F)) ^ __ROR4__(v598, 6);
                            v600 = v598 ^ (__ROR4__(v599, 30) + 24670 * __ROR4__(v599 + 133239679, 15));
                            v601 = v599 ^ (2033 * __ROR4__(v600 + 1419157410, 14) - __ROR4__(v600, 24));
                            v602 = v600 ^ __ROR4__(v601, 10) ^ (4991 * __ROR4__(v601 ^ 0xAB69605E, 12));
                            v603 = v601 ^ (v602 >> 10) ^ (43881 * (v602 ^ 0x7F1));
                            v604 = v602 ^ (2033 * (__ROR4__(~v603, 5) + 24670));
                            v605 = v604 ^ (((v603 ^ (v604 - 2033) ^ 0xAB69605E) >> 2)
                                         + 4991 * __ROR4__(v603 ^ (v604 - 2033) ^ 0xAB6967AF, 30));
                            v606 = v603 ^ (v604 - 2033) ^ 0xAB69605E ^ (__ROR4__(v605, 25)
                                                                      + 43881 * __ROR4__(v605 - 133239679, 6));
                            v607 = v605 ^ (24670 * (v606 ^ 0x137F) + __ROR4__(v606, 9));
                            v608 = v606 ^ (__ROR4__(v607, 25) + 2033 * __ROR4__(v607 ^ 0xAB69, 27));
                            v609 = v607 ^ v608 ^ 0xAC987321;
                            v610 = v608 ^ (4991 * __ROR4__(v609, 3) - 219010071);
                            v611 = v609 ^ (24670 * __ROR4__(v610 - 133239679, 1) - __ROR4__(v610, 6));
                            v612 = v610 ^ (__ROR4__(v611, 18) + 2033 * __ROR4__(v611 - 1419157410, 29));
                            v613 = v611 ^ (4991 * __ROR4__(v612 - 1419157410, 17) - __ROR4__(v612, 14));
                            v614 = v612 ^ (v613 >> 3) ^ (43881 * (v613 ^ 0x605E));
                            v587 = v584 ^ v613 ^ __ROR4__(v614, 30) ^ (24670 * __ROR4__(v614 ^ 0x7F1137F, 28));
                            v586 = v585 ^ v614;
                            *(v588 - 4) = v587;
                            *v588 = v586;
                            *(v588 - 5) = __ROR4__(v587, 8);
                            *(v588 - 1) = __ROR4__(v586, 8);
                            *(v588 - 6) = __ROR4__(v587, 16);
                            *(v588 - 2) = __ROR4__(v586, 16);
                            *(v588 - 7) = __ROR4__(v587, 24);
                            *(v588 - 3) = __ROR4__(v586, 24);
                            v584 = v591;
                            v585 = v592;
                            v588 += 8;
                            --v590;
                          }
                          while ( v590 );
                          v615 = 0LL;
                          v616 = 0LL;
                          LOBYTE(v454) = uAddend;
                          v560 = Size;
                          do
                          {
                            v617 = _mm_xor_ps((__m128)_mm_loadu_si128((const __m128i *)&lpModuleName[v615]), v616);
                            v616 = v617;
                            v615 += 8LL;
                          }
                          while ( v615 < 3656 );
                          v618 = _mm_xor_ps(v617, (__m128)_mm_srli_si128((__m128i)v617, 8));
                          v619 = _mm_xor_ps(v618, (__m128)_mm_srli_si128((__m128i)v618, 4));
                          v620 = _mm_xor_ps(v619, (__m128)_mm_srli_si128((__m128i)v619, 2));
                          if ( (unsigned __int8)_mm_cvtsi128_si32((__m128i)_mm_xor_ps(
                                                                             v620,
                                                                             (__m128)_mm_srli_si128((__m128i)v620, 1))) == 127LL )
                          {
                            v1265 = lpModuleName;
                            v1266 = 7312LL;
                            v562 = 0;
                            v621 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1265);
                            v623 = (__int64 *)v1283;
                            v624 = 6LL;
                            v625 = v1226;
                            do
                            {
                              v626 = v622;
                              do
                              {
                                if ( v625 == v626 )
                                {
                                  *v623 = v621;
                                }
                                v627 = -1LL;
                                do
                                {
                                  ++v627;
                                }
                                while ( *(_BYTE *)(v621 + v627) != (_BYTE)v622 );
                                v621 += v627 + 1;
                                ++v626;
                              }
                              while ( v626 < 0x26 );
                              ++v623;
                              --v624;
                            }
                            while ( v624 );
                            v628 = operator new(0x18uLL);
                            SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1223, v628);
                            v629 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1223);
                            lpModuleName = (LPCWSTR)v629;
                            if ( !v629 )
                            {
LABEL_732:
                              v562 = -2147024882;
                              goto LABEL_770;
                            }
                            *(_OWORD *)v629 = 0LL;
                            *(_QWORD *)(v629 + 16) = 0LL;
                            v630 = 0;
                            while ( 2 )
                            {
                              v631 = 0;
                              v632 = &word_1801AFDA8;
                              while ( *((_WORD *)&Ptr + v630) != *v632 )
                              {
                                ++v631;
                                ++v632;
                                if ( v631 >= 6 )
                                {
                                  goto LABEL_760;
                                }
                              }
                              v633 = (const wchar_t *)*((_QWORD *)v1283 + v631);
                              psz = v633;
                              v634 = -1LL;
                              do
                              {
                                ++v634;
                              }
                              while ( *((_BYTE *)v633 + v634) );
                              v635 = ((__int64 (__fastcall *)(__int64, _QWORD, const wchar_t *, _QWORD, _QWORD, _DWORD))off_1801E6110[0])(
                                       65001LL,
                                       0LL,
                                       v633,
                                       (unsigned int)(v634 + 1),
                                       0LL,
                                       0);
                              LODWORD(Size) = v635;
                              if ( !v635 )
                              {
                                v640 = GetLastError();
                                v562 = v640;
                                if ( v640 > 0 )
                                {
                                  v562 = (unsigned __int16)v640 | 0x80070000;
                                }
                                if ( v562 >= 0 )
                                {
                                  v562 = -2147467259;
                                }
                                goto LABEL_770;
                              }
                              v636 = operator new(2LL * v635);
                              *(_QWORD *)&lpModuleName[4 * v630] = v636;
                              if ( !v636 )
                              {
                                goto LABEL_732;
                              }
                              v637 = -1LL;
                              do
                              {
                                ++v637;
                              }
                              while ( *((_BYTE *)psz + v637) );
                              if ( !((unsigned int (__fastcall *)(__int64, _QWORD, STRSAFE_PCNZWCH, _QWORD, LPVOID, _DWORD))off_1801E6110[0])(
                                      65001LL,
                                      0LL,
                                      psz,
                                      (unsigned int)(v637 + 1),
                                      v636,
                                      Size) )
                              {
                                v639 = GetLastError();
                                v562 = v639;
                                if ( v639 > 0 )
                                {
                                  v562 = (unsigned __int16)v639 | 0x80070000;
                                }
                                if ( v562 >= 0 )
                                {
                                  v562 = -2147467259;
                                }
                                goto LABEL_770;
                              }
LABEL_760:
                              if ( ++v630 < 3 )
                              {
                                continue;
                              }
                              break;
                            }
                            v638 = (void *)v1223;
                            v1223 = 0LL;
                            Src = v638;
                            v1314 = pcchLength;
                          }
                          else
                          {
                            v562 = -1073425151;
                            operator delete((void *)lpModuleName);
                          }
LABEL_770:
                          v643 = (void **)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1223);
                          if ( v643 )
                          {
                            v644 = (const WCHAR *)3;
                            lpModuleName = (LPCWSTR)3;
                            do
                            {
                              v645 = *v643;
                              if ( *v643 )
                              {
                                v646 = -1LL;
                                do
                                {
                                  ++v646;
                                }
                                while ( *(_WORD *)&v645[2 * v646] != v642 );
                                for ( kk = 2 * v646 + 2; kk; kk -= v641 )
                                {
                                  *v645 = v642;
                                  v645 += v641;
                                }
                                operator delete(*v643);
                                v644 = lpModuleName;
                                v642 = 0;
                                v641 = 1LL;
                              }
                              ++v643;
                              v644 = (const WCHAR *)((char *)v644 - v641);
                              lpModuleName = v644;
                            }
                            while ( v644 );
                          }
                          v110 = 0LL;
                          if ( SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1265) )
                          {
                            v648 = (_BYTE *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1265);
                            for ( mm = v1266; mm; mm -= v649 )
                            {
                              *v648 = 0;
                              v648 += v649;
                            }
                          }
                          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1223);
                          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1265);
                          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)v1213);
                          if ( v562 < 0 )
                          {
                            goto LABEL_808;
                          }
                          v651 = (void **)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&Src);
                          v1316 = *v651;
                          v1317 = v651[1];
                          v1318 = v651[2];
                          v1277 = 0LL;
                          LODWORD(v1277) = 16;
                          if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_1801E61B8)(
                                                66LL,
                                                0LL,
                                                &v1277,
                                                0LL) )
                          {
                            v652 = GetLastError();
                            v562 = v652;
                            if ( v652 > 0 )
                            {
                              v562 = (unsigned __int16)v652 | 0x80070000;
                            }
                            if ( v562 >= 0 )
                            {
                              v562 = -2147467259;
                            }
                            v1315 = 0;
                            goto LABEL_808;
                          }
                          v1315 = BYTE4(v1277) & 1;
                          if ( v560 == 1 )
                          {
                            puResult[0] = 42;
                          }
                          else
                          {
                            if ( v560 != 2 )
                            {
                              if ( v560 == 3 )
                              {
                                puResult[0] = 225;
                                uAugend[0] = 225;
                              }
LABEL_796:
                              v653 = 96;
                              LODWORD(pcchLength) = 96;
                              memset_0(v1365, 0, 0xDCuLL);
                              v1366 = 220;
                              v562 = 0;
                              if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1801E6130[0])(
                                     0LL,
                                     0xFFFFFFFFLL,
                                     v1365) )
                              {
                                v653 = v1367;
                                v1239 = v1368;
                                LODWORD(v1229) = v1369;
                                if ( v1367 < 0x60u )
                                {
                                  v653 = 96;
                                }
                                LODWORD(pcchLength) = v653;
                              }
                              v654 = (const WCHAR *)v1225;
                              if ( v560 == 1 )
                              {
                                v654 = (const WCHAR *)v1222;
                              }
                              lpModuleName = v654;
                              memset_0(v1356, 0, 0x5CuLL);
                              Ptr = (void *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801E6148[0])(
                                              0LL,
                                              0LL,
                                              1027LL);
                              if ( Ptr )
                              {
                                v1356[0] = -(int)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801E6108)(
                                                   puResult[0],
                                                   v653,
                                                   72LL);
                                v1356[4] = 400;
                                v1357 = 5;
                                StringCchCopyW((char *)v1358, 32LL, (char *)lpModuleName);
                                v664 = ((__int64 (__fastcall *)(_DWORD *))off_1801E6070[0])(v1356);
                                if ( v664 )
                                {
                                  v1319 = (const WCHAR *)v664;
                                }
                                else
                                {
                                  v562 = GetLastError();
                                  v665 = v562 < 0;
                                  if ( v562 > 0 )
                                  {
                                    v562 = (unsigned __int16)v562 | 0x80070000;
                                    v665 = v562 < 0;
                                  }
                                  if ( !v665 )
                                  {
                                    v562 = -2147467259;
                                  }
                                }
                                ((void (__fastcall *)(_QWORD, void *))off_1801E61B0[0])(0LL, Ptr);
                              }
                              else
                              {
                                v562 = GetLastError();
                                v655 = v562 < 0;
                                if ( v562 > 0 )
                                {
                                  v562 = (unsigned __int16)v562 | 0x80070000;
                                  v655 = v562 < 0;
                                }
                                if ( !v655 )
                                {
                                  goto LABEL_806;
                                }
                              }
                              if ( v562 < 0 )
                              {
                                goto LABEL_807;
                              }
                              v666 = v1225;
                              if ( v560 == 1 )
                              {
                                v666 = v1222;
                              }
                              v1225 = v666;
                              memset_0(v1359, 0, 0x5CuLL);
                              v562 = 0;
                              lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801E6148[0])(
                                                        0LL,
                                                        0LL,
                                                        1027LL);
                              if ( !lpModuleName )
                              {
                                v667 = GetLastError();
                                v562 = v667;
                                v110 = 0LL;
                                if ( v667 > 0 )
                                {
                                  v562 = (unsigned __int16)v667 | 0x80070000;
                                }
                                if ( v562 >= 0 )
                                {
                                  v562 = -2147467259;
                                }
                                goto LABEL_808;
                              }
                              v1359[0] = -(int)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801E6108)(
                                                 uAugend[0],
                                                 v653,
                                                 72LL);
                              v1359[4] = 400;
                              v1360 = 5;
                              StringCchCopyW((char *)v1361, 32LL, (char *)v1225);
                              v668 = ((__int64 (__fastcall *)(_DWORD *))off_1801E6070[0])(v1359);
                              v110 = 0LL;
                              if ( v668 )
                              {
                                v1320 = (const WCHAR *)v668;
                              }
                              else
                              {
                                v669 = GetLastError();
                                v562 = v669;
                                if ( v669 > 0 )
                                {
                                  v562 = (unsigned __int16)v669 | 0x80070000;
                                }
                                if ( v562 >= 0 )
                                {
                                  v562 = -2147467259;
                                }
                              }
                              ((void (__fastcall *)(_QWORD, LPCWSTR))off_1801E61B0[0])(0LL, lpModuleName);
                              if ( v562 < 0 )
                              {
                                goto LABEL_808;
                              }
                              v670 = 0;
                              if ( v560 != 1 )
                              {
                                if ( v560 == 2 )
                                {
                                  LODWORD(v110) = v1239 / 4;
                                  v670 = 0;
LABEL_853:
                                  *((_QWORD *)&v1276 + 1) = __PAIR64__(v670, (unsigned int)v110);
                                  if ( v560 == 1 )
                                  {
                                    v671 = 150;
                                    LODWORD(v1240) = 150;
                                    v1233[0] = 42;
                                    LODWORD(v1242) = 32;
                                  }
                                  else
                                  {
                                    v671 = 0;
                                    if ( (unsigned int)(v560 - 2) <= 1 )
                                    {
                                      LODWORD(v1240) = 0;
                                      v1233[0] = 0;
                                      LODWORD(v1242) = 0;
                                    }
                                  }
                                  v672 = (_DWORD)v110 - v671;
                                  v1324.m128i_i32[2] = v672;
                                  v1323.m128i_i32[2] = v672;
                                  v673 = v1316;
                                  lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, const WCHAR *))off_1801E60C8)(
                                                            ullAddend,
                                                            v1319);
                                  LODWORD(Size) = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, __m128i *, int, _QWORD))off_1801E6128)(
                                                    ullAddend,
                                                    v673,
                                                    0xFFFFFFFFLL,
                                                    &v1323,
                                                    3152,
                                                    0LL);
                                  v562 = (_DWORD)Size == 0 ? 0x80004005 : 0;
                                  if ( lpModuleName )
                                  {
                                    ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_1801E60C8)(ullAddend, lpModuleName);
                                  }
                                  if ( !(_DWORD)Size )
                                  {
                                    goto LABEL_807;
                                  }
                                  v674 = v1317;
                                  lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, const WCHAR *))off_1801E60C8)(
                                                            ullAddend,
                                                            v1320);
                                  LODWORD(Size) = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, __m128i *, int, _QWORD))off_1801E6128)(
                                                    ullAddend,
                                                    v674,
                                                    0xFFFFFFFFLL,
                                                    &v1324,
                                                    3152,
                                                    0LL);
                                  v562 = (_DWORD)Size == 0 ? 0x80004005 : 0;
                                  if ( lpModuleName )
                                  {
                                    ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_1801E60C8)(ullAddend, lpModuleName);
                                  }
                                  if ( !(_DWORD)Size )
                                  {
                                    goto LABEL_807;
                                  }
                                  if ( (unsigned int)(v560 - 2) <= 1 )
                                  {
                                    v672 = v1324.m128i_i32[2];
                                    if ( v1323.m128i_i32[2] > v1324.m128i_i32[2] )
                                    {
                                      v672 = v1323.m128i_i32[2];
                                    }
                                  }
                                  if ( v1314 )
                                  {
                                    off_1801E61A0((CPolicyConfig *)&v1323);
                                    v675 = (unsigned int)(v672 - v1324.m128i_i32[2]);
                                  }
                                  else
                                  {
                                    off_1801E61A0((CPolicyConfig *)&v1323);
                                    v675 = (unsigned int)v1240;
                                  }
                                  ((void (__fastcall *)(__m128i *, __int64, _QWORD))off_1801E61A0)(
                                    &v1324,
                                    v675,
                                    (unsigned int)(v1242 + v1323.m128i_i32[3]));
                                  if ( (unsigned int)(v560 - 2) <= 1 )
                                  {
                                    *((_QWORD *)&v1276 + 1) = __PAIR64__(v1324.m128i_u32[3], v672);
                                    v1322 = -5723992;
                                  }
                                  else if ( v560 == 1 )
                                  {
                                    v1322 = 0xFFFFFF;
                                    memset_0(v1362, 0, 0x5CuLL);
                                    v562 = 0;
                                    lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801E6148[0])(
                                                              0LL,
                                                              0LL,
                                                              1027LL);
                                    if ( lpModuleName )
                                    {
                                      v1362[0] = -(int)((__int64 (__fastcall *)(__int64, _QWORD))off_1801E6108)(
                                                         11LL,
                                                         (unsigned int)pcchLength);
                                      v1362[4] = 400;
                                      v1363 = 5;
                                      StringCchCopyW((char *)v1364, 32LL, (char *)v1220);
                                      v677 = ((__int64 (__fastcall *)(_DWORD *))off_1801E6070[0])(v1362);
                                      if ( v677 )
                                      {
                                        v1321 = v677;
                                      }
                                      else
                                      {
                                        v562 = GetLastError();
                                        v678 = v562 < 0;
                                        if ( v562 > 0 )
                                        {
                                          v562 = (unsigned __int16)v562 | 0x80070000;
                                          v678 = v562 < 0;
                                        }
                                        if ( !v678 )
                                        {
                                          v562 = -2147467259;
                                        }
                                      }
                                      ((void (__fastcall *)(_QWORD, LPCWSTR))off_1801E61B0[0])(0LL, lpModuleName);
                                    }
                                    else
                                    {
                                      v562 = GetLastError();
                                      v676 = v562 < 0;
                                      if ( v562 > 0 )
                                      {
                                        v562 = (unsigned __int16)v562 | 0x80070000;
                                        v676 = v562 < 0;
                                      }
                                      if ( !v676 )
                                      {
LABEL_806:
                                        v562 = -2147467259;
LABEL_807:
                                        v110 = 0LL;
LABEL_808:
                                        ((void (__fastcall *)(_QWORD, ULONGLONG))off_1801E61B0[0])(0LL, ullAddend);
                                        goto LABEL_809;
                                      }
                                    }
                                    if ( v562 < 0 )
                                    {
                                      goto LABEL_807;
                                    }
                                    v1327 = v672;
                                    v679 = v1318;
                                    v680 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_1801E60C8)(ullAddend, v1321);
                                    LODWORD(Size) = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, unsigned int *, int, _QWORD))off_1801E6128)(
                                                      ullAddend,
                                                      v679,
                                                      0xFFFFFFFFLL,
                                                      &v1325,
                                                      1120,
                                                      0LL);
                                    v562 = (_DWORD)Size == 0 ? 0x80004005 : 0;
                                    if ( v680 )
                                    {
                                      ((void (__fastcall *)(ULONGLONG, __int64))off_1801E60C8)(ullAddend, v680);
                                    }
                                    v110 = 0LL;
                                    if ( !(_DWORD)Size )
                                    {
                                      goto LABEL_808;
                                    }
                                    v681 = v1327 + 24;
                                    if ( (int)(v1327 + 24) < 90 )
                                    {
                                      v681 = 90;
                                    }
                                    v1327 = v681;
                                    v1328 = 32;
                                    v682 = pcchLength;
                                    v1325 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801E6108)(
                                              v1325,
                                              (unsigned int)pcchLength,
                                              96LL);
                                    v1326 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801E6108)(
                                              v1326,
                                              v682,
                                              96LL);
                                    v1327 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801E6108)(
                                              v1327,
                                              v682,
                                              96LL);
                                    v1328 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801E6108)(
                                              v1328,
                                              v682,
                                              96LL);
                                    off_1801E61A0((CPolicyConfig *)&v1325);
                                  }
                                  LODWORD(pcchLength) = v1314;
                                  v683 = HIDWORD(v1276);
                                  v684 = DWORD2(v1276);
                                  v685 = v560 - 1;
                                  if ( !v685 )
                                  {
                                    v110 = 0LL;
                                    *(_QWORD *)&v1276 = 0LL;
                                    goto LABEL_899;
                                  }
                                  v686 = v685 - 1;
                                  if ( v686 )
                                  {
                                    if ( v686 != 1 )
                                    {
                                      goto LABEL_898;
                                    }
                                    v1337 = 0LL;
                                    v1338 = 0LL;
                                    v1339 = 0LL;
                                    v687 = ((__int64 (__fastcall *)(_QWORD, __int64))off_1801E6198[0])(0LL, 1LL);
                                    LODWORD(v1337) = 40;
                                    if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_1801E6158)(
                                                          v687,
                                                          &v1337) )
                                    {
                                      goto LABEL_898;
                                    }
                                    ((void (__fastcall *)(_QWORD, char *))off_1801E6190[0])(0LL, (char *)&v1338 + 4);
                                    ((void (__fastcall *)(_QWORD, char *))off_1801E6190[0])(0LL, (char *)&v1338 + 12);
                                    v688 = 50 * (HIDWORD(v1338) - v684) / 100;
                                    v689 = 50 * (v1339 - v683);
                                  }
                                  else
                                  {
                                    v1340 = 0LL;
                                    v1341 = 0LL;
                                    v1342 = 0LL;
                                    v690 = ((__int64 (__fastcall *)(_QWORD, __int64))off_1801E6198[0])(0LL, 1LL);
                                    LODWORD(v1340) = 40;
                                    if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_1801E6158)(
                                                          v690,
                                                          &v1340) )
                                    {
                                      goto LABEL_898;
                                    }
                                    ((void (__fastcall *)(_QWORD, char *))off_1801E6190[0])(0LL, (char *)&v1341 + 4);
                                    ((void (__fastcall *)(_QWORD, char *))off_1801E6190[0])(0LL, (char *)&v1341 + 12);
                                    if ( (_DWORD)pcchLength )
                                    {
                                      v688 = DWORD1(v1341) + 5 * HIDWORD(v1341) / 100;
                                    }
                                    else
                                    {
                                      v688 = 95 * (HIDWORD(v1341) - v684) / 100;
                                    }
                                    v689 = 95 * (v1342 - v683);
                                  }
                                  LODWORD(v1276) = v688;
                                  DWORD1(v1276) = v689 / 100;
LABEL_898:
                                  v110 = 0LL;
LABEL_899:
                                  v562 = 0;
                                  goto LABEL_808;
                                }
                                if ( v560 != 3 )
                                {
                                  goto LABEL_853;
                                }
                              }
                              LODWORD(v110) = v1239;
                              v670 = (unsigned int)v1229;
                              goto LABEL_853;
                            }
                            puResult[0] = 15;
                          }
                          uAugend[0] = 11;
                          goto LABEL_796;
                        }
                        v562 = GetLastError();
                        v563 = v562 < 0;
                        if ( v562 > 0 )
                        {
                          v562 = (unsigned __int16)v562 | 0x80070000;
                          v563 = v562 < 0;
                        }
                        LODWORD(v110) = 0;
                      }
                      else
                      {
                        v562 = GetLastError();
                        v563 = v562 < 0;
                        if ( v562 > 0 )
                        {
                          v562 = (unsigned __int16)v562 | 0x80070000;
                          v563 = v562 < 0;
                        }
                      }
                      if ( !v563 )
                      {
                        v562 = -2147467259;
                      }
                      goto LABEL_715;
                    }
                    v507 = dword_1801EAC90;
LABEL_690:
                    dword_1801EAC90 = v507 + 1;
                    goto LABEL_691;
                  }
                  v455 = dword_1801EAC90;
LABEL_643:
                  dword_1801EAC90 = v455 + 1;
                  goto LABEL_644;
                }
                HIDWORD(lpMem[0]) = uAugend[0];
                v117 = uAugend[0];
                v118 = GetProcessHeap();
                v119 = HeapAlloc(v118, 8u, v117);
                if ( !v119 )
                {
                  v84 = -1073741801;
                  goto LABEL_142;
                }
                lpMem[1] = v119;
                LODWORD(lpMem[0]) = 0;
                LODWORD(pullResult) = 0;
                m = 0LL;
                pcchLength = (size_t)v119;
                v1223 = (ULONGLONG)v86;
                *(_QWORD *)v1213 = v88;
                v84 = RtlULongLongAdd((ULONGLONG)v119, 4uLL, &pullResult);
                LODWORD(dwBytes) = v84;
                if ( v84 < 0 )
                {
LABEL_143:
                  v94 = v82;
                  goto LABEL_117;
                }
                if ( v121 + 2 > (_DWORD *)((char *)v121 + HIDWORD(lpMem[0])) )
                {
                  goto LABEL_141;
                }
                *v121 = 4;
                *(_DWORD *)pullResult = 0;
                v122 = ++LODWORD(lpMem[0]);
                LODWORD(pullResult) = 0;
                m = 0LL;
                if ( v120 )
                {
                  uAddend = 0;
                  if ( lpMem[1] )
                  {
                    v125 = (UINT *)lpMem[1];
                    pcchLength = (size_t)lpMem[1];
                    if ( v122 )
                    {
                      do
                      {
                        puResult[0] = 0;
                        v84 = RtlUIntAdd(4u, *v125, puResult);
                        LODWORD(dwBytes) = v84;
                        if ( v84 < 0 )
                        {
                          goto LABEL_587;
                        }
                        v84 = RtlULongLongAdd(v126, puResult[0], &pcchLength);
                        LODWORD(dwBytes) = v84;
                        if ( v84 < 0 )
                        {
                          goto LABEL_587;
                        }
                        ++uAddend;
                        v125 = (UINT *)pcchLength;
                      }
                      while ( uAddend < v127 );
                      v1223 = (ULONGLONG)v86;
                      *(_QWORD *)v1213 = v88;
                    }
                    v84 = RtlULongLongAdd((ULONGLONG)v125, 4uLL, &pullResult);
                    LODWORD(dwBytes) = v84;
                    if ( v84 < 0 )
                    {
                      goto LABEL_143;
                    }
                    if ( (char *)v129 + v128 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
                    {
                      goto LABEL_141;
                    }
                    *v129 = v128;
                    memcpy_0((void *)pullResult, v88, v128);
                    v123 = 4;
                    v124 = 1;
                  }
                  else
                  {
                    v84 = RtlUIntAdd(4u, v120, &uAddend);
                    LODWORD(dwBytes) = v84;
                    if ( v84 < 0 )
                    {
                      goto LABEL_587;
                    }
                    v84 = RtlUIntAdd(HIDWORD(lpMem[0]), uAddend, (UINT *)lpMem + 1);
                    LODWORD(dwBytes) = v84;
                    if ( v84 < 0 )
                    {
                      goto LABEL_143;
                    }
                  }
                  v130 = v124 + LODWORD(lpMem[0]);
                  LODWORD(lpMem[0]) += v124;
                  LODWORD(pullResult) = 0;
                  m = 0LL;
                  if ( v86 )
                  {
                    if ( lpMem[1] )
                    {
                      v133 = (UINT *)lpMem[1];
                      pcchLength = (size_t)lpMem[1];
                      if ( v130 )
                      {
                        do
                        {
                          uAddend = 0;
                          v84 = RtlUIntAdd(4u, *v133, &uAddend);
                          LODWORD(dwBytes) = v84;
                          if ( v84 < 0 )
                          {
                            goto LABEL_587;
                          }
                          v84 = RtlULongLongAdd(v134, uAddend, &pcchLength);
                          LODWORD(dwBytes) = v84;
                          if ( v84 < 0 )
                          {
                            goto LABEL_587;
                          }
                          v133 = (UINT *)pcchLength;
                        }
                        while ( v136 + 1 < v135 );
                        v1223 = (ULONGLONG)v86;
                        *(_QWORD *)v1213 = v88;
                      }
                      v84 = RtlULongLongAdd((ULONGLONG)v133, 4uLL, &pullResult);
                      LODWORD(dwBytes) = v84;
                      if ( v84 < 0 )
                      {
                        goto LABEL_143;
                      }
                      if ( v137 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                      {
                        goto LABEL_141;
                      }
                      *v137 = 8;
                      memcpy_0((void *)pullResult, v86, 8uLL);
                      v132 = 1;
                      v131 = 4;
                    }
                    else
                    {
                      uAddend = 0;
                      v84 = RtlUIntAdd(v123, 8u, &uAddend);
                      LODWORD(dwBytes) = v84;
                      if ( v84 < 0 )
                      {
                        goto LABEL_587;
                      }
                      v84 = RtlUIntAdd(HIDWORD(lpMem[0]), uAddend, (UINT *)lpMem + 1);
                      LODWORD(dwBytes) = v84;
                      if ( v84 < 0 )
                      {
                        goto LABEL_143;
                      }
                    }
                    v138 = v132 + LODWORD(lpMem[0]);
                    LODWORD(lpMem[0]) += v132;
                    LODWORD(pullResult) = 0;
                    m = 0LL;
                    uAddend = 0;
                    if ( lpMem[1] )
                    {
                      v143 = (UINT *)lpMem[1];
                      pcchLength = (size_t)lpMem[1];
                      if ( v138 )
                      {
                        do
                        {
                          puResult[0] = 0;
                          v84 = RtlUIntAdd(4u, *v143, puResult);
                          LODWORD(dwBytes) = v84;
                          if ( v84 < 0 )
                          {
                            goto LABEL_587;
                          }
                          v84 = RtlULongLongAdd(v144, puResult[0], &pcchLength);
                          LODWORD(dwBytes) = v84;
                          if ( v84 < 0 )
                          {
                            goto LABEL_587;
                          }
                          ++uAddend;
                          v143 = (UINT *)pcchLength;
                        }
                        while ( uAddend < v145 );
                        v1223 = (ULONGLONG)v86;
                        *(_QWORD *)v1213 = v88;
                      }
                      v84 = RtlULongLongAdd((ULONGLONG)v143, 4uLL, &pullResult);
                      LODWORD(dwBytes) = v84;
                      if ( v84 < 0 )
                      {
                        goto LABEL_143;
                      }
                      if ( v146 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                      {
                        goto LABEL_141;
                      }
                      *v146 = 8;
                      v140 = psz;
                      *(_QWORD *)pullResult = psz;
                      v142 = LODWORD(lpMem[0]) + 1;
                    }
                    else
                    {
                      v84 = RtlUIntAdd(v131, 8u, &uAddend);
                      LODWORD(dwBytes) = v84;
                      if ( v84 < 0 )
                      {
                        goto LABEL_587;
                      }
                      v84 = RtlUIntAdd(HIDWORD(lpMem[0]), uAddend, (UINT *)lpMem + 1);
                      LODWORD(dwBytes) = v84;
                      if ( v84 < 0 )
                      {
                        goto LABEL_143;
                      }
                      v142 = v141 + LODWORD(lpMem[0]);
                    }
                    LODWORD(lpMem[0]) = v142;
                    pcchLength = 0LL;
                    if ( StringCchLengthW(v140, v139, &pcchLength) < 0 )
                    {
                      v84 = -1073741762;
                      goto LABEL_142;
                    }
                    v84 = RtlULongLongAdd(pcchLength, v147, &pcchLength);
                    LODWORD(dwBytes) = v84;
                    if ( v84 < 0 )
                    {
                      goto LABEL_202;
                    }
                    LODWORD(pullResult) = 0;
                    m = 0LL;
                    if ( 2 * (_DWORD)pcchLength )
                    {
                      if ( !lpMem[1] )
                      {
                        uAddend = 0;
                        v84 = RtlUIntAdd(4u, 2 * pcchLength, &uAddend);
                        LODWORD(dwBytes) = v84;
                        if ( v84 >= 0 )
                        {
                          v84 = RtlUIntAdd(HIDWORD(lpMem[0]), uAddend, (UINT *)lpMem + 1);
                          LODWORD(dwBytes) = v84;
                          v148 = (unsigned int)lpMem[0];
                          if ( v84 >= 0 )
                          {
                            v148 = ++LODWORD(lpMem[0]);
                            v84 = 0;
                            LODWORD(dwBytes) = 0;
                          }
                        }
                        goto LABEL_202;
                      }
                      v149 = (UINT *)lpMem[1];
                      pcchLength = (size_t)lpMem[1];
                      for ( nn = 0; nn < v148; v149 = (UINT *)pcchLength )
                      {
                        uAddend = 0;
                        v84 = RtlUIntAdd(4u, *v149, &uAddend);
                        LODWORD(dwBytes) = v84;
                        if ( v84 < 0 )
                        {
                          goto LABEL_202;
                        }
                        v84 = RtlULongLongAdd(v151, uAddend, &pcchLength);
                        LODWORD(dwBytes) = v84;
                        if ( v84 < 0 )
                        {
                          goto LABEL_202;
                        }
                        ++nn;
                      }
                      v84 = RtlULongLongAdd((ULONGLONG)v149, 4uLL, &pullResult);
                      LODWORD(dwBytes) = v84;
                      if ( v84 >= 0 )
                      {
                        if ( (char *)v152 + v153 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
                        {
                          v84 = -1073741789;
LABEL_201:
                          LODWORD(dwBytes) = v84;
                          goto LABEL_202;
                        }
                        *v152 = v153;
                        memcpy_0((void *)pullResult, L"Kernel-OneCore-DeviceFamilyID", (unsigned int)v153);
                        v148 = ++LODWORD(lpMem[0]);
                      }
LABEL_202:
                      v94 = v82;
                      if ( v84 < 0 )
                      {
                        goto LABEL_117;
                      }
                      LODWORD(pullResult) = 0;
                      m = 0LL;
                      uAddend = 0;
                      if ( lpMem[1] )
                      {
                        v156 = (UINT *)lpMem[1];
                        pcchLength = (size_t)lpMem[1];
                        if ( v148 )
                        {
                          do
                          {
                            puResult[0] = 0;
                            v84 = RtlUIntAdd(4u, *v156, puResult);
                            LODWORD(dwBytes) = v84;
                            if ( v84 < 0 )
                            {
                              goto LABEL_587;
                            }
                            v84 = RtlULongLongAdd(v157, puResult[0], &pcchLength);
                            LODWORD(dwBytes) = v84;
                            if ( v84 < 0 )
                            {
                              goto LABEL_587;
                            }
                            ++uAddend;
                            v156 = (UINT *)pcchLength;
                          }
                          while ( uAddend < v158 );
                          v1223 = (ULONGLONG)v86;
                          *(_QWORD *)v1213 = v88;
                        }
                        v84 = RtlULongLongAdd((ULONGLONG)v156, 4uLL, &pullResult);
                        LODWORD(dwBytes) = v84;
                        if ( v84 < 0 )
                        {
                          goto LABEL_143;
                        }
                        if ( v159 + 2 > (UINT *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                        {
                          goto LABEL_141;
                        }
                        *v159 = v154;
                        *(_DWORD *)pullResult = v82;
                        v155 = v154 - 3;
                      }
                      else
                      {
                        v84 = RtlUIntAdd(4u, 4u, &uAddend);
                        LODWORD(dwBytes) = v84;
                        if ( v84 < 0 )
                        {
                          goto LABEL_117;
                        }
                        v84 = RtlUIntAdd(HIDWORD(lpMem[0]), uAddend, (UINT *)lpMem + 1);
                        LODWORD(dwBytes) = v84;
                        if ( v84 < 0 )
                        {
                          goto LABEL_143;
                        }
                      }
                      v160 = v155 + LODWORD(lpMem[0]);
                      LODWORD(lpMem[0]) += v155;
                      LODWORD(pullResult) = 0;
                      m = 0LL;
                      uAddend = 0;
                      if ( !lpMem[1] )
                      {
                        v84 = RtlUIntAdd(v154, v154, &uAddend);
                        LODWORD(dwBytes) = v84;
                        if ( v84 < 0 )
                        {
                          goto LABEL_587;
                        }
                        v84 = RtlUIntAdd(HIDWORD(lpMem[0]), uAddend, (UINT *)lpMem + 1);
                        LODWORD(dwBytes) = v84;
                        if ( v84 < 0 )
                        {
                          goto LABEL_143;
                        }
                        LODWORD(lpMem[0]) += v162;
                        goto LABEL_227;
                      }
                      v163 = (UINT *)lpMem[1];
                      pcchLength = (size_t)lpMem[1];
                      if ( v160 )
                      {
                        do
                        {
                          puResult[0] = 0;
                          v84 = RtlUIntAdd(4u, *v163, puResult);
                          LODWORD(dwBytes) = v84;
                          if ( v84 < 0 )
                          {
                            goto LABEL_587;
                          }
                          v84 = RtlULongLongAdd(v164, puResult[0], &pcchLength);
                          LODWORD(dwBytes) = v84;
                          if ( v84 < 0 )
                          {
                            goto LABEL_587;
                          }
                          ++uAddend;
                          v163 = (UINT *)pcchLength;
                        }
                        while ( uAddend < v165 );
                        v1223 = (ULONGLONG)v86;
                        *(_QWORD *)v1213 = v88;
                      }
                      v84 = RtlULongLongAdd((ULONGLONG)v163, 4uLL, &pullResult);
                      LODWORD(dwBytes) = v84;
                      if ( v84 < 0 )
                      {
                        goto LABEL_143;
                      }
                      if ( v167 + 2 <= (UINT *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                      {
                        *v167 = v166;
                        v161 = v166;
                        *(_DWORD *)pullResult = v166;
                        LODWORD(lpMem[0]) += v166 - 3;
LABEL_227:
                        uAddend = 0;
                        v84 = RtlUIntAdd(v161, v161, &uAddend);
                        LODWORD(dwBytes) = v84;
                        if ( v84 < 0 )
                        {
                          goto LABEL_587;
                        }
                        puResult[0] = 0;
                        v84 = RtlUIntAdd(v168, 8u, puResult);
                        LODWORD(dwBytes) = v84;
                        if ( v84 < 0 )
                        {
                          goto LABEL_587;
                        }
                        v84 = RtlUIntAdd(v169, puResult[0], &uAddend);
                        LODWORD(dwBytes) = v84;
                        if ( v84 < 0 )
                        {
                          goto LABEL_239;
                        }
                        puResult[0] = 0;
                        v84 = RtlUIntAdd(v170, v170, puResult);
                        LODWORD(dwBytes) = v84;
                        if ( v84 >= 0 )
                        {
                          v84 = RtlUIntAdd(uAddend, puResult[0], &uAddend);
                          LODWORD(dwBytes) = v84;
                          if ( v84 < 0 )
                          {
                            goto LABEL_239;
                          }
                          puResult[0] = 0;
                          v84 = RtlUIntAdd(v171, v171, puResult);
                          LODWORD(dwBytes) = v84;
                          if ( v84 >= 0 )
                          {
                            v84 = RtlUIntAdd(uAddend, puResult[0], &uAddend);
                            LODWORD(dwBytes) = v84;
                            if ( v84 < 0 )
                            {
                              goto LABEL_239;
                            }
                            puResult[0] = 0;
                            v84 = RtlUIntAdd(v172, v172, puResult);
                            LODWORD(dwBytes) = v84;
                            if ( v84 >= 0 )
                            {
                              v84 = RtlUIntAdd(uAddend, puResult[0], &uAddend);
                              LODWORD(dwBytes) = v84;
                              if ( v84 < 0 )
                              {
                                goto LABEL_239;
                              }
                              puResult[0] = 0;
                              v84 = RtlUIntAdd(v173, v173, puResult);
                              LODWORD(dwBytes) = v84;
                              if ( v84 >= 0 )
                              {
                                v84 = RtlUIntAdd(uAddend, puResult[0], &uAddend);
                                LODWORD(dwBytes) = v84;
                                if ( v84 >= 0 )
                                {
                                  v1233[0] = uAddend;
                                  v174 = 0LL;
                                  pcchLength = 0LL;
                                  Size = 0LL;
                                  v1238 = 0LL;
                                  puResult[0] = 0;
                                  v1226 = 0LL;
                                  v1229 = 0LL;
                                  v1225 = 0LL;
                                  dwBytes = __rdtsc();
                                  v1255 = 8;
                                  v176 = RtlUIntAdd(8u, HIDWORD(lpMem[0]), &v1255);
                                  if ( v176 >= 0 )
                                  {
                                    v177 = (v1255 + 7) & 0xFFFFFFF8;
                                    if ( v177 < v1255 )
                                    {
                                      v84 = -805306219;
                                      goto LABEL_586;
                                    }
                                    v1255 = (v1255 + 7) & 0xFFFFFFF8;
                                    v178 = v177;
                                    v179 = GetProcessHeap();
                                    v180 = (unsigned __int8 *)HeapAlloc(v179, 8u, v178);
                                    v174 = v180;
                                    if ( !v180 )
                                    {
                                      v84 = -805306345;
                                      LODWORD(dwBytes) = -805306345;
LABEL_361:
                                      v94 = v82;
                                      if ( v84 < 0 )
                                      {
                                        goto LABEL_117;
                                      }
                                      if ( !(_DWORD)v1242 )
                                      {
                                        v84 = -1073425151;
                                        goto LABEL_116;
                                      }
                                      if ( !ullAddend )
                                      {
                                        v84 = -1073741811;
                                        goto LABEL_116;
                                      }
                                      v1219 = ullAddend;
                                      v84 = RtlULongLongAdd(ullAddend, 4uLL, &v1219);
                                      LODWORD(dwBytes) = v84;
                                      if ( v84 < 0 )
                                      {
                                        goto LABEL_541;
                                      }
                                      v425 = (signed int *)v1219;
                                      if ( !*v424 )
                                      {
                                        v425 = 0LL;
                                      }
                                      if ( *v424 != 4 )
                                      {
                                        v84 = -1073741789;
                                        LODWORD(dwBytes) = -1073741789;
LABEL_541:
                                        v94 = v82;
                                        ullAddend = v423;
                                        goto LABEL_117;
                                      }
                                      v84 = *v425;
                                      LODWORD(dwBytes) = v84;
                                      if ( v84 == -805306333 )
                                      {
                                        uAddend = -2147024774;
LABEL_546:
                                        ullAddend = v423;
                                        if ( (_DWORD)v1242 == 6 )
                                        {
                                          v1219 = v423;
                                          v426 = 4LL;
                                          while ( 1 )
                                          {
                                            v84 = RtlULongLongAdd(v423, v426, &v1219);
                                            LODWORD(dwBytes) = v84;
                                            if ( v84 < 0 )
                                            {
                                              goto LABEL_143;
                                            }
                                            v84 = RtlULongLongAdd(v1219, v427, &v1219);
                                            LODWORD(dwBytes) = v84;
                                            if ( v84 < 0 )
                                            {
                                              goto LABEL_143;
                                            }
                                            v423 = v1219;
                                            if ( v428 != -1 )
                                            {
                                              v84 = RtlULongLongAdd(v1219, v426, &v1219);
                                              LODWORD(dwBytes) = v84;
                                              if ( v84 < 0 )
                                              {
                                                goto LABEL_143;
                                              }
                                              v430 = (ULONGLONG *)v1219;
                                              if ( !v429 )
                                              {
                                                v430 = 0LL;
                                              }
                                              if ( v429 == 8 )
                                              {
                                                v431 = ullAddend;
                                                v1219 = ullAddend;
                                                v1232 = *v430;
                                                while ( 1 )
                                                {
                                                  v84 = RtlULongLongAdd(v431, 4uLL, &v1219);
                                                  LODWORD(dwBytes) = v84;
                                                  if ( v84 < 0 )
                                                  {
                                                    goto LABEL_143;
                                                  }
                                                  v84 = RtlULongLongAdd(v1219, v432, &v1219);
                                                  LODWORD(dwBytes) = v84;
                                                  if ( v84 < 0 )
                                                  {
                                                    goto LABEL_143;
                                                  }
                                                  v431 = v1219;
                                                  if ( (unsigned int)(v433 + 1) >= 2 )
                                                  {
                                                    v84 = RtlULongLongAdd(v1219, 4uLL, &v1219);
                                                    LODWORD(dwBytes) = v84;
                                                    if ( v84 < 0 )
                                                    {
                                                      goto LABEL_143;
                                                    }
                                                    v437 = (UINT *)v1219;
                                                    if ( !v434 )
                                                    {
                                                      v437 = 0LL;
                                                    }
                                                    if ( v434 == v435 )
                                                    {
                                                      v438 = v436;
                                                      v1219 = v436;
                                                      puResult[0] = *v437;
                                                      v439 = v435;
                                                      while ( 1 )
                                                      {
                                                        v84 = RtlULongLongAdd(v438, v439, &v1219);
                                                        LODWORD(dwBytes) = v84;
                                                        if ( v84 < 0 )
                                                        {
                                                          goto LABEL_143;
                                                        }
                                                        v84 = RtlULongLongAdd(v1219, v440, &v1219);
                                                        LODWORD(dwBytes) = v84;
                                                        if ( v84 < 0 )
                                                        {
                                                          goto LABEL_143;
                                                        }
                                                        v438 = v1219;
                                                        if ( (unsigned int)(v441 + 1) >= 3 )
                                                        {
                                                          v84 = RtlULongLongAdd(v1219, v439, &v1219);
                                                          LODWORD(dwBytes) = v84;
                                                          if ( v84 < 0 )
                                                          {
                                                            goto LABEL_143;
                                                          }
                                                          v442 = (unsigned int *)ullAddend;
                                                          v1219 = ullAddend;
                                                          while ( 1 )
                                                          {
                                                            v443 = *v442;
                                                            v84 = RtlULongLongAdd((ULONGLONG)v442, 4uLL, &v1219);
                                                            LODWORD(dwBytes) = v84;
                                                            if ( v84 < 0 )
                                                            {
                                                              goto LABEL_587;
                                                            }
                                                            v84 = RtlULongLongAdd(v1219, v443, &v1219);
                                                            LODWORD(dwBytes) = v84;
                                                            if ( v84 < 0 )
                                                            {
                                                              goto LABEL_143;
                                                            }
                                                            v442 = (unsigned int *)v1219;
                                                            if ( (unsigned int)(v444 + 1) >= 4 )
                                                            {
                                                              v84 = RtlULongLongAdd(v1219, 4uLL, &v1219);
                                                              LODWORD(dwBytes) = v84;
                                                              if ( v84 < 0 )
                                                              {
                                                                goto LABEL_143;
                                                              }
                                                              v446 = (UINT *)v1219;
                                                              if ( !v445 )
                                                              {
                                                                v446 = 0LL;
                                                              }
                                                              if ( v445 == 4 )
                                                              {
                                                                v447 = (unsigned int *)ullAddend;
                                                                v1219 = ullAddend;
                                                                uAugend[0] = *v446;
                                                                while ( 1 )
                                                                {
                                                                  v448 = *v447;
                                                                  v84 = RtlULongLongAdd((ULONGLONG)v447, 4uLL, &v1219);
                                                                  LODWORD(dwBytes) = v84;
                                                                  if ( v84 < 0 )
                                                                  {
                                                                    goto LABEL_587;
                                                                  }
                                                                  v84 = RtlULongLongAdd(v1219, v448, &v1219);
                                                                  LODWORD(dwBytes) = v84;
                                                                  if ( v84 < 0 )
                                                                  {
                                                                    goto LABEL_587;
                                                                  }
                                                                  v447 = (unsigned int *)v1219;
                                                                  if ( (unsigned int)(v449 + 1) >= 5 )
                                                                  {
                                                                    v84 = RtlULongLongAdd(v1219, 4uLL, &v1219);
                                                                    LODWORD(dwBytes) = v84;
                                                                    if ( v84 < 0 )
                                                                    {
                                                                      goto LABEL_586;
                                                                    }
                                                                    v453 = (int *)v1219;
                                                                    if ( !v450 )
                                                                    {
                                                                      v453 = 0LL;
                                                                    }
                                                                    if ( v450 != 4 )
                                                                    {
                                                                      v84 = -1073741789;
                                                                      goto LABEL_586;
                                                                    }
                                                                    v94 = *v453;
                                                                    if ( psz != (STRSAFE_PCNZWCH)v1232 )
                                                                    {
                                                                      goto LABEL_547;
                                                                    }
                                                                    v1251 = puResult[0];
                                                                    if ( uAugend[0] > 4 || (unsigned int)v451 > 4 )
                                                                    {
                                                                      v84 = -2147024774;
                                                                      goto LABEL_116;
                                                                    }
                                                                    memcpy_0(Ptr, v452, v451);
                                                                    if ( uAddend )
                                                                    {
                                                                      v84 = uAddend;
                                                                      LODWORD(dwBytes) = uAddend;
                                                                    }
                                                                    goto LABEL_117;
                                                                  }
                                                                }
                                                              }
                                                              goto LABEL_141;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    goto LABEL_141;
                                                  }
                                                }
                                              }
                                              goto LABEL_141;
                                            }
                                          }
                                        }
LABEL_547:
                                        v84 = -1073425151;
                                        goto LABEL_142;
                                      }
                                      uAddend = v84;
                                      if ( v84 == -2147024774 )
                                      {
                                        goto LABEL_546;
                                      }
                                      v94 = v82;
                                      uAddend = v84;
                                      ullAddend = v423;
                                      if ( v84 >= 0 )
                                      {
                                        goto LABEL_546;
                                      }
                                      goto LABEL_117;
                                    }
                                    *(_QWORD *)uAugend = v180;
                                    *(_DWORD *)v180 = lpMem[0];
                                    v176 = RtlULongLongAdd((ULONGLONG)v180, 4uLL, (ULONGLONG *)uAugend);
                                    v1220 = (ULONGLONG)v174;
                                    if ( v176 < 0
                                      || (v182 = *(void **)uAugend,
                                          **(_DWORD **)uAugend = HIDWORD(lpMem[0]),
                                          v176 = RtlULongLongAdd((ULONGLONG)v182, v181, (ULONGLONG *)uAugend),
                                          v1220 = (ULONGLONG)v174,
                                          v176 < 0) )
                                    {
                                      v183 = GetProcessHeap();
                                      HeapFree(v183, 0, (LPVOID)v1220);
                                      v174 = (unsigned __int8 *)pcchLength;
                                      v175 = pcchLength;
                                    }
                                    else
                                    {
                                      *(_QWORD *)&v174[v1255 - 8] = dwBytes;
                                      memcpy_0(*(void **)uAugend, lpMem[1], HIDWORD(lpMem[0]));
                                      pcchLength = (size_t)v174;
                                      v175 = v1255;
                                    }
                                  }
                                  v84 = v176 | 0x10000000;
                                  LODWORD(dwBytes) = v84;
                                  if ( v84 < 0 )
                                  {
                                    goto LABEL_337;
                                  }
                                  v1220 = 0LL;
                                  if ( !v174 )
                                  {
                                    v84 = -805306355;
                                    goto LABEL_142;
                                  }
                                  v184 = v175;
                                  v1222 = v175;
                                  if ( !v175 || (v185 = (char *)operator new(v175 + 8LL), Src = v185, v186 = 0, !v185) )
                                  {
                                    v84 = -805306367;
                                    LODWORD(dwBytes) = -805306367;
                                    goto LABEL_338;
                                  }
                                  v1209 = 0;
                                  v187 = 0LL;
                                  if ( v184 )
                                  {
                                    do
                                    {
                                      v186 ^= v174[v187++];
                                    }
                                    while ( v187 < v184 );
                                    v1209 = v186;
                                  }
                                  v1235 = 0xC81ECB17B1B54A58uLL;
                                  v188 = v174;
                                  v189 = v185;
                                  *(_QWORD *)uAugend = v185;
                                  v190 = 0;
                                  v191 = -1;
                                  uAddend = 0;
                                  LODWORD(dwBytes) = 0;
                                  v192 = v184 & 7;
                                  if ( (v184 & 7) != 0 )
                                  {
                                    uAddend = 0;
                                    LODWORD(dwBytes) = 0;
                                    v193 = 56;
                                    v194 = 0;
                                    do
                                    {
                                      v195 = *v188;
                                      if ( v190 >= 4 )
                                      {
                                        v196 = (v195 << v193) | uAddend;
                                        uAddend = v196;
                                      }
                                      else
                                      {
                                        v194 |= v195 << (v193 - 32);
                                        v196 = uAddend;
                                      }
                                      ++v188;
                                      ++v190;
                                      v193 -= 8;
                                    }
                                    while ( (int)v190 < (int)v192 );
                                    LODWORD(dwBytes) = v194;
                                    pcchLength = (size_t)v174;
                                    v1223 = (ULONGLONG)v86;
                                    *(_QWORD *)v1213 = v88;
                                    v186 = v1209;
                                    v190 = v194 ^ 0xB17A307A;
                                    v197 = v196 ^ 0x42F6B18D;
                                    v198 = v194 ^ 0xB17A307A;
                                    v199 = v197;
                                    v200 = 0;
                                    if ( (v184 & 7) != 0 )
                                    {
                                      v201 = *(_BYTE **)uAugend;
                                      do
                                      {
                                        if ( v200 >= 4 )
                                        {
                                          v199 = __ROR4__(v199, 24);
                                          v202 = v199;
                                        }
                                        else
                                        {
                                          v198 = __ROR4__(v198, 24);
                                          v202 = v198;
                                        }
                                        v203 = v201 + 1;
                                        *v201 = v202;
                                        ++v200;
                                        ++v201;
                                      }
                                      while ( (int)v200 < (int)v192 );
                                      v189 = v203;
                                      *(_QWORD *)uAugend = v203;
                                      v82 = v1240;
                                    }
                                    else
                                    {
                                      v189 = *(char **)uAugend;
                                    }
                                    if ( v192 <= 4 )
                                    {
                                      v191 = 0;
                                      if ( v192 >= 4 )
                                      {
                                        goto LABEL_276;
                                      }
                                      v190 = v190 >> (8 * (4 - v192)) << (8 * (4 - v192));
                                    }
                                    else
                                    {
                                      v191 = v197 >> (8 * (8 - v192)) << (8 * (8 - v192));
                                    }
                                    v189 = *(char **)uAugend;
                                  }
LABEL_276:
                                  if ( v184 >> 3 )
                                  {
                                    v204 = WORD2(v1235);
                                    uAugend[0] = WORD1(v1235);
                                    v205 = v189 + 7;
                                    v206 = v188 + 2;
                                    v207 = v184 >> 3;
                                    v208 = uAddend;
                                    v209 = dwBytes;
                                    do
                                    {
                                      v210 = v206[1] | ((*v206 | ((*(v206 - 1) | (*(v206 - 2) << 8)) << 8)) << 8);
                                      v211 = v206[5] | ((v206[4] | ((v206[3] | (v206[2] << 8)) << 8)) << 8);
                                      v212 = v191 ^ v211;
                                      ullAugend = (ULONGLONG)(v206 + 8);
                                      v213 = v190 ^ v210 ^ HIDWORD(v1235) ^ ((v191 ^ v211) - 19032);
                                      v214 = v212 ^ (__ROR4__(v213, 7)
                                                   + WORD1(v1235) * __ROR4__(HIDWORD(v1235) ^ v213, 15));
                                      v215 = v213 ^ (v204 * __ROR4__(v214 - 1313519016, 9) - __ROR4__(v214, 10));
                                      v216 = v214 ^ (__ROR4__(v215, 27) + HIWORD(v1235) * __ROR4__(v215 ^ v204, 28));
                                      v217 = v215 ^ (HIDWORD(v1235) - (v216 ^ 0xB1B54A58));
                                      v218 = v216 ^ (WORD1(v1235) * (v217 - 19032) - (v217 >> 6));
                                      v219 = v217 ^ (19032 * (v204 ^ __ROR4__(v218, 15)));
                                      v220 = v218 ^ (v204 * (HIWORD(v1235) + __ROR4__(~v219, 3)));
                                      v221 = v220 ^ (uAugend[0]
                                                   * (HIWORD(v1235) ^ v219 ^ (v220 - HIDWORD(v1235) - 19032))) ^ __ROR4__(v219 ^ (v220 - HIDWORD(v1235) - 19032), 10);
                                      v222 = v219 ^ (v220 - HIDWORD(v1235) - 19032) ^ __ROR4__(v221, 3) ^ (v204 * __ROR4__(v221 ^ 0x4A58, 26));
                                      v223 = v221 ^ (19032 * (__ROR4__(v222, 15) - HIWORD(v1235)));
                                      v224 = v222 ^ ((v223 ^ (v223 >> 14)) >> 1) ^ (19032 * (HIWORD(v1235) ^ v223)) ^ (19032 * ((8 * (v223 - v204)) | ((v223 - v204) >> 29)));
                                      v225 = v223 ^ (WORD1(v1235) * (v224 - v204) - (v224 >> 13));
                                      v226 = v224 ^ __ROR4__(v225, 11) ^ (v204 * __ROR4__(-1313519016 - v225, 9));
                                      v227 = v225 ^ (v226 + 1313519016 - HIWORD(v1235));
                                      v228 = v226 ^ (19032 * (v227 ^ WORD1(v1235)) - __ROR4__(v227, 7));
                                      v229 = v227 ^ (WORD1(v1235) * __ROR4__(HIWORD(v1235) ^ v228, 28)
                                                   - __ROR4__(v228, 16));
                                      v230 = v228 ^ (__ROR4__(v229, 4) + v204 * __ROR4__(-1313519016 - v229, 10));
                                      v231 = v229 ^ __ROR4__(v230, 9) ^ (HIWORD(v1235) * __ROR4__(v230 + 1313519016, 4));
                                      v232 = v230 ^ (19032 * __ROR4__(v231 ^ HIDWORD(v1235), 24) - __ROR4__(v231, 30));
                                      v233 = v231 ^ (WORD1(v1235) * __ROR4__(HIDWORD(v1235) - v232, 11)
                                                   - __ROR4__(v232, 12));
                                      v190 = v209 ^ v232 ^ (v233 >> 8) ^ (v204 * (WORD1(v1235) ^ v233));
                                      v191 = v208 ^ v233 ^ v232 ^ (v233 >> 8) ^ (v204 * (WORD1(v1235) ^ v233)) ^ HIDWORD(v1235) ^ 0xB1B54A58;
                                      *(v205 - 4) = v190;
                                      *v205 = v191;
                                      *(v205 - 5) = __ROR4__(v190, 8);
                                      *(v205 - 1) = __ROR4__(v191, 8);
                                      *(v205 - 6) = __ROR4__(v190, 16);
                                      *(v205 - 2) = __ROR4__(v191, 16);
                                      *(v205 - 7) = __ROR4__(v190, 24);
                                      *(v205 - 3) = __ROR4__(v191, 24);
                                      v209 = v210;
                                      v208 = v211;
                                      v205 += 8;
                                      --v207;
                                      v206 = (unsigned __int8 *)ullAugend;
                                    }
                                    while ( v207 );
                                    v186 = v1209;
                                    v88 = *(unsigned __int8 **)v1213;
                                    v86 = (void *)v1223;
                                    v82 = v1240;
                                    v184 = v1222;
                                  }
                                  *(_QWORD *)((char *)Src + v184) = v186;
                                  v234 = GetProcessHeap();
                                  v235 = (unsigned int *)HeapAlloc(v234, 8u, 0x30uLL);
                                  if ( v235 )
                                  {
                                    *v235 = v184 + 8;
                                    v236 = v184 + 8;
                                    v237 = GetProcessHeap();
                                    v238 = HeapAlloc(v237, 8u, v236);
                                    if ( v238 )
                                    {
                                      *((_QWORD *)v235 + 1) = v238;
                                      memcpy_0(v238, Src, v236);
                                      v235[4] = 160;
                                      v239 = GetProcessHeap();
                                      v240 = HeapAlloc(v239, 8u, 0xA0uLL);
                                      v241 = 0;
                                      if ( v240 )
                                      {
                                        *((_QWORD *)v235 + 3) = v240;
                                        *v240 = xmmword_1801E84C0[0];
                                        v240[1] = xmmword_1801E84C0[1];
                                        v240[2] = xmmword_1801E84C0[2];
                                        v240[3] = xmmword_1801E84C0[3];
                                        v240[4] = xmmword_1801E84C0[4];
                                        v240[5] = xmmword_1801E84C0[5];
                                        v240[6] = xmmword_1801E84C0[6];
                                        v240[7] = xmmword_1801E84C0[7];
                                        v240[8] = xmmword_1801E84C0[8];
                                        v240[9] = xmmword_1801E84C0[9];
                                        v235[8] = 8;
                                        v242 = GetProcessHeap();
                                        v243 = HeapAlloc(v242, 8u, 8uLL);
                                        if ( v243 )
                                        {
                                          *((_QWORD *)v235 + 5) = v243;
                                          *v243 = qword_1801E8560;
                                          v1220 = 0LL;
LABEL_294:
                                          ullAugend = (ULONGLONG)v88;
                                          v248 = v86;
                                          v1235 = (ULONGLONG)v86;
                                          v1222 = pcchLength;
                                          Size = (size_t)v235;
                                          v249 = GetProcessHeap();
                                          HeapFree(v249, 0, Src);
                                          v250 = v1220;
                                          if ( v1220 )
                                          {
                                            Src = *(void **)(v1220 + 8);
                                            if ( Src )
                                            {
                                              v251 = GetProcessHeap();
                                              HeapFree(v251, 0, Src);
                                              *(_QWORD *)(v250 + 8) = 0LL;
                                            }
                                            Src = *(void **)(v250 + 24);
                                            if ( Src )
                                            {
                                              v252 = GetProcessHeap();
                                              HeapFree(v252, 0, Src);
                                              *(_QWORD *)(v250 + 24) = 0LL;
                                            }
                                            Src = *(void **)(v250 + 40);
                                            if ( Src )
                                            {
                                              v253 = GetProcessHeap();
                                              HeapFree(v253, 0, Src);
                                              *(_QWORD *)(v250 + 40) = 0LL;
                                            }
                                            v254 = GetProcessHeap();
                                            HeapFree(v254, 0, (LPVOID)v250);
                                            Size = (size_t)v235;
                                          }
                                          v84 = v241 | 0x10000000;
                                          LODWORD(dwBytes) = v84;
                                          v255 = v1222;
                                          v86 = v248;
                                          v88 = (unsigned __int8 *)ullAugend;
                                          if ( v84 < 0 )
                                          {
                                            goto LABEL_336;
                                          }
                                          v1254 = 0;
                                          uAddend = 4;
                                          v257 = RtlUIntAdd(4u, *v235, &uAddend);
                                          if ( v257 >= 0 )
                                          {
                                            v257 = RtlUIntAdd(uAddend, 4u, &uAddend);
                                            if ( v257 >= 0 )
                                            {
                                              v257 = RtlUIntAdd(uAddend, v235[4], &uAddend);
                                              if ( v257 >= 0 )
                                              {
                                                v257 = RtlUIntAdd(uAddend, 4u, &uAddend);
                                                if ( v257 >= 0 )
                                                {
                                                  v257 = RtlUIntAdd(uAddend, v235[8], &uAddend);
                                                  if ( v257 >= 0 )
                                                  {
                                                    v1254 = uAddend;
                                                    v258 = uAddend;
                                                    v259 = GetProcessHeap();
                                                    v260 = HeapAlloc(v259, 8u, v258);
                                                    v261 = v260;
                                                    if ( !v260 )
                                                    {
                                                      v84 = -805306345;
                                                      LODWORD(dwBytes) = -805306345;
                                                      v174 = (unsigned __int8 *)v1222;
                                                      v86 = (void *)v1235;
                                                      v88 = (unsigned __int8 *)ullAugend;
                                                      goto LABEL_337;
                                                    }
                                                    Src = v260;
                                                    v235 = (unsigned int *)Size;
                                                    *v260 = *(_DWORD *)Size;
                                                    v257 = RtlULongLongAdd((ULONGLONG)v260, 4uLL, (ULONGLONG *)&Src);
                                                    if ( v257 < 0 )
                                                    {
                                                      goto LABEL_318;
                                                    }
                                                    memcpy_0(Src, *((const void **)v235 + 1), *v235);
                                                    v257 = RtlULongLongAdd((ULONGLONG)Src, *v235, (ULONGLONG *)&Src);
                                                    if ( v257 < 0 )
                                                    {
                                                      goto LABEL_318;
                                                    }
                                                    v262 = Src;
                                                    *(_DWORD *)Src = v235[4];
                                                    v257 = RtlULongLongAdd((ULONGLONG)v262, 4uLL, (ULONGLONG *)&Src);
                                                    if ( v257 < 0
                                                      || (memcpy_0(Src, *((const void **)v235 + 3), v235[4]),
                                                          v257 = RtlULongLongAdd(
                                                                   (ULONGLONG)Src,
                                                                   v235[4],
                                                                   (ULONGLONG *)&Src),
                                                          v257 < 0)
                                                      || (v263 = Src,
                                                          *(_DWORD *)Src = v235[8],
                                                          v257 = RtlULongLongAdd(
                                                                   (ULONGLONG)v263,
                                                                   4uLL,
                                                                   (ULONGLONG *)&Src),
                                                          v257 < 0)
                                                      || (memcpy_0(Src, *((const void **)v235 + 5), v235[8]),
                                                          v257 = RtlULongLongAdd(
                                                                   (ULONGLONG)Src,
                                                                   v235[8],
                                                                   (ULONGLONG *)&Src),
                                                          v257 < 0) )
                                                    {
LABEL_318:
                                                      v264 = GetProcessHeap();
                                                      HeapFree(v264, 0, v261);
                                                      v256 = ullAugend;
                                                    }
                                                    else
                                                    {
                                                      v1238 = v261;
                                                      puResult[0] = v1254;
                                                      v256 = ullAugend;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          v84 = v257 | 0x10000000;
                                          LODWORD(dwBytes) = v84;
                                          v255 = v1222;
                                          v86 = (void *)v1235;
                                          v88 = (unsigned __int8 *)v256;
                                          if ( v84 < 0 )
                                          {
                                            goto LABEL_336;
                                          }
                                          v1253 = 8;
                                          v265 = RtlUIntAdd(8u, v1233[0], &v1253);
                                          v84 = v265 | 0x10000000;
                                          LODWORD(dwBytes) = v265 | 0x10000000;
                                          pcchLength = v266;
                                          if ( v265 < 0 )
                                          {
LABEL_377:
                                            v174 = (unsigned __int8 *)pcchLength;
                                            goto LABEL_337;
                                          }
                                          v267 = (v1253 + 7) & 0xFFFFFFF8;
                                          if ( v267 < v1253 )
                                          {
                                            v84 = -1073741675;
                                            LODWORD(dwBytes) = -1073741675;
                                            v174 = (unsigned __int8 *)v266;
                                            goto LABEL_337;
                                          }
                                          v1250 = (v1253 + 7) & 0xFFFFFFF8;
                                          v84 = RtlUIntAdd(v267, 8u, &v1250);
                                          LODWORD(dwBytes) = v84;
                                          if ( v84 >= 0 )
                                          {
                                            if ( lpMem[1] && LODWORD(lpMem[0]) > 1 )
                                            {
                                              v269 = lpMem[1];
                                              ullAugend = (ULONGLONG)lpMem[1];
                                              uAugend[0] = 0;
                                              pcchLength = v1222;
                                              v88 = v268;
                                              do
                                              {
                                                v84 = RtlULongLongAdd((ULONGLONG)v269, 4uLL, &ullAugend);
                                                LODWORD(dwBytes) = v84;
                                                if ( v84 < 0 )
                                                {
                                                  goto LABEL_336;
                                                }
                                                v84 = RtlULongLongAdd(ullAugend, v270, &ullAugend);
                                                LODWORD(dwBytes) = v84;
                                                if ( v84 < 0 )
                                                {
                                                  goto LABEL_336;
                                                }
                                                ++uAugend[0];
                                                v269 = (LPVOID)ullAugend;
                                              }
                                              while ( !uAugend[0] );
                                              uAugend[0] = *(_DWORD *)ullAugend;
                                              v84 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                              LODWORD(dwBytes) = v84;
                                              if ( v84 < 0 )
                                              {
                                                goto LABEL_336;
                                              }
                                              if ( LODWORD(lpMem[0]) <= 2 )
                                              {
                                                v84 = -1073741811;
                                                LODWORD(dwBytes) = -1073741811;
LABEL_336:
                                                v174 = (unsigned __int8 *)v255;
                                                goto LABEL_337;
                                              }
                                              v289 = (UINT *)lpMem[1];
                                              ullAugend = (ULONGLONG)lpMem[1];
                                              do
                                              {
                                                v1235 = v271;
                                                Src = v88;
                                                v1222 = (ULONGLONG)v86;
                                                v1220 = v255;
                                                *(_QWORD *)v1213 = v235;
                                                v1233[0] = *v289;
                                                v84 = RtlULongLongAdd((ULONGLONG)v289, 4uLL, &ullAugend);
                                                LODWORD(dwBytes) = v84;
                                                if ( v84 < 0 )
                                                {
                                                  goto LABEL_336;
                                                }
                                                v84 = RtlULongLongAdd(ullAugend, v1233[0], &ullAugend);
                                                LODWORD(dwBytes) = v84;
                                                if ( v84 < 0 )
                                                {
                                                  goto LABEL_336;
                                                }
                                                v289 = (UINT *)ullAugend;
                                              }
                                              while ( (unsigned int)(v290 + 1) < 2 );
                                              v84 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                              LODWORD(dwBytes) = v84;
                                              if ( v84 < 0 )
                                              {
                                                goto LABEL_377;
                                              }
                                              v1233[0] = v291;
                                              v84 = RtlUIntAdd(v291, v1250, v1233);
                                              LODWORD(dwBytes) = v84;
                                              if ( v84 < 0 )
                                              {
                                                goto LABEL_377;
                                              }
                                              v84 = RtlUIntAdd(v1233[0], v292, v1233);
                                              LODWORD(dwBytes) = v84;
                                              if ( v84 < 0 )
                                              {
                                                goto LABEL_377;
                                              }
                                              v84 = RtlUIntAdd(v1233[0], uAugend[0], v1233);
                                              LODWORD(dwBytes) = v84;
                                              if ( v84 < 0 )
                                              {
                                                goto LABEL_377;
                                              }
                                              v84 = RtlUIntAdd(v1233[0], v293, v1233);
                                              LODWORD(dwBytes) = v84;
                                              if ( v84 < 0 )
                                              {
                                                goto LABEL_377;
                                              }
                                              v84 = RtlUIntAdd(v1233[0], v294, v1233);
                                              LODWORD(dwBytes) = v84;
                                              if ( v84 < 0 )
                                              {
                                                goto LABEL_377;
                                              }
                                              if ( v1233[0] > 0x400000 )
                                              {
                                                v84 = -2147418113;
                                                LODWORD(dwBytes) = -2147418113;
                                                goto LABEL_377;
                                              }
                                              v295 = v1233[0];
                                              v296 = GetProcessHeap();
                                              v297 = HeapAlloc(v296, 8u, v295);
                                              v1226 = (ULONGLONG)v297;
                                              if ( !v297 )
                                              {
                                                v1226 = 0LL;
                                                v84 = -805306345;
                                                goto LABEL_532;
                                              }
                                              v1279 = 0LL;
                                              v1280 = 0LL;
                                              phModule = 0LL;
                                              v298 = (void *)v1235;
                                              if ( !v1235 )
                                              {
                                                v84 = -2147024809;
LABEL_381:
                                                v88 = (unsigned __int8 *)Src;
                                                v174 = (unsigned __int8 *)v1220;
                                                v299 = *(_QWORD *)v1213;
LABEL_382:
                                                LODWORD(dwBytes) = v84;
                                                Size = v299;
                                                v1238 = v298;
                                                goto LABEL_337;
                                              }
                                              *(_QWORD *)&v1279 = v1235;
                                              LODWORD(v1280) = puResult[0];
                                              *((_QWORD *)&v1279 + 1) = v297;
                                              *(_QWORD *)((char *)&v1280 + 4) = v295;
                                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                                && (v301 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                              {
                                                v302 = v301(134LL, &v1279);
                                                v84 = v302 | 0x10000000;
                                                LODWORD(dwBytes) = v302 | 0x10000000;
                                                uAddend = v295;
                                                if ( v302 >= 0 )
                                                {
                                                  v303 = DWORD1(v1280);
                                                  v304 = (void *)v1235;
                                                  v305 = *(_QWORD *)v1213;
                                                  v306 = v1220;
                                                  v307 = v86;
                                                  v308 = (unsigned __int8 *)Src;
                                                  goto LABEL_395;
                                                }
                                              }
                                              else
                                              {
                                                v300 = GetLastError();
                                                LODWORD(dwBytes) = v300;
                                                v84 = v300;
                                                if ( v300 > 0 )
                                                {
                                                  v84 = (unsigned __int16)v300 | 0x80070000;
                                                  LODWORD(dwBytes) = v84;
                                                }
                                                uAddend = v295;
                                                if ( v84 >= 0 )
                                                {
                                                  v84 = -2147467259;
                                                  LODWORD(dwBytes) = -2147467259;
                                                  uAddend = v295;
                                                }
                                              }
                                              if ( v84 == -805306333 )
                                              {
                                                v84 = -2147024774;
                                                LODWORD(dwBytes) = -2147024774;
                                                Size = *(_QWORD *)v1213;
                                                v174 = (unsigned __int8 *)v1220;
                                                v88 = (unsigned __int8 *)Src;
                                                v1238 = (LPVOID)v1235;
                                                goto LABEL_337;
                                              }
                                              v305 = *(_QWORD *)v1213;
                                              Size = *(_QWORD *)v1213;
                                              v306 = v1220;
                                              v174 = (unsigned __int8 *)v1220;
                                              v307 = v86;
                                              v308 = (unsigned __int8 *)Src;
                                              v88 = (unsigned __int8 *)Src;
                                              v304 = (void *)v1235;
                                              v1238 = (LPVOID)v1235;
                                              if ( v84 >= 0 )
                                              {
                                                v303 = uAddend;
LABEL_395:
                                                v309 = 0LL;
                                                uAddend = 0;
                                                ullAugend = v1226;
                                                if ( v303 < 4 )
                                                {
                                                  v86 = v307;
                                                  v88 = v308;
LABEL_397:
                                                  v84 = -805306306;
                                                  v174 = (unsigned __int8 *)v306;
                                                  Size = v305;
                                                  LODWORD(dwBytes) = -805306306;
                                                  v1238 = v304;
                                                  goto LABEL_337;
                                                }
                                                v310 = *(unsigned int *)v1226;
                                                LODWORD(dwBytes) = *(_DWORD *)v1226;
                                                v311 = RtlULongLongAdd(v1226, 4uLL, &ullAugend);
                                                if ( v311 < 0 )
                                                {
                                                  goto LABEL_440;
                                                }
                                                v311 = RtlUIntAdd(0, 4u, &uAddend);
                                                if ( v311 < 0 )
                                                {
                                                  goto LABEL_440;
                                                }
                                                if ( v303 - uAddend < (unsigned int)v310 )
                                                {
LABEL_401:
                                                  v86 = (void *)v1222;
                                                  v88 = (unsigned __int8 *)Src;
                                                  goto LABEL_397;
                                                }
                                                v1223 = ullAugend;
                                                v311 = RtlULongLongAdd(ullAugend, v310, &ullAugend);
                                                if ( v311 < 0 )
                                                {
                                                  goto LABEL_440;
                                                }
                                                v311 = RtlUIntAdd(uAddend, v310, &uAddend);
                                                if ( v311 < 0 )
                                                {
                                                  goto LABEL_440;
                                                }
                                                if ( v303 - uAddend < 4 )
                                                {
                                                  goto LABEL_401;
                                                }
                                                v312 = *(unsigned int *)ullAugend;
                                                v311 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                                if ( v311 < 0 )
                                                {
                                                  goto LABEL_440;
                                                }
                                                v311 = RtlUIntAdd(uAddend, 4u, &uAddend);
                                                if ( v311 < 0 )
                                                {
                                                  goto LABEL_440;
                                                }
                                                if ( v303 - uAddend < (unsigned int)v312 )
                                                {
                                                  goto LABEL_401;
                                                }
                                                pcchLength = ullAugend;
                                                v311 = RtlULongLongAdd(ullAugend, (unsigned int)v312, &ullAugend);
                                                if ( v311 < 0 )
                                                {
                                                  goto LABEL_440;
                                                }
                                                v311 = RtlUIntAdd(uAddend, v312, &uAddend);
                                                if ( v311 < 0 )
                                                {
                                                  goto LABEL_440;
                                                }
                                                if ( v303 - uAddend < 4 )
                                                {
                                                  goto LABEL_401;
                                                }
                                                puResult[0] = *(_DWORD *)ullAugend;
                                                v311 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                                if ( v311 < 0 )
                                                {
                                                  goto LABEL_440;
                                                }
                                                v311 = RtlUIntAdd(uAddend, 4u, &uAddend);
                                                if ( v311 < 0 )
                                                {
                                                  goto LABEL_440;
                                                }
                                                if ( v303 - uAddend < puResult[0] )
                                                {
                                                  goto LABEL_401;
                                                }
                                                v311 = RtlUIntAdd(uAddend, puResult[0], &uAddend);
                                                if ( v311 < 0 )
                                                {
                                                  goto LABEL_440;
                                                }
                                                if ( v303 != uAddend
                                                  || (unsigned int)(dwBytes + v312 + puResult[0]) + 12LL != v303 )
                                                {
                                                  goto LABEL_401;
                                                }
                                                v313 = GetProcessHeap();
                                                v314 = HeapAlloc(v313, 8u, 0x30uLL);
                                                if ( v314 )
                                                {
                                                  v311 = 0;
                                                  if ( v1223 )
                                                  {
                                                    v315 = (unsigned int)dwBytes;
                                                    *(_DWORD *)v314 = dwBytes;
                                                    v316 = v315;
                                                    Size = v315;
                                                    v317 = GetProcessHeap();
                                                    v318 = HeapAlloc(v317, 8u, v316);
                                                    if ( !v318 )
                                                    {
                                                      goto LABEL_428;
                                                    }
                                                    v314[1] = v318;
                                                    v311 = 0;
                                                    memcpy_0(v318, (const void *)v1223, Size);
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)v314 = 0;
                                                    v314[1] = 0LL;
                                                  }
                                                  if ( !pcchLength )
                                                  {
                                                    *((_DWORD *)v314 + 4) = 0;
                                                    v314[3] = 0LL;
LABEL_426:
                                                    v321 = (const void *)ullAugend;
                                                    if ( ullAugend )
                                                    {
                                                      v322 = puResult[0];
                                                      *((_DWORD *)v314 + 8) = puResult[0];
                                                      v323 = v322;
                                                      ullAugend = v322;
                                                      v324 = GetProcessHeap();
                                                      v325 = HeapAlloc(v324, 8u, v323);
                                                      if ( !v325 )
                                                      {
                                                        goto LABEL_428;
                                                      }
                                                      v314[5] = v325;
                                                      v311 = 0;
                                                      memcpy_0(v325, v321, ullAugend);
                                                    }
                                                    else
                                                    {
                                                      *((_DWORD *)v314 + 8) = 0;
                                                      v314[5] = 0LL;
                                                    }
                                                    v309 = v314;
LABEL_438:
                                                    if ( v311 < 0 )
                                                    {
                                                      v1229 = 0LL;
                                                      if ( v309 )
                                                      {
                                                        v334 = (void *)v309[1];
                                                        if ( v334 )
                                                        {
                                                          v335 = GetProcessHeap();
                                                          HeapFree(v335, 0, v334);
                                                          v309[1] = 0LL;
                                                        }
                                                        v336 = (void *)v309[3];
                                                        if ( v336 )
                                                        {
                                                          v337 = GetProcessHeap();
                                                          HeapFree(v337, 0, v336);
                                                          v309[3] = 0LL;
                                                        }
                                                        v338 = (void *)v309[5];
                                                        if ( v338 )
                                                        {
                                                          v339 = GetProcessHeap();
                                                          HeapFree(v339, 0, v338);
                                                          v309[5] = 0LL;
                                                        }
                                                        v340 = GetProcessHeap();
                                                        HeapFree(v340, 0, v309);
                                                        v1229 = 0LL;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v1229 = v309;
                                                    }
LABEL_440:
                                                    v84 = v311 | 0x10000000;
                                                    LODWORD(dwBytes) = v84;
                                                    v299 = *(_QWORD *)v1213;
                                                    Size = *(_QWORD *)v1213;
                                                    v174 = (unsigned __int8 *)v1220;
                                                    v86 = (void *)v1222;
                                                    v88 = (unsigned __int8 *)Src;
                                                    v298 = (void *)v1235;
                                                    v1238 = (LPVOID)v1235;
                                                    if ( v84 < 0 )
                                                    {
                                                      goto LABEL_337;
                                                    }
                                                    v333 = v1229;
                                                    if ( !v1229
                                                      || (ullAugend = *((_QWORD *)v1229 + 1)) == 0
                                                      || !*(_DWORD *)v1229 )
                                                    {
                                                      v84 = -805306355;
                                                      v174 = (unsigned __int8 *)v1220;
                                                      goto LABEL_382;
                                                    }
                                                    v1227 = *(unsigned int *)v1229 - 8LL;
                                                    v341 = operator new(v1227);
                                                    v1225 = (ULONGLONG)v341;
                                                    v342 = *(_QWORD *)v1213;
                                                    Size = *(_QWORD *)v1213;
                                                    v343 = v1220;
                                                    v174 = (unsigned __int8 *)v1220;
                                                    v344 = (ULONGLONG)v86;
                                                    v345 = (void *)v1235;
                                                    v1238 = (LPVOID)v1235;
                                                    v346 = 0;
                                                    if ( !v341 )
                                                    {
                                                      goto LABEL_483;
                                                    }
                                                    v1235 = 0x7F1137FAB69605ELL;
                                                    v1222 = ullAugend;
                                                    v1220 = (ULONGLONG)v341;
                                                    *(_QWORD *)uAugend = v1227 & 7;
                                                    LODWORD(dwBytes) = 0;
                                                    puResult[0] = 0;
                                                    v347 = v343;
                                                    *(_QWORD *)v1213 = v88;
                                                    v1238 = v345;
                                                    pcchLength = v343;
                                                    if ( (v1227 & 7) != 0 )
                                                    {
                                                      uAddend = 0;
                                                      v348 = v342;
                                                      Size = v342;
                                                      v1223 = (ULONGLONG)v86;
                                                      if ( uAugend[0] )
                                                      {
                                                        v349 = 56;
                                                        v1238 = v345;
                                                        v350 = v88;
                                                        v351 = (unsigned __int8 *)v1222;
                                                        v352 = puResult[0];
                                                        do
                                                        {
                                                          v88 = v350;
                                                          *(_QWORD *)v1213 = v350;
                                                          v86 = (void *)v344;
                                                          v1223 = v344;
                                                          pcchLength = v343;
                                                          v353 = v342;
                                                          Size = v342;
                                                          v354 = *v351;
                                                          if ( (unsigned int)v352 >= 4 )
                                                          {
                                                            uAddend |= v354 << v349;
                                                          }
                                                          else
                                                          {
                                                            LODWORD(dwBytes) = (v354 << (v349 - 32)) | dwBytes;
                                                          }
                                                          ++v351;
                                                          ++v352;
                                                          v349 -= 8;
                                                          v342 = v353;
                                                        }
                                                        while ( v352 < (int)uAugend[0] );
                                                        v1222 = (ULONGLONG)v351;
                                                        v1229 = v333;
                                                        v346 = 0;
                                                        v82 = v1240;
                                                        v348 = v353;
                                                        v347 = v343;
                                                        v341 = (_DWORD *)v1225;
                                                      }
                                                      v355 = dwBytes ^ 0x92F65A5;
                                                      v356 = uAddend ^ 0x699A899C;
                                                      v357 = dwBytes ^ 0x92F65A5;
                                                      puResult[0] = 0;
                                                      v358 = uAugend[0];
                                                      if ( uAugend[0] )
                                                      {
                                                        v359 = uAddend ^ 0x699A899C;
                                                        v360 = v341;
                                                        do
                                                        {
                                                          if ( puResult[0] >= 4 )
                                                          {
                                                            v359 = __ROR4__(v359, 24);
                                                            v361 = v359;
                                                          }
                                                          else
                                                          {
                                                            v357 = __ROR4__(v357, 24);
                                                            v361 = v357;
                                                          }
                                                          v362 = (ULONGLONG)(v360 + 1);
                                                          *v360 = v361;
                                                          ++puResult[0];
                                                          ++v360;
                                                        }
                                                        while ( (int)puResult[0] < (int)v358 );
                                                        v1220 = v362;
                                                        v82 = v1240;
                                                        v333 = v1229;
                                                      }
                                                      if ( v358 <= 4 )
                                                      {
                                                        v363 = 0;
                                                        if ( v358 < 4 )
                                                        {
                                                          v355 = v355 >> (8 * (4 - v358)) << (8 * (4 - v358));
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v363 = v356 >> (8 * (8 - v358)) << (8 * (8 - v358));
                                                      }
                                                    }
                                                    else
                                                    {
                                                      uAddend = -1;
                                                      uAugend[0] = 0;
                                                      v348 = v342;
                                                      Size = v342;
                                                      v1223 = (ULONGLONG)v86;
                                                      v355 = 0;
                                                      v363 = puResult[0];
                                                    }
                                                    v364 = v1227;
                                                    Src = (void *)(v1227 >> 3);
                                                    if ( v1227 >> 3 )
                                                    {
                                                      v365 = HIDWORD(v1235);
                                                      v366 = WORD2(v1235);
                                                      puResult[0] = WORD2(v1235);
                                                      v367 = HIDWORD(v1235) ^ 0xAB69605E;
                                                      uAugend[0] = 24670;
                                                      v1233[0] = HIDWORD(v1235) ^ 0xAB69605E;
                                                      v1220 += 7LL;
                                                      v368 = (unsigned __int8 *)(v1222 + 2);
                                                      v369 = (char *)Src;
                                                      v370 = uAddend;
                                                      v371 = dwBytes;
                                                      do
                                                      {
                                                        v372 = v368[1] | ((*v368 | ((*(v368 - 1) | (*(v368 - 2) << 8)) << 8)) << 8);
                                                        v373 = v368[5] | ((v368[4] | ((v368[3] | (v368[2] << 8)) << 8)) << 8);
                                                        Src = v368 + 8;
                                                        v374 = v372 ^ v355;
                                                        v375 = v374 ^ (__ROR4__(v373 ^ v374 ^ v363 ^ v367, 22)
                                                                     + v366
                                                                     * __ROR4__(
                                                                         (v373 ^ v374 ^ v363 ^ v367) + 1419157410,
                                                                         27));
                                                        v376 = v373 ^ v374 ^ v363 ^ v367 ^ (WORD1(v1235)
                                                                                          * __ROR4__(v375 + v365, 9)
                                                                                          - __ROR4__(v375, 30));
                                                        v377 = v375 ^ (uAugend[0] * (v376 - puResult[0]) - (v376 >> 13));
                                                        v378 = v376 ^ (HIWORD(v1235) * __ROR4__(v377 ^ WORD1(v1235), 26)
                                                                     - __ROR4__(v377, 30));
                                                        v379 = v377 ^ (v365 - (v378 ^ 0xAB69605E));
                                                        v380 = v378 ^ (WORD1(v1235) * (puResult[0] ^ v379)) ^ __ROR4__(v379, 6);
                                                        v381 = v379 ^ (__ROR4__(v380, 30)
                                                                     + uAugend[0] * __ROR4__(v380 + v365, 15));
                                                        v382 = v380 ^ (HIWORD(v1235) * __ROR4__(v381 + 1419157410, 14)
                                                                     - __ROR4__(v381, 24));
                                                        v383 = v381 ^ __ROR4__(v382, 10) ^ (puResult[0]
                                                                                          * __ROR4__(
                                                                                              v382 ^ 0xAB69605E,
                                                                                              12));
                                                        v384 = v383 ^ (HIWORD(v1235)
                                                                     * (uAugend[0]
                                                                      + __ROR4__(
                                                                          ~(v382 ^ (v383 >> 10) ^ (WORD1(v1235)
                                                                                                 * (v383 ^ HIWORD(v1235)))),
                                                                          5)));
                                                        v385 = v382 ^ (v383 >> 10) ^ (WORD1(v1235)
                                                                                    * (v383 ^ HIWORD(v1235))) ^ (v384 - HIWORD(v1235)) ^ 0xAB69605E;
                                                        v386 = v384 ^ ((v385 >> 2)
                                                                     + puResult[0] * __ROR4__(v385 ^ HIWORD(v1235), 30));
                                                        v387 = v385 ^ (__ROR4__(v386, 25)
                                                                     + WORD1(v1235) * __ROR4__(v386 - v365, 6));
                                                        v388 = v386 ^ (uAugend[0] * (v387 ^ puResult[0])
                                                                     + __ROR4__(v387, 9));
                                                        v389 = v387 ^ (__ROR4__(v388, 25)
                                                                     + HIWORD(v1235) * __ROR4__(v388 ^ WORD1(v1235), 27));
                                                        v390 = v1233[0] ^ v388 ^ v389;
                                                        v391 = v389 ^ (puResult[0] * (__ROR4__(v390, 3) - WORD1(v1235)));
                                                        v392 = v390 ^ (uAugend[0] * __ROR4__(v391 - v365, 1)
                                                                     - __ROR4__(v391, 6));
                                                        v393 = v391 ^ (__ROR4__(v392, 18)
                                                                     + HIWORD(v1235) * __ROR4__(v392 - 1419157410, 29));
                                                        v394 = v392 ^ (puResult[0] * __ROR4__(v393 - 1419157410, 17)
                                                                     - __ROR4__(v393, 14));
                                                        v395 = v393 ^ (v394 >> 3) ^ (WORD1(v1235) * (uAugend[0] ^ v394));
                                                        v355 = v394 ^ v371 ^ __ROR4__(v395, 30) ^ (uAugend[0]
                                                                                                 * __ROR4__(
                                                                                                     v395 ^ v365,
                                                                                                     28));
                                                        v363 = v395 ^ v370;
                                                        v396 = (_BYTE *)v1220;
                                                        *(_BYTE *)(v1220 - 4) = v355;
                                                        *v396 = v363;
                                                        *(v396 - 5) = __ROR4__(v355, 8);
                                                        *(v396 - 1) = __ROR4__(v363, 8);
                                                        *(v396 - 6) = __ROR4__(v355, 16);
                                                        *(v396 - 2) = __ROR4__(v363, 16);
                                                        *(v396 - 7) = __ROR4__(v355, 24);
                                                        *(v396 - 3) = __ROR4__(v363, 24);
                                                        v371 = v372;
                                                        v370 = v373;
                                                        v1220 = (ULONGLONG)(v396 + 8);
                                                        --v369;
                                                        v368 = (unsigned __int8 *)Src;
                                                        v366 = puResult[0];
                                                      }
                                                      while ( v369 );
                                                      v346 = 0;
                                                      v88 = *(unsigned __int8 **)v1213;
                                                      v86 = (void *)v1223;
                                                      v82 = v1240;
                                                      v348 = Size;
                                                      v347 = pcchLength;
                                                      v333 = v1229;
                                                      v341 = (_DWORD *)v1225;
                                                      v364 = v1227;
                                                    }
                                                    for ( i1 = 0LL; i1 < v364; ++i1 )
                                                    {
                                                      v346 ^= *((_BYTE *)v341 + i1);
                                                    }
                                                    v1235 = v1226;
                                                    v398 = v333;
                                                    Src = v333;
                                                    v1229 = v333;
                                                    if ( v346 != *(_QWORD *)(v364 + ullAugend) )
                                                    {
                                                      operator delete(v341);
                                                      v174 = (unsigned __int8 *)pcchLength;
LABEL_483:
                                                      v84 = -805306367;
                                                      LODWORD(dwBytes) = -805306367;
                                                      v1225 = 0LL;
                                                      goto LABEL_337;
                                                    }
                                                    v399 = v348;
                                                    ullAugend = v348;
                                                    v400 = v347;
                                                    v1222 = v347;
                                                    uAddend = 0;
                                                    v1223 = (ULONGLONG)v341;
                                                    if ( (unsigned int)v1227 < 4 )
                                                    {
                                                      goto LABEL_485;
                                                    }
                                                    LODWORD(dwBytes) = *v341;
                                                    v401 = RtlULongLongAdd((ULONGLONG)v341, 4uLL, &v1223);
                                                    v1225 = v402;
                                                    v1229 = Src;
                                                    v1226 = v1235;
                                                    Size = v403;
                                                    v174 = v404;
                                                    if ( v401 < 0 )
                                                    {
                                                      goto LABEL_530;
                                                    }
                                                    v401 = RtlUIntAdd(0, 4u, &uAddend);
                                                    v1225 = (ULONGLONG)v341;
                                                    v1229 = Src;
                                                    v1226 = v1235;
                                                    Size = v399;
                                                    if ( v401 < 0 )
                                                    {
                                                      goto LABEL_530;
                                                    }
                                                    if ( (unsigned int)v1227 - uAddend < 4 )
                                                    {
                                                      v1229 = Src;
LABEL_528:
                                                      Size = v399;
                                                      v1226 = v1235;
                                                      v1225 = (ULONGLONG)v341;
LABEL_529:
                                                      v401 = STATUS_DATA_ERROR;
                                                      goto LABEL_530;
                                                    }
                                                    puResult[0] = *(_DWORD *)v1223;
                                                    v401 = RtlULongLongAdd(v1223, 4uLL, &v1223);
                                                    v1225 = v405;
                                                    v1229 = Src;
                                                    v1226 = v1235;
                                                    Size = v406;
                                                    if ( v401 < 0 )
                                                    {
                                                      goto LABEL_530;
                                                    }
                                                    v401 = RtlUIntAdd(uAddend, 4u, &uAddend);
                                                    v1225 = (ULONGLONG)v341;
                                                    v398 = Src;
                                                    v1229 = Src;
                                                    v1226 = v1235;
                                                    Size = v399;
                                                    if ( v401 < 0 )
                                                    {
                                                      goto LABEL_530;
                                                    }
                                                    if ( (unsigned int)v1227 - uAddend < puResult[0] )
                                                    {
LABEL_485:
                                                      v1229 = v398;
                                                    }
                                                    else
                                                    {
                                                      v401 = RtlUIntAdd(uAddend, puResult[0], &uAddend);
                                                      v1225 = (ULONGLONG)v341;
                                                      v1229 = Src;
                                                      v1226 = v1235;
                                                      Size = v399;
                                                      v174 = (unsigned __int8 *)v400;
                                                      if ( v401 < 0 )
                                                      {
                                                        goto LABEL_530;
                                                      }
                                                      if ( (unsigned __int64)v341 + (unsigned int)v1227 >= puResult[0] + v1223
                                                        && (unsigned __int64)v341
                                                         + (unsigned int)v1227
                                                         - puResult[0]
                                                         - v1223 < 8 )
                                                      {
                                                        v1227 = 0LL;
                                                        v1240 = 0LL;
                                                        *(_QWORD *)v1233 = 0LL;
                                                        v1232 = 0LL;
                                                        v401 = 0;
                                                        uAddend = 0;
                                                        v1225 = (ULONGLONG)v341;
                                                        v1229 = Src;
                                                        v407 = v1235;
                                                        v1226 = v1235;
                                                        Size = v399;
                                                        pcchLength = v400;
                                                        if ( !v1223 )
                                                        {
                                                          goto LABEL_513;
                                                        }
                                                        v1220 = v1223;
                                                        v401 = RtlULongLongAdd(v1223, puResult[0], &v1240);
                                                        v1225 = v408;
                                                        v1229 = Src;
                                                        v1226 = v407;
                                                        Size = v409;
                                                        v174 = (unsigned __int8 *)v1222;
                                                        if ( v401 >= 0 )
                                                        {
                                                          v1225 = v408;
                                                          v1229 = Src;
                                                          v1226 = v1235;
                                                          Size = v409;
                                                          pcchLength = v1222;
                                                          v410 = v1220;
                                                          if ( v1220 < v1240 )
                                                          {
                                                            v1225 = v408;
                                                            v1229 = Src;
                                                            v1226 = v1235;
                                                            v411 = ullAugend;
                                                            Size = ullAugend;
                                                            v412 = (void *)v1222;
                                                            pcchLength = v1222;
                                                            while ( 1 )
                                                            {
                                                              Src = v412;
                                                              v1222 = v411;
                                                              v1219 = v1225;
                                                              v401 = RtlULongLongAdd(v410, 4uLL, (ULONGLONG *)v1233);
                                                              v414 = 0;
                                                              if ( v401 < 0 )
                                                              {
                                                                break;
                                                              }
                                                              if ( *(_QWORD *)v1233 > v1240 )
                                                              {
                                                                v401 = STATUS_INVALID_PARAMETER;
                                                                goto LABEL_509;
                                                              }
                                                              uAugend[0] = 0;
                                                              v401 = RtlUIntAdd(4u, *v413, uAugend);
                                                              if ( v401 < 0 )
                                                              {
                                                                goto LABEL_509;
                                                              }
                                                              v401 = RtlULongLongAdd(v415, uAugend[0], &v1232);
                                                              v1225 = v1219;
                                                              v1229 = v416;
                                                              v1226 = v417;
                                                              Size = v411;
                                                              v412 = Src;
                                                              v174 = (unsigned __int8 *)Src;
                                                              if ( v401 < 0 )
                                                              {
                                                                v414 = 0;
                                                                goto LABEL_523;
                                                              }
                                                              v410 = v1232;
                                                              v418 = v1240;
                                                              v1229 = v416;
                                                              v1226 = v417;
                                                              if ( v1232 > v1240 )
                                                              {
                                                                v401 = STATUS_INVALID_PARAMETER;
                                                                v1225 = v1219;
                                                                Size = v1222;
                                                                goto LABEL_530;
                                                              }
                                                              ++uAddend;
                                                              v1225 = v1219;
                                                              v411 = v1222;
                                                              Size = v1222;
                                                              pcchLength = (size_t)Src;
                                                              if ( v1232 >= v1240 )
                                                              {
                                                                v1225 = v1219;
                                                                v1229 = v416;
                                                                v1226 = v417;
                                                                Size = v1222;
                                                                v174 = (unsigned __int8 *)Src;
                                                                pcchLength = (size_t)Src;
                                                                goto LABEL_511;
                                                              }
                                                            }
LABEL_521:
                                                            v174 = (unsigned __int8 *)pcchLength;
LABEL_523:
                                                            if ( v401 < 0 || (_DWORD)dwBytes == v414 )
                                                            {
                                                              goto LABEL_530;
                                                            }
                                                            goto LABEL_529;
                                                          }
                                                          v418 = v1240;
LABEL_511:
                                                          if ( v410 != v418 )
                                                          {
                                                            v401 = STATUS_INVALID_PARAMETER;
                                                            goto LABEL_530;
                                                          }
LABEL_513:
                                                          v419 = puResult[0];
                                                          if ( puResult[0] )
                                                          {
                                                            v420 = puResult[0];
                                                            v421 = GetProcessHeap();
                                                            v422 = HeapAlloc(v421, 8u, v420);
                                                            if ( !v422 )
                                                            {
                                                              ullAddend = 0LL;
                                                              LODWORD(v1242) = 0;
                                                              v401 = STATUS_NO_MEMORY;
LABEL_509:
                                                              v174 = (unsigned __int8 *)pcchLength;
                                                              goto LABEL_530;
                                                            }
                                                            v401 = 0;
                                                            v419 = puResult[0];
                                                          }
                                                          else
                                                          {
                                                            v422 = (void *)v1227;
                                                          }
                                                          if ( v1223 )
                                                          {
                                                            memcpy_0(v422, (const void *)v1223, v419);
                                                          }
                                                          ullAddend = (ULONGLONG)v422;
                                                          v414 = uAddend;
                                                          LODWORD(v1242) = uAddend;
                                                          goto LABEL_521;
                                                        }
LABEL_530:
                                                        v84 = v401 | 0x10000000;
                                                        LODWORD(dwBytes) = v84;
                                                        goto LABEL_337;
                                                      }
                                                      v1229 = Src;
                                                    }
                                                    v174 = (unsigned __int8 *)v400;
                                                    goto LABEL_528;
                                                  }
                                                  *((_DWORD *)v314 + 4) = v312;
                                                  v319 = GetProcessHeap();
                                                  v320 = HeapAlloc(v319, 8u, v312);
                                                  if ( v320 )
                                                  {
                                                    v314[3] = v320;
                                                    v311 = 0;
                                                    memcpy_0(v320, (const void *)pcchLength, v312);
                                                    goto LABEL_426;
                                                  }
LABEL_428:
                                                  v311 = STATUS_NO_MEMORY;
                                                  v326 = (void *)v314[1];
                                                  if ( v326 )
                                                  {
                                                    v327 = GetProcessHeap();
                                                    HeapFree(v327, 0, v326);
                                                    v314[1] = 0LL;
                                                  }
                                                  v328 = (void *)v314[3];
                                                  if ( v328 )
                                                  {
                                                    v329 = GetProcessHeap();
                                                    HeapFree(v329, 0, v328);
                                                    v314[3] = 0LL;
                                                  }
                                                  v330 = (void *)v314[5];
                                                  if ( v330 )
                                                  {
                                                    v331 = GetProcessHeap();
                                                    HeapFree(v331, 0, v330);
                                                    v314[5] = 0LL;
                                                  }
                                                  v332 = GetProcessHeap();
                                                  HeapFree(v332, 0, v314);
                                                  goto LABEL_438;
                                                }
                                                v1229 = 0LL;
                                                v84 = -805306345;
                                                v86 = (void *)v1222;
LABEL_532:
                                                v298 = (void *)v1235;
                                                goto LABEL_381;
                                              }
LABEL_337:
                                              if ( !v174 )
                                              {
LABEL_339:
                                                v273 = (_QWORD *)Size;
                                                if ( Size )
                                                {
                                                  v1219 = *(_QWORD *)(Size + 8);
                                                  if ( v1219 )
                                                  {
                                                    v274 = GetProcessHeap();
                                                    HeapFree(v274, 0, (LPVOID)v1219);
                                                    v273[1] = 0LL;
                                                  }
                                                  v1219 = v273[3];
                                                  if ( v1219 )
                                                  {
                                                    v275 = GetProcessHeap();
                                                    HeapFree(v275, 0, (LPVOID)v1219);
                                                    v273[3] = 0LL;
                                                  }
                                                  v1219 = v273[5];
                                                  if ( v1219 )
                                                  {
                                                    v276 = GetProcessHeap();
                                                    HeapFree(v276, 0, (LPVOID)v1219);
                                                    v273[5] = 0LL;
                                                  }
                                                  v277 = GetProcessHeap();
                                                  HeapFree(v277, 0, v273);
                                                }
                                                v278 = v1238;
                                                if ( v1238 )
                                                {
                                                  v279 = GetProcessHeap();
                                                  HeapFree(v279, 0, v278);
                                                }
                                                v280 = (void *)v1226;
                                                if ( v1226 )
                                                {
                                                  v281 = GetProcessHeap();
                                                  HeapFree(v281, 0, v280);
                                                }
                                                v282 = v1229;
                                                if ( v1229 )
                                                {
                                                  v1219 = *((_QWORD *)v1229 + 1);
                                                  if ( v1219 )
                                                  {
                                                    v283 = GetProcessHeap();
                                                    HeapFree(v283, 0, (LPVOID)v1219);
                                                    v282[1] = 0LL;
                                                  }
                                                  v1219 = v282[3];
                                                  if ( v1219 )
                                                  {
                                                    v284 = GetProcessHeap();
                                                    HeapFree(v284, 0, (LPVOID)v1219);
                                                    v282[3] = 0LL;
                                                  }
                                                  v1219 = v282[5];
                                                  if ( v1219 )
                                                  {
                                                    v285 = GetProcessHeap();
                                                    HeapFree(v285, 0, (LPVOID)v1219);
                                                    v282[5] = 0LL;
                                                  }
                                                  v286 = GetProcessHeap();
                                                  HeapFree(v286, 0, v282);
                                                }
                                                v287 = (void *)v1225;
                                                if ( v1225 )
                                                {
                                                  v288 = GetProcessHeap();
                                                  HeapFree(v288, 0, v287);
                                                }
                                                goto LABEL_361;
                                              }
LABEL_338:
                                              v272 = GetProcessHeap();
                                              HeapFree(v272, 0, v174);
                                              goto LABEL_339;
                                            }
                                            v84 = -1073741811;
                                            LODWORD(dwBytes) = -1073741811;
                                          }
                                          v174 = (unsigned __int8 *)v1222;
                                          v88 = v268;
                                          goto LABEL_337;
                                        }
                                      }
                                    }
                                    v241 = -1073741801;
                                    ullAugend = *((_QWORD *)v235 + 1);
                                    if ( ullAugend )
                                    {
                                      v244 = GetProcessHeap();
                                      HeapFree(v244, 0, (LPVOID)ullAugend);
                                      *((_QWORD *)v235 + 1) = 0LL;
                                    }
                                    ullAugend = *((_QWORD *)v235 + 3);
                                    if ( ullAugend )
                                    {
                                      v245 = GetProcessHeap();
                                      HeapFree(v245, 0, (LPVOID)ullAugend);
                                      *((_QWORD *)v235 + 3) = 0LL;
                                    }
                                    ullAugend = *((_QWORD *)v235 + 5);
                                    if ( ullAugend )
                                    {
                                      v246 = GetProcessHeap();
                                      HeapFree(v246, 0, (LPVOID)ullAugend);
                                      *((_QWORD *)v235 + 5) = 0LL;
                                    }
                                    v247 = GetProcessHeap();
                                    HeapFree(v247, 0, v235);
                                  }
                                  else
                                  {
                                    v241 = -1073741801;
                                  }
                                  v235 = (unsigned int *)Size;
                                  goto LABEL_294;
                                }
LABEL_239:
                                v94 = v82;
                                goto LABEL_117;
                              }
                            }
                          }
                        }
LABEL_587:
                        v94 = v82;
                        goto LABEL_117;
                      }
LABEL_141:
                      v84 = -1073741789;
LABEL_142:
                      LODWORD(dwBytes) = v84;
                      goto LABEL_143;
                    }
                    v84 = -1073741811;
                    goto LABEL_201;
                  }
                }
                v84 = -1073741811;
              }
LABEL_586:
              LODWORD(dwBytes) = v84;
              goto LABEL_587;
            }
LABEL_50:
            v61 = GetLastError();
            v64 = v61 < 0;
            if ( v61 > 0 )
            {
              v61 = (unsigned __int16)v61 | 0x80070000;
              v64 = v61 < 0;
            }
            v60 = 0;
            if ( !v64 )
            {
              v61 = -2147467259;
            }
            goto LABEL_100;
          }
        }
        v60 = 0;
        goto LABEL_100;
      }
      v5[823] = 0;
      memset_0(&unk_1801E9650, 0, 0x60uLL);
      v44 = v5;
      if ( !*v5 )
      {
        goto LABEL_44;
      }
      while ( 1 )
      {
        v45 = (const WCHAR *)v5;
        v46 = -1LL;
        v39 = 0;
        do
        {
          ++v46;
        }
        while ( *(_WORD *)&v5[2 * v46] );
        v47 = &v5[2 * v46];
        v48 = (HMODULE *)((char *)&unk_1801E9650 + 24 * v40);
        if ( !GetModuleHandleExW(0, v45, v48) )
        {
          break;
        }
        if ( *(_WORD *)*v48 == 23117
          && (v49 = *((int *)*v48 + 15), (unsigned int)v49 < 0x10000000)
          && (v50 = (char *)*v48 + v49, v50 >= (char *)*v48)
          && *(_DWORD *)v50 == 17744 )
        {
          if ( *((_WORD *)v50 + 12) == 267 || *((_WORD *)v50 + 12) == 523 )
          {
            *(_QWORD *)((char *)&unk_1801E9650 + 24 * v40 + 12) = *((_QWORD *)v50 + 17);
            *((_DWORD *)&unk_1801E9650 + 6 * v40 + 2) = *((_DWORD *)v50 + 20);
          }
          else
          {
            v39 = -1073741811;
          }
        }
        else
        {
          v39 = -1073741701;
        }
        v51 = *(_DWORD *)(v47 + 2);
        v5 = v47 + 6;
        v52 = 0;
        if ( v51 )
        {
          v53 = v40;
          do
          {
            v54 = v5;
            v55 = -1LL;
            do
            {
              ++v55;
            }
            while ( v5[v55] );
            v5 += v55 + 1;
            if ( v39 >= 0 )
            {
              v56 = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_1801E9650 + 3 * v53), v54);
              if ( !v56 )
              {
                goto LABEL_43;
              }
              off_1801E6050[v41] = v56;
              v53 = v40;
            }
            ++v41;
            ++v52;
          }
          while ( v52 < v51 );
        }
        ++v40;
        if ( !*v5 )
        {
          goto LABEL_43;
        }
      }
      v39 = -1073741702;
LABEL_43:
      if ( v44 )
      {
LABEL_44:
        v57 = GetProcessHeap();
        HeapFree(v57, 0, v44);
      }
      if ( v39 < 0 )
      {
        goto LABEL_14;
      }
      v3 = dword_1801EAC90;
    }
    dword_1801EAC90 = v3 + 1;
    goto LABEL_48;
  }
LABEL_1579:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1260);
  return v1;
}
