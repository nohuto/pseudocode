/*
 * XREFs of ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z
 * Callers:
 *     ?TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z
 *     ?CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetAvailableDisplayInformationFromAdapterInfoList
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

__int64 __fastcall GetProjectionAvailability(enum PROJECTION_TOPOLOGY_FLAGS *a1)
{
  int v1; // eax
  void *v2; // r15
  enum PROJECTION_TOPOLOGY_FLAGS *v3; // r12
  unsigned int v4; // eax
  LONG DisplayConfigBufferSizes; // eax
  bool v6; // sf
  SIZE_T v7; // rax
  struct DISPLAYCONFIG_PATH_INFO *v8; // rdi
  SIZE_T v9; // rax
  DISPLAYCONFIG_MODE_INFO *v10; // rax
  DISPLAYCONFIG_MODE_INFO *v11; // rsi
  int v12; // r14d
  LONG v13; // eax
  int v14; // ebx
  __int64 v15; // rdx
  int v16; // r15d
  UINT v17; // ebx
  UINT v18; // edi
  HLOCAL v19; // rax
  HANDLE ProcessHeap; // rax
  _OWORD *v21; // rax
  _DWORD *v22; // r10
  void *v23; // r12
  HANDLE v24; // rax
  _QWORD *v25; // rax
  NTSTATUS v26; // eax
  NTSTATUS v27; // eax
  UINT v28; // r11d
  NTSTATUS v29; // eax
  UINT v30; // r9d
  UINT v31; // r11d
  NTSTATUS v32; // eax
  UINT v33; // r11d
  NTSTATUS v34; // eax
  size_t v35; // rdx
  HRESULT v36; // eax
  NTSTATUS v37; // eax
  NTSTATUS v38; // eax
  UINT v39; // r11d
  NTSTATUS v40; // eax
  UINT v41; // esi
  HANDLE v42; // rax
  LPVOID v43; // rax
  UINT v44; // r11d
  NTSTATUS v45; // eax
  _DWORD *v46; // r9
  _DWORD *v47; // rax
  UINT v48; // r10d
  NTSTATUS v49; // eax
  NTSTATUS v50; // eax
  UINT v51; // r11d
  UINT *v52; // r9
  UINT v53; // esi
  UINT v54; // edx
  ULONGLONG v55; // r9
  _DWORD *v56; // r9
  size_t v57; // r10
  void *v58; // rsi
  HANDLE v59; // rax
  void *v60; // rsi
  HANDLE v61; // rax
  HANDLE v62; // rax
  HANDLE v63; // rax
  void *v64; // r15
  HANDLE v65; // rax
  _OWORD *v66; // rax
  void *v67; // r12
  HANDLE v68; // rax
  _QWORD *v69; // rax
  UINT v70; // r11d
  UINT v71; // r9d
  UINT v72; // r11d
  UINT v73; // r9d
  UINT v74; // r11d
  UINT v75; // esi
  HANDLE v76; // rax
  LPVOID v77; // rax
  NTSTATUS v78; // eax
  NTSTATUS v79; // eax
  unsigned int v80; // r11d
  UINT *v81; // r9
  UINT v82; // esi
  UINT v83; // edx
  ULONGLONG v84; // r9
  unsigned int *v85; // r9
  unsigned int v86; // r10d
  size_t v87; // r8
  NTSTATUS v88; // eax
  size_t v89; // rdx
  UINT v90; // r11d
  UINT *v91; // r9
  UINT v92; // edx
  ULONGLONG v93; // r9
  int v94; // r10d
  NTSTATUS v95; // eax
  _DWORD *v96; // r9
  ULONGLONG *v97; // rax
  ULONGLONG v98; // rcx
  HRESULT v99; // eax
  UINT v100; // r11d
  NTSTATUS v101; // eax
  NTSTATUS v102; // eax
  UINT *v103; // r9
  UINT v104; // esi
  UINT v105; // edx
  ULONGLONG v106; // r9
  _DWORD *v107; // r9
  __int64 v108; // r10
  void *v109; // rcx
  NTSTATUS v110; // eax
  unsigned int v111; // r11d
  UINT *v112; // r9
  UINT v113; // edx
  ULONGLONG v114; // r9
  int v115; // r10d
  NTSTATUS v116; // eax
  _DWORD *v117; // r9
  _DWORD *v118; // rax
  UINT v119; // r11d
  UINT *v120; // r9
  UINT v121; // edx
  ULONGLONG v122; // r9
  int v123; // r10d
  NTSTATUS v124; // eax
  UINT *v125; // r9
  UINT *v126; // rax
  UINT v127; // ecx
  UINT v128; // r9d
  UINT v129; // r11d
  UINT v130; // r11d
  UINT v131; // r11d
  UINT v132; // r11d
  UINT *v133; // rsi
  unsigned int v134; // r9d
  NTSTATUS v135; // r14d
  UINT v136; // ecx
  UINT v137; // esi
  HANDLE v138; // rax
  char *v139; // rax
  char *v140; // rsi
  unsigned int v141; // r9d
  size_t v142; // rcx
  HANDLE v143; // rax
  unsigned __int8 *v144; // r14
  char *v145; // rax
  int v146; // r10d
  char *v147; // r8
  unsigned __int64 v148; // rcx
  unsigned __int8 v149; // al
  char *v150; // rcx
  UINT v151; // r8d
  unsigned __int8 *v152; // rdx
  unsigned int v153; // r11d
  UINT v154; // r9d
  UINT v155; // eax
  char v156; // r11
  unsigned int v157; // esi
  int v158; // r8d
  UINT v159; // ecx
  unsigned int v160; // r8d
  unsigned int v161; // edi
  unsigned int v162; // ebx
  char v163; // cl
  int v164; // r14d
  UINT v165; // edi
  char *v166; // rsi
  unsigned int v167; // r12d
  unsigned __int8 *v168; // rcx
  int v169; // r10d
  int v170; // r9d
  int v171; // r8d
  int v172; // r11d
  int v173; // r8d
  int v174; // r11d
  int v175; // r8d
  unsigned int v176; // r11d
  int v177; // r8d
  int v178; // r11d
  int v179; // r8d
  int v180; // r11d
  UINT v181; // r8d
  int v182; // r11d
  unsigned int v183; // r8d
  unsigned int v184; // r11d
  int v185; // r8d
  int v186; // r11d
  int v187; // r8d
  UINT v188; // r11d
  int v189; // r8d
  int v190; // r11d
  int v191; // r8d
  int v192; // r11d
  unsigned int v193; // r8d
  int v194; // r11d
  int v195; // r8d
  unsigned int v196; // r8d
  _BYTE *v197; // rdi
  unsigned int v198; // ecx
  unsigned int v199; // eax
  HANDLE v200; // rax
  LPVOID v201; // rcx
  void *v202; // rax
  signed int v203; // r14d
  _QWORD *v204; // r14
  HANDLE v205; // rax
  void *v206; // rax
  HANDLE v207; // rax
  LPVOID v208; // rax
  _QWORD *v209; // rax
  HANDLE v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  size_t v214; // rax
  HANDLE v215; // rax
  size_t v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  LPVOID v221; // rax
  _OWORD *v222; // rcx
  HANDLE v223; // rax
  LPVOID v224; // rax
  LPVOID v225; // rdx
  UINT v226; // edx
  UINT v227; // ecx
  NTSTATUS v228; // r14d
  UINT v229; // esi
  HANDLE v230; // rax
  _DWORD *v231; // rax
  const void **v232; // rsi
  NTSTATUS v233; // eax
  size_t v234; // rcx
  ULONGLONG v235; // rcx
  NTSTATUS v236; // eax
  size_t v237; // r9
  ULONGLONG v238; // rcx
  NTSTATUS v239; // eax
  size_t v240; // r9
  HANDLE v241; // rax
  NTSTATUS v242; // eax
  void *v243; // r9
  void *v244; // r10
  UINT v245; // ecx
  HANDLE v246; // rax
  HANDLE v247; // rax
  HANDLE v248; // rax
  HANDLE v249; // rax
  HANDLE v250; // rax
  void *v251; // rsi
  HANDLE v252; // rax
  void *v253; // rsi
  HANDLE v254; // rax
  _QWORD *v255; // rsi
  HANDLE v256; // rax
  HANDLE v257; // rax
  HANDLE v258; // rax
  HANDLE v259; // rax
  void *v260; // rsi
  HANDLE v261; // rax
  NTSTATUS v262; // r14d
  void *v263; // r9
  void *v264; // r10
  void *v265; // r14
  UINT *v266; // rcx
  UINT v267; // esi
  int v268; // r10d
  NTSTATUS v269; // eax
  void *v270; // r9
  unsigned int *v271; // rcx
  unsigned int v272; // esi
  int v273; // r10d
  void *v274; // r9
  UINT v275; // ecx
  void *v276; // r9
  UINT v277; // r11d
  UINT v278; // r10d
  NTSTATUS v279; // eax
  UINT v280; // esi
  HANDLE v281; // rax
  LPVOID v282; // rax
  ULONGLONG v283; // r10
  signed int v284; // eax
  FARPROC v285; // rax
  int v286; // eax
  UINT v287; // r9d
  size_t v288; // rsi
  NTSTATUS v289; // eax
  NTSTATUS v290; // r14d
  int v291; // r9d
  int v292; // r9d
  int v293; // r9d
  SIZE_T v294; // r11
  UINT v295; // r11d
  int v296; // r9d
  int v297; // r9d
  UINT v298; // r10d
  int v299; // r9d
  int v300; // r10d
  int v301; // r11d
  HANDLE v302; // rax
  LPVOID v303; // rax
  ULONGLONG v304; // rcx
  const void *v305; // rsi
  HANDLE v306; // rax
  void *v307; // rcx
  ULONGLONG v308; // rax
  HANDLE v309; // rax
  HANDLE v310; // rax
  HANDLE v311; // rax
  HANDLE v312; // rax
  unsigned int *v313; // rax
  unsigned int *v314; // r9
  HANDLE v315; // rax
  void *v316; // rcx
  unsigned __int8 *v317; // rax
  unsigned int v318; // r14d
  HANDLE v319; // rax
  void *v320; // rcx
  HANDLE v321; // rax
  HANDLE v322; // rax
  HANDLE v323; // rax
  HANDLE v324; // rax
  char v325; // r14
  DirectUI *v326; // rax
  unsigned __int64 v327; // rdx
  DirectUI *v328; // r9
  unsigned __int8 *v329; // r10
  int v330; // r11d
  void *v331; // rax
  char v332; // cl
  void *v333; // r8
  unsigned int v334; // r9d
  int v335; // r14d
  UINT v336; // ecx
  int v337; // r14d
  UINT v338; // edi
  unsigned int v339; // r14d
  size_t v340; // rbx
  unsigned int v341; // r10d
  UINT v342; // ecx
  int v343; // r15d
  unsigned int v344; // ebx
  UINT v345; // esi
  char *v346; // r12
  UINT v347; // r9d
  unsigned __int8 *v348; // rcx
  unsigned int v349; // r11d
  int v350; // r14d
  int v351; // r10d
  int v352; // eax
  int v353; // r10d
  unsigned int v354; // r8d
  int v355; // r14d
  unsigned int v356; // r8d
  UINT v357; // r14d
  int v358; // r8d
  unsigned int v359; // r14d
  int v360; // r8d
  UINT v361; // r14d
  int v362; // r8d
  unsigned int v363; // r14d
  int v364; // r8d
  UINT v365; // r14d
  unsigned int v366; // ebx
  int v367; // r14d
  int v368; // ebx
  UINT v369; // r14d
  int v370; // ebx
  unsigned int v371; // r8d
  int v372; // ebx
  UINT v373; // r8d
  int v374; // ebx
  unsigned int v375; // r8d
  UINT v376; // ebx
  int v377; // eax
  int v378; // r14d
  _BYTE *v379; // rdx
  unsigned int v380; // ecx
  int v381; // r9d
  ULONGLONG k; // rax
  void *v383; // r10
  ULONGLONG v384; // r9
  void *v385; // r10
  ULONGLONG v386; // r9
  void *v387; // r10
  const void **v388; // r11
  ULONGLONG v389; // r9
  void *v390; // r10
  LPVOID v391; // r9
  SIZE_T v392; // r10
  UINT *v393; // r9
  ULONGLONG v394; // r10
  UINT v395; // r11d
  UINT v396; // edx
  ULONGLONG v397; // r9
  UINT v398; // ecx
  HANDLE v399; // rax
  void *v400; // r9
  int v401; // r9d
  ULONGLONG v402; // r11
  int *v403; // r14
  LPVOID v404; // rcx
  int v405; // r9d
  unsigned int v406; // r10d
  NTSTATUS v407; // eax
  int v408; // r9d
  int v409; // r9d
  ULONGLONG v410; // r11
  LPVOID *v411; // rax
  LPVOID v412; // rcx
  unsigned int v413; // r9d
  unsigned int v414; // r10d
  NTSTATUS v415; // eax
  int v416; // r9d
  int v417; // r9d
  ULONGLONG v418; // r11
  UINT *v419; // rax
  LPVOID v420; // rcx
  unsigned int v421; // r9d
  unsigned int v422; // r10d
  NTSTATUS v423; // eax
  int v424; // r9d
  int v425; // r11d
  size_t v426; // rax
  LPVOID v427; // rcx
  unsigned int v428; // r9d
  unsigned int v429; // r10d
  NTSTATUS v430; // eax
  int v431; // r9d
  int v432; // r9d
  _DWORD *v433; // rax
  LPVOID v434; // rcx
  unsigned int v435; // r9d
  int v436; // r10d
  NTSTATUS v437; // eax
  int v438; // r10d
  size_t v439; // r11
  int *v440; // rax
  UINT v441; // esi
  NTSTATUS v442; // eax
  UINT v443; // r9d
  UINT *v444; // r10
  UINT v445; // r11d
  _DWORD *v446; // rax
  UINT v447; // r10d
  UINT v448; // eax
  void *v449; // rsi
  HANDLE v450; // rax
  void *v451; // rbx
  HANDLE v452; // rax
  HANDLE v453; // rax
  HANDLE v454; // rax
  UINT v455; // r11d
  UINT *v456; // r11
  UINT v457; // edx
  ULONGLONG v458; // r11
  NTSTATUS v459; // eax
  unsigned int v460; // r9d
  unsigned int *v461; // r11
  UINT v462; // r9d
  UINT v463; // r11d
  UINT *v464; // r10
  UINT v465; // r11d
  UINT v466; // edx
  ULONGLONG v467; // r10
  NTSTATUS v468; // eax
  int v469; // r11d
  UINT *v470; // r10
  UINT v471; // r9d
  UINT v472; // r11d
  UINT *v473; // r10
  UINT i; // r11d
  UINT v475; // edx
  ULONGLONG v476; // r10
  NTSTATUS v477; // eax
  int v478; // r11d
  _QWORD *v479; // rax
  unsigned __int8 *v480; // rcx
  UINT v481; // ecx
  UINT v482; // r9d
  UINT *v483; // r13
  NTSTATUS v484; // esi
  UINT v485; // r9d
  UINT v486; // ecx
  UINT v487; // esi
  HANDLE v488; // rax
  _DWORD *v489; // rax
  NTSTATUS v490; // eax
  unsigned int v491; // r11d
  ULONGLONG v492; // rcx
  ULONGLONG v493; // rcx
  NTSTATUS v494; // eax
  ULONGLONG v495; // r9
  HANDLE v496; // rax
  int v497; // esi
  ULONGLONG v498; // rsi
  LPVOID v499; // rax
  UINT v500; // r10d
  size_t v501; // r8
  unsigned __int64 v502; // rcx
  unsigned __int8 v503; // al
  size_t v504; // rcx
  UINT v505; // r8d
  unsigned __int8 *v506; // rdx
  unsigned int v507; // r11d
  int v508; // r9d
  char v509; // r8
  int v510; // eax
  UINT v511; // ecx
  unsigned int v512; // r8d
  unsigned int v513; // edi
  int v514; // r13d
  unsigned int v515; // ebx
  size_t v516; // rax
  char v517; // cl
  UINT v518; // esi
  UINT v519; // edi
  char *v520; // r13
  int v521; // r14d
  unsigned int v522; // r12d
  unsigned __int8 *v523; // rcx
  int v524; // r10d
  int v525; // r9d
  int v526; // r8d
  int v527; // r11d
  int v528; // r8d
  int v529; // r11d
  int v530; // r8d
  unsigned int v531; // r11d
  int v532; // r8d
  int v533; // r11d
  int v534; // r8d
  int v535; // r11d
  UINT v536; // r8d
  int v537; // r11d
  unsigned int v538; // r8d
  unsigned int v539; // r11d
  int v540; // r8d
  int v541; // r11d
  int v542; // r8d
  int v543; // r11d
  int v544; // r8d
  int v545; // r11d
  int v546; // r8d
  int v547; // r11d
  unsigned int v548; // r8d
  int v549; // r11d
  int v550; // eax
  unsigned int v551; // r8d
  _BYTE *v552; // rdi
  unsigned int v553; // edx
  HANDLE v554; // rax
  LPVOID v555; // rbx
  size_t v556; // rax
  signed int v557; // esi
  size_t v558; // rsi
  size_t v559; // rbx
  HANDLE v560; // rax
  void *v561; // rax
  ULONGLONG v562; // rbx
  size_t v563; // rax
  HANDLE v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  HANDLE v567; // rax
  ULONGLONG v568; // rax
  HANDLE v569; // rax
  ULONGLONG v570; // rax
  HANDLE v571; // rax
  HANDLE v572; // rax
  HANDLE v573; // rax
  HANDLE v574; // rax
  ULONGLONG v575; // rbx
  UINT v576; // edx
  UINT v577; // ecx
  NTSTATUS v578; // esi
  HANDLE v579; // rax
  _OWORD *v580; // rax
  HANDLE v581; // rax
  LPVOID v582; // rax
  size_t v583; // rdx
  UINT v584; // ebx
  HANDLE v585; // rax
  _DWORD *v586; // rax
  void *v587; // rbx
  void *v588; // rcx
  void *v589; // rax
  ULONGLONG v590; // rcx
  ULONGLONG v591; // rcx
  HANDLE v592; // rax
  NTSTATUS v593; // eax
  void *v594; // r9
  UINT v595; // ecx
  void *v596; // rbx
  HANDLE v597; // rax
  void *v598; // rbx
  HANDLE v599; // rax
  void *v600; // rbx
  HANDLE v601; // rax
  void *v602; // rbx
  HANDLE v603; // rax
  HANDLE v604; // rax
  void *v605; // rbx
  HANDLE v606; // rax
  void *v607; // rbx
  HANDLE v608; // rax
  _QWORD *v609; // rbx
  void *v610; // rdi
  HANDLE v611; // rax
  void *v612; // rdi
  HANDLE v613; // rax
  void *v614; // rdi
  HANDLE v615; // rax
  HANDLE v616; // rax
  void *v617; // rbx
  HANDLE v618; // rax
  _DWORD *v619; // rbx
  unsigned int v620; // r9d
  ULONGLONG v621; // r11
  _DWORD *v622; // rax
  NTSTATUS v623; // eax
  int v624; // r9d
  void *v625; // r9
  ULONGLONG v626; // r10
  ULONGLONG v627; // rsi
  UINT *v628; // rcx
  UINT v629; // ebx
  int v630; // r10d
  NTSTATUS v631; // eax
  void *v632; // r9
  unsigned int *v633; // rcx
  unsigned int v634; // ebx
  int v635; // r10d
  void *v636; // r9
  UINT v637; // ecx
  void *v638; // r9
  UINT v639; // r11d
  UINT v640; // r10d
  NTSTATUS v641; // eax
  UINT v642; // ebx
  HANDLE v643; // rax
  LPVOID v644; // rax
  ULONGLONG v645; // r10
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v648; // eax
  UINT v649; // r9d
  ULONGLONG v650; // rbx
  NTSTATUS v651; // eax
  NTSTATUS v652; // esi
  int v653; // r9d
  int v654; // r9d
  int v655; // r9d
  SIZE_T v656; // r11
  UINT v657; // r11d
  int v658; // r9d
  int v659; // r9d
  UINT v660; // r10d
  int v661; // r9d
  int v662; // r10d
  int v663; // r11d
  HANDLE v664; // rax
  void *v665; // rax
  _QWORD *v666; // rbx
  HANDLE v667; // rax
  void *v668; // rax
  HANDLE v669; // rax
  HANDLE v670; // rax
  HANDLE v671; // rax
  HANDLE v672; // rax
  _QWORD *v673; // rbx
  unsigned int *v674; // r9
  ULONGLONG v675; // rbx
  ULONGLONG v676; // rax
  HANDLE v677; // rax
  void *v678; // rcx
  unsigned __int64 v679; // rcx
  unsigned int v680; // esi
  HANDLE v681; // rax
  void *v682; // rcx
  HANDLE v683; // rax
  HANDLE v684; // rax
  HANDLE v685; // rax
  HANDLE v686; // rax
  SIZE_T v687; // rsi
  char v688; // bl
  char *v689; // rax
  void *v690; // rdx
  DirectUI *v691; // r9
  unsigned __int8 *v692; // r11
  int v693; // r10d
  UINT v694; // ecx
  UINT v695; // ebx
  ULONGLONG v696; // rax
  void *v697; // r8
  int v698; // esi
  _BYTE *v699; // r14
  unsigned int v700; // esi
  UINT v701; // r9d
  UINT v702; // edi
  signed int v703; // ecx
  UINT v704; // ebx
  char v705; // al
  int v706; // r14d
  _BYTE *v707; // r15
  char *v708; // r13
  unsigned int v709; // r12d
  UINT v710; // r9d
  unsigned __int8 *v711; // rcx
  unsigned int v712; // r11d
  int v713; // esi
  int v714; // r10d
  int v715; // eax
  UINT v716; // r10d
  unsigned int v717; // r8d
  int v718; // esi
  unsigned int v719; // r8d
  UINT v720; // esi
  int v721; // r8d
  unsigned int v722; // esi
  int v723; // r8d
  UINT v724; // esi
  int v725; // r8d
  unsigned int v726; // esi
  int v727; // r8d
  UINT v728; // esi
  unsigned int v729; // ebx
  int v730; // esi
  int v731; // ebx
  UINT v732; // esi
  int v733; // ebx
  int v734; // esi
  int v735; // ebx
  UINT v736; // esi
  int v737; // ebx
  unsigned int v738; // esi
  UINT v739; // ebx
  int v740; // ecx
  UINT v741; // eax
  ULONGLONG j; // rax
  void *v743; // r10
  NTSTATUS v744; // eax
  NTSTATUS v745; // esi
  void *v746; // r9
  void *v747; // r10
  void *v748; // r9
  void *v749; // r10
  NTSTATUS v750; // eax
  void *v751; // r9
  void *v752; // r10
  LPVOID v753; // r9
  ULONGLONG v754; // r10
  UINT *v755; // r9
  ULONGLONG v756; // r10
  UINT v757; // r11d
  UINT v758; // edx
  ULONGLONG v759; // r9
  HANDLE v760; // rax
  size_t v761; // rdi
  void *v762; // rcx
  int v764; // [rsp+28h] [rbp-E0h]
  int v765; // [rsp+30h] [rbp-D8h]
  int v766; // [rsp+58h] [rbp-B0h]
  int v767; // [rsp+58h] [rbp-B0h]
  int v768; // [rsp+58h] [rbp-B0h]
  UINT uAugend; // [rsp+5Ch] [rbp-ACh] BYREF
  UINT v770[2]; // [rsp+60h] [rbp-A8h] BYREF
  size_t ullAugend; // [rsp+68h] [rbp-A0h] BYREF
  UINT v772[2]; // [rsp+70h] [rbp-98h] BYREF
  ULONGLONG v773; // [rsp+78h] [rbp-90h] BYREF
  char v774[8]; // [rsp+80h] [rbp-88h] BYREF
  UINT uAddend[2]; // [rsp+88h] [rbp-80h] BYREF
  UINT puResult; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v777; // [rsp+98h] [rbp-70h]
  unsigned __int8 *v778; // [rsp+A0h] [rbp-68h]
  _DWORD *pullResult_4; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v780; // [rsp+B0h] [rbp-58h]
  LPVOID v781; // [rsp+B8h] [rbp-50h]
  LPVOID Src; // [rsp+C0h] [rbp-48h]
  void *v783; // [rsp+C8h] [rbp-40h]
  UINT v784[4]; // [rsp+D0h] [rbp-38h] BYREF
  size_t pcchLength; // [rsp+E0h] [rbp-28h] BYREF
  ULONGLONG v786; // [rsp+E8h] [rbp-20h] BYREF
  ULONGLONG v787; // [rsp+F0h] [rbp-18h] BYREF
  UINT v788[2]; // [rsp+F8h] [rbp-10h]
  SIZE_T dwBytes; // [rsp+100h] [rbp-8h] BYREF
  ULONGLONG v790; // [rsp+108h] [rbp+0h] BYREF
  UINT v791; // [rsp+110h] [rbp+8h] BYREF
  UINT v792; // [rsp+114h] [rbp+Ch]
  UINT v793[4]; // [rsp+118h] [rbp+10h] BYREF
  UINT v794[2]; // [rsp+128h] [rbp+20h]
  UINT v795; // [rsp+130h] [rbp+28h] BYREF
  bool v796; // [rsp+134h] [rbp+2Ch] BYREF
  char v797; // [rsp+135h] [rbp+2Dh] BYREF
  char v798; // [rsp+136h] [rbp+2Eh] BYREF
  char v799; // [rsp+137h] [rbp+2Fh] BYREF
  ULONGLONG Size; // [rsp+138h] [rbp+30h] BYREF
  ULONGLONG v801; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v802; // [rsp+148h] [rbp+40h]
  int v803; // [rsp+14Ch] [rbp+44h]
  UINT v804; // [rsp+150h] [rbp+48h] BYREF
  UINT v805; // [rsp+154h] [rbp+4Ch] BYREF
  UINT32 numPathArrayElements; // [rsp+158h] [rbp+50h] BYREF
  LPVOID lpMem[2]; // [rsp+160h] [rbp+58h]
  UINT v808; // [rsp+170h] [rbp+68h] BYREF
  UINT v809; // [rsp+174h] [rbp+6Ch] BYREF
  UINT32 numModeInfoArrayElements; // [rsp+178h] [rbp+70h] BYREF
  ULONGLONG v811; // [rsp+180h] [rbp+78h] BYREF
  ULONGLONG v812; // [rsp+188h] [rbp+80h] BYREF
  UINT v813; // [rsp+190h] [rbp+88h]
  UINT v814; // [rsp+194h] [rbp+8Ch]
  UINT v815; // [rsp+198h] [rbp+90h] BYREF
  UINT v816; // [rsp+19Ch] [rbp+94h]
  int v817; // [rsp+1A0h] [rbp+98h]
  UINT v818; // [rsp+1A4h] [rbp+9Ch] BYREF
  UINT v819; // [rsp+1A8h] [rbp+A0h]
  ULONGLONG v820[2]; // [rsp+1B0h] [rbp+A8h]
  UINT *v821; // [rsp+1C0h] [rbp+B8h] BYREF
  HMODULE phModule; // [rsp+1C8h] [rbp+C0h] BYREF
  HMODULE hModule; // [rsp+1D0h] [rbp+C8h] BYREF
  void *v824; // [rsp+1D8h] [rbp+D0h]
  enum PROJECTION_TOPOLOGY_FLAGS *v825; // [rsp+1E0h] [rbp+D8h]
  __int128 v826; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v827; // [rsp+1F8h] [rbp+F0h]
  __int128 v828; // [rsp+208h] [rbp+100h] BYREF
  __int128 v829; // [rsp+218h] [rbp+110h]
  ULONGLONG v830; // [rsp+240h] [rbp+138h] BYREF
  ULONGLONG v831; // [rsp+248h] [rbp+140h] BYREF

  v1 = dword_180749C20;
  v2 = 0LL;
  v3 = a1;
  v825 = a1;
  v802 = 0;
  v791 = -1;
  if ( !dword_180749C20 )
  {
    v799 = 0;
    WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, (__int64)&v799);
    if ( v799 )
    {
      dword_180749C20 = 1;
LABEL_4:
      v4 = 0;
      goto LABEL_972;
    }
    v1 = 2;
    dword_180749C20 = 2;
  }
  if ( v1 == 1 )
  {
    goto LABEL_4;
  }
  numPathArrayElements = 0;
  numModeInfoArrayElements = 0;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(1u, &numPathArrayElements, &numModeInfoArrayElements);
  v6 = DisplayConfigBufferSizes < 0;
  if ( DisplayConfigBufferSizes > 0 )
  {
    v6 = 1;
  }
  if ( v6 || numPathArrayElements <= 1 )
  {
    goto LABEL_4;
  }
  v7 = 72LL * numPathArrayElements;
  if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
  {
    v7 = -1LL;
  }
  v8 = (struct DISPLAYCONFIG_PATH_INFO *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  v9 = (unsigned __int64)numModeInfoArrayElements << 6;
  if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
  {
    v9 = -1LL;
  }
  v10 = (DISPLAYCONFIG_MODE_INFO *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  v12 = -2147024882;
  if ( v8 && v10 )
  {
    v13 = CcdQueryDisplayConfig(1u, &numPathArrayElements, v8, &numModeInfoArrayElements, v10);
    v14 = v13;
    if ( v13 > 0 )
    {
      v14 = (unsigned __int16)v13 | 0x80070000;
    }
    if ( v14 >= 0 )
    {
      uAddend[0] = 0;
      v795 = 0;
      ullAugend = 0LL;
      CDSA_Base<_AdapterInfo>::Create((HDSA *)&ullAugend);
      v14 = _BuildDisplayIndex(
              (__int64)v8,
              v15,
              numPathArrayElements,
              (HDSA *)&ullAugend,
              v764,
              v765,
              0,
              uAddend,
              &v795);
      if ( v14 >= 0 && (int)v795 > 1 )
      {
        v796 = 0;
        v798 = 0;
        v774[0] = 0;
        v797 = 0;
        GetAvailableDisplayInformationFromAdapterInfoList((struct _DSA **)&ullAugend, &v796, &v798, v774, &v797);
        if ( v796 || v797 || v798 && v774[0] )
        {
          v16 = 11;
          if ( (int)uAddend[0] > 1 )
          {
            v16 = 15;
          }
          v802 = v16;
          v2 = 0LL;
        }
        ClearAdapterInfo((struct _DSA **)&ullAugend, 1);
      }
    }
  }
  else
  {
    v14 = -2147024882;
  }
  CZeroInitNew::operator delete(v8);
  CZeroInitNew::operator delete(v11);
  if ( v14 < 0 )
  {
    v4 = v802;
    goto LABEL_972;
  }
  v813 = 0;
  v17 = 0;
  v821 = 0LL;
  v18 = 0;
  v792 = 0;
  v803 = 0;
  v814 = 0;
  v811 = 0LL;
  v817 = 0;
  v19 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((HLOCAL *)&v811, v19);
  v824 = (void *)v811;
  if ( v811 )
  {
    v770[0] = 0;
    *(_OWORD *)v784 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    ProcessHeap = GetProcessHeap();
    v21 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v22 = 0LL;
    v795 = 56;
    v23 = v21;
    v783 = v21;
    v12 = -1073741801;
    if ( !v21 )
    {
      v23 = 0LL;
LABEL_82:
      v766 = v12;
      goto LABEL_83;
    }
    uAddend[0] = 160;
    *v21 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v21[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v21[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v21[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v21[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v21[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v21[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v21[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v21[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v21[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v24 = GetProcessHeap();
    v25 = HeapAlloc(v24, 8u, 8uLL);
    v22 = 0LL;
    v787 = (ULONGLONG)v25;
    v2 = v25;
    if ( !v25 )
    {
      v766 = -1073741801;
      v2 = 0LL;
      v787 = 0LL;
      v788[0] = 0;
      goto LABEL_83;
    }
    *v25 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v788[0] = 8;
    v790 = __rdtsc();
    uAugend = 0;
    puResult = 0;
    v26 = RtlUIntAdd(4u, 4u, &puResult);
    v766 = v26;
    v12 = v26;
    if ( v26 < 0 )
    {
      goto LABEL_83;
    }
    v27 = RtlUIntAdd(0, puResult, &uAugend);
    v12 = v27 | 0x10000000;
    v766 = v27 | 0x10000000;
    if ( v27 < 0 )
    {
      goto LABEL_83;
    }
    puResult = (unsigned int)v22;
    v766 = RtlUIntAdd(v28, 0xA0u, &puResult);
    v12 = v766;
    if ( v766 < 0 )
    {
      goto LABEL_83;
    }
    v29 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v12 = v29 | 0x10000000;
    v766 = v29 | 0x10000000;
    if ( v29 < 0 )
    {
      goto LABEL_83;
    }
    puResult = (unsigned int)v22;
    v766 = RtlUIntAdd(v31, v30, &puResult);
    v12 = v766;
    if ( v766 < 0 )
    {
      goto LABEL_83;
    }
    v32 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v12 = v32 | 0x10000000;
    v766 = v32 | 0x10000000;
    if ( v32 < 0 )
    {
      goto LABEL_83;
    }
    puResult = (unsigned int)v22;
    v766 = RtlUIntAdd(v33, v33 + 4, &puResult);
    v12 = v766;
    if ( v766 < 0 )
    {
      goto LABEL_83;
    }
    v34 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v12 = v34 | 0x10000000;
    v766 = v34 | 0x10000000;
    if ( v34 < 0 )
    {
      goto LABEL_83;
    }
    pcchLength = (size_t)v22;
    v36 = StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v35, &pcchLength);
    v22 = 0LL;
    if ( v36 < 0 )
    {
LABEL_47:
      v12 = -1073741762;
      goto LABEL_82;
    }
    puResult = 0;
    v766 = RtlUIntAdd(4u, 2 * (pcchLength + 1), &puResult);
    v12 = v766;
    if ( v766 < 0 )
    {
      goto LABEL_83;
    }
    v37 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v12 = v37 | 0x10000000;
    v766 = v37 | 0x10000000;
    if ( v37 < 0 )
    {
      goto LABEL_83;
    }
    puResult = (unsigned int)v22;
    v766 = RtlUIntAdd(4u, 4u, &puResult);
    v12 = v766;
    if ( v766 < 0 )
    {
      goto LABEL_83;
    }
    v38 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v12 = v38 | 0x10000000;
    v766 = v38 | 0x10000000;
    if ( v38 < 0 )
    {
      goto LABEL_83;
    }
    puResult = (unsigned int)v22;
    v766 = RtlUIntAdd(v39, v39, &puResult);
    v12 = v766;
    if ( v766 < 0 )
    {
      goto LABEL_83;
    }
    v40 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v12 = v40 | 0x10000000;
    v766 = v40 | 0x10000000;
    if ( v40 < 0 )
    {
      goto LABEL_83;
    }
    v784[1] = uAugend;
    v41 = uAugend;
    v42 = GetProcessHeap();
    v43 = HeapAlloc(v42, 8u, v41);
    v22 = 0LL;
    if ( !v43 )
    {
      v12 = -1073741801;
      goto LABEL_82;
    }
    *(_QWORD *)&v784[2] = v43;
    v784[0] = 0;
    LODWORD(pullResult_4) = 0;
    v778 = 0LL;
    pcchLength = (size_t)v43;
    v45 = RtlULongLongAdd((ULONGLONG)v43, 4uLL, (ULONGLONG *)&pullResult_4);
    v22 = 0LL;
    v766 = v45;
    v12 = v45;
    if ( v45 < 0 )
    {
      goto LABEL_83;
    }
    if ( (unsigned __int64)(v46 + 2) > *(_QWORD *)&v784[2] + (unsigned __int64)v784[1] )
    {
LABEL_59:
      v12 = -1073741789;
      goto LABEL_82;
    }
    v47 = pullResult_4;
    *v46 = 4;
    *v47 = 0;
    v44 = ++v784[0];
    LODWORD(pullResult_4) = 0;
    v778 = 0LL;
    if ( !v23 )
    {
      goto LABEL_80;
    }
    v48 = uAddend[0];
    if ( *(_QWORD *)&v784[2] )
    {
      v52 = *(UINT **)&v784[2];
      v53 = 0;
      pcchLength = *(_QWORD *)&v784[2];
      while ( v53 < v44 )
      {
        v54 = *v52;
        uAddend[0] = 0;
        v766 = RtlUIntAdd(4u, v54, uAddend);
        v12 = v766;
        if ( v766 < 0 )
        {
          goto LABEL_574;
        }
        v12 = RtlULongLongAdd(v55, uAddend[0], &pcchLength);
        v766 = v12;
        if ( v12 < 0 )
        {
          goto LABEL_574;
        }
        v52 = (UINT *)pcchLength;
        ++v53;
      }
      v766 = RtlULongLongAdd((ULONGLONG)v52, 4uLL, (ULONGLONG *)&pullResult_4);
      v12 = v766;
      if ( v766 >= 0 )
      {
        if ( (unsigned __int64)v56 + v57 + 4 > *(_QWORD *)&v784[2] + (unsigned __int64)v784[1] )
        {
          goto LABEL_74;
        }
        *v56 = v57;
        memcpy_0(pullResult_4, v23, v57);
        v51 = v784[0];
        goto LABEL_66;
      }
      v22 = 0LL;
    }
    else
    {
      uAddend[0] = 0;
      v49 = RtlUIntAdd(4u, v48, uAddend);
      v22 = 0LL;
      v766 = v49;
      v12 = v49;
      if ( v49 < 0 )
      {
        goto LABEL_83;
      }
      v50 = RtlUIntAdd(v784[1], uAddend[0], &v784[1]);
      v51 = v784[0];
      v12 = v50;
      v766 = v50;
      if ( v50 >= 0 )
      {
LABEL_66:
        v784[0] = ++v51;
        goto LABEL_78;
      }
    }
    if ( v12 < 0 )
    {
      goto LABEL_83;
    }
LABEL_78:
    LODWORD(pullResult_4) = 0;
    v778 = 0LL;
    if ( v2 )
    {
      if ( !v788[0] )
      {
        goto LABEL_80;
      }
    }
    else if ( v788[0] )
    {
LABEL_80:
      v12 = -1073741811;
      goto LABEL_81;
    }
    if ( *(_QWORD *)&v784[2] )
    {
      v81 = *(UINT **)&v784[2];
      v82 = 0;
      pcchLength = *(_QWORD *)&v784[2];
      while ( v82 < v51 )
      {
        v83 = *v81;
        uAddend[0] = 0;
        v766 = RtlUIntAdd(4u, v83, uAddend);
        v12 = v766;
        if ( v766 < 0 )
        {
          goto LABEL_574;
        }
        v12 = RtlULongLongAdd(v84, uAddend[0], &pcchLength);
        v766 = v12;
        if ( v12 < 0 )
        {
          goto LABEL_574;
        }
        v81 = (UINT *)pcchLength;
        ++v82;
      }
      v766 = RtlULongLongAdd((ULONGLONG)v81, 4uLL, (ULONGLONG *)&pullResult_4);
      v12 = v766;
      if ( v766 >= 0 )
      {
        v87 = v86;
        if ( (unsigned __int64)v85 + v86 + 4 > *(_QWORD *)&v784[2] + (unsigned __int64)v784[1] )
        {
          goto LABEL_74;
        }
        *v85 = v86;
        v22 = 0LL;
        if ( v2 )
        {
          memcpy_0(pullResult_4, v2, v87);
          v22 = 0LL;
        }
        v80 = v784[0];
        goto LABEL_109;
      }
      v22 = 0LL;
    }
    else
    {
      uAddend[0] = 0;
      v78 = RtlUIntAdd(4u, v788[0], uAddend);
      v22 = 0LL;
      v766 = v78;
      v12 = v78;
      if ( v78 < 0 )
      {
        goto LABEL_83;
      }
      v79 = RtlUIntAdd(v784[1], uAddend[0], &v784[1]);
      v80 = v784[0];
      v12 = v79;
      v766 = v79;
      if ( v79 >= 0 )
      {
LABEL_109:
        v784[0] = ++v80;
        goto LABEL_122;
      }
    }
    if ( v12 < 0 )
    {
      goto LABEL_83;
    }
LABEL_122:
    LODWORD(pullResult_4) = 0;
    v778 = 0LL;
    if ( *(_DWORD **)&v784[2] == v22 )
    {
      uAddend[0] = (unsigned int)v22;
      v766 = RtlUIntAdd(4u, 8u, uAddend);
      v12 = v766;
      if ( v766 < 0 )
      {
        goto LABEL_83;
      }
      v88 = RtlUIntAdd(v784[1], uAddend[0], &v784[1]);
      v90 = v784[0];
      v12 = v88;
      v766 = v88;
      if ( v88 >= 0 )
      {
        goto LABEL_125;
      }
    }
    else
    {
      v91 = *(UINT **)&v784[2];
      pcchLength = *(_QWORD *)&v784[2];
      while ( (unsigned int)v22 < v80 )
      {
        v92 = *v91;
        uAddend[0] = 0;
        v766 = RtlUIntAdd(4u, v92, uAddend);
        v12 = v766;
        if ( v766 < 0 )
        {
          goto LABEL_574;
        }
        v766 = RtlULongLongAdd(v93, uAddend[0], &pcchLength);
        v12 = v766;
        if ( v766 < 0 )
        {
          goto LABEL_574;
        }
        v91 = (UINT *)pcchLength;
        LODWORD(v22) = v94 + 1;
      }
      v95 = RtlULongLongAdd((ULONGLONG)v91, 4uLL, (ULONGLONG *)&pullResult_4);
      v22 = 0LL;
      v766 = v95;
      v12 = v95;
      if ( v95 >= 0 )
      {
        if ( (unsigned __int64)(v96 + 3) > *(_QWORD *)&v784[2] + (unsigned __int64)v784[1] )
        {
          goto LABEL_59;
        }
        v97 = (ULONGLONG *)pullResult_4;
        v98 = v790;
        *v96 = 8;
        *v97 = v98;
        v90 = v784[0];
LABEL_125:
        v784[0] = v90 + 1;
        goto LABEL_135;
      }
    }
    if ( v12 < 0 )
    {
      goto LABEL_83;
    }
LABEL_135:
    ullAugend = (size_t)v22;
    v99 = StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v89, &ullAugend);
    v22 = 0LL;
    if ( v99 < 0 )
    {
      goto LABEL_47;
    }
    v766 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
    v12 = v766;
    if ( v766 < 0 )
    {
LABEL_154:
      if ( v12 < 0 )
      {
        goto LABEL_83;
      }
      LODWORD(pullResult_4) = 0;
      v778 = 0LL;
      if ( *(_DWORD **)&v784[2] == v22 )
      {
        uAddend[0] = (unsigned int)v22;
        v766 = RtlUIntAdd(4u, 4u, uAddend);
        v12 = v766;
        if ( v766 < 0 )
        {
          goto LABEL_83;
        }
        v110 = RtlUIntAdd(v784[1], uAddend[0], &v784[1]);
        v111 = v784[0];
        v12 = v110;
        v766 = v110;
        if ( v110 >= 0 )
        {
          goto LABEL_158;
        }
      }
      else
      {
        v112 = *(UINT **)&v784[2];
        pcchLength = *(_QWORD *)&v784[2];
        while ( (unsigned int)v22 < v100 )
        {
          v113 = *v112;
          uAddend[0] = 0;
          v766 = RtlUIntAdd(4u, v113, uAddend);
          v12 = v766;
          if ( v766 < 0 )
          {
            goto LABEL_574;
          }
          v766 = RtlULongLongAdd(v114, uAddend[0], &pcchLength);
          v12 = v766;
          if ( v766 < 0 )
          {
            goto LABEL_574;
          }
          v112 = (UINT *)pcchLength;
          LODWORD(v22) = v115 + 1;
        }
        v116 = RtlULongLongAdd((ULONGLONG)v112, 4uLL, (ULONGLONG *)&pullResult_4);
        v22 = 0LL;
        v766 = v116;
        v12 = v116;
        if ( v116 >= 0 )
        {
          if ( (unsigned __int64)(v117 + 2) > *(_QWORD *)&v784[2] + (unsigned __int64)v784[1] )
          {
            goto LABEL_59;
          }
          v118 = pullResult_4;
          *v117 = 4;
          *v118 = 0;
          v111 = v784[0];
LABEL_158:
          v784[0] = ++v111;
          goto LABEL_168;
        }
      }
      if ( v12 < 0 )
      {
        goto LABEL_83;
      }
LABEL_168:
      LODWORD(pullResult_4) = 0;
      v778 = 0LL;
      if ( *(_DWORD **)&v784[2] == v22 )
      {
        uAddend[0] = (unsigned int)v22;
        v766 = RtlUIntAdd(4u, 4u, uAddend);
        v12 = v766;
        if ( v766 < 0 )
        {
          goto LABEL_83;
        }
        v766 = RtlUIntAdd(v784[1], uAddend[0], &v784[1]);
        v12 = v766;
        if ( v766 >= 0 )
        {
          goto LABEL_171;
        }
      }
      else
      {
        v120 = *(UINT **)&v784[2];
        pcchLength = *(_QWORD *)&v784[2];
        while ( (unsigned int)v22 < v111 )
        {
          v121 = *v120;
          uAddend[0] = 0;
          v766 = RtlUIntAdd(4u, v121, uAddend);
          v12 = v766;
          if ( v766 < 0 )
          {
            goto LABEL_574;
          }
          v766 = RtlULongLongAdd(v122, uAddend[0], &pcchLength);
          v12 = v766;
          if ( v766 < 0 )
          {
            goto LABEL_574;
          }
          v120 = (UINT *)pcchLength;
          LODWORD(v22) = v123 + 1;
        }
        v124 = RtlULongLongAdd((ULONGLONG)v120, 4uLL, (ULONGLONG *)&pullResult_4);
        v22 = 0LL;
        v766 = v124;
        v12 = v124;
        if ( v124 >= 0 )
        {
          if ( (unsigned __int64)(v125 + 2) > *(_QWORD *)&v784[2] + (unsigned __int64)v784[1] )
          {
            goto LABEL_59;
          }
          v126 = pullResult_4;
          *v125 = v119;
          *v126 = v119;
LABEL_171:
          ++v784[0];
          goto LABEL_181;
        }
      }
      if ( v12 < 0 )
      {
        goto LABEL_83;
      }
LABEL_181:
      uAddend[0] = (unsigned int)v22;
      v766 = RtlUIntAdd(v119, v119, uAddend);
      v12 = v766;
      if ( v766 < 0 )
      {
        goto LABEL_83;
      }
      uAugend = uAddend[0];
      uAddend[0] = (unsigned int)v22;
      v766 = RtlUIntAdd(v127, 8u, uAddend);
      v12 = v766;
      if ( v766 < 0 )
      {
        goto LABEL_83;
      }
      v766 = RtlUIntAdd(v128, uAddend[0], &uAugend);
      v12 = v766;
      if ( v766 < 0 )
      {
        goto LABEL_193;
      }
      uAddend[0] = (unsigned int)v22;
      v766 = RtlUIntAdd(v129, v129, uAddend);
      v12 = v766;
      if ( v766 < 0 )
      {
        goto LABEL_83;
      }
      v766 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
      v12 = v766;
      if ( v766 < 0 )
      {
        goto LABEL_193;
      }
      uAddend[0] = (unsigned int)v22;
      v766 = RtlUIntAdd(v130, v130, uAddend);
      v12 = v766;
      if ( v766 < 0 )
      {
        goto LABEL_83;
      }
      v766 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
      v12 = v766;
      if ( v766 < 0 )
      {
        goto LABEL_193;
      }
      uAddend[0] = (unsigned int)v22;
      v766 = RtlUIntAdd(v131, v131, uAddend);
      v12 = v766;
      if ( v766 < 0 )
      {
        goto LABEL_83;
      }
      v766 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
      v12 = v766;
      if ( v766 < 0 )
      {
        goto LABEL_193;
      }
      uAddend[0] = (unsigned int)v22;
      v766 = RtlUIntAdd(v132, v132, uAddend);
      v12 = v766;
      if ( v766 < 0 )
      {
        goto LABEL_83;
      }
      v766 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
      v12 = v766;
      if ( v766 < 0 )
      {
LABEL_193:
        if ( v12 < 0 )
        {
          goto LABEL_83;
        }
      }
      else
      {
        v770[0] = uAugend;
      }
      v781 = v22;
      puResult = (unsigned int)v22;
      v133 = v22;
      v773 = (ULONGLONG)v22;
      v777 = v22;
      v788[0] = (unsigned int)v22;
      Size = (ULONGLONG)v22;
      uAddend[0] = (unsigned int)v22;
      v780 = v22;
      v831 = (ULONGLONG)v22;
      pcchLength = __rdtsc();
      v805 = 8;
      v135 = RtlUIntAdd(8u, v784[1], &v805);
      if ( v135 < 0 )
      {
LABEL_205:
        v12 = v135 | 0x10000000;
        v766 = v12;
        if ( v12 < 0 )
        {
LABEL_288:
          v232 = (const void **)v773;
          goto LABEL_289;
        }
        v144 = (unsigned __int8 *)v781;
        ullAugend = (size_t)v22;
        if ( !v781 )
        {
          v12 = -805306355;
          goto LABEL_82;
        }
        if ( !v134
          || (dwBytes = v134 + 8LL,
              v145 = (char *)DirectUI::HAlloc((DirectUI *)dwBytes),
              v146 = 0,
              pcchLength = (size_t)v145,
              (v147 = v145) == 0LL) )
        {
          v232 = (const void **)v773;
          v12 = -805306367;
          v766 = -805306367;
          goto LABEL_290;
        }
        v148 = 0LL;
        v774[0] = 0;
        if ( puResult )
        {
          v149 = 0;
          do
          {
            v149 ^= v144[v148++];
          }
          while ( v148 < puResult );
          v774[0] = v149;
        }
        v150 = v147;
        v830 = 0xC81ECB17B1B54A58uLL;
        v151 = -1;
        Src = v150;
        uAugend = 0;
        v152 = v144;
        v153 = 0;
        v154 = puResult & 7;
        if ( (puResult & 7) != 0 )
        {
          uAugend = 0;
          v155 = v770[0];
          v156 = 56;
          v157 = 0;
          do
          {
            v158 = *v152++;
            if ( v157 >= 4 )
            {
              v159 = (v158 << v156) | uAugend;
              uAugend = v159;
            }
            else
            {
              v159 = uAugend;
              v146 |= v158 << (v156 - 32);
            }
            ++v157;
            v156 -= 8;
          }
          while ( (int)v157 < (int)v154 );
          v133 = (UINT *)v773;
          v153 = v146 ^ 0xB17A307A;
          v160 = v159 ^ 0x42F6B18D;
          v161 = v146 ^ 0xB17A307A;
          v767 = 0;
          v162 = v159 ^ 0x42F6B18D;
          do
          {
            v770[0] = v155;
            uAugend = v159;
            *(_QWORD *)v794 = (char *)Src + 1;
            if ( v767 >= 4 )
            {
              v162 = (v162 << 8) | HIBYTE(v162);
              v163 = v162;
            }
            else
            {
              v161 = (v161 << 8) | HIBYTE(v161);
              v163 = v161;
            }
            *(_BYTE *)Src = v163;
            ++v767;
            v155 = v770[0];
            Src = *(LPVOID *)v794;
            v159 = uAugend;
          }
          while ( v767 < (int)v154 );
          v150 = *(char **)v794;
          Src = *(LPVOID *)v794;
          v781 = v144;
          v783 = v23;
          v787 = (ULONGLONG)v2;
          if ( v154 > 4 )
          {
            v164 = v146;
            v151 = v160 >> (8 * (8 - v154)) << (8 * (8 - v154));
LABEL_227:
            v150 = (char *)Src;
            goto LABEL_231;
          }
          v164 = v146;
          v151 = 0;
          if ( v154 < 4 )
          {
            v153 = v153 >> (8 * (4 - v154)) << (8 * (4 - v154));
            goto LABEL_227;
          }
        }
        else
        {
          v164 = 0;
        }
LABEL_231:
        v778 = (unsigned __int8 *)((unsigned __int64)puResult >> 3);
        if ( v778 )
        {
          v165 = uAugend;
          v166 = (char *)v778;
          v794[0] = 19032;
          v772[0] = WORD1(v830);
          v768 = HIWORD(v830);
          v167 = HIDWORD(v830) ^ 0xB1B54A58;
          Src = v150 + 7;
          v168 = v152 + 2;
          do
          {
            v169 = v168[1] | ((*v168 | ((*(v168 - 1) | (*(v168 - 2) << 8)) << 8)) << 8);
            v170 = v168[5] | ((v168[4] | ((v168[3] | (v168[2] << 8)) << 8)) << 8);
            v778 = v168 + 8;
            v171 = v170 ^ v151;
            v172 = v169 ^ HIDWORD(v830) ^ (v171 - 19032) ^ v153;
            v173 = (__ROR4__(v172, 7) + WORD1(v830) * __ROR4__(v172 ^ HIDWORD(v830), 15)) ^ v171;
            v174 = (WORD2(v830) * __ROR4__(v173 - 1313519016, 9) - __ROR4__(v173, 10)) ^ v172;
            v175 = (__ROR4__(v174, 27) + HIWORD(v830) * __ROR4__(WORD2(v830) ^ v174, 28)) ^ v173;
            v176 = (HIDWORD(v830) - (v175 ^ 0xB1B54A58)) ^ v174;
            v177 = (WORD1(v830) * (v176 - 19032) - (v176 >> 6)) ^ v175;
            v178 = (19032 * (WORD2(v830) ^ __ROR4__(v177, 15))) ^ v176;
            v179 = (WORD2(v830) * (v768 + __ROR4__(~v178, 3))) ^ v177;
            v180 = (v179 - HIDWORD(v830) - 19032) ^ v178;
            v181 = (v772[0] * (v768 ^ v180)) ^ __ROR4__(v180, 10) ^ v179;
            v182 = __ROR4__(v181, 3) ^ (WORD2(v830) * __ROR4__(v181 ^ 0x4A58, 26)) ^ v180;
            v183 = (19032 * (__ROR4__(v182, 15) - HIWORD(v830))) ^ v181;
            v184 = (v183 >> 15) ^ (19032 * ((8 * (v183 - WORD2(v830))) | ((v183 - WORD2(v830)) >> 29))) ^ (v183 >> 1) ^ (19032 * (HIWORD(v830) ^ v183)) ^ v182;
            v185 = (WORD1(v830) * (v184 - WORD2(v830)) - (v184 >> 13)) ^ v183;
            v186 = __ROR4__(v185, 11) ^ (WORD2(v830) * __ROR4__(-1313519016 - v185, 9)) ^ v184;
            v187 = (v186 - HIWORD(v830) + 1313519016) ^ v185;
            v188 = (19032 * (v772[0] ^ v187) - __ROR4__(v187, 7)) ^ v186;
            v189 = (WORD1(v830) * __ROR4__(HIWORD(v830) ^ v188, 28) - __ROR4__(v188, 16)) ^ v187;
            v190 = (__ROR4__(v189, 4) + WORD2(v830) * __ROR4__(-1313519016 - v189, 10)) ^ v188;
            v191 = __ROR4__(v190, 9) ^ (HIWORD(v830) * __ROR4__(v190 + 1313519016, 4)) ^ v189;
            v192 = (19032 * __ROR4__(v191 ^ HIDWORD(v830), 24) - __ROR4__(v191, 30)) ^ v190;
            v193 = (WORD1(v830) * __ROR4__(HIDWORD(v830) - v192, 11) - __ROR4__(v192, 12)) ^ v191;
            v194 = (v193 >> 8) ^ (WORD2(v830) * (WORD1(v830) ^ v193)) ^ v192;
            v195 = v194 ^ v167 ^ v193;
            v153 = v164 ^ v194;
            v196 = v165 ^ v195;
            v197 = Src;
            v794[0] = v196;
            v198 = ((unsigned __int64)v153 >> 8) | (v153 << 24);
            *((char *)Src - 4) = v153;
            *v197 = v196;
            *(v197 - 5) = (unsigned __int64)v153 >> 8;
            *(v197 - 1) = BYTE1(v196);
            *(v197 - 6) = (unsigned __int16)((unsigned __int64)v153 >> 8) >> 8;
            v199 = (((v196 >> 8) | (v196 << 24)) >> 8) | (((v196 >> 8) | (v196 << 24)) << 24);
            *(v197 - 2) = (unsigned __int16)(v196 >> 8) >> 8;
            *(v197 - 7) = __ROR4__((v198 >> 8) | (v198 << 24), 8);
            Src = (char *)Src + 8;
            v164 = v169;
            v151 = v794[0];
            v168 = v778;
            *(v197 - 3) = __ROR4__(v199, 8);
            v165 = v170;
            --v166;
          }
          while ( v166 );
          v2 = (void *)v787;
          v23 = v783;
          v133 = (UINT *)v773;
        }
        *(_QWORD *)(pcchLength + puResult) = (unsigned __int8)v774[0];
        v200 = GetProcessHeap();
        v201 = HeapAlloc(v200, 8u, 0x30uLL);
        v783 = v201;
        v202 = 0LL;
        if ( v201 )
        {
          v202 = v201;
        }
        Src = v202;
        v778 = 0LL;
        v203 = v201 == 0LL ? 0xC0000017 : 0;
        if ( v201 )
        {
          v204 = Src;
          *(_DWORD *)Src = dwBytes;
          v205 = GetProcessHeap();
          v206 = HeapAlloc(v205, 8u, (unsigned int)dwBytes);
          if ( v206
            && (v204[1] = v206,
                memcpy_0(v206, (const void *)pcchLength, (unsigned int)dwBytes),
                v787 = (ULONGLONG)v781,
                v772[0] = v770[0],
                *((_DWORD *)v204 + 4) = 160,
                v207 = GetProcessHeap(),
                (v208 = HeapAlloc(v207, 8u, 0xA0uLL)) != 0LL) )
          {
            v204[3] = v208;
            v222 = (_OWORD *)v204[3];
            v781 = (LPVOID)v787;
            v770[0] = v772[0];
            *v222 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
            v222[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
            v222[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
            v222[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
            v222[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
            v222[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
            v222[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
            v222[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
            v222[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
            v222[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
            *((_DWORD *)v204 + 8) = 8;
            v223 = GetProcessHeap();
            v224 = HeapAlloc(v223, 8u, 8uLL);
            if ( v224 )
            {
              v204[5] = v224;
              v225 = Src;
              v203 = 0;
              **((_QWORD **)Src + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
              v214 = (size_t)v225;
              goto LABEL_251;
            }
            v203 = -1073741801;
            v770[0] = v772[0];
            v781 = (LPVOID)v787;
          }
          else
          {
            v203 = -1073741801;
          }
        }
        v209 = Src;
        if ( Src )
        {
          v778 = (unsigned __int8 *)*((_QWORD *)Src + 1);
          if ( v778 )
          {
            v210 = GetProcessHeap();
            HeapFree(v210, 0, v778);
            v209 = Src;
            *((_QWORD *)Src + 1) = 0LL;
          }
          v778 = (unsigned __int8 *)v209[3];
          if ( v778 )
          {
            v211 = GetProcessHeap();
            HeapFree(v211, 0, v778);
            v209 = Src;
            *((_QWORD *)Src + 3) = 0LL;
          }
          v778 = (unsigned __int8 *)v209[5];
          if ( v778 )
          {
            v212 = GetProcessHeap();
            HeapFree(v212, 0, v778);
            *((_QWORD *)Src + 5) = 0LL;
          }
          v213 = GetProcessHeap();
          HeapFree(v213, 0, Src);
        }
        if ( v203 < 0 )
        {
LABEL_252:
          v783 = v23;
          v787 = (ULONGLONG)v2;
          v773 = (ULONGLONG)v133;
          v215 = GetProcessHeap();
          HeapFree(v215, 0, (LPVOID)pcchLength);
          v216 = ullAugend;
          if ( ullAugend )
          {
            v778 = *(unsigned __int8 **)(ullAugend + 8);
            if ( v778 )
            {
              v217 = GetProcessHeap();
              HeapFree(v217, 0, v778);
              v216 = ullAugend;
              *(_QWORD *)(ullAugend + 8) = 0LL;
            }
            v778 = *(unsigned __int8 **)(v216 + 24);
            if ( v778 )
            {
              v218 = GetProcessHeap();
              HeapFree(v218, 0, v778);
              v216 = ullAugend;
              *(_QWORD *)(ullAugend + 24) = 0LL;
            }
            v778 = *(unsigned __int8 **)(v216 + 40);
            if ( v778 )
            {
              v219 = GetProcessHeap();
              HeapFree(v219, 0, v778);
              *(_QWORD *)(ullAugend + 40) = 0LL;
            }
            v220 = GetProcessHeap();
            HeapFree(v220, 0, (LPVOID)ullAugend);
            v221 = v781;
            v773 = (ULONGLONG)v133;
            v787 = (ULONGLONG)v2;
            v783 = v23;
          }
          else
          {
            v221 = v781;
          }
          v12 = v203 | 0x10000000;
          dwBytes = (SIZE_T)v221;
          v766 = v12;
          Src = v133;
          if ( v12 < 0 )
          {
            goto LABEL_287;
          }
          v226 = *v133;
          v819 = 0;
          uAugend = 4;
          v228 = RtlUIntAdd(4u, v226, &uAugend);
          if ( v228 >= 0 )
          {
            v228 = RtlUIntAdd(uAugend, v227, &uAugend);
            if ( v228 >= 0 )
            {
              v228 = RtlUIntAdd(uAugend, v133[4], &uAugend);
              if ( v228 >= 0 )
              {
                v228 = RtlUIntAdd(uAugend, 4u, &uAugend);
                if ( v228 >= 0 )
                {
                  v228 = RtlUIntAdd(uAugend, v133[8], &uAugend);
                  if ( v228 >= 0 )
                  {
                    v819 = uAugend;
                    v229 = uAugend;
                    v230 = GetProcessHeap();
                    v231 = HeapAlloc(v230, 8u, v229);
                    v232 = (const void **)v773;
                    v22 = 0LL;
                    pcchLength = (size_t)v231;
                    if ( !v231 )
                    {
                      v262 = STATUS_NO_MEMORY;
LABEL_317:
                      v12 = v262 | 0x10000000;
LABEL_435:
                      v766 = v12;
                      goto LABEL_289;
                    }
                    *v231 = *(_DWORD *)v773;
                    v830 = (ULONGLONG)v231;
                    v233 = RtlULongLongAdd((ULONGLONG)v231, 4uLL, &v830);
                    ullAugend = v234;
                    v228 = v233;
                    if ( v233 < 0 )
                    {
                      goto LABEL_280;
                    }
                    memcpy_0((void *)v830, v232[1], *(unsigned int *)v232);
                    v228 = RtlULongLongAdd(v830, *(unsigned int *)v232, &v830);
                    v234 = pcchLength;
                    ullAugend = pcchLength;
                    if ( v228 < 0 )
                    {
                      goto LABEL_280;
                    }
                    v235 = v830;
                    *(_DWORD *)v830 = *((_DWORD *)v232 + 4);
                    v236 = RtlULongLongAdd(v235, 4uLL, &v830);
                    v234 = v237;
                    v228 = v236;
                    ullAugend = v237;
                    if ( v236 < 0 )
                    {
                      goto LABEL_280;
                    }
                    memcpy_0((void *)v830, v232[3], *((unsigned int *)v232 + 4));
                    v228 = RtlULongLongAdd(v830, *((unsigned int *)v232 + 4), &v830);
                    v234 = pcchLength;
                    ullAugend = pcchLength;
                    if ( v228 < 0 )
                    {
                      goto LABEL_280;
                    }
                    v238 = v830;
                    *(_DWORD *)v830 = *((_DWORD *)v232 + 8);
                    v239 = RtlULongLongAdd(v238, 4uLL, &v830);
                    v234 = v240;
                    v228 = v239;
                    ullAugend = v240;
                    if ( v239 < 0
                      || (memcpy_0((void *)v830, v232[5], *((unsigned int *)v232 + 8)),
                          v228 = RtlULongLongAdd(v830, *((unsigned int *)v232 + 8), &v830),
                          ullAugend = pcchLength,
                          v234 = pcchLength,
                          v228 < 0) )
                    {
LABEL_280:
                      if ( v234 )
                      {
                        v241 = GetProcessHeap();
                        HeapFree(v241, 0, (LPVOID)ullAugend);
                      }
                    }
                    else
                    {
                      v777 = (LPVOID)pcchLength;
                      v788[0] = v819;
                    }
                  }
                }
              }
            }
          }
          v12 = v228 | 0x10000000;
          v766 = v12;
          if ( v12 < 0 )
          {
LABEL_287:
            v22 = 0LL;
            goto LABEL_288;
          }
          v809 = 8;
          v242 = RtlUIntAdd(8u, v770[0], &v809);
          v12 = v242 | 0x10000000;
          v766 = v242 | 0x10000000;
          if ( v242 < 0 )
          {
            v22 = 0LL;
            goto LABEL_288;
          }
          v245 = (v809 + 7) & 0xFFFFFFF8;
          if ( v245 < v809 )
          {
            v12 = -1073741675;
LABEL_286:
            v766 = v12;
            goto LABEL_287;
          }
          v232 = (const void **)Src;
          v818 = (v809 + 7) & 0xFFFFFFF8;
          v777 = v243;
          v781 = v244;
          v766 = RtlUIntAdd(v245, 8u, &v818);
          v12 = v766;
          if ( v766 < 0 )
          {
            v22 = 0LL;
            goto LABEL_289;
          }
          v265 = v264;
          v781 = v264;
          v22 = 0LL;
          v777 = v263;
          if ( !*(_QWORD *)&v784[2] )
          {
            v12 = -1073741811;
            goto LABEL_435;
          }
          v773 = (ULONGLONG)v232;
          v777 = v263;
          if ( v784[0] <= 1 )
          {
            v12 = -1073741811;
            v766 = -1073741811;
            goto LABEL_288;
          }
          v266 = *(UINT **)&v784[2];
          ullAugend = *(_QWORD *)&v784[2];
          v787 = (ULONGLONG)v2;
          v783 = v23;
          v781 = v265;
          while ( !(_DWORD)v22 )
          {
            v267 = *v266;
            v766 = RtlULongLongAdd((ULONGLONG)v266, 4uLL, &ullAugend);
            v12 = v766;
            if ( v766 < 0 )
            {
              goto LABEL_287;
            }
            v766 = RtlULongLongAdd(ullAugend, v267, &ullAugend);
            v12 = v766;
            if ( v766 < 0 )
            {
              goto LABEL_287;
            }
            v266 = (UINT *)ullAugend;
            LODWORD(v22) = v268 + 1;
          }
          v794[0] = *v266;
          v269 = RtlULongLongAdd((ULONGLONG)v266, 4uLL, &ullAugend);
          v22 = 0LL;
          v766 = v269;
          v12 = v269;
          if ( v269 < 0 )
          {
            goto LABEL_288;
          }
          v777 = v270;
          if ( !*(_QWORD *)&v784[2] || (v777 = v270, v784[0] <= 2) )
          {
            v12 = -1073741811;
LABEL_331:
            v766 = v12;
            goto LABEL_288;
          }
          v271 = *(unsigned int **)&v784[2];
          ullAugend = *(_QWORD *)&v784[2];
          while ( (unsigned int)v22 < 2 )
          {
            v272 = *v271;
            v766 = RtlULongLongAdd((ULONGLONG)v271, 4uLL, &ullAugend);
            v12 = v766;
            if ( v766 < 0 )
            {
              goto LABEL_287;
            }
            v766 = RtlULongLongAdd(ullAugend, v272, &ullAugend);
            v12 = v766;
            if ( v766 < 0 )
            {
              goto LABEL_287;
            }
            v271 = (unsigned int *)ullAugend;
            LODWORD(v22) = v273 + 1;
          }
          v766 = RtlULongLongAdd((ULONGLONG)v271, 4uLL, &ullAugend);
          v12 = v766;
          if ( v766 < 0 )
          {
            goto LABEL_287;
          }
          v777 = v274;
          uAugend = 4;
          v766 = RtlUIntAdd(4u, v818, &uAugend);
          v12 = v766;
          if ( v766 < 0
            || (v766 = RtlUIntAdd(uAugend, v275, &uAugend), v12 = v766, v766 < 0)
            || (v766 = RtlUIntAdd(uAugend, v794[0], &uAugend), v12 = v766, v766 < 0)
            || (v766 = RtlUIntAdd(uAugend, 4u, &uAugend), v12 = v766, v766 < 0) )
          {
            v22 = 0LL;
          }
          else
          {
            v279 = RtlUIntAdd(uAugend, v278, &uAugend);
            v22 = 0LL;
            v766 = v279;
            v12 = v279;
            if ( v279 >= 0 )
            {
              v277 = uAugend;
              goto LABEL_347;
            }
          }
          if ( v12 < 0 )
          {
            goto LABEL_288;
          }
LABEL_347:
          v777 = v276;
          if ( v277 > 0x400000 )
          {
            v12 = -2147418113;
            goto LABEL_331;
          }
          uAddend[0] = v277;
          v280 = v277;
          v281 = GetProcessHeap();
          v282 = HeapAlloc(v281, 8u, v280);
          v283 = Size;
          if ( v282 )
          {
            v283 = (ULONGLONG)v282;
          }
          Size = v283;
          v12 = v282 != 0LL ? 0x10000000 : -805306345;
          v766 = v12;
          if ( !v282 )
          {
            goto LABEL_287;
          }
          phModule = 0LL;
          v828 = 0LL;
          v829 = 0LL;
          if ( !v777 || !v283 )
          {
            v12 = -2147024809;
            goto LABEL_286;
          }
          LODWORD(v829) = v788[0];
          *(_QWORD *)((char *)&v829 + 4) = uAddend[0];
          *(_QWORD *)&v828 = v777;
          *((_QWORD *)&v828 + 1) = v283;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
            && (v285 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
          {
            v286 = v285(134LL, &v828);
            v12 = v286 | 0x10000000;
            v766 = v286 | 0x10000000;
            if ( v286 >= 0 )
            {
              v287 = DWORD1(v829);
LABEL_371:
              ullAugend = 0LL;
              v770[0] = 0;
              *(_QWORD *)uAddend = Size;
              if ( v287 < 4 )
              {
LABEL_372:
                v12 = -805306306;
                goto LABEL_286;
              }
              v288 = *(unsigned int *)Size;
              v794[0] = *(_DWORD *)Size;
              v289 = RtlULongLongAdd(Size, 4uLL, (ULONGLONG *)uAddend);
              v22 = 0LL;
              v290 = v289;
              if ( v289 >= 0 )
              {
                v290 = RtlUIntAdd(0, 4u, v770);
                if ( v290 >= 0 )
                {
                  if ( v291 - v770[0] < (unsigned int)v288 )
                  {
LABEL_376:
                    v12 = -805306306;
                    goto LABEL_331;
                  }
                  *(_QWORD *)v788 = *(_QWORD *)uAddend;
                  pcchLength = v288;
                  v290 = RtlULongLongAdd(*(ULONGLONG *)uAddend, v288, (ULONGLONG *)uAddend);
                  if ( v290 >= 0 )
                  {
                    v290 = RtlUIntAdd(v770[0], v288, v770);
                    if ( v290 >= 0 )
                    {
                      if ( v292 - v770[0] < 4 )
                      {
                        goto LABEL_376;
                      }
                      LODWORD(v801) = **(_DWORD **)uAddend;
                      v290 = RtlULongLongAdd(*(ULONGLONG *)uAddend, 4uLL, (ULONGLONG *)uAddend);
                      if ( v290 >= 0 )
                      {
                        v290 = RtlUIntAdd(v770[0], 4u, v770);
                        if ( v290 >= 0 )
                        {
                          if ( v293 - v770[0] < (unsigned int)v294 )
                          {
                            goto LABEL_376;
                          }
                          Src = *(LPVOID *)uAddend;
                          dwBytes = v294;
                          v290 = RtlULongLongAdd(*(ULONGLONG *)uAddend, (unsigned int)v294, (ULONGLONG *)uAddend);
                          if ( v290 >= 0 )
                          {
                            v290 = RtlUIntAdd(v770[0], v295, v770);
                            if ( v290 >= 0 )
                            {
                              if ( v296 - v770[0] < 4 )
                              {
                                goto LABEL_376;
                              }
                              v772[0] = **(_DWORD **)uAddend;
                              v290 = RtlULongLongAdd(*(ULONGLONG *)uAddend, 4uLL, (ULONGLONG *)uAddend);
                              if ( v290 >= 0 )
                              {
                                v290 = RtlUIntAdd(v770[0], 4u, v770);
                                if ( v290 >= 0 )
                                {
                                  if ( v297 - v770[0] < v298 )
                                  {
                                    goto LABEL_372;
                                  }
                                  v290 = RtlUIntAdd(v770[0], v298, v770);
                                  if ( v290 >= 0 )
                                  {
                                    if ( v299 != v770[0] || (unsigned int)(v288 + v300 + v301) + 12LL != v299 )
                                    {
                                      goto LABEL_372;
                                    }
                                    v302 = GetProcessHeap();
                                    v303 = HeapAlloc(v302, 8u, 0x30uLL);
                                    v304 = 0LL;
                                    if ( v303 )
                                    {
                                      v304 = (ULONGLONG)v303;
                                    }
                                    v830 = v304;
                                    v778 = 0LL;
                                    v290 = v303 == 0LL ? 0xC0000017 : 0;
                                    if ( !v303 )
                                    {
                                      goto LABEL_398;
                                    }
                                    v305 = *(const void **)v788;
                                    if ( *(_QWORD *)v788 )
                                    {
                                      *(_DWORD *)v304 = v794[0];
                                      v306 = GetProcessHeap();
                                      v307 = HeapAlloc(v306, 8u, pcchLength);
                                      if ( !v307 )
                                      {
                                        v290 = STATUS_NO_MEMORY;
LABEL_398:
                                        v232 = (const void **)v773;
LABEL_399:
                                        v308 = v830;
                                        if ( v830 )
                                        {
                                          v778 = *(unsigned __int8 **)(v830 + 8);
                                          if ( v778 )
                                          {
                                            v309 = GetProcessHeap();
                                            HeapFree(v309, 0, v778);
                                            v308 = v830;
                                            *(_QWORD *)(v830 + 8) = 0LL;
                                          }
                                          v778 = *(unsigned __int8 **)(v308 + 24);
                                          if ( v778 )
                                          {
                                            v310 = GetProcessHeap();
                                            HeapFree(v310, 0, v778);
                                            v308 = v830;
                                            *(_QWORD *)(v830 + 24) = 0LL;
                                          }
                                          v778 = *(unsigned __int8 **)(v308 + 40);
                                          if ( v778 )
                                          {
                                            v311 = GetProcessHeap();
                                            HeapFree(v311, 0, v778);
                                            *(_QWORD *)(v830 + 40) = 0LL;
                                          }
                                          v312 = GetProcessHeap();
                                          HeapFree(v312, 0, (LPVOID)v830);
                                        }
                                        v313 = (unsigned int *)ullAugend;
                                        goto LABEL_408;
                                      }
                                      *(_QWORD *)(v830 + 8) = v307;
                                      v290 = 0;
                                      memcpy_0(v307, v305, pcchLength);
                                      v232 = (const void **)v773;
                                      v304 = v830;
                                      v787 = (ULONGLONG)v2;
                                      v783 = v23;
                                    }
                                    else
                                    {
                                      v232 = (const void **)v773;
                                      *(_DWORD *)v304 = 0;
                                      *(_QWORD *)(v304 + 8) = 0LL;
                                    }
                                    if ( Src )
                                    {
                                      *(_DWORD *)(v304 + 16) = v801;
                                      v315 = GetProcessHeap();
                                      v316 = HeapAlloc(v315, 8u, dwBytes);
                                      if ( !v316 )
                                      {
LABEL_418:
                                        v290 = STATUS_NO_MEMORY;
                                        goto LABEL_399;
                                      }
                                      *(_QWORD *)(v830 + 24) = v316;
                                      v290 = 0;
                                      memcpy_0(v316, Src, dwBytes);
                                      v304 = v830;
                                      v773 = (ULONGLONG)v232;
                                      v787 = (ULONGLONG)v2;
                                      v783 = v23;
                                    }
                                    else
                                    {
                                      *(_DWORD *)(v304 + 16) = 0;
                                      *(_QWORD *)(v304 + 24) = 0LL;
                                    }
                                    if ( *(_QWORD *)uAddend )
                                    {
                                      v317 = (unsigned __int8 *)v772[0];
                                      *(_DWORD *)(v304 + 32) = v772[0];
                                      v318 = (unsigned int)v317;
                                      v778 = v317;
                                      v319 = GetProcessHeap();
                                      v320 = HeapAlloc(v319, 8u, v318);
                                      if ( !v320 )
                                      {
                                        goto LABEL_418;
                                      }
                                      *(_QWORD *)(v830 + 40) = v320;
                                      v290 = 0;
                                      memcpy_0(v320, *(const void **)uAddend, (size_t)v778);
                                      v304 = v830;
                                      v773 = (ULONGLONG)v232;
                                      v787 = (ULONGLONG)v2;
                                      v783 = v23;
                                    }
                                    else
                                    {
                                      *(_DWORD *)(v304 + 32) = 0;
                                      *(_QWORD *)(v304 + 40) = 0LL;
                                    }
                                    v313 = (unsigned int *)v304;
                                    ullAugend = v304;
LABEL_408:
                                    v22 = 0LL;
                                    if ( v290 < 0 )
                                    {
                                      v780 = 0LL;
                                      v314 = 0LL;
                                      if ( v313 )
                                      {
                                        v778 = (unsigned __int8 *)*((_QWORD *)v313 + 1);
                                        if ( v778 )
                                        {
                                          v321 = GetProcessHeap();
                                          HeapFree(v321, 0, v778);
                                          v313 = (unsigned int *)ullAugend;
                                          *(_QWORD *)(ullAugend + 8) = 0LL;
                                        }
                                        v778 = (unsigned __int8 *)*((_QWORD *)v313 + 3);
                                        if ( v778 )
                                        {
                                          v322 = GetProcessHeap();
                                          HeapFree(v322, 0, v778);
                                          v313 = (unsigned int *)ullAugend;
                                          *(_QWORD *)(ullAugend + 24) = 0LL;
                                        }
                                        v778 = (unsigned __int8 *)*((_QWORD *)v313 + 5);
                                        if ( v778 )
                                        {
                                          v323 = GetProcessHeap();
                                          HeapFree(v323, 0, v778);
                                          *(_QWORD *)(ullAugend + 40) = 0LL;
                                        }
                                        v324 = GetProcessHeap();
                                        HeapFree(v324, 0, (LPVOID)ullAugend);
                                        v22 = 0LL;
                                        v314 = 0LL;
                                        v780 = 0LL;
                                      }
                                    }
                                    else
                                    {
                                      v314 = v313;
                                      v780 = v313;
                                    }
LABEL_432:
                                    v12 = v290 | 0x10000000;
                                    v766 = v12;
                                    if ( v12 < 0 )
                                    {
                                      goto LABEL_289;
                                    }
                                    if ( !v314 || (v830 = *((_QWORD *)v314 + 1)) == 0 || *v314 == (_DWORD)v22 )
                                    {
                                      v12 = -805306355;
                                      goto LABEL_435;
                                    }
                                    v801 = *v314 - 8LL;
                                    v325 = v801;
                                    v326 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v801);
                                    v22 = 0LL;
                                    dwBytes = (SIZE_T)v326;
                                    v328 = v326;
                                    if ( !v326 )
                                    {
LABEL_464:
                                      v12 = -805306367;
                                      v831 = 0LL;
                                      v766 = -805306367;
LABEL_289:
                                      if ( v781 == v22 )
                                      {
LABEL_291:
                                        if ( v232 )
                                        {
                                          v778 = (unsigned __int8 *)v232[1];
                                          if ( v778 )
                                          {
                                            v247 = GetProcessHeap();
                                            HeapFree(v247, 0, v778);
                                            v232[1] = 0LL;
                                          }
                                          v778 = (unsigned __int8 *)v232[3];
                                          if ( v778 )
                                          {
                                            v248 = GetProcessHeap();
                                            HeapFree(v248, 0, v778);
                                            v232[3] = 0LL;
                                          }
                                          v778 = (unsigned __int8 *)v232[5];
                                          if ( v778 )
                                          {
                                            v249 = GetProcessHeap();
                                            HeapFree(v249, 0, v778);
                                            v232[5] = 0LL;
                                          }
                                          v250 = GetProcessHeap();
                                          HeapFree(v250, 0, v232);
                                          v22 = 0LL;
                                        }
                                        v251 = v777;
                                        if ( v777 )
                                        {
                                          v252 = GetProcessHeap();
                                          HeapFree(v252, 0, v251);
                                          v22 = 0LL;
                                        }
                                        v253 = (void *)Size;
                                        if ( Size )
                                        {
                                          v254 = GetProcessHeap();
                                          HeapFree(v254, 0, v253);
                                          v22 = 0LL;
                                        }
                                        v255 = v780;
                                        if ( v780 )
                                        {
                                          v778 = (unsigned __int8 *)*((_QWORD *)v780 + 1);
                                          if ( v778 )
                                          {
                                            v256 = GetProcessHeap();
                                            HeapFree(v256, 0, v778);
                                            v255[1] = 0LL;
                                          }
                                          v778 = (unsigned __int8 *)v255[3];
                                          if ( v778 )
                                          {
                                            v257 = GetProcessHeap();
                                            HeapFree(v257, 0, v778);
                                            v255[3] = 0LL;
                                          }
                                          v778 = (unsigned __int8 *)v255[5];
                                          if ( v778 )
                                          {
                                            v258 = GetProcessHeap();
                                            HeapFree(v258, 0, v778);
                                            v255[5] = 0LL;
                                          }
                                          v259 = GetProcessHeap();
                                          HeapFree(v259, 0, v255);
                                          v22 = 0LL;
                                        }
                                        v260 = (void *)v831;
                                        if ( v831 )
                                        {
                                          v261 = GetProcessHeap();
                                          HeapFree(v261, 0, v260);
                                          v22 = 0LL;
                                        }
                                        if ( v12 < 0 )
                                        {
                                          goto LABEL_83;
                                        }
                                        if ( !LODWORD(lpMem[0]) )
                                        {
LABEL_315:
                                          v12 = -1073425151;
                                          goto LABEL_82;
                                        }
                                        if ( lpMem[1] == v22 || LODWORD(lpMem[0]) <= (unsigned int)v22 )
                                        {
                                          goto LABEL_506;
                                        }
                                        pcchLength = (size_t)lpMem[1];
                                        v766 = RtlULongLongAdd((ULONGLONG)lpMem[1], 4uLL, &pcchLength);
                                        v12 = v766;
                                        if ( v766 < 0 )
                                        {
                                          goto LABEL_83;
                                        }
                                        v403 = (int *)pcchLength;
                                        if ( !v401 )
                                        {
                                          v403 = v22;
                                        }
                                        if ( v401 != (_DWORD)v402 )
                                        {
                                          goto LABEL_59;
                                        }
                                        v12 = *v403;
                                        v766 = v12;
                                        if ( v12 == -805306333 )
                                        {
                                          uAddend[0] = -2147024774;
                                        }
                                        else
                                        {
                                          uAddend[0] = v12;
                                          if ( v12 != -2147024774 )
                                          {
                                            uAddend[0] = v12;
                                            if ( v12 < 0 )
                                            {
                                              goto LABEL_83;
                                            }
                                          }
                                        }
                                        if ( LODWORD(lpMem[0]) != 6 )
                                        {
                                          goto LABEL_315;
                                        }
                                        if ( lpMem[1] == v22 )
                                        {
                                          goto LABEL_506;
                                        }
                                        v404 = lpMem[1];
                                        v405 = (int)v22;
                                        ullAugend = (size_t)lpMem[1];
                                        while ( !v405 )
                                        {
                                          v766 = RtlULongLongAdd((ULONGLONG)v404, v402, &ullAugend);
                                          v12 = v766;
                                          if ( v766 < 0 )
                                          {
                                            goto LABEL_574;
                                          }
                                          v407 = RtlULongLongAdd(ullAugend, v406, &ullAugend);
                                          v22 = 0LL;
                                          v766 = v407;
                                          v12 = v407;
                                          if ( v407 < 0 )
                                          {
                                            goto LABEL_83;
                                          }
                                          v404 = (LPVOID)ullAugend;
                                          v405 = v408 + 1;
                                        }
                                        v766 = RtlULongLongAdd((ULONGLONG)v404, v402, &ullAugend);
                                        v12 = v766;
                                        if ( v766 < 0 )
                                        {
                                          goto LABEL_83;
                                        }
                                        v411 = (LPVOID *)ullAugend;
                                        if ( !v409 )
                                        {
                                          v411 = (LPVOID *)v22;
                                        }
                                        if ( v409 != 8 )
                                        {
                                          goto LABEL_59;
                                        }
                                        v778 = (unsigned __int8 *)*v411;
                                        if ( lpMem[1] == v22 )
                                        {
                                          goto LABEL_506;
                                        }
                                        v412 = lpMem[1];
                                        v413 = (unsigned int)v22;
                                        ullAugend = (size_t)lpMem[1];
                                        while ( v413 < 2 )
                                        {
                                          v766 = RtlULongLongAdd((ULONGLONG)v412, v410, &ullAugend);
                                          v12 = v766;
                                          if ( v766 < 0 )
                                          {
                                            goto LABEL_574;
                                          }
                                          v415 = RtlULongLongAdd(ullAugend, v414, &ullAugend);
                                          v22 = 0LL;
                                          v766 = v415;
                                          v12 = v415;
                                          if ( v415 < 0 )
                                          {
                                            goto LABEL_83;
                                          }
                                          v412 = (LPVOID)ullAugend;
                                          v413 = v416 + 1;
                                        }
                                        v766 = RtlULongLongAdd((ULONGLONG)v412, v410, &ullAugend);
                                        v12 = v766;
                                        if ( v766 < 0 )
                                        {
                                          goto LABEL_83;
                                        }
                                        v419 = (UINT *)ullAugend;
                                        if ( !v417 )
                                        {
                                          v419 = v22;
                                        }
                                        if ( v417 != (_DWORD)v418 )
                                        {
                                          goto LABEL_59;
                                        }
                                        v794[0] = *v419;
                                        if ( lpMem[1] == v22 )
                                        {
                                          goto LABEL_506;
                                        }
                                        v420 = lpMem[1];
                                        v421 = (unsigned int)v22;
                                        ullAugend = (size_t)lpMem[1];
                                        while ( v421 < 3 )
                                        {
                                          v766 = RtlULongLongAdd((ULONGLONG)v420, v418, &ullAugend);
                                          v12 = v766;
                                          if ( v766 < 0 )
                                          {
                                            goto LABEL_574;
                                          }
                                          v423 = RtlULongLongAdd(ullAugend, v422, &ullAugend);
                                          v22 = 0LL;
                                          v766 = v423;
                                          v12 = v423;
                                          if ( v423 < 0 )
                                          {
                                            goto LABEL_83;
                                          }
                                          v420 = (LPVOID)ullAugend;
                                          v421 = v424 + 1;
                                        }
                                        v766 = RtlULongLongAdd((ULONGLONG)v420, 4uLL, &ullAugend);
                                        v12 = v766;
                                        if ( v766 < 0 )
                                        {
                                          goto LABEL_83;
                                        }
                                        v426 = ullAugend;
                                        if ( !v425 )
                                        {
                                          v426 = (size_t)v22;
                                        }
                                        pcchLength = v426;
                                        if ( lpMem[1] == v22 )
                                        {
                                          goto LABEL_506;
                                        }
                                        v427 = lpMem[1];
                                        v428 = (unsigned int)v22;
                                        ullAugend = (size_t)lpMem[1];
                                        while ( v428 < 4 )
                                        {
                                          v766 = RtlULongLongAdd((ULONGLONG)v427, 4uLL, &ullAugend);
                                          v12 = v766;
                                          if ( v766 < 0 )
                                          {
                                            goto LABEL_574;
                                          }
                                          v430 = RtlULongLongAdd(ullAugend, v429, &ullAugend);
                                          v22 = 0LL;
                                          v766 = v430;
                                          v12 = v430;
                                          if ( v430 < 0 )
                                          {
                                            goto LABEL_83;
                                          }
                                          v427 = (LPVOID)ullAugend;
                                          v428 = v431 + 1;
                                        }
                                        v766 = RtlULongLongAdd((ULONGLONG)v427, 4uLL, &ullAugend);
                                        v12 = v766;
                                        if ( v766 < 0 )
                                        {
                                          goto LABEL_83;
                                        }
                                        v433 = (_DWORD *)ullAugend;
                                        if ( !v432 )
                                        {
                                          v433 = v22;
                                        }
                                        if ( v432 != 4 )
                                        {
                                          goto LABEL_59;
                                        }
                                        LODWORD(v801) = *v433;
                                        if ( lpMem[1] == v22 )
                                        {
LABEL_506:
                                          v12 = -1073741811;
                                          goto LABEL_82;
                                        }
                                        v434 = lpMem[1];
                                        ullAugend = (size_t)lpMem[1];
                                        while ( (unsigned int)v22 < 5 )
                                        {
                                          v766 = RtlULongLongAdd((ULONGLONG)v434, 4uLL, &ullAugend);
                                          v12 = v766;
                                          if ( v766 < 0 )
                                          {
                                            goto LABEL_574;
                                          }
                                          v766 = RtlULongLongAdd(ullAugend, v435, &ullAugend);
                                          v12 = v766;
                                          if ( v766 < 0 )
                                          {
                                            goto LABEL_574;
                                          }
                                          v434 = (LPVOID)ullAugend;
                                          LODWORD(v22) = v436 + 1;
                                        }
                                        v437 = RtlULongLongAdd((ULONGLONG)v434, 4uLL, &ullAugend);
                                        v766 = v437;
                                        v12 = v437;
                                        if ( v437 < 0 )
                                        {
                                          v766 = v437;
LABEL_574:
                                          v22 = 0LL;
                                          goto LABEL_83;
                                        }
                                        v440 = (int *)ullAugend;
                                        if ( !v438 )
                                        {
                                          v440 = 0LL;
                                        }
                                        if ( v438 == 4 )
                                        {
                                          if ( (unsigned __int8 *)v790 != v778 )
                                          {
                                            v12 = -1073425151;
                                            goto LABEL_81;
                                          }
                                          v817 = *v440;
                                          v814 = v794[0];
                                          if ( (unsigned int)v801 > 4 || (unsigned int)v439 > 4 )
                                          {
                                            v12 = -2147024774;
                                            goto LABEL_81;
                                          }
                                          memcpy_0(v824, (const void *)pcchLength, v439);
                                          v22 = 0LL;
                                          if ( uAddend[0] )
                                          {
                                            v12 = uAddend[0];
                                            v766 = uAddend[0];
                                          }
LABEL_83:
                                          *(_QWORD *)v784 = 0LL;
                                          v58 = *(void **)&v784[2];
                                          if ( *(_QWORD *)&v784[2] )
                                          {
                                            v59 = GetProcessHeap();
                                            HeapFree(v59, 0, v58);
                                            v22 = 0LL;
                                            *(_QWORD *)&v784[2] = 0LL;
                                          }
                                          lpMem[0] = 0LL;
                                          v60 = lpMem[1];
                                          if ( lpMem[1] )
                                          {
                                            v61 = GetProcessHeap();
                                            HeapFree(v61, 0, v60);
                                            v22 = 0LL;
                                            lpMem[1] = 0LL;
                                          }
                                          if ( v23 )
                                          {
                                            v62 = GetProcessHeap();
                                            HeapFree(v62, 0, v23);
                                            v22 = 0LL;
                                          }
                                          if ( v2 )
                                          {
                                            v63 = GetProcessHeap();
                                            HeapFree(v63, 0, v2);
                                            v22 = 0LL;
                                          }
                                          if ( v12 < 0 )
                                          {
                                            v17 = v792;
                                            v18 = v792;
                                            goto LABEL_955;
                                          }
                                          if ( v817 == (_DWORD)v22 )
                                          {
LABEL_590:
                                            v17 = v814;
                                            v18 = v813;
                                            v821 = (UINT *)v824;
                                            v811 = (ULONGLONG)v22;
LABEL_955:
                                            v3 = v825;
                                            goto LABEL_956;
                                          }
                                          *(_OWORD *)v793 = 0LL;
                                          v64 = v22;
                                          *(_OWORD *)v820 = 0LL;
                                          v65 = GetProcessHeap();
                                          v66 = HeapAlloc(v65, 8u, 0xA0uLL);
                                          v22 = 0LL;
                                          v67 = v66;
                                          if ( v66 )
                                          {
                                            v788[0] = 160;
                                            *v66 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                                            v66[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                                            v66[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                                            v66[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                                            v66[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                                            v66[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                                            v66[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                                            v66[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                                            v66[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                                            v66[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                                            v68 = GetProcessHeap();
                                            v69 = HeapAlloc(v68, 8u, 8uLL);
                                            v22 = 0LL;
                                            v64 = v69;
                                            if ( v69 )
                                            {
                                              *v69 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                                              uAddend[0] = 8;
                                              v778 = (unsigned __int8 *)__rdtsc();
                                              uAugend = 0;
                                              v772[0] = 0;
                                              if ( RtlUIntAdd(4u, 4u, v772) < 0 )
                                              {
                                                goto LABEL_582;
                                              }
                                              if ( RtlUIntAdd(0, v772[0], &uAugend) < 0 )
                                              {
                                                goto LABEL_582;
                                              }
                                              v772[0] = (unsigned int)v22;
                                              if ( RtlUIntAdd(v70, 0xA0u, v772) < 0 )
                                              {
                                                goto LABEL_582;
                                              }
                                              if ( RtlUIntAdd(uAugend, v772[0], &uAugend) < 0 )
                                              {
                                                goto LABEL_582;
                                              }
                                              v772[0] = (unsigned int)v22;
                                              if ( RtlUIntAdd(v72, v71, v772) < 0 )
                                              {
                                                goto LABEL_582;
                                              }
                                              if ( RtlUIntAdd(uAugend, v772[0], &uAugend) < 0 )
                                              {
                                                goto LABEL_582;
                                              }
                                              v772[0] = (unsigned int)v22;
                                              if ( RtlUIntAdd(v74, v73, v772) < 0 )
                                              {
                                                goto LABEL_582;
                                              }
                                              if ( RtlUIntAdd(uAugend, v772[0], &uAugend) < 0 )
                                              {
                                                goto LABEL_582;
                                              }
                                              v793[1] = uAugend;
                                              v75 = uAugend;
                                              v76 = GetProcessHeap();
                                              v77 = HeapAlloc(v76, 8u, v75);
                                              v22 = 0LL;
                                              if ( !v77 )
                                              {
                                                goto LABEL_582;
                                              }
                                              *(_QWORD *)&v793[2] = v77;
                                              LODWORD(v812) = 0;
                                              v811 = 0LL;
                                              v793[0] = 0;
                                              v441 = uAddend[0];
                                              dwBytes = (SIZE_T)v77;
                                              v783 = v64;
                                              v787 = (ULONGLONG)v67;
                                              v442 = RtlULongLongAdd((ULONGLONG)v77, 4uLL, &v812);
                                              if ( v442 < 0
                                                || (unsigned __int64)(v444 + 2) > *(_QWORD *)&v793[2]
                                                                                + (unsigned __int64)v793[1] )
                                              {
                                                goto LABEL_581;
                                              }
                                              v446 = (_DWORD *)v812;
                                              *v444 = v445;
                                              *v446 = v445;
                                              v447 = ++v793[0];
                                              v448 = 0;
                                              LODWORD(v786) = 0;
                                              pcchLength = 0LL;
                                              if ( v67 )
                                              {
                                                if ( !v443 )
                                                {
                                                  goto LABEL_581;
                                                }
                                              }
                                              else if ( v443 )
                                              {
LABEL_581:
                                                v22 = 0LL;
                                                goto LABEL_582;
                                              }
                                              if ( *(_QWORD *)&v793[2] )
                                              {
                                                v456 = *(UINT **)&v793[2];
                                                v790 = *(_QWORD *)&v793[2];
                                                while ( 1 )
                                                {
                                                  uAddend[0] = v448;
                                                  if ( v448 >= v447 )
                                                  {
                                                    break;
                                                  }
                                                  v457 = *v456;
                                                  v772[0] = 0;
                                                  if ( RtlUIntAdd(4u, v457, v772) < 0
                                                    || RtlULongLongAdd(v458, v772[0], &v790) < 0 )
                                                  {
                                                    goto LABEL_581;
                                                  }
                                                  v456 = (UINT *)v790;
                                                  v448 = uAddend[0] + 1;
                                                }
                                                v459 = RtlULongLongAdd((ULONGLONG)v456, 4uLL, &v786);
                                                v22 = 0LL;
                                                if ( v459 < 0
                                                  || (unsigned __int64)v461 + v460 + 4 > *(_QWORD *)&v793[2]
                                                                                       + (unsigned __int64)v793[1] )
                                                {
                                                  goto LABEL_582;
                                                }
                                                *v461 = v460;
                                                if ( v67 )
                                                {
                                                  memcpy_0((void *)v786, v67, v460);
                                                  v22 = 0LL;
                                                }
                                                v455 = 4;
                                              }
                                              else
                                              {
                                                v772[0] = 0;
                                                if ( RtlUIntAdd(v445, v443, v772) < 0
                                                  || RtlUIntAdd(v793[1], v772[0], &v793[1]) < 0 )
                                                {
                                                  goto LABEL_582;
                                                }
                                              }
                                              v462 = v793[0] + 1;
                                              LODWORD(v786) = 0;
                                              ++v793[0];
                                              pcchLength = 0LL;
                                              if ( v64 )
                                              {
                                                if ( !v441 )
                                                {
                                                  goto LABEL_582;
                                                }
                                              }
                                              else if ( v441 )
                                              {
                                                goto LABEL_582;
                                              }
                                              if ( *(_DWORD **)&v793[2] == v22 )
                                              {
                                                v772[0] = (unsigned int)v22;
                                                if ( RtlUIntAdd(v455, v441, v772) < 0
                                                  || RtlUIntAdd(v793[1], v772[0], &v793[1]) < 0 )
                                                {
                                                  goto LABEL_582;
                                                }
                                              }
                                              else
                                              {
                                                v464 = *(UINT **)&v793[2];
                                                v465 = 0;
                                                v790 = *(_QWORD *)&v793[2];
                                                while ( v465 < v462 )
                                                {
                                                  v466 = *v464;
                                                  v772[0] = 0;
                                                  if ( RtlUIntAdd(4u, v466, v772) < 0 )
                                                  {
                                                    goto LABEL_581;
                                                  }
                                                  v468 = RtlULongLongAdd(v467, v772[0], &v790);
                                                  v22 = 0LL;
                                                  if ( v468 < 0 )
                                                  {
                                                    goto LABEL_582;
                                                  }
                                                  v464 = (UINT *)v790;
                                                  v465 = v469 + 1;
                                                }
                                                if ( RtlULongLongAdd((ULONGLONG)v464, 4uLL, &v786) < 0
                                                  || (unsigned __int64)v470 + v441 + 4 > *(_QWORD *)&v793[2]
                                                                                       + (unsigned __int64)v793[1] )
                                                {
                                                  goto LABEL_581;
                                                }
                                                *v470 = v441;
                                                v22 = 0LL;
                                                if ( v64 )
                                                {
                                                  memcpy_0((void *)v786, v64, v441);
                                                  v22 = 0LL;
                                                  v463 = 4;
                                                }
                                              }
                                              v471 = v793[0] + 1;
                                              LODWORD(v786) = 0;
                                              ++v793[0];
                                              pcchLength = 0LL;
                                              if ( *(_DWORD **)&v793[2] == v22 )
                                              {
                                                v772[0] = (unsigned int)v22;
                                                if ( RtlUIntAdd(v463, 8u, v772) < 0
                                                  || RtlUIntAdd(v793[1], v772[0], &v793[1]) < 0 )
                                                {
                                                  goto LABEL_582;
                                                }
                                                ++v793[0];
                                              }
                                              else
                                              {
                                                v473 = *(UINT **)&v793[2];
                                                v790 = *(_QWORD *)&v793[2];
                                                for ( i = 0; i < v471; i = v478 + 1 )
                                                {
                                                  v475 = *v473;
                                                  v772[0] = 0;
                                                  if ( RtlUIntAdd(4u, v475, v772) < 0 )
                                                  {
                                                    goto LABEL_581;
                                                  }
                                                  v477 = RtlULongLongAdd(v476, v772[0], &v790);
                                                  v22 = 0LL;
                                                  if ( v477 < 0 )
                                                  {
                                                    goto LABEL_582;
                                                  }
                                                  v473 = (UINT *)v790;
                                                }
                                                if ( RtlULongLongAdd((ULONGLONG)v473, 4uLL, &v786) < 0
                                                  || (unsigned __int64)(v22 + 3) > *(_QWORD *)&v793[2]
                                                                                 + (unsigned __int64)v793[1] )
                                                {
                                                  goto LABEL_581;
                                                }
                                                v479 = (_QWORD *)v786;
                                                v480 = v778;
                                                *v22 = 8;
                                                *v479 = v480;
                                                ++v793[0];
                                                LODWORD(v22) = 0;
                                              }
                                              v772[0] = (unsigned int)v22;
                                              if ( RtlUIntAdd(v472, v472, v772) < 0 )
                                              {
                                                goto LABEL_582;
                                              }
                                              uAddend[0] = v772[0];
                                              v772[0] = (unsigned int)v22;
                                              if ( RtlUIntAdd(v481, 8u, v772) < 0
                                                || RtlUIntAdd(v482, v772[0], uAddend) < 0 )
                                              {
                                                goto LABEL_582;
                                              }
                                              v792 = uAddend[0];
                                              v483 = v22;
                                              uAddend[0] = (unsigned int)v22;
                                              v773 = (ULONGLONG)v22;
                                              v788[0] = (unsigned int)v22;
                                              Src = v22;
                                              v777 = v22;
                                              puResult = (unsigned int)v22;
                                              v811 = (ULONGLONG)v22;
                                              v780 = v22;
                                              v781 = v22;
                                              v778 = (unsigned __int8 *)__rdtsc();
                                              v804 = 8;
                                              v484 = RtlUIntAdd(8u, v793[1], &v804);
                                              if ( v484 < 0 )
                                              {
LABEL_648:
                                                v497 = v484 | 0x10000000;
                                                if ( v497 < 0 )
                                                {
LABEL_729:
                                                  v596 = (void *)v773;
                                                  goto LABEL_730;
                                                }
                                                v498 = v773;
                                                v831 = (ULONGLONG)v22;
                                                if ( !v773 )
                                                {
                                                  goto LABEL_582;
                                                }
                                                if ( !v485
                                                  || (Size = v485 + 8LL,
                                                      v499 = DirectUI::HAlloc((DirectUI *)Size),
                                                      v500 = 0,
                                                      dwBytes = (SIZE_T)v499,
                                                      (v501 = (size_t)v499) == 0) )
                                                {
                                                  v596 = (void *)v773;
                                                  v497 = -805306367;
                                                  goto LABEL_731;
                                                }
                                                v502 = 0LL;
                                                v774[0] = 0;
                                                if ( v788[0] )
                                                {
                                                  v503 = 0;
                                                  do
                                                  {
                                                    v503 ^= *(_BYTE *)(v502 + v498);
                                                    ++v502;
                                                  }
                                                  while ( v502 < v788[0] );
                                                  v774[0] = v503;
                                                }
                                                v504 = v501;
                                                v830 = 0xC81ECB17B1B54A58uLL;
                                                v505 = -1;
                                                ullAugend = v504;
                                                uAugend = 0;
                                                v506 = (unsigned __int8 *)v498;
                                                v507 = 0;
                                                v508 = v788[0] & 7;
                                                if ( (v788[0] & 7) != 0 )
                                                {
                                                  uAugend = 0;
                                                  v509 = 56;
                                                  do
                                                  {
                                                    v510 = *v506++;
                                                    if ( v507 >= 4 )
                                                    {
                                                      v511 = (v510 << v509) | uAugend;
                                                      uAugend = v511;
                                                    }
                                                    else
                                                    {
                                                      v511 = uAugend;
                                                      v500 |= v510 << (v509 - 32);
                                                    }
                                                    ++v507;
                                                    v509 -= 8;
                                                  }
                                                  while ( (int)v507 < v508 );
                                                  v507 = v500 ^ 0xB17A307A;
                                                  v512 = v511 ^ 0x42F6B18D;
                                                  v513 = v500 ^ 0xB17A307A;
                                                  v514 = 0;
                                                  v515 = v511 ^ 0x42F6B18D;
                                                  v516 = ullAugend;
                                                  do
                                                  {
                                                    uAugend = v511;
                                                    v790 = v516 + 1;
                                                    if ( v514 >= 4 )
                                                    {
                                                      v515 = (v515 << 8) | HIBYTE(v515);
                                                      v517 = v515;
                                                    }
                                                    else
                                                    {
                                                      v513 = (v513 << 8) | HIBYTE(v513);
                                                      v517 = v513;
                                                    }
                                                    ++v514;
                                                    *(_BYTE *)ullAugend = v517;
                                                    v516 = v790;
                                                    v511 = uAugend;
                                                    ullAugend = v790;
                                                  }
                                                  while ( v514 < v508 );
                                                  v483 = (UINT *)Src;
                                                  v504 = v790;
                                                  v770[0] = v500;
                                                  v773 = v498;
                                                  v787 = (ULONGLONG)v67;
                                                  v783 = v64;
                                                  ullAugend = v790;
                                                  if ( (unsigned int)v508 <= 4 )
                                                  {
                                                    v518 = v770[0];
                                                    v505 = 0;
                                                    if ( (unsigned int)v508 < 4 )
                                                    {
                                                      v507 = v507 >> (8 * (4 - v508)) << (8 * (4 - v508));
                                                      v504 = ullAugend;
                                                    }
LABEL_670:
                                                    v778 = (unsigned __int8 *)((unsigned __int64)v788[0] >> 3);
                                                    if ( v778 )
                                                    {
                                                      v519 = uAugend;
                                                      v520 = (char *)v778;
                                                      v521 = WORD2(v830);
                                                      LODWORD(v801) = 19032;
                                                      v772[0] = WORD1(v830);
                                                      v522 = HIDWORD(v830) ^ 0xB1B54A58;
                                                      pcchLength = v504 + 7;
                                                      v523 = v506 + 2;
                                                      do
                                                      {
                                                        v524 = v523[1] | ((*v523 | ((*(v523 - 1) | (*(v523 - 2) << 8)) << 8)) << 8);
                                                        v525 = v523[5] | ((v523[4] | ((v523[3] | (v523[2] << 8)) << 8)) << 8);
                                                        v778 = v523 + 8;
                                                        v526 = v525 ^ v505;
                                                        v527 = v524 ^ HIDWORD(v830) ^ (v526 - 19032) ^ v507;
                                                        v528 = (__ROR4__(v527, 7)
                                                              + WORD1(v830) * __ROR4__(v527 ^ HIDWORD(v830), 15)) ^ v526;
                                                        v529 = (v521 * __ROR4__(v528 - 1313519016, 9)
                                                              - __ROR4__(v528, 10)) ^ v527;
                                                        v530 = (__ROR4__(v529, 27)
                                                              + HIWORD(v830) * __ROR4__(v529 ^ v521, 28)) ^ v528;
                                                        v531 = (HIDWORD(v830) - (v530 ^ 0xB1B54A58)) ^ v529;
                                                        v532 = (WORD1(v830) * (v531 - 19032) - (v531 >> 6)) ^ v530;
                                                        v533 = (19032 * (v521 ^ __ROR4__(v532, 15))) ^ v531;
                                                        v534 = (v521 * (HIWORD(v830) + __ROR4__(~v533, 3))) ^ v532;
                                                        v535 = (v534 - HIDWORD(v830) - 19032) ^ v533;
                                                        v536 = (v772[0] * (v535 ^ HIWORD(v830))) ^ __ROR4__(v535, 10) ^ v534;
                                                        v537 = __ROR4__(v536, 3) ^ (v521 * __ROR4__(v536 ^ 0x4A58, 26)) ^ v535;
                                                        v538 = (19032 * (__ROR4__(v537, 15) - HIWORD(v830))) ^ v536;
                                                        v539 = (v538 >> 15) ^ (19032
                                                                             * ((8 * (v538 - v521)) | ((v538 - v521) >> 29))) ^ (v538 >> 1) ^ (19032 * (v538 ^ HIWORD(v830))) ^ v537;
                                                        v540 = (WORD1(v830) * (v539 - v521) - (v539 >> 13)) ^ v538;
                                                        v541 = __ROR4__(v540, 11) ^ (v521
                                                                                   * __ROR4__(-1313519016 - v540, 9)) ^ v539;
                                                        v542 = (v541 - HIWORD(v830) + 1313519016) ^ v540;
                                                        v543 = (19032 * (v542 ^ WORD1(v830)) - __ROR4__(v542, 7)) ^ v541;
                                                        v544 = (WORD1(v830) * __ROR4__(v543 ^ HIWORD(v830), 28)
                                                              - __ROR4__(v543, 16)) ^ v542;
                                                        v545 = (__ROR4__(v544, 4)
                                                              + v521 * __ROR4__(-1313519016 - v544, 10)) ^ v543;
                                                        v546 = __ROR4__(v545, 9) ^ (HIWORD(v830)
                                                                                  * __ROR4__(v545 + 1313519016, 4)) ^ v544;
                                                        v547 = (19032 * __ROR4__(HIDWORD(v830) ^ v546, 24)
                                                              - __ROR4__(v546, 30)) ^ v545;
                                                        v548 = (WORD1(v830) * __ROR4__(HIDWORD(v830) - v547, 11)
                                                              - __ROR4__(v547, 12)) ^ v546;
                                                        v549 = (v548 >> 8) ^ (v521 * (v548 ^ WORD1(v830))) ^ v547;
                                                        v550 = v549 ^ v522;
                                                        v507 = v518 ^ v549;
                                                        v551 = v519 ^ v550 ^ v548;
                                                        v552 = (_BYTE *)pcchLength;
                                                        pcchLength += 8LL;
                                                        v518 = v524;
                                                        v794[0] = v551;
                                                        *(v552 - 4) = v507;
                                                        *v552 = v551;
                                                        *(v552 - 5) = BYTE1(v507);
                                                        v553 = (v551 >> 8) | (v551 << 24);
                                                        *(v552 - 1) = BYTE1(v551);
                                                        v523 = v778;
                                                        *(v552 - 6) = (unsigned __int16)(v507 >> 8) >> 8;
                                                        *(v552 - 2) = (unsigned __int16)(v551 >> 8) >> 8;
                                                        *(v552 - 7) = __ROR4__(
                                                                        (((v507 >> 8) | (v507 << 24)) >> 8) | (((v507 >> 8) | (v507 << 24)) << 24),
                                                                        8);
                                                        v505 = v794[0];
                                                        *(v552 - 3) = __ROR4__((v553 >> 8) | (v553 << 24), 8);
                                                        v519 = v525;
                                                        --v520;
                                                      }
                                                      while ( v520 );
                                                      v12 = v766;
                                                      v64 = v783;
                                                      v67 = (void *)v787;
                                                      v483 = (UINT *)Src;
                                                    }
                                                    *(_QWORD *)(dwBytes + v788[0]) = (unsigned __int8)v774[0];
                                                    v554 = GetProcessHeap();
                                                    v555 = HeapAlloc(v554, 8u, 0x30uLL);
                                                    v556 = 0LL;
                                                    if ( v555 )
                                                    {
                                                      v556 = (size_t)v555;
                                                    }
                                                    ullAugend = v556;
                                                    v778 = 0LL;
                                                    v557 = v555 == 0LL ? 0xC0000017 : 0;
                                                    if ( v555 )
                                                    {
                                                      v558 = ullAugend;
                                                      v559 = (unsigned int)Size;
                                                      *(_DWORD *)ullAugend = Size;
                                                      v560 = GetProcessHeap();
                                                      v561 = HeapAlloc(v560, 8u, (unsigned int)v559);
                                                      if ( v561 )
                                                      {
                                                        *(_QWORD *)(v558 + 8) = v561;
                                                        memcpy_0(v561, (const void *)dwBytes, v559);
                                                        v562 = v773;
                                                        *(_DWORD *)(v558 + 16) = 160;
                                                        v579 = GetProcessHeap();
                                                        v580 = HeapAlloc(v579, 8u, 0xA0uLL);
                                                        if ( v580 )
                                                        {
                                                          *(_QWORD *)(v558 + 24) = v580;
                                                          *v580 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                                          v580[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                                          v580[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                                          v580[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                                          v580[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                                          v580[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                                          v580[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                                          v580[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                                          v580[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                                          v580[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                                          *(_DWORD *)(v558 + 32) = 8;
                                                          v581 = GetProcessHeap();
                                                          v582 = HeapAlloc(v581, 8u, 8uLL);
                                                          if ( v582 )
                                                          {
                                                            *(_QWORD *)(v558 + 40) = v582;
                                                            v583 = ullAugend;
                                                            v557 = 0;
                                                            **(_QWORD **)(ullAugend + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                            v568 = v583;
                                                            goto LABEL_690;
                                                          }
                                                        }
                                                        v557 = -1073741801;
LABEL_680:
                                                        v563 = ullAugend;
                                                        if ( ullAugend )
                                                        {
                                                          v778 = *(unsigned __int8 **)(ullAugend + 8);
                                                          if ( v778 )
                                                          {
                                                            v564 = GetProcessHeap();
                                                            HeapFree(v564, 0, v778);
                                                            v563 = ullAugend;
                                                            *(_QWORD *)(ullAugend + 8) = 0LL;
                                                          }
                                                          v778 = *(unsigned __int8 **)(v563 + 24);
                                                          if ( v778 )
                                                          {
                                                            v565 = GetProcessHeap();
                                                            HeapFree(v565, 0, v778);
                                                            v563 = ullAugend;
                                                            *(_QWORD *)(ullAugend + 24) = 0LL;
                                                          }
                                                          v778 = *(unsigned __int8 **)(v563 + 40);
                                                          if ( v778 )
                                                          {
                                                            v566 = GetProcessHeap();
                                                            HeapFree(v566, 0, v778);
                                                            *(_QWORD *)(ullAugend + 40) = 0LL;
                                                          }
                                                          v567 = GetProcessHeap();
                                                          HeapFree(v567, 0, (LPVOID)ullAugend);
                                                        }
                                                        if ( v557 < 0 )
                                                        {
                                                          goto LABEL_691;
                                                        }
                                                        v568 = v831;
LABEL_690:
                                                        v483 = (UINT *)v568;
                                                        v831 = 0LL;
LABEL_691:
                                                        v773 = v562;
                                                        v787 = (ULONGLONG)v67;
                                                        v783 = v64;
                                                        Src = v483;
                                                        v569 = GetProcessHeap();
                                                        HeapFree(v569, 0, (LPVOID)dwBytes);
                                                        v570 = v831;
                                                        if ( v831 )
                                                        {
                                                          v778 = *(unsigned __int8 **)(v831 + 8);
                                                          if ( v778 )
                                                          {
                                                            v571 = GetProcessHeap();
                                                            HeapFree(v571, 0, v778);
                                                            v570 = v831;
                                                            *(_QWORD *)(v831 + 8) = 0LL;
                                                          }
                                                          v778 = *(unsigned __int8 **)(v570 + 24);
                                                          if ( v778 )
                                                          {
                                                            v572 = GetProcessHeap();
                                                            HeapFree(v572, 0, v778);
                                                            v570 = v831;
                                                            *(_QWORD *)(v831 + 24) = 0LL;
                                                          }
                                                          v778 = *(unsigned __int8 **)(v570 + 40);
                                                          if ( v778 )
                                                          {
                                                            v573 = GetProcessHeap();
                                                            HeapFree(v573, 0, v778);
                                                            *(_QWORD *)(v831 + 40) = 0LL;
                                                          }
                                                          v574 = GetProcessHeap();
                                                          HeapFree(v574, 0, (LPVOID)v831);
                                                          Src = v483;
                                                          v783 = v64;
                                                          v787 = (ULONGLONG)v67;
                                                          v773 = v562;
                                                        }
                                                        v497 = v557 | 0x10000000;
                                                        pcchLength = v562;
                                                        v575 = (ULONGLONG)v67;
                                                        if ( v497 < 0 )
                                                        {
                                                          goto LABEL_728;
                                                        }
                                                        v576 = *v483;
                                                        v816 = 0;
                                                        uAugend = 4;
                                                        v578 = RtlUIntAdd(4u, v576, &uAugend);
                                                        if ( v578 >= 0 )
                                                        {
                                                          v578 = RtlUIntAdd(uAugend, v577, &uAugend);
                                                          if ( v578 >= 0 )
                                                          {
                                                            v578 = RtlUIntAdd(uAugend, v483[4], &uAugend);
                                                            if ( v578 >= 0 )
                                                            {
                                                              v578 = RtlUIntAdd(uAugend, 4u, &uAugend);
                                                              if ( v578 >= 0 )
                                                              {
                                                                v578 = RtlUIntAdd(uAugend, v483[8], &uAugend);
                                                                if ( v578 >= 0 )
                                                                {
                                                                  v816 = uAugend;
                                                                  v584 = uAugend;
                                                                  v585 = GetProcessHeap();
                                                                  v586 = HeapAlloc(v585, 8u, v584);
                                                                  v22 = 0LL;
                                                                  v587 = v586;
                                                                  if ( !v586 )
                                                                  {
                                                                    v497 = -805306345;
                                                                    goto LABEL_729;
                                                                  }
                                                                  *v586 = *v483;
                                                                  v831 = (ULONGLONG)v586;
                                                                  v578 = RtlULongLongAdd((ULONGLONG)v586, 4uLL, &v831);
                                                                  v589 = v588;
                                                                  if ( v578 < 0 )
                                                                  {
                                                                    goto LABEL_721;
                                                                  }
                                                                  memcpy_0(
                                                                    (void *)v831,
                                                                    *((const void **)v483 + 1),
                                                                    *v483);
                                                                  v578 = RtlULongLongAdd(v831, *v483, &v831);
                                                                  v589 = v587;
                                                                  if ( v578 < 0 )
                                                                  {
                                                                    goto LABEL_721;
                                                                  }
                                                                  v590 = v831;
                                                                  *(_DWORD *)v831 = v483[4];
                                                                  v578 = RtlULongLongAdd(v590, 4uLL, &v831);
                                                                  v589 = v587;
                                                                  if ( v578 < 0 )
                                                                  {
                                                                    goto LABEL_721;
                                                                  }
                                                                  memcpy_0(
                                                                    (void *)v831,
                                                                    *((const void **)v483 + 3),
                                                                    v483[4]);
                                                                  v578 = RtlULongLongAdd(v831, v483[4], &v831);
                                                                  v589 = v587;
                                                                  if ( v578 < 0
                                                                    || (v591 = v831,
                                                                        *(_DWORD *)v831 = v483[8],
                                                                        v578 = RtlULongLongAdd(v591, 4uLL, &v831),
                                                                        v589 = v587,
                                                                        v578 < 0)
                                                                    || (memcpy_0(
                                                                          (void *)v831,
                                                                          *((const void **)v483 + 5),
                                                                          v483[8]),
                                                                        v578 = RtlULongLongAdd(v831, v483[8], &v831),
                                                                        v589 = v587,
                                                                        v578 < 0) )
                                                                  {
LABEL_721:
                                                                    if ( v589 )
                                                                    {
                                                                      v592 = GetProcessHeap();
                                                                      HeapFree(v592, 0, v587);
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    puResult = v816;
                                                                    v777 = v587;
                                                                  }
                                                                  v575 = (ULONGLONG)v67;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                        v497 = v578 | 0x10000000;
                                                        if ( v497 < 0 )
                                                        {
                                                          goto LABEL_728;
                                                        }
                                                        v808 = 8;
                                                        v593 = RtlUIntAdd(8u, v792, &v808);
                                                        v497 = v593 | 0x10000000;
                                                        if ( v593 < 0 )
                                                        {
                                                          v22 = 0LL;
                                                          goto LABEL_729;
                                                        }
                                                        v595 = (v808 + 7) & 0xFFFFFFF8;
                                                        if ( v595 < v808 )
                                                        {
                                                          v497 = -1073741675;
LABEL_728:
                                                          v22 = 0LL;
                                                          goto LABEL_729;
                                                        }
                                                        v815 = (v808 + 7) & 0xFFFFFFF8;
                                                        v777 = v594;
                                                        v67 = (void *)v575;
                                                        v497 = RtlUIntAdd(v595, 8u, &v815);
                                                        if ( v497 < 0 )
                                                        {
                                                          v596 = (void *)v626;
                                                          v22 = 0LL;
                                                          goto LABEL_730;
                                                        }
                                                        v627 = v626;
                                                        v773 = v626;
                                                        v22 = 0LL;
                                                        v777 = v625;
                                                        if ( !*(_QWORD *)&v793[2] )
                                                        {
                                                          goto LABEL_772;
                                                        }
                                                        v777 = v625;
                                                        if ( v793[0] <= 1 )
                                                        {
                                                          goto LABEL_772;
                                                        }
                                                        v628 = *(UINT **)&v793[2];
                                                        ullAugend = *(_QWORD *)&v793[2];
                                                        Src = v483;
                                                        v783 = v64;
                                                        v787 = v575;
                                                        v773 = v627;
                                                        while ( !(_DWORD)v22 )
                                                        {
                                                          v629 = *v628;
                                                          v497 = RtlULongLongAdd((ULONGLONG)v628, 4uLL, &ullAugend);
                                                          if ( v497 < 0 )
                                                          {
                                                            goto LABEL_728;
                                                          }
                                                          v497 = RtlULongLongAdd(ullAugend, v629, &ullAugend);
                                                          if ( v497 < 0 )
                                                          {
                                                            goto LABEL_728;
                                                          }
                                                          v628 = (UINT *)ullAugend;
                                                          LODWORD(v22) = v630 + 1;
                                                        }
                                                        v792 = *v628;
                                                        v631 = RtlULongLongAdd((ULONGLONG)v628, 4uLL, &ullAugend);
                                                        v22 = 0LL;
                                                        v497 = v631;
                                                        if ( v631 < 0 )
                                                        {
                                                          goto LABEL_729;
                                                        }
                                                        v777 = v632;
                                                        if ( !*(_QWORD *)&v793[2] || (v777 = v632, v793[0] <= 2) )
                                                        {
LABEL_772:
                                                          v497 = -1073741811;
                                                          goto LABEL_729;
                                                        }
                                                        v633 = *(unsigned int **)&v793[2];
                                                        ullAugend = *(_QWORD *)&v793[2];
                                                        while ( (unsigned int)v22 < 2 )
                                                        {
                                                          v634 = *v633;
                                                          v497 = RtlULongLongAdd((ULONGLONG)v633, 4uLL, &ullAugend);
                                                          if ( v497 < 0 )
                                                          {
                                                            goto LABEL_728;
                                                          }
                                                          v497 = RtlULongLongAdd(ullAugend, v634, &ullAugend);
                                                          if ( v497 < 0 )
                                                          {
                                                            goto LABEL_728;
                                                          }
                                                          v633 = (unsigned int *)ullAugend;
                                                          LODWORD(v22) = v635 + 1;
                                                        }
                                                        v497 = RtlULongLongAdd((ULONGLONG)v633, 4uLL, &ullAugend);
                                                        if ( v497 < 0 )
                                                        {
                                                          goto LABEL_728;
                                                        }
                                                        v777 = v636;
                                                        uAugend = 4;
                                                        v497 = RtlUIntAdd(4u, v815, &uAugend);
                                                        if ( v497 < 0
                                                          || (v497 = RtlUIntAdd(uAugend, v637, &uAugend), v497 < 0)
                                                          || (v497 = RtlUIntAdd(uAugend, v792, &uAugend), v497 < 0)
                                                          || (v497 = RtlUIntAdd(uAugend, 4u, &uAugend), v497 < 0) )
                                                        {
                                                          v22 = 0LL;
                                                        }
                                                        else
                                                        {
                                                          v641 = RtlUIntAdd(uAugend, v640, &uAugend);
                                                          v22 = 0LL;
                                                          v497 = v641;
                                                          if ( v641 >= 0 )
                                                          {
                                                            v639 = uAugend;
                                                            goto LABEL_796;
                                                          }
                                                        }
                                                        if ( v497 < 0 )
                                                        {
                                                          goto LABEL_729;
                                                        }
LABEL_796:
                                                        v777 = v638;
                                                        if ( v639 > 0x400000 )
                                                        {
                                                          v497 = -2147418113;
                                                          goto LABEL_729;
                                                        }
                                                        uAddend[0] = v639;
                                                        v642 = v639;
                                                        v643 = GetProcessHeap();
                                                        v644 = HeapAlloc(v643, 8u, v642);
                                                        v645 = v811;
                                                        if ( v644 )
                                                        {
                                                          v645 = (ULONGLONG)v644;
                                                        }
                                                        v811 = v645;
                                                        v497 = v644 != 0LL ? 0x10000000 : -805306345;
                                                        if ( !v644 )
                                                        {
                                                          goto LABEL_728;
                                                        }
                                                        hModule = 0LL;
                                                        v826 = 0LL;
                                                        v827 = 0LL;
                                                        if ( !v777 || !v645 )
                                                        {
                                                          v497 = -2147024809;
                                                          goto LABEL_728;
                                                        }
                                                        LODWORD(v827) = puResult;
                                                        *(_QWORD *)((char *)&v827 + 4) = uAddend[0];
                                                        *(_QWORD *)&v826 = v777;
                                                        *((_QWORD *)&v826 + 1) = v645;
                                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                                          && (ProcAddress = GetProcAddress(
                                                                              hModule,
                                                                              "NtQuerySystemInformation")) != 0LL )
                                                        {
                                                          v648 = ProcAddress(134LL, &v826);
                                                          v497 = v648 | 0x10000000;
                                                          if ( v648 >= 0 )
                                                          {
                                                            v649 = DWORD1(v827);
LABEL_820:
                                                            ullAugend = 0LL;
                                                            v770[0] = 0;
                                                            v831 = v811;
                                                            if ( v649 < 4 )
                                                            {
LABEL_821:
                                                              v497 = -805306306;
                                                              goto LABEL_728;
                                                            }
                                                            v650 = *(unsigned int *)v811;
                                                            v792 = *(_DWORD *)v811;
                                                            v651 = RtlULongLongAdd(v811, 4uLL, &v831);
                                                            v22 = 0LL;
                                                            v652 = v651;
                                                            if ( v651 >= 0 )
                                                            {
                                                              v652 = RtlUIntAdd(0, 4u, v770);
                                                              if ( v652 >= 0 )
                                                              {
                                                                if ( v653 - v770[0] < (unsigned int)v650 )
                                                                {
LABEL_825:
                                                                  v497 = -805306306;
                                                                  goto LABEL_729;
                                                                }
                                                                pcchLength = v831;
                                                                v790 = v650;
                                                                v652 = RtlULongLongAdd(v831, v650, &v831);
                                                                if ( v652 >= 0 )
                                                                {
                                                                  v652 = RtlUIntAdd(v770[0], v650, v770);
                                                                  if ( v652 >= 0 )
                                                                  {
                                                                    if ( v654 - v770[0] < 4 )
                                                                    {
                                                                      goto LABEL_825;
                                                                    }
                                                                    v794[0] = *(_DWORD *)v831;
                                                                    v652 = RtlULongLongAdd(v831, 4uLL, &v831);
                                                                    if ( v652 >= 0 )
                                                                    {
                                                                      v652 = RtlUIntAdd(v770[0], 4u, v770);
                                                                      if ( v652 >= 0 )
                                                                      {
                                                                        if ( v655 - v770[0] < (unsigned int)v656 )
                                                                        {
                                                                          goto LABEL_825;
                                                                        }
                                                                        Size = v831;
                                                                        dwBytes = v656;
                                                                        v652 = RtlULongLongAdd(
                                                                                 v831,
                                                                                 (unsigned int)v656,
                                                                                 &v831);
                                                                        if ( v652 >= 0 )
                                                                        {
                                                                          v652 = RtlUIntAdd(v770[0], v657, v770);
                                                                          if ( v652 >= 0 )
                                                                          {
                                                                            if ( v658 - v770[0] < 4 )
                                                                            {
                                                                              goto LABEL_825;
                                                                            }
                                                                            LODWORD(v801) = *(_DWORD *)v831;
                                                                            v652 = RtlULongLongAdd(v831, 4uLL, &v831);
                                                                            if ( v652 >= 0 )
                                                                            {
                                                                              v652 = RtlUIntAdd(v770[0], 4u, v770);
                                                                              if ( v652 >= 0 )
                                                                              {
                                                                                if ( v659 - v770[0] < v660 )
                                                                                {
                                                                                  goto LABEL_821;
                                                                                }
                                                                                v652 = RtlUIntAdd(v770[0], v660, v770);
                                                                                if ( v652 >= 0 )
                                                                                {
                                                                                  if ( v661 != v770[0]
                                                                                    || (unsigned int)(v650 + v662 + v663)
                                                                                     + 12LL != v661 )
                                                                                  {
                                                                                    goto LABEL_821;
                                                                                  }
                                                                                  v664 = GetProcessHeap();
                                                                                  v665 = HeapAlloc(v664, 8u, 0x30uLL);
                                                                                  v780 = v665;
                                                                                  v666 = 0LL;
                                                                                  if ( v665 )
                                                                                  {
                                                                                    v666 = v665;
                                                                                  }
                                                                                  v830 = (ULONGLONG)v666;
                                                                                  v778 = 0LL;
                                                                                  v652 = v665 == 0LL ? 0xC0000017 : 0;
                                                                                  if ( !v780 )
                                                                                  {
                                                                                    goto LABEL_847;
                                                                                  }
                                                                                  if ( pcchLength )
                                                                                  {
                                                                                    *(_DWORD *)v666 = v792;
                                                                                    v667 = GetProcessHeap();
                                                                                    v668 = HeapAlloc(v667, 8u, v790);
                                                                                    if ( !v668 )
                                                                                    {
                                                                                      v652 = STATUS_NO_MEMORY;
LABEL_847:
                                                                                      if ( v666 )
                                                                                      {
                                                                                        v778 = (unsigned __int8 *)v666[1];
                                                                                        if ( v778 )
                                                                                        {
                                                                                          v669 = GetProcessHeap();
                                                                                          HeapFree(v669, 0, v778);
                                                                                          v666[1] = 0LL;
                                                                                        }
                                                                                        v778 = (unsigned __int8 *)v666[3];
                                                                                        if ( v778 )
                                                                                        {
                                                                                          v670 = GetProcessHeap();
                                                                                          HeapFree(v670, 0, v778);
                                                                                          v666[3] = 0LL;
                                                                                        }
                                                                                        v778 = (unsigned __int8 *)v666[5];
                                                                                        if ( v778 )
                                                                                        {
                                                                                          v671 = GetProcessHeap();
                                                                                          HeapFree(v671, 0, v778);
                                                                                          v666[5] = 0LL;
                                                                                        }
                                                                                        v672 = GetProcessHeap();
                                                                                        HeapFree(v672, 0, v666);
                                                                                      }
                                                                                      v673 = (_QWORD *)ullAugend;
                                                                                      goto LABEL_856;
                                                                                    }
                                                                                    v666[1] = v668;
                                                                                    v652 = 0;
                                                                                    memcpy_0(
                                                                                      v668,
                                                                                      (const void *)pcchLength,
                                                                                      v790);
                                                                                    v675 = v773;
                                                                                    Src = v483;
                                                                                    v783 = v64;
                                                                                    v787 = (ULONGLONG)v67;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    *(_DWORD *)v666 = 0;
                                                                                    v666[1] = 0LL;
                                                                                    v675 = v773;
                                                                                  }
                                                                                  v676 = v830;
                                                                                  if ( Size )
                                                                                  {
                                                                                    *(_DWORD *)(v830 + 16) = v794[0];
                                                                                    v677 = GetProcessHeap();
                                                                                    v678 = HeapAlloc(v677, 8u, dwBytes);
                                                                                    if ( !v678 )
                                                                                    {
LABEL_866:
                                                                                      v666 = (_QWORD *)v830;
                                                                                      v652 = STATUS_NO_MEMORY;
                                                                                      goto LABEL_847;
                                                                                    }
                                                                                    *(_QWORD *)(v830 + 24) = v678;
                                                                                    v652 = 0;
                                                                                    memcpy_0(
                                                                                      v678,
                                                                                      (const void *)Size,
                                                                                      dwBytes);
                                                                                    v676 = v830;
                                                                                    Src = v483;
                                                                                    v783 = v64;
                                                                                    v787 = (ULONGLONG)v67;
                                                                                    v773 = v675;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    *(_DWORD *)(v830 + 16) = 0;
                                                                                    *(_QWORD *)(v676 + 24) = 0LL;
                                                                                  }
                                                                                  if ( v831 )
                                                                                  {
                                                                                    v679 = (unsigned int)v801;
                                                                                    *(_DWORD *)(v676 + 32) = v801;
                                                                                    v680 = v679;
                                                                                    v778 = (unsigned __int8 *)v679;
                                                                                    v681 = GetProcessHeap();
                                                                                    v682 = HeapAlloc(v681, 8u, v680);
                                                                                    if ( !v682 )
                                                                                    {
                                                                                      goto LABEL_866;
                                                                                    }
                                                                                    *(_QWORD *)(v830 + 40) = v682;
                                                                                    v652 = 0;
                                                                                    memcpy_0(
                                                                                      v682,
                                                                                      (const void *)v831,
                                                                                      (size_t)v778);
                                                                                    v676 = v830;
                                                                                    Src = v483;
                                                                                    v783 = v64;
                                                                                    v787 = (ULONGLONG)v67;
                                                                                    v773 = v675;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    *(_DWORD *)(v676 + 32) = 0;
                                                                                    *(_QWORD *)(v676 + 40) = 0LL;
                                                                                  }
                                                                                  v673 = (_QWORD *)v676;
LABEL_856:
                                                                                  v22 = 0LL;
                                                                                  if ( v652 < 0 )
                                                                                  {
                                                                                    v780 = 0LL;
                                                                                    v674 = 0LL;
                                                                                    if ( v673 )
                                                                                    {
                                                                                      v778 = (unsigned __int8 *)v673[1];
                                                                                      if ( v778 )
                                                                                      {
                                                                                        v683 = GetProcessHeap();
                                                                                        HeapFree(v683, 0, v778);
                                                                                        v673[1] = 0LL;
                                                                                      }
                                                                                      v778 = (unsigned __int8 *)v673[3];
                                                                                      if ( v778 )
                                                                                      {
                                                                                        v684 = GetProcessHeap();
                                                                                        HeapFree(v684, 0, v778);
                                                                                        v673[3] = 0LL;
                                                                                      }
                                                                                      v778 = (unsigned __int8 *)v673[5];
                                                                                      if ( v778 )
                                                                                      {
                                                                                        v685 = GetProcessHeap();
                                                                                        HeapFree(v685, 0, v778);
                                                                                        v673[5] = 0LL;
                                                                                      }
                                                                                      v686 = GetProcessHeap();
                                                                                      HeapFree(v686, 0, v673);
                                                                                      v22 = 0LL;
                                                                                      v674 = 0LL;
                                                                                      v780 = 0LL;
                                                                                    }
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v674 = (unsigned int *)v673;
                                                                                    v780 = v673;
                                                                                  }
LABEL_880:
                                                                                  v497 = v652 | 0x10000000;
                                                                                  if ( v497 < 0 )
                                                                                  {
                                                                                    goto LABEL_729;
                                                                                  }
                                                                                  if ( !v674
                                                                                    || (v687 = *((_QWORD *)v674 + 1),
                                                                                        (dwBytes = v687) == 0)
                                                                                    || *v674 == (_DWORD)v22 )
                                                                                  {
                                                                                    v497 = -805306355;
                                                                                    goto LABEL_729;
                                                                                  }
                                                                                  v830 = *v674 - 8LL;
                                                                                  v688 = v830;
                                                                                  v689 = (char *)DirectUI::HAlloc((DirectUI *)v830);
                                                                                  v22 = 0LL;
                                                                                  pcchLength = (size_t)v689;
                                                                                  v691 = (DirectUI *)v689;
                                                                                  if ( !v689 )
                                                                                  {
LABEL_913:
                                                                                    v497 = -805306367;
                                                                                    v781 = 0LL;
                                                                                    goto LABEL_729;
                                                                                  }
                                                                                  LOBYTE(v690) = 0;
                                                                                  v831 = 0x7F1137FAB69605ELL;
                                                                                  v774[0] = 0;
                                                                                  v778 = (unsigned __int8 *)v689;
                                                                                  v692 = (unsigned __int8 *)v687;
                                                                                  v693 = v688 & 7;
                                                                                  if ( (v688 & 7) != 0 )
                                                                                  {
                                                                                    v791 = 0;
                                                                                    v694 = 0;
                                                                                    v772[0] = 0;
                                                                                    v695 = 0;
                                                                                    if ( !v693 )
                                                                                    {
                                                                                      v700 = 154101157;
                                                                                      v788[0] = 0;
                                                                                      v791 = 0;
LABEL_903:
                                                                                      v700 = v700 >> (8 * (4 - v693)) << (8 * (4 - v693));
                                                                                      goto LABEL_905;
                                                                                    }
                                                                                    v696 = v773;
                                                                                    v697 = v780;
                                                                                    do
                                                                                    {
                                                                                      v698 = *v692++;
                                                                                      if ( v694 >= 4 )
                                                                                      {
                                                                                        v791 |= v698 << v795;
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v695 |= v698 << (v795 - 32);
                                                                                      }
                                                                                      v795 -= 8;
                                                                                      v694 = v772[0] + 1;
                                                                                      v772[0] = v694;
                                                                                    }
                                                                                    while ( (int)v694 < v693 );
                                                                                    v699 = v778;
                                                                                    v788[0] = v695;
                                                                                    v700 = v695 ^ 0x92F65A5;
                                                                                    v701 = v791 ^ 0x699A899C;
                                                                                    v702 = v695;
                                                                                    v690 = (void *)(v695 ^ 0x92F65A5);
                                                                                    v792 = v791 ^ 0x699A899C;
                                                                                    v703 = 0;
                                                                                    v704 = v791 ^ 0x699A899C;
                                                                                    v772[0] = 0;
                                                                                    do
                                                                                    {
                                                                                      v773 = v696;
                                                                                      v790 = (ULONGLONG)(v699 + 1);
                                                                                      if ( v703 >= 4 )
                                                                                      {
                                                                                        v701 = (v701 << 8) | HIBYTE(v701);
                                                                                        v705 = v701;
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v690 = (void *)(((_DWORD)v690 << 8) | ((unsigned int)v690 >> 24));
                                                                                        v705 = (char)v690;
                                                                                      }
                                                                                      *v699 = v705;
                                                                                      v699 = (_BYTE *)v790;
                                                                                      v703 = v772[0] + 1;
                                                                                      v696 = v773;
                                                                                      v772[0] = v703;
                                                                                    }
                                                                                    while ( v703 < v693 );
                                                                                    LOBYTE(v690) = v774[0];
                                                                                    v689 = (char *)v790;
                                                                                    v12 = v766;
                                                                                    v691 = (DirectUI *)pcchLength;
                                                                                    v788[0] = v702;
                                                                                    v780 = v697;
                                                                                    Src = v483;
                                                                                    v787 = (ULONGLONG)v67;
                                                                                    v783 = v64;
                                                                                    if ( (unsigned int)v693 > 4 )
                                                                                    {
                                                                                      v695 = v704 >> (8 * (8 - v693)) << (8 * (8 - v693));
                                                                                      goto LABEL_905;
                                                                                    }
                                                                                    v695 = 0;
                                                                                    if ( (unsigned int)v693 < 4 )
                                                                                    {
                                                                                      goto LABEL_903;
                                                                                    }
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v788[0] = 0;
                                                                                    v695 = 0;
                                                                                    v700 = 0;
                                                                                  }
LABEL_905:
                                                                                  v778 = (unsigned __int8 *)(v830 >> 3);
                                                                                  if ( v830 >> 3 )
                                                                                  {
                                                                                    v706 = HIDWORD(v831);
                                                                                    v707 = v689 + 7;
                                                                                    LODWORD(v690) = v788[0];
                                                                                    v708 = (char *)v778;
                                                                                    v709 = HIDWORD(v831) ^ 0xAB69605E;
                                                                                    v710 = WORD2(v831);
                                                                                    puResult = 24670;
                                                                                    v711 = v692 + 2;
                                                                                    v792 = WORD2(v831);
                                                                                    do
                                                                                    {
                                                                                      v712 = v711[1] | ((*v711 | ((*(v711 - 1) | (*(v711 - 2) << 8)) << 8)) << 8);
                                                                                      v713 = v712 ^ v700;
                                                                                      v714 = v711[4] | ((v711[3] | (v711[2] << 8)) << 8);
                                                                                      v715 = v711[5];
                                                                                      v778 = v711 + 8;
                                                                                      v716 = v715 | (v714 << 8);
                                                                                      v717 = v713 ^ v716 ^ v695 ^ v706 ^ 0xAB69605E;
                                                                                      v718 = (__ROR4__(v717, 22)
                                                                                            + v710
                                                                                            * __ROR4__(
                                                                                                v717 + 1419157410,
                                                                                                27)) ^ v713;
                                                                                      v719 = (WORD1(v831)
                                                                                            * __ROR4__(v706 + v718, 9)
                                                                                            - __ROR4__(v718, 30)) ^ v717;
                                                                                      v720 = (puResult * (v719 - v710)
                                                                                            - (v719 >> 13)) ^ v718;
                                                                                      v721 = (HIWORD(v831)
                                                                                            * __ROR4__(
                                                                                                WORD1(v831) ^ v720,
                                                                                                26)
                                                                                            - __ROR4__(v720, 30)) ^ v719;
                                                                                      v722 = (v706 - (v721 ^ 0xAB69605E)) ^ v720;
                                                                                      v723 = (WORD1(v831) * (v710 ^ v722)) ^ __ROR4__(v722, 6) ^ v721;
                                                                                      v724 = (__ROR4__(v723, 30)
                                                                                            + puResult
                                                                                            * __ROR4__(v706 + v723, 15)) ^ v722;
                                                                                      v725 = (HIWORD(v831)
                                                                                            * __ROR4__(
                                                                                                v724 + 1419157410,
                                                                                                14)
                                                                                            - __ROR4__(v724, 24)) ^ v723;
                                                                                      v726 = __ROR4__(v725, 10) ^ (v710 * __ROR4__(v725 ^ 0xAB69605E, 12)) ^ v724;
                                                                                      v727 = (v726 >> 10) ^ (WORD1(v831) * (HIWORD(v831) ^ v726)) ^ v725;
                                                                                      v728 = (HIWORD(v831)
                                                                                            * (puResult
                                                                                             + __ROR4__(~v727, 5))) ^ v726;
                                                                                      v729 = v727 ^ (v728 - HIWORD(v831)) ^ 0xAB69605E;
                                                                                      v730 = ((v729 >> 2)
                                                                                            + v710
                                                                                            * __ROR4__(
                                                                                                HIWORD(v831) ^ v729,
                                                                                                30)) ^ v728;
                                                                                      v731 = (__ROR4__(v730, 25)
                                                                                            + WORD1(v831)
                                                                                            * __ROR4__(v730 - v706, 6)) ^ v729;
                                                                                      v732 = (puResult * (v710 ^ v731)
                                                                                            + __ROR4__(v731, 9)) ^ v730;
                                                                                      v733 = (__ROR4__(v732, 25)
                                                                                            + HIWORD(v831)
                                                                                            * __ROR4__(
                                                                                                WORD1(v831) ^ v732,
                                                                                                27)) ^ v731;
                                                                                      v734 = v733 ^ v709 ^ v732;
                                                                                      v735 = (v710
                                                                                            * (__ROR4__(v734, 3)
                                                                                             - WORD1(v831))) ^ v733;
                                                                                      v736 = (puResult
                                                                                            * __ROR4__(v735 - v706, 1)
                                                                                            - __ROR4__(v735, 6)) ^ v734;
                                                                                      v737 = (__ROR4__(v736, 18)
                                                                                            + HIWORD(v831)
                                                                                            * __ROR4__(
                                                                                                v736 - 1419157410,
                                                                                                29)) ^ v735;
                                                                                      v738 = (v710
                                                                                            * __ROR4__(
                                                                                                v737 - 1419157410,
                                                                                                17)
                                                                                            - __ROR4__(v737, 14)) ^ v736;
                                                                                      v739 = (v738 >> 3) ^ (WORD1(v831) * (puResult ^ v738)) ^ v737;
                                                                                      v740 = v739 ^ v706;
                                                                                      v741 = v739;
                                                                                      v695 = v791 ^ v739;
                                                                                      v791 = v716;
                                                                                      v700 = (unsigned int)v690 ^ __ROR4__(v741, 30) ^ (puResult * __ROR4__(v740, 28)) ^ v738;
                                                                                      v690 = (void *)v712;
                                                                                      *(v707 - 4) = v700;
                                                                                      *v707 = v695;
                                                                                      v707 += 8;
                                                                                      *(v707 - 13) = (unsigned __int64)v700 >> 8;
                                                                                      *(v707 - 9) = BYTE1(v695);
                                                                                      v711 = v778;
                                                                                      *(v707 - 14) = (unsigned __int16)((unsigned __int64)v700 >> 8) >> 8;
                                                                                      *(v707 - 10) = (unsigned __int16)(v695 >> 8) >> 8;
                                                                                      *(v707 - 15) = __ROR4__(((((unsigned __int64)v700 >> 8) | (v700 << 24)) >> 8) | ((((unsigned __int64)v700 >> 8) | (v700 << 24)) << 24), 8);
                                                                                      v710 = v792;
                                                                                      *(v707 - 11) = __ROR4__((((v695 >> 8) | (v695 << 24)) >> 8) | (((v695 >> 8) | (v695 << 24)) << 24), 8);
                                                                                      --v708;
                                                                                    }
                                                                                    while ( v708 );
                                                                                    LOBYTE(v690) = v774[0];
                                                                                    v12 = v766;
                                                                                    v64 = v783;
                                                                                    v67 = (void *)v787;
                                                                                    v483 = (UINT *)Src;
                                                                                    v691 = (DirectUI *)pcchLength;
                                                                                  }
                                                                                  for ( j = 0LL; j < v830; ++j )
                                                                                  {
                                                                                    LOBYTE(v690) = *((_BYTE *)v691 + j) ^ (unsigned __int8)v690;
                                                                                  }
                                                                                  Src = v777;
                                                                                  v743 = v780;
                                                                                  v831 = v773;
                                                                                  if ( (unsigned __int8)v690 != *(_QWORD *)(v830 + dwBytes) )
                                                                                  {
                                                                                    DirectUI::HFree(v691, v690);
                                                                                    v22 = 0LL;
                                                                                    goto LABEL_913;
                                                                                  }
                                                                                  ullAugend = (size_t)v691;
                                                                                  v791 = 0;
                                                                                  if ( (unsigned int)v830 >= 4 )
                                                                                  {
                                                                                    v792 = *(_DWORD *)v691;
                                                                                    v744 = RtlULongLongAdd(
                                                                                             (ULONGLONG)v691,
                                                                                             4uLL,
                                                                                             &ullAugend);
                                                                                    v596 = (void *)v831;
                                                                                    v745 = v744;
                                                                                    v777 = Src;
                                                                                    v781 = v746;
                                                                                    v780 = v747;
                                                                                    if ( v744 < 0 )
                                                                                    {
                                                                                      goto LABEL_951;
                                                                                    }
                                                                                    v745 = RtlUIntAdd(0, 4u, &v791);
                                                                                    v777 = Src;
                                                                                    v781 = v691;
                                                                                    v780 = v743;
                                                                                    if ( v745 < 0 )
                                                                                    {
                                                                                      goto LABEL_951;
                                                                                    }
                                                                                    if ( (unsigned int)v830 - v791 < 4 )
                                                                                    {
                                                                                      v777 = Src;
LABEL_950:
                                                                                      v745 = STATUS_DATA_ERROR;
                                                                                      v780 = v743;
                                                                                      v781 = v691;
                                                                                      goto LABEL_951;
                                                                                    }
                                                                                    v795 = *(_DWORD *)ullAugend;
                                                                                    v745 = RtlULongLongAdd(
                                                                                             ullAugend,
                                                                                             4uLL,
                                                                                             &ullAugend);
                                                                                    v781 = v748;
                                                                                    v777 = Src;
                                                                                    v780 = v749;
                                                                                    if ( v745 < 0 )
                                                                                    {
                                                                                      goto LABEL_951;
                                                                                    }
                                                                                    v745 = RtlUIntAdd(v791, 4u, &v791);
                                                                                    v781 = v691;
                                                                                    v777 = Src;
                                                                                    v780 = v743;
                                                                                    if ( v745 < 0 )
                                                                                    {
                                                                                      goto LABEL_951;
                                                                                    }
                                                                                    if ( (unsigned int)v830 - v791 < v795 )
                                                                                    {
LABEL_949:
                                                                                      v777 = Src;
                                                                                      goto LABEL_950;
                                                                                    }
                                                                                    v750 = RtlUIntAdd(v791, v795, &v791);
                                                                                    v596 = (void *)v831;
                                                                                    v745 = v750;
                                                                                    v777 = Src;
                                                                                    v781 = v691;
                                                                                    v780 = v743;
                                                                                    if ( v750 < 0 )
                                                                                    {
LABEL_951:
                                                                                      v22 = 0LL;
LABEL_952:
                                                                                      v497 = v745 | 0x10000000;
LABEL_730:
                                                                                      if ( !v596 )
                                                                                      {
LABEL_732:
                                                                                        if ( v483 )
                                                                                        {
                                                                                          v598 = (void *)*((_QWORD *)v483 + 1);
                                                                                          if ( v598 )
                                                                                          {
                                                                                            v599 = GetProcessHeap();
                                                                                            HeapFree(v599, 0, v598);
                                                                                            *((_QWORD *)v483 + 1) = 0LL;
                                                                                          }
                                                                                          v600 = (void *)*((_QWORD *)v483 + 3);
                                                                                          if ( v600 )
                                                                                          {
                                                                                            v601 = GetProcessHeap();
                                                                                            HeapFree(v601, 0, v600);
                                                                                            *((_QWORD *)v483 + 3) = 0LL;
                                                                                          }
                                                                                          v602 = (void *)*((_QWORD *)v483 + 5);
                                                                                          if ( v602 )
                                                                                          {
                                                                                            v603 = GetProcessHeap();
                                                                                            HeapFree(v603, 0, v602);
                                                                                            *((_QWORD *)v483 + 5) = 0LL;
                                                                                          }
                                                                                          v604 = GetProcessHeap();
                                                                                          HeapFree(v604, 0, v483);
                                                                                          v22 = 0LL;
                                                                                        }
                                                                                        v605 = v777;
                                                                                        if ( v777 )
                                                                                        {
                                                                                          v606 = GetProcessHeap();
                                                                                          HeapFree(v606, 0, v605);
                                                                                          v22 = 0LL;
                                                                                        }
                                                                                        v607 = (void *)v811;
                                                                                        if ( v811 )
                                                                                        {
                                                                                          v608 = GetProcessHeap();
                                                                                          HeapFree(v608, 0, v607);
                                                                                          v22 = 0LL;
                                                                                        }
                                                                                        v609 = v780;
                                                                                        if ( v780 )
                                                                                        {
                                                                                          v610 = (void *)*((_QWORD *)v780 + 1);
                                                                                          if ( v610 )
                                                                                          {
                                                                                            v611 = GetProcessHeap();
                                                                                            HeapFree(v611, 0, v610);
                                                                                            v609[1] = 0LL;
                                                                                          }
                                                                                          v612 = (void *)v609[3];
                                                                                          if ( v612 )
                                                                                          {
                                                                                            v613 = GetProcessHeap();
                                                                                            HeapFree(v613, 0, v612);
                                                                                            v609[3] = 0LL;
                                                                                          }
                                                                                          v614 = (void *)v609[5];
                                                                                          if ( v614 )
                                                                                          {
                                                                                            v615 = GetProcessHeap();
                                                                                            HeapFree(v615, 0, v614);
                                                                                            v609[5] = 0LL;
                                                                                          }
                                                                                          v616 = GetProcessHeap();
                                                                                          HeapFree(v616, 0, v609);
                                                                                          v22 = 0LL;
                                                                                        }
                                                                                        v617 = v781;
                                                                                        if ( v781 )
                                                                                        {
                                                                                          v618 = GetProcessHeap();
                                                                                          HeapFree(v618, 0, v617);
                                                                                          v22 = 0LL;
                                                                                        }
                                                                                        if ( v497 >= 0 )
                                                                                        {
                                                                                          if ( LODWORD(v820[0]) )
                                                                                          {
                                                                                            v619 = (_DWORD *)v820[1];
                                                                                            if ( v820[1] )
                                                                                            {
                                                                                              v790 = v820[1];
                                                                                              if ( RtlULongLongAdd(
                                                                                                     v820[1],
                                                                                                     4uLL,
                                                                                                     &v790) >= 0 )
                                                                                              {
                                                                                                v622 = (_DWORD *)v790;
                                                                                                if ( *v619 == (_DWORD)v22 )
                                                                                                {
                                                                                                  v622 = v22;
                                                                                                }
                                                                                                if ( *v619 == (_DWORD)v621 && *v622 >= (int)v22 && v619 && v620 > 1 )
                                                                                                {
                                                                                                  for ( ullAugend = (size_t)v619;
                                                                                                        ;
                                                                                                        v619 = (_DWORD *)ullAugend )
                                                                                                  {
                                                                                                    v623 = RtlULongLongAdd((ULONGLONG)v619, v621, &ullAugend);
                                                                                                    if ( v624 || v623 < 0 || RtlULongLongAdd(ullAugend, (unsigned int)*v619, &ullAugend) < 0 )
                                                                                                    {
                                                                                                      break;
                                                                                                    }
                                                                                                  }
                                                                                                }
                                                                                              }
                                                                                            }
                                                                                          }
                                                                                        }
                                                                                        goto LABEL_582;
                                                                                      }
LABEL_731:
                                                                                      v597 = GetProcessHeap();
                                                                                      HeapFree(v597, 0, v596);
                                                                                      v22 = 0LL;
                                                                                      goto LABEL_732;
                                                                                    }
                                                                                    pcchLength = v795;
                                                                                    if ( (unsigned __int64)v691
                                                                                       + (unsigned int)v830 >= v795 + ullAugend
                                                                                      && (unsigned __int64)v691
                                                                                       + (unsigned int)v830
                                                                                       - ullAugend
                                                                                       - v795 < 8 )
                                                                                    {
                                                                                      v596 = (void *)v831;
                                                                                      v745 = 0;
                                                                                      v777 = Src;
                                                                                      dwBytes = 0LL;
                                                                                      v790 = 0LL;
                                                                                      Size = 0LL;
                                                                                      v787 = 0LL;
                                                                                      uAddend[0] = 0;
                                                                                      v781 = v691;
                                                                                      v780 = v743;
                                                                                      if ( ullAugend )
                                                                                      {
                                                                                        v778 = (unsigned __int8 *)ullAugend;
                                                                                        v745 = RtlULongLongAdd(
                                                                                                 ullAugend,
                                                                                                 pcchLength,
                                                                                                 &v790);
                                                                                        v781 = v751;
                                                                                        v780 = v752;
                                                                                        v777 = Src;
                                                                                        if ( v745 < 0 )
                                                                                        {
                                                                                          goto LABEL_945;
                                                                                        }
                                                                                        v781 = v751;
                                                                                        v753 = v778;
                                                                                        v780 = v752;
                                                                                        v754 = v790;
                                                                                        v777 = Src;
                                                                                        while ( (unsigned __int64)v753 < v754 )
                                                                                        {
                                                                                          v745 = RtlULongLongAdd(
                                                                                                   (ULONGLONG)v753,
                                                                                                   4uLL,
                                                                                                   &Size);
                                                                                          if ( v745 < 0 )
                                                                                          {
                                                                                            goto LABEL_945;
                                                                                          }
                                                                                          if ( Size > v756 )
                                                                                          {
                                                                                            goto LABEL_935;
                                                                                          }
                                                                                          v758 = *v755;
                                                                                          v772[0] = v757;
                                                                                          v745 = RtlUIntAdd(
                                                                                                   4u,
                                                                                                   v758,
                                                                                                   v772);
                                                                                          if ( v745 < 0 )
                                                                                          {
                                                                                            goto LABEL_951;
                                                                                          }
                                                                                          v745 = RtlULongLongAdd(
                                                                                                   v759,
                                                                                                   v772[0],
                                                                                                   &v787);
                                                                                          if ( v745 < 0 )
                                                                                          {
                                                                                            goto LABEL_945;
                                                                                          }
                                                                                          v753 = (LPVOID)v787;
                                                                                          if ( v787 > v754 )
                                                                                          {
                                                                                            goto LABEL_935;
                                                                                          }
                                                                                          ++uAddend[0];
                                                                                        }
                                                                                        if ( v753 != (LPVOID)v754 )
                                                                                        {
LABEL_935:
                                                                                          v745 = STATUS_INVALID_PARAMETER;
                                                                                          goto LABEL_951;
                                                                                        }
                                                                                      }
                                                                                      if ( !v795 )
                                                                                      {
                                                                                        v761 = pcchLength;
                                                                                        v762 = (void *)dwBytes;
                                                                                        goto LABEL_942;
                                                                                      }
                                                                                      v760 = GetProcessHeap();
                                                                                      v761 = pcchLength;
                                                                                      v762 = HeapAlloc(
                                                                                               v760,
                                                                                               8u,
                                                                                               pcchLength);
                                                                                      dwBytes = (SIZE_T)v762;
                                                                                      if ( v762 )
                                                                                      {
                                                                                        v745 = 0;
LABEL_942:
                                                                                        if ( ullAugend )
                                                                                        {
                                                                                          memcpy_0(
                                                                                            v762,
                                                                                            (const void *)ullAugend,
                                                                                            v761);
                                                                                        }
                                                                                        v820[1] = dwBytes;
                                                                                        v820[0] = __PAIR64__(
                                                                                                    v795,
                                                                                                    uAddend[0]);
                                                                                        goto LABEL_945;
                                                                                      }
                                                                                      v745 = STATUS_NO_MEMORY;
LABEL_945:
                                                                                      v22 = 0LL;
                                                                                      if ( v745 >= 0
                                                                                        && v792 != LODWORD(v820[0]) )
                                                                                      {
                                                                                        v745 = STATUS_DATA_ERROR;
                                                                                      }
                                                                                      goto LABEL_952;
                                                                                    }
                                                                                  }
                                                                                  v596 = (void *)v831;
                                                                                  goto LABEL_949;
                                                                                }
                                                                              }
                                                                            }
                                                                            v22 = 0LL;
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                            v674 = (unsigned int *)v780;
                                                            goto LABEL_880;
                                                          }
                                                          v22 = 0LL;
                                                        }
                                                        else
                                                        {
                                                          LastError = GetLastError();
                                                          v22 = 0LL;
                                                          v497 = LastError;
                                                          if ( LastError > 0 )
                                                          {
                                                            v497 = (unsigned __int16)LastError | 0x80070000;
                                                          }
                                                          if ( v497 >= 0 )
                                                          {
                                                            v497 = -2147467259;
                                                          }
                                                        }
                                                        if ( v497 == -805306333 )
                                                        {
                                                          v497 = -2147024774;
                                                          goto LABEL_729;
                                                        }
                                                        if ( v497 < 0 )
                                                        {
                                                          goto LABEL_729;
                                                        }
                                                        v649 = uAddend[0];
                                                        goto LABEL_820;
                                                      }
                                                      v557 = -1073741801;
                                                    }
                                                    v562 = v773;
                                                    goto LABEL_680;
                                                  }
                                                  v505 = v512 >> (8 * (8 - v508)) << (8 * (8 - v508));
                                                  v504 = v790;
                                                }
                                                v518 = v500;
                                                goto LABEL_670;
                                              }
                                              v486 = (v804 + 7) & 0xFFFFFFF8;
                                              if ( v486 < v804 )
                                              {
                                                goto LABEL_582;
                                              }
                                              v804 = (v804 + 7) & 0xFFFFFFF8;
                                              v487 = v486;
                                              v488 = GetProcessHeap();
                                              v489 = HeapAlloc(v488, 8u, v487);
                                              v22 = 0LL;
                                              pcchLength = (size_t)v489;
                                              if ( v489 )
                                              {
                                                *v489 = v793[0];
                                                Size = (ULONGLONG)v489;
                                                v490 = RtlULongLongAdd((ULONGLONG)v489, 4uLL, &Size);
                                                v790 = v492;
                                                v484 = v490;
                                                if ( v490 >= 0 )
                                                {
                                                  v493 = Size;
                                                  *(_DWORD *)Size = v793[1];
                                                  v494 = RtlULongLongAdd(v493, v491, &Size);
                                                  v790 = v495;
                                                  v484 = v494;
                                                  if ( v494 >= 0 )
                                                  {
                                                    *(_QWORD *)(v804 + v495 - 8) = v778;
                                                    memcpy_0((void *)Size, *(const void **)&v793[2], v793[1]);
                                                    v22 = 0LL;
                                                    v485 = v804;
                                                    v773 = pcchLength;
                                                    v788[0] = v804;
LABEL_647:
                                                    v783 = v64;
                                                    v787 = (ULONGLONG)v67;
                                                    goto LABEL_648;
                                                  }
                                                }
                                                v496 = GetProcessHeap();
                                                HeapFree(v496, 0, (LPVOID)v790);
                                                v22 = 0LL;
                                              }
                                              else
                                              {
                                                v484 = STATUS_NO_MEMORY;
                                              }
                                              v485 = (unsigned int)v483;
                                              goto LABEL_647;
                                            }
                                            v64 = 0LL;
                                          }
                                          else
                                          {
                                            v67 = 0LL;
                                          }
LABEL_582:
                                          *(_QWORD *)v793 = 0LL;
                                          v449 = *(void **)&v793[2];
                                          if ( *(_QWORD *)&v793[2] )
                                          {
                                            v450 = GetProcessHeap();
                                            HeapFree(v450, 0, v449);
                                            v22 = 0LL;
                                            *(_QWORD *)&v793[2] = 0LL;
                                          }
                                          v820[0] = 0LL;
                                          v451 = (void *)v820[1];
                                          if ( v820[1] )
                                          {
                                            v452 = GetProcessHeap();
                                            HeapFree(v452, 0, v451);
                                            v22 = 0LL;
                                            v820[1] = 0LL;
                                          }
                                          if ( v67 )
                                          {
                                            v453 = GetProcessHeap();
                                            HeapFree(v453, 0, v67);
                                            v22 = 0LL;
                                          }
                                          if ( v64 )
                                          {
                                            v454 = GetProcessHeap();
                                            HeapFree(v454, 0, v64);
                                            v22 = 0LL;
                                          }
                                          goto LABEL_590;
                                        }
LABEL_74:
                                        v12 = -1073741789;
LABEL_81:
                                        v22 = 0LL;
                                        goto LABEL_82;
                                      }
LABEL_290:
                                      v246 = GetProcessHeap();
                                      HeapFree(v246, 0, v781);
                                      v22 = 0LL;
                                      goto LABEL_291;
                                    }
                                    LOBYTE(v327) = 0;
                                    v831 = 0x7F1137FAB69605ELL;
                                    v329 = (unsigned __int8 *)v830;
                                    ullAugend = v830;
                                    v774[0] = 0;
                                    pcchLength = (size_t)v326;
                                    v330 = v325 & 7;
                                    if ( (v325 & 7) != 0 )
                                    {
                                      v770[0] = 0;
                                      uAugend = 0;
                                      uAddend[0] = 0;
                                      v331 = v781;
                                      v332 = 56;
                                      v333 = v780;
                                      v334 = 0;
                                      for ( v788[0] = 56; ; v332 = v788[0] )
                                      {
                                        v335 = *v329++;
                                        if ( uAddend[0] >= 4 )
                                        {
                                          v337 = v335 << v332;
                                          v336 = uAugend;
                                          v334 |= v337;
                                        }
                                        else
                                        {
                                          v336 = (v335 << (v332 - 32)) | uAugend;
                                          uAugend = v336;
                                        }
                                        v788[0] -= 8;
                                        if ( (int)++uAddend[0] >= v330 )
                                        {
                                          break;
                                        }
                                      }
                                      v338 = uAugend;
                                      ullAugend = (size_t)v329;
                                      v339 = v336 ^ 0x92F65A5;
                                      v340 = (size_t)v329;
                                      v341 = v334 ^ 0x699A899C;
                                      v772[0] = v336 ^ 0x92F65A5;
                                      v788[0] = v334 ^ 0x699A899C;
                                      uAddend[0] = 0;
                                      v327 = v334;
                                      v328 = (DirectUI *)dwBytes;
                                      do
                                      {
                                        v781 = v331;
                                        v778 = (unsigned __int8 *)(pcchLength + 1);
                                        if ( (int)uAddend[0] >= 4 )
                                        {
                                          v342 = (v788[0] << 8) | ((unsigned __int64)v788[0] >> 24);
                                          v788[0] = v342;
                                        }
                                        else
                                        {
                                          v342 = (v772[0] << 8) | ((unsigned __int64)v772[0] >> 24);
                                          v772[0] = v342;
                                        }
                                        *(_BYTE *)pcchLength = v342;
                                        ++uAddend[0];
                                        v331 = v781;
                                        pcchLength = (size_t)v778;
                                      }
                                      while ( (int)uAddend[0] < v330 );
                                      v770[0] = v327;
                                      v326 = (DirectUI *)v778;
                                      LOBYTE(v327) = v774[0];
                                      uAugend = v338;
                                      ullAugend = v340;
                                      v780 = v333;
                                      v773 = (ULONGLONG)v232;
                                      v783 = v23;
                                      v787 = (ULONGLONG)v2;
                                      if ( (unsigned int)v330 <= 4 )
                                      {
                                        uAddend[0] = 0;
                                        if ( (unsigned int)v330 < 4 )
                                        {
                                          v339 = v339 >> (8 * (4 - v330)) << (8 * (4 - v330));
                                        }
                                      }
                                      else
                                      {
                                        uAddend[0] = v341 >> (8 * (8 - v330)) << (8 * (8 - v330));
                                      }
                                    }
                                    else
                                    {
                                      v339 = 0;
                                      uAugend = 0;
                                      v770[0] = -1;
                                      uAddend[0] = 0;
                                    }
                                    v778 = (unsigned __int8 *)(v801 >> 3);
                                    if ( v801 >> 3 )
                                    {
                                      v343 = HIDWORD(v831);
                                      v344 = uAddend[0];
                                      LODWORD(v327) = uAugend;
                                      v345 = v770[0];
                                      v346 = (char *)v778;
                                      v788[0] = 24670;
                                      pcchLength = (size_t)v326 + 7;
                                      v347 = WORD2(v831);
                                      v348 = (unsigned __int8 *)(ullAugend + 2);
                                      v794[0] = WORD2(v831);
                                      do
                                      {
                                        v349 = v348[1] | ((*v348 | ((*(v348 - 1) | (*(v348 - 2) << 8)) << 8)) << 8);
                                        v350 = v349 ^ v339;
                                        v351 = v348[4] | ((v348[3] | (v348[2] << 8)) << 8);
                                        v352 = v348[5];
                                        v778 = v348 + 8;
                                        v353 = v352 | (v351 << 8);
                                        v354 = v343 ^ v350 ^ v353 ^ v344 ^ 0xAB69605E;
                                        v355 = (__ROR4__(v354, 22) + v347 * __ROR4__(v354 + 1419157410, 27)) ^ v350;
                                        v356 = (WORD1(v831) * __ROR4__(v343 + v355, 9) - __ROR4__(v355, 30)) ^ v354;
                                        v357 = (v788[0] * (v356 - v347) - (v356 >> 13)) ^ v355;
                                        v358 = (HIWORD(v831) * __ROR4__(v357 ^ WORD1(v831), 26) - __ROR4__(v357, 30)) ^ v356;
                                        v359 = (v343 - (v358 ^ 0xAB69605E)) ^ v357;
                                        v360 = (WORD1(v831) * (v359 ^ v347)) ^ __ROR4__(v359, 6) ^ v358;
                                        v361 = (__ROR4__(v360, 30) + v788[0] * __ROR4__(v343 + v360, 15)) ^ v359;
                                        v362 = (HIWORD(v831) * __ROR4__(v361 + 1419157410, 14) - __ROR4__(v361, 24)) ^ v360;
                                        v363 = __ROR4__(v362, 10) ^ (v347 * __ROR4__(v362 ^ 0xAB69605E, 12)) ^ v361;
                                        v364 = (v363 >> 10) ^ (WORD1(v831) * (HIWORD(v831) ^ v363)) ^ v362;
                                        v365 = (HIWORD(v831) * (v788[0] + __ROR4__(~v364, 5))) ^ v363;
                                        v366 = v364 ^ (v365 - HIWORD(v831)) ^ 0xAB69605E;
                                        v367 = ((v366 >> 2) + v347 * __ROR4__(HIWORD(v831) ^ v366, 30)) ^ v365;
                                        v368 = (__ROR4__(v367, 25) + WORD1(v831) * __ROR4__(v367 - v343, 6)) ^ v366;
                                        v369 = (v788[0] * (v368 ^ v347) + __ROR4__(v368, 9)) ^ v367;
                                        v370 = (__ROR4__(v369, 25) + HIWORD(v831) * __ROR4__(v369 ^ WORD1(v831), 27)) ^ v368;
                                        v371 = v343 ^ v369 ^ v370 ^ 0xAB69605E;
                                        v372 = (v347 * (__ROR4__(v371, 3) - WORD1(v831))) ^ v370;
                                        v373 = (v788[0] * __ROR4__(v372 - v343, 1) - __ROR4__(v372, 6)) ^ v371;
                                        v374 = (__ROR4__(v373, 18) + HIWORD(v831) * __ROR4__(v373 - 1419157410, 29)) ^ v372;
                                        v375 = (v347 * __ROR4__(v374 - 1419157410, 17) - __ROR4__(v374, 14)) ^ v373;
                                        v376 = (v375 >> 3) ^ (WORD1(v831) * (v788[0] ^ v375)) ^ v374;
                                        v377 = __ROR4__(v376, 30);
                                        v378 = __ROR4__(v343 ^ v376, 28);
                                        v344 = v345 ^ v376;
                                        v345 = v353;
                                        v339 = v327 ^ v375 ^ v377 ^ (v788[0] * v378);
                                        v379 = (_BYTE *)pcchLength;
                                        pcchLength += 8LL;
                                        v380 = ((unsigned __int64)v339 >> 8) | (v339 << 24);
                                        *(v379 - 4) = v339;
                                        *v379 = v344;
                                        *(v379 - 5) = (unsigned __int64)v339 >> 8;
                                        *(v379 - 1) = BYTE1(v344);
                                        v381 = (v380 >> 8) | (v380 << 24);
                                        v348 = v778;
                                        *(v379 - 6) = v381;
                                        *(v379 - 2) = (unsigned __int16)(v344 >> 8) >> 8;
                                        *(v379 - 7) = __ROR4__(v381, 8);
                                        v347 = v794[0];
                                        *(v379 - 3) = __ROR4__(
                                                        (((v344 >> 8) | (v344 << 24)) >> 8) | (((v344 >> 8) | (v344 << 24)) << 24),
                                                        8);
                                        v327 = v349;
                                        --v346;
                                      }
                                      while ( v346 );
                                      LOBYTE(v327) = v774[0];
                                      v2 = (void *)v787;
                                      v23 = v783;
                                      v232 = (const void **)v773;
                                      v328 = (DirectUI *)dwBytes;
                                    }
                                    for ( k = 0LL; k < v801; ++k )
                                    {
                                      LOBYTE(v327) = *((_BYTE *)v328 + k) ^ v327;
                                    }
                                    v783 = v777;
                                    v383 = v780;
                                    v787 = (ULONGLONG)v781;
                                    if ( (unsigned __int8)v327 != *(_QWORD *)(v801 + v830) )
                                    {
                                      DirectUI::HFree(v328, (void *)v327);
                                      v22 = 0LL;
                                      goto LABEL_464;
                                    }
                                    v830 = (ULONGLONG)v328;
                                    uAugend = 0;
                                    if ( (unsigned int)v801 < 4 )
                                    {
                                      v781 = (LPVOID)v787;
                                      v777 = v783;
LABEL_502:
                                      v262 = STATUS_DATA_ERROR;
                                      v831 = (ULONGLONG)v328;
                                      v780 = v383;
                                      goto LABEL_503;
                                    }
                                    v794[0] = *(_DWORD *)v328;
                                    v262 = RtlULongLongAdd((ULONGLONG)v328, 4uLL, &v830);
                                    v781 = (LPVOID)v787;
                                    v831 = v384;
                                    v780 = v385;
                                    v777 = v783;
                                    if ( v262 < 0 )
                                    {
                                      goto LABEL_503;
                                    }
                                    v262 = RtlUIntAdd(0, 4u, &uAugend);
                                    v777 = v783;
                                    v831 = (ULONGLONG)v328;
                                    v780 = v383;
                                    v781 = (LPVOID)v787;
                                    if ( v262 < 0 )
                                    {
                                      goto LABEL_503;
                                    }
                                    if ( (unsigned int)v801 - uAugend < 4 )
                                    {
                                      v781 = (LPVOID)v787;
LABEL_501:
                                      v777 = v783;
                                      goto LABEL_502;
                                    }
                                    v770[0] = *(_DWORD *)v830;
                                    v262 = RtlULongLongAdd(v830, 4uLL, &v830);
                                    v831 = v386;
                                    v781 = (LPVOID)v787;
                                    v777 = v783;
                                    v780 = v387;
                                    if ( v262 < 0 )
                                    {
                                      goto LABEL_503;
                                    }
                                    v262 = RtlUIntAdd(uAugend, 4u, &uAugend);
                                    v831 = (ULONGLONG)v328;
                                    v781 = (LPVOID)v787;
                                    v777 = v783;
                                    v780 = v383;
                                    if ( v262 < 0 )
                                    {
                                      goto LABEL_503;
                                    }
                                    if ( (unsigned int)v801 - uAugend < v770[0] )
                                    {
                                      goto LABEL_500;
                                    }
                                    v262 = RtlUIntAdd(uAugend, v770[0], &uAugend);
                                    v831 = (ULONGLONG)v328;
                                    v232 = v388;
                                    v781 = (LPVOID)v787;
                                    v777 = v783;
                                    v780 = v383;
                                    if ( v262 < 0 )
                                    {
LABEL_503:
                                      v22 = 0LL;
                                      goto LABEL_317;
                                    }
                                    if ( (unsigned __int64)v328 + (unsigned int)v801 < v770[0] + v830
                                      || (unsigned __int64)v328 + (unsigned int)v801 - v830 - v770[0] >= 8 )
                                    {
LABEL_500:
                                      v232 = v388;
                                      v781 = (LPVOID)v787;
                                      goto LABEL_501;
                                    }
                                    v781 = (LPVOID)v787;
                                    v262 = 0;
                                    v232 = v388;
                                    v777 = v783;
                                    pcchLength = 0LL;
                                    dwBytes = 0LL;
                                    v773 = 0LL;
                                    v801 = 0LL;
                                    uAddend[0] = 0;
                                    v831 = (ULONGLONG)v328;
                                    v780 = v383;
                                    if ( v830 )
                                    {
                                      v778 = (unsigned __int8 *)v830;
                                      v262 = RtlULongLongAdd(v830, v770[0], &dwBytes);
                                      v831 = v389;
                                      v780 = v390;
                                      v781 = (LPVOID)v787;
                                      v777 = v783;
                                      if ( v262 < 0 )
                                      {
                                        goto LABEL_497;
                                      }
                                      v831 = v389;
                                      v391 = v778;
                                      v780 = v390;
                                      v392 = dwBytes;
                                      v781 = (LPVOID)v787;
                                      v777 = v783;
                                      while ( (unsigned __int64)v391 < v392 )
                                      {
                                        v262 = RtlULongLongAdd((ULONGLONG)v391, 4uLL, &v773);
                                        if ( v262 < 0 )
                                        {
                                          goto LABEL_497;
                                        }
                                        if ( v773 > v394 )
                                        {
                                          goto LABEL_487;
                                        }
                                        v396 = *v393;
                                        v772[0] = v395;
                                        v262 = RtlUIntAdd(4u, v396, v772);
                                        if ( v262 < 0 )
                                        {
                                          goto LABEL_503;
                                        }
                                        v262 = RtlULongLongAdd(v397, v772[0], &v801);
                                        if ( v262 < 0 )
                                        {
                                          goto LABEL_497;
                                        }
                                        v391 = (LPVOID)v801;
                                        if ( v801 > v392 )
                                        {
                                          goto LABEL_487;
                                        }
                                        ++uAddend[0];
                                      }
                                      if ( v391 != (LPVOID)v392 )
                                      {
LABEL_487:
                                        v262 = STATUS_INVALID_PARAMETER;
                                        goto LABEL_503;
                                      }
                                    }
                                    v398 = v770[0];
                                    if ( !v770[0] )
                                    {
                                      v400 = (void *)pcchLength;
                                      goto LABEL_494;
                                    }
                                    v399 = GetProcessHeap();
                                    v400 = HeapAlloc(v399, 8u, v770[0]);
                                    pcchLength = (size_t)v400;
                                    if ( v400 )
                                    {
                                      v398 = v770[0];
                                      v262 = 0;
LABEL_494:
                                      if ( v830 )
                                      {
                                        memcpy_0(v400, (const void *)v830, v398);
                                      }
                                      lpMem[1] = (LPVOID)pcchLength;
                                      lpMem[0] = (LPVOID)__PAIR64__(v770[0], uAddend[0]);
                                      goto LABEL_497;
                                    }
                                    v262 = STATUS_NO_MEMORY;
LABEL_497:
                                    v22 = 0LL;
                                    if ( v262 >= 0 && v794[0] != LODWORD(lpMem[0]) )
                                    {
                                      v262 = STATUS_DATA_ERROR;
                                    }
                                    goto LABEL_317;
                                  }
                                }
                              }
                              v22 = 0LL;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              v232 = (const void **)v773;
              v314 = (unsigned int *)v780;
              goto LABEL_432;
            }
            v22 = 0LL;
          }
          else
          {
            v284 = GetLastError();
            v22 = 0LL;
            v766 = v284;
            v12 = v284;
            if ( v284 > 0 )
            {
              v12 = (unsigned __int16)v284 | 0x80070000;
              v766 = v12;
            }
            if ( v12 >= 0 )
            {
              v12 = -2147467259;
              v766 = -2147467259;
            }
          }
          if ( v12 == -805306333 )
          {
            v12 = -2147024774;
            goto LABEL_331;
          }
          if ( v12 < 0 )
          {
            goto LABEL_288;
          }
          v287 = uAddend[0];
          goto LABEL_371;
        }
        v214 = ullAugend;
LABEL_251:
        v133 = (UINT *)v214;
        ullAugend = 0LL;
        goto LABEL_252;
      }
      v136 = (v805 + 7) & 0xFFFFFFF8;
      if ( v136 < v805 )
      {
        v12 = -805306219;
        goto LABEL_82;
      }
      v805 = (v805 + 7) & 0xFFFFFFF8;
      v137 = v136;
      v138 = GetProcessHeap();
      v139 = (char *)HeapAlloc(v138, 8u, v137);
      v22 = 0LL;
      v140 = v139;
      if ( v139 )
      {
        *(_DWORD *)v139 = v784[0];
        ullAugend = (size_t)v139;
        v135 = RtlULongLongAdd((ULONGLONG)v139, 4uLL, &ullAugend);
        if ( v135 >= 0 )
        {
          v142 = ullAugend;
          *(_DWORD *)ullAugend = v784[1];
          v135 = RtlULongLongAdd(v142, v141, &ullAugend);
          if ( v135 >= 0 )
          {
            *(_QWORD *)&v140[v805 - 8] = pcchLength;
            memcpy_0((void *)ullAugend, *(const void **)&v784[2], v784[1]);
            v134 = v805;
            v22 = 0LL;
            v781 = v140;
            v133 = (UINT *)v773;
            puResult = v805;
LABEL_204:
            v787 = (ULONGLONG)v2;
            v783 = v23;
            goto LABEL_205;
          }
        }
        v143 = GetProcessHeap();
        HeapFree(v143, 0, v140);
        v22 = 0LL;
      }
      else
      {
        v135 = STATUS_NO_MEMORY;
      }
      v133 = (UINT *)v773;
      v134 = v773;
      goto LABEL_204;
    }
    LODWORD(pullResult_4) = 0;
    v778 = 0LL;
    if ( 2 * (_DWORD)ullAugend )
    {
      if ( !*(_QWORD *)&v784[2] )
      {
        uAddend[0] = 0;
        v101 = RtlUIntAdd(4u, 2 * ullAugend, uAddend);
        v22 = 0LL;
        v766 = v101;
        v12 = v101;
        if ( v101 >= 0 )
        {
          v102 = RtlUIntAdd(v784[1], uAddend[0], &v784[1]);
          v100 = v784[0];
          v12 = v102;
          v766 = v102;
          if ( v102 >= 0 )
          {
            v100 = v784[0] + 1;
            v766 = (int)v22;
            ++v784[0];
            v12 = (int)v22;
          }
        }
        goto LABEL_154;
      }
      v103 = *(UINT **)&v784[2];
      v104 = 0;
      pcchLength = *(_QWORD *)&v784[2];
      while ( v104 < v100 )
      {
        v105 = *v103;
        uAddend[0] = 0;
        v766 = RtlUIntAdd(4u, v105, uAddend);
        v12 = v766;
        if ( v766 < 0 )
        {
          goto LABEL_153;
        }
        v12 = RtlULongLongAdd(v106, uAddend[0], &pcchLength);
        v766 = v12;
        if ( v12 < 0 )
        {
          goto LABEL_153;
        }
        v103 = (UINT *)pcchLength;
        ++v104;
      }
      v766 = RtlULongLongAdd((ULONGLONG)v103, 4uLL, (ULONGLONG *)&pullResult_4);
      v12 = v766;
      if ( v766 >= 0 )
      {
        if ( (unsigned __int64)v107 + v108 + 4 > *(_QWORD *)&v784[2] + (unsigned __int64)v784[1] )
        {
          v12 = -1073741789;
LABEL_152:
          v766 = v12;
          goto LABEL_153;
        }
        v109 = pullResult_4;
        *v107 = v108;
        memcpy_0(v109, L"Microsoft-Windows-Core-AllowMultiMon", (unsigned int)v108);
        v100 = ++v784[0];
      }
LABEL_153:
      v22 = 0LL;
      goto LABEL_154;
    }
    v12 = -1073741811;
    goto LABEL_152;
  }
LABEL_956:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v811);
  if ( v12 >= 0 )
  {
    if ( v17 == 4 )
    {
      v18 = *v821;
      goto LABEL_968;
    }
    goto LABEL_964;
  }
  if ( v12 != -805306316 )
  {
    if ( v12 == -805306139 || v12 == -1073425151 )
    {
      v803 = -1073418201;
      goto LABEL_968;
    }
    if ( v12 == -805306306 )
    {
      v803 = -1073418200;
      goto LABEL_968;
    }
    v803 = v12;
    if ( v12 != -2147024774 )
    {
      goto LABEL_968;
    }
LABEL_964:
    v803 = -1073418210;
    goto LABEL_968;
  }
  v803 = -1073418222;
LABEL_968:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v821);
  v4 = v802;
  if ( v803 >= 0 && !v18 )
  {
    v4 = v802 & 0xFFFFFFFB;
  }
LABEL_972:
  *(_DWORD *)v3 = v4;
  return 0LL;
}
