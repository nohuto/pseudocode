/*
 * XREFs of ??0AtmosCheck@@QEAA@XZ
 * Callers:
 *     ??$Make@VAtmosCheck@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAtmosCheck@@@12@XZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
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
 *     _alloca_probe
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
  AtmosCheck *v1; // rbx
  _QWORD *v2; // rax
  int v3; // r12d
  int v4; // eax
  _BYTE *v5; // rbx
  int v6; // r15d
  int v7; // eax
  unsigned int v8; // esi
  unsigned int v9; // r11d
  _BYTE *v10; // r12
  unsigned __int8 *v11; // r13
  __int64 v12; // r14
  int v13; // r10d
  int v14; // r9d
  int v15; // r11d
  unsigned int v16; // r8d
  int v17; // r11d
  unsigned int v18; // r8d
  int v19; // r11d
  int v20; // r8d
  unsigned int v21; // r11d
  int v22; // r8d
  int v23; // r11d
  int v24; // r8d
  unsigned int v25; // r11d
  int v26; // r8d
  int v27; // r11d
  unsigned int v28; // esi
  int v29; // r11d
  int v30; // esi
  int v31; // r11d
  int v32; // esi
  unsigned int v33; // r11d
  int v34; // esi
  int v35; // r11d
  int v36; // esi
  unsigned int v37; // r11d
  int v38; // esi
  char v39; // al
  unsigned __int64 v40; // rcx
  int v41; // r14d
  unsigned int v42; // r15d
  HMODULE *v43; // rdi
  __int64 v44; // rbx
  void * near **v45; // rax
  unsigned int (__fastcall **v46)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int64 v47; // rdx
  const WCHAR *v48; // rdx
  __int64 v49; // rax
  _BYTE *v50; // rbx
  HMODULE *v51; // rdi
  __int64 v52; // rcx
  unsigned __int64 v53; // rcx
  unsigned int v54; // r12d
  unsigned int mm; // edi
  const CHAR *v56; // rdx
  __int64 v57; // rax
  void **v58; // rcx
  HANDLE v59; // rax
  int v60; // esi
  signed int LastError; // edi
  __int64 v62; // r14
  wchar_t *v63; // rax
  bool v64; // sf
  wchar_t *v65; // rbx
  __int64 i; // r9
  wchar_t *v67; // r8
  signed int v68; // eax
  unsigned int (__fastcall *v69)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  DWORD CurrentThreadId; // eax
  __int64 v71; // r14
  wchar_t *v72; // rax
  wchar_t *v73; // rbx
  __int64 j; // r9
  wchar_t *v75; // r8
  signed int v76; // eax
  HANDLE CurrentProcess; // rax
  bool v78; // sf
  unsigned int v79; // r13d
  HLOCAL v80; // rax
  int v81; // r12d
  int v82; // esi
  _QWORD *v83; // rbx
  HANDLE ProcessHeap; // rax
  WCHAR *v85; // rsi
  HANDLE v86; // rax
  unsigned int v87; // edi
  NTSTATUS v88; // eax
  NTSTATUS v89; // eax
  UINT v90; // r11d
  NTSTATUS v91; // eax
  UINT v92; // r9d
  UINT v93; // r11d
  int v94; // r10d
  NTSTATUS v95; // eax
  UINT v96; // r11d
  int v97; // r10d
  NTSTATUS v98; // eax
  size_t v99; // rdx
  const wchar_t *v100; // rcx
  UINT v101; // r11d
  UINT v102; // r10d
  NTSTATUS v103; // eax
  UINT v104; // r11d
  NTSTATUS v105; // eax
  UINT v106; // r11d
  int v107; // r10d
  NTSTATUS v108; // eax
  int v109; // r10d
  UINT v110; // edi
  HANDLE v111; // rax
  LPVOID v112; // rax
  UINT v113; // r10d
  NTSTATUS v114; // eax
  _DWORD *v115; // r11
  UINT v116; // r10d
  UINT v117; // r10d
  UINT *v118; // r11
  ULONGLONG v119; // r11
  unsigned int v120; // r10d
  size_t v121; // r9
  _DWORD *v122; // r11
  int v123; // r9d
  ULONGLONG v124; // r11
  UINT v125; // r10d
  UINT v126; // r10d
  UINT *v127; // r9
  ULONGLONG v128; // r9
  unsigned int v129; // r10d
  _DWORD *v130; // r9
  size_t v131; // rdx
  const wchar_t *v132; // rcx
  int v133; // r9d
  UINT *v134; // rdi
  unsigned int v135; // r10d
  unsigned int v136; // r10d
  UINT v137; // r11d
  UINT *v138; // rdi
  int v139; // r11d
  __int64 v140; // r9
  int v141; // r9d
  ULONGLONG v142; // r11
  UINT v143; // r10d
  UINT v144; // r10d
  UINT *v145; // rdi
  unsigned int v146; // r10d
  int v147; // r9d
  UINT v148; // r11d
  UINT *v149; // rdi
  unsigned int v150; // r10d
  UINT v151; // ecx
  UINT v152; // edi
  UINT v153; // r11d
  UINT v154; // r11d
  UINT v155; // r11d
  UINT v156; // r11d
  UINT v157; // r9d
  NTSTATUS v158; // r12d
  UINT v159; // ecx
  UINT v160; // edi
  HANDLE v161; // rax
  char *v162; // rax
  char *v163; // rdi
  unsigned int v164; // r9d
  ULONGLONG v165; // rcx
  HANDLE v166; // rax
  unsigned __int8 *v167; // r12
  unsigned __int64 v168; // rdi
  char *v169; // r8
  unsigned __int8 v170; // al
  unsigned __int64 v171; // rcx
  unsigned __int8 *v172; // rdx
  unsigned int v173; // r10d
  unsigned int v174; // r11d
  unsigned int v175; // edi
  int v176; // r9d
  unsigned int v177; // r11d
  char v178; // r10
  UINT v179; // eax
  int v180; // r8d
  int v181; // ecx
  unsigned int v182; // r11d
  unsigned int v183; // r8d
  unsigned int v184; // r15d
  int v185; // r14d
  char *v186; // r13
  char v187; // al
  int v188; // edi
  unsigned __int8 *v189; // rcx
  int v190; // r15d
  int v191; // r13d
  unsigned __int64 v192; // r12
  unsigned int v193; // esi
  int v194; // r9d
  int v195; // r8d
  int v196; // r11d
  int v197; // r10d
  int v198; // r11d
  int v199; // r10d
  int v200; // r11d
  unsigned int v201; // r10d
  int v202; // r11d
  int v203; // r10d
  int v204; // r11d
  int v205; // r10d
  int v206; // r11d
  int v207; // r10d
  unsigned int v208; // r11d
  unsigned int v209; // r10d
  int v210; // r11d
  int v211; // r10d
  int v212; // r11d
  int v213; // r10d
  int v214; // r11d
  int v215; // r10d
  int v216; // r11d
  int v217; // r10d
  unsigned int v218; // r11d
  int v219; // r10d
  int v220; // r11d
  HANDLE v221; // rax
  LPVOID v222; // rdi
  HANDLE v223; // rax
  void *v224; // rax
  HANDLE v225; // rax
  LPVOID v226; // rax
  _OWORD *v227; // rcx
  HANDLE v228; // rax
  _QWORD *v229; // rax
  int v230; // r12d
  HANDLE v231; // rax
  HANDLE v232; // rax
  HANDLE v233; // rax
  HANDLE v234; // rax
  HANDLE v235; // rax
  UINT v236; // ecx
  NTSTATUS v237; // r12d
  UINT v238; // edi
  HANDLE v239; // rax
  WCHAR *v240; // rax
  __int64 v241; // r10
  const void **v242; // rdi
  WCHAR *v243; // rcx
  ULONGLONG v244; // rcx
  WCHAR *v245; // r9
  ULONGLONG v246; // rcx
  WCHAR *v247; // r9
  HANDLE v248; // rax
  NTSTATUS v249; // eax
  void *v250; // r9
  void *v251; // r10
  UINT v252; // ecx
  SIZE_T v253; // rax
  HANDLE v254; // rax
  _QWORD *v255; // rdi
  HANDLE v256; // rax
  HANDLE v257; // rax
  HANDLE v258; // rax
  HANDLE v259; // rax
  void *v260; // rdi
  HANDLE v261; // rax
  HANDLE v262; // rax
  _QWORD *v263; // rdi
  HANDLE v264; // rax
  HANDLE v265; // rax
  HANDLE v266; // rax
  HANDLE v267; // rax
  HANDLE v268; // rax
  void *v269; // r13
  HANDLE v270; // rax
  void *v271; // r13
  HANDLE v272; // rax
  HANDLE v273; // rax
  HANDLE v274; // rax
  DWORD ModuleFileNameW; // eax
  __int64 v276; // rcx
  void *v277; // rdi
  void *v278; // r9
  void *v279; // r10
  void *v280; // r12
  unsigned int *v281; // rcx
  unsigned int v282; // edi
  int v283; // r10d
  void *v284; // r9
  ULONGLONG v285; // rcx
  unsigned int jj; // edi
  unsigned int v287; // r10d
  UINT v288; // edi
  void *v289; // r9
  UINT v290; // ecx
  void *v291; // r9
  UINT v292; // edi
  HANDLE v293; // rax
  WCHAR *v294; // rax
  WCHAR *v295; // rdi
  signed int v296; // eax
  FARPROC v297; // rax
  int v298; // eax
  unsigned int v299; // r11d
  NTSTATUS v300; // r12d
  unsigned int *v301; // rcx
  UINT v302; // r9d
  int v303; // r11d
  UINT v304; // r9d
  int v305; // r11d
  UINT v306; // edi
  int v307; // r11d
  int v308; // r11d
  UINT v309; // r10d
  int v310; // r11d
  int v311; // r9d
  int v312; // r10d
  int v313; // r11d
  HANDLE v314; // rax
  SIZE_T v315; // rcx
  HANDLE v316; // rax
  void *v317; // rcx
  void *v318; // rdi
  size_t v319; // rax
  unsigned int v320; // r12d
  HANDLE v321; // rax
  void *v322; // rcx
  HANDLE v323; // rax
  void *v324; // rcx
  SIZE_T v325; // rax
  HANDLE v326; // rax
  HANDLE v327; // rax
  HANDLE v328; // rax
  HANDLE v329; // rax
  unsigned int *v330; // rax
  unsigned int *v331; // r10
  HANDLE v332; // rax
  HANDLE v333; // rax
  HANDLE v334; // rax
  HANDLE v335; // rax
  int v336; // r12d
  _DWORD *v337; // r9
  unsigned __int8 v338; // al
  unsigned __int8 *v339; // r8
  unsigned __int16 *v340; // rdx
  int v341; // r10d
  ULONGLONG v342; // r11
  char v343; // cl
  void *v344; // rdx
  int v345; // r9d
  int v346; // r12d
  int v347; // ecx
  unsigned int v348; // r12d
  int v349; // r13d
  unsigned int v350; // r8d
  unsigned int v351; // eax
  SIZE_T v352; // r14
  int v353; // r15d
  int v354; // ecx
  int v355; // edx
  int v356; // r8d
  int v357; // r11d
  _BYTE *v358; // rsi
  unsigned __int8 *v359; // rbx
  int v360; // r14d
  int v361; // r13d
  SIZE_T v362; // rax
  int v363; // r10d
  int v364; // r9d
  int v365; // r12d
  unsigned int v366; // r8d
  int v367; // r12d
  unsigned int v368; // r8d
  int v369; // r12d
  int v370; // r8d
  unsigned int v371; // r12d
  int v372; // r8d
  int v373; // r12d
  int v374; // r8d
  unsigned int v375; // r12d
  int v376; // r8d
  int v377; // r12d
  unsigned int v378; // r8d
  int v379; // r12d
  int v380; // r8d
  int v381; // r12d
  int v382; // r8d
  unsigned int v383; // r12d
  int v384; // r8d
  int v385; // r12d
  int v386; // r8d
  unsigned int v387; // r12d
  int v388; // r8d
  SIZE_T kk; // rcx
  void *v390; // rdi
  NTSTATUS v391; // r12d
  unsigned __int16 *v392; // r9
  ULONGLONG v393; // r10
  unsigned __int16 *v394; // r9
  ULONGLONG v395; // r10
  void *v396; // rdx
  void *v397; // r8
  unsigned __int16 *v398; // r9
  ULONGLONG v399; // r10
  _QWORD *v400; // r11
  unsigned __int16 *v401; // r9
  ULONGLONG v402; // r10
  _QWORD *v403; // r11
  unsigned __int16 *v404; // r9
  ULONGLONG v405; // r10
  ULONGLONG v406; // rdi
  ULONGLONG v407; // r11
  UINT *v408; // r11
  ULONGLONG v409; // r11
  void *v410; // r9
  ULONGLONG v411; // r10
  ULONGLONG v412; // rcx
  unsigned int v413; // ecx
  unsigned int v414; // edi
  HANDLE v415; // rax
  void *v416; // rdi
  int v417; // edi
  int *v418; // r10
  ULONGLONG v419; // r11
  int *v420; // r12
  ULONGLONG v421; // rcx
  int v422; // edi
  unsigned int v423; // r9d
  int v424; // edi
  LPVOID *v425; // r10
  ULONGLONG v426; // r11
  LPVOID *v427; // rax
  ULONGLONG v428; // rcx
  unsigned int v429; // edi
  unsigned int v430; // r9d
  int v431; // edi
  _DWORD *v432; // r10
  ULONGLONG v433; // r11
  _DWORD *v434; // rax
  ULONGLONG v435; // rcx
  unsigned int v436; // edi
  unsigned int v437; // r9d
  unsigned int v438; // edi
  ULONGLONG v439; // r10
  ULONGLONG v440; // r11
  ULONGLONG v441; // rcx
  unsigned int v442; // edi
  unsigned int v443; // r9d
  int v444; // edi
  unsigned int *v445; // r10
  unsigned int *v446; // rax
  unsigned int *v447; // rcx
  unsigned int v448; // edi
  const void *v449; // r11
  unsigned int *v450; // rdi
  unsigned int v451; // esi
  int v452; // eax
  char *v453; // rbx
  int v454; // eax
  unsigned int v455; // r15d
  unsigned int v456; // r11d
  _BYTE *v457; // r14
  unsigned __int8 *v458; // rsi
  __int64 v459; // r13
  int v460; // ebx
  int v461; // r10d
  int v462; // r9d
  int v463; // r11d
  unsigned int v464; // r8d
  int v465; // r11d
  unsigned int v466; // r8d
  int v467; // r11d
  int v468; // r8d
  unsigned int v469; // r11d
  int v470; // r8d
  int v471; // r11d
  int v472; // r8d
  unsigned int v473; // r11d
  int v474; // r8d
  int v475; // r11d
  unsigned int v476; // r15d
  int v477; // r11d
  int v478; // r15d
  int v479; // edx
  int v480; // r15d
  unsigned int v481; // r11d
  int v482; // r15d
  int v483; // r11d
  int v484; // r15d
  unsigned int v485; // r11d
  int v486; // r15d
  unsigned __int64 v487; // rcx
  char v488; // al
  WCHAR *v489; // rbx
  int v490; // r13d
  HMODULE *v491; // rdi
  __int64 v492; // rbx
  void * near **v493; // rax
  unsigned int (__fastcall **v494)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int64 v495; // rdx
  const WCHAR *v496; // rdx
  __int64 v497; // rax
  WCHAR *v498; // rbx
  HMODULE *v499; // rdi
  __int64 v500; // rcx
  unsigned __int64 v501; // rcx
  unsigned int v502; // edi
  __int64 v503; // rcx
  const CHAR *v504; // rdx
  __int64 v505; // rax
  void **v506; // rcx
  void *v507; // rdi
  HANDLE v508; // rax
  int v509; // eax
  char *v510; // rbx
  int v511; // eax
  unsigned int v512; // r14d
  unsigned int v513; // r11d
  _BYTE *v514; // r15
  unsigned __int8 *v515; // rsi
  __int64 v516; // r13
  int v517; // ebx
  int v518; // r10d
  int v519; // r9d
  int v520; // r11d
  unsigned int v521; // r8d
  int v522; // r11d
  unsigned int v523; // r8d
  int v524; // r11d
  int v525; // r8d
  unsigned int v526; // r11d
  int v527; // r8d
  int v528; // r11d
  int v529; // r8d
  unsigned int v530; // r11d
  int v531; // r8d
  int v532; // r11d
  unsigned int v533; // r14d
  int v534; // r11d
  int v535; // r14d
  int v536; // r11d
  int v537; // r14d
  unsigned int v538; // r11d
  int v539; // r14d
  int v540; // r11d
  int v541; // r14d
  unsigned int v542; // r11d
  int v543; // r14d
  unsigned __int64 v544; // rcx
  char v545; // al
  WCHAR *v546; // rbx
  int v547; // r13d
  HMODULE *v548; // rdi
  __int64 v549; // rbx
  void * near **v550; // rax
  unsigned int (__fastcall **v551)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int64 v552; // rdx
  const WCHAR *v553; // rdx
  __int64 v554; // rax
  WCHAR *v555; // rbx
  HMODULE *v556; // rdi
  __int64 v557; // rcx
  unsigned __int64 v558; // rcx
  unsigned int v559; // edi
  __int64 v560; // rcx
  const CHAR *v561; // rdx
  __int64 v562; // rax
  void **v563; // rcx
  void *v564; // rdi
  HANDLE v565; // rax
  unsigned int v566; // ebx
  signed int v567; // eax
  signed int v568; // r13d
  _DWORD *v569; // rdi
  bool v570; // sf
  void *v571; // rax
  void *v572; // rax
  _DWORD *v573; // rbx
  unsigned int v574; // r13d
  unsigned int v575; // r9d
  __int64 v576; // r8
  unsigned int v577; // ecx
  unsigned int *v578; // rdx
  bool v579; // sf
  _DWORD *v580; // rax
  WARBIRD_DELAY_LOAD *v581; // rdi
  _DWORD *v582; // r15
  unsigned int n; // r14d
  __int64 v584; // rax
  const wchar_t *v585; // rcx
  const wchar_t **v586; // rdx
  __int64 v587; // rdi
  __int64 v588; // rax
  __int64 v589; // rcx
  ULONGLONG v590; // rbx
  char *v591; // r11
  unsigned __int16 *v592; // r8
  int v593; // eax
  unsigned int v594; // r14d
  unsigned int v595; // r13d
  _BYTE *v596; // r15
  unsigned __int8 *v597; // rsi
  __int64 v598; // rbx
  int v599; // r11d
  int v600; // r10d
  int v601; // r9d
  int v602; // r13d
  unsigned int v603; // r8d
  int v604; // r13d
  unsigned int v605; // r8d
  int v606; // r13d
  int v607; // r8d
  unsigned int v608; // r13d
  int v609; // r8d
  int v610; // r13d
  int v611; // r8d
  unsigned int v612; // r13d
  int v613; // r8d
  int v614; // r13d
  unsigned int v615; // r14d
  int v616; // r13d
  int v617; // r14d
  int v618; // r13d
  int v619; // r14d
  unsigned int v620; // edi
  int v621; // r14d
  int v622; // edi
  int v623; // r14d
  unsigned int v624; // edi
  int v625; // r14d
  unsigned __int64 v626; // rcx
  char v627; // al
  _BYTE *v628; // r11
  unsigned __int64 v629; // rcx
  _QWORD *v630; // rdx
  __int64 v631; // r8
  unsigned int ii; // ecx
  __int64 v633; // rax
  void *v634; // rax
  _QWORD *v635; // rbx
  unsigned int v636; // r8d
  _QWORD *v637; // rdx
  __int16 *v638; // rcx
  __int64 v639; // rax
  __int16 v640; // r9
  _WORD *v641; // rcx
  void *v642; // rax
  __int64 v643; // r9
  signed int v644; // eax
  LPVOID v645; // rax
  __int64 v646; // r9
  void **v647; // rax
  signed int v648; // eax
  signed int v649; // eax
  unsigned __int16 *v650; // rax
  __int64 v651; // rcx
  _WORD *v652; // rdi
  __int64 v653; // rcx
  void **v654; // rax
  void **v655; // rax
  void **v656; // rax
  signed int v657; // eax
  unsigned int v658; // ebx
  unsigned __int16 *v659; // rax
  bool v660; // sf
  int v661; // eax
  HMODULE *v662; // rdi
  __int64 v663; // rbx
  void * near **v664; // rax
  unsigned int (__fastcall **v665)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int64 v666; // rdx
  int v667; // esi
  unsigned int v668; // edi
  int v669; // ebx
  __int64 v670; // rax
  __int64 v671; // rax
  bool v672; // sf
  ULONGLONG v673; // rax
  signed int v674; // eax
  __int64 v675; // rax
  int v676; // ebx
  signed int v677; // eax
  unsigned int v678; // edx
  int v679; // eax
  __int32 v680; // ebx
  void *v681; // rdi
  int v682; // edi
  void *v683; // rdi
  int v684; // edi
  UINT v685; // edi
  __int64 v686; // rdx
  __int64 v687; // rdi
  bool v688; // sf
  __int64 v689; // rax
  bool v690; // sf
  void *v691; // rdi
  __int64 v692; // rbx
  int v693; // edi
  int v694; // eax
  int v695; // r13d
  int v696; // ebx
  UINT v697; // edi
  UINT v698; // edi
  __int64 v699; // rax
  int v700; // edx
  int v701; // ecx
  __int64 v702; // rax
  int v703; // eax
  void *v704; // rdi
  __int64 v705; // rax
  __int64 v706; // rax
  WARBIRD_DELAY_LOAD *v707; // r13
  unsigned __int16 *v708; // rax
  unsigned __int16 *v709; // rdi
  signed int v710; // edi
  bool v711; // sf
  int v712; // eax
  const WCHAR *v713; // rcx
  unsigned int (__fastcall *v714)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v715; // rax
  __int32 v716; // edx
  __int32 v717; // r9d
  __int32 v718; // r8d
  __int32 v719; // r10d
  int v720; // ecx
  int v721; // r11d
  WCHAR *v722; // rdx
  __int64 v723; // rdi
  ULONGLONG v724; // rax
  int v725; // r8d
  unsigned __int8 *v726; // r9
  ULONGLONG v727; // r10
  int v728; // r8d
  void *v729; // rdi
  __int64 v730; // rax
  __int64 v731; // rcx
  __int64 v732; // rcx
  __int64 v733; // rcx
  int v734; // eax
  HMODULE *v735; // rdi
  __int64 v736; // rbx
  void * near **v737; // rax
  unsigned int (__fastcall **v738)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int64 v739; // rdx
  int v740; // r13d
  int v741; // eax
  char *v742; // rax
  int v743; // r15d
  int v744; // esi
  unsigned int v745; // r13d
  unsigned int v746; // r11d
  _BYTE *v747; // r14
  unsigned __int8 *v748; // rax
  __int64 v749; // rbx
  int v750; // r10d
  int v751; // r9d
  int v752; // r11d
  unsigned int v753; // r8d
  int v754; // r11d
  unsigned int v755; // r8d
  int v756; // r11d
  int v757; // r8d
  unsigned int v758; // r11d
  int v759; // r8d
  int v760; // r11d
  int v761; // r8d
  unsigned int v762; // r11d
  int v763; // edx
  int v764; // r11d
  unsigned int v765; // r13d
  int v766; // r11d
  int v767; // r13d
  int v768; // r11d
  int v769; // r13d
  unsigned int v770; // edi
  int v771; // r13d
  int v772; // edi
  int v773; // r13d
  unsigned int v774; // edi
  int v775; // r13d
  unsigned __int64 v776; // rcx
  char v777; // al
  const WCHAR *v778; // rbx
  int v779; // esi
  HMODULE *v780; // rdi
  __int64 v781; // rbx
  void * near **v782; // rax
  unsigned int (__fastcall **v783)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int64 v784; // rdx
  __int64 v785; // rax
  WARBIRD_DELAY_LOAD *v786; // r13
  unsigned __int16 *v787; // rax
  unsigned __int16 *v788; // rdi
  signed int v789; // eax
  signed int v790; // edi
  int v791; // eax
  const WCHAR *v792; // rcx
  unsigned int (__fastcall *v793)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v794; // rax
  int v795; // eax
  __int32 v796; // edx
  __int32 v797; // r9d
  __int32 v798; // r8d
  __int32 v799; // r10d
  int v800; // esi
  int v801; // r11d
  WCHAR *v802; // rdx
  ULONGLONG v803; // rax
  int v804; // r8d
  unsigned __int8 *v805; // r9
  ULONGLONG v806; // r10
  char v807; // r15
  int v808; // r8d
  WARBIRD_DELAY_LOAD *v809; // rdi
  LPVOID v810; // r13
  char v811; // al
  unsigned __int32 v812; // ebx
  __int32 v813; // ecx
  __int32 v814; // r10d
  signed int v815; // r11d
  int v816; // edi
  int v817; // r13d
  __int64 v818; // rax
  __int64 v819; // rax
  void *v820; // rcx
  __int64 v821; // rax
  unsigned __int16 *v822; // rax
  signed int v823; // edi
  bool v824; // sf
  int v825; // eax
  char *v826; // rcx
  unsigned int (__fastcall *v827)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v828; // rax
  int v829; // eax
  int v830; // edx
  __int32 v831; // r9d
  int v832; // r8d
  int v833; // r10d
  int v834; // ecx
  int v835; // eax
  unsigned __int8 *v836; // rdx
  ULONGLONG v837; // rax
  signed int v838; // r10d
  ULONGLONG v839; // rsi
  int v840; // r8d
  unsigned __int8 *v841; // r9
  ULONGLONG v842; // r11
  int v843; // r8d
  void *v844; // rdi
  bool v845; // zf
  __int64 v846; // rax
  ULONGLONG v847; // rax
  WARBIRD_DELAY_LOAD *v848; // rdi
  __int64 v849; // rax
  signed int v850; // edi
  bool v851; // sf
  WARBIRD_DELAY_LOAD *v852; // r13
  int v853; // eax
  unsigned __int16 *v854; // rcx
  unsigned int (__fastcall *v855)(WARBIRD_DELAY_LOAD *__hidden, int); // rdi
  __int64 v856; // rax
  int v857; // eax
  int v858; // edx
  signed int v859; // r9d
  int v860; // r8d
  int v861; // r10d
  int v862; // ecx
  int v863; // eax
  unsigned __int16 *v864; // rdx
  unsigned __int16 *v865; // rax
  signed int v866; // r11d
  unsigned __int16 *v867; // r15
  char v868; // si
  int v869; // r8d
  unsigned __int8 *v870; // r9
  signed __int64 v871; // r10
  int v872; // r8d
  WCHAR *v873; // r13
  const WCHAR *v874; // rdx
  __int64 v875; // rax
  const WCHAR *v876; // rbx
  HMODULE *v877; // rdi
  __int64 v878; // rcx
  unsigned __int64 v879; // rcx
  unsigned int v880; // edi
  __int64 v881; // rcx
  const CHAR *v882; // rdx
  __int64 v883; // rax
  void **v884; // rcx
  HANDLE v885; // rax
  __int64 v886; // rbx
  int v887; // eax
  HMODULE *v888; // rdi
  void * near **v889; // rax
  unsigned int (__fastcall **v890)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int64 v891; // rdx
  void *v892; // rbx
  HANDLE v893; // rax
  _OWORD *v894; // rsi
  HANDLE v895; // rax
  _QWORD *v896; // rax
  UINT v897; // r10d
  UINT v898; // r11d
  NTSTATUS v899; // eax
  UINT v900; // r10d
  UINT v901; // r11d
  int v902; // r9d
  NTSTATUS v903; // eax
  UINT v904; // r10d
  UINT v905; // r11d
  int v906; // r9d
  NTSTATUS v907; // eax
  int v908; // r9d
  UINT v909; // edi
  HANDLE v910; // rax
  LPVOID v911; // rax
  NTSTATUS v912; // eax
  UINT *v913; // r9
  UINT v914; // r10d
  __int64 v915; // r11
  UINT v916; // r9d
  UINT v917; // r10d
  __int64 v918; // r11
  UINT *v919; // r10
  ULONGLONG v920; // r10
  unsigned int v921; // r9d
  int v922; // r11d
  _DWORD *v923; // r10
  unsigned int v924; // edi
  UINT v925; // r10d
  __int64 v926; // r11
  UINT *v927; // r9
  ULONGLONG v928; // r9
  int v929; // r10d
  _DWORD *v930; // r9
  unsigned int v931; // edi
  UINT v932; // r10d
  UINT v933; // r11d
  UINT *v934; // r9
  ULONGLONG v935; // r9
  int v936; // r10d
  _DWORD *v937; // r9
  UINT v938; // ecx
  UINT v939; // r11d
  UINT v940; // edi
  SIZE_T v941; // r11
  _DWORD *v942; // r13
  NTSTATUS v943; // edi
  UINT v944; // r9d
  WCHAR *v945; // r11
  UINT v946; // ecx
  UINT v947; // edi
  HANDLE v948; // rax
  _DWORD *v949; // rax
  unsigned int v950; // r10d
  void *v951; // r9
  ULONGLONG v952; // rcx
  char *v953; // r9
  HANDLE v954; // rax
  int v955; // edi
  void *v956; // rdi
  _BYTE *v957; // rcx
  unsigned int v958; // r11d
  unsigned __int8 v959; // al
  unsigned __int64 v960; // rdx
  unsigned __int8 v961; // r8
  unsigned __int8 *v962; // r9
  _BYTE *v963; // rdx
  int v964; // r8d
  int v965; // r10d
  int v966; // edx
  char v967; // r11
  unsigned int v968; // eax
  int v969; // r8d
  unsigned int v970; // ecx
  unsigned int v971; // r8d
  unsigned int v972; // r15d
  unsigned int v973; // r14d
  int v974; // r12d
  _BYTE *v975; // r13
  char v976; // cl
  unsigned __int8 *v977; // rdx
  int v978; // r15d
  int v979; // r13d
  unsigned __int64 v980; // rax
  unsigned int v981; // r12d
  int v982; // ebx
  int v983; // r10d
  int v984; // r9d
  int v985; // r8d
  int v986; // r11d
  int v987; // r8d
  int v988; // r11d
  int v989; // r8d
  unsigned int v990; // r11d
  int v991; // r8d
  int v992; // r11d
  int v993; // r8d
  int v994; // r11d
  int v995; // r8d
  int v996; // r11d
  unsigned int v997; // r8d
  unsigned int v998; // r11d
  int v999; // r8d
  int v1000; // r11d
  int v1001; // r8d
  int v1002; // r11d
  int v1003; // r8d
  int v1004; // r11d
  int v1005; // r8d
  int v1006; // r11d
  unsigned int v1007; // r8d
  int v1008; // r11d
  int v1009; // r8d
  unsigned int v1010; // r8d
  HANDLE v1011; // rax
  _QWORD *v1012; // r14
  HANDLE v1013; // rax
  void *v1014; // rax
  HANDLE v1015; // rax
  _OWORD *v1016; // rax
  HANDLE v1017; // rax
  _QWORD *v1018; // rax
  int v1019; // edi
  HANDLE v1020; // rax
  HANDLE v1021; // rax
  HANDLE v1022; // rax
  HANDLE v1023; // rax
  void *v1024; // r14
  HANDLE v1025; // rax
  WCHAR *v1026; // rax
  HANDLE v1027; // rax
  HANDLE v1028; // rax
  HANDLE v1029; // rax
  HANDLE v1030; // rax
  NTSTATUS v1031; // edi
  UINT v1032; // r11d
  UINT v1033; // r11d
  UINT v1034; // edi
  HANDLE v1035; // rax
  _DWORD *v1036; // rax
  LPVOID v1037; // rcx
  ULONGLONG v1038; // rcx
  void *v1039; // r9
  ULONGLONG v1040; // rcx
  void *v1041; // r9
  HANDLE v1042; // rax
  NTSTATUS v1043; // eax
  SIZE_T v1044; // r9
  UINT v1045; // ecx
  HANDLE v1046; // rax
  void *v1047; // r14
  HANDLE v1048; // rax
  void *v1049; // r14
  HANDLE v1050; // rax
  void *v1051; // r14
  HANDLE v1052; // rax
  HANDLE v1053; // rax
  void *v1054; // r14
  HANDLE v1055; // rax
  HANDLE v1056; // rax
  void *v1057; // r15
  HANDLE v1058; // rax
  void *v1059; // r15
  HANDLE v1060; // rax
  void *v1061; // r15
  HANDLE v1062; // rax
  HANDLE v1063; // rax
  void *v1064; // r14
  HANDLE v1065; // rax
  _DWORD *v1066; // rdi
  unsigned int v1067; // r9d
  ULONGLONG v1068; // r10
  _DWORD *v1069; // r11
  _DWORD *v1070; // rax
  int v1071; // r9d
  SIZE_T v1072; // r9
  int v1073; // r10d
  unsigned int *v1074; // rcx
  int v1075; // r10d
  SIZE_T v1076; // r9
  unsigned int *v1077; // rcx
  int v1078; // r10d
  SIZE_T v1079; // r9
  UINT v1080; // ecx
  UINT v1081; // r10d
  SIZE_T v1082; // r9
  UINT v1083; // edi
  HANDLE v1084; // rax
  WCHAR *v1085; // rax
  WCHAR *v1086; // rdx
  signed int v1087; // eax
  FARPROC ProcAddress; // rax
  int v1089; // eax
  unsigned int v1090; // r9d
  NTSTATUS v1091; // edi
  int v1092; // r9d
  ULONGLONG v1093; // r11
  UINT v1094; // r11d
  int v1095; // r9d
  int v1096; // r9d
  UINT v1097; // r10d
  UINT v1098; // r10d
  int v1099; // r9d
  int v1100; // r9d
  int v1101; // r9d
  int v1102; // r10d
  int v1103; // r11d
  HANDLE v1104; // rax
  SIZE_T *v1105; // rax
  SIZE_T *v1106; // rcx
  HANDLE v1107; // rax
  void *v1108; // rcx
  HANDLE v1109; // rax
  void *v1110; // rcx
  HANDLE v1111; // rax
  void *v1112; // rcx
  SIZE_T *v1113; // rax
  HANDLE v1114; // rax
  HANDLE v1115; // rax
  HANDLE v1116; // rax
  HANDLE v1117; // rax
  unsigned __int16 *v1118; // r10
  SIZE_T v1119; // rdi
  _DWORD *v1120; // r9
  unsigned __int8 v1121; // al
  unsigned __int8 *v1122; // rdx
  unsigned int v1123; // r10d
  unsigned int v1124; // edi
  unsigned int v1125; // ecx
  unsigned __int16 *v1126; // r11
  int v1127; // r8d
  int v1128; // r12d
  unsigned int v1129; // r8d
  unsigned int v1130; // eax
  unsigned int v1131; // r9d
  int v1132; // ecx
  char v1133; // dl
  unsigned int v1134; // r8d
  _BYTE *v1135; // r14
  unsigned __int8 *v1136; // r12
  int v1137; // eax
  SIZE_T v1138; // r11
  int v1139; // r13d
  unsigned int v1140; // esi
  int v1141; // ebx
  int v1142; // r10d
  int v1143; // r9d
  int v1144; // edi
  int v1145; // r8d
  int v1146; // edi
  unsigned int v1147; // r8d
  int v1148; // edi
  int v1149; // r8d
  unsigned int v1150; // edi
  int v1151; // r8d
  int v1152; // edi
  int v1153; // r8d
  unsigned int v1154; // edi
  int v1155; // r8d
  int v1156; // edi
  unsigned int v1157; // r8d
  int v1158; // edi
  int v1159; // r8d
  int v1160; // edi
  int v1161; // r8d
  int v1162; // edi
  int v1163; // r8d
  int v1164; // edi
  int v1165; // r8d
  unsigned int v1166; // edi
  unsigned int v1167; // r8d
  SIZE_T m; // rcx
  NTSTATUS v1169; // edi
  ULONGLONG v1170; // r9
  unsigned __int16 *v1171; // r10
  ULONGLONG v1172; // r9
  unsigned __int16 *v1173; // r10
  SIZE_T v1174; // r8
  ULONGLONG v1175; // r9
  unsigned __int16 *v1176; // r10
  const void *v1177; // r14
  void *v1178; // rcx
  ULONGLONG v1179; // r9
  unsigned __int16 *v1180; // r10
  SIZE_T v1181; // r11
  ULONGLONG v1182; // r15
  UINT *v1183; // r11
  ULONGLONG v1184; // r11
  SIZE_T v1185; // r9
  unsigned __int16 *v1186; // r10
  ULONGLONG v1187; // rax
  UINT v1188; // eax
  HANDLE v1189; // rax
  void *v1190; // rdi
  HANDLE v1191; // rax
  void *v1192; // rdi
  HANDLE v1193; // rax
  HANDLE v1194; // rax
  HANDLE v1195; // rax
  int v1196; // eax
  HMODULE *v1197; // rdi
  __int64 v1198; // rbx
  void * near **v1199; // rax
  unsigned int (__fastcall **v1200)(WARBIRD_DELAY_LOAD *__hidden, int); // rcx
  __int64 v1201; // rdx
  void (*v1203)(void *); // [rsp+20h] [rbp-E0h]
  unsigned __int8 v1204; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1205; // [rsp+60h] [rbp-A0h]
  WCHAR *lpModuleName; // [rsp+68h] [rbp-98h]
  LPCWSTR lpModuleNamea; // [rsp+68h] [rbp-98h]
  LPCWSTR lpModuleNameb; // [rsp+68h] [rbp-98h]
  LPCWSTR lpModuleNamec; // [rsp+68h] [rbp-98h]
  LPCWSTR lpModuleNamed; // [rsp+68h] [rbp-98h]
  LPCWSTR lpModuleNamee; // [rsp+68h] [rbp-98h]
  int lpModuleNamef; // [rsp+68h] [rbp-98h]
  LPCWSTR lpModuleNameg; // [rsp+68h] [rbp-98h]
  LPCWSTR lpModuleNameh; // [rsp+68h] [rbp-98h]
  int lpModuleNamei; // [rsp+68h] [rbp-98h]
  int lpModuleNamej; // [rsp+68h] [rbp-98h]
  int lpModuleNamek; // [rsp+68h] [rbp-98h]
  int lpModuleNamel; // [rsp+68h] [rbp-98h]
  UINT lpModuleNamem; // [rsp+68h] [rbp-98h]
  unsigned int lpModuleNamen; // [rsp+68h] [rbp-98h]
  UINT lpModuleNameo; // [rsp+68h] [rbp-98h]
  unsigned int lpModuleNamep; // [rsp+68h] [rbp-98h]
  unsigned int lpModuleNameq; // [rsp+68h] [rbp-98h]
  unsigned int lpModuleNamer; // [rsp+68h] [rbp-98h]
  unsigned int lpModuleNamet; // [rsp+68h] [rbp-98h]
  int lpModuleNames; // [rsp+68h] [rbp-98h]
  UINT v1227[2]; // [rsp+70h] [rbp-90h]
  UINT v1228[2]; // [rsp+70h] [rbp-90h]
  WCHAR *v1229; // [rsp+70h] [rbp-90h]
  UINT v1230; // [rsp+70h] [rbp-90h]
  unsigned int v1231; // [rsp+70h] [rbp-90h]
  unsigned int v1232; // [rsp+70h] [rbp-90h]
  int v1233; // [rsp+70h] [rbp-90h]
  int v1234; // [rsp+70h] [rbp-90h]
  int v1235; // [rsp+70h] [rbp-90h]
  unsigned int v1236; // [rsp+70h] [rbp-90h]
  unsigned int v1237; // [rsp+70h] [rbp-90h]
  unsigned int v1238; // [rsp+70h] [rbp-90h]
  int v1239; // [rsp+70h] [rbp-90h]
  UINT v1240; // [rsp+70h] [rbp-90h]
  int v1241; // [rsp+70h] [rbp-90h]
  int v1242; // [rsp+70h] [rbp-90h]
  UINT v1243[2]; // [rsp+70h] [rbp-90h]
  void *v1244; // [rsp+70h] [rbp-90h]
  _BYTE *v1245; // [rsp+70h] [rbp-90h]
  unsigned int v1246; // [rsp+78h] [rbp-88h]
  unsigned int v1247; // [rsp+78h] [rbp-88h]
  unsigned int v1248; // [rsp+78h] [rbp-88h]
  unsigned int v1249; // [rsp+78h] [rbp-88h]
  unsigned int v1250; // [rsp+78h] [rbp-88h]
  UINT v1251; // [rsp+78h] [rbp-88h]
  int v1252; // [rsp+78h] [rbp-88h]
  int v1253; // [rsp+78h] [rbp-88h]
  int v1254; // [rsp+78h] [rbp-88h]
  int v1255; // [rsp+78h] [rbp-88h]
  int v1256; // [rsp+78h] [rbp-88h]
  signed int v1257; // [rsp+78h] [rbp-88h]
  _BYTE *lpMem; // [rsp+80h] [rbp-80h]
  unsigned __int8 *lpMema; // [rsp+80h] [rbp-80h]
  void *lpMemb; // [rsp+80h] [rbp-80h]
  void *lpMemc; // [rsp+80h] [rbp-80h]
  void *lpMemd; // [rsp+80h] [rbp-80h]
  void *lpMeme; // [rsp+80h] [rbp-80h]
  void *lpMemf; // [rsp+80h] [rbp-80h]
  void *lpMemg; // [rsp+80h] [rbp-80h]
  void *lpMemh; // [rsp+80h] [rbp-80h]
  void *lpMemi; // [rsp+80h] [rbp-80h]
  void *lpMemj; // [rsp+80h] [rbp-80h]
  LPVOID lpMemk; // [rsp+80h] [rbp-80h]
  unsigned int *lpMeml; // [rsp+80h] [rbp-80h]
  unsigned __int8 *lpMemm; // [rsp+80h] [rbp-80h]
  LPVOID lpMemn; // [rsp+80h] [rbp-80h]
  LPVOID lpMemo; // [rsp+80h] [rbp-80h]
  void *lpMemp; // [rsp+80h] [rbp-80h]
  LPVOID lpMemq; // [rsp+80h] [rbp-80h]
  LPVOID lpMemr; // [rsp+80h] [rbp-80h]
  ULONGLONG v1277; // [rsp+88h] [rbp-78h]
  ULONGLONG v1278; // [rsp+88h] [rbp-78h]
  void *v1279; // [rsp+88h] [rbp-78h]
  ULONGLONG v1280; // [rsp+88h] [rbp-78h]
  ULONGLONG v1281; // [rsp+88h] [rbp-78h]
  int v1282; // [rsp+88h] [rbp-78h]
  ULONGLONG v1283; // [rsp+88h] [rbp-78h]
  int v1284; // [rsp+88h] [rbp-78h]
  int v1285; // [rsp+88h] [rbp-78h]
  int v1286; // [rsp+88h] [rbp-78h]
  int v1287; // [rsp+88h] [rbp-78h]
  UINT v1288; // [rsp+88h] [rbp-78h]
  unsigned int v1289; // [rsp+88h] [rbp-78h]
  UINT v1290; // [rsp+88h] [rbp-78h]
  int v1291; // [rsp+88h] [rbp-78h]
  unsigned int v1292; // [rsp+88h] [rbp-78h]
  UINT v1293; // [rsp+88h] [rbp-78h]
  const void *Size; // [rsp+90h] [rbp-70h]
  size_t Sizea; // [rsp+90h] [rbp-70h]
  void *Sizeb; // [rsp+90h] [rbp-70h]
  void *Sizec; // [rsp+90h] [rbp-70h]
  void *Sized; // [rsp+90h] [rbp-70h]
  void *Sizee; // [rsp+90h] [rbp-70h]
  void *Sizef; // [rsp+90h] [rbp-70h]
  void *Sizeg; // [rsp+90h] [rbp-70h]
  SIZE_T Sizeh; // [rsp+90h] [rbp-70h]
  size_t Sizei; // [rsp+90h] [rbp-70h]
  void *Sizej; // [rsp+90h] [rbp-70h]
  WCHAR *Sizek; // [rsp+90h] [rbp-70h]
  WARBIRD_DELAY_LOAD *Sizel; // [rsp+90h] [rbp-70h]
  size_t Sizem; // [rsp+90h] [rbp-70h]
  size_t Sizen; // [rsp+90h] [rbp-70h]
  size_t Sizeo; // [rsp+90h] [rbp-70h]
  size_t Sizep; // [rsp+90h] [rbp-70h]
  int v1311; // [rsp+98h] [rbp-68h]
  unsigned int v1312; // [rsp+98h] [rbp-68h]
  int v1313; // [rsp+98h] [rbp-68h]
  int v1314; // [rsp+98h] [rbp-68h]
  int v1315; // [rsp+98h] [rbp-68h]
  int v1316; // [rsp+98h] [rbp-68h]
  __int32 v1317; // [rsp+98h] [rbp-68h]
  int v1318; // [rsp+98h] [rbp-68h]
  WCHAR *v1319; // [rsp+A0h] [rbp-60h]
  WCHAR *v1320; // [rsp+A0h] [rbp-60h]
  WCHAR *v1321; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v1322; // [rsp+A0h] [rbp-60h]
  LPCWSTR v1323; // [rsp+A0h] [rbp-60h]
  LPCWSTR v1324; // [rsp+A0h] [rbp-60h]
  LPCWSTR v1325; // [rsp+A0h] [rbp-60h]
  LPCWSTR v1326; // [rsp+A0h] [rbp-60h]
  LPCWSTR v1327; // [rsp+A0h] [rbp-60h]
  LPCWSTR v1328; // [rsp+A0h] [rbp-60h]
  LPCWSTR v1329; // [rsp+A0h] [rbp-60h]
  LPCWSTR v1330; // [rsp+A0h] [rbp-60h]
  LPCWSTR v1331; // [rsp+A0h] [rbp-60h]
  LPCWSTR v1332; // [rsp+A0h] [rbp-60h]
  LPCWSTR v1333; // [rsp+A0h] [rbp-60h]
  WCHAR *v1334; // [rsp+A0h] [rbp-60h]
  int v1335; // [rsp+A8h] [rbp-58h]
  char *v1336; // [rsp+A8h] [rbp-58h]
  unsigned __int8 *v1337; // [rsp+A8h] [rbp-58h]
  const WCHAR *v1338; // [rsp+A8h] [rbp-58h]
  LPVOID v1339; // [rsp+A8h] [rbp-58h]
  _OWORD *v1340; // [rsp+A8h] [rbp-58h]
  LPVOID v1341; // [rsp+A8h] [rbp-58h]
  LPVOID v1342; // [rsp+A8h] [rbp-58h]
  void *v1343; // [rsp+A8h] [rbp-58h]
  void *v1344; // [rsp+A8h] [rbp-58h]
  void *v1345; // [rsp+A8h] [rbp-58h]
  void *v1346; // [rsp+A8h] [rbp-58h]
  void *v1347; // [rsp+A8h] [rbp-58h]
  void *v1348; // [rsp+A8h] [rbp-58h]
  _OWORD *v1349; // [rsp+A8h] [rbp-58h]
  LPVOID v1350; // [rsp+A8h] [rbp-58h]
  UINT v1351; // [rsp+B0h] [rbp-50h]
  UINT v1352; // [rsp+B0h] [rbp-50h]
  UINT v1353; // [rsp+B0h] [rbp-50h]
  UINT v1354; // [rsp+B0h] [rbp-50h]
  UINT v1355; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v1356; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1357; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1358; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1359; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1360; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1361; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1362; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1363; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1364; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1365; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1366; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1367; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v1368; // [rsp+B8h] [rbp-48h]
  SIZE_T *v1369; // [rsp+B8h] [rbp-48h]
  UINT v1370[2]; // [rsp+C0h] [rbp-40h]
  _BYTE *v1371; // [rsp+C0h] [rbp-40h]
  _QWORD *v1372; // [rsp+C0h] [rbp-40h]
  int v1373; // [rsp+C0h] [rbp-40h]
  int v1374; // [rsp+C0h] [rbp-40h]
  int v1375; // [rsp+C0h] [rbp-40h]
  int v1376; // [rsp+C0h] [rbp-40h]
  unsigned int v1377; // [rsp+C0h] [rbp-40h]
  int v1378; // [rsp+C0h] [rbp-40h]
  UINT v1379; // [rsp+C0h] [rbp-40h]
  UINT v1380[2]; // [rsp+C0h] [rbp-40h]
  int v1381; // [rsp+C0h] [rbp-40h]
  WCHAR *v1382; // [rsp+C8h] [rbp-38h]
  WCHAR *v1383; // [rsp+C8h] [rbp-38h]
  WARBIRD_DELAY_LOAD *v1384; // [rsp+C8h] [rbp-38h]
  LPCWSTR v1385; // [rsp+C8h] [rbp-38h]
  LPCWSTR v1386; // [rsp+C8h] [rbp-38h]
  WARBIRD_DELAY_LOAD *v1387; // [rsp+C8h] [rbp-38h]
  LPCWSTR v1388; // [rsp+C8h] [rbp-38h]
  LPCWSTR v1389; // [rsp+C8h] [rbp-38h]
  WCHAR *v1390; // [rsp+C8h] [rbp-38h]
  LPCWSTR v1391; // [rsp+C8h] [rbp-38h]
  LPCWSTR v1392; // [rsp+C8h] [rbp-38h]
  UINT v1393; // [rsp+D0h] [rbp-30h]
  UINT v1394; // [rsp+D0h] [rbp-30h]
  UINT v1395; // [rsp+D0h] [rbp-30h]
  signed int v1396; // [rsp+D0h] [rbp-30h]
  int v1397; // [rsp+D8h] [rbp-28h]
  char v1398; // [rsp+D8h] [rbp-28h]
  int v1399; // [rsp+D8h] [rbp-28h]
  unsigned int v1400; // [rsp+D8h] [rbp-28h]
  unsigned int v1401; // [rsp+D8h] [rbp-28h]
  unsigned int v1402; // [rsp+D8h] [rbp-28h]
  int v1403; // [rsp+D8h] [rbp-28h]
  int v1404; // [rsp+D8h] [rbp-28h]
  int v1405; // [rsp+D8h] [rbp-28h]
  int v1406; // [rsp+D8h] [rbp-28h]
  int v1407; // [rsp+D8h] [rbp-28h]
  _BYTE *v1408; // [rsp+D8h] [rbp-28h]
  int v1409; // [rsp+E0h] [rbp-20h]
  UINT v1410; // [rsp+E0h] [rbp-20h]
  unsigned int v1411; // [rsp+E0h] [rbp-20h]
  int v1412; // [rsp+E0h] [rbp-20h]
  int v1413; // [rsp+E0h] [rbp-20h]
  int v1414; // [rsp+E0h] [rbp-20h]
  unsigned int v1415; // [rsp+E0h] [rbp-20h]
  unsigned int v1416; // [rsp+E0h] [rbp-20h]
  unsigned int v1417; // [rsp+E0h] [rbp-20h]
  int v1418; // [rsp+E0h] [rbp-20h]
  int v1419; // [rsp+E0h] [rbp-20h]
  UINT uAddend; // [rsp+E8h] [rbp-18h]
  UINT uAddenda; // [rsp+E8h] [rbp-18h]
  UINT uAddendb; // [rsp+E8h] [rbp-18h]
  UINT uAddendc; // [rsp+E8h] [rbp-18h]
  char *Src; // [rsp+F0h] [rbp-10h]
  void *Srca; // [rsp+F0h] [rbp-10h]
  _DWORD *Srcb; // [rsp+F0h] [rbp-10h]
  LPVOID Srcc; // [rsp+F0h] [rbp-10h]
  void *Srcd; // [rsp+F0h] [rbp-10h]
  _DWORD *Srce; // [rsp+F0h] [rbp-10h]
  _DWORD *Srcf; // [rsp+F0h] [rbp-10h]
  SIZE_T v1431; // [rsp+F8h] [rbp-8h] BYREF
  ULONGLONG v1432; // [rsp+100h] [rbp+0h]
  LPVOID v1433; // [rsp+108h] [rbp+8h]
  unsigned int v1434; // [rsp+110h] [rbp+10h]
  SIZE_T ullAddend; // [rsp+118h] [rbp+18h]
  SIZE_T dwBytes; // [rsp+120h] [rbp+20h]
  LPVOID v1437; // [rsp+128h] [rbp+28h]
  unsigned __int16 *v1438; // [rsp+130h] [rbp+30h]
  LPVOID v1439; // [rsp+138h] [rbp+38h]
  int v1440; // [rsp+140h] [rbp+40h]
  SIZE_T v1441; // [rsp+148h] [rbp+48h]
  __int64 v1442; // [rsp+150h] [rbp+50h]
  int v1443; // [rsp+158h] [rbp+58h]
  int v1444; // [rsp+15Ch] [rbp+5Ch]
  int v1445; // [rsp+160h] [rbp+60h]
  unsigned int v1446; // [rsp+164h] [rbp+64h] BYREF
  unsigned int v1447; // [rsp+168h] [rbp+68h] BYREF
  int Buffer; // [rsp+16Ch] [rbp+6Ch] BYREF
  UINT uAugend; // [rsp+170h] [rbp+70h] BYREF
  UINT puResult; // [rsp+174h] [rbp+74h] BYREF
  UINT v1451; // [rsp+178h] [rbp+78h] BYREF
  UINT v1452; // [rsp+17Ch] [rbp+7Ch] BYREF
  UINT v1453; // [rsp+180h] [rbp+80h] BYREF
  UINT v1454; // [rsp+184h] [rbp+84h] BYREF
  UINT v1455; // [rsp+188h] [rbp+88h] BYREF
  UINT v1456; // [rsp+18Ch] [rbp+8Ch] BYREF
  UINT v1457; // [rsp+198h] [rbp+98h] BYREF
  UINT v1458; // [rsp+19Ch] [rbp+9Ch] BYREF
  UINT v1459; // [rsp+1A0h] [rbp+A0h] BYREF
  UINT v1460; // [rsp+1A4h] [rbp+A4h] BYREF
  UINT v1461; // [rsp+1A8h] [rbp+A8h] BYREF
  UINT v1462; // [rsp+1ACh] [rbp+ACh] BYREF
  UINT v1463; // [rsp+1B0h] [rbp+B0h] BYREF
  UINT v1464; // [rsp+1B4h] [rbp+B4h] BYREF
  UINT v1465; // [rsp+1B8h] [rbp+B8h] BYREF
  UINT v1466; // [rsp+1BCh] [rbp+BCh] BYREF
  UINT v1467; // [rsp+1C0h] [rbp+C0h] BYREF
  UINT v1468; // [rsp+1C4h] [rbp+C4h] BYREF
  UINT v1469; // [rsp+1C8h] [rbp+C8h] BYREF
  UINT v1470; // [rsp+1CCh] [rbp+CCh] BYREF
  UINT v1471; // [rsp+1D0h] [rbp+D0h] BYREF
  UINT v1472; // [rsp+1D4h] [rbp+D4h] BYREF
  UINT v1473; // [rsp+1D8h] [rbp+D8h] BYREF
  UINT v1474; // [rsp+1DCh] [rbp+DCh] BYREF
  UINT v1475; // [rsp+1E0h] [rbp+E0h] BYREF
  UINT v1476; // [rsp+1E4h] [rbp+E4h] BYREF
  UINT v1477; // [rsp+1E8h] [rbp+E8h]
  UINT v1478; // [rsp+1ECh] [rbp+ECh] BYREF
  UINT v1479; // [rsp+1F0h] [rbp+F0h] BYREF
  UINT v1480; // [rsp+1F4h] [rbp+F4h] BYREF
  UINT v1481; // [rsp+1F8h] [rbp+F8h] BYREF
  UINT v1482; // [rsp+1FCh] [rbp+FCh] BYREF
  UINT v1483; // [rsp+200h] [rbp+100h] BYREF
  UINT v1484; // [rsp+204h] [rbp+104h] BYREF
  unsigned int v1485; // [rsp+208h] [rbp+108h] BYREF
  unsigned int v1486; // [rsp+20Ch] [rbp+10Ch] BYREF
  UINT v1487; // [rsp+210h] [rbp+110h] BYREF
  UINT v1488; // [rsp+214h] [rbp+114h] BYREF
  UINT v1489; // [rsp+218h] [rbp+118h] BYREF
  UINT v1490; // [rsp+21Ch] [rbp+11Ch] BYREF
  UINT v1491; // [rsp+220h] [rbp+120h] BYREF
  UINT v1492; // [rsp+22Ch] [rbp+12Ch] BYREF
  UINT v1493; // [rsp+230h] [rbp+130h] BYREF
  UINT v1494; // [rsp+234h] [rbp+134h] BYREF
  UINT v1495; // [rsp+238h] [rbp+138h] BYREF
  UINT v1496; // [rsp+23Ch] [rbp+13Ch] BYREF
  UINT v1497; // [rsp+240h] [rbp+140h] BYREF
  UINT v1498; // [rsp+244h] [rbp+144h] BYREF
  UINT v1499; // [rsp+248h] [rbp+148h] BYREF
  UINT v1500; // [rsp+24Ch] [rbp+14Ch] BYREF
  UINT v1501; // [rsp+250h] [rbp+150h] BYREF
  UINT v1502; // [rsp+254h] [rbp+154h]
  UINT v1503; // [rsp+258h] [rbp+158h] BYREF
  UINT v1504; // [rsp+25Ch] [rbp+15Ch] BYREF
  UINT v1505; // [rsp+260h] [rbp+160h] BYREF
  UINT v1506; // [rsp+264h] [rbp+164h] BYREF
  UINT v1507; // [rsp+268h] [rbp+168h] BYREF
  UINT v1508; // [rsp+26Ch] [rbp+16Ch] BYREF
  _DWORD *v1509; // [rsp+270h] [rbp+170h] BYREF
  UINT v1510[2]; // [rsp+278h] [rbp+178h] BYREF
  ULONGLONG v1511; // [rsp+280h] [rbp+180h] BYREF
  AtmosCheck *v1512; // [rsp+288h] [rbp+188h]
  _DWORD *v1513; // [rsp+290h] [rbp+190h]
  unsigned __int16 *v1514; // [rsp+2A0h] [rbp+1A0h] BYREF
  wchar_t *String1; // [rsp+2B8h] [rbp+1B8h] BYREF
  wchar_t *v1516; // [rsp+2C0h] [rbp+1C0h] BYREF
  wchar_t *v1517; // [rsp+2C8h] [rbp+1C8h] BYREF
  void *v1518[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  size_t pcchLength[2]; // [rsp+2E0h] [rbp+1E0h] BYREF
  ULONGLONG v1520; // [rsp+2F0h] [rbp+1F0h] BYREF
  ULONGLONG v1521; // [rsp+2F8h] [rbp+1F8h] BYREF
  ULONGLONG v1522; // [rsp+300h] [rbp+200h] BYREF
  ULONGLONG v1523; // [rsp+308h] [rbp+208h] BYREF
  ULONGLONG v1524; // [rsp+310h] [rbp+210h] BYREF
  ULONGLONG v1525; // [rsp+318h] [rbp+218h] BYREF
  ULONGLONG v1526[2]; // [rsp+320h] [rbp+220h] BYREF
  ULONGLONG v1527; // [rsp+330h] [rbp+230h] BYREF
  ULONGLONG v1528; // [rsp+338h] [rbp+238h] BYREF
  ULONGLONG v1529; // [rsp+340h] [rbp+240h] BYREF
  HMODULE phModule; // [rsp+348h] [rbp+248h] BYREF
  ULONGLONG v1531; // [rsp+350h] [rbp+250h] BYREF
  ULONGLONG v1532; // [rsp+358h] [rbp+258h] BYREF
  ULONGLONG v1533; // [rsp+360h] [rbp+260h] BYREF
  ULONGLONG v1534; // [rsp+368h] [rbp+268h] BYREF
  ULONGLONG v1535; // [rsp+370h] [rbp+270h] BYREF
  ULONGLONG v1536; // [rsp+378h] [rbp+278h] BYREF
  ULONGLONG k; // [rsp+380h] [rbp+280h] BYREF
  ULONGLONG v1538; // [rsp+388h] [rbp+288h] BYREF
  ULONGLONG v1539; // [rsp+390h] [rbp+290h] BYREF
  ULONGLONG v1540; // [rsp+398h] [rbp+298h] BYREF
  ULONGLONG v1541; // [rsp+3A0h] [rbp+2A0h] BYREF
  ULONGLONG v1542; // [rsp+3A8h] [rbp+2A8h] BYREF
  void *v1543; // [rsp+3B0h] [rbp+2B0h] BYREF
  LPVOID v1544; // [rsp+3C0h] [rbp+2C0h]
  void **v1545; // [rsp+3C8h] [rbp+2C8h] BYREF
  LPVOID v1546; // [rsp+3D8h] [rbp+2D8h]
  void *v1547; // [rsp+3E0h] [rbp+2E0h] BYREF
  void *v1548; // [rsp+3E8h] [rbp+2E8h] BYREF
  __int64 v1549; // [rsp+3F0h] [rbp+2F0h]
  _OWORD *v1550; // [rsp+3F8h] [rbp+2F8h] BYREF
  WARBIRD_DELAY_LOAD *v1551; // [rsp+400h] [rbp+300h] BYREF
  ULONGLONG v1552[4]; // [rsp+408h] [rbp+308h] BYREF
  __int64 v1553; // [rsp+428h] [rbp+328h]
  __int64 v1554; // [rsp+430h] [rbp+330h] BYREF
  __int64 v1555; // [rsp+438h] [rbp+338h] BYREF
  __int64 v1556; // [rsp+440h] [rbp+340h] BYREF
  __int64 v1557; // [rsp+448h] [rbp+348h] BYREF
  size_t ullAugend; // [rsp+450h] [rbp+350h] BYREF
  _QWORD v1559[4]; // [rsp+458h] [rbp+358h] BYREF
  ULONGLONG v1560; // [rsp+478h] [rbp+378h] BYREF
  ULONGLONG v1561; // [rsp+480h] [rbp+380h] BYREF
  ULONGLONG v1562; // [rsp+488h] [rbp+388h] BYREF
  ULONGLONG v1563[2]; // [rsp+490h] [rbp+390h] BYREF
  ULONGLONG v1564; // [rsp+4A0h] [rbp+3A0h] BYREF
  ULONGLONG v1565; // [rsp+4A8h] [rbp+3A8h] BYREF
  ULONGLONG v1566; // [rsp+4B0h] [rbp+3B0h] BYREF
  HMODULE hModule; // [rsp+4B8h] [rbp+3B8h] BYREF
  ULONGLONG v1568; // [rsp+4C0h] [rbp+3C0h] BYREF
  ULONGLONG v1569; // [rsp+4C8h] [rbp+3C8h] BYREF
  ULONGLONG v1570; // [rsp+4D0h] [rbp+3D0h] BYREF
  ULONGLONG v1571[2]; // [rsp+4D8h] [rbp+3D8h] BYREF
  ULONGLONG pullResult_4[2]; // [rsp+4E8h] [rbp+3E8h] BYREF
  ULONGLONG v1573[2]; // [rsp+4F8h] [rbp+3F8h] BYREF
  void *v1574[2]; // [rsp+508h] [rbp+408h] BYREF
  void *v1575[2]; // [rsp+518h] [rbp+418h] BYREF
  size_t *v1576; // [rsp+528h] [rbp+428h] BYREF
  UINT v1577[4]; // [rsp+530h] [rbp+430h] BYREF
  ULONGLONG v1578[2]; // [rsp+540h] [rbp+440h]
  UINT v1579[4]; // [rsp+550h] [rbp+450h] BYREF
  __int64 v1580; // [rsp+560h] [rbp+460h]
  void *v1581[2]; // [rsp+568h] [rbp+468h] BYREF
  void *v1582[2]; // [rsp+578h] [rbp+478h] BYREF
  ULONGLONG v1583[2]; // [rsp+588h] [rbp+488h] BYREF
  void *v1584[2]; // [rsp+598h] [rbp+498h] BYREF
  ULONGLONG v1585[2]; // [rsp+5A8h] [rbp+4A8h] BYREF
  UINT *v1586; // [rsp+5B8h] [rbp+4B8h] BYREF
  ULONGLONG v1587[2]; // [rsp+5C0h] [rbp+4C0h]
  __int128 v1588; // [rsp+5D0h] [rbp+4D0h]
  __int128 v1589; // [rsp+5E0h] [rbp+4E0h] BYREF
  __int128 v1590; // [rsp+5F0h] [rbp+4F0h] BYREF
  __int128 v1591; // [rsp+600h] [rbp+500h]
  __int128 v1592; // [rsp+610h] [rbp+510h] BYREF
  __int128 v1593; // [rsp+620h] [rbp+520h]
  int v1594; // [rsp+630h] [rbp+530h] BYREF
  char v1595[20]; // [rsp+634h] [rbp+534h] BYREF
  char *v1596; // [rsp+648h] [rbp+548h]
  int v1597; // [rsp+6A0h] [rbp+5A0h] BYREF
  _DWORD v1598[3]; // [rsp+6A4h] [rbp+5A4h] BYREF
  __int16 v1599; // [rsp+6B2h] [rbp+5B2h]
  __int64 v1600; // [rsp+6B8h] [rbp+5B8h]
  int v1601; // [rsp+710h] [rbp+610h] BYREF
  _DWORD v1602[5]; // [rsp+714h] [rbp+614h] BYREF
  ULONGLONG v1603; // [rsp+728h] [rbp+628h]
  int v1604; // [rsp+780h] [rbp+680h] BYREF
  char v1605[20]; // [rsp+784h] [rbp+684h] BYREF
  const WCHAR *v1606; // [rsp+798h] [rbp+698h]
  int v1607; // [rsp+7F0h] [rbp+6F0h] BYREF
  _DWORD v1608[5]; // [rsp+7F4h] [rbp+6F4h] BYREF
  ULONGLONG v1609; // [rsp+808h] [rbp+708h]
  int v1610; // [rsp+860h] [rbp+760h] BYREF
  char v1611[20]; // [rsp+864h] [rbp+764h] BYREF
  const WCHAR *v1612; // [rsp+878h] [rbp+778h]
  int v1613; // [rsp+8D0h] [rbp+7D0h] BYREF
  _DWORD v1614[5]; // [rsp+8D4h] [rbp+7D4h] BYREF
  ULONGLONG v1615; // [rsp+8E8h] [rbp+7E8h]
  int v1616; // [rsp+940h] [rbp+840h] BYREF
  _DWORD v1617[5]; // [rsp+944h] [rbp+844h] BYREF
  unsigned __int16 *v1618; // [rsp+958h] [rbp+858h]
  int v1619; // [rsp+9B0h] [rbp+8B0h] BYREF
  char v1620[20]; // [rsp+9B4h] [rbp+8B4h] BYREF
  unsigned __int16 *v1621; // [rsp+9C8h] [rbp+8C8h]
  UINT v1622; // [rsp+A20h] [rbp+920h] BYREF
  int v1623; // [rsp+A24h] [rbp+924h]
  void *v1624; // [rsp+A28h] [rbp+928h]
  void *v1625; // [rsp+A30h] [rbp+930h]
  void *v1626; // [rsp+A38h] [rbp+938h]
  const WCHAR *v1627; // [rsp+A40h] [rbp+940h]
  const WCHAR *v1628; // [rsp+A48h] [rbp+948h]
  __int64 v1629; // [rsp+A50h] [rbp+950h]
  int v1630; // [rsp+A58h] [rbp+958h]
  __m128i v1631; // [rsp+A5Ch] [rbp+95Ch] BYREF
  __m128i v1632; // [rsp+A6Ch] [rbp+96Ch] BYREF
  unsigned int v1633; // [rsp+A7Ch] [rbp+97Ch] BYREF
  unsigned int v1634; // [rsp+A80h] [rbp+980h]
  unsigned __int32 v1635; // [rsp+A84h] [rbp+984h]
  unsigned int v1636; // [rsp+A88h] [rbp+988h]
  __int64 v1637; // [rsp+A90h] [rbp+990h]
  unsigned __int64 v1638; // [rsp+A98h] [rbp+998h]
  unsigned __int64 v1639; // [rsp+AA0h] [rbp+9A0h]
  __int64 v1640; // [rsp+AA8h] [rbp+9A8h]
  __int128 v1641; // [rsp+AB0h] [rbp+9B0h] BYREF
  __int128 v1642; // [rsp+AC0h] [rbp+9C0h] BYREF
  __int128 v1643; // [rsp+AD0h] [rbp+9D0h]
  __int128 v1644; // [rsp+AE0h] [rbp+9E0h] BYREF
  __int128 v1645; // [rsp+AF0h] [rbp+9F0h] BYREF
  __int64 v1646; // [rsp+B00h] [rbp+A00h] BYREF
  unsigned __int32 v1647; // [rsp+B08h] [rbp+A08h]
  UINT v1648; // [rsp+B0Ch] [rbp+A0Ch]
  _OWORD v1649[2]; // [rsp+B10h] [rbp+A10h] BYREF
  __int128 v1650; // [rsp+B30h] [rbp+A30h] BYREF
  __int128 v1651; // [rsp+B40h] [rbp+A40h] BYREF
  __int64 v1652; // [rsp+B50h] [rbp+A50h]
  __int128 v1653; // [rsp+B58h] [rbp+A58h] BYREF
  __int128 v1654; // [rsp+B68h] [rbp+A68h] BYREF
  __int64 v1655; // [rsp+B78h] [rbp+A78h]
  _DWORD v1656[12]; // [rsp+B80h] [rbp+A80h] BYREF
  __int128 v1657; // [rsp+BB0h] [rbp+AB0h] BYREF
  __int128 v1658; // [rsp+BC0h] [rbp+AC0h]
  __int64 v1659; // [rsp+BD0h] [rbp+AD0h]
  int v1660; // [rsp+BD8h] [rbp+AD8h]
  __int128 v1661; // [rsp+BE0h] [rbp+AE0h] BYREF
  __int128 v1662; // [rsp+BF0h] [rbp+AF0h]
  __int64 v1663; // [rsp+C00h] [rbp+B00h]
  int v1664; // [rsp+C08h] [rbp+B08h]
  __int128 v1665; // [rsp+C10h] [rbp+B10h] BYREF
  __int128 v1666; // [rsp+C20h] [rbp+B20h]
  __int64 v1667; // [rsp+C30h] [rbp+B30h]
  int v1668; // [rsp+C38h] [rbp+B38h]
  __int128 v1669; // [rsp+C40h] [rbp+B40h] BYREF
  __int128 v1670; // [rsp+C50h] [rbp+B50h]
  __int64 v1671; // [rsp+C60h] [rbp+B60h]
  int v1672; // [rsp+C68h] [rbp+B68h]
  _DWORD v1673[6]; // [rsp+C70h] [rbp+B70h] BYREF
  char v1674; // [rsp+C8Ah] [rbp+B8Ah]
  unsigned __int16 v1675[34]; // [rsp+C8Ch] [rbp+B8Ch] BYREF
  _DWORD v1676[6]; // [rsp+CD0h] [rbp+BD0h] BYREF
  char v1677; // [rsp+CEAh] [rbp+BEAh]
  unsigned __int16 v1678[34]; // [rsp+CECh] [rbp+BECh] BYREF
  _DWORD v1679[6]; // [rsp+D30h] [rbp+C30h] BYREF
  char v1680; // [rsp+D4Ah] [rbp+C4Ah]
  unsigned __int16 v1681[34]; // [rsp+D4Ch] [rbp+C4Ch] BYREF
  _BYTE v1682[68]; // [rsp+D90h] [rbp+C90h] BYREF
  __int16 v1683; // [rsp+DD4h] [rbp+CD4h]
  unsigned __int16 v1684; // [rsp+E36h] [rbp+D36h]
  __int64 v1685; // [rsp+E3Ch] [rbp+D3Ch]
  _OWORD v1686[3]; // [rsp+E70h] [rbp+D70h] BYREF
  int v1687; // [rsp+EA0h] [rbp+DA0h] BYREF
  __int128 v1688; // [rsp+EA8h] [rbp+DA8h]
  __int128 v1689; // [rsp+EB8h] [rbp+DB8h]
  __int128 v1690; // [rsp+EC8h] [rbp+DC8h]
  __int64 v1691; // [rsp+ED8h] [rbp+DD8h]
  __int64 v1692; // [rsp+EE0h] [rbp+DE0h] BYREF
  char v1693[152]; // [rsp+EE8h] [rbp+DE8h] BYREF
  int v1694; // [rsp+F80h] [rbp+E80h] BYREF
  __int16 v1695; // [rsp+F84h] [rbp+E84h]
  _BYTE v1696[176]; // [rsp+F90h] [rbp+E90h] BYREF
  WCHAR Filename[264]; // [rsp+1040h] [rbp+F40h] BYREF

  v1 = this;
  v1512 = this;
  *(_QWORD *)v1510 = this;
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
  v1513 = (_DWORD *)((char *)v1 + 228);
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
  v1203 = (void (*)(void *))AtmosCheck::CommonSpatialTechInfo::~CommonSpatialTechInfo;
  `eh vector constructor iterator'(
    (char *)v1 + 304,
    72LL,
    7LL,
    (void (__fastcall *)(char *))AtmosCheck::CommonSpatialTechInfo::CommonSpatialTechInfo);
  v1444 = 0;
  *((_DWORD *)v1 + 202) = 0;
  *((_QWORD *)v1 + 102) = 0LL;
  *((_QWORD *)v1 + 103) = 0LL;
  v1441 = 56LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v2 = v2;
  v2[1] = v2;
  *((_QWORD *)v1 + 102) = v2;
  *((_QWORD *)v1 + 104) = 0LL;
  *((_QWORD *)v1 + 105) = 0LL;
  *((_QWORD *)v1 + 106) = 0LL;
  *((_QWORD *)v1 + 107) = 7LL;
  *((_QWORD *)v1 + 108) = 8LL;
  *((_DWORD *)v1 + 202) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>>>>>>>::_Assign_grow(
    (__int64)v1 + 832,
    0x10uLL,
    *((_QWORD *)v1 + 102));
  *((_QWORD *)v1 + 109) = 0LL;
  *((_QWORD *)v1 + 110) = 0LL;
  *((_QWORD *)v1 + 111) = 0LL;
  *((_QWORD *)v1 + 112) = 0LL;
  *((_BYTE *)v1 + 904) = 0;
  *((_QWORD *)v1 + 18) = 0LL;
  *((_QWORD *)v1 + 19) = 0LL;
  *((_QWORD *)v1 + 20) = 0LL;
  LODWORD(v1442) = 0;
  v1514 = 0LL;
  if ( v1 != (AtmosCheck *)-228LL )
  {
    v1445 = 0;
    v1431 = 0LL;
    v3 = 0;
    v1440 = 0;
    while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    {
      ;
    }
    v1443 = -1;
    v4 = g_WarbirdSecureFunctionsRefCount;
    if ( !g_WarbirdSecureFunctionsRefCount )
    {
      uAddend = 0;
      v5 = operator new(0x338uLL);
      lpModuleName = (WCHAR *)v5;
      if ( !v5 )
      {
        goto LABEL_14;
      }
      v6 = 0;
      v7 = -1;
      v8 = 0;
      v9 = 0;
      v10 = v5 + 7;
      v11 = (unsigned __int8 *)&unk_18018A2A2;
      v12 = 103LL;
      do
      {
        v13 = v11[1] | ((*v11 | ((*(v11 - 1) | (*(v11 - 2) << 8)) << 8)) << 8);
        v14 = v11[5] | ((v11[4] | ((v11[3] | (v11[2] << 8)) << 8)) << 8);
        v15 = v13 ^ v9;
        v11 += 8;
        v16 = v15 ^ v8 ^ v14 ^ 0xAC987321;
        v17 = (4991 * __ROR4__(v16 + 1419157410, 27) + __ROR4__(v16, 22)) ^ v15;
        v18 = (43881 * __ROR4__(v17 + 133239679, 9) - __ROR4__(v17, 30)) ^ v16;
        v19 = (24670 * v18 - (v18 >> 13) - 123127970) ^ v17;
        v20 = (2033 * __ROR4__(v19 ^ 0xAB69, 26) - __ROR4__(v19, 30)) ^ v18;
        v21 = (133239679 - (v20 ^ 0xAB69605E)) ^ v19;
        v22 = (43881 * (v21 ^ 0x137F)) ^ __ROR4__(v21, 6) ^ v20;
        v23 = (24670 * __ROR4__(v22 + 133239679, 15) + __ROR4__(v22, 30)) ^ v21;
        v24 = (2033 * __ROR4__(v23 + 1419157410, 14) - __ROR4__(v23, 24)) ^ v22;
        v25 = (4991 * __ROR4__(v24 ^ 0xAB69605E, 12)) ^ __ROR4__(v24, 10) ^ v23;
        v26 = (v25 >> 10) ^ (43881 * (v25 ^ 0x7F1)) ^ v24;
        v27 = (2033 * (__ROR4__(~v26, 5) + 24670)) ^ v25;
        v28 = v26 ^ (v27 - 2033) ^ 0xAB69605E;
        v29 = ((v28 >> 2) + 4991 * __ROR4__(v26 ^ (v27 - 2033) ^ 0xAB6967AF, 30)) ^ v27;
        v30 = (43881 * __ROR4__(v29 - 133239679, 6) + __ROR4__(v29, 25)) ^ v28;
        v31 = (24670 * (v30 ^ 0x137F) + __ROR4__(v30, 9)) ^ v29;
        v32 = (2033 * __ROR4__(v31 ^ 0xAB69, 27) + __ROR4__(v31, 25)) ^ v30;
        v33 = v32 ^ v31 ^ 0xAC987321;
        v34 = (4991 * __ROR4__(v33, 3) - 219010071) ^ v32;
        v35 = (24670 * __ROR4__(v34 - 133239679, 1) - __ROR4__(v34, 6)) ^ v33;
        v36 = (2033 * __ROR4__(v35 - 1419157410, 29) + __ROR4__(v35, 18)) ^ v34;
        v37 = (4991 * __ROR4__(v36 - 1419157410, 17) - __ROR4__(v36, 14)) ^ v35;
        v38 = (v37 >> 3) ^ (43881 * (v37 ^ 0x605E)) ^ v36;
        v9 = (24670 * __ROR4__(v38 ^ 0x7F1137F, 28)) ^ __ROR4__(v38, 30) ^ v6 ^ v37;
        v8 = v7 ^ v38;
        *(v10 - 4) = v9;
        *v10 = v8;
        *(v10 - 5) = BYTE1(v9);
        *(v10 - 1) = BYTE1(v8);
        *(v10 - 6) = (unsigned __int16)(v9 >> 8) >> 8;
        *(v10 - 2) = (unsigned __int16)(v8 >> 8) >> 8;
        *(v10 - 7) = __ROR4__((((v9 >> 8) | (v9 << 24)) >> 8) | (((v9 >> 8) | (v9 << 24)) << 24), 8);
        *(v10 - 3) = __ROR4__((((v8 >> 8) | (v8 << 24)) >> 8) | (((v8 >> 8) | (v8 << 24)) << 24), 8);
        v6 = v13;
        v7 = v14;
        v10 += 8;
        --v12;
      }
      while ( v12 );
      v39 = 0;
      v40 = 0LL;
      v41 = 0;
      v42 = 0;
      do
      {
        v39 ^= v5[v40++];
      }
      while ( v40 < 0x338 );
      if ( v39 != 64LL )
      {
        operator delete(v5);
        v3 = 0;
LABEL_14:
        v43 = WARBIRD::g_arModuleInfo;
        v44 = 4LL;
        do
        {
          if ( *v43 )
          {
            FreeLibrary(*v43);
          }
          v43 += 3;
          --v44;
        }
        while ( v44 );
        memset_0(WARBIRD::g_arModuleInfo, 0, sizeof(WARBIRD::g_arModuleInfo));
        v45 = &WARBIRD::g_FuncAddress;
        v46 = off_180171510;
        v47 = 2LL;
        do
        {
          *(_OWORD *)v45 = *(_OWORD *)v46;
          *((_OWORD *)v45 + 1) = *((_OWORD *)v46 + 1);
          *((_OWORD *)v45 + 2) = *((_OWORD *)v46 + 2);
          *((_OWORD *)v45 + 3) = *((_OWORD *)v46 + 3);
          *((_OWORD *)v45 + 4) = *((_OWORD *)v46 + 4);
          *((_OWORD *)v45 + 5) = *((_OWORD *)v46 + 5);
          *((_OWORD *)v45 + 6) = *((_OWORD *)v46 + 6);
          v45 += 16;
          *((_OWORD *)v45 - 1) = *((_OWORD *)v46 + 7);
          v46 += 16;
          --v47;
        }
        while ( v47 );
        *(_OWORD *)v45 = *(_OWORD *)v46;
        *((_OWORD *)v45 + 1) = *((_OWORD *)v46 + 1);
        *((_OWORD *)v45 + 2) = *((_OWORD *)v46 + 2);
        *((_OWORD *)v45 + 3) = *((_OWORD *)v46 + 3);
        *((_OWORD *)v45 + 4) = *((_OWORD *)v46 + 4);
        *((_OWORD *)v45 + 5) = *((_OWORD *)v46 + 5);
        *((_OWORD *)v45 + 6) = *((_OWORD *)v46 + 6);
LABEL_48:
        _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
        String1 = 0LL;
        v1516 = 0LL;
        v60 = 0;
        LastError = 0;
        if ( NtCurrentPeb()->SessionId )
        {
          v62 = ((__int64 (__fastcall *)(_QWORD))off_1801D2160[0])(0LL);
          v63 = 0LL;
          if ( !v62 )
          {
LABEL_50:
            LastError = GetLastError();
            v64 = LastError < 0;
            if ( LastError > 0 )
            {
              LastError = (unsigned __int16)LastError | 0x80070000;
              v64 = LastError < 0;
            }
            if ( !v64 )
            {
              LastError = -2147467259;
            }
            goto LABEL_103;
          }
          v1446 = 0;
          v65 = 0LL;
          v1517 = 0LL;
          for ( i = 0LL; ; i = v1446 )
          {
            v67 = v65;
            if ( !v63 )
            {
              v67 = 0LL;
            }
            if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_1801D2180[0])(
                   v62,
                   2LL,
                   v67,
                   i,
                   &v1446) )
            {
              v1517 = 0LL;
              String1 = v65;
              goto LABEL_71;
            }
            v68 = GetLastError();
            if ( v68 != 122 )
            {
              break;
            }
            if ( v65 )
            {
              goto LABEL_65;
            }
            v65 = (wchar_t *)operator new(v1446);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1517);
            if ( !v65 )
            {
              v65 = 0LL;
            }
            v63 = v65;
            v1517 = v65;
            if ( !v65 )
            {
              LastError = -2147024882;
              goto LABEL_71;
            }
          }
          if ( !v68 )
          {
LABEL_65:
            LastError = -2147467259;
            goto LABEL_71;
          }
          if ( v68 > 0 )
          {
            LastError = (unsigned __int16)v68 | 0x80070000;
          }
          else
          {
            LastError = v68;
          }
LABEL_71:
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1517);
          if ( LastError < 0 )
          {
            goto LABEL_103;
          }
          v69 = off_1801D2178[0];
          CurrentThreadId = GetCurrentThreadId();
          v71 = ((__int64 (__fastcall *)(_QWORD))v69)(CurrentThreadId);
          v72 = 0LL;
          if ( !v71 )
          {
            goto LABEL_50;
          }
          v1447 = 0;
          v73 = 0LL;
          v1518[0] = 0LL;
          LastError = 0;
          for ( j = 0LL; ; j = v1447 )
          {
            v75 = v73;
            if ( !v72 )
            {
              v75 = 0LL;
            }
            if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_1801D2180[0])(
                   v71,
                   2LL,
                   v75,
                   j,
                   &v1447) )
            {
              v1518[0] = 0LL;
              v1516 = v73;
              goto LABEL_90;
            }
            v76 = GetLastError();
            if ( v76 != 122 )
            {
              break;
            }
            if ( v73 )
            {
              goto LABEL_84;
            }
            v73 = (wchar_t *)operator new(v1447);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1518);
            if ( !v73 )
            {
              v73 = 0LL;
            }
            v72 = v73;
            v1518[0] = v73;
            if ( !v73 )
            {
              LastError = -2147024882;
              goto LABEL_90;
            }
          }
          if ( !v76 )
          {
LABEL_84:
            LastError = -2147467259;
            goto LABEL_90;
          }
          LastError = v76 > 0 ? (unsigned __int16)v76 | 0x80070000 : v76;
LABEL_90:
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1518);
          if ( LastError < 0 )
          {
LABEL_103:
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1516);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&String1);
            v79 = 0;
            if ( LastError >= 0 )
            {
              v79 = v3;
            }
            v1434 = v79;
            v80 = LocalAlloc(0x40u, 4uLL);
            SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((void **)&v1431, v80);
            v1438 = (unsigned __int16 *)v1431;
            if ( !v1431 )
            {
              v81 = -2147024882;
              v82 = 0;
LABEL_1585:
              while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
              {
                ;
              }
              v1196 = g_WarbirdSecureFunctionsRefCount;
              if ( g_WarbirdSecureFunctionsRefCount > 0 )
              {
                --g_WarbirdSecureFunctionsRefCount;
                if ( v1196 == 1 )
                {
                  v1197 = WARBIRD::g_arModuleInfo;
                  v1198 = 4LL;
                  do
                  {
                    if ( *v1197 )
                    {
                      FreeLibrary(*v1197);
                    }
                    v1197 += 3;
                    --v1198;
                  }
                  while ( v1198 );
                  memset_0(WARBIRD::g_arModuleInfo, 0, sizeof(WARBIRD::g_arModuleInfo));
                  v1199 = &WARBIRD::g_FuncAddress;
                  v1200 = off_180171510;
                  v1201 = 2LL;
                  do
                  {
                    *(_OWORD *)v1199 = *(_OWORD *)v1200;
                    *((_OWORD *)v1199 + 1) = *((_OWORD *)v1200 + 1);
                    *((_OWORD *)v1199 + 2) = *((_OWORD *)v1200 + 2);
                    *((_OWORD *)v1199 + 3) = *((_OWORD *)v1200 + 3);
                    *((_OWORD *)v1199 + 4) = *((_OWORD *)v1200 + 4);
                    *((_OWORD *)v1199 + 5) = *((_OWORD *)v1200 + 5);
                    *((_OWORD *)v1199 + 6) = *((_OWORD *)v1200 + 6);
                    v1199 += 16;
                    *((_OWORD *)v1199 - 1) = *((_OWORD *)v1200 + 7);
                    v1200 += 16;
                    --v1201;
                  }
                  while ( v1201 );
                  *(_OWORD *)v1199 = *(_OWORD *)v1200;
                  *((_OWORD *)v1199 + 1) = *((_OWORD *)v1200 + 1);
                  *((_OWORD *)v1199 + 2) = *((_OWORD *)v1200 + 2);
                  *((_OWORD *)v1199 + 3) = *((_OWORD *)v1200 + 3);
                  *((_OWORD *)v1199 + 4) = *((_OWORD *)v1200 + 4);
                  *((_OWORD *)v1199 + 5) = *((_OWORD *)v1200 + 5);
                  *((_OWORD *)v1199 + 6) = *((_OWORD *)v1200 + 6);
                }
              }
              _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
              SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1431);
              v1 = v1512;
              if ( v81 >= 0 && v82 == 4 )
              {
                *v1513 = *(_DWORD *)v1514;
              }
              goto LABEL_1598;
            }
            v83 = 0LL;
            *(_OWORD *)v1577 = 0LL;
            *(_OWORD *)v1578 = 0LL;
            ProcessHeap = GetProcessHeap();
            v85 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
            lpModuleNamea = v85;
            if ( !v85 )
            {
              v81 = -1073741801;
              v1440 = -1073741801;
              v85 = 0LL;
              goto LABEL_111;
            }
            *(_OWORD *)v85 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
            *((_OWORD *)v85 + 1) = *((_OWORD *)&_ImageBase + 119876);
            *((_OWORD *)v85 + 2) = *((_OWORD *)&_ImageBase + 119877);
            *((_OWORD *)v85 + 3) = *((_OWORD *)&_ImageBase + 119878);
            *((_OWORD *)v85 + 4) = *((_OWORD *)&_ImageBase + 119879);
            *((_OWORD *)v85 + 5) = *((_OWORD *)&_ImageBase + 119880);
            *((_OWORD *)v85 + 6) = *((_OWORD *)&_ImageBase + 119881);
            *((_OWORD *)v85 + 7) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
            *((_OWORD *)v85 + 8) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
            *((_OWORD *)v85 + 9) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
            v86 = GetProcessHeap();
            v83 = HeapAlloc(v86, 8u, 8uLL);
            v1277 = (ULONGLONG)v83;
            if ( !v83 )
            {
              v81 = -1073741801;
              v1440 = -1073741801;
              v83 = 0LL;
              v87 = v79;
              goto LABEL_343;
            }
            *v83 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
            *(_QWORD *)v1370 = __rdtsc();
            uAugend = 0;
            puResult = 0;
            v88 = RtlUIntAdd(4u, 4u, &puResult);
            v81 = v88;
            v1440 = v88;
            if ( v88 < 0 )
            {
LABEL_111:
              v87 = v79;
              goto LABEL_343;
            }
            v89 = RtlUIntAdd(0, puResult, &uAugend);
            v81 = v89 | 0x10000000;
            v1440 = v89 | 0x10000000;
            v87 = v79;
            if ( v89 < 0 )
            {
              goto LABEL_343;
            }
            v1451 = 0;
            v81 = RtlUIntAdd(v90, 0xA0u, &v1451);
            v1440 = v81;
            if ( v81 < 0 )
            {
              goto LABEL_343;
            }
            v91 = RtlUIntAdd(uAugend, v1451, &uAugend);
            v81 = v94 | v91;
            v1440 = v94 | v91;
            if ( (v94 | v91) < 0 )
            {
              goto LABEL_343;
            }
            v1452 = 0;
            v81 = RtlUIntAdd(v93, v92, &v1452);
            v1440 = v81;
            if ( v81 < 0 )
            {
              goto LABEL_343;
            }
            v95 = RtlUIntAdd(uAugend, v1452, &uAugend);
            v81 = v97 | v95;
            v1440 = v97 | v95;
            if ( (v97 | v95) < 0 )
            {
              goto LABEL_343;
            }
            v1453 = 0;
            v81 = RtlUIntAdd(v96, 8u, &v1453);
            v1440 = v81;
            if ( v81 < 0 )
            {
              goto LABEL_343;
            }
            v98 = RtlUIntAdd(uAugend, v1453, &uAugend);
            v81 = v98 | 0x10000000;
            v1440 = v98 | 0x10000000;
            if ( v98 < 0 )
            {
              goto LABEL_343;
            }
            pcchLength[0] = 0LL;
            if ( StringCchLengthW(v100, v99, pcchLength) < 0 )
            {
LABEL_122:
              v81 = -1073741762;
LABEL_123:
              v87 = v79;
LABEL_342:
              v1440 = v81;
              goto LABEL_343;
            }
            ++pcchLength[0];
            v1454 = 0;
            v81 = RtlUIntAdd(v101, 2 * LODWORD(pcchLength[0]), &v1454);
            v1440 = v81;
            if ( v81 >= 0 )
            {
              v102 = v1454;
            }
            v87 = v79;
            if ( v81 < 0 )
            {
              goto LABEL_343;
            }
            v103 = RtlUIntAdd(uAugend, v102, &uAugend);
            v81 = v103 | 0x10000000;
            v1440 = v103 | 0x10000000;
            if ( v103 < 0 )
            {
              goto LABEL_343;
            }
            v1455 = 0;
            v81 = RtlUIntAdd(v104, v104, &v1455);
            v1440 = v81;
            if ( v81 < 0 )
            {
              goto LABEL_343;
            }
            v105 = RtlUIntAdd(uAugend, v1455, &uAugend);
            v81 = v107 | v105;
            v1440 = v107 | v105;
            if ( (v107 | v105) < 0 )
            {
              goto LABEL_343;
            }
            v1456 = 0;
            v81 = RtlUIntAdd(v106, v106, &v1456);
            v1440 = v81;
            if ( v81 < 0 )
            {
              goto LABEL_343;
            }
            v108 = RtlUIntAdd(uAugend, v1456, &uAugend);
            v81 = v109 | v108;
            v1440 = v109 | v108;
            if ( (v109 | v108) < 0 )
            {
              goto LABEL_343;
            }
            v1577[1] = uAugend;
            v110 = uAugend;
            v111 = GetProcessHeap();
            v112 = HeapAlloc(v111, 8u, v110);
            if ( !v112 )
            {
              v114 = STATUS_NO_MEMORY;
              v81 = -1073741801;
LABEL_135:
              v1440 = v114;
              goto LABEL_558;
            }
            *(_QWORD *)&v1577[2] = v112;
            v1577[0] = 0;
            LODWORD(pullResult_4[0]) = 0;
            v1571[1] = 0LL;
            pcchLength[1] = *(_QWORD *)&v1577[2];
            v81 = RtlULongLongAdd(*(ULONGLONG *)&v1577[2], 4uLL, pullResult_4);
            v1440 = v81;
            if ( v81 < 0 )
            {
              v87 = v79;
              goto LABEL_343;
            }
            if ( v115 + 2 > (_DWORD *)((char *)v115 + v1577[1]) )
            {
              goto LABEL_138;
            }
            *v115 = 4;
            *(_DWORD *)pullResult_4[0] = 0;
            v113 = ++v1577[0];
            LODWORD(v1581[0]) = 0;
            v1580 = 0LL;
            if ( *(_QWORD *)&v1577[2] )
            {
              v118 = *(UINT **)&v1577[2];
              v1520 = *(_QWORD *)&v1577[2];
              v1246 = 0;
              if ( v113 )
              {
                do
                {
                  v1458 = 0;
                  v81 = RtlUIntAdd(4u, *v118, &v1458);
                  v1440 = v81;
                  if ( v81 < 0 )
                  {
                    goto LABEL_111;
                  }
                  v81 = RtlULongLongAdd(v119, v1458, &v1520);
                  v1440 = v81;
                  if ( v81 < 0 )
                  {
                    goto LABEL_111;
                  }
                  ++v1246;
                  v118 = (UINT *)v1520;
                }
                while ( v1246 < v120 );
                v1277 = (ULONGLONG)v83;
                lpModuleNamea = v85;
              }
              v81 = RtlULongLongAdd((ULONGLONG)v118, 4uLL, (ULONGLONG *)v1581);
              v1440 = v81;
              if ( v81 >= 0 )
              {
                if ( (unsigned __int64)v122 + v121 + 4 > *(_QWORD *)&v1577[2] + (unsigned __int64)v1577[1] )
                {
                  goto LABEL_138;
                }
                *v122 = v121;
                memcpy_0(v1581[0], v85, v121);
                v116 = v1577[0];
LABEL_144:
                v117 = v116 + 1;
                v1577[0] = v117;
                LODWORD(v1582[0]) = 0;
                v1581[1] = 0LL;
                if ( *(_QWORD *)&v1577[2] )
                {
                  v127 = *(UINT **)&v1577[2];
                  v1521 = *(_QWORD *)&v1577[2];
                  v1247 = 0;
                  if ( v117 )
                  {
                    do
                    {
                      v1460 = 0;
                      v81 = RtlUIntAdd(4u, *v127, &v1460);
                      v1440 = v81;
                      if ( v81 < 0 )
                      {
                        goto LABEL_111;
                      }
                      v81 = RtlULongLongAdd(v128, v1460, &v1521);
                      v1440 = v81;
                      if ( v81 < 0 )
                      {
                        goto LABEL_111;
                      }
                      ++v1247;
                      v127 = (UINT *)v1521;
                    }
                    while ( v1247 < v129 );
                    v1277 = (ULONGLONG)v83;
                    lpModuleNamea = v85;
                  }
                  v81 = RtlULongLongAdd((ULONGLONG)v127, 4uLL, (ULONGLONG *)v1582);
                  v1440 = v81;
                  if ( v81 >= 0 )
                  {
                    if ( (unsigned __int64)(v130 + 3) > *(_QWORD *)&v1577[2] + (unsigned __int64)v1577[1] )
                    {
                      goto LABEL_138;
                    }
                    *v130 = 8;
                    memcpy_0(v1582[0], v83, 8uLL);
                    v124 = 4LL;
                    v125 = v1577[0];
                    v123 = 1;
LABEL_157:
                    v126 = v123 + v125;
                    v1577[0] = v126;
                    LODWORD(v1583[0]) = 0;
                    v1582[1] = 0LL;
                    if ( *(_QWORD *)&v1577[2] )
                    {
                      v134 = *(UINT **)&v1577[2];
                      v1511 = *(_QWORD *)&v1577[2];
                      v1248 = 0;
                      if ( v126 )
                      {
                        do
                        {
                          v1462 = 0;
                          v81 = RtlUIntAdd(4u, *v134, &v1462);
                          v1440 = v81;
                          if ( v81 < 0 )
                          {
                            goto LABEL_111;
                          }
                          v81 = RtlULongLongAdd((ULONGLONG)v134, v1462, &v1511);
                          v1440 = v81;
                          if ( v81 < 0 )
                          {
                            goto LABEL_111;
                          }
                          ++v1248;
                          v134 = (UINT *)v1511;
                        }
                        while ( v1248 < v135 );
                        v1277 = (ULONGLONG)v83;
                        lpModuleNamea = v85;
                        v124 = 4LL;
                      }
                      v81 = RtlULongLongAdd((ULONGLONG)v134, v124, v1583);
                      v1440 = v81;
                      if ( v81 >= 0 )
                      {
                        if ( (unsigned __int64)(v134 + 3) > *(_QWORD *)&v1577[2] + (unsigned __int64)v1577[1] )
                        {
                          goto LABEL_138;
                        }
                        *v134 = 8;
                        v132 = *(const wchar_t **)v1370;
                        *(_QWORD *)v1583[0] = *(_QWORD *)v1370;
                        ++v1577[0];
LABEL_180:
                        ullAugend = 0LL;
                        if ( StringCchLengthW(v132, v131, &ullAugend) < 0 )
                        {
                          goto LABEL_122;
                        }
                        v81 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
                        v1440 = v81;
                        if ( v81 >= 0 )
                        {
                          LODWORD(v1584[0]) = 0;
                          v1583[1] = 0LL;
                          if ( 2 * (_DWORD)ullAugend )
                          {
                            if ( !*(_QWORD *)&v1577[2] )
                            {
                              v1463 = 0;
                              v81 = RtlUIntAdd(v137, 2 * ullAugend, &v1463);
                              v1440 = v81;
                              if ( v81 >= 0 )
                              {
                                v81 = RtlUIntAdd(v1577[1], v1463, &v1577[1]);
                                v1440 = v81;
                                v136 = v1577[0];
                                if ( v81 >= 0 )
                                {
                                  v136 = ++v1577[0];
                                  v81 = 0;
                                  v1440 = 0;
                                }
                              }
                              goto LABEL_197;
                            }
                            v138 = *(UINT **)&v1577[2];
                            v1526[0] = *(_QWORD *)&v1577[2];
                            if ( v136 )
                            {
                              do
                              {
                                v1464 = 0;
                                v81 = RtlUIntAdd(4u, *v138, &v1464);
                                v1440 = v81;
                                if ( v81 < 0 )
                                {
                                  goto LABEL_197;
                                }
                                v81 = RtlULongLongAdd((ULONGLONG)v138, v1464, v1526);
                                v1440 = v81;
                                if ( v81 < 0 )
                                {
                                  goto LABEL_197;
                                }
                                v138 = (UINT *)v1526[0];
                              }
                              while ( v139 + 1 < v136 );
                            }
                            v81 = RtlULongLongAdd((ULONGLONG)v138, 4uLL, (ULONGLONG *)v1584);
                            v1440 = v81;
                            if ( v81 < 0 )
                            {
                              goto LABEL_197;
                            }
                            if ( (unsigned __int64)v138 + v140 + 4 <= *(_QWORD *)&v1577[2] + (unsigned __int64)v1577[1] )
                            {
                              *v138 = v140;
                              memcpy_0(v1584[0], L"Kernel-OneCore-DeviceFamilyID", (unsigned int)v140);
                              v136 = ++v1577[0];
                              goto LABEL_197;
                            }
                            v81 = -1073741789;
                          }
                          else
                          {
                            v81 = -1073741811;
                          }
                          v1440 = v81;
                        }
LABEL_197:
                        v87 = v79;
                        if ( v81 < 0 )
                        {
                          goto LABEL_343;
                        }
                        LODWORD(v1585[0]) = 0;
                        v1584[1] = 0LL;
                        if ( *(_QWORD *)&v1577[2] )
                        {
                          v145 = *(UINT **)&v1577[2];
                          v1525 = *(_QWORD *)&v1577[2];
                          v1249 = 0;
                          if ( v136 )
                          {
                            do
                            {
                              v1466 = 0;
                              v81 = RtlUIntAdd(4u, *v145, &v1466);
                              v1440 = v81;
                              if ( v81 < 0 )
                              {
                                goto LABEL_111;
                              }
                              v81 = RtlULongLongAdd((ULONGLONG)v145, v1466, &v1525);
                              v1440 = v81;
                              if ( v81 < 0 )
                              {
                                goto LABEL_111;
                              }
                              ++v1249;
                              v145 = (UINT *)v1525;
                            }
                            while ( v1249 < v146 );
                            v1277 = (ULONGLONG)v83;
                            lpModuleNamea = v85;
                          }
                          v81 = RtlULongLongAdd((ULONGLONG)v145, 4uLL, v1585);
                          v1440 = v81;
                          if ( v81 >= 0 )
                          {
                            if ( (unsigned __int64)(v145 + 2) > *(_QWORD *)&v1577[2] + (unsigned __int64)v1577[1] )
                            {
                              goto LABEL_138;
                            }
                            *v145 = v142;
                            *(_DWORD *)v1585[0] = v79;
                            v143 = v1577[0];
                            v141 = v142 - 3;
                            goto LABEL_201;
                          }
                        }
                        else
                        {
                          v1465 = 0;
                          v81 = RtlUIntAdd(4u, 4u, &v1465);
                          v1440 = v81;
                          if ( v81 < 0 )
                          {
                            goto LABEL_343;
                          }
                          v81 = RtlUIntAdd(v1577[1], v1465, &v1577[1]);
                          v1440 = v81;
                          v143 = v1577[0];
                          if ( v81 >= 0 )
                          {
LABEL_201:
                            v144 = v141 + v143;
                            v1577[0] = v144;
                            LODWORD(v1586) = 0;
                            v1585[1] = 0LL;
                            if ( !*(_QWORD *)&v1577[2] )
                            {
                              v1467 = 0;
                              v81 = RtlUIntAdd(v142, v142, &v1467);
                              v1440 = v81;
                              if ( v81 < 0 )
                              {
                                goto LABEL_111;
                              }
                              v81 = RtlUIntAdd(v1577[1], v1467, &v1577[1]);
                              v1440 = v81;
                              if ( v81 >= 0 )
                              {
                                v1577[0] += v147;
                                goto LABEL_224;
                              }
LABEL_223:
                              v87 = v79;
                              goto LABEL_343;
                            }
                            v149 = *(UINT **)&v1577[2];
                            v1523 = *(_QWORD *)&v1577[2];
                            v1250 = 0;
                            if ( v144 )
                            {
                              do
                              {
                                v1468 = 0;
                                v81 = RtlUIntAdd(4u, *v149, &v1468);
                                v1440 = v81;
                                if ( v81 < 0 )
                                {
                                  goto LABEL_111;
                                }
                                v81 = RtlULongLongAdd((ULONGLONG)v149, v1468, &v1523);
                                v1440 = v81;
                                if ( v81 < 0 )
                                {
                                  goto LABEL_111;
                                }
                                ++v1250;
                                v149 = (UINT *)v1523;
                              }
                              while ( v1250 < v150 );
                              v1277 = (ULONGLONG)v83;
                              lpModuleNamea = v85;
                              v142 = 4LL;
                            }
                            v81 = RtlULongLongAdd((ULONGLONG)v149, v142, (ULONGLONG *)&v1586);
                            v1440 = v81;
                            if ( v81 < 0 )
                            {
                              goto LABEL_223;
                            }
                            if ( (unsigned __int64)(v149 + 2) <= *(_QWORD *)&v1577[2] + (unsigned __int64)v1577[1] )
                            {
                              *v149 = v148;
                              *v1586 = v148;
                              ++v1577[0];
LABEL_224:
                              v1469 = 0;
                              v81 = RtlUIntAdd(v148, v148, &v1469);
                              v1440 = v81;
                              if ( v81 < 0 )
                              {
                                goto LABEL_111;
                              }
                              v152 = v1469;
                              v1470 = v1469;
                              v1471 = 0;
                              v81 = RtlUIntAdd(v151, 8u, &v1471);
                              v1440 = v81;
                              if ( v81 < 0 )
                              {
                                goto LABEL_111;
                              }
                              v81 = RtlUIntAdd(v152, v1471, &v1470);
                              v1440 = v81;
                              if ( v81 < 0 )
                              {
                                goto LABEL_236;
                              }
                              v1472 = 0;
                              v81 = RtlUIntAdd(v153, v153, &v1472);
                              v1440 = v81;
                              if ( v81 >= 0 )
                              {
                                v81 = RtlUIntAdd(v1470, v1472, &v1470);
                                v1440 = v81;
                                if ( v81 < 0 )
                                {
                                  goto LABEL_236;
                                }
                                v1473 = 0;
                                v81 = RtlUIntAdd(v154, v154, &v1473);
                                v1440 = v81;
                                if ( v81 >= 0 )
                                {
                                  v81 = RtlUIntAdd(v1470, v1473, &v1470);
                                  v1440 = v81;
                                  if ( v81 < 0 )
                                  {
                                    goto LABEL_236;
                                  }
                                  v1474 = 0;
                                  v81 = RtlUIntAdd(v155, v155, &v1474);
                                  v1440 = v81;
                                  if ( v81 >= 0 )
                                  {
                                    v81 = RtlUIntAdd(v1470, v1474, &v1470);
                                    v1440 = v81;
                                    if ( v81 < 0 )
                                    {
                                      goto LABEL_236;
                                    }
                                    v1475 = 0;
                                    v81 = RtlUIntAdd(v156, v156, &v1475);
                                    v1440 = v81;
                                    if ( v81 >= 0 )
                                    {
                                      v81 = RtlUIntAdd(v1470, v1475, &v1470);
                                      v1440 = v81;
                                      if ( v81 >= 0 )
                                      {
                                        v1351 = v1470;
                                        v1433 = 0LL;
                                        v1251 = 0;
                                        v1437 = 0LL;
                                        v1439 = 0LL;
                                        v1393 = 0;
                                        v1382 = 0LL;
                                        v1432 = 0LL;
                                        v1356 = 0LL;
                                        *(_QWORD *)v1227 = __rdtsc();
                                        v1476 = 8;
                                        v158 = RtlUIntAdd(8u, v1577[1], &v1476);
                                        if ( v158 < 0 )
                                        {
LABEL_248:
                                          v81 = v158 | 0x10000000;
                                          v1440 = v81;
                                          if ( v81 < 0 )
                                          {
                                            goto LABEL_313;
                                          }
                                          v167 = (unsigned __int8 *)v1433;
                                          if ( !v1433 )
                                          {
                                            v81 = -805306355;
                                            goto LABEL_123;
                                          }
                                          v168 = v157;
                                          if ( !v157
                                            || (dwBytes = v157 + 8LL,
                                                v169 = (char *)operator new(dwBytes),
                                                Src = v169,
                                                v170 = 0,
                                                !v169) )
                                          {
                                            v81 = -805306367;
                                            v1440 = -805306367;
LABEL_316:
                                            v254 = GetProcessHeap();
                                            HeapFree(v254, 0, v1433);
                                            v241 = 0LL;
LABEL_317:
                                            v255 = v1437;
                                            if ( v1437 )
                                            {
                                              lpMeme = (void *)*((_QWORD *)v1437 + 1);
                                              if ( lpMeme )
                                              {
                                                v256 = GetProcessHeap();
                                                HeapFree(v256, 0, lpMeme);
                                                v255[1] = 0LL;
                                              }
                                              lpMemf = (void *)v255[3];
                                              if ( lpMemf )
                                              {
                                                v257 = GetProcessHeap();
                                                HeapFree(v257, 0, lpMemf);
                                                v255[3] = 0LL;
                                              }
                                              lpMemg = (void *)v255[5];
                                              if ( lpMemg )
                                              {
                                                v258 = GetProcessHeap();
                                                HeapFree(v258, 0, lpMemg);
                                                v255[5] = 0LL;
                                              }
                                              v259 = GetProcessHeap();
                                              HeapFree(v259, 0, v255);
                                              v241 = 0LL;
                                            }
                                            v260 = v1439;
                                            if ( v1439 )
                                            {
                                              v261 = GetProcessHeap();
                                              HeapFree(v261, 0, v260);
                                              v241 = 0LL;
                                            }
                                            if ( v1382 )
                                            {
                                              v262 = GetProcessHeap();
                                              HeapFree(v262, 0, v1382);
                                              v241 = 0LL;
                                            }
                                            v263 = (_QWORD *)v1432;
                                            if ( v1432 )
                                            {
                                              lpMemh = *(void **)(v1432 + 8);
                                              if ( lpMemh )
                                              {
                                                v264 = GetProcessHeap();
                                                HeapFree(v264, 0, lpMemh);
                                                v263[1] = 0LL;
                                              }
                                              lpMemi = (void *)v263[3];
                                              if ( lpMemi )
                                              {
                                                v265 = GetProcessHeap();
                                                HeapFree(v265, 0, lpMemi);
                                                v263[3] = 0LL;
                                              }
                                              lpMemj = (void *)v263[5];
                                              if ( lpMemj )
                                              {
                                                v266 = GetProcessHeap();
                                                HeapFree(v266, 0, lpMemj);
                                                v263[5] = 0LL;
                                              }
                                              v267 = GetProcessHeap();
                                              HeapFree(v267, 0, v263);
                                              v241 = 0LL;
                                            }
                                            if ( v1356 )
                                            {
                                              v268 = GetProcessHeap();
                                              HeapFree(v268, 0, v1356);
                                              v241 = 0LL;
                                            }
                                            v87 = v79;
                                            if ( v81 >= 0 )
                                            {
                                              if ( !LODWORD(v1578[0]) )
                                              {
                                                v81 = -1073425151;
                                                goto LABEL_342;
                                              }
                                              if ( v1578[1] == v241 || LODWORD(v1578[0]) <= (unsigned int)v241 )
                                              {
                                                v81 = -1073741811;
                                                goto LABEL_342;
                                              }
                                              v1522 = v1578[1];
                                              v417 = *(_DWORD *)v1578[1];
                                              v81 = RtlULongLongAdd(v1578[1], 4uLL, &v1522);
                                              v1440 = v81;
                                              if ( v81 < 0 )
                                              {
                                                goto LABEL_558;
                                              }
                                              v420 = (int *)v1522;
                                              if ( !v417 )
                                              {
                                                v420 = v418;
                                              }
                                              v1522 = (ULONGLONG)v420;
                                              if ( v417 != (_DWORD)v419 )
                                              {
LABEL_604:
                                                v81 = -1073741789;
LABEL_557:
                                                v1440 = v81;
LABEL_558:
                                                v87 = v79;
                                                goto LABEL_343;
                                              }
                                              v81 = *v420;
                                              v1440 = v81;
                                              if ( v81 == -805306333 )
                                              {
                                                v1235 = -2147024774;
                                                goto LABEL_555;
                                              }
                                              v1235 = v81;
                                              if ( v81 == -2147024774 || (v87 = v79, v1235 = v81, v81 >= 0) )
                                              {
LABEL_555:
                                                if ( LODWORD(v1578[0]) == 6 )
                                                {
                                                  if ( (int *)v1578[1] != v418 )
                                                  {
                                                    v421 = v1578[1];
                                                    v1538 = v1578[1];
                                                    v422 = (int)v418;
                                                    while ( 1 )
                                                    {
                                                      v81 = RtlULongLongAdd(v421, v419, &v1538);
                                                      v1440 = v81;
                                                      if ( v81 < 0 )
                                                      {
                                                        goto LABEL_558;
                                                      }
                                                      v81 = RtlULongLongAdd(v1538, v423, &v1538);
                                                      v1440 = v81;
                                                      if ( v81 < 0 )
                                                      {
                                                        goto LABEL_558;
                                                      }
                                                      ++v422;
                                                      v421 = v1538;
                                                      if ( v422 )
                                                      {
                                                        v424 = *(_DWORD *)v1538;
                                                        v81 = RtlULongLongAdd(v1538, v419, &v1538);
                                                        v1440 = v81;
                                                        if ( v81 < 0 )
                                                        {
                                                          goto LABEL_558;
                                                        }
                                                        v427 = (LPVOID *)v1538;
                                                        if ( !v424 )
                                                        {
                                                          v427 = v425;
                                                        }
                                                        v1538 = (ULONGLONG)v427;
                                                        if ( v424 != 8 )
                                                        {
                                                          goto LABEL_604;
                                                        }
                                                        lpMemn = *v427;
                                                        if ( (LPVOID *)v1578[1] == v425 )
                                                        {
                                                          break;
                                                        }
                                                        v428 = v1578[1];
                                                        v1539 = v1578[1];
                                                        v429 = (unsigned int)v425;
                                                        while ( 1 )
                                                        {
                                                          v81 = RtlULongLongAdd(v428, v426, &v1539);
                                                          v1440 = v81;
                                                          if ( v81 < 0 )
                                                          {
                                                            goto LABEL_558;
                                                          }
                                                          v81 = RtlULongLongAdd(v1539, v430, &v1539);
                                                          v1440 = v81;
                                                          if ( v81 < 0 )
                                                          {
                                                            goto LABEL_558;
                                                          }
                                                          ++v429;
                                                          v428 = v1539;
                                                          if ( v429 >= 2 )
                                                          {
                                                            v431 = *(_DWORD *)v1539;
                                                            v81 = RtlULongLongAdd(v1539, v426, &v1539);
                                                            v1440 = v81;
                                                            if ( v81 < 0 )
                                                            {
                                                              goto LABEL_558;
                                                            }
                                                            v434 = (_DWORD *)v1539;
                                                            if ( !v431 )
                                                            {
                                                              v434 = v432;
                                                            }
                                                            v1539 = (ULONGLONG)v434;
                                                            if ( v431 != (_DWORD)v433 )
                                                            {
                                                              goto LABEL_604;
                                                            }
                                                            LODWORD(ullAddend) = *v434;
                                                            if ( (_DWORD *)v1578[1] == v432 )
                                                            {
                                                              goto LABEL_578;
                                                            }
                                                            v435 = v1578[1];
                                                            v1540 = v1578[1];
                                                            v436 = (unsigned int)v432;
                                                            while ( 1 )
                                                            {
                                                              v81 = RtlULongLongAdd(v435, v433, &v1540);
                                                              v1440 = v81;
                                                              if ( v81 < 0 )
                                                              {
                                                                goto LABEL_558;
                                                              }
                                                              v81 = RtlULongLongAdd(v1540, v437, &v1540);
                                                              v1440 = v81;
                                                              if ( v81 < 0 )
                                                              {
                                                                goto LABEL_558;
                                                              }
                                                              ++v436;
                                                              v435 = v1540;
                                                              if ( v436 >= 3 )
                                                              {
                                                                v438 = *(_DWORD *)v1540;
                                                                v1415 = *(_DWORD *)v1540;
                                                                v81 = RtlULongLongAdd(v1540, v433, &v1540);
                                                                v1440 = v81;
                                                                if ( v81 < 0 )
                                                                {
                                                                  goto LABEL_558;
                                                                }
                                                                v440 = v1540;
                                                                if ( !v438 )
                                                                {
                                                                  v440 = v439;
                                                                }
                                                                v1540 = v440;
                                                                if ( v1578[1] != v439 )
                                                                {
                                                                  v441 = v1578[1];
                                                                  v1541 = v1578[1];
                                                                  v442 = v439;
                                                                  while ( 1 )
                                                                  {
                                                                    v81 = RtlULongLongAdd(v441, 4uLL, &v1541);
                                                                    v1440 = v81;
                                                                    if ( v81 < 0 )
                                                                    {
                                                                      goto LABEL_558;
                                                                    }
                                                                    v81 = RtlULongLongAdd(v1541, v443, &v1541);
                                                                    v1440 = v81;
                                                                    if ( v81 < 0 )
                                                                    {
                                                                      goto LABEL_558;
                                                                    }
                                                                    ++v442;
                                                                    v441 = v1541;
                                                                    if ( v442 >= 4 )
                                                                    {
                                                                      v444 = *(_DWORD *)v1541;
                                                                      v81 = RtlULongLongAdd(v1541, 4uLL, &v1541);
                                                                      v1440 = v81;
                                                                      if ( v81 < 0 )
                                                                      {
                                                                        goto LABEL_558;
                                                                      }
                                                                      v446 = (unsigned int *)v1541;
                                                                      if ( !v444 )
                                                                      {
                                                                        v446 = v445;
                                                                      }
                                                                      v1541 = (ULONGLONG)v446;
                                                                      if ( v444 != 4 )
                                                                      {
                                                                        goto LABEL_604;
                                                                      }
                                                                      v1400 = *v446;
                                                                      if ( (unsigned int *)v1578[1] == v445 )
                                                                      {
                                                                        goto LABEL_578;
                                                                      }
                                                                      v447 = (unsigned int *)v1578[1];
                                                                      v1542 = v1578[1];
                                                                      v448 = (unsigned int)v445;
                                                                      while ( 1 )
                                                                      {
                                                                        v1312 = *v447;
                                                                        v81 = RtlULongLongAdd(
                                                                                (ULONGLONG)v447,
                                                                                4uLL,
                                                                                &v1542);
                                                                        v1440 = v81;
                                                                        if ( v81 < 0 )
                                                                        {
                                                                          goto LABEL_111;
                                                                        }
                                                                        v81 = RtlULongLongAdd(v1542, v1312, &v1542);
                                                                        v1440 = v81;
                                                                        if ( v81 < 0 )
                                                                        {
                                                                          goto LABEL_111;
                                                                        }
                                                                        ++v448;
                                                                        v447 = (unsigned int *)v1542;
                                                                        if ( v448 >= 5 )
                                                                        {
                                                                          v1313 = *(_DWORD *)v1542;
                                                                          v114 = RtlULongLongAdd(v1542, 4uLL, &v1542);
                                                                          v81 = v114;
                                                                          v1440 = v114;
                                                                          if ( v114 < 0 )
                                                                          {
                                                                            goto LABEL_135;
                                                                          }
                                                                          v450 = (unsigned int *)v1542;
                                                                          if ( !v1313 )
                                                                          {
                                                                            v450 = 0LL;
                                                                          }
                                                                          v1542 = (ULONGLONG)v450;
                                                                          if ( v1313 != 4 )
                                                                          {
                                                                            goto LABEL_604;
                                                                          }
                                                                          v87 = *v450;
                                                                          if ( *(LPVOID *)v1370 != lpMemn )
                                                                          {
                                                                            goto LABEL_556;
                                                                          }
                                                                          v1445 = ullAddend;
                                                                          if ( v1400 > 4 || v1415 > 4 )
                                                                          {
                                                                            v81 = -2147024774;
                                                                            goto LABEL_342;
                                                                          }
                                                                          memcpy_0(v1438, v449, v1415);
                                                                          if ( v1235 )
                                                                          {
                                                                            v81 = v1235;
                                                                            v1440 = v1235;
                                                                          }
                                                                          goto LABEL_343;
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                                goto LABEL_578;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
LABEL_578:
                                                  v81 = -1073741811;
                                                }
                                                else
                                                {
LABEL_556:
                                                  v81 = -1073425151;
                                                }
                                                goto LABEL_557;
                                              }
                                            }
LABEL_343:
                                            *(_QWORD *)v1577 = 0LL;
                                            v269 = *(void **)&v1577[2];
                                            if ( *(_QWORD *)&v1577[2] )
                                            {
                                              v270 = GetProcessHeap();
                                              HeapFree(v270, 0, v269);
                                              *(_QWORD *)&v1577[2] = 0LL;
                                            }
                                            v1578[0] = 0LL;
                                            v271 = (void *)v1578[1];
                                            if ( v1578[1] )
                                            {
                                              v272 = GetProcessHeap();
                                              HeapFree(v272, 0, v271);
                                              v1578[1] = 0LL;
                                            }
                                            if ( v85 )
                                            {
                                              v273 = GetProcessHeap();
                                              HeapFree(v273, 0, v85);
                                            }
                                            if ( v83 )
                                            {
                                              v274 = GetProcessHeap();
                                              HeapFree(v274, 0, v83);
                                            }
                                            if ( v81 < 0 )
                                            {
                                              v82 = v1442;
                                              goto LABEL_1585;
                                            }
                                            if ( !v87 )
                                            {
                                              goto LABEL_1583;
                                            }
                                            v1543 = 0LL;
                                            g_WarbirdNotificationInformation = v87;
                                            ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
                                            if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
                                            {
LABEL_1237:
                                              ATL::CHandle::~CHandle(&v1543);
                                              v892 = 0LL;
                                              *(_OWORD *)v1579 = 0LL;
                                              *(_OWORD *)v1587 = 0LL;
                                              v893 = GetProcessHeap();
                                              v894 = HeapAlloc(v893, 8u, 0xA0uLL);
                                              if ( !v894 )
                                              {
                                                v894 = 0LL;
                                                goto LABEL_1575;
                                              }
                                              *v894 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                                              v894[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                                              v894[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                                              v894[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                                              v894[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                                              v894[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                                              v894[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                                              v894[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                                              v894[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                                              v894[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                                              v895 = GetProcessHeap();
                                              v896 = HeapAlloc(v895, 8u, 8uLL);
                                              v892 = v896;
                                              if ( !v896 )
                                              {
                                                v892 = 0LL;
                                                goto LABEL_1575;
                                              }
                                              *v896 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                                              Sizen = __rdtsc();
                                              v1487 = 0;
                                              v1488 = 0;
                                              if ( RtlUIntAdd(4u, 4u, &v1488) < 0 )
                                              {
                                                goto LABEL_1575;
                                              }
                                              if ( RtlUIntAdd(0, v1488, &v1487) < 0 )
                                              {
                                                goto LABEL_1575;
                                              }
                                              v1489 = v898;
                                              if ( RtlUIntAdd(v897, 0xA0u, &v1489) < 0 )
                                              {
                                                goto LABEL_1575;
                                              }
                                              v899 = RtlUIntAdd(v1487, v1489, &v1487);
                                              if ( (v902 | v899) < 0 )
                                              {
                                                goto LABEL_1575;
                                              }
                                              v1490 = v901;
                                              if ( RtlUIntAdd(v900, 8u, &v1490) < 0 )
                                              {
                                                goto LABEL_1575;
                                              }
                                              v903 = RtlUIntAdd(v1487, v1490, &v1487);
                                              if ( (v906 | v903) < 0 )
                                              {
                                                goto LABEL_1575;
                                              }
                                              v1491 = v905;
                                              if ( RtlUIntAdd(v904, 8u, &v1491) < 0 )
                                              {
                                                goto LABEL_1575;
                                              }
                                              v907 = RtlUIntAdd(v1487, v1491, &v1487);
                                              if ( (v908 | v907) < 0 )
                                              {
                                                goto LABEL_1575;
                                              }
                                              v1579[1] = v1487;
                                              v909 = v1487;
                                              v910 = GetProcessHeap();
                                              v911 = HeapAlloc(v910, 8u, v909);
                                              if ( !v911 )
                                              {
                                                goto LABEL_1575;
                                              }
                                              *(_QWORD *)&v1579[2] = v911;
                                              v1579[0] = 0;
                                              LODWORD(v1573[0]) = 0;
                                              pullResult_4[1] = 0LL;
                                              v1559[3] = v911;
                                              lpMemo = v892;
                                              v1340 = v894;
                                              v912 = RtlULongLongAdd((ULONGLONG)v911, 4uLL, v1573);
                                              if ( v912 < 0 || v913 + 2 > (UINT *)((char *)v913 + v1579[1]) )
                                              {
                                                goto LABEL_1575;
                                              }
                                              *v913 = v914;
                                              *(_DWORD *)v1573[0] = v914;
                                              v916 = ++v1579[0];
                                              LODWORD(v1574[0]) = 0;
                                              v1573[1] = 0LL;
                                              if ( *(_QWORD *)&v1579[2] == v915 )
                                              {
                                                v1492 = v915;
                                                if ( RtlUIntAdd(v914, 0xA0u, &v1492) < 0
                                                  || RtlUIntAdd(v1579[1], v1492, &v1579[1]) < 0 )
                                                {
                                                  goto LABEL_1575;
                                                }
                                              }
                                              else
                                              {
                                                v919 = *(UINT **)&v1579[2];
                                                v1560 = *(_QWORD *)&v1579[2];
                                                if ( v916 )
                                                {
                                                  do
                                                  {
                                                    v1493 = 0;
                                                    if ( RtlUIntAdd(4u, *v919, &v1493) < 0
                                                      || RtlULongLongAdd(v920, v1493, &v1560) < 0 )
                                                    {
                                                      goto LABEL_1575;
                                                    }
                                                    lpMemo = v892;
                                                    v1340 = v894;
                                                    v919 = (UINT *)v1560;
                                                  }
                                                  while ( v922 + 1 < v921 );
                                                }
                                                if ( RtlULongLongAdd((ULONGLONG)v919, 4uLL, (ULONGLONG *)v1574) < 0
                                                  || (unsigned __int64)(v923 + 41) > *(_QWORD *)&v1579[2]
                                                                                   + (unsigned __int64)v1579[1] )
                                                {
                                                  goto LABEL_1575;
                                                }
                                                *v923 = 160;
                                                memcpy_0(v1574[0], v894, 0xA0uLL);
                                                v918 = 0LL;
                                                v917 = 4;
                                              }
                                              v924 = ++v1579[0];
                                              LODWORD(v1575[0]) = 0;
                                              v1574[1] = 0LL;
                                              if ( !v892 )
                                              {
                                                goto LABEL_1575;
                                              }
                                              if ( *(_QWORD *)&v1579[2] == v918 )
                                              {
                                                v1494 = v918;
                                                if ( RtlUIntAdd(v917, 8u, &v1494) < 0
                                                  || RtlUIntAdd(v1579[1], v1494, &v1579[1]) < 0 )
                                                {
                                                  goto LABEL_1575;
                                                }
                                              }
                                              else
                                              {
                                                v927 = *(UINT **)&v1579[2];
                                                v1561 = *(_QWORD *)&v1579[2];
                                                if ( v924 )
                                                {
                                                  do
                                                  {
                                                    v1495 = v918;
                                                    if ( RtlUIntAdd(4u, *v927, &v1495) < 0
                                                      || RtlULongLongAdd(v928, v1495, &v1561) < 0 )
                                                    {
                                                      goto LABEL_1575;
                                                    }
                                                    lpMemo = v892;
                                                    v1340 = v894;
                                                    v927 = (UINT *)v1561;
                                                  }
                                                  while ( v929 + 1 < v924 );
                                                }
                                                if ( RtlULongLongAdd((ULONGLONG)v927, 4uLL, (ULONGLONG *)v1575) < 0
                                                  || (unsigned __int64)(v930 + 3) > *(_QWORD *)&v1579[2]
                                                                                  + (unsigned __int64)v1579[1] )
                                                {
                                                  goto LABEL_1575;
                                                }
                                                *v930 = 8;
                                                memcpy_0(v1575[0], v892, 8uLL);
                                                v926 = 0LL;
                                                v925 = 4;
                                              }
                                              v931 = ++v1579[0];
                                              LODWORD(v1576) = 0;
                                              v1575[1] = 0LL;
                                              if ( *(_QWORD *)&v1579[2] == v926 )
                                              {
                                                v1496 = v926;
                                                if ( RtlUIntAdd(v925, 8u, &v1496) < 0
                                                  || RtlUIntAdd(v1579[1], v1496, &v1579[1]) < 0 )
                                                {
                                                  goto LABEL_1575;
                                                }
                                              }
                                              else
                                              {
                                                v934 = *(UINT **)&v1579[2];
                                                v1562 = *(_QWORD *)&v1579[2];
                                                if ( v931 )
                                                {
                                                  do
                                                  {
                                                    v1497 = v926;
                                                    if ( RtlUIntAdd(4u, *v934, &v1497) < 0
                                                      || RtlULongLongAdd(v935, v1497, &v1562) < 0 )
                                                    {
                                                      goto LABEL_1575;
                                                    }
                                                    lpMemo = v892;
                                                    v1340 = v894;
                                                    v934 = (UINT *)v1562;
                                                  }
                                                  while ( v936 + 1 < v931 );
                                                }
                                                if ( RtlULongLongAdd((ULONGLONG)v934, 4uLL, (ULONGLONG *)&v1576) < 0
                                                  || (unsigned __int64)(v937 + 3) > *(_QWORD *)&v1579[2]
                                                                                  + (unsigned __int64)v1579[1] )
                                                {
                                                  goto LABEL_1575;
                                                }
                                                *v937 = 8;
                                                *v1576 = Sizen;
                                              }
                                              ++v1579[0];
                                              v1498 = v933;
                                              if ( RtlUIntAdd(v932, v932, &v1498) < 0 )
                                              {
                                                goto LABEL_1575;
                                              }
                                              v940 = v1498;
                                              v1499 = v1498;
                                              v1500 = v939;
                                              if ( RtlUIntAdd(v938, 8u, &v1500) < 0
                                                || RtlUIntAdd(v940, v1500, &v1499) < 0 )
                                              {
                                                goto LABEL_1575;
                                              }
                                              lpModuleNamem = v1499;
                                              Sizeo = v941;
                                              v1288 = v941;
                                              v942 = (_DWORD *)v941;
                                              Srce = (_DWORD *)v941;
                                              dwBytes = v941;
                                              v1334 = (WCHAR *)v941;
                                              LODWORD(v1433) = v941;
                                              v1368 = (unsigned __int16 *)v941;
                                              v1432 = 0LL;
                                              v1389 = (LPCWSTR)__rdtsc();
                                              v1501 = 8;
                                              v943 = RtlUIntAdd(8u, v1579[1], &v1501);
                                              if ( v943 < 0 )
                                              {
LABEL_1300:
                                                v955 = v943 | 0x10000000;
                                                if ( v955 < 0 )
                                                {
                                                  v1024 = (void *)Sizeo;
                                                  goto LABEL_1371;
                                                }
                                                v1390 = v945;
                                                v956 = (void *)Sizeo;
                                                if ( Sizeo )
                                                {
                                                  if ( !v944
                                                    || (v1431 = v944 + 8LL,
                                                        v957 = operator new(v1431),
                                                        ullAddend = (SIZE_T)v957,
                                                        v958 = 0,
                                                        !v957) )
                                                  {
                                                    v955 = -805306367;
                                                    v1024 = (void *)Sizeo;
LABEL_1372:
                                                    v1046 = GetProcessHeap();
                                                    HeapFree(v1046, 0, v1024);
LABEL_1373:
                                                    if ( v942 )
                                                    {
                                                      v1047 = (void *)*((_QWORD *)v942 + 1);
                                                      if ( v1047 )
                                                      {
                                                        v1048 = GetProcessHeap();
                                                        HeapFree(v1048, 0, v1047);
                                                        *((_QWORD *)v942 + 1) = 0LL;
                                                      }
                                                      v1049 = (void *)*((_QWORD *)v942 + 3);
                                                      if ( v1049 )
                                                      {
                                                        v1050 = GetProcessHeap();
                                                        HeapFree(v1050, 0, v1049);
                                                        *((_QWORD *)v942 + 3) = 0LL;
                                                      }
                                                      v1051 = (void *)*((_QWORD *)v942 + 5);
                                                      if ( v1051 )
                                                      {
                                                        v1052 = GetProcessHeap();
                                                        HeapFree(v1052, 0, v1051);
                                                        *((_QWORD *)v942 + 5) = 0LL;
                                                      }
                                                      v1053 = GetProcessHeap();
                                                      HeapFree(v1053, 0, v942);
                                                    }
                                                    v1054 = (void *)dwBytes;
                                                    if ( dwBytes )
                                                    {
                                                      v1055 = GetProcessHeap();
                                                      HeapFree(v1055, 0, v1054);
                                                    }
                                                    if ( v1334 )
                                                    {
                                                      v1056 = GetProcessHeap();
                                                      HeapFree(v1056, 0, v1334);
                                                    }
                                                    if ( v1368 )
                                                    {
                                                      v1057 = (void *)*((_QWORD *)v1368 + 1);
                                                      if ( v1057 )
                                                      {
                                                        v1058 = GetProcessHeap();
                                                        HeapFree(v1058, 0, v1057);
                                                        *((_QWORD *)v1368 + 1) = 0LL;
                                                      }
                                                      v1059 = (void *)*((_QWORD *)v1368 + 3);
                                                      if ( v1059 )
                                                      {
                                                        v1060 = GetProcessHeap();
                                                        HeapFree(v1060, 0, v1059);
                                                        *((_QWORD *)v1368 + 3) = 0LL;
                                                      }
                                                      v1061 = (void *)*((_QWORD *)v1368 + 5);
                                                      if ( v1061 )
                                                      {
                                                        v1062 = GetProcessHeap();
                                                        HeapFree(v1062, 0, v1061);
                                                        *((_QWORD *)v1368 + 5) = 0LL;
                                                      }
                                                      v1063 = GetProcessHeap();
                                                      HeapFree(v1063, 0, v1368);
                                                    }
                                                    v1064 = (void *)v1432;
                                                    if ( v1432 )
                                                    {
                                                      v1065 = GetProcessHeap();
                                                      HeapFree(v1065, 0, v1064);
                                                    }
                                                    if ( v955 >= 0 )
                                                    {
                                                      if ( LODWORD(v1587[0]) )
                                                      {
                                                        v1066 = (_DWORD *)v1587[1];
                                                        if ( v1587[1] )
                                                        {
                                                          v1532 = v1587[1];
                                                          if ( RtlULongLongAdd(v1587[1], 4uLL, &v1532) >= 0 )
                                                          {
                                                            v1070 = (_DWORD *)v1532;
                                                            if ( *v1066 == (_DWORD)v1069 )
                                                            {
                                                              v1070 = v1069;
                                                            }
                                                            v1532 = (ULONGLONG)v1070;
                                                            if ( *v1066 == (_DWORD)v1068
                                                              && *v1070 >= (int)v1069
                                                              && v1066
                                                              && v1067 > 1 )
                                                            {
                                                              for ( k = (ULONGLONG)v1066;
                                                                    RtlULongLongAdd((ULONGLONG)v1066, v1068, &k) >= 0
                                                                 && RtlULongLongAdd(k, (unsigned int)*v1066, &k) >= 0;
                                                                    v1066 = (_DWORD *)k )
                                                              {
                                                                if ( v1071 != -1 )
                                                                {
                                                                  RtlULongLongAdd(k, v1068, &k);
                                                                  goto LABEL_1575;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    goto LABEL_1575;
                                                  }
                                                  v959 = 0;
                                                  v1205 = 0;
                                                  v960 = 0LL;
                                                  if ( v1288 )
                                                  {
                                                    v961 = 0;
                                                    do
                                                    {
                                                      v959 = v961 ^ *(_BYTE *)(v960 + Sizeo);
                                                      v1205 = v959;
                                                      ++v960;
                                                      v961 = v959;
                                                    }
                                                    while ( v960 < v1288 );
                                                  }
                                                  v1638 = 0xC81ECB17B1B54A58uLL;
                                                  v962 = (unsigned __int8 *)Sizeo;
                                                  v963 = v957;
                                                  *(_QWORD *)v1243 = v957;
                                                  v964 = -1;
                                                  LODWORD(v1437) = 0;
                                                  LODWORD(v1439) = 0;
                                                  v965 = v1288 & 7;
                                                  if ( (v1288 & 7) != 0 )
                                                  {
                                                    LODWORD(v1437) = 0;
                                                    v966 = 0;
                                                    v967 = 56;
                                                    v968 = 0;
                                                    do
                                                    {
                                                      v969 = *v962;
                                                      if ( v968 >= 4 )
                                                      {
                                                        v970 = (v969 << v967) | (unsigned int)v1437;
                                                        LODWORD(v1437) = v970;
                                                      }
                                                      else
                                                      {
                                                        v966 |= v969 << (v967 - 32);
                                                        v970 = (unsigned int)v1437;
                                                      }
                                                      ++v962;
                                                      ++v968;
                                                      v967 -= 8;
                                                    }
                                                    while ( (int)v968 < v965 );
                                                    v958 = v966 ^ 0xB17A307A;
                                                    v971 = v970 ^ 0x42F6B18D;
                                                    v972 = v966 ^ 0xB17A307A;
                                                    v973 = v970 ^ 0x42F6B18D;
                                                    v974 = 0;
                                                    v959 = v1205;
                                                    v975 = *(_BYTE **)v1243;
                                                    do
                                                    {
                                                      LODWORD(v1437) = v970;
                                                      LODWORD(v1439) = v966;
                                                      if ( v974 >= 4 )
                                                      {
                                                        v973 = (v973 << 8) | HIBYTE(v973);
                                                        v976 = v973;
                                                      }
                                                      else
                                                      {
                                                        v972 = (v972 << 8) | HIBYTE(v972);
                                                        v976 = v972;
                                                      }
                                                      *v975 = v976;
                                                      ++v974;
                                                      ++v975;
                                                      v966 = (int)v1439;
                                                      v970 = (unsigned int)v1437;
                                                    }
                                                    while ( v974 < v965 );
                                                    v1340 = v894;
                                                    lpMemo = v892;
                                                    v963 = v975;
                                                    v81 = v1440;
                                                    v942 = Srce;
                                                    if ( (unsigned int)v965 <= 4 )
                                                    {
                                                      v964 = 0;
                                                      if ( (unsigned int)v965 < 4 )
                                                      {
                                                        v958 = v958 >> (8 * (4 - v965)) << (8 * (4 - v965));
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v964 = v971 >> (8 * (8 - v965)) << (8 * (8 - v965));
                                                    }
                                                  }
                                                  if ( (unsigned __int64)v1288 >> 3 )
                                                  {
                                                    v1408 = v963 + 7;
                                                    v977 = v962 + 2;
                                                    v978 = (int)v1439;
                                                    v979 = (int)v1437;
                                                    v980 = (unsigned __int64)v1288 >> 3;
                                                    v981 = HIDWORD(v1638) ^ 0xB1B54A58;
                                                    v982 = WORD2(v1638);
                                                    do
                                                    {
                                                      v983 = v977[1] | ((*v977 | ((*(v977 - 1) | (*(v977 - 2) << 8)) << 8)) << 8);
                                                      v984 = v977[5] | ((v977[4] | ((v977[3] | (v977[2] << 8)) << 8)) << 8);
                                                      v985 = v984 ^ v964;
                                                      v1439 = v977 + 8;
                                                      v986 = v983 ^ HIDWORD(v1638) ^ (v985 - 19032) ^ v958;
                                                      v987 = (__ROR4__(v986 ^ HIDWORD(v1638), 15) * WORD1(v1638)
                                                            + __ROR4__(v986, 7)) ^ v985;
                                                      v988 = (__ROR4__(v987 - 1313519016, 9) * v982 - __ROR4__(v987, 10)) ^ v986;
                                                      v989 = (__ROR4__(v988 ^ v982, 28) * HIWORD(v1638)
                                                            + __ROR4__(v988, 27)) ^ v987;
                                                      v990 = (HIDWORD(v1638) - (v989 ^ 0xB1B54A58)) ^ v988;
                                                      v991 = (WORD1(v1638) * (v990 - 19032) - (v990 >> 6)) ^ v989;
                                                      v992 = (19032 * (v982 ^ __ROR4__(v991, 15))) ^ v990;
                                                      v993 = (v982 * (HIWORD(v1638) + __ROR4__(~v992, 3))) ^ v991;
                                                      v994 = (v993 - 19032 - HIDWORD(v1638)) ^ v992;
                                                      v995 = (WORD1(v1638) * (v994 ^ HIWORD(v1638))) ^ __ROR4__(v994, 10) ^ v993;
                                                      v996 = (__ROR4__(v995 ^ 0x4A58, 26) * v982) ^ __ROR4__(v995, 3) ^ v994;
                                                      v997 = (19032 * (__ROR4__(v996, 15) - HIWORD(v1638))) ^ v995;
                                                      v998 = (v997 >> 15) ^ (19032
                                                                           * ((8 * (v997 - v982)) | ((v997 - v982) >> 29))) ^ (v997 >> 1) ^ (19032 * (v997 ^ HIWORD(v1638))) ^ v996;
                                                      v999 = (WORD1(v1638) * (v998 - v982) - (v998 >> 13)) ^ v997;
                                                      v1000 = (__ROR4__(-1313519016 - v999, 9) * v982) ^ __ROR4__(v999, 11) ^ v998;
                                                      v1001 = (v1000 - HIWORD(v1638) + 1313519016) ^ v999;
                                                      v1002 = (19032 * (v1001 ^ WORD1(v1638)) - __ROR4__(v1001, 7)) ^ v1000;
                                                      v1003 = (__ROR4__(v1002 ^ HIWORD(v1638), 28) * WORD1(v1638)
                                                             - __ROR4__(v1002, 16)) ^ v1001;
                                                      v1004 = (__ROR4__(-1313519016 - v1003, 10) * v982
                                                             + __ROR4__(v1003, 4)) ^ v1002;
                                                      v1005 = (__ROR4__(v1004 + 1313519016, 4) * HIWORD(v1638)) ^ __ROR4__(v1004, 9) ^ v1003;
                                                      v1006 = (19032 * __ROR4__(HIDWORD(v1638) ^ v1005, 24)
                                                             - __ROR4__(v1005, 30)) ^ v1004;
                                                      v1007 = (__ROR4__(HIDWORD(v1638) - v1006, 11) * WORD1(v1638)
                                                             - __ROR4__(v1006, 12)) ^ v1005;
                                                      v1008 = (v1007 >> 8) ^ (v982 * (v1007 ^ WORD1(v1638))) ^ v1006;
                                                      v1009 = v1008 ^ v981 ^ v1007;
                                                      v958 = v978 ^ v1008;
                                                      v1010 = v979 ^ v1009;
                                                      LODWORD(v1437) = v1010;
                                                      *(v1408 - 4) = v958;
                                                      *v1408 = v1010;
                                                      *(v1408 - 5) = BYTE1(v958);
                                                      *(v1408 - 1) = BYTE1(v1010);
                                                      *(v1408 - 6) = (unsigned __int16)(v958 >> 8) >> 8;
                                                      *(v1408 - 2) = (unsigned __int16)(v1010 >> 8) >> 8;
                                                      *(v1408 - 7) = __ROR4__(
                                                                       (((v958 >> 8) | (v958 << 24)) >> 8) | (((v958 >> 8) | (v958 << 24)) << 24),
                                                                       8);
                                                      *(v1408 - 3) = __ROR4__(
                                                                       (((v1010 >> 8) | (v1010 << 24)) >> 8) | (((v1010 >> 8) | (v1010 << 24)) << 24),
                                                                       8);
                                                      v964 = (int)v1437;
                                                      v978 = v983;
                                                      v979 = v984;
                                                      v1408 += 8;
                                                      --v980;
                                                      v977 = (unsigned __int8 *)v1439;
                                                    }
                                                    while ( v980 );
                                                    v959 = v1205;
                                                    v81 = v1440;
                                                    v892 = lpMemo;
                                                    v894 = v1340;
                                                    v942 = Srce;
                                                    v956 = (void *)Sizeo;
                                                  }
                                                  *(_QWORD *)(ullAddend + v1288) = v959;
                                                  v1011 = GetProcessHeap();
                                                  v1012 = HeapAlloc(v1011, 8u, 0x30uLL);
                                                  if ( v1012 )
                                                  {
                                                    *(_DWORD *)v1012 = v1431;
                                                    v1013 = GetProcessHeap();
                                                    v1014 = HeapAlloc(v1013, 8u, (unsigned int)v1431);
                                                    if ( !v1014 )
                                                    {
                                                      goto LABEL_1331;
                                                    }
                                                    v1012[1] = v1014;
                                                    memcpy_0(v1014, (const void *)ullAddend, (unsigned int)v1431);
                                                    Sizeo = (size_t)v956;
                                                    v1342 = v956;
                                                    *((_DWORD *)v1012 + 4) = 160;
                                                    v1015 = GetProcessHeap();
                                                    v1016 = HeapAlloc(v1015, 8u, 0xA0uLL);
                                                    if ( !v1016 )
                                                    {
                                                      goto LABEL_1331;
                                                    }
                                                    v1012[3] = v1016;
                                                    Sizeo = (size_t)v956;
                                                    *v1016 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                                    v1016[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                                    v1016[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                                    v1016[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                                    v1016[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                                    v1016[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                                    v1016[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                                    v1016[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                                    v1016[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                                    v1016[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                                    *((_DWORD *)v1012 + 8) = 8;
                                                    v1017 = GetProcessHeap();
                                                    v1018 = HeapAlloc(v1017, 8u, 8uLL);
                                                    v1019 = 0;
                                                    if ( !v1018 )
                                                    {
                                                      Sizeo = (size_t)v1342;
LABEL_1331:
                                                      v1019 = -1073741801;
                                                      v1343 = (void *)v1012[1];
                                                      if ( v1343 )
                                                      {
                                                        v1020 = GetProcessHeap();
                                                        HeapFree(v1020, 0, v1343);
                                                        v1012[1] = 0LL;
                                                      }
                                                      v1344 = (void *)v1012[3];
                                                      if ( v1344 )
                                                      {
                                                        v1021 = GetProcessHeap();
                                                        HeapFree(v1021, 0, v1344);
                                                        v1012[3] = 0LL;
                                                      }
                                                      v1345 = (void *)v1012[5];
                                                      if ( v1345 )
                                                      {
                                                        v1022 = GetProcessHeap();
                                                        HeapFree(v1022, 0, v1345);
                                                        v1012[5] = 0LL;
                                                      }
                                                      v1023 = GetProcessHeap();
                                                      HeapFree(v1023, 0, v1012);
                                                      goto LABEL_1340;
                                                    }
                                                    v1012[5] = v1018;
                                                    *v1018 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                    v942 = v1012;
                                                    v1390 = 0LL;
                                                  }
                                                  else
                                                  {
                                                    v1019 = -1073741801;
                                                  }
LABEL_1340:
                                                  v1024 = (void *)Sizeo;
                                                  v1025 = GetProcessHeap();
                                                  HeapFree(v1025, 0, (LPVOID)ullAddend);
                                                  v1026 = v1390;
                                                  if ( v1390 )
                                                  {
                                                    v1346 = (void *)*((_QWORD *)v1390 + 1);
                                                    if ( v1346 )
                                                    {
                                                      v1027 = GetProcessHeap();
                                                      HeapFree(v1027, 0, v1346);
                                                      v1026 = v1390;
                                                      *((_QWORD *)v1390 + 1) = 0LL;
                                                    }
                                                    v1347 = (void *)*((_QWORD *)v1026 + 3);
                                                    if ( v1347 )
                                                    {
                                                      v1028 = GetProcessHeap();
                                                      HeapFree(v1028, 0, v1347);
                                                      v1026 = v1390;
                                                      *((_QWORD *)v1390 + 3) = 0LL;
                                                    }
                                                    v1348 = (void *)*((_QWORD *)v1026 + 5);
                                                    if ( v1348 )
                                                    {
                                                      v1029 = GetProcessHeap();
                                                      HeapFree(v1029, 0, v1348);
                                                      *((_QWORD *)v1390 + 5) = 0LL;
                                                    }
                                                    v1030 = GetProcessHeap();
                                                    HeapFree(v1030, 0, v1390);
                                                  }
                                                  v955 = v1019 | 0x10000000;
                                                  if ( v955 >= 0 )
                                                  {
                                                    v1502 = 0;
                                                    v1503 = 4;
                                                    v1031 = RtlUIntAdd(4u, *v942, &v1503);
                                                    if ( v1031 >= 0 )
                                                    {
                                                      v1031 = RtlUIntAdd(v1503, v1032, &v1503);
                                                      if ( v1031 >= 0 )
                                                      {
                                                        v1031 = RtlUIntAdd(v1503, v942[4], &v1503);
                                                        if ( v1031 >= 0 )
                                                        {
                                                          v1031 = RtlUIntAdd(v1503, v1033, &v1503);
                                                          if ( v1031 >= 0 )
                                                          {
                                                            v1031 = RtlUIntAdd(v1503, v942[8], &v1503);
                                                            if ( v1031 >= 0 )
                                                            {
                                                              v1502 = v1503;
                                                              v1034 = v1503;
                                                              v1035 = GetProcessHeap();
                                                              v1036 = HeapAlloc(v1035, 8u, v1034);
                                                              v1439 = v1036;
                                                              if ( !v1036 )
                                                              {
                                                                v955 = -805306345;
                                                                goto LABEL_1371;
                                                              }
                                                              v1564 = (ULONGLONG)v1036;
                                                              *v1036 = *v942;
                                                              v1031 = RtlULongLongAdd((ULONGLONG)v1036, 4uLL, &v1564);
                                                              v1244 = v1037;
                                                              if ( v1031 < 0 )
                                                              {
                                                                goto LABEL_1364;
                                                              }
                                                              memcpy_0(
                                                                (void *)v1564,
                                                                *((const void **)v942 + 1),
                                                                (unsigned int)*v942);
                                                              v1031 = RtlULongLongAdd(
                                                                        v1564,
                                                                        (unsigned int)*v942,
                                                                        &v1564);
                                                              v1037 = v1439;
                                                              v1244 = v1439;
                                                              if ( v1031 < 0 )
                                                              {
                                                                goto LABEL_1364;
                                                              }
                                                              v1038 = v1564;
                                                              *(_DWORD *)v1564 = v942[4];
                                                              v1031 = RtlULongLongAdd(v1038, 4uLL, &v1564);
                                                              v1037 = v1039;
                                                              v1244 = v1039;
                                                              if ( v1031 < 0 )
                                                              {
                                                                goto LABEL_1364;
                                                              }
                                                              memcpy_0(
                                                                (void *)v1564,
                                                                *((const void **)v942 + 3),
                                                                (unsigned int)v942[4]);
                                                              v1031 = RtlULongLongAdd(
                                                                        v1564,
                                                                        (unsigned int)v942[4],
                                                                        &v1564);
                                                              v1037 = v1439;
                                                              v1244 = v1439;
                                                              if ( v1031 < 0 )
                                                              {
                                                                goto LABEL_1364;
                                                              }
                                                              v1040 = v1564;
                                                              *(_DWORD *)v1564 = v942[8];
                                                              v1031 = RtlULongLongAdd(v1040, 4uLL, &v1564);
                                                              v1037 = v1041;
                                                              v1244 = v1041;
                                                              if ( v1031 < 0
                                                                || (memcpy_0(
                                                                      (void *)v1564,
                                                                      *((const void **)v942 + 5),
                                                                      (unsigned int)v942[8]),
                                                                    v1031 = RtlULongLongAdd(
                                                                              v1564,
                                                                              (unsigned int)v942[8],
                                                                              &v1564),
                                                                    v1037 = v1439,
                                                                    v1244 = v1439,
                                                                    v1031 < 0) )
                                                              {
LABEL_1364:
                                                                if ( v1037 )
                                                                {
                                                                  v1042 = GetProcessHeap();
                                                                  HeapFree(v1042, 0, v1244);
                                                                }
                                                              }
                                                              else
                                                              {
                                                                dwBytes = (SIZE_T)v1439;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    v955 = v1031 | 0x10000000;
                                                    if ( v955 >= 0 )
                                                    {
                                                      v1504 = 8;
                                                      v1043 = RtlUIntAdd(8u, lpModuleNamem, &v1504);
                                                      v955 = v1043 | 0x10000000;
                                                      if ( v1043 >= 0 )
                                                      {
                                                        v1505 = 0;
                                                        v1045 = (v1504 + 7) & 0xFFFFFFF8;
                                                        if ( v1045 < v1504 )
                                                        {
                                                          v955 = -1073741675;
                                                          goto LABEL_1371;
                                                        }
                                                        v1505 = (v1504 + 7) & 0xFFFFFFF8;
                                                        dwBytes = v1044;
                                                        v955 = RtlUIntAdd(v1045, 8u, &v1505);
                                                        if ( v955 >= 0 )
                                                        {
                                                          dwBytes = v1072;
                                                          v1378 = v1073;
                                                          if ( !*(_QWORD *)&v1579[2] )
                                                          {
                                                            goto LABEL_1413;
                                                          }
                                                          dwBytes = v1072;
                                                          if ( v1579[0] <= 1 )
                                                          {
                                                            goto LABEL_1413;
                                                          }
                                                          v1074 = *(unsigned int **)&v1579[2];
                                                          v1565 = *(_QWORD *)&v1579[2];
                                                          Srcf = v942;
                                                          lpMemq = v892;
                                                          v1349 = v894;
                                                          do
                                                          {
                                                            lpModuleNamen = *v1074;
                                                            v955 = RtlULongLongAdd((ULONGLONG)v1074, 4uLL, &v1565);
                                                            if ( v955 < 0 )
                                                            {
                                                              goto LABEL_1371;
                                                            }
                                                            v955 = RtlULongLongAdd(v1565, lpModuleNamen, &v1565);
                                                            if ( v955 < 0 )
                                                            {
                                                              goto LABEL_1371;
                                                            }
                                                            v1074 = (unsigned int *)v1565;
                                                          }
                                                          while ( v1075 == -1 );
                                                          lpModuleNameo = *(_DWORD *)v1565;
                                                          v955 = RtlULongLongAdd(v1565, 4uLL, &v1565);
                                                          if ( v955 >= 0 )
                                                          {
                                                            dwBytes = v1076;
                                                            if ( !*(_QWORD *)&v1579[2]
                                                              || (dwBytes = v1076, v1579[0] <= 2) )
                                                            {
LABEL_1413:
                                                              v955 = -1073741811;
                                                              goto LABEL_1371;
                                                            }
                                                            v1077 = *(unsigned int **)&v1579[2];
                                                            v1566 = *(_QWORD *)&v1579[2];
                                                            do
                                                            {
                                                              v1289 = *v1077;
                                                              v955 = RtlULongLongAdd((ULONGLONG)v1077, 4uLL, &v1566);
                                                              if ( v955 < 0 )
                                                              {
                                                                goto LABEL_1371;
                                                              }
                                                              v955 = RtlULongLongAdd(v1566, v1289, &v1566);
                                                              if ( v955 < 0 )
                                                              {
                                                                goto LABEL_1371;
                                                              }
                                                              v1077 = (unsigned int *)v1566;
                                                            }
                                                            while ( (unsigned int)(v1078 + 1) < 2 );
                                                            v955 = RtlULongLongAdd(v1566, 4uLL, &v1566);
                                                            if ( v955 >= 0 )
                                                            {
                                                              dwBytes = v1079;
                                                              v1506 = 4;
                                                              v955 = RtlUIntAdd(4u, v1505, &v1506);
                                                              if ( v955 >= 0 )
                                                              {
                                                                v955 = RtlUIntAdd(v1506, v1080, &v1506);
                                                                if ( v955 >= 0 )
                                                                {
                                                                  v955 = RtlUIntAdd(v1506, lpModuleNameo, &v1506);
                                                                  if ( v955 >= 0 )
                                                                  {
                                                                    v955 = RtlUIntAdd(v1506, 4u, &v1506);
                                                                    if ( v955 >= 0 )
                                                                    {
                                                                      v955 = RtlUIntAdd(v1506, v1081, &v1506);
                                                                      if ( v955 >= 0 )
                                                                      {
                                                                        dwBytes = v1082;
                                                                        if ( v1506 > 0x400000 )
                                                                        {
                                                                          v955 = -2147418113;
                                                                          goto LABEL_1371;
                                                                        }
                                                                        LODWORD(v1433) = v1506;
                                                                        v1083 = v1506;
                                                                        v1084 = GetProcessHeap();
                                                                        v1085 = (WCHAR *)HeapAlloc(v1084, 8u, v1083);
                                                                        v1086 = v1334;
                                                                        if ( v1085 )
                                                                        {
                                                                          v1086 = v1085;
                                                                        }
                                                                        v1334 = v1086;
                                                                        v955 = v1085 != 0LL ? 0x10000000 : -805306345;
                                                                        if ( v1085 )
                                                                        {
                                                                          v1590 = 0LL;
                                                                          v1591 = 0LL;
                                                                          hModule = 0LL;
                                                                          if ( !dwBytes || !v1086 )
                                                                          {
                                                                            v955 = -2147024809;
                                                                            goto LABEL_1371;
                                                                          }
                                                                          *(_QWORD *)&v1590 = dwBytes;
                                                                          LODWORD(v1591) = v1378;
                                                                          *((_QWORD *)&v1590 + 1) = v1086;
                                                                          *(_QWORD *)((char *)&v1591 + 4) = (unsigned int)v1433;
                                                                          if ( GetModuleHandleExW(
                                                                                 1u,
                                                                                 L"ntdll.dll",
                                                                                 &hModule)
                                                                            && (ProcAddress = GetProcAddress(
                                                                                                hModule,
                                                                                                "NtQuerySystemInformation")) != 0LL )
                                                                          {
                                                                            v1089 = ProcAddress(134LL, &v1590);
                                                                            v955 = v1089 | 0x10000000;
                                                                            if ( v1089 >= 0 )
                                                                            {
                                                                              v1090 = DWORD1(v1591);
LABEL_1453:
                                                                              v1507 = 0;
                                                                              v1568 = (ULONGLONG)v1334;
                                                                              if ( v1090 < 4 )
                                                                              {
                                                                                v955 = -805306306;
                                                                                goto LABEL_1371;
                                                                              }
                                                                              lpModuleNamep = *(_DWORD *)v1334;
                                                                              v1091 = RtlULongLongAdd(
                                                                                        (ULONGLONG)v1334,
                                                                                        4uLL,
                                                                                        &v1568);
                                                                              if ( v1091 < 0 )
                                                                              {
                                                                                goto LABEL_1497;
                                                                              }
                                                                              v1091 = RtlUIntAdd(0, 4u, &v1507);
                                                                              if ( v1091 < 0 )
                                                                              {
                                                                                goto LABEL_1497;
                                                                              }
                                                                              if ( v1092 - v1507 < (unsigned int)v1093 )
                                                                              {
LABEL_1458:
                                                                                v955 = -805306306;
                                                                                goto LABEL_1371;
                                                                              }
                                                                              v1431 = v1568;
                                                                              v1091 = RtlULongLongAdd(
                                                                                        v1568,
                                                                                        v1093,
                                                                                        &v1568);
                                                                              if ( v1091 < 0 )
                                                                              {
                                                                                goto LABEL_1497;
                                                                              }
                                                                              v1091 = RtlUIntAdd(v1507, v1094, &v1507);
                                                                              if ( v1091 < 0 )
                                                                              {
                                                                                goto LABEL_1497;
                                                                              }
                                                                              if ( v1095 - v1507 < 4 )
                                                                              {
                                                                                goto LABEL_1458;
                                                                              }
                                                                              v1290 = *(_DWORD *)v1568;
                                                                              v1091 = RtlULongLongAdd(
                                                                                        v1568,
                                                                                        4uLL,
                                                                                        &v1568);
                                                                              if ( v1091 < 0 )
                                                                              {
                                                                                goto LABEL_1497;
                                                                              }
                                                                              v1091 = RtlUIntAdd(v1507, 4u, &v1507);
                                                                              if ( v1091 < 0 )
                                                                              {
                                                                                goto LABEL_1497;
                                                                              }
                                                                              if ( v1096 - v1507 < v1097 )
                                                                              {
                                                                                goto LABEL_1458;
                                                                              }
                                                                              v1433 = (LPVOID)v1568;
                                                                              v1091 = RtlULongLongAdd(
                                                                                        v1568,
                                                                                        v1097,
                                                                                        &v1568);
                                                                              if ( v1091 < 0 )
                                                                              {
                                                                                goto LABEL_1497;
                                                                              }
                                                                              v1091 = RtlUIntAdd(v1507, v1098, &v1507);
                                                                              if ( v1091 < 0 )
                                                                              {
                                                                                goto LABEL_1497;
                                                                              }
                                                                              if ( v1099 - v1507 < 4 )
                                                                              {
                                                                                goto LABEL_1458;
                                                                              }
                                                                              v1379 = *(_DWORD *)v1568;
                                                                              v1091 = RtlULongLongAdd(
                                                                                        v1568,
                                                                                        4uLL,
                                                                                        &v1568);
                                                                              if ( v1091 < 0 )
                                                                              {
                                                                                goto LABEL_1497;
                                                                              }
                                                                              v1091 = RtlUIntAdd(v1507, 4u, &v1507);
                                                                              if ( v1091 < 0 )
                                                                              {
                                                                                goto LABEL_1497;
                                                                              }
                                                                              if ( v1100 - v1507 < v1379 )
                                                                              {
                                                                                goto LABEL_1458;
                                                                              }
                                                                              v1091 = RtlUIntAdd(v1507, v1379, &v1507);
                                                                              if ( v1091 < 0 )
                                                                              {
LABEL_1497:
                                                                                v1118 = v1368;
LABEL_1498:
                                                                                v955 = v1091 | 0x10000000;
                                                                                if ( v955 < 0 )
                                                                                {
                                                                                  goto LABEL_1371;
                                                                                }
                                                                                if ( !v1118
                                                                                  || (v1391 = (LPCWSTR)*((_QWORD *)v1118 + 1)) == 0LL
                                                                                  || !*(_DWORD *)v1118 )
                                                                                {
                                                                                  v955 = -805306355;
                                                                                  goto LABEL_1371;
                                                                                }
                                                                                v1119 = *(unsigned int *)v1118 - 8LL;
                                                                                v1431 = v1119;
                                                                                v1120 = operator new(v1119);
                                                                                v1432 = (ULONGLONG)v1120;
                                                                                if ( !v1120 )
                                                                                {
                                                                                  goto LABEL_1531;
                                                                                }
                                                                                v1121 = 0;
                                                                                v1640 = 0x7F1137FAB69605ELL;
                                                                                v1122 = (unsigned __int8 *)v1391;
                                                                                v1245 = v1120;
                                                                                v845 = (v1119 & 7) == 0;
                                                                                v1123 = v1119 & 7;
                                                                                v1124 = 0;
                                                                                if ( v845 )
                                                                                {
                                                                                  lpModuleNamer = 0;
                                                                                  v1134 = 0;
                                                                                  v1126 = v1368;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1443 = 0;
                                                                                  v1125 = 0;
                                                                                  lpModuleNameq = 0;
                                                                                  if ( v1123 )
                                                                                  {
                                                                                    v1126 = v1368;
                                                                                    do
                                                                                    {
                                                                                      v1127 = *v1122;
                                                                                      if ( v1125 >= 4 )
                                                                                      {
                                                                                        v1443 |= v1127 << v1441;
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v1124 |= v1127 << (v1441 - 32);
                                                                                      }
                                                                                      ++v1122;
                                                                                      v1125 = lpModuleNameq + 1;
                                                                                      lpModuleNameq = v1125;
                                                                                      LODWORD(v1441) = v1441 - 8;
                                                                                    }
                                                                                    while ( (int)v1125 < (int)v1123 );
                                                                                    lpModuleNamer = v1124;
                                                                                    v1124 ^= 0x92F65A5u;
                                                                                    v1128 = v1443;
                                                                                    v1129 = v1443 ^ 0x699A899C;
                                                                                    v1130 = v1124;
                                                                                    v1131 = v1443 ^ 0x699A899C;
                                                                                    v1291 = 0;
                                                                                    v1132 = 0;
                                                                                    do
                                                                                    {
                                                                                      v1441 = (SIZE_T)v1122;
                                                                                      v1443 = v1128;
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
                                                                                      *(_QWORD *)v1380 = v1245 + 1;
                                                                                      *v1245 = v1133;
                                                                                      v1132 = v1291 + 1;
                                                                                      v1291 = v1132;
                                                                                      ++v1245;
                                                                                      v1122 = (unsigned __int8 *)v1441;
                                                                                      v1128 = v1443;
                                                                                    }
                                                                                    while ( v1132 < (int)v1123 );
                                                                                    Srcf = v942;
                                                                                    v1349 = v894;
                                                                                    lpMemq = v892;
                                                                                    v1245 = *(_BYTE **)v1380;
                                                                                    v1121 = 0;
                                                                                    v81 = v1440;
                                                                                    v1120 = (_DWORD *)v1432;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v1124 = 154101157;
                                                                                    v1129 = 1771735452;
                                                                                    lpModuleNamer = 0;
                                                                                    v1443 = 0;
                                                                                    v1126 = v1368;
                                                                                  }
                                                                                  if ( v1123 <= 4 )
                                                                                  {
                                                                                    v1134 = 0;
                                                                                    if ( v1123 < 4 )
                                                                                    {
                                                                                      v1124 = v1124 >> (8 * (4 - v1123)) << (8 * (4 - v1123));
                                                                                    }
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v1134 = v1129 >> (8 * (8 - v1123)) << (8 * (8 - v1123));
                                                                                  }
                                                                                }
                                                                                v1441 = v1431 >> 3;
                                                                                if ( v1431 >> 3 )
                                                                                {
                                                                                  LODWORD(v1433) = WORD1(v1640);
                                                                                  LODWORD(v1437) = 24670;
                                                                                  LODWORD(v1439) = HIWORD(v1640);
                                                                                  v1135 = v1245 + 7;
                                                                                  v1136 = v1122 + 2;
                                                                                  v1137 = lpModuleNamer;
                                                                                  v1138 = v1441;
                                                                                  v1139 = HIDWORD(v1640);
                                                                                  v1140 = HIDWORD(v1640) ^ 0xAB69605E;
                                                                                  v1141 = WORD2(v1640);
                                                                                  do
                                                                                  {
                                                                                    v1142 = v1136[1] | ((*v1136 | ((*(v1136 - 1) | (*(v1136 - 2) << 8)) << 8)) << 8);
                                                                                    v1143 = v1136[5] | ((v1136[4] | ((v1136[3] | (v1136[2] << 8)) << 8)) << 8);
                                                                                    v1144 = v1142 ^ v1124;
                                                                                    v1136 += 8;
                                                                                    v1145 = v1144 ^ v1140 ^ v1143 ^ v1134;
                                                                                    v1146 = (v1141
                                                                                           * __ROR4__(
                                                                                               v1145 + 1419157410,
                                                                                               27)
                                                                                           + __ROR4__(v1145, 22)) ^ v1144;
                                                                                    v1147 = ((_DWORD)v1433
                                                                                           * __ROR4__(v1146 + v1139, 9)
                                                                                           - __ROR4__(v1146, 30)) ^ v1145;
                                                                                    v1148 = ((_DWORD)v1437
                                                                                           * (v1147 - v1141)
                                                                                           - (v1147 >> 13)) ^ v1146;
                                                                                    v1149 = ((_DWORD)v1439
                                                                                           * __ROR4__(
                                                                                               v1148 ^ WORD1(v1640),
                                                                                               26)
                                                                                           - __ROR4__(v1148, 30)) ^ v1147;
                                                                                    v1150 = (v1139 - (v1149 ^ 0xAB69605E)) ^ v1148;
                                                                                    v1151 = ((_DWORD)v1433
                                                                                           * (v1150 ^ v1141)) ^ __ROR4__(v1150, 6) ^ v1149;
                                                                                    v1152 = ((_DWORD)v1437
                                                                                           * __ROR4__(v1151 + v1139, 15)
                                                                                           + __ROR4__(v1151, 30)) ^ v1150;
                                                                                    v1153 = ((_DWORD)v1439
                                                                                           * __ROR4__(
                                                                                               v1152 + 1419157410,
                                                                                               14)
                                                                                           - __ROR4__(v1152, 24)) ^ v1151;
                                                                                    v1154 = (v1141
                                                                                           * __ROR4__(
                                                                                               v1153 ^ 0xAB69605E,
                                                                                               12)) ^ __ROR4__(v1153, 10) ^ v1152;
                                                                                    v1155 = (v1154 >> 10) ^ (WORD1(v1640) * (HIWORD(v1640) ^ v1154)) ^ v1153;
                                                                                    v1156 = (HIWORD(v1640)
                                                                                           * ((_DWORD)v1437
                                                                                            + __ROR4__(~v1155, 5))) ^ v1154;
                                                                                    v1157 = (v1156 - HIWORD(v1640)) ^ 0xAB69605E ^ v1155;
                                                                                    v1158 = ((v1157 >> 2)
                                                                                           + v1141
                                                                                           * __ROR4__(
                                                                                               v1157 ^ HIWORD(v1640),
                                                                                               30)) ^ v1156;
                                                                                    v1159 = ((_DWORD)v1433
                                                                                           * __ROR4__(v1158 - v1139, 6)
                                                                                           + __ROR4__(v1158, 25)) ^ v1157;
                                                                                    v1160 = ((_DWORD)v1437
                                                                                           * (v1159 ^ v1141)
                                                                                           + __ROR4__(v1159, 9)) ^ v1158;
                                                                                    v1161 = ((_DWORD)v1439
                                                                                           * __ROR4__(
                                                                                               v1160 ^ WORD1(v1640),
                                                                                               27)
                                                                                           + __ROR4__(v1160, 25)) ^ v1159;
                                                                                    v1162 = v1161 ^ v1140 ^ v1160;
                                                                                    v1163 = (v1141
                                                                                           * (__ROR4__(v1162, 3)
                                                                                            - WORD1(v1640))) ^ v1161;
                                                                                    v1164 = ((_DWORD)v1437
                                                                                           * __ROR4__(v1163 - v1139, 1)
                                                                                           - __ROR4__(v1163, 6)) ^ v1162;
                                                                                    v1165 = ((_DWORD)v1439
                                                                                           * __ROR4__(
                                                                                               v1164 - 1419157410,
                                                                                               29)
                                                                                           + __ROR4__(v1164, 18)) ^ v1163;
                                                                                    v1166 = (v1141
                                                                                           * __ROR4__(
                                                                                               v1165 - 1419157410,
                                                                                               17)
                                                                                           - __ROR4__(v1165, 14)) ^ v1164;
                                                                                    v1167 = (v1166 >> 3) ^ (WORD1(v1640) * (v1166 ^ (unsigned int)v1437)) ^ v1165;
                                                                                    lpModuleNamet = v1137 ^ ((_DWORD)v1437 * __ROR4__(v1167 ^ v1139, 28)) ^ __ROR4__(v1167, 30) ^ v1166;
                                                                                    v1292 = v1443 ^ v1167;
                                                                                    *(v1135 - 4) = lpModuleNamet;
                                                                                    *v1135 = v1292;
                                                                                    *(v1135 - 5) = BYTE1(lpModuleNamet);
                                                                                    *(v1135 - 1) = BYTE1(v1292);
                                                                                    *(v1135 - 6) = (unsigned __int16)(lpModuleNamet >> 8) >> 8;
                                                                                    *(v1135 - 2) = (unsigned __int16)(v1292 >> 8) >> 8;
                                                                                    *(v1135 - 7) = __ROR4__(
                                                                                                     (((lpModuleNamet >> 8) | (lpModuleNamet << 24)) >> 8) | (((lpModuleNamet >> 8) | (lpModuleNamet << 24)) << 24),
                                                                                                     8);
                                                                                    *(v1135 - 3) = __ROR4__(
                                                                                                     (((v1292 >> 8) | (v1292 << 24)) >> 8) | (((v1292 >> 8) | (v1292 << 24)) << 24),
                                                                                                     8);
                                                                                    v1134 = v1292;
                                                                                    v1137 = v1142;
                                                                                    v1443 = v1143;
                                                                                    v1135 += 8;
                                                                                    --v1138;
                                                                                    v1124 = lpModuleNamet;
                                                                                  }
                                                                                  while ( v1138 );
                                                                                  v1121 = 0;
                                                                                  v81 = v1440;
                                                                                  v892 = lpMemq;
                                                                                  v894 = v1349;
                                                                                  v942 = Srcf;
                                                                                  v1024 = (void *)Sizeo;
                                                                                  v1126 = v1368;
                                                                                  v1120 = (_DWORD *)v1432;
                                                                                }
                                                                                for ( m = 0LL; m < v1431; ++m )
                                                                                {
                                                                                  v1121 ^= *((_BYTE *)v1120 + m);
                                                                                }
                                                                                v1350 = (LPVOID)dwBytes;
                                                                                lpMemr = v1024;
                                                                                v1368 = v1126;
                                                                                if ( v1121 != *(_QWORD *)((char *)v1391 + v1431) )
                                                                                {
                                                                                  operator delete(v1120);
LABEL_1531:
                                                                                  v955 = -805306367;
                                                                                  v1432 = 0LL;
                                                                                  goto LABEL_1371;
                                                                                }
                                                                                v1508 = 0;
                                                                                v1569 = (ULONGLONG)v1120;
                                                                                if ( (unsigned int)v1431 < 4 )
                                                                                {
                                                                                  v1169 = STATUS_DATA_ERROR;
                                                                                  v1432 = (ULONGLONG)v1120;
                                                                                  v1368 = v1126;
LABEL_1571:
                                                                                  v955 = v1169 | 0x10000000;
                                                                                  goto LABEL_1371;
                                                                                }
                                                                                lpModuleNames = *v1120;
                                                                                v1169 = RtlULongLongAdd(
                                                                                          (ULONGLONG)v1120,
                                                                                          4uLL,
                                                                                          &v1569);
                                                                                v1432 = v1170;
                                                                                v1368 = v1171;
                                                                                dwBytes = (SIZE_T)v1350;
                                                                                if ( v1169 < 0 )
                                                                                {
                                                                                  goto LABEL_1571;
                                                                                }
                                                                                v1169 = RtlUIntAdd(0, 4u, &v1508);
                                                                                v1432 = v1172;
                                                                                v1368 = v1173;
                                                                                v1174 = (SIZE_T)v1350;
                                                                                dwBytes = (SIZE_T)v1350;
                                                                                if ( v1169 < 0 )
                                                                                {
                                                                                  goto LABEL_1571;
                                                                                }
                                                                                if ( (unsigned int)v1431 - v1508 < 4 )
                                                                                {
                                                                                  goto LABEL_1537;
                                                                                }
                                                                                v1293 = *(_DWORD *)v1569;
                                                                                v1169 = RtlULongLongAdd(
                                                                                          v1569,
                                                                                          4uLL,
                                                                                          &v1569);
                                                                                v1432 = v1175;
                                                                                v1368 = v1176;
                                                                                dwBytes = (SIZE_T)v1350;
                                                                                if ( v1169 < 0 )
                                                                                {
                                                                                  goto LABEL_1571;
                                                                                }
                                                                                v1169 = RtlUIntAdd(v1508, 4u, &v1508);
                                                                                v1432 = v1172;
                                                                                v1368 = v1173;
                                                                                v1174 = (SIZE_T)v1350;
                                                                                dwBytes = (SIZE_T)v1350;
                                                                                if ( v1169 < 0 )
                                                                                {
                                                                                  goto LABEL_1571;
                                                                                }
                                                                                if ( (unsigned int)v1431 - v1508 < v1293 )
                                                                                {
LABEL_1537:
                                                                                  dwBytes = v1174;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1169 = RtlUIntAdd(
                                                                                            v1508,
                                                                                            v1293,
                                                                                            &v1508);
                                                                                  v1432 = v1172;
                                                                                  v1368 = v1173;
                                                                                  dwBytes = (SIZE_T)v1350;
                                                                                  if ( v1169 < 0 )
                                                                                  {
                                                                                    goto LABEL_1571;
                                                                                  }
                                                                                  v1177 = (const void *)v1569;
                                                                                  if ( v1172 + (unsigned int)v1431 >= v1293 + v1569
                                                                                    && (unsigned int)v1431
                                                                                     + v1172
                                                                                     - v1293
                                                                                     - v1569 < 8 )
                                                                                  {
                                                                                    v1178 = 0LL;
                                                                                    v1392 = 0LL;
                                                                                    v1570 = 0LL;
                                                                                    v1571[0] = 0LL;
                                                                                    v1524 = 0LL;
                                                                                    v1169 = 0;
                                                                                    v1381 = 0;
                                                                                    v1432 = v1172;
                                                                                    v1368 = v1173;
                                                                                    Sizep = (size_t)lpMemr;
                                                                                    dwBytes = (SIZE_T)v1350;
                                                                                    if ( v1569 )
                                                                                    {
                                                                                      v1431 = v1569;
                                                                                      v1169 = RtlULongLongAdd(
                                                                                                v1569,
                                                                                                v1293,
                                                                                                &v1570);
                                                                                      v1432 = v1179;
                                                                                      v1368 = v1180;
                                                                                      Sizep = (size_t)lpMemr;
                                                                                      dwBytes = (SIZE_T)v1350;
                                                                                      if ( v1169 < 0 )
                                                                                      {
                                                                                        goto LABEL_1565;
                                                                                      }
                                                                                      v1432 = v1179;
                                                                                      v1368 = v1180;
                                                                                      v1024 = lpMemr;
                                                                                      Sizep = (size_t)lpMemr;
                                                                                      dwBytes = (SIZE_T)v1350;
                                                                                      v1181 = v1431;
                                                                                      if ( v1431 < v1570 )
                                                                                      {
                                                                                        v1182 = v1179;
                                                                                        v1432 = v1179;
                                                                                        v1368 = v1180;
                                                                                        Sizep = (size_t)lpMemr;
                                                                                        dwBytes = (SIZE_T)v1350;
                                                                                        while ( 1 )
                                                                                        {
                                                                                          v1169 = RtlULongLongAdd(
                                                                                                    v1181,
                                                                                                    4uLL,
                                                                                                    v1571);
                                                                                          if ( v1169 < 0 )
                                                                                          {
                                                                                            goto LABEL_1565;
                                                                                          }
                                                                                          if ( v1571[0] > v1570 )
                                                                                          {
                                                                                            goto LABEL_1555;
                                                                                          }
                                                                                          v1510[0] = 0;
                                                                                          v1169 = RtlUIntAdd(
                                                                                                    4u,
                                                                                                    *v1183,
                                                                                                    v1510);
                                                                                          if ( v1169 < 0 )
                                                                                          {
                                                                                            goto LABEL_1571;
                                                                                          }
                                                                                          v1169 = RtlULongLongAdd(
                                                                                                    v1184,
                                                                                                    v1510[0],
                                                                                                    &v1524);
                                                                                          v1432 = v1182;
                                                                                          v1368 = v1186;
                                                                                          Sizep = (size_t)lpMemr;
                                                                                          dwBytes = v1185;
                                                                                          if ( v1169 < 0 )
                                                                                          {
                                                                                            goto LABEL_1565;
                                                                                          }
                                                                                          v1181 = v1524;
                                                                                          v1431 = v1524;
                                                                                          v1187 = v1570;
                                                                                          v1432 = v1182;
                                                                                          v1368 = v1186;
                                                                                          dwBytes = v1185;
                                                                                          if ( v1524 > v1570 )
                                                                                          {
                                                                                            goto LABEL_1555;
                                                                                          }
                                                                                          ++v1381;
                                                                                          Sizep = (size_t)lpMemr;
                                                                                          if ( v1524 >= v1570 )
                                                                                          {
                                                                                            v1432 = v1182;
                                                                                            v1368 = v1186;
                                                                                            Sizep = (size_t)lpMemr;
                                                                                            dwBytes = v1185;
                                                                                            goto LABEL_1557;
                                                                                          }
                                                                                        }
                                                                                      }
                                                                                      v1187 = v1570;
LABEL_1557:
                                                                                      if ( v1181 != v1187 )
                                                                                      {
LABEL_1555:
                                                                                        v1169 = STATUS_INVALID_PARAMETER;
                                                                                        goto LABEL_1571;
                                                                                      }
                                                                                      v1177 = (const void *)v1569;
                                                                                      v1178 = 0LL;
                                                                                    }
                                                                                    v1188 = v1293;
                                                                                    if ( !v1293 )
                                                                                    {
LABEL_1562:
                                                                                      if ( v1177 )
                                                                                      {
                                                                                        memcpy_0(v1178, v1177, v1188);
                                                                                        v1178 = (void *)v1392;
                                                                                      }
                                                                                      v1587[1] = (ULONGLONG)v1178;
                                                                                      LODWORD(v1587[0]) = v1381;
                                                                                      goto LABEL_1565;
                                                                                    }
                                                                                    v1189 = GetProcessHeap();
                                                                                    v1178 = HeapAlloc(v1189, 8u, v1293);
                                                                                    v1392 = (LPCWSTR)v1178;
                                                                                    if ( v1178 )
                                                                                    {
                                                                                      v1169 = 0;
                                                                                      v1188 = v1293;
                                                                                      goto LABEL_1562;
                                                                                    }
                                                                                    v1169 = STATUS_NO_MEMORY;
LABEL_1565:
                                                                                    v1024 = (void *)Sizep;
                                                                                    if ( v1169 >= 0
                                                                                      && lpModuleNames != LODWORD(v1587[0]) )
                                                                                    {
                                                                                      v1169 = STATUS_DATA_ERROR;
                                                                                    }
                                                                                    goto LABEL_1571;
                                                                                  }
                                                                                  v1024 = lpMemr;
                                                                                  dwBytes = (SIZE_T)v1350;
                                                                                }
                                                                                v1368 = v1173;
                                                                                v1432 = v1172;
                                                                                v1169 = STATUS_DATA_ERROR;
                                                                                goto LABEL_1571;
                                                                              }
                                                                              if ( v1101 != v1507
                                                                                || v1379 + v1102 + v1103 + 12LL != v1101 )
                                                                              {
                                                                                goto LABEL_1458;
                                                                              }
                                                                              v1104 = GetProcessHeap();
                                                                              v1105 = (SIZE_T *)HeapAlloc(
                                                                                                  v1104,
                                                                                                  8u,
                                                                                                  0x30uLL);
                                                                              v1106 = v1105;
                                                                              v1369 = v1105;
                                                                              if ( !v1105 )
                                                                              {
                                                                                v1091 = STATUS_NO_MEMORY;
LABEL_1496:
                                                                                v1118 = 0LL;
                                                                                v1368 = 0LL;
                                                                                goto LABEL_1498;
                                                                              }
                                                                              v1091 = 0;
                                                                              if ( v1431 )
                                                                              {
                                                                                *(_DWORD *)v1105 = lpModuleNamep;
                                                                                v1107 = GetProcessHeap();
                                                                                v1108 = HeapAlloc(
                                                                                          v1107,
                                                                                          8u,
                                                                                          lpModuleNamep);
                                                                                if ( !v1108 )
                                                                                {
                                                                                  goto LABEL_1485;
                                                                                }
                                                                                v1369[1] = (SIZE_T)v1108;
                                                                                v1091 = 0;
                                                                                memcpy_0(
                                                                                  v1108,
                                                                                  (const void *)v1431,
                                                                                  lpModuleNamep);
                                                                                v1106 = v1369;
                                                                                Srcf = v942;
                                                                                lpMemq = v892;
                                                                                v1349 = v894;
                                                                              }
                                                                              else
                                                                              {
                                                                                *(_DWORD *)v1105 = 0;
                                                                                v1105[1] = 0LL;
                                                                              }
                                                                              v1369 = v1106;
                                                                              if ( !v1433 )
                                                                              {
                                                                                *((_DWORD *)v1106 + 4) = 0;
                                                                                v1106[3] = 0LL;
LABEL_1483:
                                                                                if ( v1568 )
                                                                                {
                                                                                  *((_DWORD *)v1106 + 8) = v1379;
                                                                                  v1431 = v1379;
                                                                                  v1111 = GetProcessHeap();
                                                                                  v1112 = HeapAlloc(v1111, 8u, v1379);
                                                                                  if ( !v1112 )
                                                                                  {
                                                                                    goto LABEL_1485;
                                                                                  }
                                                                                  v1369[5] = (SIZE_T)v1112;
                                                                                  v1091 = 0;
                                                                                  memcpy_0(
                                                                                    v1112,
                                                                                    (const void *)v1568,
                                                                                    v1431);
                                                                                  v1106 = v1369;
                                                                                  Srcf = v942;
                                                                                  lpMemq = v892;
                                                                                  v1349 = v894;
                                                                                }
                                                                                else
                                                                                {
                                                                                  *((_DWORD *)v1106 + 8) = 0;
                                                                                  v1106[5] = 0LL;
                                                                                }
                                                                                v1118 = (unsigned __int16 *)v1106;
                                                                                v1368 = (unsigned __int16 *)v1106;
                                                                                goto LABEL_1498;
                                                                              }
                                                                              *((_DWORD *)v1106 + 4) = v1290;
                                                                              v1431 = v1290;
                                                                              v1109 = GetProcessHeap();
                                                                              v1110 = HeapAlloc(v1109, 8u, v1290);
                                                                              if ( v1110 )
                                                                              {
                                                                                v1369[3] = (SIZE_T)v1110;
                                                                                v1091 = 0;
                                                                                memcpy_0(v1110, v1433, v1431);
                                                                                v1106 = v1369;
                                                                                Srcf = v942;
                                                                                lpMemq = v892;
                                                                                v1349 = v894;
                                                                                goto LABEL_1483;
                                                                              }
LABEL_1485:
                                                                              v1091 = STATUS_NO_MEMORY;
                                                                              v1113 = v1369;
                                                                              v1431 = v1369[1];
                                                                              if ( v1431 )
                                                                              {
                                                                                v1114 = GetProcessHeap();
                                                                                HeapFree(v1114, 0, (LPVOID)v1431);
                                                                                v1113 = v1369;
                                                                                v1369[1] = 0LL;
                                                                              }
                                                                              v1431 = v1113[3];
                                                                              if ( v1431 )
                                                                              {
                                                                                v1115 = GetProcessHeap();
                                                                                HeapFree(v1115, 0, (LPVOID)v1431);
                                                                                v1113 = v1369;
                                                                                v1369[3] = 0LL;
                                                                              }
                                                                              v1431 = v1113[5];
                                                                              if ( v1431 )
                                                                              {
                                                                                v1116 = GetProcessHeap();
                                                                                HeapFree(v1116, 0, (LPVOID)v1431);
                                                                                v1369[5] = 0LL;
                                                                              }
                                                                              v1117 = GetProcessHeap();
                                                                              HeapFree(v1117, 0, v1369);
                                                                              goto LABEL_1496;
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            v1087 = GetLastError();
                                                                            v955 = v1087;
                                                                            if ( v1087 > 0 )
                                                                            {
                                                                              v955 = (unsigned __int16)v1087 | 0x80070000;
                                                                            }
                                                                            if ( v955 >= 0 )
                                                                            {
                                                                              v955 = -2147467259;
                                                                            }
                                                                          }
                                                                          if ( v955 == -805306333 )
                                                                          {
                                                                            v955 = -2147024774;
                                                                            goto LABEL_1371;
                                                                          }
                                                                          if ( v955 >= 0 )
                                                                          {
                                                                            v1090 = (unsigned int)v1433;
                                                                            goto LABEL_1453;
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
LABEL_1371:
                                                  if ( !v1024 )
                                                  {
                                                    goto LABEL_1373;
                                                  }
                                                  goto LABEL_1372;
                                                }
LABEL_1575:
                                                *(_QWORD *)v1579 = 0LL;
                                                v1190 = *(void **)&v1579[2];
                                                if ( *(_QWORD *)&v1579[2] )
                                                {
                                                  v1191 = GetProcessHeap();
                                                  HeapFree(v1191, 0, v1190);
                                                  *(_QWORD *)&v1579[2] = 0LL;
                                                }
                                                v1587[0] = 0LL;
                                                v1192 = (void *)v1587[1];
                                                if ( v1587[1] )
                                                {
                                                  v1193 = GetProcessHeap();
                                                  HeapFree(v1193, 0, v1192);
                                                  v1587[1] = 0LL;
                                                }
                                                if ( v894 )
                                                {
                                                  v1194 = GetProcessHeap();
                                                  HeapFree(v1194, 0, v894);
                                                }
                                                if ( v892 )
                                                {
                                                  v1195 = GetProcessHeap();
                                                  HeapFree(v1195, 0, v892);
                                                }
LABEL_1583:
                                                v82 = v1445;
                                                v1431 = 0LL;
                                                v1514 = v1438;
                                                goto LABEL_1585;
                                              }
                                              v946 = (v1501 + 7) & 0xFFFFFFF8;
                                              if ( v946 < v1501 )
                                              {
                                                goto LABEL_1575;
                                              }
                                              v1501 = (v1501 + 7) & 0xFFFFFFF8;
                                              v947 = v946;
                                              v948 = GetProcessHeap();
                                              v949 = HeapAlloc(v948, 8u, v947);
                                              v1341 = v949;
                                              v945 = 0LL;
                                              if ( v949 )
                                              {
                                                v1563[0] = (ULONGLONG)v949;
                                                *v949 = v1579[0];
                                                v943 = RtlULongLongAdd((ULONGLONG)v949, 4uLL, v1563);
                                                lpMemp = v951;
                                                if ( v943 >= 0 )
                                                {
                                                  v952 = v1563[0];
                                                  *(_DWORD *)v1563[0] = v1579[1];
                                                  v943 = RtlULongLongAdd(v952, v950, v1563);
                                                  lpMemp = v953;
                                                  if ( v943 >= 0 )
                                                  {
                                                    *(_QWORD *)&v953[v1501 - 8] = v1389;
                                                    memcpy_0((void *)v1563[0], *(const void **)&v1579[2], v1579[1]);
                                                    Sizeo = (size_t)v1341;
                                                    v944 = v1501;
                                                    v1288 = v1501;
                                                    v945 = 0LL;
LABEL_1299:
                                                    lpMemo = v892;
                                                    v1340 = v894;
                                                    goto LABEL_1300;
                                                  }
                                                }
                                                v954 = GetProcessHeap();
                                                HeapFree(v954, 0, lpMemp);
                                                v945 = 0LL;
                                              }
                                              else
                                              {
                                                v943 = STATUS_NO_MEMORY;
                                              }
                                              v944 = (unsigned int)v942;
                                              goto LABEL_1299;
                                            }
                                            lpMemk = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801D2148[0])(
                                                               0LL,
                                                               0LL,
                                                               1027LL);
                                            if ( !lpMemk )
                                            {
                                              GetLastError();
                                              goto LABEL_1237;
                                            }
                                            g_WarbirdPaintInitTime = ((__int64 (__fastcall *)(__int64))off_1801D20E8[0])(v276);
                                            v451 = g_WarbirdNotificationInformation;
                                            v1236 = g_WarbirdNotificationInformation;
                                            memset_0(&v1622, 0, 0x70uLL);
                                            v1643 = 0LL;
                                            Srcd = 0LL;
                                            memset(v1656, 0, 44);
                                            dwBytes = 0LL;
                                            while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                                            {
                                              ;
                                            }
                                            v452 = g_WarbirdSecureFunctionsRefCount;
                                            if ( g_WarbirdSecureFunctionsRefCount )
                                            {
                                              goto LABEL_658;
                                            }
                                            LODWORD(ullAddend) = 0;
                                            v1401 = 0;
                                            v453 = (char *)operator new(0x338uLL);
                                            v1321 = (WCHAR *)v453;
                                            if ( !v453 )
                                            {
                                              goto LABEL_621;
                                            }
                                            v454 = 0;
                                            v455 = 0;
                                            v456 = 0;
                                            v457 = v453 + 7;
                                            v458 = (unsigned __int8 *)&unk_18018A2A2;
                                            v459 = 103LL;
                                            v460 = -1;
                                            do
                                            {
                                              v461 = v458[1] | ((*v458 | ((*(v458 - 1) | (*(v458 - 2) << 8)) << 8)) << 8);
                                              v462 = v458[5] | ((v458[4] | ((v458[3] | (v458[2] << 8)) << 8)) << 8);
                                              v463 = v461 ^ v456;
                                              v458 += 8;
                                              v464 = v463 ^ v455 ^ v462 ^ 0xAC987321;
                                              v465 = (4991 * __ROR4__(v464 + 1419157410, 27) + __ROR4__(v464, 22)) ^ v463;
                                              v466 = (43881 * __ROR4__(v465 + 133239679, 9) - __ROR4__(v465, 30)) ^ v464;
                                              v467 = (24670 * v466 - (v466 >> 13) - 123127970) ^ v465;
                                              v468 = (2033 * __ROR4__(v467 ^ 0xAB69, 26) - __ROR4__(v467, 30)) ^ v466;
                                              v469 = (133239679 - (v468 ^ 0xAB69605E)) ^ v467;
                                              v470 = (43881 * (v469 ^ 0x137F)) ^ __ROR4__(v469, 6) ^ v468;
                                              v471 = (24670 * __ROR4__(v470 + 133239679, 15) + __ROR4__(v470, 30)) ^ v469;
                                              v472 = (2033 * __ROR4__(v471 + 1419157410, 14) - __ROR4__(v471, 24)) ^ v470;
                                              v473 = (4991 * __ROR4__(v472 ^ 0xAB69605E, 12)) ^ __ROR4__(v472, 10) ^ v471;
                                              v474 = (v473 >> 10) ^ (43881 * (v473 ^ 0x7F1)) ^ v472;
                                              v475 = (2033 * (__ROR4__(~v474, 5) + 24670)) ^ v473;
                                              v476 = v474 ^ (v475 - 2033) ^ 0xAB69605E;
                                              v477 = (4991 * __ROR4__(v474 ^ (v475 - 2033) ^ 0xAB6967AF, 30)
                                                    + (v476 >> 2)) ^ v475;
                                              v478 = (43881 * __ROR4__(v477 - 133239679, 6) + __ROR4__(v477, 25)) ^ v476;
                                              v479 = (24670 * (v478 ^ 0x137F) + __ROR4__(v478, 9)) ^ v477;
                                              v480 = (2033 * __ROR4__(v479 ^ 0xAB69, 27) + __ROR4__(v479, 25)) ^ v478;
                                              v481 = v479 ^ v480 ^ 0xAC987321;
                                              v482 = (4991 * __ROR4__(v481, 3) - 219010071) ^ v480;
                                              v483 = (24670 * __ROR4__(v482 - 133239679, 1) - __ROR4__(v482, 6)) ^ v481;
                                              v484 = (2033 * __ROR4__(v483 - 1419157410, 29) + __ROR4__(v483, 18)) ^ v482;
                                              v485 = (4991 * __ROR4__(v484 - 1419157410, 17) - __ROR4__(v484, 14)) ^ v483;
                                              v486 = (v485 >> 3) ^ (43881 * (v485 ^ 0x605E)) ^ v484;
                                              v456 = (24670 * __ROR4__(v486 ^ 0x7F1137F, 28)) ^ __ROR4__(v486, 30) ^ v454 ^ v485;
                                              v455 = v460 ^ v486;
                                              *(v457 - 4) = v456;
                                              *v457 = v455;
                                              *(v457 - 5) = BYTE1(v456);
                                              *(v457 - 1) = BYTE1(v455);
                                              *(v457 - 6) = (unsigned __int16)(v456 >> 8) >> 8;
                                              *(v457 - 2) = (unsigned __int16)(v455 >> 8) >> 8;
                                              *(v457 - 7) = __ROR4__(
                                                              (((v456 >> 8) | (v456 << 24)) >> 8) | (((v456 >> 8) | (v456 << 24)) << 24),
                                                              8);
                                              *(v457 - 3) = __ROR4__(
                                                              (((v455 >> 8) | (v455 << 24)) >> 8) | (((v455 >> 8) | (v455 << 24)) << 24),
                                                              8);
                                              v454 = v461;
                                              v460 = v462;
                                              v457 += 8;
                                              --v459;
                                            }
                                            while ( v459 );
                                            v487 = 0LL;
                                            v488 = 0;
                                            v451 = v1236;
                                            v81 = v1440;
                                            v489 = v1321;
                                            v490 = 0;
                                            do
                                            {
                                              v488 ^= *((_BYTE *)v1321 + v487++);
                                            }
                                            while ( v487 < 0x338 );
                                            if ( v488 != 64LL )
                                            {
                                              operator delete(v1321);
                                              goto LABEL_621;
                                            }
                                            *((_BYTE *)v1321 + 823) = 0;
                                            memset_0(WARBIRD::g_arModuleInfo, 0, sizeof(WARBIRD::g_arModuleInfo));
                                            if ( *(_BYTE *)v1321 )
                                            {
                                              v1544 = v1321;
                                              while ( 1 )
                                              {
                                                v496 = v489;
                                                v497 = -1LL;
                                                do
                                                {
                                                  ++v497;
                                                }
                                                while ( v489[v497] );
                                                v498 = &v489[v497];
                                                v499 = &WARBIRD::g_arModuleInfo[3 * v1401];
                                                if ( !GetModuleHandleExW(0, v496, v499) )
                                                {
                                                  break;
                                                }
                                                v490 = 0;
                                                if ( *(_WORD *)*v499 == 23117
                                                  && (v500 = *((int *)*v499 + 15), (unsigned int)v500 < 0x10000000)
                                                  && (v501 = (unsigned __int64)*v499 + v500,
                                                      v501 >= (unsigned __int64)*v499)
                                                  && *(_DWORD *)v501 == 17744 )
                                                {
                                                  if ( ((*(_WORD *)(v501 + 24) - 267) & 0xFEFF) != 0 )
                                                  {
                                                    v490 = -1073741811;
                                                  }
                                                  else
                                                  {
                                                    *(HMODULE *)((char *)v499 + 12) = *(HMODULE *)(v501 + 136);
                                                    *((_DWORD *)v499 + 2) = *(_DWORD *)(v501 + 80);
                                                  }
                                                }
                                                else
                                                {
                                                  v490 = -1073741701;
                                                }
                                                v1416 = *(_DWORD *)(v498 + 1);
                                                v489 = v498 + 3;
                                                v502 = 0;
                                                if ( v1416 )
                                                {
                                                  v503 = 3LL * v1401;
                                                  do
                                                  {
                                                    v504 = (const CHAR *)v489;
                                                    v505 = -1LL;
                                                    do
                                                    {
                                                      ++v505;
                                                    }
                                                    while ( *((_BYTE *)v489 + v505) );
                                                    v489 = (WCHAR *)((char *)v489 + v505 + 1);
                                                    if ( v490 >= 0 )
                                                    {
                                                      v506 = (void **)GetProcAddress(
                                                                        WARBIRD::g_arModuleInfo[v503],
                                                                        v504);
                                                      if ( !v506 )
                                                      {
                                                        goto LABEL_652;
                                                      }
                                                      (&WARBIRD::g_FuncAddress)[(unsigned int)ullAddend] = v506;
                                                      v503 = 3LL * v1401;
                                                    }
                                                    LODWORD(ullAddend) = ullAddend + 1;
                                                    ++v502;
                                                  }
                                                  while ( v502 < v1416 );
                                                }
                                                ++v1401;
                                                if ( !*(_BYTE *)v489 )
                                                {
                                                  goto LABEL_652;
                                                }
                                              }
                                              v490 = -1073741702;
LABEL_652:
                                              v507 = v1544;
                                              if ( !v1544 )
                                              {
                                                goto LABEL_656;
                                              }
                                            }
                                            else
                                            {
                                              v507 = v1321;
                                            }
                                            v508 = GetProcessHeap();
                                            HeapFree(v508, 0, v507);
LABEL_656:
                                            if ( v490 < 0 )
                                            {
LABEL_621:
                                              v491 = WARBIRD::g_arModuleInfo;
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
                                              memset_0(WARBIRD::g_arModuleInfo, 0, sizeof(WARBIRD::g_arModuleInfo));
                                              v493 = &WARBIRD::g_FuncAddress;
                                              v494 = off_180171510;
                                              v495 = 2LL;
                                              do
                                              {
                                                *(_OWORD *)v493 = *(_OWORD *)v494;
                                                *((_OWORD *)v493 + 1) = *((_OWORD *)v494 + 1);
                                                *((_OWORD *)v493 + 2) = *((_OWORD *)v494 + 2);
                                                *((_OWORD *)v493 + 3) = *((_OWORD *)v494 + 3);
                                                *((_OWORD *)v493 + 4) = *((_OWORD *)v494 + 4);
                                                *((_OWORD *)v493 + 5) = *((_OWORD *)v494 + 5);
                                                *((_OWORD *)v493 + 6) = *((_OWORD *)v494 + 6);
                                                v493 += 16;
                                                *((_OWORD *)v493 - 1) = *((_OWORD *)v494 + 7);
                                                v494 += 16;
                                                --v495;
                                              }
                                              while ( v495 );
                                              *(_OWORD *)v493 = *(_OWORD *)v494;
                                              *((_OWORD *)v493 + 1) = *((_OWORD *)v494 + 1);
                                              *((_OWORD *)v493 + 2) = *((_OWORD *)v494 + 2);
                                              *((_OWORD *)v493 + 3) = *((_OWORD *)v494 + 3);
                                              *((_OWORD *)v493 + 4) = *((_OWORD *)v494 + 4);
                                              *((_OWORD *)v493 + 5) = *((_OWORD *)v494 + 5);
                                              *((_OWORD *)v493 + 6) = *((_OWORD *)v494 + 6);
LABEL_659:
                                              _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                                              v1694 = 0;
                                              v1695 = 0;
                                              LODWORD(ullAddend) = 0;
                                              v1417 = 0;
                                              v1402 = 0;
                                              v1253 = 0;
                                              v1545 = 0LL;
                                              v1322 = 0LL;
                                              v1432 = 0LL;
                                              v1588 = 0LL;
                                              while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                                              {
                                                ;
                                              }
                                              v509 = g_WarbirdSecureFunctionsRefCount;
                                              if ( g_WarbirdSecureFunctionsRefCount )
                                              {
                                                goto LABEL_706;
                                              }
                                              v1394 = 0;
                                              v1352 = 0;
                                              v510 = (char *)operator new(0x338uLL);
                                              v1383 = (WCHAR *)v510;
                                              if ( !v510 )
                                              {
                                                goto LABEL_669;
                                              }
                                              v511 = 0;
                                              v512 = 0;
                                              v513 = 0;
                                              v514 = v510 + 7;
                                              v515 = (unsigned __int8 *)&unk_18018A2A2;
                                              v516 = 103LL;
                                              v517 = -1;
                                              do
                                              {
                                                v518 = v515[1] | ((*v515 | ((*(v515 - 1) | (*(v515 - 2) << 8)) << 8)) << 8);
                                                v519 = v515[5] | ((v515[4] | ((v515[3] | (v515[2] << 8)) << 8)) << 8);
                                                v520 = v518 ^ v513;
                                                v515 += 8;
                                                v521 = v520 ^ v512 ^ v519 ^ 0xAC987321;
                                                v522 = (4991 * __ROR4__(v521 + 1419157410, 27) + __ROR4__(v521, 22)) ^ v520;
                                                v523 = (43881 * __ROR4__(v522 + 133239679, 9) - __ROR4__(v522, 30)) ^ v521;
                                                v524 = (24670 * v523 - (v523 >> 13) - 123127970) ^ v522;
                                                v525 = (2033 * __ROR4__(v524 ^ 0xAB69, 26) - __ROR4__(v524, 30)) ^ v523;
                                                v526 = (133239679 - (v525 ^ 0xAB69605E)) ^ v524;
                                                v527 = (43881 * (v526 ^ 0x137F)) ^ __ROR4__(v526, 6) ^ v525;
                                                v528 = (24670 * __ROR4__(v527 + 133239679, 15) + __ROR4__(v527, 30)) ^ v526;
                                                v529 = (2033 * __ROR4__(v528 + 1419157410, 14) - __ROR4__(v528, 24)) ^ v527;
                                                v530 = (4991 * __ROR4__(v529 ^ 0xAB69605E, 12)) ^ __ROR4__(v529, 10) ^ v528;
                                                v531 = (v530 >> 10) ^ (43881 * (v530 ^ 0x7F1)) ^ v529;
                                                v532 = (2033 * (__ROR4__(~v531, 5) + 24670)) ^ v530;
                                                v533 = v531 ^ (v532 - 2033) ^ 0xAB69605E;
                                                v534 = ((v533 >> 2)
                                                      + 4991 * __ROR4__(v531 ^ (v532 - 2033) ^ 0xAB6967AF, 30)) ^ v532;
                                                v535 = (43881 * __ROR4__(v534 - 133239679, 6) + __ROR4__(v534, 25)) ^ v533;
                                                v536 = (24670 * (v535 ^ 0x137F) + __ROR4__(v535, 9)) ^ v534;
                                                v537 = (2033 * __ROR4__(v536 ^ 0xAB69, 27) + __ROR4__(v536, 25)) ^ v535;
                                                v538 = v537 ^ v536 ^ 0xAC987321;
                                                v539 = (4991 * __ROR4__(v538, 3) - 219010071) ^ v537;
                                                v540 = (24670 * __ROR4__(v539 - 133239679, 1) - __ROR4__(v539, 6)) ^ v538;
                                                v541 = (2033 * __ROR4__(v540 - 1419157410, 29) + __ROR4__(v540, 18)) ^ v539;
                                                v542 = (4991 * __ROR4__(v541 - 1419157410, 17) - __ROR4__(v541, 14)) ^ v540;
                                                v543 = (v542 >> 3) ^ (43881 * (v542 ^ 0x605E)) ^ v541;
                                                v513 = (24670 * __ROR4__(v543 ^ 0x7F1137F, 28)) ^ __ROR4__(v543, 30) ^ v511 ^ v542;
                                                v512 = v517 ^ v543;
                                                *(v514 - 4) = v513;
                                                *v514 = v512;
                                                *(v514 - 5) = BYTE1(v513);
                                                *(v514 - 1) = BYTE1(v512);
                                                *(v514 - 6) = (unsigned __int16)(v513 >> 8) >> 8;
                                                *(v514 - 2) = (unsigned __int16)(v512 >> 8) >> 8;
                                                *(v514 - 7) = __ROR4__(
                                                                (((v513 >> 8) | (v513 << 24)) >> 8) | (((v513 >> 8) | (v513 << 24)) << 24),
                                                                8);
                                                *(v514 - 3) = __ROR4__(
                                                                (((v512 >> 8) | (v512 << 24)) >> 8) | (((v512 >> 8) | (v512 << 24)) << 24),
                                                                8);
                                                v511 = v518;
                                                v517 = v519;
                                                v514 += 8;
                                                --v516;
                                              }
                                              while ( v516 );
                                              v544 = 0LL;
                                              v545 = 0;
                                              v451 = v1236;
                                              v81 = v1440;
                                              v546 = v1383;
                                              v547 = 0;
                                              do
                                              {
                                                v545 ^= *((_BYTE *)v1383 + v544++);
                                              }
                                              while ( v544 < 0x338 );
                                              if ( v545 != 64LL )
                                              {
                                                operator delete(v1383);
                                                goto LABEL_669;
                                              }
                                              *((_BYTE *)v1383 + 823) = 0;
                                              memset_0(WARBIRD::g_arModuleInfo, 0, sizeof(WARBIRD::g_arModuleInfo));
                                              if ( *(_BYTE *)v1383 )
                                              {
                                                v1546 = v1383;
                                                while ( 1 )
                                                {
                                                  v553 = v546;
                                                  v554 = -1LL;
                                                  do
                                                  {
                                                    ++v554;
                                                  }
                                                  while ( v546[v554] );
                                                  v555 = &v546[v554];
                                                  v556 = &WARBIRD::g_arModuleInfo[3 * v1352];
                                                  if ( !GetModuleHandleExW(0, v553, v556) )
                                                  {
                                                    break;
                                                  }
                                                  v547 = 0;
                                                  if ( *(_WORD *)*v556 == 23117
                                                    && (v557 = *((int *)*v556 + 15), (unsigned int)v557 < 0x10000000)
                                                    && (v558 = (unsigned __int64)*v556 + v557,
                                                        v558 >= (unsigned __int64)*v556)
                                                    && *(_DWORD *)v558 == 17744 )
                                                  {
                                                    if ( ((*(_WORD *)(v558 + 24) - 267) & 0xFEFF) != 0 )
                                                    {
                                                      v547 = -1073741811;
                                                    }
                                                    else
                                                    {
                                                      *(HMODULE *)((char *)v556 + 12) = *(HMODULE *)(v558 + 136);
                                                      *((_DWORD *)v556 + 2) = *(_DWORD *)(v558 + 80);
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v547 = -1073741701;
                                                  }
                                                  v1434 = *(_DWORD *)(v555 + 1);
                                                  v546 = v555 + 3;
                                                  v559 = 0;
                                                  if ( v1434 )
                                                  {
                                                    v560 = 3LL * v1352;
                                                    do
                                                    {
                                                      v561 = (const CHAR *)v546;
                                                      v562 = -1LL;
                                                      do
                                                      {
                                                        ++v562;
                                                      }
                                                      while ( *((_BYTE *)v546 + v562) );
                                                      v546 = (WCHAR *)((char *)v546 + v562 + 1);
                                                      if ( v547 >= 0 )
                                                      {
                                                        v563 = (void **)GetProcAddress(
                                                                          WARBIRD::g_arModuleInfo[v560],
                                                                          v561);
                                                        if ( !v563 )
                                                        {
                                                          goto LABEL_700;
                                                        }
                                                        (&WARBIRD::g_FuncAddress)[v1394] = v563;
                                                        v560 = 3LL * v1352;
                                                      }
                                                      ++v1394;
                                                      ++v559;
                                                    }
                                                    while ( v559 < v1434 );
                                                  }
                                                  ++v1352;
                                                  if ( !*(_BYTE *)v546 )
                                                  {
                                                    goto LABEL_700;
                                                  }
                                                }
                                                v547 = -1073741702;
LABEL_700:
                                                v564 = v1546;
                                                if ( !v1546 )
                                                {
                                                  goto LABEL_704;
                                                }
                                              }
                                              else
                                              {
                                                v564 = v1383;
                                              }
                                              v565 = GetProcessHeap();
                                              HeapFree(v565, 0, v564);
LABEL_704:
                                              if ( v547 < 0 )
                                              {
LABEL_669:
                                                v548 = WARBIRD::g_arModuleInfo;
                                                v549 = 4LL;
                                                do
                                                {
                                                  if ( *v548 )
                                                  {
                                                    FreeLibrary(*v548);
                                                  }
                                                  v548 += 3;
                                                  --v549;
                                                }
                                                while ( v549 );
                                                memset_0(WARBIRD::g_arModuleInfo, 0, sizeof(WARBIRD::g_arModuleInfo));
                                                v550 = &WARBIRD::g_FuncAddress;
                                                v551 = off_180171510;
                                                v552 = 2LL;
                                                do
                                                {
                                                  *(_OWORD *)v550 = *(_OWORD *)v551;
                                                  *((_OWORD *)v550 + 1) = *((_OWORD *)v551 + 1);
                                                  *((_OWORD *)v550 + 2) = *((_OWORD *)v551 + 2);
                                                  *((_OWORD *)v550 + 3) = *((_OWORD *)v551 + 3);
                                                  *((_OWORD *)v550 + 4) = *((_OWORD *)v551 + 4);
                                                  *((_OWORD *)v550 + 5) = *((_OWORD *)v551 + 5);
                                                  *((_OWORD *)v550 + 6) = *((_OWORD *)v551 + 6);
                                                  v550 += 16;
                                                  *((_OWORD *)v550 - 1) = *((_OWORD *)v551 + 7);
                                                  v551 += 16;
                                                  --v552;
                                                }
                                                while ( v552 );
                                                *(_OWORD *)v550 = *(_OWORD *)v551;
                                                *((_OWORD *)v550 + 1) = *((_OWORD *)v551 + 1);
                                                *((_OWORD *)v550 + 2) = *((_OWORD *)v551 + 2);
                                                *((_OWORD *)v550 + 3) = *((_OWORD *)v551 + 3);
                                                *((_OWORD *)v550 + 4) = *((_OWORD *)v551 + 4);
                                                *((_OWORD *)v550 + 5) = *((_OWORD *)v551 + 5);
                                                *((_OWORD *)v550 + 6) = *((_OWORD *)v551 + 6);
LABEL_707:
                                                v566 = 0;
                                                _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                                                memset_0(&v1622, 0, 0x70uLL);
                                                v1643 = 0LL;
                                                v1395 = v451 & 0xF;
                                                LOWORD(v1694) = (v451 >> 4) & 0xF;
                                                HIWORD(v1694) = (v451 >> 8) & 0xF;
                                                v1695 = (v451 >> 12) & 0xF;
                                                v1384 = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801D2148[0])(
                                                                                0LL,
                                                                                0LL,
                                                                                1027LL);
                                                v1434 = 0xFFFFFF;
                                                if ( !v1384 )
                                                {
                                                  v567 = GetLastError();
                                                  v568 = v567;
                                                  if ( v567 > 0 )
                                                  {
                                                    v568 = (unsigned __int16)v567 | 0x80070000;
                                                  }
                                                  if ( v568 >= 0 )
                                                  {
                                                    v568 = -2147467259;
                                                  }
LABEL_842:
                                                  while ( _InterlockedCompareExchange(
                                                            &g_WarbirdSecureFunctionsLock,
                                                            1,
                                                            0) )
                                                  {
                                                    ;
                                                  }
                                                  v661 = g_WarbirdSecureFunctionsRefCount;
                                                  if ( g_WarbirdSecureFunctionsRefCount > 0 )
                                                  {
                                                    --g_WarbirdSecureFunctionsRefCount;
                                                    if ( v661 == 1 )
                                                    {
                                                      v662 = WARBIRD::g_arModuleInfo;
                                                      v663 = 4LL;
                                                      do
                                                      {
                                                        if ( *v662 )
                                                        {
                                                          FreeLibrary(*v662);
                                                        }
                                                        v662 += 3;
                                                        --v663;
                                                      }
                                                      while ( v663 );
                                                      memset_0(
                                                        WARBIRD::g_arModuleInfo,
                                                        0,
                                                        sizeof(WARBIRD::g_arModuleInfo));
                                                      v664 = &WARBIRD::g_FuncAddress;
                                                      v665 = off_180171510;
                                                      v666 = 2LL;
                                                      do
                                                      {
                                                        *(_OWORD *)v664 = *(_OWORD *)v665;
                                                        *((_OWORD *)v664 + 1) = *((_OWORD *)v665 + 1);
                                                        *((_OWORD *)v664 + 2) = *((_OWORD *)v665 + 2);
                                                        *((_OWORD *)v664 + 3) = *((_OWORD *)v665 + 3);
                                                        *((_OWORD *)v664 + 4) = *((_OWORD *)v665 + 4);
                                                        *((_OWORD *)v664 + 5) = *((_OWORD *)v665 + 5);
                                                        *((_OWORD *)v664 + 6) = *((_OWORD *)v665 + 6);
                                                        v664 += 16;
                                                        *((_OWORD *)v664 - 1) = *((_OWORD *)v665 + 7);
                                                        v665 += 16;
                                                        --v666;
                                                      }
                                                      while ( v666 );
                                                      *(_OWORD *)v664 = *(_OWORD *)v665;
                                                      *((_OWORD *)v664 + 1) = *((_OWORD *)v665 + 1);
                                                      *((_OWORD *)v664 + 2) = *((_OWORD *)v665 + 2);
                                                      *((_OWORD *)v664 + 3) = *((_OWORD *)v665 + 3);
                                                      *((_OWORD *)v664 + 4) = *((_OWORD *)v665 + 4);
                                                      *((_OWORD *)v664 + 5) = *((_OWORD *)v665 + 5);
                                                      *((_OWORD *)v664 + 6) = *((_OWORD *)v665 + 6);
                                                    }
                                                  }
                                                  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                                                  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1545);
                                                  if ( v568 < 0 )
                                                  {
LABEL_996:
                                                    if ( v1624 )
                                                    {
                                                      v731 = -1LL;
                                                      do
                                                      {
                                                        ++v731;
                                                      }
                                                      while ( *((_WORD *)v1624 + v731) );
                                                      memset(v1624, 0, 2 * v731 + 2);
                                                      operator delete(v1624);
                                                      v1624 = 0LL;
                                                    }
                                                    if ( v1625 )
                                                    {
                                                      v732 = -1LL;
                                                      do
                                                      {
                                                        ++v732;
                                                      }
                                                      while ( *((_WORD *)v1625 + v732) );
                                                      memset(v1625, 0, 2 * v732 + 2);
                                                      operator delete(v1625);
                                                      v1625 = 0LL;
                                                    }
                                                    if ( v1626 )
                                                    {
                                                      v733 = -1LL;
                                                      do
                                                      {
                                                        ++v733;
                                                      }
                                                      while ( *((_WORD *)v1626 + v733) );
                                                      memset(v1626, 0, 2 * v733 + 2);
                                                      operator delete(v1626);
                                                      v1626 = 0LL;
                                                    }
                                                    if ( v1627 )
                                                    {
                                                      ((void (*)(void))off_1801D2088)();
                                                      v1627 = 0LL;
                                                    }
                                                    if ( v1628 )
                                                    {
                                                      ((void (*)(void))off_1801D2088)();
                                                      v1628 = 0LL;
                                                    }
                                                    if ( v1629 )
                                                    {
                                                      ((void (*)(void))off_1801D2088)();
                                                      v1629 = 0LL;
                                                    }
                                                    while ( _InterlockedCompareExchange(
                                                              &g_WarbirdSecureFunctionsLock,
                                                              1,
                                                              0) )
                                                    {
                                                      ;
                                                    }
                                                    v734 = g_WarbirdSecureFunctionsRefCount;
                                                    if ( g_WarbirdSecureFunctionsRefCount > 0 )
                                                    {
                                                      --g_WarbirdSecureFunctionsRefCount;
                                                      if ( v734 == 1 )
                                                      {
                                                        v735 = WARBIRD::g_arModuleInfo;
                                                        v736 = 4LL;
                                                        do
                                                        {
                                                          if ( *v735 )
                                                          {
                                                            FreeLibrary(*v735);
                                                          }
                                                          v735 += 3;
                                                          --v736;
                                                        }
                                                        while ( v736 );
                                                        memset_0(
                                                          WARBIRD::g_arModuleInfo,
                                                          0,
                                                          sizeof(WARBIRD::g_arModuleInfo));
                                                        v737 = &WARBIRD::g_FuncAddress;
                                                        v738 = off_180171510;
                                                        v739 = 2LL;
                                                        do
                                                        {
                                                          *(_OWORD *)v737 = *(_OWORD *)v738;
                                                          *((_OWORD *)v737 + 1) = *((_OWORD *)v738 + 1);
                                                          *((_OWORD *)v737 + 2) = *((_OWORD *)v738 + 2);
                                                          *((_OWORD *)v737 + 3) = *((_OWORD *)v738 + 3);
                                                          *((_OWORD *)v737 + 4) = *((_OWORD *)v738 + 4);
                                                          *((_OWORD *)v737 + 5) = *((_OWORD *)v738 + 5);
                                                          *((_OWORD *)v737 + 6) = *((_OWORD *)v738 + 6);
                                                          v737 += 16;
                                                          *((_OWORD *)v737 - 1) = *((_OWORD *)v738 + 7);
                                                          v738 += 16;
                                                          --v739;
                                                        }
                                                        while ( v739 );
                                                        *(_OWORD *)v737 = *(_OWORD *)v738;
                                                        *((_OWORD *)v737 + 1) = *((_OWORD *)v738 + 1);
                                                        *((_OWORD *)v737 + 2) = *((_OWORD *)v738 + 2);
                                                        *((_OWORD *)v737 + 3) = *((_OWORD *)v738 + 3);
                                                        *((_OWORD *)v737 + 4) = *((_OWORD *)v738 + 4);
                                                        *((_OWORD *)v737 + 5) = *((_OWORD *)v738 + 5);
                                                        *((_OWORD *)v737 + 6) = *((_OWORD *)v738 + 6);
                                                      }
                                                    }
                                                    _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                                                    lpModuleNamef = g_WarbirdNotificationInformation;
                                                    v740 = ((__int64 (*)(void))off_1801D20E8[0])()
                                                         - g_WarbirdPaintInitTime;
                                                    v1335 = v740;
                                                    v1687 = 0;
                                                    v1688 = 0LL;
                                                    v1689 = 0LL;
                                                    v1690 = 0LL;
                                                    v1691 = 0LL;
                                                    while ( _InterlockedCompareExchange(
                                                              &g_WarbirdSecureFunctionsLock,
                                                              1,
                                                              0) )
                                                    {
                                                      ;
                                                    }
                                                    v741 = g_WarbirdSecureFunctionsRefCount;
                                                    if ( !g_WarbirdSecureFunctionsRefCount )
                                                    {
                                                      v1282 = 0;
                                                      LODWORD(v1433) = 0;
                                                      v742 = (char *)operator new(0x338uLL);
                                                      Sizek = (WCHAR *)v742;
                                                      if ( !v742 )
                                                      {
                                                        goto LABEL_1035;
                                                      }
                                                      v743 = 0;
                                                      v744 = -1;
                                                      v745 = 0;
                                                      v746 = 0;
                                                      v747 = v742 + 7;
                                                      v748 = (unsigned __int8 *)&unk_18018A2A2;
                                                      v749 = 103LL;
                                                      do
                                                      {
                                                        v750 = v748[1] | ((*v748 | ((*(v748 - 1) | (*(v748 - 2) << 8)) << 8)) << 8);
                                                        v751 = v748[5] | ((v748[4] | ((v748[3] | (v748[2] << 8)) << 8)) << 8);
                                                        v752 = v750 ^ v746;
                                                        v748 += 8;
                                                        v753 = v752 ^ v745 ^ v751 ^ 0xAC987321;
                                                        v754 = (4991 * __ROR4__(v753 + 1419157410, 27)
                                                              + __ROR4__(v753, 22)) ^ v752;
                                                        v755 = (43881 * __ROR4__(v754 + 133239679, 9)
                                                              - __ROR4__(v754, 30)) ^ v753;
                                                        v756 = (24670 * v755 - (v755 >> 13) - 123127970) ^ v754;
                                                        v757 = (2033 * __ROR4__(v756 ^ 0xAB69, 26) - __ROR4__(v756, 30)) ^ v755;
                                                        v758 = (133239679 - (v757 ^ 0xAB69605E)) ^ v756;
                                                        v759 = (43881 * (v758 ^ 0x137F)) ^ __ROR4__(v758, 6) ^ v757;
                                                        v760 = (24670 * __ROR4__(v759 + 133239679, 15)
                                                              + __ROR4__(v759, 30)) ^ v758;
                                                        v761 = (2033 * __ROR4__(v760 + 1419157410, 14)
                                                              - __ROR4__(v760, 24)) ^ v759;
                                                        v762 = (4991 * __ROR4__(v761 ^ 0xAB69605E, 12)) ^ __ROR4__(v761, 10) ^ v760;
                                                        v763 = v761 ^ (v762 >> 10) ^ (43881 * (v762 ^ 0x7F1));
                                                        v764 = (2033 * (__ROR4__(~v763, 5) + 24670)) ^ v762;
                                                        v765 = v763 ^ (v764 - 2033) ^ 0xAB69605E;
                                                        v766 = ((v765 >> 2)
                                                              + 4991 * __ROR4__(v763 ^ (v764 - 2033) ^ 0xAB6967AF, 30)) ^ v764;
                                                        v767 = (43881 * __ROR4__(v766 - 133239679, 6)
                                                              + __ROR4__(v766, 25)) ^ v765;
                                                        v768 = (24670 * (v767 ^ 0x137F) + __ROR4__(v767, 9)) ^ v766;
                                                        v769 = (2033 * __ROR4__(v768 ^ 0xAB69, 27) + __ROR4__(v768, 25)) ^ v767;
                                                        v770 = v769 ^ v768 ^ 0xAC987321;
                                                        v771 = (4991 * __ROR4__(v770, 3) - 219010071) ^ v769;
                                                        v772 = (24670 * __ROR4__(v771 - 133239679, 1) - __ROR4__(v771, 6)) ^ v770;
                                                        v773 = (2033 * __ROR4__(v772 - 1419157410, 29)
                                                              + __ROR4__(v772, 18)) ^ v771;
                                                        v774 = (4991 * __ROR4__(v773 - 1419157410, 17)
                                                              - __ROR4__(v773, 14)) ^ v772;
                                                        v775 = (v774 >> 3) ^ (43881 * (v774 ^ 0x605E)) ^ v773;
                                                        v746 = v743 ^ v774 ^ (24670 * __ROR4__(v775 ^ 0x7F1137F, 28)) ^ __ROR4__(v775, 30);
                                                        v745 = v744 ^ v775;
                                                        *(v747 - 4) = v746;
                                                        *v747 = v745;
                                                        *(v747 - 5) = BYTE1(v746);
                                                        *(v747 - 1) = BYTE1(v745);
                                                        *(v747 - 6) = (unsigned __int16)(v746 >> 8) >> 8;
                                                        *(v747 - 2) = (unsigned __int16)(v745 >> 8) >> 8;
                                                        *(v747 - 7) = __ROR4__(
                                                                        (((v746 >> 8) | (v746 << 24)) >> 8) | (((v746 >> 8) | (v746 << 24)) << 24),
                                                                        8);
                                                        *(v747 - 3) = __ROR4__(
                                                                        (((v745 >> 8) | (v745 << 24)) >> 8) | (((v745 >> 8) | (v745 << 24)) << 24),
                                                                        8);
                                                        v743 = v750;
                                                        v744 = v751;
                                                        v747 += 8;
                                                        --v749;
                                                      }
                                                      while ( v749 );
                                                      v776 = 0LL;
                                                      v777 = 0;
                                                      v778 = Sizek;
                                                      v779 = 0;
                                                      do
                                                      {
                                                        v777 ^= *((_BYTE *)Sizek + v776++);
                                                      }
                                                      while ( v776 < 0x338 );
                                                      if ( v777 != 64LL )
                                                      {
                                                        operator delete(Sizek);
LABEL_1034:
                                                        v740 = v1335;
LABEL_1035:
                                                        v780 = WARBIRD::g_arModuleInfo;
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
                                                        memset_0(
                                                          WARBIRD::g_arModuleInfo,
                                                          0,
                                                          sizeof(WARBIRD::g_arModuleInfo));
                                                        v782 = &WARBIRD::g_FuncAddress;
                                                        v783 = off_180171510;
                                                        v784 = 2LL;
                                                        do
                                                        {
                                                          *(_OWORD *)v782 = *(_OWORD *)v783;
                                                          *((_OWORD *)v782 + 1) = *((_OWORD *)v783 + 1);
                                                          *((_OWORD *)v782 + 2) = *((_OWORD *)v783 + 2);
                                                          *((_OWORD *)v782 + 3) = *((_OWORD *)v783 + 3);
                                                          *((_OWORD *)v782 + 4) = *((_OWORD *)v783 + 4);
                                                          *((_OWORD *)v782 + 5) = *((_OWORD *)v783 + 5);
                                                          *((_OWORD *)v782 + 6) = *((_OWORD *)v783 + 6);
                                                          v782 += 16;
                                                          *((_OWORD *)v782 - 1) = *((_OWORD *)v783 + 7);
                                                          v783 += 16;
                                                          --v784;
                                                        }
                                                        while ( v784 );
                                                        *(_OWORD *)v782 = *(_OWORD *)v783;
                                                        *((_OWORD *)v782 + 1) = *((_OWORD *)v783 + 1);
                                                        *((_OWORD *)v782 + 2) = *((_OWORD *)v783 + 2);
                                                        *((_OWORD *)v782 + 3) = *((_OWORD *)v783 + 3);
                                                        *((_OWORD *)v782 + 4) = *((_OWORD *)v783 + 4);
                                                        *((_OWORD *)v782 + 5) = *((_OWORD *)v783 + 5);
                                                        *((_OWORD *)v782 + 6) = *((_OWORD *)v783 + 6);
                                                        goto LABEL_1225;
                                                      }
                                                      *((_BYTE *)Sizek + 823) = 0;
                                                      memset_0(
                                                        WARBIRD::g_arModuleInfo,
                                                        0,
                                                        sizeof(WARBIRD::g_arModuleInfo));
                                                      v873 = Sizek;
                                                      if ( !*(_BYTE *)Sizek )
                                                      {
                                                        goto LABEL_1221;
                                                      }
                                                      while ( 1 )
                                                      {
                                                        v874 = v778;
                                                        v875 = -1LL;
                                                        do
                                                        {
                                                          ++v875;
                                                        }
                                                        while ( v778[v875] );
                                                        v876 = &v778[v875];
                                                        v877 = &WARBIRD::g_arModuleInfo[3 * (unsigned int)v1433];
                                                        if ( !GetModuleHandleExW(0, v874, v877) )
                                                        {
                                                          break;
                                                        }
                                                        v779 = 0;
                                                        if ( *(_WORD *)*v877 == 23117
                                                          && (v878 = *((int *)*v877 + 15),
                                                              (unsigned int)v878 < 0x10000000)
                                                          && (v879 = (unsigned __int64)*v877 + v878,
                                                              v879 >= (unsigned __int64)*v877)
                                                          && *(_DWORD *)v879 == 17744 )
                                                        {
                                                          if ( ((*(_WORD *)(v879 + 24) - 267) & 0xFEFF) != 0 )
                                                          {
                                                            v779 = -1073741811;
                                                          }
                                                          else
                                                          {
                                                            *(HMODULE *)((char *)v877 + 12) = *(HMODULE *)(v879 + 136);
                                                            *((_DWORD *)v877 + 2) = *(_DWORD *)(v879 + 80);
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v779 = -1073741701;
                                                        }
                                                        v1377 = *(_DWORD *)(v876 + 1);
                                                        v778 = v876 + 3;
                                                        v880 = 0;
                                                        if ( v1377 )
                                                        {
                                                          v881 = 3LL * (unsigned int)v1433;
                                                          Sizem = v881;
                                                          do
                                                          {
                                                            v882 = (const CHAR *)v778;
                                                            v883 = -1LL;
                                                            do
                                                            {
                                                              ++v883;
                                                            }
                                                            while ( *((_BYTE *)v778 + v883) );
                                                            v778 = (const WCHAR *)((char *)v778 + v883 + 1);
                                                            if ( v779 >= 0 )
                                                            {
                                                              v884 = (void **)GetProcAddress(
                                                                                WARBIRD::g_arModuleInfo[v881],
                                                                                v882);
                                                              if ( !v884 )
                                                              {
                                                                goto LABEL_1220;
                                                              }
                                                              (&WARBIRD::g_FuncAddress)[v1282] = v884;
                                                              v881 = Sizem;
                                                            }
                                                            ++v1282;
                                                            ++v880;
                                                          }
                                                          while ( v880 < v1377 );
                                                        }
                                                        LODWORD(v1433) = (_DWORD)v1433 + 1;
                                                        if ( !*(_BYTE *)v778 )
                                                        {
                                                          goto LABEL_1220;
                                                        }
                                                      }
                                                      v779 = -1073741702;
LABEL_1220:
                                                      if ( v873 )
                                                      {
LABEL_1221:
                                                        v885 = GetProcessHeap();
                                                        HeapFree(v885, 0, v873);
                                                      }
                                                      if ( v779 < 0 )
                                                      {
                                                        goto LABEL_1034;
                                                      }
                                                      v741 = g_WarbirdSecureFunctionsRefCount;
                                                      v740 = v1335;
                                                    }
                                                    g_WarbirdSecureFunctionsRefCount = v741 + 1;
LABEL_1225:
                                                    _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                                                    LODWORD(v1688) = v740;
                                                    v1687 = 1;
                                                    LODWORD(v1689) = -1721306479;
                                                    DWORD2(v1688) = 1;
                                                    LODWORD(v1690) = 1;
                                                    DWORD2(v1689) = 1;
                                                    LODWORD(v1691) = lpModuleNamef;
                                                    DWORD2(v1690) = 1;
                                                    v886 = 4LL;
                                                    ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1801D2120)(
                                                      0LL,
                                                      8225LL,
                                                      4LL,
                                                      &v1687);
                                                    while ( _InterlockedCompareExchange(
                                                              &g_WarbirdSecureFunctionsLock,
                                                              1,
                                                              0) )
                                                    {
                                                      ;
                                                    }
                                                    v887 = g_WarbirdSecureFunctionsRefCount;
                                                    if ( g_WarbirdSecureFunctionsRefCount > 0 )
                                                    {
                                                      --g_WarbirdSecureFunctionsRefCount;
                                                      if ( v887 == 1 )
                                                      {
                                                        v888 = WARBIRD::g_arModuleInfo;
                                                        do
                                                        {
                                                          if ( *v888 )
                                                          {
                                                            FreeLibrary(*v888);
                                                          }
                                                          v888 += 3;
                                                          --v886;
                                                        }
                                                        while ( v886 );
                                                        memset_0(
                                                          WARBIRD::g_arModuleInfo,
                                                          0,
                                                          sizeof(WARBIRD::g_arModuleInfo));
                                                        v889 = &WARBIRD::g_FuncAddress;
                                                        v890 = off_180171510;
                                                        v891 = 2LL;
                                                        do
                                                        {
                                                          *(_OWORD *)v889 = *(_OWORD *)v890;
                                                          *((_OWORD *)v889 + 1) = *((_OWORD *)v890 + 1);
                                                          *((_OWORD *)v889 + 2) = *((_OWORD *)v890 + 2);
                                                          *((_OWORD *)v889 + 3) = *((_OWORD *)v890 + 3);
                                                          *((_OWORD *)v889 + 4) = *((_OWORD *)v890 + 4);
                                                          *((_OWORD *)v889 + 5) = *((_OWORD *)v890 + 5);
                                                          *((_OWORD *)v889 + 6) = *((_OWORD *)v890 + 6);
                                                          v889 += 16;
                                                          *((_OWORD *)v889 - 1) = *((_OWORD *)v890 + 7);
                                                          v890 += 16;
                                                          --v891;
                                                        }
                                                        while ( v891 );
                                                        *(_OWORD *)v889 = *(_OWORD *)v890;
                                                        *((_OWORD *)v889 + 1) = *((_OWORD *)v890 + 1);
                                                        *((_OWORD *)v889 + 2) = *((_OWORD *)v890 + 2);
                                                        *((_OWORD *)v889 + 3) = *((_OWORD *)v890 + 3);
                                                        *((_OWORD *)v889 + 4) = *((_OWORD *)v890 + 4);
                                                        *((_OWORD *)v889 + 5) = *((_OWORD *)v890 + 5);
                                                        *((_OWORD *)v889 + 6) = *((_OWORD *)v890 + 6);
                                                      }
                                                    }
                                                    _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                                                    off_1801D21B0[0](0LL, (int)lpMemk);
                                                    v1438 = (unsigned __int16 *)v1431;
                                                    goto LABEL_1237;
                                                  }
                                                  v667 = v451 & 0xF;
                                                  v1239 = v667;
                                                  v668 = v1643;
                                                  v1553 = v1643;
                                                  v1597 = 0;
                                                  memset_0(v1598, 0, 0x64uLL);
                                                  v669 = 1;
                                                  v670 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1801D20A0[0])(
                                                           lpMemk,
                                                           7LL);
                                                  if ( v670
                                                    && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1801D20B8[0])(
                                                         v670,
                                                         104LL,
                                                         &v1597) )
                                                  {
                                                    if ( v1599 != 32 || !v1600 || v1598[0] <= 0 || v1598[1] <= 0 )
                                                    {
                                                      v669 = 0;
                                                    }
                                                    if ( v669 )
                                                    {
LABEL_942:
                                                      ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_1801D21A0)(
                                                        &v1631,
                                                        v668,
                                                        HIDWORD(v1553));
                                                      ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_1801D21A0)(
                                                        &v1632,
                                                        v668,
                                                        HIDWORD(v1553));
                                                      if ( v667 == 1 )
                                                      {
                                                        dwBytes = ((__int64 (__fastcall *)(_QWORD))off_1801D2078[0])(v1623 == 0 ? 0xB26720 : 0);
                                                      }
LABEL_944:
                                                      LODWORD(ullAddend) = ((__int64 (__fastcall *)(LPVOID, __int64))off_1801D20D0)(
                                                                             lpMemk,
                                                                             1LL);
                                                      v703 = 2064;
                                                      if ( v1622 )
                                                      {
                                                        v703 = 133138;
                                                      }
                                                      v1418 = v703;
                                                      if ( v669 )
                                                      {
                                                        v1403 = v1623;
                                                        v1326 = v1627;
                                                        v704 = v1624;
                                                        v1360 = (unsigned __int16 *)v1624;
                                                        v1601 = 0;
                                                        memset_0(v1602, 0, 0x64uLL);
                                                        v1604 = 0;
                                                        memset_0(v1605, 0, 0x64uLL);
                                                        v1432 = 0LL;
                                                        v1314 = 0;
                                                        v1254 = 0;
                                                        v1657 = 0LL;
                                                        v1658 = 0LL;
                                                        v1659 = 0LL;
                                                        v1660 = 0;
                                                        v1644 = 0LL;
                                                        if ( !v704 )
                                                        {
                                                          goto LABEL_994;
                                                        }
                                                        v705 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1801D20A0[0])(
                                                                 lpMemk,
                                                                 7LL);
                                                        if ( v705 )
                                                        {
                                                          if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1801D20B8[0])(
                                                                 v705,
                                                                 104LL,
                                                                 &v1601) )
                                                          {
                                                            v1432 = v1603;
                                                            v1314 = v1602[0];
                                                            v1254 = v1602[1];
                                                          }
                                                          v706 = ((__int64 (__fastcall *)(LPVOID))off_1801D2060[0])(lpMemk);
                                                          v707 = (WARBIRD_DELAY_LOAD *)v706;
                                                          v1385 = (LPCWSTR)v706;
                                                          if ( v706 )
                                                          {
                                                            v1554 = 0LL;
                                                            v1658 = 0LL;
                                                            v1659 = 0LL;
                                                            v1660 = 0;
                                                            LODWORD(v1657) = 40;
                                                            DWORD1(v1657) = v1631.m128i_i32[2] - v1631.m128i_i32[0];
                                                            DWORD2(v1657) = v1631.m128i_i32[1] - v1631.m128i_i32[3];
                                                            HIDWORD(v1657) = 2097153;
                                                            v708 = (unsigned __int16 *)((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1801D2068[0])(
                                                                                         v706,
                                                                                         &v1657,
                                                                                         0LL,
                                                                                         &v1554,
                                                                                         0LL,
                                                                                         0);
                                                            v709 = v708;
                                                            v1438 = v708;
                                                            if ( v708 )
                                                            {
                                                              v712 = ((__int64 (__fastcall *)(unsigned __int16 *, __int64, int *))off_1801D20B8[0])(
                                                                       v708,
                                                                       104LL,
                                                                       &v1604);
                                                              v713 = 0LL;
                                                              if ( v712 )
                                                              {
                                                                v713 = v1606;
                                                              }
                                                              lpModuleNamed = v713;
                                                              DWORD2(v1644) = v1631.m128i_i32[2] - v1631.m128i_i32[0];
                                                              HIDWORD(v1644) = v1631.m128i_i32[3] - v1631.m128i_i32[1];
                                                              off_1801D20C8(v707, (int)v709);
                                                              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1801D20D0)(
                                                                v707,
                                                                1LL);
                                                              v1327 = (LPCWSTR)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPCWSTR))off_1801D20C8)(
                                                                                 v707,
                                                                                 v1326);
                                                              v714 = off_1801D2138[0];
                                                              v715 = ((__int64 (__fastcall *)(_QWORD))off_1801D20C0[0])(0LL);
                                                              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v714)(
                                                                v707,
                                                                &v1644,
                                                                v715);
                                                              v710 = 0;
                                                              ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, unsigned __int16 *, __int64, __int128 *, int, _QWORD))off_1801D2128)(
                                                                v707,
                                                                v1360,
                                                                0xFFFFFFFFLL,
                                                                &v1644,
                                                                v1418,
                                                                0LL);
                                                              if ( v667 == 1 )
                                                              {
                                                                if ( v1403 )
                                                                {
                                                                  v1404 = ((__int64 (__fastcall *)(__int64))off_1801D2168[0])(8LL);
                                                                }
                                                                else
                                                                {
                                                                  v1404 = 0xFFFFFF;
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v1404 = -5723992;
                                                              }
                                                              v716 = -v1631.m128i_i32[0];
                                                              if ( v1631.m128i_i32[0] >= 0 )
                                                              {
                                                                v716 = 0;
                                                              }
                                                              v717 = 0;
                                                              if ( v1631.m128i_i32[0] >= 0 )
                                                              {
                                                                v717 = v1631.m128i_i32[0];
                                                              }
                                                              v718 = -v1631.m128i_i32[1];
                                                              if ( v1631.m128i_i32[1] >= 0 )
                                                              {
                                                                v718 = 0;
                                                              }
                                                              v719 = 0;
                                                              if ( v1631.m128i_i32[1] >= 0 )
                                                              {
                                                                v719 = v1631.m128i_i32[1];
                                                              }
                                                              v720 = DWORD2(v1644) - v716;
                                                              if ( DWORD2(v1644) - v716 >= v1314 - v717 )
                                                              {
                                                                v720 = v1314 - v717;
                                                              }
                                                              v721 = HIDWORD(v1644) - v718;
                                                              if ( HIDWORD(v1644) - v718 >= v1254 - v719 )
                                                              {
                                                                v721 = v1254 - v719;
                                                              }
                                                              if ( v720 > 0 && v721 > 0 )
                                                              {
                                                                v722 = (WCHAR *)&lpModuleNamed[2 * v716
                                                                                             + 2
                                                                                             * (__int64)(v718 * DWORD2(v1644))];
                                                                v1361 = v722;
                                                                v723 = v1314;
                                                                v724 = v1432 + 4 * (v717 + (__int64)(v719 * v1314));
                                                                v1432 = v724;
                                                                v725 = 0;
                                                                v1315 = 0;
                                                                lpModuleNamee = (LPCWSTR)(4LL * SDWORD2(v1644));
                                                                v1281 = 4 * v723;
                                                                while ( 1 )
                                                                {
                                                                  v1255 = 0;
                                                                  v726 = (unsigned __int8 *)(v722 + 1);
                                                                  v727 = v724 - (_QWORD)v722;
                                                                  do
                                                                  {
                                                                    if ( (unsigned __int8)((*v726
                                                                                          + *(v726 - 2)
                                                                                          + 2
                                                                                          * (unsigned int)*(v726 - 1)) >> 2) != 0xFF )
                                                                    {
                                                                      v728 = (unsigned __int8)~((*v726
                                                                                               + *(v726 - 2)
                                                                                               + 2
                                                                                               * (unsigned int)*(v726 - 1)) >> 2);
                                                                      v726[v727] -= ~((*v726
                                                                                     + *(v726 - 2)
                                                                                     + 2 * (unsigned int)*(v726 - 1)) >> 2)
                                                                                  * (v1404 - v726[v727]);
                                                                      v726[v727 - 1] += ((((unsigned __int64)(2155905153LL * v728 * (BYTE1(v1404) - v726[v727 - 1])) >> 32) & 0x80000000) != 0LL)
                                                                                      + ((int)((unsigned __int64)(2155905153LL * v728 * (BYTE1(v1404) - v726[v727 - 1])) >> 32) >> 7);
                                                                      v726[v727 - 2] += ((((unsigned __int64)(2155905153LL * v728 * (BYTE2(v1404) - v726[v727 - 2])) >> 32) & 0x80000000) != 0LL)
                                                                                      + ((int)((unsigned __int64)(2155905153LL * v728 * (BYTE2(v1404) - v726[v727 - 2])) >> 32) >> 7);
                                                                      v726[v727 + 1] += ((((unsigned __int64)(2155905153LL * v728 * (255 - v726[v727 + 1])) >> 32) & 0x80000000) != 0LL)
                                                                                      + ((int)((unsigned __int64)(2155905153LL * v728 * (255 - v726[v727 + 1])) >> 32) >> 7);
                                                                      v725 = v1255;
                                                                    }
                                                                    v710 = 0;
                                                                    v726 += 4;
                                                                    v1255 = ++v725;
                                                                  }
                                                                  while ( v725 < v720 );
                                                                  v722 = (unsigned __int16 *)((char *)v1361
                                                                                            + (_QWORD)lpModuleNamee);
                                                                  v1361 = (unsigned __int16 *)((char *)v1361
                                                                                             + (_QWORD)lpModuleNamee);
                                                                  v724 = v1281 + v1432;
                                                                  v1432 += v1281;
                                                                  if ( ++v1315 >= v721 )
                                                                  {
                                                                    break;
                                                                  }
                                                                  v725 = 0;
                                                                }
                                                                v81 = v1440;
                                                                v707 = (WARBIRD_DELAY_LOAD *)v1385;
                                                              }
                                                              ((void (__fastcall *)(unsigned __int16 *))off_1801D2088)(v1438);
                                                              if ( v1327 )
                                                              {
                                                                off_1801D20C8(v707, (int)v1327);
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v710 = GetLastError();
                                                              v711 = v710 < 0;
                                                              if ( v710 > 0 )
                                                              {
                                                                v710 = (unsigned __int16)v710 | 0x80070000;
                                                                v711 = v710 < 0;
                                                              }
                                                              if ( !v711 )
                                                              {
                                                                v710 = -2147467259;
                                                              }
                                                            }
                                                            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1801D2080[0])(v707);
                                                            if ( v710 < 0 )
                                                            {
                                                              goto LABEL_994;
                                                            }
                                                            v1241 = v1623;
                                                            v1328 = v1628;
                                                            v729 = v1625;
                                                            v1362 = (unsigned __int16 *)v1625;
                                                            v1607 = 0;
                                                            memset_0(v1608, 0, 0x64uLL);
                                                            v1610 = 0;
                                                            memset_0(v1611, 0, 0x64uLL);
                                                            v1432 = 0LL;
                                                            v1405 = 0;
                                                            v1316 = 0;
                                                            v1661 = 0LL;
                                                            v1662 = 0LL;
                                                            v1663 = 0LL;
                                                            v1664 = 0;
                                                            v1645 = 0LL;
                                                            if ( !v729 )
                                                            {
                                                              goto LABEL_994;
                                                            }
                                                            v730 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1801D20A0[0])(
                                                                     lpMemk,
                                                                     7LL);
                                                            if ( v730 )
                                                            {
                                                              if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1801D20B8[0])(
                                                                     v730,
                                                                     104LL,
                                                                     &v1607) )
                                                              {
                                                                v1432 = v1609;
                                                                v1405 = v1608[0];
                                                                v1316 = v1608[1];
                                                              }
                                                              v785 = ((__int64 (__fastcall *)(LPVOID))off_1801D2060[0])(lpMemk);
                                                              v786 = (WARBIRD_DELAY_LOAD *)v785;
                                                              v1386 = (LPCWSTR)v785;
                                                              if ( v785 )
                                                              {
                                                                v1555 = 0LL;
                                                                v1662 = 0LL;
                                                                v1663 = 0LL;
                                                                v1664 = 0;
                                                                LODWORD(v1661) = 40;
                                                                DWORD1(v1661) = v1632.m128i_i32[2] - v1632.m128i_i32[0];
                                                                DWORD2(v1661) = v1632.m128i_i32[1] - v1632.m128i_i32[3];
                                                                HIDWORD(v1661) = 2097153;
                                                                v787 = (unsigned __int16 *)((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1801D2068[0])(
                                                                                             v785,
                                                                                             &v1661,
                                                                                             0LL,
                                                                                             &v1555,
                                                                                             0LL,
                                                                                             0);
                                                                v788 = v787;
                                                                v1438 = v787;
                                                                if ( !v787 )
                                                                {
                                                                  v789 = GetLastError();
                                                                  v790 = v789;
                                                                  if ( v789 > 0 )
                                                                  {
                                                                    v790 = (unsigned __int16)v789 | 0x80070000;
                                                                  }
                                                                  if ( v790 >= 0 )
                                                                  {
                                                                    v790 = -2147467259;
                                                                  }
LABEL_1082:
                                                                  ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1801D2080[0])(v786);
                                                                  if ( v790 < 0 )
                                                                  {
                                                                    goto LABEL_994;
                                                                  }
                                                                  v809 = 0LL;
                                                                  v810 = lpMemk;
LABEL_1195:
                                                                  ((void (__fastcall *)(LPVOID, _QWORD))off_1801D20D0)(
                                                                    v810,
                                                                    (unsigned int)ullAddend);
                                                                  v820 = Srcd;
                                                                  if ( !Srcd )
                                                                  {
LABEL_1106:
                                                                    if ( !v809 )
                                                                    {
                                                                      goto LABEL_994;
                                                                    }
                                                                    goto LABEL_1107;
                                                                  }
LABEL_1105:
                                                                  ((void (__fastcall *)(void *))off_1801D2088)(v820);
                                                                  goto LABEL_1106;
                                                                }
                                                                v791 = ((__int64 (__fastcall *)(unsigned __int16 *, __int64, int *))off_1801D20B8[0])(
                                                                         v787,
                                                                         104LL,
                                                                         &v1610);
                                                                v792 = 0LL;
                                                                if ( v791 )
                                                                {
                                                                  v792 = v1612;
                                                                }
                                                                lpModuleNameg = v792;
                                                                DWORD2(v1645) = v1632.m128i_i32[2] - v1632.m128i_i32[0];
                                                                HIDWORD(v1645) = v1632.m128i_i32[3] - v1632.m128i_i32[1];
                                                                off_1801D20C8(v786, (int)v788);
                                                                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1801D20D0)(
                                                                  v786,
                                                                  1LL);
                                                                v1329 = (LPCWSTR)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPCWSTR))off_1801D20C8)(
                                                                                   v786,
                                                                                   v1328);
                                                                v793 = off_1801D2138[0];
                                                                v794 = ((__int64 (__fastcall *)(_QWORD))off_1801D20C0[0])(0LL);
                                                                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v793)(
                                                                  v786,
                                                                  &v1645,
                                                                  v794);
                                                                v790 = 0;
                                                                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, unsigned __int16 *, __int64, __int128 *, int, _QWORD))off_1801D2128)(
                                                                  v786,
                                                                  v1362,
                                                                  0xFFFFFFFFLL,
                                                                  &v1645,
                                                                  v1418,
                                                                  0LL);
                                                                if ( v667 == 1 )
                                                                {
                                                                  if ( !v1241 )
                                                                  {
                                                                    v1242 = 0xFFFFFF;
LABEL_1059:
                                                                    v796 = -v1632.m128i_i32[0];
                                                                    if ( v1632.m128i_i32[0] >= 0 )
                                                                    {
                                                                      v796 = 0;
                                                                    }
                                                                    v797 = 0;
                                                                    if ( v1632.m128i_i32[0] >= 0 )
                                                                    {
                                                                      v797 = v1632.m128i_i32[0];
                                                                    }
                                                                    v798 = -v1632.m128i_i32[1];
                                                                    if ( v1632.m128i_i32[1] >= 0 )
                                                                    {
                                                                      v798 = 0;
                                                                    }
                                                                    v799 = 0;
                                                                    if ( v1632.m128i_i32[1] >= 0 )
                                                                    {
                                                                      v799 = v1632.m128i_i32[1];
                                                                    }
                                                                    v800 = DWORD2(v1645) - v796;
                                                                    if ( DWORD2(v1645) - v796 >= v1405 - v797 )
                                                                    {
                                                                      v800 = v1405 - v797;
                                                                    }
                                                                    v801 = HIDWORD(v1645) - v798;
                                                                    if ( HIDWORD(v1645) - v798 >= v1316 - v799 )
                                                                    {
                                                                      v801 = v1316 - v799;
                                                                    }
                                                                    if ( v800 > 0 && v801 > 0 )
                                                                    {
                                                                      v802 = (WCHAR *)&lpModuleNameg[2 * v796 + 2 * (__int64)(v798 * DWORD2(v1645))];
                                                                      v1363 = v802;
                                                                      v803 = v1432
                                                                           + 4 * (v797 + (__int64)(v799 * v1405));
                                                                      v1432 = v803;
                                                                      v1419 = 0;
                                                                      lpModuleNameh = (LPCWSTR)(4LL * SDWORD2(v1645));
                                                                      v1283 = 4LL * v1405;
                                                                      do
                                                                      {
                                                                        v804 = 0;
                                                                        v1406 = 0;
                                                                        v805 = (unsigned __int8 *)(v802 + 1);
                                                                        v806 = v803 - (_QWORD)v802;
                                                                        v807 = v1434;
                                                                        do
                                                                        {
                                                                          if ( (unsigned __int8)((*v805
                                                                                                + *(v805 - 2)
                                                                                                + 2
                                                                                                * (unsigned int)*(v805 - 1)) >> 2) != 0xFF )
                                                                          {
                                                                            v808 = (unsigned __int8)~((*v805 + *(v805 - 2) + 2 * (unsigned int)*(v805 - 1)) >> 2);
                                                                            v805[v806] -= ~((*v805
                                                                                           + *(v805 - 2)
                                                                                           + 2
                                                                                           * (unsigned int)*(v805 - 1)) >> 2)
                                                                                        * (v807 - v805[v806]);
                                                                            v805[v806 - 1] += ((((unsigned __int64)(2155905153LL * v808 * (BYTE1(v1242) - v805[v806 - 1])) >> 32) & 0x80000000) != 0LL)
                                                                                            + ((int)((unsigned __int64)(2155905153LL * v808 * (BYTE1(v1242) - v805[v806 - 1])) >> 32) >> 7);
                                                                            v805[v806 - 2] += ((((unsigned __int64)(2155905153LL * v808 * (BYTE2(v1242) - v805[v806 - 2])) >> 32) & 0x80000000) != 0LL)
                                                                                            + ((int)((unsigned __int64)(2155905153LL * v808 * (BYTE2(v1242) - v805[v806 - 2])) >> 32) >> 7);
                                                                            v805[v806 + 1] += ((((unsigned __int64)(2155905153LL * v808 * (255 - v805[v806 + 1])) >> 32) & 0x80000000) != 0LL)
                                                                                            + ((int)((unsigned __int64)(2155905153LL * v808 * (255 - v805[v806 + 1])) >> 32) >> 7);
                                                                            v804 = v1406;
                                                                          }
                                                                          v790 = 0;
                                                                          v805 += 4;
                                                                          v1406 = ++v804;
                                                                        }
                                                                        while ( v804 < v800 );
                                                                        v802 = (unsigned __int16 *)((char *)v1363
                                                                                                  + (_QWORD)lpModuleNameh);
                                                                        v1363 = (unsigned __int16 *)((char *)v1363 + (_QWORD)lpModuleNameh);
                                                                        v803 = v1283 + v1432;
                                                                        v1432 += v1283;
                                                                        ++v1419;
                                                                      }
                                                                      while ( v1419 < v801 );
                                                                      v81 = v1440;
                                                                      v786 = (WARBIRD_DELAY_LOAD *)v1386;
                                                                    }
                                                                    ((void (__fastcall *)(unsigned __int16 *))off_1801D2088)(v1438);
                                                                    if ( v1329 )
                                                                    {
                                                                      off_1801D20C8(v786, (int)v1329);
                                                                    }
                                                                    goto LABEL_1082;
                                                                  }
                                                                  v795 = ((__int64 (__fastcall *)(__int64))off_1801D2168[0])(8LL);
                                                                }
                                                                else
                                                                {
                                                                  v795 = -5723992;
                                                                }
                                                                v1242 = v795;
                                                                v1434 = v795;
                                                                goto LABEL_1059;
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_993:
                                                        GetLastError();
                                                        goto LABEL_994;
                                                      }
                                                      if ( v1623 || (v811 = -64, v667 == 1) )
                                                      {
                                                        v811 = -1;
                                                      }
                                                      LOWORD(v1407) = 0;
                                                      BYTE2(v1407) = v811;
                                                      HIBYTE(v1407) = 1;
                                                      v1317 = 0;
                                                      v1256 = 0;
                                                      v1396 = 0;
                                                      Sizel = (WARBIRD_DELAY_LOAD *)((__int64 (__fastcall *)(LPVOID))off_1801D2060[0])(lpMemk);
                                                      if ( !Sizel )
                                                      {
                                                        goto LABEL_993;
                                                      }
                                                      if ( v667 == 1 )
                                                      {
                                                        v812 = v1632.m128i_i32[2] - v1632.m128i_i32[0];
                                                        if ( v1632.m128i_i32[2] - v1632.m128i_i32[0] <= v1631.m128i_i32[2] - v1631.m128i_i32[0] )
                                                        {
                                                          v812 = v1631.m128i_i32[2] - v1631.m128i_i32[0];
                                                        }
                                                        v1355 = v812;
                                                        v813 = v1632.m128i_i32[3] - v1631.m128i_i32[1];
                                                        uAddendc = v1632.m128i_i32[3] - v1631.m128i_i32[1];
                                                        v814 = 0;
                                                        v815 = 0;
                                                        if ( v1622 )
                                                        {
                                                          v1317 = v1631.m128i_i32[0] + v812 - v1631.m128i_i32[2];
                                                          v1396 = v1632.m128i_i32[0] + v812 - v1632.m128i_i32[2];
                                                          v814 = v1317;
                                                          v815 = v1396;
                                                          v813 = v1632.m128i_i32[3] - v1631.m128i_i32[1];
                                                        }
                                                        v816 = v814 + v1631.m128i_i32[2] - v1631.m128i_i32[0];
                                                        LODWORD(v1442) = v1631.m128i_i32[3] - v1631.m128i_i32[1];
                                                        v817 = v815 + v1632.m128i_i32[2] - v1632.m128i_i32[0];
                                                        LODWORD(v1437) = v1632.m128i_i32[1] - v1631.m128i_i32[1];
                                                        LODWORD(v1433) = v1632.m128i_i32[3] - v1631.m128i_i32[1];
                                                      }
                                                      else
                                                      {
                                                        v812 = DWORD2(v1643);
                                                        v1355 = DWORD2(v1643);
                                                        v813 = HIDWORD(v1643);
                                                        uAddendc = HIDWORD(v1643);
                                                        LODWORD(v1442) = _mm_cvtsi128_si32(_mm_srli_si128(v1631, 12));
                                                        v816 = _mm_cvtsi128_si32(_mm_srli_si128(v1631, 8));
                                                        v1256 = _mm_cvtsi128_si32(_mm_srli_si128(v1631, 4));
                                                        v1317 = _mm_cvtsi128_si32(v1631);
                                                        LODWORD(v1433) = _mm_cvtsi128_si32(_mm_srli_si128(v1632, 12));
                                                        v817 = _mm_cvtsi128_si32(_mm_srli_si128(v1632, 8));
                                                        LODWORD(v1437) = _mm_cvtsi128_si32(_mm_srli_si128(v1632, 4));
                                                        v1396 = _mm_cvtsi128_si32(v1632);
                                                      }
                                                      LODWORD(v1439) = v817;
                                                      v1556 = 0LL;
                                                      memset(&v1656[4], 0, 28);
                                                      v1656[0] = 40;
                                                      v1656[1] = v812;
                                                      v1656[2] = -v813;
                                                      v1656[3] = 2097153;
                                                      v818 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1801D2068[0])(
                                                               Sizel,
                                                               v1656,
                                                               0LL,
                                                               &v1556,
                                                               0LL,
                                                               0);
                                                      Srcd = (void *)v818;
                                                      if ( !v818 )
                                                      {
                                                        GetLastError();
                                                        v809 = Sizel;
LABEL_1107:
                                                        ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1801D2080[0])(v809);
LABEL_994:
                                                        if ( dwBytes )
                                                        {
                                                          ((void (__fastcall *)(SIZE_T))off_1801D2088)(dwBytes);
                                                        }
                                                        goto LABEL_996;
                                                      }
                                                      off_1801D20C8(Sizel, v818);
                                                      if ( v667 == 1 && dwBytes )
                                                      {
                                                        v1646 = 0LL;
                                                        v1647 = v812;
                                                        v1648 = uAddendc;
                                                        off_1801D2138[0](Sizel, (int)&v1646);
                                                      }
                                                      v1373 = v1623;
                                                      v1330 = v1627;
                                                      v1364 = (unsigned __int16 *)v1624;
                                                      v1613 = 0;
                                                      memset_0(v1614, 0, 0x64uLL);
                                                      v1594 = 0;
                                                      memset_0(v1595, 0, 0x64uLL);
                                                      v1432 = 0LL;
                                                      v1284 = 0;
                                                      lpModuleNamei = 0;
                                                      v1665 = 0LL;
                                                      v1666 = 0LL;
                                                      v1667 = 0LL;
                                                      v1668 = 0;
                                                      v1641 = 0LL;
                                                      if ( !v1364 )
                                                      {
                                                        goto LABEL_1103;
                                                      }
                                                      v819 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1801D20A0[0])(
                                                               Sizel,
                                                               7LL);
                                                      if ( v819 )
                                                      {
                                                        if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1801D20B8[0])(
                                                               v819,
                                                               104LL,
                                                               &v1613) )
                                                        {
                                                          v1432 = v1615;
                                                          v1284 = v1614[0];
                                                          lpModuleNamei = v1614[1];
                                                        }
                                                        v821 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1801D2060[0])(Sizel);
                                                        v1387 = (WARBIRD_DELAY_LOAD *)v821;
                                                        if ( v821 )
                                                        {
                                                          v1557 = 0LL;
                                                          v1666 = 0LL;
                                                          v1667 = 0LL;
                                                          v1668 = 0;
                                                          LODWORD(v1665) = 40;
                                                          DWORD1(v1665) = v816 - v1317;
                                                          DWORD2(v1665) = v1256 - v1442;
                                                          HIDWORD(v1665) = 2097153;
                                                          v822 = (unsigned __int16 *)((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1801D2068[0])(
                                                                                       v821,
                                                                                       &v1665,
                                                                                       0LL,
                                                                                       &v1557,
                                                                                       0LL,
                                                                                       0);
                                                          v1438 = v822;
                                                          if ( v822 )
                                                          {
                                                            v825 = ((__int64 (__fastcall *)(unsigned __int16 *, __int64, int *))off_1801D20B8[0])(
                                                                     v822,
                                                                     104LL,
                                                                     &v1594);
                                                            v826 = 0LL;
                                                            if ( v825 )
                                                            {
                                                              v826 = v1596;
                                                            }
                                                            v1336 = v826;
                                                            DWORD2(v1641) = v816 - v1317;
                                                            HIDWORD(v1641) = v1442 - v1256;
                                                            off_1801D20C8(v1387, (int)v1438);
                                                            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1801D20D0)(
                                                              v1387,
                                                              1LL);
                                                            v1331 = (LPCWSTR)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, LPCWSTR))off_1801D20C8)(
                                                                               v1387,
                                                                               v1330);
                                                            v827 = off_1801D2138[0];
                                                            v828 = ((__int64 (__fastcall *)(_QWORD))off_1801D20C0[0])(0LL);
                                                            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int128 *, __int64))v827)(
                                                              v1387,
                                                              &v1641,
                                                              v828);
                                                            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, unsigned __int16 *, __int64, __int128 *, int, _QWORD))off_1801D2128)(
                                                              v1387,
                                                              v1364,
                                                              0xFFFFFFFFLL,
                                                              &v1641,
                                                              v1418,
                                                              0LL);
                                                            if ( v667 == 1 )
                                                            {
                                                              if ( v1373 )
                                                              {
                                                                v829 = ((__int64 (__fastcall *)(__int64))off_1801D2168[0])(8LL);
                                                              }
                                                              else
                                                              {
                                                                v829 = 0xFFFFFF;
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v829 = -5723992;
                                                            }
                                                            v1374 = v829;
                                                            v830 = -v1317;
                                                            if ( v1317 >= 0 )
                                                            {
                                                              v830 = 0;
                                                            }
                                                            v831 = 0;
                                                            if ( v1317 >= 0 )
                                                            {
                                                              v831 = v1317;
                                                            }
                                                            v832 = -v1256;
                                                            if ( v1256 >= 0 )
                                                            {
                                                              v832 = 0;
                                                            }
                                                            v833 = 0;
                                                            if ( v1256 >= 0 )
                                                            {
                                                              v833 = v1256;
                                                            }
                                                            v834 = DWORD2(v1641) - v830;
                                                            if ( DWORD2(v1641) - v830 >= v1284 - v831 )
                                                            {
                                                              v834 = v1284 - v831;
                                                            }
                                                            v835 = HIDWORD(v1641) - v832;
                                                            if ( HIDWORD(v1641) - v832 >= lpModuleNamei - v833 )
                                                            {
                                                              v835 = lpModuleNamei - v833;
                                                            }
                                                            lpModuleNamej = v835;
                                                            v823 = 0;
                                                            if ( v834 > 0 && v835 > 0 )
                                                            {
                                                              v836 = (unsigned __int8 *)&v1336[4 * v830
                                                                                             + 4
                                                                                             * (__int64)(v832 * DWORD2(v1641))];
                                                              v1337 = v836;
                                                              v837 = v1432 + 4 * (v831 + (__int64)(v833 * v1284));
                                                              v1365 = (unsigned __int16 *)v837;
                                                              v1318 = 0;
                                                              v1432 = 4LL * SDWORD2(v1641);
                                                              v1442 = 4LL * v1284;
                                                              v838 = 0;
                                                              v1257 = 0;
                                                              v839 = v1432;
                                                              do
                                                              {
                                                                v840 = 0;
                                                                v1285 = 0;
                                                                v841 = v836 + 2;
                                                                v842 = v837 - (_QWORD)v836;
                                                                do
                                                                {
                                                                  if ( (unsigned __int8)((*v841
                                                                                        + *(v841 - 2)
                                                                                        + 2 * (unsigned int)*(v841 - 1)) >> 2) != 0xFF )
                                                                  {
                                                                    v843 = (unsigned __int8)~((*v841
                                                                                             + *(v841 - 2)
                                                                                             + 2
                                                                                             * (unsigned int)*(v841 - 1)) >> 2);
                                                                    v841[v842] -= ~((*v841
                                                                                   + *(v841 - 2)
                                                                                   + 2 * (unsigned int)*(v841 - 1)) >> 2)
                                                                                * (v1374 - v841[v842]);
                                                                    v841[v842 - 1] -= v843
                                                                                    * (BYTE1(v1374) - v841[v842 - 1]);
                                                                    v841[v842 - 2] -= v843
                                                                                    * (BYTE2(v1374) - v841[v842 - 2]);
                                                                    v841[v842 + 1] += v843
                                                                                    * (255 - v841[v842 + 1])
                                                                                    / 255;
                                                                    v840 = v1285;
                                                                    v838 = v1257;
                                                                  }
                                                                  v823 = v838;
                                                                  v841 += 4;
                                                                  v1285 = ++v840;
                                                                }
                                                                while ( v840 < v834 );
                                                                v836 = &v1337[v839];
                                                                v1337 += v839;
                                                                v837 = (ULONGLONG)v1365 + v1442;
                                                                v1365 = (unsigned __int16 *)((char *)v1365 + v1442);
                                                                ++v1318;
                                                                v1257 = v838;
                                                              }
                                                              while ( v1318 < lpModuleNamej );
                                                              v667 = v1239;
                                                              v81 = v1440;
                                                              v812 = v1355;
                                                              v817 = (int)v1439;
                                                            }
                                                            ((void (__fastcall *)(unsigned __int16 *))off_1801D2088)(v1438);
                                                            if ( v1331 )
                                                            {
                                                              off_1801D20C8(v1387, (int)v1331);
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v823 = GetLastError();
                                                            v824 = v823 < 0;
                                                            if ( v823 > 0 )
                                                            {
                                                              v823 = (unsigned __int16)v823 | 0x80070000;
                                                              v824 = v823 < 0;
                                                            }
                                                            if ( !v824 )
                                                            {
                                                              v823 = -2147467259;
                                                            }
                                                          }
                                                          ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1801D2080[0])(v1387);
                                                          if ( v823 < 0 )
                                                          {
                                                            goto LABEL_1103;
                                                          }
                                                          lpModuleNamek = v1623;
                                                          v1338 = v1628;
                                                          v844 = v1625;
                                                          v1332 = (LPCWSTR)v1625;
                                                          v1616 = 0;
                                                          memset_0(v1617, 0, 0x64uLL);
                                                          v1619 = 0;
                                                          memset_0(v1620, 0, 0x64uLL);
                                                          v1366 = 0LL;
                                                          v1286 = 0;
                                                          v1375 = 0;
                                                          v1669 = 0LL;
                                                          v1670 = 0LL;
                                                          v1671 = 0LL;
                                                          v1672 = 0;
                                                          v1642 = 0LL;
                                                          v845 = v844 == 0LL;
                                                          v809 = Sizel;
                                                          if ( v845 )
                                                          {
                                                            goto LABEL_1104;
                                                          }
                                                          v846 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1801D20A0[0])(
                                                                   Sizel,
                                                                   7LL);
                                                          if ( !v846 )
                                                          {
                                                            GetLastError();
                                                            goto LABEL_1104;
                                                          }
                                                          if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1801D20B8[0])(
                                                                 v846,
                                                                 104LL,
                                                                 &v1616) )
                                                          {
                                                            v1366 = v1618;
                                                            v1286 = v1617[0];
                                                            v1375 = v1617[1];
                                                          }
                                                          v847 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1801D2060[0])(Sizel);
                                                          v848 = (WARBIRD_DELAY_LOAD *)v847;
                                                          v1432 = v847;
                                                          if ( v847 )
                                                          {
                                                            v1559[0] = 0LL;
                                                            v1670 = 0LL;
                                                            v1671 = 0LL;
                                                            v1672 = 0;
                                                            LODWORD(v1669) = 40;
                                                            DWORD1(v1669) = v817 - v1396;
                                                            DWORD2(v1669) = (_DWORD)v1437 - (_DWORD)v1433;
                                                            HIDWORD(v1669) = 2097153;
                                                            v849 = ((__int64 (__fastcall *)(ULONGLONG, __int128 *, _QWORD, _QWORD *, _QWORD, _DWORD))off_1801D2068[0])(
                                                                     v847,
                                                                     &v1669,
                                                                     0LL,
                                                                     v1559,
                                                                     0LL,
                                                                     0);
                                                            v1388 = (LPCWSTR)v849;
                                                            if ( !v849 )
                                                            {
                                                              v850 = GetLastError();
                                                              v851 = v850 < 0;
                                                              if ( v850 > 0 )
                                                              {
                                                                v850 = (unsigned __int16)v850 | 0x80070000;
                                                                v851 = v850 < 0;
                                                              }
                                                              if ( !v851 )
                                                              {
                                                                v850 = -2147467259;
                                                              }
                                                              v852 = (WARBIRD_DELAY_LOAD *)v1432;
                                                              goto LABEL_1191;
                                                            }
                                                            v853 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_1801D20B8[0])(
                                                                     v849,
                                                                     104LL,
                                                                     &v1619);
                                                            v854 = 0LL;
                                                            if ( v853 )
                                                            {
                                                              v854 = v1621;
                                                            }
                                                            v1438 = v854;
                                                            DWORD2(v1642) = v817 - v1396;
                                                            HIDWORD(v1642) = (_DWORD)v1433 - (_DWORD)v1437;
                                                            off_1801D20C8(v848, (int)v1388);
                                                            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1801D20D0)(
                                                              v848,
                                                              1LL);
                                                            v1339 = (LPVOID)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, const WCHAR *))off_1801D20C8)(
                                                                              v848,
                                                                              v1338);
                                                            v855 = off_1801D2138[0];
                                                            v856 = ((__int64 (__fastcall *)(_QWORD))off_1801D20C0[0])(0LL);
                                                            v852 = (WARBIRD_DELAY_LOAD *)v1432;
                                                            ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v855)(
                                                              v1432,
                                                              &v1642,
                                                              v856);
                                                            ((void (__fastcall *)(WARBIRD_DELAY_LOAD *, LPCWSTR, __int64, __int128 *, int, _QWORD))off_1801D2128)(
                                                              v852,
                                                              v1332,
                                                              0xFFFFFFFFLL,
                                                              &v1642,
                                                              v1418,
                                                              0LL);
                                                            if ( v667 == 1 )
                                                            {
                                                              if ( !lpModuleNamek )
                                                              {
                                                                lpModuleNamel = 0xFFFFFF;
LABEL_1168:
                                                                v858 = -v1396;
                                                                if ( v1396 >= 0 )
                                                                {
                                                                  v858 = 0;
                                                                }
                                                                v859 = 0;
                                                                if ( v1396 >= 0 )
                                                                {
                                                                  v859 = v1396;
                                                                }
                                                                v860 = -(int)v1437;
                                                                if ( (int)v1437 >= 0 )
                                                                {
                                                                  v860 = 0;
                                                                }
                                                                v861 = 0;
                                                                if ( (int)v1437 >= 0 )
                                                                {
                                                                  v861 = (int)v1437;
                                                                }
                                                                v862 = DWORD2(v1642) - v858;
                                                                if ( DWORD2(v1642) - v858 >= v1286 - v859 )
                                                                {
                                                                  v862 = v1286 - v859;
                                                                }
                                                                v863 = HIDWORD(v1642) - v860;
                                                                if ( HIDWORD(v1642) - v860 >= v1375 - v861 )
                                                                {
                                                                  v863 = v1375 - v861;
                                                                }
                                                                v1376 = v863;
                                                                v850 = 0;
                                                                if ( v862 > 0 && v863 > 0 )
                                                                {
                                                                  v864 = &v1438[2 * v858
                                                                              + 2 * (__int64)(v860 * DWORD2(v1642))];
                                                                  v1333 = v864;
                                                                  v865 = &v1366[2 * v859 + 2 * (__int64)(v861 * v1286)];
                                                                  v1367 = v865;
                                                                  LODWORD(v1433) = 0;
                                                                  v1438 = (unsigned __int16 *)(4LL * SDWORD2(v1642));
                                                                  v1439 = (LPVOID)(4LL * v1286);
                                                                  v866 = 0;
                                                                  LODWORD(v1437) = 0;
                                                                  v867 = v1438;
                                                                  v868 = v1434;
                                                                  do
                                                                  {
                                                                    v869 = 0;
                                                                    v1287 = 0;
                                                                    v870 = (unsigned __int8 *)(v864 + 1);
                                                                    v871 = (char *)v865 - (char *)v864;
                                                                    do
                                                                    {
                                                                      if ( (unsigned __int8)((*v870
                                                                                            + *(v870 - 2)
                                                                                            + 2
                                                                                            * (unsigned int)*(v870 - 1)) >> 2) != 0xFF )
                                                                      {
                                                                        v872 = (unsigned __int8)~((*v870
                                                                                                 + *(v870 - 2)
                                                                                                 + 2
                                                                                                 * (unsigned int)*(v870 - 1)) >> 2);
                                                                        v870[v871] -= ~((*v870
                                                                                       + *(v870 - 2)
                                                                                       + 2 * (unsigned int)*(v870 - 1)) >> 2)
                                                                                    * (v868 - v870[v871]);
                                                                        v870[v871 - 1] -= v872
                                                                                        * (BYTE1(lpModuleNamel)
                                                                                         - v870[v871 - 1]);
                                                                        v870[v871 - 2] -= v872
                                                                                        * (BYTE2(lpModuleNamel)
                                                                                         - v870[v871 - 2]);
                                                                        v870[v871 + 1] += v872
                                                                                        * (255 - v870[v871 + 1])
                                                                                        / 255;
                                                                        v869 = v1287;
                                                                        v866 = (int)v1437;
                                                                      }
                                                                      v850 = v866;
                                                                      v870 += 4;
                                                                      v1287 = ++v869;
                                                                    }
                                                                    while ( v869 < v862 );
                                                                    v864 = (unsigned __int16 *)((char *)v1333
                                                                                              + (_QWORD)v867);
                                                                    v1333 = (LPCWSTR)((char *)v1333 + (_QWORD)v867);
                                                                    v865 = (unsigned __int16 *)((char *)v1367
                                                                                              + (_QWORD)v1439);
                                                                    v1367 = (unsigned __int16 *)((char *)v1367
                                                                                               + (_QWORD)v1439);
                                                                    LODWORD(v1433) = (_DWORD)v1433 + 1;
                                                                    LODWORD(v1437) = v866;
                                                                  }
                                                                  while ( (int)v1433 < v1376 );
                                                                  v667 = v1239;
                                                                  v81 = v1440;
                                                                  v812 = v1355;
                                                                  v852 = (WARBIRD_DELAY_LOAD *)v1432;
                                                                }
                                                                ((void (__fastcall *)(LPCWSTR))off_1801D2088)(v1388);
                                                                if ( v1339 )
                                                                {
                                                                  off_1801D20C8(v852, (int)v1339);
                                                                }
LABEL_1191:
                                                                ((void (__fastcall *)(WARBIRD_DELAY_LOAD *))off_1801D2080[0])(v852);
                                                                if ( v850 >= 0 )
                                                                {
                                                                  v809 = Sizel;
                                                                  v810 = lpMemk;
                                                                  if ( v667 == 1 )
                                                                  {
                                                                    ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, UINT, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, int))WARBIRD::g_FuncAddress)(
                                                                      lpMemk,
                                                                      v1631.m128i_u32[0],
                                                                      v1631.m128i_u32[1],
                                                                      v812,
                                                                      uAddendc,
                                                                      Sizel,
                                                                      0,
                                                                      0,
                                                                      13369376);
                                                                  }
                                                                  else
                                                                  {
                                                                    ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, UINT, WARBIRD_DELAY_LOAD *, _DWORD, _DWORD, unsigned __int32, UINT, int))off_1801D2090[0])(
                                                                      lpMemk,
                                                                      (unsigned int)v1643,
                                                                      DWORD1(v1643),
                                                                      v812,
                                                                      uAddendc,
                                                                      Sizel,
                                                                      0,
                                                                      0,
                                                                      v812,
                                                                      uAddendc,
                                                                      v1407);
                                                                  }
                                                                  goto LABEL_1195;
                                                                }
                                                                goto LABEL_1103;
                                                              }
                                                              v857 = ((__int64 (__fastcall *)(__int64))off_1801D2168[0])(8LL);
                                                            }
                                                            else
                                                            {
                                                              v857 = -5723992;
                                                            }
                                                            lpModuleNamel = v857;
                                                            v1434 = v857;
                                                            goto LABEL_1168;
                                                          }
                                                        }
                                                      }
                                                      GetLastError();
LABEL_1103:
                                                      v809 = Sizel;
LABEL_1104:
                                                      v820 = Srcd;
                                                      goto LABEL_1105;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v669 = 0;
                                                  }
                                                  if ( v667 != 1 )
                                                  {
                                                    goto LABEL_944;
                                                  }
                                                  goto LABEL_942;
                                                }
                                                v569 = 0LL;
                                                v1547 = 0LL;
                                                v1548 = 0LL;
                                                v1549 = 0LL;
                                                v1550 = 0LL;
                                                memset(v1686, 0, sizeof(v1686));
                                                v1551 = 0LL;
                                                v1485 = 0;
                                                v1509 = 0LL;
                                                v568 = 0;
                                                v1486 = 0;
                                                if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *, void (*)(void *)))off_1801D20F0[0])(
                                                        8LL,
                                                        &v1485,
                                                        0LL,
                                                        &v1486,
                                                        v1203) )
                                                {
                                                  v568 = GetLastError();
                                                  v570 = v568 < 0;
                                                  if ( v568 > 0 )
                                                  {
                                                    v568 = (unsigned __int16)v568 | 0x80070000;
                                                    v570 = v568 < 0;
                                                  }
                                                  if ( !v570 )
                                                  {
                                                    v568 = -2147467259;
                                                  }
                                                  goto LABEL_722;
                                                }
                                                v571 = operator new(2LL * v1486);
                                                SP<unsigned long,SP_MEM<unsigned long>>::operator=(
                                                  (void **)&v1551,
                                                  v571);
                                                if ( !v1551 )
                                                {
                                                  v568 = -2147024882;
                                                  goto LABEL_722;
                                                }
                                                v572 = operator new(4LL * (v1485 + 1));
                                                SP<unsigned long,SP_MEM<unsigned long>>::operator=(
                                                  (void **)&v1509,
                                                  v572);
                                                v573 = v1509;
                                                if ( v1509 )
                                                {
                                                  if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, WARBIRD_DELAY_LOAD *, unsigned int *))off_1801D20F0[0])(
                                                         8LL,
                                                         &v1485,
                                                         v1551,
                                                         &v1486) )
                                                  {
                                                    v580 = v573;
                                                    if ( v1485 )
                                                    {
                                                      v581 = v1551;
                                                      v582 = v573;
                                                      for ( n = 0; n < v1485; ++n )
                                                      {
                                                        *v582 = off_1801D2100(v581, 0);
                                                        v584 = -1LL;
                                                        do
                                                        {
                                                          ++v584;
                                                        }
                                                        while ( *((_WORD *)v581 + v584) );
                                                        v581 = (WARBIRD_DELAY_LOAD *)((char *)v581 + 2 * v584 + 2);
                                                        ++v582;
                                                      }
                                                      v1509 = v582;
                                                      LOBYTE(v451) = v1236;
                                                      v580 = v582;
                                                    }
                                                    *v580 = 1033;
                                                    v569 = v573;
                                                    v1509 = 0LL;
                                                    v1547 = v573;
                                                    v566 = v1485 + 1;
LABEL_722:
                                                    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1509);
                                                    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1551);
                                                    if ( v568 < 0 )
                                                    {
                                                      v590 = 0LL;
                                                      v592 = 0LL;
                                                    }
                                                    else
                                                    {
                                                      v574 = 0;
                                                      v1353 = 0;
                                                      v575 = 0;
                                                      if ( v566 )
                                                      {
                                                        v576 = 0LL;
                                                        while ( 2 )
                                                        {
                                                          v577 = 0;
                                                          v578 = `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray;
                                                          do
                                                          {
                                                            if ( v569[v576] == *v578 )
                                                            {
                                                              v574 = v577;
                                                              v1353 = v577;
                                                              goto LABEL_743;
                                                            }
                                                            ++v577;
                                                            ++v578;
                                                          }
                                                          while ( v577 < 0x26 );
                                                          ++v575;
                                                          ++v576;
                                                          if ( v575 < v566 )
                                                          {
                                                            continue;
                                                          }
                                                          break;
                                                        }
                                                      }
LABEL_743:
                                                      memset(v1649, 0, sizeof(v1649));
                                                      uAddendb = 0;
                                                      if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_1801D20F8[0])(
                                                             `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[v574],
                                                             v1696,
                                                             85LL)
                                                        && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *, __int64))off_1801D20E0[0])(
                                                             v1696,
                                                             88LL,
                                                             v1649,
                                                             16LL) > 0 )
                                                      {
                                                        uAddendb = (HIDWORD(v1649[0]) >> 27) & 1;
                                                      }
                                                      memset_0(v1693, 0, 0x90uLL);
                                                      v585 = L"Segoe UI Light";
                                                      v586 = (const wchar_t **)&v1692;
                                                      v587 = 19LL;
                                                      do
                                                      {
                                                        *v586 = v585;
                                                        v588 = -1LL;
                                                        do
                                                        {
                                                          ++v588;
                                                        }
                                                        while ( v585[v588] );
                                                        v585 += v588 + 1;
                                                        ++v586;
                                                        --v587;
                                                      }
                                                      while ( v587 );
                                                      v589 = 3LL * v574;
                                                      v1322 = *(unsigned __int16 **)&v1693[8
                                                                                         * `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[v589]
                                                                                         - 8];
                                                      v1438 = v1322;
                                                      v1358 = *(unsigned __int16 **)&v1693[8
                                                                                         * `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[v589 + 1]
                                                                                         - 8];
                                                      v590 = *(_QWORD *)&v1693[8
                                                                             * `CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping[v589 + 2]
                                                                             - 8];
                                                      v1432 = v590;
                                                      v1280 = v590;
                                                      v591 = (char *)operator new(0x1C90uLL);
                                                      v1371 = v591;
                                                      if ( v591 )
                                                      {
                                                        v593 = 0;
                                                        LODWORD(v1442) = -1;
                                                        v594 = 0;
                                                        v595 = 0;
                                                        v596 = v591 + 7;
                                                        v597 = (unsigned __int8 *)&unk_18019D8E2;
                                                        v598 = 914LL;
                                                        v599 = -1;
                                                        do
                                                        {
                                                          v600 = v597[1] | ((*v597 | ((*(v597 - 1) | (*(v597 - 2) << 8)) << 8)) << 8);
                                                          v601 = v597[5] | ((v597[4] | ((v597[3] | (v597[2] << 8)) << 8)) << 8);
                                                          v602 = v600 ^ v595;
                                                          v597 += 8;
                                                          v603 = v602 ^ v594 ^ v601 ^ 0xAC987321;
                                                          v604 = (4991 * __ROR4__(v603 + 1419157410, 27)
                                                                + __ROR4__(v603, 22)) ^ v602;
                                                          v605 = (43881 * __ROR4__(v604 + 133239679, 9)
                                                                - __ROR4__(v604, 30)) ^ v603;
                                                          v606 = (24670 * v605 - (v605 >> 13) - 123127970) ^ v604;
                                                          v607 = (2033 * __ROR4__(v606 ^ 0xAB69, 26) - __ROR4__(v606, 30)) ^ v605;
                                                          v608 = (133239679 - (v607 ^ 0xAB69605E)) ^ v606;
                                                          v609 = (43881 * (v608 ^ 0x137F)) ^ __ROR4__(v608, 6) ^ v607;
                                                          v610 = (24670 * __ROR4__(v609 + 133239679, 15)
                                                                + __ROR4__(v609, 30)) ^ v608;
                                                          v611 = (2033 * __ROR4__(v610 + 1419157410, 14)
                                                                - __ROR4__(v610, 24)) ^ v609;
                                                          v612 = (4991 * __ROR4__(v611 ^ 0xAB69605E, 12)) ^ __ROR4__(v611, 10) ^ v610;
                                                          v613 = (v612 >> 10) ^ (43881 * (v612 ^ 0x7F1)) ^ v611;
                                                          v614 = (2033 * (__ROR4__(~v613, 5) + 24670)) ^ v612;
                                                          v615 = v613 ^ (v614 - 2033) ^ 0xAB69605E;
                                                          v616 = ((v615 >> 2)
                                                                + 4991 * __ROR4__(v613 ^ (v614 - 2033) ^ 0xAB6967AF, 30)) ^ v614;
                                                          v617 = (43881 * __ROR4__(v616 - 133239679, 6)
                                                                + __ROR4__(v616, 25)) ^ v615;
                                                          v618 = (24670 * (v617 ^ 0x137F) + __ROR4__(v617, 9)) ^ v616;
                                                          v619 = (2033 * __ROR4__(v618 ^ 0xAB69, 27) + __ROR4__(v618, 25)) ^ v617;
                                                          v620 = v618 ^ v619 ^ 0xAC987321;
                                                          v621 = (4991 * __ROR4__(v620, 3) - 219010071) ^ v619;
                                                          v622 = (24670 * __ROR4__(v621 - 133239679, 1)
                                                                - __ROR4__(v621, 6)) ^ v620;
                                                          v623 = (2033 * __ROR4__(v622 - 1419157410, 29)
                                                                + __ROR4__(v622, 18)) ^ v621;
                                                          v624 = (4991 * __ROR4__(v623 - 1419157410, 17)
                                                                - __ROR4__(v623, 14)) ^ v622;
                                                          v625 = (v624 >> 3) ^ (43881 * (v624 ^ 0x605E)) ^ v623;
                                                          v595 = v593 ^ v624 ^ (24670 * __ROR4__(v625 ^ 0x7F1137F, 28)) ^ __ROR4__(v625, 30);
                                                          v594 = v599 ^ v625;
                                                          *(v596 - 4) = v595;
                                                          *v596 = v594;
                                                          *(v596 - 5) = BYTE1(v595);
                                                          *(v596 - 1) = BYTE1(v594);
                                                          *(v596 - 6) = (unsigned __int16)(v595 >> 8) >> 8;
                                                          *(v596 - 2) = (unsigned __int16)(v594 >> 8) >> 8;
                                                          *(v596 - 7) = __ROR4__(
                                                                          (((v595 >> 8) | (v595 << 24)) >> 8) | (((v595 >> 8) | (v595 << 24)) << 24),
                                                                          8);
                                                          *(v596 - 3) = __ROR4__(
                                                                          (((v594 >> 8) | (v594 << 24)) >> 8) | (((v594 >> 8) | (v594 << 24)) << 24),
                                                                          8);
                                                          v593 = v600;
                                                          v599 = v601;
                                                          v596 += 8;
                                                          --v598;
                                                        }
                                                        while ( v598 );
                                                        v626 = 0LL;
                                                        v627 = 0;
                                                        LOBYTE(v451) = v1236;
                                                        v81 = v1440;
                                                        v628 = v1371;
                                                        v590 = v1432;
                                                        do
                                                        {
                                                          v627 ^= v1371[v626++];
                                                        }
                                                        while ( v626 < 0x1C90 );
                                                        if ( v627 == 127LL )
                                                        {
                                                          v1548 = v1371;
                                                          v1549 = 7312LL;
                                                          v568 = 0;
                                                          if ( v1371 )
                                                          {
                                                            v1549 = 7312LL;
                                                          }
                                                          else
                                                          {
                                                            v628 = 0LL;
                                                          }
                                                          v630 = v1686;
                                                          v631 = 6LL;
                                                          do
                                                          {
                                                            for ( ii = 0; ii < 0x26; ++ii )
                                                            {
                                                              if ( v1353 == ii )
                                                              {
                                                                *v630 = v628;
                                                              }
                                                              v633 = -1LL;
                                                              do
                                                              {
                                                                ++v633;
                                                              }
                                                              while ( v628[v633] );
                                                              v628 += v633 + 1;
                                                            }
                                                            ++v630;
                                                            --v631;
                                                          }
                                                          while ( v631 );
                                                          v634 = operator new(0x18uLL);
                                                          SP<unsigned long,SP_MEM<unsigned long>>::operator=(
                                                            (void **)&v1550,
                                                            v634);
                                                          v635 = v1550;
                                                          if ( v1550 )
                                                          {
                                                            *v1550 = 0LL;
                                                            v635[2] = 0LL;
                                                            v636 = 0;
                                                            v1237 = 0;
                                                            v637 = v635;
                                                            v1372 = v635;
                                                            v638 = (__int16 *)&v1694;
                                                            v1433 = &v1694;
                                                            v1549 = 7312LL;
                                                            while ( 2 )
                                                            {
                                                              v639 = 0LL;
                                                              v640 = *v638;
                                                              v641 = &`CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::wStringIds;
                                                              while ( v640 != *v641 )
                                                              {
                                                                v639 = (unsigned int)(v639 + 1);
                                                                ++v641;
                                                                if ( (unsigned int)v639 >= 6 )
                                                                {
                                                                  goto LABEL_785;
                                                                }
                                                              }
                                                              v642 = (void *)*((_QWORD *)v1686 + v639);
                                                              v1437 = v642;
                                                              v643 = -1LL;
                                                              do
                                                              {
                                                                ++v643;
                                                              }
                                                              while ( *((_BYTE *)v642 + v643) );
                                                              v644 = ((__int64 (__fastcall *)(__int64, _QWORD, void *, _QWORD, _QWORD, _DWORD))off_1801D2110[0])(
                                                                       65001LL,
                                                                       0LL,
                                                                       v642,
                                                                       (unsigned int)(v643 + 1),
                                                                       0LL,
                                                                       0);
                                                              v1354 = v644;
                                                              if ( !v644 )
                                                              {
                                                                v649 = GetLastError();
                                                                v568 = v649;
                                                                if ( v649 > 0 )
                                                                {
                                                                  v568 = (unsigned __int16)v649 | 0x80070000;
                                                                }
                                                                if ( v568 >= 0 )
                                                                {
                                                                  v568 = -2147467259;
                                                                }
                                                                goto LABEL_795;
                                                              }
                                                              v645 = operator new(2LL * v644);
                                                              *v1372 = v645;
                                                              if ( !v645 )
                                                              {
                                                                goto LABEL_776;
                                                              }
                                                              v646 = -1LL;
                                                              do
                                                              {
                                                                ++v646;
                                                              }
                                                              while ( *((_BYTE *)v1437 + v646) );
                                                              if ( !((unsigned int (__fastcall *)(__int64, _QWORD, LPVOID, _QWORD, LPVOID, UINT))off_1801D2110[0])(
                                                                      65001LL,
                                                                      0LL,
                                                                      v1437,
                                                                      (unsigned int)(v646 + 1),
                                                                      v645,
                                                                      v1354) )
                                                              {
                                                                v648 = GetLastError();
                                                                v568 = v648;
                                                                if ( v648 > 0 )
                                                                {
                                                                  v568 = (unsigned __int16)v648 | 0x80070000;
                                                                }
                                                                if ( v568 >= 0 )
                                                                {
                                                                  v568 = -2147467259;
                                                                }
                                                                goto LABEL_795;
                                                              }
                                                              v637 = v1372;
                                                              v636 = v1237;
LABEL_785:
                                                              v1237 = ++v636;
                                                              v638 = (__int16 *)((char *)v1433 + 2);
                                                              v1433 = (char *)v1433 + 2;
                                                              v1372 = ++v637;
                                                              if ( v636 < 3 )
                                                              {
                                                                continue;
                                                              }
                                                              break;
                                                            }
                                                            v647 = (void **)v635;
                                                            v635 = 0LL;
                                                            v1550 = 0LL;
                                                            v1545 = v647;
                                                            v1622 = uAddendb;
                                                          }
                                                          else
                                                          {
LABEL_776:
                                                            v568 = -2147024882;
                                                          }
LABEL_795:
                                                          if ( v635 )
                                                          {
                                                            v650 = v1438;
                                                            v651 = 3LL;
                                                            v1438 = (unsigned __int16 *)3;
                                                            v1432 = v1280;
                                                            v1322 = v650;
                                                            v1549 = 7312LL;
                                                            do
                                                            {
                                                              v652 = (_WORD *)*v635;
                                                              if ( *v635 )
                                                              {
                                                                v653 = -1LL;
                                                                do
                                                                {
                                                                  ++v653;
                                                                }
                                                                while ( v652[v653] );
                                                                memset(v652, 0, 2 * v653 + 2);
                                                                operator delete((void *)*v635);
                                                                v651 = (__int64)v1438;
                                                              }
                                                              ++v635;
                                                              v1438 = (unsigned __int16 *)--v651;
                                                            }
                                                            while ( v651 );
                                                          }
                                                          v590 = v1432;
                                                        }
                                                        else
                                                        {
                                                          v568 = -1073425151;
                                                          operator delete(v1371);
                                                        }
                                                        v629 = v1549;
                                                        v592 = v1358;
LABEL_805:
                                                        v1432 = v590;
                                                        v1359 = v592;
                                                        if ( v1548 )
                                                        {
                                                          memset(v1548, 0, v629);
                                                        }
                                                        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1550);
                                                        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1548);
                                                        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1547);
                                                        if ( v568 < 0 )
                                                        {
                                                          goto LABEL_841;
                                                        }
                                                        if ( v1545 )
                                                        {
                                                          v654 = v1545;
                                                          v1432 = v590;
                                                        }
                                                        else
                                                        {
                                                          v654 = 0LL;
                                                        }
                                                        v1624 = *v654;
                                                        if ( v1545 )
                                                        {
                                                          v655 = v1545;
                                                          v1432 = v590;
                                                        }
                                                        else
                                                        {
                                                          v655 = 0LL;
                                                        }
                                                        v1625 = v655[1];
                                                        if ( v1545 )
                                                        {
                                                          v656 = v1545;
                                                          v1432 = v590;
                                                        }
                                                        else
                                                        {
                                                          v656 = 0LL;
                                                        }
                                                        v1626 = v656[2];
                                                        v1589 = 0LL;
                                                        LODWORD(v1589) = 16;
                                                        if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *))off_1801D21B8)(
                                                                              66LL,
                                                                              0LL,
                                                                              &v1589) )
                                                        {
                                                          v657 = GetLastError();
                                                          v568 = v657;
                                                          if ( v657 > 0 )
                                                          {
                                                            v568 = (unsigned __int16)v657 | 0x80070000;
                                                          }
                                                          if ( v568 >= 0 )
                                                          {
                                                            v568 = -2147467259;
                                                          }
                                                          v1623 = 0;
                                                          goto LABEL_841;
                                                        }
                                                        v1623 = BYTE4(v1589) & 1;
                                                        if ( v1395 == 1 )
                                                        {
                                                          LODWORD(ullAddend) = 42;
                                                        }
                                                        else
                                                        {
                                                          if ( v1395 != 2 )
                                                          {
                                                            if ( v1395 == 3 )
                                                            {
                                                              LODWORD(ullAddend) = 225;
                                                              v1417 = 225;
                                                            }
LABEL_830:
                                                            v658 = 96;
                                                            v1238 = 96;
                                                            memset_0(v1682, 0, 0xDCuLL);
                                                            v1683 = 220;
                                                            v568 = 0;
                                                            if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1801D2130[0])(
                                                                   0LL,
                                                                   0xFFFFFFFFLL,
                                                                   v1682) )
                                                            {
                                                              v658 = v1684;
                                                              *(_QWORD *)&v1588 = 0LL;
                                                              *((_QWORD *)&v1588 + 1) = v1685;
                                                              if ( v1684 < 0x60u )
                                                              {
                                                                v658 = 96;
                                                              }
                                                              v1238 = v658;
                                                            }
                                                            v659 = (unsigned __int16 *)v1432;
                                                            if ( v1395 == 1 )
                                                            {
                                                              v659 = v1322;
                                                            }
                                                            v1438 = v659;
                                                            memset_0(v1673, 0, 0x5CuLL);
                                                            lpModuleNamec = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801D2148[0])(
                                                                                       0LL,
                                                                                       0LL,
                                                                                       1027LL);
                                                            if ( lpModuleNamec )
                                                            {
                                                              v1673[0] = -(int)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801D2108)(
                                                                                 (unsigned int)ullAddend,
                                                                                 v658,
                                                                                 72LL);
                                                              v1673[4] = 400;
                                                              v1674 = 5;
                                                              StringCchCopyW((char *)v1675, 32LL, (char *)v1438);
                                                              v671 = ((__int64 (__fastcall *)(_DWORD *))off_1801D2070[0])(v1673);
                                                              if ( v671 )
                                                              {
                                                                v1627 = (const WCHAR *)v671;
                                                              }
                                                              else
                                                              {
                                                                v568 = GetLastError();
                                                                v672 = v568 < 0;
                                                                if ( v568 > 0 )
                                                                {
                                                                  v568 = (unsigned __int16)v568 | 0x80070000;
                                                                  v672 = v568 < 0;
                                                                }
                                                                if ( !v672 )
                                                                {
                                                                  v568 = -2147467259;
                                                                }
                                                              }
                                                              off_1801D21B0[0](0LL, (int)lpModuleNamec);
                                                            }
                                                            else
                                                            {
                                                              v568 = GetLastError();
                                                              v660 = v568 < 0;
                                                              if ( v568 > 0 )
                                                              {
                                                                v568 = (unsigned __int16)v568 | 0x80070000;
                                                                v660 = v568 < 0;
                                                              }
                                                              if ( !v660 )
                                                              {
                                                                goto LABEL_840;
                                                              }
                                                            }
                                                            if ( v568 < 0 )
                                                            {
                                                              goto LABEL_841;
                                                            }
                                                            v673 = v1432;
                                                            if ( v1395 == 1 )
                                                            {
                                                              v673 = (ULONGLONG)v1322;
                                                            }
                                                            v1432 = v673;
                                                            memset_0(v1676, 0, 0x5CuLL);
                                                            v568 = 0;
                                                            v1323 = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801D2148[0])(
                                                                               0LL,
                                                                               0LL,
                                                                               1027LL);
                                                            if ( !v1323 )
                                                            {
                                                              v674 = GetLastError();
                                                              v568 = v674;
                                                              if ( v674 > 0 )
                                                              {
                                                                v568 = (unsigned __int16)v674 | 0x80070000;
                                                              }
                                                              if ( v568 >= 0 )
                                                              {
                                                                v568 = -2147467259;
                                                              }
                                                              goto LABEL_841;
                                                            }
                                                            v1676[0] = -(int)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801D2108)(
                                                                               v1417,
                                                                               v658,
                                                                               72LL);
                                                            v1676[4] = 400;
                                                            v1677 = 5;
                                                            StringCchCopyW((char *)v1678, 32LL, (char *)v1432);
                                                            v675 = ((__int64 (__fastcall *)(_DWORD *))off_1801D2070[0])(v1676);
                                                            v676 = 0;
                                                            if ( v675 )
                                                            {
                                                              v1628 = (const WCHAR *)v675;
                                                            }
                                                            else
                                                            {
                                                              v677 = GetLastError();
                                                              v568 = v677;
                                                              if ( v677 > 0 )
                                                              {
                                                                v568 = (unsigned __int16)v677 | 0x80070000;
                                                              }
                                                              if ( v568 >= 0 )
                                                              {
                                                                v568 = -2147467259;
                                                              }
                                                            }
                                                            off_1801D21B0[0](0LL, (int)v1323);
                                                            if ( v568 < 0 )
                                                            {
                                                              goto LABEL_841;
                                                            }
                                                            v678 = 0;
                                                            if ( v1395 != 1 )
                                                            {
                                                              if ( v1395 == 2 )
                                                              {
                                                                v676 = SDWORD2(v1588) / 4;
                                                                v678 = 0;
LABEL_888:
                                                                *((_QWORD *)&v1643 + 1) = __PAIR64__(v678, v676);
                                                                if ( v1395 == 1 )
                                                                {
                                                                  v679 = 150;
                                                                  v1402 = 150;
                                                                  v1253 = 32;
                                                                }
                                                                else
                                                                {
                                                                  v679 = 0;
                                                                  if ( v1395 - 2 <= 1 )
                                                                  {
                                                                    v1402 = 0;
                                                                    v1253 = 0;
                                                                  }
                                                                }
                                                                v680 = v676 - v679;
                                                                v1632.m128i_i32[2] = v680;
                                                                v1631.m128i_i32[2] = v680;
                                                                v681 = v1624;
                                                                v1324 = (LPCWSTR)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, const WCHAR *))off_1801D20C8)(
                                                                                   v1384,
                                                                                   v1627);
                                                                v682 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_1801D2128)(
                                                                         v1384,
                                                                         v681,
                                                                         0xFFFFFFFFLL,
                                                                         &v1631,
                                                                         3152,
                                                                         0LL);
                                                                v568 = v682 == 0 ? 0x80004005 : 0;
                                                                if ( v1324 )
                                                                {
                                                                  off_1801D20C8(v1384, (int)v1324);
                                                                }
                                                                if ( !v682 )
                                                                {
                                                                  goto LABEL_841;
                                                                }
                                                                v683 = v1625;
                                                                v1325 = (LPCWSTR)((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, const WCHAR *))off_1801D20C8)(
                                                                                   v1384,
                                                                                   v1628);
                                                                v684 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, __m128i *, int, _QWORD))off_1801D2128)(
                                                                         v1384,
                                                                         v683,
                                                                         0xFFFFFFFFLL,
                                                                         &v1632,
                                                                         3152,
                                                                         0LL);
                                                                v568 = v684 == 0 ? 0x80004005 : 0;
                                                                if ( v1325 )
                                                                {
                                                                  off_1801D20C8(v1384, (int)v1325);
                                                                }
                                                                if ( !v684 )
                                                                {
                                                                  goto LABEL_841;
                                                                }
                                                                v685 = v1395;
                                                                if ( v1395 - 2 <= 1 )
                                                                {
                                                                  v680 = v1632.m128i_i32[2];
                                                                  if ( v1631.m128i_i32[2] > v1632.m128i_i32[2] )
                                                                  {
                                                                    v680 = v1631.m128i_i32[2];
                                                                  }
                                                                }
                                                                if ( v1622 )
                                                                {
                                                                  off_1801D21A0((CPolicyConfig *)&v1631);
                                                                  v686 = (unsigned int)(v680 - v1632.m128i_i32[2]);
                                                                }
                                                                else
                                                                {
                                                                  off_1801D21A0((CPolicyConfig *)&v1631);
                                                                  v686 = v1402;
                                                                }
                                                                ((void (__fastcall *)(__m128i *, __int64, _QWORD))off_1801D21A0)(
                                                                  &v1632,
                                                                  v686,
                                                                  (unsigned int)(v1253 + v1631.m128i_i32[3]));
                                                                if ( v1395 - 2 <= 1 )
                                                                {
                                                                  *((_QWORD *)&v1643 + 1) = __PAIR64__(
                                                                                              v1632.m128i_u32[3],
                                                                                              v680);
                                                                  v1630 = -5723992;
                                                                }
                                                                else if ( v1395 == 1 )
                                                                {
                                                                  v1630 = 0xFFFFFF;
                                                                  memset_0(v1679, 0, 0x5CuLL);
                                                                  v568 = 0;
                                                                  v687 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801D2148[0])(
                                                                           0LL,
                                                                           0LL,
                                                                           1027LL);
                                                                  if ( v687 )
                                                                  {
                                                                    v1679[0] = -(int)((__int64 (__fastcall *)(__int64, _QWORD))off_1801D2108)(
                                                                                       11LL,
                                                                                       v1238);
                                                                    v1679[4] = 400;
                                                                    v1680 = 5;
                                                                    StringCchCopyW((char *)v1681, 32LL, (char *)v1359);
                                                                    v689 = ((__int64 (__fastcall *)(_DWORD *))off_1801D2070[0])(v1679);
                                                                    if ( v689 )
                                                                    {
                                                                      v1629 = v689;
                                                                    }
                                                                    else
                                                                    {
                                                                      v568 = GetLastError();
                                                                      v690 = v568 < 0;
                                                                      if ( v568 > 0 )
                                                                      {
                                                                        v568 = (unsigned __int16)v568 | 0x80070000;
                                                                        v690 = v568 < 0;
                                                                      }
                                                                      if ( !v690 )
                                                                      {
                                                                        v568 = -2147467259;
                                                                      }
                                                                    }
                                                                    off_1801D21B0[0](0LL, v687);
                                                                  }
                                                                  else
                                                                  {
                                                                    v568 = GetLastError();
                                                                    v688 = v568 < 0;
                                                                    if ( v568 > 0 )
                                                                    {
                                                                      v568 = (unsigned __int16)v568 | 0x80070000;
                                                                      v688 = v568 < 0;
                                                                    }
                                                                    if ( !v688 )
                                                                    {
LABEL_840:
                                                                      v568 = -2147467259;
LABEL_841:
                                                                      off_1801D21B0[0](0LL, (int)v1384);
                                                                      goto LABEL_842;
                                                                    }
                                                                  }
                                                                  if ( v568 < 0 )
                                                                  {
                                                                    goto LABEL_841;
                                                                  }
                                                                  v1635 = v680;
                                                                  v691 = v1626;
                                                                  v692 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, __int64))off_1801D20C8)(
                                                                           v1384,
                                                                           v1629);
                                                                  v693 = ((__int64 (__fastcall *)(WARBIRD_DELAY_LOAD *, void *, __int64, unsigned int *, int, _QWORD))off_1801D2128)(
                                                                           v1384,
                                                                           v691,
                                                                           0xFFFFFFFFLL,
                                                                           &v1633,
                                                                           1120,
                                                                           0LL);
                                                                  v568 = v693 == 0 ? 0x80004005 : 0;
                                                                  if ( v692 )
                                                                  {
                                                                    off_1801D20C8(v1384, v692);
                                                                  }
                                                                  if ( !v693 )
                                                                  {
                                                                    goto LABEL_841;
                                                                  }
                                                                  v694 = v1635 + 24;
                                                                  if ( (int)(v1635 + 24) < 90 )
                                                                  {
                                                                    v694 = 90;
                                                                  }
                                                                  v1635 = v694;
                                                                  v1636 = 32;
                                                                  v1633 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801D2108)(
                                                                            v1633,
                                                                            v1238,
                                                                            96LL);
                                                                  v1634 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801D2108)(
                                                                            v1634,
                                                                            v1238,
                                                                            96LL);
                                                                  v1635 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801D2108)(
                                                                            v1635,
                                                                            v1238,
                                                                            96LL);
                                                                  v1636 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1801D2108)(
                                                                            v1636,
                                                                            v1238,
                                                                            96LL);
                                                                  off_1801D21A0((CPolicyConfig *)&v1633);
                                                                  v685 = v1395;
                                                                }
                                                                v1240 = v1622;
                                                                v695 = HIDWORD(v1643);
                                                                v696 = DWORD2(v1643);
                                                                v697 = v685 - 1;
                                                                if ( !v697 )
                                                                {
                                                                  *(_QWORD *)&v1643 = 0LL;
                                                                  goto LABEL_933;
                                                                }
                                                                v698 = v697 - 1;
                                                                if ( v698 )
                                                                {
                                                                  if ( v698 != 1 )
                                                                  {
                                                                    goto LABEL_933;
                                                                  }
                                                                  v1650 = 0LL;
                                                                  v1651 = 0LL;
                                                                  v1652 = 0LL;
                                                                  v699 = ((__int64 (__fastcall *)(_QWORD, __int64))off_1801D2198[0])(
                                                                           0LL,
                                                                           1LL);
                                                                  LODWORD(v1650) = 40;
                                                                  if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_1801D2158)(
                                                                                        v699,
                                                                                        &v1650) )
                                                                  {
                                                                    goto LABEL_933;
                                                                  }
                                                                  ((void (__fastcall *)(_QWORD, char *))off_1801D2190[0])(
                                                                    0LL,
                                                                    (char *)&v1651 + 4);
                                                                  ((void (__fastcall *)(_QWORD, char *))off_1801D2190[0])(
                                                                    0LL,
                                                                    (char *)&v1651 + 12);
                                                                  v700 = 50 * (HIDWORD(v1651) - v696) / 100;
                                                                  v701 = 50 * (v1652 - v695);
                                                                }
                                                                else
                                                                {
                                                                  v1653 = 0LL;
                                                                  v1654 = 0LL;
                                                                  v1655 = 0LL;
                                                                  v702 = ((__int64 (__fastcall *)(_QWORD, __int64))off_1801D2198[0])(
                                                                           0LL,
                                                                           1LL);
                                                                  LODWORD(v1653) = 40;
                                                                  if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_1801D2158)(
                                                                                        v702,
                                                                                        &v1653) )
                                                                  {
                                                                    goto LABEL_933;
                                                                  }
                                                                  ((void (__fastcall *)(_QWORD, char *))off_1801D2190[0])(
                                                                    0LL,
                                                                    (char *)&v1654 + 4);
                                                                  ((void (__fastcall *)(_QWORD, char *))off_1801D2190[0])(
                                                                    0LL,
                                                                    (char *)&v1654 + 12);
                                                                  if ( v1240 )
                                                                  {
                                                                    v700 = DWORD1(v1654) + 5 * HIDWORD(v1654) / 100;
                                                                  }
                                                                  else
                                                                  {
                                                                    v700 = 95 * (HIDWORD(v1654) - v696) / 100;
                                                                  }
                                                                  v701 = 95 * (v1655 - v695);
                                                                }
                                                                LODWORD(v1643) = v700;
                                                                DWORD1(v1643) = v701 / 100;
LABEL_933:
                                                                v568 = 0;
                                                                goto LABEL_841;
                                                              }
                                                              if ( v1395 != 3 )
                                                              {
                                                                goto LABEL_888;
                                                              }
                                                            }
                                                            v676 = DWORD2(v1588);
                                                            v678 = HIDWORD(v1588);
                                                            goto LABEL_888;
                                                          }
                                                          LODWORD(ullAddend) = 15;
                                                        }
                                                        v1417 = 11;
                                                        goto LABEL_830;
                                                      }
                                                      v568 = -2147024882;
                                                      v592 = v1358;
                                                    }
                                                    v629 = 0LL;
                                                    goto LABEL_805;
                                                  }
                                                  v568 = GetLastError();
                                                  v579 = v568 < 0;
                                                  if ( v568 > 0 )
                                                  {
                                                    v568 = (unsigned __int16)v568 | 0x80070000;
                                                    v579 = v568 < 0;
                                                  }
                                                  if ( !v579 )
                                                  {
                                                    v568 = -2147467259;
                                                  }
                                                }
                                                else
                                                {
                                                  v568 = -2147024882;
                                                }
                                                v566 = 0;
                                                goto LABEL_722;
                                              }
                                              v509 = g_WarbirdSecureFunctionsRefCount;
LABEL_706:
                                              g_WarbirdSecureFunctionsRefCount = v509 + 1;
                                              goto LABEL_707;
                                            }
                                            v452 = g_WarbirdSecureFunctionsRefCount;
LABEL_658:
                                            g_WarbirdSecureFunctionsRefCount = v452 + 1;
                                            goto LABEL_659;
                                          }
                                          v1204 = 0;
                                          v171 = 0LL;
                                          if ( v168 )
                                          {
                                            do
                                            {
                                              v170 ^= v167[v171++];
                                            }
                                            while ( v171 < v168 );
                                            v1204 = v170;
                                          }
                                          v1639 = 0xC81ECB17B1B54A58uLL;
                                          v172 = v167;
                                          *(_QWORD *)v1228 = v169;
                                          v173 = 0;
                                          v174 = -1;
                                          v1440 = 0;
                                          v1311 = 0;
                                          v175 = v168 & 7;
                                          if ( v175 )
                                          {
                                            v1440 = 0;
                                            v176 = 0;
                                            v177 = 0;
                                            v178 = 56;
                                            v179 = v1351;
                                            do
                                            {
                                              v180 = *v172;
                                              if ( v177 >= 4 )
                                              {
                                                v181 = (v180 << v178) | v1440;
                                                v1440 = v181;
                                              }
                                              else
                                              {
                                                v176 |= v180 << (v178 - 32);
                                                v181 = v1440;
                                              }
                                              ++v172;
                                              ++v177;
                                              v178 -= 8;
                                            }
                                            while ( (int)v177 < (int)v175 );
                                            v173 = v176 ^ 0xB17A307A;
                                            v182 = v181 ^ 0x42F6B18D;
                                            v183 = v176 ^ 0xB17A307A;
                                            v184 = v181 ^ 0x42F6B18D;
                                            v185 = 0;
                                            v186 = *(char **)v1228;
                                            do
                                            {
                                              v1351 = v179;
                                              v1440 = v181;
                                              if ( v185 >= 4 )
                                              {
                                                v184 = (v184 << 8) | HIBYTE(v184);
                                                v187 = v184;
                                              }
                                              else
                                              {
                                                v183 = (v183 << 8) | HIBYTE(v183);
                                                v187 = v183;
                                              }
                                              *v186 = v187;
                                              ++v185;
                                              ++v186;
                                              v179 = v1351;
                                              v181 = v1440;
                                            }
                                            while ( v185 < (int)v175 );
                                            v1311 = v176;
                                            v1433 = v167;
                                            lpModuleNamea = v85;
                                            v1277 = (ULONGLONG)v83;
                                            v169 = v186;
                                            v79 = v1434;
                                            if ( v175 <= 4 )
                                            {
                                              v174 = 0;
                                              if ( v175 < 4 )
                                              {
                                                v173 = v173 >> (8 * (4 - v175)) << (8 * (4 - v175));
                                              }
                                            }
                                            else
                                            {
                                              v174 = v182 >> (8 * (8 - v175)) << (8 * (8 - v175));
                                            }
                                          }
                                          if ( (unsigned __int64)v1251 >> 3 )
                                          {
                                            v188 = HIDWORD(v1639);
                                            v1397 = WORD1(v1639);
                                            v1409 = WORD2(v1639);
                                            LODWORD(ullAddend) = HIWORD(v1639);
                                            lpMem = v169 + 7;
                                            v189 = v172 + 2;
                                            v190 = v1311;
                                            v191 = v1440;
                                            v192 = (unsigned __int64)v1251 >> 3;
                                            v193 = HIDWORD(v1639) ^ 0xB1B54A58;
                                            do
                                            {
                                              v194 = v189[1] | ((*v189 | ((*(v189 - 1) | (*(v189 - 2) << 8)) << 8)) << 8);
                                              v195 = v189[5] | ((v189[4] | ((v189[3] | (v189[2] << 8)) << 8)) << 8);
                                              v196 = v195 ^ v174;
                                              v197 = v188 ^ (v196 - 19032) ^ v194 ^ v173;
                                              v198 = (WORD1(v1639) * __ROR4__(v197 ^ v188, 15) + __ROR4__(v197, 7)) ^ v196;
                                              v199 = (v1409 * __ROR4__(v198 - 1313519016, 9) - __ROR4__(v198, 10)) ^ v197;
                                              v200 = (ullAddend * __ROR4__(v1409 ^ v199, 28) + __ROR4__(v199, 27)) ^ v198;
                                              v201 = (v188 - (v200 ^ 0xB1B54A58)) ^ v199;
                                              v202 = (WORD1(v1639) * (v201 - 19032) - (v201 >> 6)) ^ v200;
                                              v203 = (19032 * (v1409 ^ __ROR4__(v202, 15))) ^ v201;
                                              v204 = (v1409 * (HIWORD(v1639) + __ROR4__(~v203, 3))) ^ v202;
                                              v205 = (v204 - v188 - 19032) ^ v203;
                                              v206 = (v1397 * (ullAddend ^ v205)) ^ __ROR4__(v205, 10) ^ v204;
                                              v207 = (v1409 * __ROR4__(v206 ^ 0x4A58, 26)) ^ __ROR4__(v206, 3) ^ v205;
                                              v208 = (19032 * (__ROR4__(v207, 15) - HIWORD(v1639))) ^ v206;
                                              v209 = (v208 >> 15) ^ (19032
                                                                   * ((8 * (v208 - v1409)) | ((v208 - v1409) >> 29))) ^ (v208 >> 1) ^ (19032 * (HIWORD(v1639) ^ v208)) ^ v207;
                                              v210 = (WORD1(v1639) * (v209 - v1409) - (v209 >> 13)) ^ v208;
                                              v211 = (v1409 * __ROR4__(-1313519016 - v210, 9)) ^ __ROR4__(v210, 11) ^ v209;
                                              v212 = (v211 + 1313519016 - HIWORD(v1639)) ^ v210;
                                              v213 = (19032 * (v1397 ^ v212) - __ROR4__(v212, 7)) ^ v211;
                                              v214 = (v1397 * __ROR4__(HIWORD(v1639) ^ v213, 28) - __ROR4__(v213, 16)) ^ v212;
                                              v215 = (v1409 * __ROR4__(-1313519016 - v214, 10) + __ROR4__(v214, 4)) ^ v213;
                                              v216 = (HIWORD(v1639) * __ROR4__(v215 + 1313519016, 4)) ^ __ROR4__(v215, 9) ^ v214;
                                              v217 = (19032 * __ROR4__(v216 ^ v188, 24) - __ROR4__(v216, 30)) ^ v215;
                                              v218 = (WORD1(v1639) * __ROR4__(v188 - v217, 11) - __ROR4__(v217, 12)) ^ v216;
                                              v219 = (v218 >> 8) ^ (v1409 * (WORD1(v1639) ^ v218)) ^ v217;
                                              v220 = v219 ^ v193 ^ v218;
                                              v173 = v190 ^ v219;
                                              v174 = v191 ^ v220;
                                              *(lpMem - 4) = v173;
                                              *lpMem = v174;
                                              *(lpMem - 5) = BYTE1(v173);
                                              *(lpMem - 1) = BYTE1(v174);
                                              *(lpMem - 6) = (unsigned __int16)(v173 >> 8) >> 8;
                                              *(lpMem - 2) = (unsigned __int16)(v174 >> 8) >> 8;
                                              *(lpMem - 7) = __ROR4__(
                                                               (((v173 >> 8) | (v173 << 24)) >> 8) | (((v173 >> 8) | (v173 << 24)) << 24),
                                                               8);
                                              *(lpMem - 3) = __ROR4__(
                                                               (((v174 >> 8) | (v174 << 24)) >> 8) | (((v174 >> 8) | (v174 << 24)) << 24),
                                                               8);
                                              v190 = v194;
                                              v191 = v195;
                                              lpMem += 8;
                                              --v192;
                                              v188 = HIDWORD(v1639);
                                              v189 += 8;
                                            }
                                            while ( v192 );
                                            v83 = (_QWORD *)v1277;
                                            v85 = (WCHAR *)lpModuleNamea;
                                            v79 = v1434;
                                            v167 = (unsigned __int8 *)v1433;
                                          }
                                          *(_QWORD *)&Src[v1251] = v1204;
                                          v221 = GetProcessHeap();
                                          v222 = HeapAlloc(v221, 8u, 0x30uLL);
                                          if ( v222 )
                                          {
                                            *(_DWORD *)v222 = dwBytes;
                                            v223 = GetProcessHeap();
                                            v224 = HeapAlloc(v223, 8u, (unsigned int)dwBytes);
                                            if ( v224 )
                                            {
                                              *((_QWORD *)v222 + 1) = v224;
                                              memcpy_0(v224, Src, (unsigned int)dwBytes);
                                              v1433 = v167;
                                              lpMema = v167;
                                              *((_DWORD *)v222 + 4) = 160;
                                              v225 = GetProcessHeap();
                                              v226 = HeapAlloc(v225, 8u, 0xA0uLL);
                                              if ( v226 )
                                              {
                                                *((_QWORD *)v222 + 3) = v226;
                                                v1433 = v167;
                                                v227 = (_OWORD *)*((_QWORD *)v222 + 3);
                                                *v227 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                                v227[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                                v227[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                                v227[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                                v227[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                                v227[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                                v227[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                                v227[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                                v227[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                                v227[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                                *((_DWORD *)v222 + 8) = 8;
                                                v228 = GetProcessHeap();
                                                v229 = HeapAlloc(v228, 8u, 8uLL);
                                                v230 = 0;
                                                if ( v229 )
                                                {
                                                  *((_QWORD *)v222 + 5) = v229;
                                                  *v229 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
LABEL_290:
                                                  v1437 = v222;
                                                  v235 = GetProcessHeap();
                                                  HeapFree(v235, 0, Src);
                                                  dwBytes = (SIZE_T)v222;
                                                  v81 = v230 | 0x10000000;
                                                  v1440 = v81;
                                                  if ( v81 >= 0 )
                                                  {
                                                    v1477 = 0;
                                                    v1478 = 4;
                                                    v237 = RtlUIntAdd(4u, *(_DWORD *)v222, &v1478);
                                                    if ( v237 >= 0 )
                                                    {
                                                      v237 = RtlUIntAdd(v1478, v236, &v1478);
                                                      if ( v237 >= 0 )
                                                      {
                                                        v237 = RtlUIntAdd(v1478, *((_DWORD *)v222 + 4), &v1478);
                                                        if ( v237 >= 0 )
                                                        {
                                                          v237 = RtlUIntAdd(v1478, 4u, &v1478);
                                                          if ( v237 >= 0 )
                                                          {
                                                            v237 = RtlUIntAdd(v1478, *((_DWORD *)v222 + 8), &v1478);
                                                            if ( v237 >= 0 )
                                                            {
                                                              v1477 = v1478;
                                                              v238 = v1478;
                                                              v239 = GetProcessHeap();
                                                              v240 = (WCHAR *)HeapAlloc(v239, 8u, v238);
                                                              v1319 = v240;
                                                              v241 = 0LL;
                                                              if ( !v240 )
                                                              {
                                                                v81 = -805306345;
LABEL_359:
                                                                v1440 = v81;
                                                                goto LABEL_314;
                                                              }
                                                              v1527 = (ULONGLONG)v240;
                                                              v242 = (const void **)v1437;
                                                              *(_DWORD *)v240 = *(_DWORD *)v1437;
                                                              v237 = RtlULongLongAdd((ULONGLONG)v240, 4uLL, &v1527);
                                                              v1229 = v243;
                                                              if ( v237 < 0 )
                                                              {
                                                                goto LABEL_306;
                                                              }
                                                              memcpy_0((void *)v1527, v242[1], *(unsigned int *)v242);
                                                              v237 = RtlULongLongAdd(
                                                                       v1527,
                                                                       *(unsigned int *)v242,
                                                                       &v1527);
                                                              v243 = v1319;
                                                              v1229 = v1319;
                                                              if ( v237 < 0 )
                                                              {
                                                                goto LABEL_306;
                                                              }
                                                              v244 = v1527;
                                                              *(_DWORD *)v1527 = *((_DWORD *)v242 + 4);
                                                              v237 = RtlULongLongAdd(v244, 4uLL, &v1527);
                                                              v243 = v245;
                                                              v1229 = v245;
                                                              if ( v237 < 0 )
                                                              {
                                                                goto LABEL_306;
                                                              }
                                                              memcpy_0(
                                                                (void *)v1527,
                                                                v242[3],
                                                                *((unsigned int *)v242 + 4));
                                                              v237 = RtlULongLongAdd(
                                                                       v1527,
                                                                       *((unsigned int *)v242 + 4),
                                                                       &v1527);
                                                              v243 = v1319;
                                                              v1229 = v1319;
                                                              if ( v237 < 0 )
                                                              {
                                                                goto LABEL_306;
                                                              }
                                                              v246 = v1527;
                                                              *(_DWORD *)v1527 = *((_DWORD *)v242 + 8);
                                                              v237 = RtlULongLongAdd(v246, 4uLL, &v1527);
                                                              v243 = v247;
                                                              v1229 = v247;
                                                              if ( v237 < 0
                                                                || (memcpy_0(
                                                                      (void *)v1527,
                                                                      v242[5],
                                                                      *((unsigned int *)v242 + 8)),
                                                                    v237 = RtlULongLongAdd(
                                                                             v1527,
                                                                             *((unsigned int *)v242 + 8),
                                                                             &v1527),
                                                                    v243 = v1319,
                                                                    v1229 = v1319,
                                                                    v237 < 0) )
                                                              {
LABEL_306:
                                                                if ( v243 )
                                                                {
                                                                  v248 = GetProcessHeap();
                                                                  HeapFree(v248, 0, v1229);
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v1439 = v1319;
                                                                v1393 = v1477;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    v81 = v237 | 0x10000000;
                                                    v1440 = v81;
                                                    if ( v81 >= 0 )
                                                    {
                                                      v1479 = 8;
                                                      v249 = RtlUIntAdd(8u, v1351, &v1479);
                                                      v81 = v249 | 0x10000000;
                                                      v1440 = v249 | 0x10000000;
                                                      if ( v249 < 0 )
                                                      {
                                                        v241 = 0LL;
                                                        goto LABEL_314;
                                                      }
                                                      v1480 = 0;
                                                      v252 = (v1479 + 7) & 0xFFFFFFF8;
                                                      if ( v252 < v1479 )
                                                      {
                                                        v81 = -1073741675;
LABEL_312:
                                                        v1440 = v81;
                                                        goto LABEL_313;
                                                      }
                                                      v1480 = (v1479 + 7) & 0xFFFFFFF8;
                                                      v1439 = v250;
                                                      v1433 = v251;
                                                      v277 = (void *)dwBytes;
                                                      v1437 = (LPVOID)dwBytes;
                                                      v81 = RtlUIntAdd(v252, 8u, &v1480);
                                                      v1440 = v81;
                                                      if ( v81 < 0 )
                                                      {
                                                        v253 = (SIZE_T)v279;
                                                        v241 = 0LL;
                                                        goto LABEL_315;
                                                      }
                                                      v1437 = v277;
                                                      v280 = v279;
                                                      v1433 = v279;
                                                      v1439 = v278;
                                                      v241 = 0LL;
                                                      if ( !*(_QWORD *)&v1577[2] )
                                                      {
LABEL_362:
                                                        v81 = -1073741811;
                                                        goto LABEL_359;
                                                      }
                                                      v1437 = v277;
                                                      v1439 = v278;
                                                      if ( v1577[0] <= 1 )
                                                      {
                                                        v81 = -1073741811;
                                                        v1440 = -1073741811;
                                                        v253 = (SIZE_T)v1433;
                                                        goto LABEL_315;
                                                      }
                                                      v281 = *(unsigned int **)&v1577[2];
                                                      v1528 = *(_QWORD *)&v1577[2];
                                                      v1278 = (ULONGLONG)v83;
                                                      lpModuleNameb = v85;
                                                      v1433 = v280;
                                                      do
                                                      {
                                                        v282 = *v281;
                                                        v81 = RtlULongLongAdd((ULONGLONG)v281, 4uLL, &v1528);
                                                        v1440 = v81;
                                                        if ( v81 < 0 )
                                                        {
                                                          goto LABEL_313;
                                                        }
                                                        v81 = RtlULongLongAdd(v1528, v282, &v1528);
                                                        v1440 = v81;
                                                        if ( v81 < 0 )
                                                        {
                                                          goto LABEL_313;
                                                        }
                                                        v281 = (unsigned int *)v1528;
                                                      }
                                                      while ( v283 == -1 );
                                                      v1230 = *(_DWORD *)v1528;
                                                      v81 = RtlULongLongAdd(v1528, 4uLL, &v1528);
                                                      v1440 = v81;
                                                      v241 = 0LL;
                                                      if ( v81 < 0 )
                                                      {
                                                        goto LABEL_314;
                                                      }
                                                      v1439 = v284;
                                                      if ( !*(_QWORD *)&v1577[2] )
                                                      {
                                                        goto LABEL_362;
                                                      }
                                                      v1439 = v284;
                                                      if ( v1577[0] <= 2 )
                                                      {
                                                        goto LABEL_362;
                                                      }
                                                      v285 = *(_QWORD *)&v1577[2];
                                                      v1529 = *(_QWORD *)&v1577[2];
                                                      for ( jj = 0; jj < 2; ++jj )
                                                      {
                                                        v81 = RtlULongLongAdd(v285, 4uLL, &v1529);
                                                        v1440 = v81;
                                                        if ( v81 < 0 )
                                                        {
                                                          goto LABEL_313;
                                                        }
                                                        v81 = RtlULongLongAdd(v1529, v287, &v1529);
                                                        v1440 = v81;
                                                        v241 = 0LL;
                                                        if ( v81 < 0 )
                                                        {
                                                          goto LABEL_314;
                                                        }
                                                        v285 = v1529;
                                                      }
                                                      v288 = *(_DWORD *)v1529;
                                                      v81 = RtlULongLongAdd(v1529, 4uLL, &v1529);
                                                      v1440 = v81;
                                                      if ( v81 < 0 )
                                                      {
                                                        goto LABEL_314;
                                                      }
                                                      v1439 = v289;
                                                      v1481 = 4;
                                                      v81 = RtlUIntAdd(v241 + 4, v1480, &v1481);
                                                      v1440 = v81;
                                                      if ( v81 < 0 )
                                                      {
                                                        goto LABEL_314;
                                                      }
                                                      v81 = RtlUIntAdd(v1481, v290, &v1481);
                                                      v1440 = v81;
                                                      if ( v81 < 0 )
                                                      {
                                                        goto LABEL_314;
                                                      }
                                                      v81 = RtlUIntAdd(v1481, v1230, &v1481);
                                                      v1440 = v81;
                                                      if ( v81 < 0 )
                                                      {
                                                        goto LABEL_314;
                                                      }
                                                      v81 = RtlUIntAdd(v1481, v241 + 4, &v1481);
                                                      v1440 = v81;
                                                      if ( v81 < 0 )
                                                      {
                                                        goto LABEL_314;
                                                      }
                                                      v81 = RtlUIntAdd(v1481, v288, &v1481);
                                                      v1440 = v81;
                                                      if ( v81 < 0 )
                                                      {
                                                        goto LABEL_314;
                                                      }
                                                      v1439 = v291;
                                                      if ( v1481 > 0x400000 )
                                                      {
                                                        v81 = -2147418113;
                                                        goto LABEL_359;
                                                      }
                                                      uAddenda = v1481;
                                                      v292 = v1481;
                                                      v293 = GetProcessHeap();
                                                      v294 = (WCHAR *)HeapAlloc(v293, 8u, v292);
                                                      v295 = 0LL;
                                                      v241 = 0LL;
                                                      if ( v294 )
                                                      {
                                                        v295 = v294;
                                                      }
                                                      v1382 = v295;
                                                      v81 = v294 != 0LL ? 0x10000000 : -805306345;
                                                      v1440 = v81;
                                                      if ( !v294 )
                                                      {
                                                        goto LABEL_314;
                                                      }
                                                      v1592 = 0LL;
                                                      v1593 = 0LL;
                                                      phModule = 0LL;
                                                      if ( !v1439 || !v295 )
                                                      {
                                                        v81 = -2147024809;
                                                        goto LABEL_359;
                                                      }
                                                      *(_QWORD *)&v1592 = v1439;
                                                      LODWORD(v1593) = v1393;
                                                      *((_QWORD *)&v1592 + 1) = v295;
                                                      *(_QWORD *)((char *)&v1593 + 4) = uAddenda;
                                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                                        && (v297 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                                      {
                                                        v298 = v297(134LL, &v1592);
                                                        v81 = v298 | 0x10000000;
                                                        v1440 = v298 | 0x10000000;
                                                        if ( v298 >= 0 )
                                                        {
                                                          v299 = DWORD1(v1593);
                                                          v241 = 0LL;
                                                          goto LABEL_407;
                                                        }
                                                        v241 = 0LL;
                                                      }
                                                      else
                                                      {
                                                        v296 = GetLastError();
                                                        v241 = 0LL;
                                                        v1440 = v296;
                                                        v81 = v296;
                                                        if ( v296 > 0 )
                                                        {
                                                          v81 = (unsigned __int16)v296 | 0x80070000;
                                                          v1440 = v81;
                                                        }
                                                        if ( v81 >= 0 )
                                                        {
                                                          v81 = -2147467259;
                                                          v1440 = -2147467259;
                                                        }
                                                      }
                                                      if ( v81 == -805306333 )
                                                      {
                                                        v81 = -2147024774;
                                                        goto LABEL_359;
                                                      }
                                                      if ( v81 < 0 )
                                                      {
                                                        goto LABEL_314;
                                                      }
                                                      v299 = uAddenda;
LABEL_407:
                                                      lpMeml = 0LL;
                                                      v1482 = 0;
                                                      v1531 = (ULONGLONG)v295;
                                                      if ( v299 < 4 )
                                                      {
LABEL_408:
                                                        v81 = -805306306;
                                                        goto LABEL_359;
                                                      }
                                                      v1231 = *(_DWORD *)v295;
                                                      v300 = RtlULongLongAdd((ULONGLONG)v295, 4uLL, &v1531);
                                                      if ( v300 >= 0 )
                                                      {
                                                        v300 = RtlUIntAdd(0, 4u, &v1482);
                                                        if ( v300 < 0 )
                                                        {
                                                          v331 = v301;
                                                          goto LABEL_465;
                                                        }
                                                        if ( v303 - v1482 < v302 )
                                                        {
                                                          goto LABEL_408;
                                                        }
                                                        Size = (const void *)v1531;
                                                        v300 = RtlULongLongAdd(v1531, v302, &v1531);
                                                        if ( v300 >= 0 )
                                                        {
                                                          v300 = RtlUIntAdd(v1482, v304, &v1482);
                                                          if ( v300 >= 0 )
                                                          {
                                                            if ( v305 - v1482 < 4 )
                                                            {
                                                              goto LABEL_408;
                                                            }
                                                            v306 = *(_DWORD *)v1531;
                                                            LODWORD(ullAddend) = *(_DWORD *)v1531;
                                                            v300 = RtlULongLongAdd(v1531, 4uLL, &v1531);
                                                            if ( v300 >= 0 )
                                                            {
                                                              v300 = RtlUIntAdd(v1482, 4u, &v1482);
                                                              if ( v300 >= 0 )
                                                              {
                                                                if ( v307 - v1482 < v306 )
                                                                {
                                                                  goto LABEL_408;
                                                                }
                                                                Srca = (void *)v1531;
                                                                v300 = RtlULongLongAdd(v1531, v306, &v1531);
                                                                if ( v300 >= 0 )
                                                                {
                                                                  v300 = RtlUIntAdd(v1482, v306, &v1482);
                                                                  if ( v300 >= 0 )
                                                                  {
                                                                    if ( v308 - v1482 < 4 )
                                                                    {
                                                                      goto LABEL_408;
                                                                    }
                                                                    v1410 = *(_DWORD *)v1531;
                                                                    v300 = RtlULongLongAdd(v1531, 4uLL, &v1531);
                                                                    if ( v300 >= 0 )
                                                                    {
                                                                      v300 = RtlUIntAdd(v1482, 4u, &v1482);
                                                                      if ( v300 >= 0 )
                                                                      {
                                                                        if ( v310 - v1482 < v309 )
                                                                        {
LABEL_424:
                                                                          v81 = -805306306;
                                                                          goto LABEL_312;
                                                                        }
                                                                        v300 = RtlUIntAdd(v1482, v309, &v1482);
                                                                        if ( v300 >= 0 )
                                                                        {
                                                                          if ( v313 != v1482
                                                                            || v312 + v306 + v311 + 12LL != v313 )
                                                                          {
                                                                            goto LABEL_424;
                                                                          }
                                                                          v314 = GetProcessHeap();
                                                                          v315 = (SIZE_T)HeapAlloc(v314, 8u, 0x30uLL);
                                                                          dwBytes = v315;
                                                                          if ( !v315 )
                                                                          {
                                                                            v300 = STATUS_NO_MEMORY;
                                                                            v318 = v1437;
LABEL_451:
                                                                            v330 = 0LL;
LABEL_452:
                                                                            if ( v300 < 0 )
                                                                            {
                                                                              v331 = 0LL;
                                                                              v1432 = 0LL;
                                                                              if ( v330 )
                                                                              {
                                                                                Sizee = (void *)*((_QWORD *)v330 + 1);
                                                                                if ( Sizee )
                                                                                {
                                                                                  v332 = GetProcessHeap();
                                                                                  HeapFree(v332, 0, Sizee);
                                                                                  v330 = lpMeml;
                                                                                  *((_QWORD *)lpMeml + 1) = 0LL;
                                                                                }
                                                                                Sizef = (void *)*((_QWORD *)v330 + 3);
                                                                                if ( Sizef )
                                                                                {
                                                                                  v333 = GetProcessHeap();
                                                                                  HeapFree(v333, 0, Sizef);
                                                                                  v330 = lpMeml;
                                                                                  *((_QWORD *)lpMeml + 3) = 0LL;
                                                                                }
                                                                                Sizeg = (void *)*((_QWORD *)v330 + 5);
                                                                                if ( Sizeg )
                                                                                {
                                                                                  v334 = GetProcessHeap();
                                                                                  HeapFree(v334, 0, Sizeg);
                                                                                  *((_QWORD *)lpMeml + 5) = 0LL;
                                                                                }
                                                                                v335 = GetProcessHeap();
                                                                                HeapFree(v335, 0, lpMeml);
                                                                                v331 = 0LL;
                                                                                v1432 = 0LL;
                                                                              }
                                                                            }
                                                                            else
                                                                            {
                                                                              v331 = v330;
                                                                              v1432 = (ULONGLONG)v330;
                                                                            }
LABEL_466:
                                                                            v81 = v300 | 0x10000000;
                                                                            v1440 = v81;
                                                                            if ( v81 < 0 )
                                                                            {
                                                                              goto LABEL_313;
                                                                            }
                                                                            if ( !v331
                                                                              || (lpMemm = (unsigned __int8 *)*((_QWORD *)v331 + 1)) == 0LL
                                                                              || !*v331 )
                                                                            {
                                                                              v81 = -805306355;
                                                                              goto LABEL_312;
                                                                            }
                                                                            v336 = *v331 - 8;
                                                                            Sizeh = *v331 - 8LL;
                                                                            v337 = operator new(Sizeh);
                                                                            Srcb = v337;
                                                                            v241 = 0LL;
                                                                            if ( !v337 )
                                                                            {
                                                                              goto LABEL_497;
                                                                            }
                                                                            v338 = 0;
                                                                            v1637 = 0x7F1137FAB69605ELL;
                                                                            v339 = lpMemm;
                                                                            dwBytes = (SIZE_T)lpMemm;
                                                                            v340 = (unsigned __int16 *)v337;
                                                                            v1320 = (WCHAR *)v337;
                                                                            v341 = v336 & 7;
                                                                            v342 = v1432;
                                                                            if ( (v336 & 7) != 0 )
                                                                            {
                                                                              LODWORD(ullAddend) = 0;
                                                                              v1411 = 0;
                                                                              v343 = 56;
                                                                              v1398 = 56;
                                                                              v344 = v1433;
                                                                              v345 = 0;
                                                                              while ( 1 )
                                                                              {
                                                                                v346 = *v339;
                                                                                if ( v1411 >= 4 )
                                                                                {
                                                                                  v345 |= v346 << v343;
                                                                                  v347 = ullAddend;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v347 = (v346 << (v343 - 32)) | ullAddend;
                                                                                  LODWORD(ullAddend) = v347;
                                                                                }
                                                                                ++v339;
                                                                                ++v1411;
                                                                                v1398 -= 8;
                                                                                if ( (int)v1411 >= v341 )
                                                                                {
                                                                                  break;
                                                                                }
                                                                                v343 = v1398;
                                                                              }
                                                                              dwBytes = (SIZE_T)v339;
                                                                              v348 = v347 ^ 0x92F65A5;
                                                                              v349 = v345;
                                                                              v350 = v345 ^ 0x699A899C;
                                                                              v351 = v347 ^ 0x92F65A5;
                                                                              v1232 = v345 ^ 0x699A899C;
                                                                              v1412 = 0;
                                                                              v352 = dwBytes;
                                                                              v353 = ullAddend;
                                                                              v354 = 0;
                                                                              do
                                                                              {
                                                                                v1433 = v344;
                                                                                if ( v354 >= 4 )
                                                                                {
                                                                                  v355 = (v1232 << 8) | HIBYTE(v1232);
                                                                                  v1232 = v355;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v351 = (v351 << 8) | HIBYTE(v351);
                                                                                  LOBYTE(v355) = v351;
                                                                                }
                                                                                v1357 = (WCHAR *)((char *)v1320 + 1);
                                                                                *(_BYTE *)v1320 = v355;
                                                                                v354 = v1412 + 1;
                                                                                v1412 = v354;
                                                                                v1320 = (WCHAR *)((char *)v1320 + 1);
                                                                                v344 = v1433;
                                                                                v337 = Srcb;
                                                                              }
                                                                              while ( v354 < v341 );
                                                                              v1233 = v349;
                                                                              LODWORD(ullAddend) = v353;
                                                                              dwBytes = v352;
                                                                              v1432 = v342;
                                                                              v1437 = v318;
                                                                              lpModuleNameb = v85;
                                                                              v1278 = (ULONGLONG)v83;
                                                                              v340 = v1357;
                                                                              v338 = 0;
                                                                              v79 = v1434;
                                                                              if ( (unsigned int)v341 <= 4 )
                                                                              {
                                                                                v356 = 0;
                                                                                if ( (unsigned int)v341 < 4 )
                                                                                {
                                                                                  v348 = v348 >> (8 * (4 - v341)) << (8 * (4 - v341));
                                                                                }
                                                                              }
                                                                              else
                                                                              {
                                                                                v356 = v350 >> (8 * (8 - v341)) << (8 * (8 - v341));
                                                                              }
                                                                            }
                                                                            else
                                                                            {
                                                                              LODWORD(ullAddend) = 0;
                                                                              v1233 = -1;
                                                                              v356 = 0;
                                                                              v348 = 0;
                                                                            }
                                                                            if ( Sizeh >> 3 )
                                                                            {
                                                                              v357 = HIDWORD(v1637);
                                                                              v1413 = WORD2(v1637);
                                                                              v1399 = WORD1(v1637);
                                                                              v1252 = HIWORD(v1637);
                                                                              v358 = (char *)v340 + 7;
                                                                              v359 = (unsigned __int8 *)(dwBytes + 2);
                                                                              v360 = ullAddend;
                                                                              v361 = v1233;
                                                                              v362 = Sizeh >> 3;
                                                                              do
                                                                              {
                                                                                v363 = v359[1] | ((*v359 | ((*(v359 - 1) | (*(v359 - 2) << 8)) << 8)) << 8);
                                                                                v364 = v359[5] | ((v359[4] | ((v359[3] | (v359[2] << 8)) << 8)) << 8);
                                                                                v365 = v363 ^ v348;
                                                                                v359 += 8;
                                                                                v366 = v357 ^ v365 ^ 0xAB69605E ^ v364 ^ v356;
                                                                                v367 = (__ROR4__(v366 + 1419157410, 27)
                                                                                      * v1413
                                                                                      + __ROR4__(v366, 22)) ^ v365;
                                                                                v368 = (__ROR4__(v367 + v357, 9)
                                                                                      * WORD1(v1637)
                                                                                      - __ROR4__(v367, 30)) ^ v366;
                                                                                v369 = (24670 * (v368 - v1413)
                                                                                      - (v368 >> 13)) ^ v367;
                                                                                v370 = (v1252
                                                                                      * __ROR4__(
                                                                                          v369 ^ WORD1(v1637),
                                                                                          26)
                                                                                      - __ROR4__(v369, 30)) ^ v368;
                                                                                v371 = (v357 - (v370 ^ 0xAB69605E)) ^ v369;
                                                                                v372 = (v1399 * (v371 ^ v1413)) ^ __ROR4__(v371, 6) ^ v370;
                                                                                v373 = (24670
                                                                                      * __ROR4__(v372 + v357, 15)
                                                                                      + __ROR4__(v372, 30)) ^ v371;
                                                                                v374 = (v1252
                                                                                      * __ROR4__(v373 + 1419157410, 14)
                                                                                      - __ROR4__(v373, 24)) ^ v372;
                                                                                v375 = (v1413
                                                                                      * __ROR4__(v374 ^ 0xAB69605E, 12)) ^ __ROR4__(v374, 10) ^ v373;
                                                                                v376 = (v375 >> 10) ^ (WORD1(v1637) * (v375 ^ HIWORD(v1637))) ^ v374;
                                                                                v377 = (HIWORD(v1637)
                                                                                      * (__ROR4__(~v376, 5) + 24670)) ^ v375;
                                                                                v378 = (v377 - HIWORD(v1637)) ^ 0xAB69605E ^ v376;
                                                                                v379 = ((v378 >> 2)
                                                                                      + v1413
                                                                                      * __ROR4__(
                                                                                          v378 ^ HIWORD(v1637),
                                                                                          30)) ^ v377;
                                                                                v380 = (v1399 * __ROR4__(v379 - v357, 6)
                                                                                      + __ROR4__(v379, 25)) ^ v378;
                                                                                v381 = (24670 * (v380 ^ v1413)
                                                                                      + __ROR4__(v380, 9)) ^ v379;
                                                                                v382 = (v1252
                                                                                      * __ROR4__(
                                                                                          v381 ^ WORD1(v1637),
                                                                                          27)
                                                                                      + __ROR4__(v381, 25)) ^ v380;
                                                                                v383 = v357 ^ v382 ^ 0xAB69605E ^ v381;
                                                                                v384 = (v1413
                                                                                      * (__ROR4__(v383, 3) - WORD1(v1637))) ^ v382;
                                                                                v385 = (24670 * __ROR4__(v384 - v357, 1)
                                                                                      - __ROR4__(v384, 6)) ^ v383;
                                                                                v386 = (v1252
                                                                                      * __ROR4__(v385 - 1419157410, 29)
                                                                                      + __ROR4__(v385, 18)) ^ v384;
                                                                                v387 = (v1413
                                                                                      * __ROR4__(v386 - 1419157410, 17)
                                                                                      - __ROR4__(v386, 14)) ^ v385;
                                                                                v388 = (v387 >> 3) ^ (WORD1(v1637) * (v387 ^ 0x605E)) ^ v386;
                                                                                v348 = (24670 * __ROR4__(
                                                                                                  v357 ^ v388,
                                                                                                  28)) ^ __ROR4__(v388, 30) ^ v360 ^ v387;
                                                                                *(v358 - 4) = v348;
                                                                                *v358 = v361 ^ v388;
                                                                                *(v358 - 5) = BYTE1(v348);
                                                                                *(v358 - 1) = (unsigned __int16)(v361 ^ v388) >> 8;
                                                                                *(v358 - 6) = (unsigned __int16)(v348 >> 8) >> 8;
                                                                                *(v358 - 2) = (unsigned __int16)((v361 ^ (unsigned int)v388) >> 8) >> 8;
                                                                                *(v358 - 7) = __ROR4__(
                                                                                                (((v348 >> 8) | (v348 << 24)) >> 8) | (((v348 >> 8) | (v348 << 24)) << 24),
                                                                                                8);
                                                                                *(v358 - 3) = __ROR4__(
                                                                                                ((((v361 ^ (unsigned int)v388) >> 8) | ((v361 ^ v388) << 24)) >> 8) | ((((v361 ^ (unsigned int)v388) >> 8) | ((v361 ^ v388) << 24)) << 24),
                                                                                                8);
                                                                                v356 = v361 ^ v388;
                                                                                v360 = v363;
                                                                                v361 = v364;
                                                                                v358 += 8;
                                                                                --v362;
                                                                              }
                                                                              while ( v362 );
                                                                              v338 = 0;
                                                                              v83 = (_QWORD *)v1278;
                                                                              v85 = (WCHAR *)lpModuleNameb;
                                                                              v79 = v1434;
                                                                              v342 = v1432;
                                                                              v337 = Srcb;
                                                                            }
                                                                            for ( kk = 0LL; kk < Sizeh; ++kk )
                                                                            {
                                                                              v338 ^= *((_BYTE *)v337 + kk);
                                                                            }
                                                                            Srcc = v1439;
                                                                            dwBytes = (SIZE_T)v1433;
                                                                            v390 = v1437;
                                                                            v1279 = v1437;
                                                                            v1432 = v342;
                                                                            if ( v338 != *(_QWORD *)&lpMemm[Sizeh] )
                                                                            {
                                                                              operator delete(v337);
                                                                              v241 = 0LL;
LABEL_497:
                                                                              v1356 = 0LL;
                                                                              v81 = -805306367;
                                                                              goto LABEL_359;
                                                                            }
                                                                            v1483 = 0;
                                                                            v1533 = (ULONGLONG)v337;
                                                                            if ( (unsigned int)Sizeh < 4 )
                                                                            {
                                                                              v391 = STATUS_DATA_ERROR;
                                                                              v1356 = (unsigned __int16 *)v337;
                                                                              v1432 = v342;
                                                                              v253 = dwBytes;
                                                                              v1433 = (LPVOID)dwBytes;
LABEL_500:
                                                                              v241 = 0LL;
LABEL_501:
                                                                              v81 = v391 | 0x10000000;
                                                                              v1440 = v81;
LABEL_315:
                                                                              if ( !v253 )
                                                                              {
                                                                                goto LABEL_317;
                                                                              }
                                                                              goto LABEL_316;
                                                                            }
                                                                            v1234 = *v337;
                                                                            v391 = RtlULongLongAdd(
                                                                                     (ULONGLONG)v337,
                                                                                     4uLL,
                                                                                     &v1533);
                                                                            v1356 = v392;
                                                                            v1432 = v393;
                                                                            v1437 = v390;
                                                                            v253 = dwBytes;
                                                                            v1433 = (LPVOID)dwBytes;
                                                                            v1439 = Srcc;
                                                                            if ( v391 < 0 )
                                                                            {
                                                                              goto LABEL_500;
                                                                            }
                                                                            v391 = RtlUIntAdd(0, 4u, &v1483);
                                                                            v1356 = v394;
                                                                            v1432 = v395;
                                                                            v1437 = v390;
                                                                            v396 = (void *)dwBytes;
                                                                            v253 = dwBytes;
                                                                            v1433 = (LPVOID)dwBytes;
                                                                            v397 = Srcc;
                                                                            v1439 = Srcc;
                                                                            if ( v391 < 0 )
                                                                            {
                                                                              goto LABEL_500;
                                                                            }
                                                                            if ( (unsigned int)Sizeh - v1483 < 4 )
                                                                            {
LABEL_505:
                                                                              v1437 = v390;
                                                                              v1432 = v395;
                                                                              v1356 = v394;
                                                                              v391 = STATUS_DATA_ERROR;
                                                                              v253 = (SIZE_T)v396;
                                                                              v1433 = v396;
                                                                              v1439 = v397;
                                                                              goto LABEL_500;
                                                                            }
                                                                            LODWORD(ullAddend) = *(_DWORD *)v1533;
                                                                            v391 = RtlULongLongAdd(v1533, 4uLL, &v1533);
                                                                            v1356 = v398;
                                                                            v1432 = v399;
                                                                            v1437 = v390;
                                                                            v253 = dwBytes;
                                                                            v1433 = (LPVOID)dwBytes;
                                                                            v1439 = Srcc;
                                                                            if ( v391 < 0 )
                                                                            {
                                                                              goto LABEL_500;
                                                                            }
                                                                            v391 = RtlUIntAdd(v1483, 4u, &v1483);
                                                                            v1356 = v394;
                                                                            v1432 = v395;
                                                                            v1437 = v390;
                                                                            v396 = (void *)dwBytes;
                                                                            v253 = dwBytes;
                                                                            v1433 = (LPVOID)dwBytes;
                                                                            v397 = Srcc;
                                                                            v1439 = Srcc;
                                                                            if ( v391 < 0 )
                                                                            {
                                                                              goto LABEL_500;
                                                                            }
                                                                            if ( (unsigned int)Sizeh - v1483 < (unsigned int)ullAddend )
                                                                            {
                                                                              v83 = v400;
                                                                              goto LABEL_505;
                                                                            }
                                                                            v391 = RtlUIntAdd(v1483, ullAddend, &v1483);
                                                                            v1356 = v401;
                                                                            v1432 = v402;
                                                                            v1437 = v390;
                                                                            v83 = v403;
                                                                            v253 = dwBytes;
                                                                            v1433 = (LPVOID)dwBytes;
                                                                            v1439 = Srcc;
                                                                            if ( v391 < 0 )
                                                                            {
                                                                              goto LABEL_500;
                                                                            }
                                                                            if ( (unsigned __int64)v401
                                                                               + (unsigned int)Sizeh < (unsigned int)ullAddend + v1533
                                                                              || (unsigned __int64)v401
                                                                               + (unsigned int)Sizeh
                                                                               - (unsigned __int64)(unsigned int)ullAddend
                                                                               - v1533 >= 8 )
                                                                            {
                                                                              v391 = STATUS_DATA_ERROR;
                                                                              v1356 = v401;
                                                                              v1432 = v402;
                                                                              v1437 = v1279;
                                                                              v253 = dwBytes;
                                                                              v1433 = (LPVOID)dwBytes;
                                                                              v1439 = Srcc;
                                                                              goto LABEL_500;
                                                                            }
                                                                            v1534 = 0LL;
                                                                            v1535 = 0LL;
                                                                            v1536 = 0LL;
                                                                            v391 = 0;
                                                                            v1414 = 0;
                                                                            v1356 = v401;
                                                                            v1432 = v402;
                                                                            v1437 = v1279;
                                                                            v1433 = (LPVOID)dwBytes;
                                                                            v1439 = Srcc;
                                                                            if ( v1533 )
                                                                            {
                                                                              Sizei = v1533;
                                                                              v391 = RtlULongLongAdd(
                                                                                       v1533,
                                                                                       (unsigned int)ullAddend,
                                                                                       &v1534);
                                                                              v1356 = v404;
                                                                              v1432 = v405;
                                                                              v1437 = v1279;
                                                                              v253 = dwBytes;
                                                                              v1433 = (LPVOID)dwBytes;
                                                                              v1439 = Srcc;
                                                                              if ( v391 < 0 )
                                                                              {
                                                                                goto LABEL_538;
                                                                              }
                                                                              v1356 = v404;
                                                                              v1432 = v405;
                                                                              v1437 = v1279;
                                                                              v1433 = (LPVOID)dwBytes;
                                                                              v1439 = Srcc;
                                                                              v406 = Sizei;
                                                                              if ( Sizei < v1534 )
                                                                              {
                                                                                v1356 = v404;
                                                                                v1432 = v405;
                                                                                v1437 = v1279;
                                                                                v1433 = (LPVOID)dwBytes;
                                                                                v1439 = Srcc;
                                                                                v407 = Sizei;
                                                                                while ( 1 )
                                                                                {
                                                                                  Sizej = (void *)v253;
                                                                                  v391 = RtlULongLongAdd(
                                                                                           v407,
                                                                                           4uLL,
                                                                                           &v1535);
                                                                                  if ( v391 < 0 )
                                                                                  {
                                                                                    goto LABEL_538;
                                                                                  }
                                                                                  if ( v1535 > v1534 )
                                                                                  {
                                                                                    v391 = STATUS_INVALID_PARAMETER;
LABEL_526:
                                                                                    v253 = (SIZE_T)v1433;
                                                                                    goto LABEL_500;
                                                                                  }
                                                                                  v1484 = 0;
                                                                                  v391 = RtlUIntAdd(4u, *v408, &v1484);
                                                                                  if ( v391 < 0 )
                                                                                  {
                                                                                    goto LABEL_526;
                                                                                  }
                                                                                  v391 = RtlULongLongAdd(
                                                                                           v409,
                                                                                           v1484,
                                                                                           &v1536);
                                                                                  v1432 = v411;
                                                                                  v1437 = v1279;
                                                                                  v1433 = Sizej;
                                                                                  v1439 = v410;
                                                                                  if ( v391 < 0 )
                                                                                  {
                                                                                    goto LABEL_538;
                                                                                  }
                                                                                  v407 = v1536;
                                                                                  v412 = v1534;
                                                                                  v1432 = v411;
                                                                                  v253 = (SIZE_T)Sizej;
                                                                                  v1439 = v410;
                                                                                  v1437 = v1279;
                                                                                  if ( v1536 > v1534 )
                                                                                  {
                                                                                    v391 = STATUS_INVALID_PARAMETER;
                                                                                    v1433 = Sizej;
                                                                                    goto LABEL_500;
                                                                                  }
                                                                                  ++v1414;
                                                                                  v1433 = Sizej;
                                                                                  if ( v1536 >= v1534 )
                                                                                  {
                                                                                    v1432 = v411;
                                                                                    v1437 = v1279;
                                                                                    v253 = (SIZE_T)Sizej;
                                                                                    v1433 = Sizej;
                                                                                    v1439 = v410;
                                                                                    v406 = v1536;
                                                                                    goto LABEL_528;
                                                                                  }
                                                                                }
                                                                              }
                                                                              v412 = v1534;
LABEL_528:
                                                                              if ( v406 != v412 )
                                                                              {
                                                                                v391 = STATUS_INVALID_PARAMETER;
                                                                                goto LABEL_500;
                                                                              }
                                                                            }
                                                                            v413 = ullAddend;
                                                                            if ( !(_DWORD)ullAddend )
                                                                            {
                                                                              v416 = 0LL;
                                                                              goto LABEL_535;
                                                                            }
                                                                            v414 = ullAddend;
                                                                            v415 = GetProcessHeap();
                                                                            v416 = HeapAlloc(v415, 8u, v414);
                                                                            if ( v416 )
                                                                            {
                                                                              v391 = 0;
                                                                              v413 = ullAddend;
LABEL_535:
                                                                              if ( v1533 )
                                                                              {
                                                                                memcpy_0(
                                                                                  v416,
                                                                                  (const void *)v1533,
                                                                                  v413);
                                                                              }
                                                                              v1578[1] = (ULONGLONG)v416;
                                                                              LODWORD(v1578[0]) = v1414;
                                                                              goto LABEL_538;
                                                                            }
                                                                            v391 = STATUS_NO_MEMORY;
LABEL_538:
                                                                            v241 = 0LL;
                                                                            if ( v391 < 0 )
                                                                            {
                                                                              v253 = (SIZE_T)v1433;
                                                                            }
                                                                            else
                                                                            {
                                                                              v253 = (SIZE_T)v1433;
                                                                              if ( v1234 != LODWORD(v1578[0]) )
                                                                              {
                                                                                v391 = STATUS_DATA_ERROR;
                                                                              }
                                                                            }
                                                                            goto LABEL_501;
                                                                          }
                                                                          v300 = 0;
                                                                          if ( Size )
                                                                          {
                                                                            *(_DWORD *)v315 = v1231;
                                                                            v316 = GetProcessHeap();
                                                                            v317 = HeapAlloc(v316, 8u, v1231);
                                                                            if ( !v317 )
                                                                            {
                                                                              v318 = v1437;
LABEL_440:
                                                                              v300 = STATUS_NO_MEMORY;
                                                                              v325 = dwBytes;
                                                                              Sizeb = *(void **)(dwBytes + 8);
                                                                              if ( Sizeb )
                                                                              {
                                                                                v326 = GetProcessHeap();
                                                                                HeapFree(v326, 0, Sizeb);
                                                                                v325 = dwBytes;
                                                                                *(_QWORD *)(dwBytes + 8) = 0LL;
                                                                              }
                                                                              Sizec = *(void **)(v325 + 24);
                                                                              if ( Sizec )
                                                                              {
                                                                                v327 = GetProcessHeap();
                                                                                HeapFree(v327, 0, Sizec);
                                                                                v325 = dwBytes;
                                                                                *(_QWORD *)(dwBytes + 24) = 0LL;
                                                                              }
                                                                              Sized = *(void **)(v325 + 40);
                                                                              if ( Sized )
                                                                              {
                                                                                v328 = GetProcessHeap();
                                                                                HeapFree(v328, 0, Sized);
                                                                                *(_QWORD *)(dwBytes + 40) = 0LL;
                                                                              }
                                                                              v329 = GetProcessHeap();
                                                                              HeapFree(v329, 0, (LPVOID)dwBytes);
                                                                              goto LABEL_451;
                                                                            }
                                                                            *(_QWORD *)(dwBytes + 8) = v317;
                                                                            v300 = 0;
                                                                            memcpy_0(v317, Size, v1231);
                                                                            v315 = dwBytes;
                                                                            v318 = v1437;
                                                                            v1278 = (ULONGLONG)v83;
                                                                            lpModuleNameb = v85;
                                                                          }
                                                                          else
                                                                          {
                                                                            *(_DWORD *)v315 = 0;
                                                                            *(_QWORD *)(v315 + 8) = 0LL;
                                                                            v318 = v1437;
                                                                          }
                                                                          dwBytes = v315;
                                                                          if ( Srca )
                                                                          {
                                                                            v319 = (unsigned int)ullAddend;
                                                                            *(_DWORD *)(v315 + 16) = ullAddend;
                                                                            v320 = v319;
                                                                            Sizea = v319;
                                                                            v321 = GetProcessHeap();
                                                                            v322 = HeapAlloc(v321, 8u, v320);
                                                                            if ( !v322 )
                                                                            {
                                                                              goto LABEL_440;
                                                                            }
                                                                            *(_QWORD *)(dwBytes + 24) = v322;
                                                                            v300 = 0;
                                                                            memcpy_0(v322, Srca, Sizea);
                                                                            v315 = dwBytes;
                                                                            v1437 = v318;
                                                                            v1278 = (ULONGLONG)v83;
                                                                            lpModuleNameb = v85;
                                                                          }
                                                                          else
                                                                          {
                                                                            *(_DWORD *)(v315 + 16) = 0;
                                                                            *(_QWORD *)(v315 + 24) = 0LL;
                                                                          }
                                                                          if ( v1531 )
                                                                          {
                                                                            *(_DWORD *)(v315 + 32) = v1410;
                                                                            v323 = GetProcessHeap();
                                                                            v324 = HeapAlloc(v323, 8u, v1410);
                                                                            if ( !v324 )
                                                                            {
                                                                              goto LABEL_440;
                                                                            }
                                                                            *(_QWORD *)(dwBytes + 40) = v324;
                                                                            v300 = 0;
                                                                            memcpy_0(v324, (const void *)v1531, v1410);
                                                                            v315 = dwBytes;
                                                                            v1437 = v318;
                                                                            v1278 = (ULONGLONG)v83;
                                                                            lpModuleNameb = v85;
                                                                          }
                                                                          else
                                                                          {
                                                                            *(_DWORD *)(v315 + 32) = 0;
                                                                            *(_QWORD *)(v315 + 40) = 0LL;
                                                                          }
                                                                          v330 = (unsigned int *)v315;
                                                                          lpMeml = (unsigned int *)v315;
                                                                          goto LABEL_452;
                                                                        }
                                                                      }
                                                                    }
                                                                    v331 = 0LL;
LABEL_465:
                                                                    v318 = v1437;
                                                                    goto LABEL_466;
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                      v331 = (unsigned int *)v1432;
                                                      goto LABEL_465;
                                                    }
                                                  }
LABEL_313:
                                                  v241 = 0LL;
LABEL_314:
                                                  v253 = (SIZE_T)v1433;
                                                  goto LABEL_315;
                                                }
                                                v1433 = lpMema;
                                              }
                                            }
                                            v230 = -1073741801;
                                            lpMemb = (void *)*((_QWORD *)v222 + 1);
                                            if ( lpMemb )
                                            {
                                              v231 = GetProcessHeap();
                                              HeapFree(v231, 0, lpMemb);
                                              *((_QWORD *)v222 + 1) = 0LL;
                                            }
                                            lpMemc = (void *)*((_QWORD *)v222 + 3);
                                            if ( lpMemc )
                                            {
                                              v232 = GetProcessHeap();
                                              HeapFree(v232, 0, lpMemc);
                                              *((_QWORD *)v222 + 3) = 0LL;
                                            }
                                            lpMemd = (void *)*((_QWORD *)v222 + 5);
                                            if ( lpMemd )
                                            {
                                              v233 = GetProcessHeap();
                                              HeapFree(v233, 0, lpMemd);
                                              *((_QWORD *)v222 + 5) = 0LL;
                                            }
                                            v234 = GetProcessHeap();
                                            HeapFree(v234, 0, v222);
                                          }
                                          else
                                          {
                                            v230 = -1073741801;
                                          }
                                          v222 = v1437;
                                          goto LABEL_290;
                                        }
                                        v159 = (v1476 + 7) & 0xFFFFFFF8;
                                        if ( v159 < v1476 )
                                        {
                                          v81 = -805306219;
                                          v1440 = -805306219;
                                          goto LABEL_111;
                                        }
                                        v1476 = (v1476 + 7) & 0xFFFFFFF8;
                                        v160 = v159;
                                        v161 = GetProcessHeap();
                                        v162 = (char *)HeapAlloc(v161, 8u, v160);
                                        v163 = v162;
                                        if ( v162 )
                                        {
                                          v1552[0] = (ULONGLONG)v162;
                                          *(_DWORD *)v162 = v1577[0];
                                          v158 = RtlULongLongAdd((ULONGLONG)v162, 4uLL, v1552);
                                          if ( v158 >= 0 )
                                          {
                                            v165 = v1552[0];
                                            *(_DWORD *)v1552[0] = v1577[1];
                                            v158 = RtlULongLongAdd(v165, v164, v1552);
                                            if ( v158 >= 0 )
                                            {
                                              *(_QWORD *)&v163[v1476 - 8] = *(_QWORD *)v1227;
                                              memcpy_0((void *)v1552[0], *(const void **)&v1577[2], v1577[1]);
                                              v1433 = v163;
                                              v157 = v1476;
                                              v1251 = v1476;
LABEL_247:
                                              v1277 = (ULONGLONG)v83;
                                              lpModuleNamea = v85;
                                              goto LABEL_248;
                                            }
                                          }
                                          v166 = GetProcessHeap();
                                          HeapFree(v166, 0, v163);
                                        }
                                        else
                                        {
                                          v158 = STATUS_NO_MEMORY;
                                        }
                                        v157 = 0;
                                        goto LABEL_247;
                                      }
LABEL_236:
                                      v87 = v79;
                                      goto LABEL_343;
                                    }
                                  }
                                }
                              }
                              goto LABEL_111;
                            }
LABEL_138:
                            v81 = -1073741789;
                            goto LABEL_123;
                          }
                        }
                        v87 = v79;
                        goto LABEL_343;
                      }
                    }
                    else
                    {
                      v1461 = 0;
                      v81 = RtlUIntAdd(v124, 8u, &v1461);
                      v1440 = v81;
                      if ( v81 < 0 )
                      {
                        goto LABEL_111;
                      }
                      v81 = RtlUIntAdd(v1577[1], v1461, &v1577[1]);
                      v1440 = v81;
                      if ( v81 >= 0 )
                      {
                        v1577[0] += v133;
                        goto LABEL_180;
                      }
                    }
                    v87 = v79;
                    goto LABEL_343;
                  }
                }
                else
                {
                  v1459 = 0;
                  v81 = RtlUIntAdd(4u, 8u, &v1459);
                  v1440 = v81;
                  if ( v81 < 0 )
                  {
                    goto LABEL_111;
                  }
                  v81 = RtlUIntAdd(v1577[1], v1459, &v1577[1]);
                  v1440 = v81;
                  v125 = v1577[0];
                  if ( v81 >= 0 )
                  {
                    goto LABEL_157;
                  }
                }
                v87 = v79;
                goto LABEL_343;
              }
            }
            else
            {
              v1457 = 0;
              v81 = RtlUIntAdd(4u, 0xA0u, &v1457);
              v1440 = v81;
              if ( v81 < 0 )
              {
                goto LABEL_111;
              }
              v81 = RtlUIntAdd(v1577[1], v1457, &v1577[1]);
              v1440 = v81;
              v116 = v1577[0];
              if ( v81 >= 0 )
              {
                goto LABEL_144;
              }
            }
            v87 = v79;
            goto LABEL_343;
          }
          if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1516 && !wcscmp_0(v1516, L"Default") )
          {
            Buffer = 0;
            CurrentProcess = GetCurrentProcess();
            if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
            {
              LastError = GetLastError();
              v78 = LastError < 0;
              if ( LastError > 0 )
              {
                LastError = (unsigned __int16)LastError | 0x80070000;
                v78 = LastError < 0;
              }
              if ( !v78 )
              {
                LastError = -2147467259;
              }
              goto LABEL_103;
            }
            if ( (Buffer & 0xF) == 0 )
            {
              v60 = 1;
            }
          }
        }
        v3 = v60;
        goto LABEL_103;
      }
      v5[823] = 0;
      memset_0(WARBIRD::g_arModuleInfo, 0, sizeof(WARBIRD::g_arModuleInfo));
      if ( !*v5 )
      {
        goto LABEL_44;
      }
      while ( 1 )
      {
        v48 = (const WCHAR *)v5;
        v49 = -1LL;
        v41 = 0;
        do
        {
          ++v49;
        }
        while ( *(_WORD *)&v5[2 * v49] );
        v50 = &v5[2 * v49];
        v51 = &WARBIRD::g_arModuleInfo[3 * v42];
        if ( !GetModuleHandleExW(0, v48, v51) )
        {
          break;
        }
        if ( *(_WORD *)*v51 == 23117
          && (v52 = *((int *)*v51 + 15), (unsigned int)v52 < 0x10000000)
          && (v53 = (unsigned __int64)*v51 + v52, v53 >= (unsigned __int64)*v51)
          && *(_DWORD *)v53 == 17744 )
        {
          if ( ((*(_WORD *)(v53 + 24) - 267) & 0xFEFF) != 0 )
          {
            v41 = -1073741811;
          }
          else
          {
            *(HMODULE *)((char *)v51 + 12) = *(HMODULE *)(v53 + 136);
            *((_DWORD *)v51 + 2) = *(_DWORD *)(v53 + 80);
          }
        }
        else
        {
          v41 = -1073741701;
        }
        v54 = *(_DWORD *)(v50 + 2);
        v5 = v50 + 6;
        for ( mm = 0; mm < v54; ++mm )
        {
          v56 = v5;
          v57 = -1LL;
          do
          {
            ++v57;
          }
          while ( v5[v57] );
          v5 += v57 + 1;
          if ( v41 >= 0 )
          {
            v58 = (void **)GetProcAddress(WARBIRD::g_arModuleInfo[3 * v42], v56);
            if ( !v58 )
            {
              goto LABEL_43;
            }
            (&WARBIRD::g_FuncAddress)[uAddend] = v58;
          }
          ++uAddend;
        }
        ++v42;
        if ( !*v5 )
        {
          goto LABEL_43;
        }
      }
      v41 = -1073741702;
LABEL_43:
      if ( lpModuleName )
      {
LABEL_44:
        v59 = GetProcessHeap();
        HeapFree(v59, 0, lpModuleName);
      }
      v3 = v1440;
      if ( v41 < 0 )
      {
        goto LABEL_14;
      }
      v4 = g_WarbirdSecureFunctionsRefCount;
    }
    g_WarbirdSecureFunctionsRefCount = v4 + 1;
    goto LABEL_48;
  }
LABEL_1598:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1514);
  return v1;
}
