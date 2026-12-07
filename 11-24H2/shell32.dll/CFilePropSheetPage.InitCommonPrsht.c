/*
 * XREFs of ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     FileSystem_AddPages
 * Callees:
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetVolumeFlags
 *     HIDA_FillFindData
 *     HIDA_GetCount
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringLengthWorkerW
 */

__int64 __fastcall CFilePropSheetPage::InitCommonPrsht(CFilePropSheetPage *this)
{
  __int64 v1; // rax
  int Count; // eax
  __int64 v4; // rdx
  char **v5; // rdi
  _WIN32_FIND_DATAW *v6; // rbx
  void **v7; // rax
  __int64 v8; // rcx
  _OWORD *v9; // rax
  __int64 v10; // r8
  _OWORD *v11; // rdx
  __int128 v12; // xmm1
  const ITEMIDLIST *v13; // rax
  char *v14; // rbx
  char *v15; // rcx
  const WCHAR *v16; // rcx
  void *v17; // r13
  int v18; // r12d
  _DWORD *v19; // rbx
  HLOCAL v20; // rax
  _QWORD *v21; // rax
  int v22; // r15d
  int v23; // r14d
  HANDLE ProcessHeap; // rax
  _OWORD *v25; // r12
  __int128 v26; // xmm1
  HANDLE v27; // rax
  _QWORD *v28; // r8
  int v29; // r11d
  int v30; // eax
  UINT v31; // eax
  unsigned int v32; // edx
  unsigned int v33; // eax
  unsigned int v34; // ecx
  unsigned int v35; // eax
  UINT v36; // edx
  UINT v37; // r14d
  HANDLE v38; // rax
  _DWORD *v39; // rax
  int v40; // r9d
  UINT v41; // edx
  UINT v42; // ecx
  UINT v43; // r9d
  UINT v44; // ecx
  UINT *v45; // r8
  UINT i; // r10d
  unsigned int v47; // eax
  UINT v48; // ecx
  UINT *v49; // rdx
  UINT j; // r8d
  unsigned int v51; // eax
  size_t v52; // rdx
  UINT k; // r8d
  unsigned int v54; // eax
  ULONGLONG v55; // rax
  HRESULT v56; // eax
  UINT v57; // ecx
  int v58; // r9d
  __int64 v59; // r9
  _DWORD *v60; // rdx
  unsigned int v61; // eax
  _DWORD *v62; // rdx
  UINT m; // ecx
  unsigned int v64; // eax
  UINT v65; // ecx
  _DWORD *v66; // rdx
  UINT n; // r8d
  unsigned int v68; // eax
  UINT v69; // edx
  UINT v70; // r14d
  HANDLE v71; // rax
  _DWORD *v72; // r14
  HANDLE v73; // rax
  ULONGLONG v74; // r9
  char *v75; // r8
  unsigned __int8 v76; // al
  ULONGLONG v77; // rdx
  ULONGLONG v78; // rcx
  char *v79; // rcx
  int v80; // r8d
  int v81; // r9d
  unsigned __int8 *v82; // r10
  unsigned int v83; // r11d
  int v84; // r9d
  char v85; // r8
  unsigned int v86; // r15d
  int v87; // edx
  int v88; // ecx
  int v89; // esi
  unsigned int v90; // r8d
  unsigned int v91; // r9d
  unsigned int v92; // edi
  unsigned int v93; // ebx
  signed int v94; // edx
  _BYTE *v95; // rax
  char v96; // cl
  _BYTE *v97; // r13
  unsigned int v98; // esi
  int v99; // ebx
  ULONGLONG v100; // r14
  int v101; // r12d
  unsigned __int8 *v102; // rdx
  unsigned int v103; // eax
  int v104; // r11d
  int v105; // r10d
  int v106; // r9d
  int v107; // edx
  int v108; // r9d
  int v109; // esi
  int v110; // r9d
  unsigned int v111; // esi
  int v112; // r9d
  int v113; // esi
  int v114; // r9d
  int v115; // esi
  UINT v116; // r9d
  int v117; // esi
  unsigned int v118; // r9d
  unsigned int v119; // esi
  int v120; // r9d
  int v121; // esi
  int v122; // r9d
  UINT v123; // esi
  int v124; // r9d
  int v125; // esi
  int v126; // r9d
  int v127; // esi
  unsigned int v128; // r9d
  int v129; // esi
  int v130; // r9d
  unsigned int v131; // r9d
  unsigned int v132; // ecx
  HANDLE v133; // rax
  _DWORD *v134; // rax
  HANDLE v135; // rax
  void *v136; // rcx
  ULONGLONG v137; // r14
  HANDLE v138; // rax
  _OWORD *v139; // rax
  HANDLE v140; // rax
  LPVOID v141; // rax
  ULONGLONG v142; // rax
  int v143; // r14d
  HANDLE v144; // rax
  HANDLE v145; // rax
  HANDLE v146; // rax
  HANDLE v147; // rax
  ULONGLONG v148; // rdx
  ULONGLONG v149; // rcx
  HANDLE v150; // rax
  ULONGLONG v151; // rax
  HANDLE v152; // rax
  HANDLE v153; // rax
  HANDLE v154; // rax
  HANDLE v155; // rax
  UINT *v156; // r10
  UINT v157; // edx
  UINT v158; // r11d
  NTSTATUS v159; // r14d
  __int64 v160; // r10
  UINT v161; // r11d
  __int64 v162; // r10
  unsigned int v163; // r14d
  HANDLE v164; // rax
  _DWORD *v165; // rax
  NTSTATUS v166; // eax
  ULONGLONG v167; // rcx
  const void **v168; // r10
  __int64 v169; // r10
  LPVOID v170; // rcx
  __int64 v171; // r10
  ULONGLONG v172; // r9
  __int64 v173; // r10
  LPVOID v174; // rcx
  __int64 v175; // r10
  ULONGLONG v176; // r9
  HANDLE v177; // rax
  ULONGLONG v178; // rax
  ULONGLONG v179; // rdx
  UINT v180; // r10d
  ULONGLONG v181; // r8
  ULONGLONG v182; // r10
  __int64 v183; // rcx
  ULONGLONG v184; // rcx
  ULONGLONG v185; // rax
  ULONGLONG v186; // rdx
  UINT i11; // r10d
  ULONGLONG v188; // r10
  __int64 v189; // rcx
  ULONGLONG v190; // rcx
  UINT v191; // r11d
  UINT v192; // ecx
  ULONGLONG v193; // r10
  UINT v194; // r14d
  HANDLE v195; // rax
  LPVOID v196; // r10
  bool v197; // sf
  FARPROC v198; // rax
  int v199; // eax
  UINT v200; // r14d
  HANDLE v201; // rax
  ULONGLONG v202; // rax
  HANDLE v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  HANDLE v206; // rax
  HANDLE v207; // rax
  HANDLE v208; // rax
  size_t v209; // rax
  HANDLE v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  HANDLE v214; // rax
  __int64 v215; // rcx
  NTSTATUS v216; // eax
  ULONGLONG v217; // r11
  ULONGLONG v218; // r8
  NTSTATUS v219; // r14d
  size_t v220; // r10
  ULONGLONG v221; // r10
  UINT *v222; // rcx
  ULONGLONG v223; // r10
  ULONGLONG v224; // r11
  NTSTATUS v225; // eax
  ULONGLONG v226; // r8
  ULONGLONG v227; // r10
  ULONGLONG v228; // r11
  NTSTATUS v229; // eax
  ULONGLONG v230; // r10
  ULONGLONG v231; // r11
  NTSTATUS v232; // eax
  _OWORD *v233; // rdx
  SIZE_T v234; // r12
  HANDLE v235; // rax
  size_t v236; // r8
  const void *v237; // r13
  HANDLE v238; // rax
  LPVOID v239; // rcx
  size_t v240; // rax
  void *v241; // rax
  unsigned int v242; // r14d
  HANDLE v243; // rax
  LPVOID v244; // rcx
  size_t v245; // rax
  size_t v246; // rax
  unsigned int v247; // r14d
  HANDLE v248; // rax
  LPVOID v249; // rcx
  size_t v250; // rax
  HANDLE v251; // rax
  HANDLE v252; // rax
  HANDLE v253; // rax
  HANDLE v254; // rax
  size_t v255; // rax
  size_t *v256; // rax
  unsigned int *v257; // r10
  HANDLE v258; // rax
  HANDLE v259; // rax
  HANDLE v260; // rax
  HANDLE v261; // rax
  char v262; // r14
  unsigned __int64 v263; // rdx
  UINT *v264; // r11
  unsigned __int8 *v265; // rcx
  UINT *v266; // r10
  ULONGLONG v267; // rax
  ULONGLONG v268; // r8
  size_t v269; // r9
  size_t v270; // r10
  UINT v271; // ebx
  signed int v272; // esi
  unsigned int v273; // r14d
  UINT v274; // r15d
  SIZE_T v275; // r11
  unsigned int v276; // ecx
  UINT v277; // edi
  UINT v278; // ecx
  ULONGLONG v279; // rbx
  ULONGLONG v280; // rcx
  bool v281; // cc
  UINT v282; // r9d
  _BYTE *v283; // r13
  int v284; // r15d
  unsigned int v285; // edi
  unsigned __int8 *v286; // r12
  int v287; // ebx
  ULONGLONG v288; // rdx
  UINT v289; // ecx
  int v290; // r11d
  int v291; // r10d
  int v292; // eax
  int v293; // r11d
  int v294; // r14d
  int v295; // r10d
  unsigned int v296; // r8d
  int v297; // r14d
  unsigned int v298; // r8d
  int v299; // r14d
  int v300; // r8d
  unsigned int v301; // r14d
  UINT v302; // r8d
  int v303; // r14d
  int v304; // r8d
  UINT v305; // r14d
  int v306; // r8d
  int v307; // r14d
  unsigned int v308; // edi
  UINT v309; // r14d
  int v310; // edi
  int v311; // r14d
  int v312; // edi
  unsigned int v313; // r8d
  UINT v314; // edi
  int v315; // r8d
  int v316; // edi
  UINT v317; // r8d
  int v318; // edi
  int v319; // eax
  int v320; // r14d
  ULONGLONG i12; // rax
  ULONGLONG v322; // rax
  NTSTATUS v323; // r14d
  SIZE_T v324; // r11
  size_t v325; // r9
  size_t v326; // rax
  size_t v327; // r10
  size_t v328; // r10
  SIZE_T v329; // r11
  size_t v330; // r10
  __int64 v331; // r9
  size_t v332; // r10
  SIZE_T v333; // r11
  UINT *v334; // r11
  ULONGLONG v335; // r10
  UINT *v336; // r10
  ULONGLONG v337; // r11
  UINT v338; // edx
  ULONGLONG v339; // r10
  UINT v340; // ecx
  UINT v341; // r14d
  HANDLE v342; // rax
  void *v343; // r9
  int v344; // r9d
  int *v345; // r14
  int v346; // eax
  unsigned int v347; // r14d
  unsigned int *v348; // rcx
  __int64 v349; // r8
  unsigned int *v350; // rdx
  UINT v351; // eax
  HANDLE v352; // rax
  HANDLE v353; // rax
  HANDLE v354; // rax
  HANDLE v355; // rax
  _QWORD *v356; // r12
  HANDLE v357; // rax
  _OWORD *v358; // r13
  HANDLE v359; // rax
  int v360; // r9d
  UINT v361; // r10d
  NTSTATUS v362; // eax
  UINT v363; // r9d
  UINT v364; // r10d
  int v365; // r11d
  NTSTATUS v366; // eax
  UINT v367; // r9d
  UINT v368; // r10d
  int v369; // r11d
  NTSTATUS v370; // eax
  int v371; // r11d
  UINT v372; // ebx
  HANDLE v373; // rax
  LPVOID v374; // rbx
  ULONGLONG v375; // r9
  UINT v376; // ebx
  unsigned int *v377; // rcx
  __int64 v378; // rcx
  _DWORD *v379; // rdx
  unsigned int ii; // r9d
  _DWORD *v381; // r8
  int *v382; // r10
  int v383; // r10d
  unsigned int *v384; // r8
  unsigned int jj; // r9d
  size_t v386; // rdx
  unsigned int *v387; // r11
  const void *v388; // r9
  _DWORD *v389; // r8
  _DWORD *v390; // r11
  _DWORD *v391; // r8
  _DWORD *v392; // r8
  unsigned int kk; // r14d
  _DWORD *v394; // r11
  int *v395; // rax
  NTSTATUS v396; // eax
  _DWORD *v397; // r9
  UINT v398; // r10d
  _DWORD *v399; // rax
  UINT v400; // r9d
  unsigned int v401; // eax
  void *v402; // rbx
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  HANDLE v406; // rax
  HANDLE v407; // rax
  UINT *v408; // r11
  UINT v409; // edx
  ULONGLONG v410; // r11
  unsigned int v411; // r10d
  unsigned int *v412; // r11
  UINT v413; // r9d
  __int64 v414; // r11
  UINT *v415; // r10
  UINT v416; // r11d
  UINT v417; // edx
  ULONGLONG v418; // r10
  int v419; // r11d
  UINT *v420; // r10
  unsigned int v421; // r9d
  int v422; // r11d
  UINT *v423; // r10
  UINT v424; // edx
  ULONGLONG v425; // r10
  int v426; // r11d
  NTSTATUS v427; // eax
  _DWORD *v428; // r10
  _QWORD *v429; // rax
  LPVOID v430; // rcx
  UINT v431; // ecx
  UINT v432; // r11d
  UINT v433; // r9d
  void *v434; // r11
  NTSTATUS v435; // ebx
  UINT v436; // r9d
  ULONGLONG v437; // r11
  UINT v438; // ecx
  UINT v439; // ebx
  HANDLE v440; // rax
  _DWORD *v441; // rax
  NTSTATUS v442; // eax
  unsigned int v443; // r10d
  ULONGLONG v444; // rcx
  ULONGLONG v445; // rcx
  NTSTATUS v446; // eax
  ULONGLONG v447; // r9
  HANDLE v448; // rax
  int v449; // ebx
  unsigned __int8 *v450; // rbx
  ULONGLONG v451; // rdx
  unsigned __int8 v452; // al
  ULONGLONG v453; // rcx
  size_t v454; // rcx
  unsigned int v455; // r8d
  int v456; // r9d
  unsigned __int8 *v457; // r10
  unsigned int v458; // r11d
  UINT v459; // r9d
  char v460; // r8
  unsigned int v461; // eax
  int v462; // edx
  int v463; // ecx
  _BYTE *v464; // r14
  UINT v465; // esi
  unsigned int v466; // r9d
  unsigned int v467; // edi
  signed int v468; // edx
  unsigned int v469; // r15d
  char v470; // cl
  ULONGLONG v471; // r11
  _BYTE *v472; // r14
  int v473; // esi
  unsigned __int8 *v474; // rdx
  UINT v475; // ebx
  int v476; // r12d
  ULONGLONG v477; // rax
  unsigned int v478; // r15d
  int v479; // r11d
  int v480; // r10d
  int v481; // r9d
  int v482; // r8d
  int v483; // r9d
  int v484; // r8d
  int v485; // r9d
  unsigned int v486; // r8d
  int v487; // r9d
  int v488; // r8d
  int v489; // r9d
  int v490; // r8d
  UINT v491; // r9d
  int v492; // r8d
  unsigned int v493; // r9d
  unsigned int v494; // r8d
  int v495; // r9d
  int v496; // r8d
  int v497; // r9d
  int v498; // r8d
  int v499; // r9d
  int v500; // r8d
  int v501; // r9d
  int v502; // r8d
  unsigned int v503; // r9d
  int v504; // r8d
  int v505; // ecx
  unsigned int v506; // r8d
  unsigned int v507; // r9d
  unsigned int v508; // edx
  unsigned int v509; // r8d
  int v510; // r9d
  int v511; // ecx
  HANDLE v512; // rax
  _DWORD *v513; // rax
  HANDLE v514; // rax
  void *v515; // rcx
  size_t v516; // rbx
  HANDLE v517; // rax
  LPVOID v518; // rax
  _OWORD *v519; // rcx
  HANDLE v520; // rax
  LPVOID v521; // rax
  size_t v522; // rax
  int v523; // ebx
  HANDLE v524; // rax
  HANDLE v525; // rax
  HANDLE v526; // rax
  HANDLE v527; // rax
  size_t v528; // rdx
  ULONGLONG v529; // rax
  HANDLE v530; // rax
  ULONGLONG v531; // rax
  HANDLE v532; // rax
  HANDLE v533; // rax
  HANDLE v534; // rax
  HANDLE v535; // rax
  UINT *v536; // r9
  LPVOID v537; // r10
  UINT v538; // edx
  UINT v539; // ecx
  NTSTATUS v540; // ebx
  __int64 v541; // r9
  __int64 v542; // r9
  UINT v543; // ebx
  HANDLE v544; // rax
  _DWORD *v545; // rax
  __int64 v546; // r11
  NTSTATUS v547; // eax
  size_t v548; // rcx
  const void **v549; // r9
  __int64 v550; // r9
  ULONGLONG v551; // rcx
  NTSTATUS v552; // eax
  __int64 v553; // r9
  ULONGLONG v554; // r10
  __int64 v555; // r9
  ULONGLONG v556; // rcx
  NTSTATUS v557; // eax
  __int64 v558; // r9
  ULONGLONG v559; // r10
  HANDLE v560; // rax
  NTSTATUS v561; // eax
  SIZE_T v562; // r10
  void *v563; // r11
  int v564; // r9d
  UINT v565; // ecx
  void *v566; // rax
  HANDLE v567; // rax
  ULONGLONG v568; // rax
  HANDLE v569; // rax
  HANDLE v570; // rax
  HANDLE v571; // rax
  HANDLE v572; // rax
  HANDLE v573; // rax
  HANDLE v574; // rax
  ULONGLONG v575; // rax
  HANDLE v576; // rax
  HANDLE v577; // rax
  HANDLE v578; // rax
  HANDLE v579; // rax
  HANDLE v580; // rax
  _DWORD *v581; // rbx
  unsigned int v582; // r9d
  ULONGLONG v583; // r10
  _DWORD *v584; // r11
  _DWORD *v585; // rax
  NTSTATUS v586; // eax
  int v587; // r9d
  ULONGLONG v588; // r9
  SIZE_T v589; // r10
  void *v590; // r11
  void *v591; // rbx
  _DWORD *v592; // rcx
  unsigned int v593; // r9d
  int v594; // r11d
  NTSTATUS v595; // eax
  SIZE_T v596; // r10
  ULONGLONG v597; // rcx
  unsigned int v598; // r9d
  unsigned int v599; // r11d
  NTSTATUS v600; // eax
  int v601; // r9d
  SIZE_T v602; // r10
  UINT v603; // ecx
  UINT v604; // r9d
  SIZE_T v605; // r10
  unsigned int v606; // ebx
  HANDLE v607; // rax
  LPVOID v608; // rax
  ULONGLONG v609; // rdx
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v612; // eax
  UINT v613; // r11d
  NTSTATUS v614; // ebx
  unsigned int v615; // r10d
  int v616; // r11d
  UINT v617; // r10d
  int v618; // r11d
  unsigned int v619; // r9d
  int v620; // r11d
  UINT v621; // r9d
  int v622; // r11d
  int v623; // r11d
  int v624; // r9d
  int v625; // r10d
  int v626; // r11d
  HANDLE v627; // rax
  _QWORD *v628; // rax
  ULONGLONG v629; // rcx
  size_t v630; // rax
  unsigned int v631; // ebx
  HANDLE v632; // rax
  void *v633; // rcx
  SIZE_T v634; // rax
  unsigned int v635; // ebx
  HANDLE v636; // rax
  void *v637; // rcx
  SIZE_T v638; // rax
  unsigned int v639; // ebx
  HANDLE v640; // rax
  void *v641; // rcx
  ULONGLONG v642; // rax
  HANDLE v643; // rax
  HANDLE v644; // rax
  HANDLE v645; // rax
  HANDLE v646; // rax
  unsigned int *v647; // r9
  char v648; // bl
  DirectUI *v649; // rax
  void *v650; // rdx
  DirectUI *v651; // r10
  unsigned __int8 *v652; // rcx
  DirectUI *v653; // r8
  UINT v654; // r15d
  UINT v655; // r14d
  ULONGLONG v656; // rax
  void *v657; // r8
  ULONGLONG v658; // r9
  int v659; // ebx
  size_t v660; // rsi
  unsigned int v661; // ebx
  unsigned int v662; // r11d
  UINT v663; // r10d
  UINT v664; // ecx
  size_t v665; // rax
  size_t v666; // rcx
  UINT v667; // r9d
  int v668; // r14d
  _BYTE *v669; // r12
  unsigned int v670; // edi
  int v671; // r15d
  size_t v672; // rdx
  unsigned __int8 *v673; // rcx
  unsigned int v674; // r13d
  int v675; // r11d
  int v676; // ebx
  int v677; // r10d
  int v678; // eax
  int v679; // r10d
  unsigned int v680; // r8d
  UINT v681; // ebx
  unsigned int v682; // r8d
  int v683; // ebx
  int v684; // r8d
  unsigned int v685; // ebx
  UINT v686; // r8d
  int v687; // ebx
  int v688; // r8d
  UINT v689; // ebx
  int v690; // r8d
  int v691; // ebx
  unsigned int v692; // edi
  UINT v693; // ebx
  int v694; // edi
  int v695; // ebx
  int v696; // edi
  int v697; // ebx
  UINT v698; // edi
  int v699; // ebx
  int v700; // edi
  UINT v701; // ebx
  int v702; // edi
  int v703; // ecx
  int v704; // eax
  ULONGLONG mm; // rax
  ULONGLONG v706; // r11
  SIZE_T v707; // rcx
  NTSTATUS v708; // ebx
  ULONGLONG v709; // r10
  ULONGLONG v710; // r11
  ULONGLONG v711; // r9
  ULONGLONG v712; // r8
  ULONGLONG v713; // r10
  ULONGLONG v714; // r11
  ULONGLONG v715; // r9
  _QWORD *v716; // rdx
  __int64 v717; // r12
  ULONGLONG v718; // r9
  ULONGLONG v719; // r10
  ULONGLONG v720; // r11
  ULONGLONG v721; // r10
  UINT *v722; // r9
  UINT *v723; // r9
  ULONGLONG v724; // r10
  UINT v725; // edx
  ULONGLONG v726; // r9
  UINT v727; // ecx
  UINT v728; // ebx
  HANDLE v729; // rax
  void *v730; // r9
  int v731; // r14d
  int *v732; // rbx
  HLOCAL v733; // rax
  int *v734; // r11
  void *v735; // r13
  int v736; // r14d
  HANDLE v737; // rax
  _OWORD *v738; // rax
  void *v739; // r12
  __int128 v740; // xmm1
  HANDLE v741; // rax
  _QWORD *v742; // r8
  HRESULT v743; // eax
  int v744; // r11d
  void *v745; // r14
  HANDLE v746; // rax
  void *v747; // r14
  HANDLE v748; // rax
  HANDLE v749; // rax
  HANDLE v750; // rax
  void *v751; // r14
  HANDLE v752; // rax
  _OWORD *v753; // rax
  void *v754; // r12
  HANDLE v755; // rax
  _QWORD *v756; // rax
  UINT v757; // r10d
  UINT v758; // r10d
  UINT v759; // r10d
  NTSTATUS v760; // eax
  int v761; // r9d
  UINT v762; // ebx
  HANDLE v763; // rax
  LPVOID v764; // rax
  UINT v765; // eax
  unsigned int v766; // eax
  unsigned int v767; // edx
  unsigned int v768; // eax
  unsigned int v769; // ecx
  unsigned int v770; // eax
  UINT v771; // edx
  UINT v772; // r14d
  HANDLE v773; // rax
  _DWORD *v774; // rax
  UINT v775; // r9d
  UINT v776; // edx
  UINT v777; // ecx
  UINT v778; // ecx
  UINT *v779; // r8
  UINT nn; // r10d
  unsigned int v781; // eax
  UINT *v782; // rdx
  UINT i1; // r8d
  unsigned int v784; // eax
  UINT v785; // ecx
  size_t v786; // rdx
  UINT i2; // r8d
  unsigned int v788; // eax
  LPVOID v789; // rax
  int v790; // r9d
  __int64 v791; // r9
  _DWORD *v792; // rdx
  UINT i9; // ecx
  unsigned int v794; // eax
  _DWORD *v795; // rdx
  UINT i3; // ecx
  unsigned int v797; // eax
  UINT v798; // ecx
  _DWORD *v799; // rdx
  UINT i4; // r8d
  unsigned int v801; // eax
  UINT v802; // edx
  __int64 v803; // r15
  HANDLE v804; // rax
  unsigned __int8 *v805; // rax
  unsigned __int8 *v806; // r14
  HANDLE v807; // rax
  char *v808; // rax
  UINT v809; // r11d
  char *v810; // rdx
  unsigned __int8 v811; // al
  unsigned __int64 v812; // rcx
  char *v813; // rcx
  size_t v814; // rdx
  UINT v815; // r9d
  unsigned __int8 *v816; // r8
  unsigned int v817; // r15d
  unsigned int v818; // r10d
  char v819; // r9
  int v820; // edx
  UINT v821; // ecx
  _BYTE *v822; // rbx
  unsigned int v823; // r9d
  unsigned int v824; // esi
  signed int v825; // edx
  unsigned int v826; // edi
  char v827; // cl
  size_t v828; // r10
  UINT v829; // esi
  _BYTE *v830; // r13
  UINT v831; // ebx
  unsigned __int8 *v832; // rdx
  int v833; // r12d
  size_t v834; // rax
  int v835; // r8d
  int v836; // r11d
  int v837; // r10d
  int v838; // r9d
  int v839; // edx
  int v840; // r9d
  int v841; // r15d
  int v842; // r9d
  unsigned int v843; // r15d
  int v844; // r9d
  int v845; // r15d
  int v846; // r9d
  int v847; // r15d
  int v848; // r9d
  int v849; // r15d
  unsigned int v850; // r9d
  unsigned int v851; // r15d
  int v852; // r9d
  int v853; // r15d
  int v854; // r9d
  UINT v855; // r15d
  int v856; // r9d
  int v857; // r15d
  int v858; // r9d
  int v859; // r15d
  unsigned int v860; // r9d
  int v861; // r15d
  int v862; // r9d
  unsigned int v863; // r9d
  unsigned int v864; // r8d
  HANDLE v865; // rax
  ULONGLONG v866; // r15
  HANDLE v867; // rax
  void *v868; // rax
  HANDLE v869; // rax
  _OWORD *v870; // rax
  HANDLE v871; // rax
  LPVOID v872; // rax
  ULONGLONG v873; // rax
  int v874; // r15d
  HANDLE v875; // rax
  HANDLE v876; // rax
  HANDLE v877; // rax
  HANDLE v878; // rax
  ULONGLONG v879; // rdx
  ULONGLONG v880; // rax
  HANDLE v881; // rax
  ULONGLONG v882; // rax
  HANDLE v883; // rax
  HANDLE v884; // rax
  HANDLE v885; // rax
  HANDLE v886; // rax
  UINT *v887; // r9
  UINT v888; // edx
  UINT v889; // ecx
  UINT v890; // r11d
  NTSTATUS v891; // r15d
  __int64 v892; // r9
  __int64 v893; // r9
  UINT v894; // r14d
  HANDLE v895; // rax
  _DWORD *v896; // rax
  void *v897; // r14
  const void **v898; // r9
  void *v899; // rcx
  void *v900; // rax
  __int64 v901; // r9
  ULONGLONG v902; // rcx
  __int64 v903; // r9
  __int64 v904; // r9
  ULONGLONG v905; // rcx
  __int64 v906; // r9
  __int64 v907; // r11
  HANDLE v908; // rax
  _QWORD *v909; // r14
  HANDLE v910; // rax
  HANDLE v911; // rax
  HANDLE v912; // rax
  HANDLE v913; // rax
  void *v914; // r14
  HANDLE v915; // rax
  void *v916; // r14
  HANDLE v917; // rax
  _QWORD *v918; // r14
  HANDLE v919; // rax
  HANDLE v920; // rax
  HANDLE v921; // rax
  HANDLE v922; // rax
  void *v923; // r14
  HANDLE v924; // rax
  HANDLE v925; // rax
  ULONGLONG v926; // rax
  int v927; // ecx
  ULONGLONG v928; // rdx
  ULONGLONG v929; // r11
  ULONGLONG v930; // r8
  ULONGLONG v931; // r9
  __int64 v932; // rcx
  ULONGLONG v933; // rcx
  NTSTATUS v934; // eax
  ULONGLONG v935; // rax
  UINT v936; // ecx
  ULONGLONG v937; // r11
  ULONGLONG v938; // r9
  __int64 v939; // rcx
  ULONGLONG v940; // rcx
  UINT v941; // r10d
  UINT v942; // ecx
  ULONGLONG v943; // r9
  UINT v944; // r11d
  NTSTATUS v945; // eax
  UINT v946; // eax
  UINT v947; // r14d
  HANDLE v948; // rax
  LPVOID v949; // r9
  signed int v950; // eax
  FARPROC v951; // rax
  int v952; // eax
  unsigned int v953; // r15d
  __int64 v954; // rcx
  NTSTATUS v955; // eax
  ULONGLONG v956; // r10
  ULONGLONG v957; // rdx
  SIZE_T v958; // r9
  SIZE_T v959; // r8
  NTSTATUS v960; // r15d
  SIZE_T v961; // r11
  ULONGLONG v962; // rcx
  ULONGLONG v963; // r9
  SIZE_T v964; // r11
  ULONGLONG v965; // r10
  NTSTATUS v966; // eax
  SIZE_T v967; // r11
  ULONGLONG v968; // rdx
  SIZE_T v969; // r8
  ULONGLONG v970; // r9
  ULONGLONG v971; // r9
  SIZE_T v972; // r11
  ULONGLONG v973; // r10
  NTSTATUS v974; // eax
  ULONGLONG v975; // r9
  SIZE_T v976; // r11
  ULONGLONG v977; // r9
  SIZE_T v978; // r11
  ULONGLONG v979; // r10
  NTSTATUS v980; // eax
  ULONGLONG v981; // r9
  ULONGLONG v982; // r9
  SIZE_T v983; // r14
  HANDLE v984; // rax
  _QWORD *v985; // rax
  ULONGLONG v986; // rdx
  const void *v987; // r12
  HANDLE v988; // rax
  void *v989; // rcx
  size_t v990; // rax
  unsigned int v991; // r15d
  HANDLE v992; // rax
  void *v993; // rcx
  size_t v994; // rax
  unsigned int v995; // r15d
  HANDLE v996; // rax
  void *v997; // rcx
  ULONGLONG v998; // rax
  HANDLE v999; // rax
  HANDLE v1000; // rax
  HANDLE v1001; // rax
  HANDLE v1002; // rax
  ULONGLONG *v1003; // rax
  unsigned int *v1004; // r9
  HANDLE v1005; // rax
  HANDLE v1006; // rax
  HANDLE v1007; // rax
  HANDLE v1008; // rax
  char v1009; // r15
  DirectUI *v1010; // rax
  void *v1011; // rdx
  DirectUI *v1012; // r10
  unsigned __int8 *v1013; // rcx
  DirectUI *v1014; // r8
  ULONGLONG v1015; // rax
  SIZE_T v1016; // r8
  ULONGLONG v1017; // r9
  UINT v1018; // ebx
  int v1019; // r15d
  signed int v1020; // edi
  unsigned int v1021; // r15d
  ULONGLONG v1022; // rsi
  UINT v1023; // r11d
  UINT v1024; // r10d
  UINT v1025; // ecx
  ULONGLONG v1026; // rbx
  ULONGLONG v1027; // rcx
  UINT v1028; // r9d
  int v1029; // r14d
  _BYTE *v1030; // r12
  unsigned int v1031; // edi
  unsigned int v1032; // r13d
  UINT v1033; // ebx
  unsigned __int8 *v1034; // rcx
  ULONGLONG v1035; // rdx
  int v1036; // r11d
  int v1037; // r15d
  int v1038; // r10d
  int v1039; // eax
  int v1040; // r10d
  int v1041; // r8d
  UINT v1042; // r15d
  unsigned int v1043; // r8d
  int v1044; // r15d
  int v1045; // r8d
  unsigned int v1046; // r15d
  int v1047; // r8d
  int v1048; // r15d
  int v1049; // r8d
  UINT v1050; // r15d
  int v1051; // r8d
  int v1052; // r15d
  unsigned int v1053; // edi
  UINT v1054; // r15d
  int v1055; // edi
  int v1056; // r15d
  int v1057; // edi
  int v1058; // r8d
  UINT v1059; // edi
  int v1060; // r8d
  int v1061; // edi
  UINT v1062; // r8d
  int v1063; // edi
  int v1064; // r15d
  int v1065; // eax
  size_t i5; // rax
  ULONGLONG v1067; // r11
  NTSTATUS v1068; // r15d
  ULONGLONG v1069; // r10
  ULONGLONG v1070; // r11
  NTSTATUS v1071; // eax
  SIZE_T v1072; // r9
  ULONGLONG v1073; // rcx
  ULONGLONG v1074; // r10
  ULONGLONG v1075; // r11
  SIZE_T v1076; // r9
  NTSTATUS v1077; // eax
  SIZE_T v1078; // r9
  unsigned int v1079; // r9d
  ULONGLONG v1080; // r10
  ULONGLONG v1081; // r11
  ULONGLONG v1082; // r9
  HLOCAL v1083; // r10
  UINT *v1084; // r9
  ULONGLONG v1085; // r10
  UINT v1086; // edx
  ULONGLONG v1087; // r9
  UINT v1088; // r14d
  HANDLE v1089; // rax
  void *v1090; // rcx
  int *v1091; // r15
  void **v1092; // rax
  int i6; // r8d
  __int64 v1094; // rdx
  void **v1095; // rcx
  void **v1096; // rax
  void *v1097; // rcx
  _DWORD *v1098; // rax
  unsigned int i7; // r8d
  _DWORD *v1100; // rdx
  int *v1101; // r8
  int v1102; // r8d
  unsigned int *v1103; // rax
  unsigned int i8; // r9d
  size_t v1105; // rdx
  unsigned int *v1106; // r10
  const void *v1107; // r9
  UINT *v1108; // rax
  __int64 v1109; // r15
  UINT *v1110; // r10
  UINT *v1111; // rax
  UINT *v1112; // rax
  __int64 v1113; // r15
  UINT *v1114; // r10
  bool v1115; // zf
  UINT *v1116; // rax
  UINT v1117; // ebx
  UINT *v1118; // r9
  UINT v1119; // r10d
  _DWORD *v1120; // rax
  unsigned int v1121; // r9d
  UINT v1122; // r10d
  UINT *v1123; // r10
  UINT v1124; // edx
  ULONGLONG v1125; // r10
  int v1126; // r11d
  NTSTATUS v1127; // eax
  _DWORD *v1128; // r10
  unsigned int v1129; // r9d
  UINT v1130; // r10d
  UINT *v1131; // r10
  UINT v1132; // edx
  ULONGLONG v1133; // r10
  int v1134; // r11d
  NTSTATUS v1135; // eax
  UINT *v1136; // r10
  unsigned int v1137; // r9d
  UINT v1138; // r10d
  UINT *v1139; // r10
  UINT v1140; // edx
  ULONGLONG v1141; // r10
  int v1142; // r11d
  NTSTATUS v1143; // eax
  _DWORD *v1144; // r10
  _QWORD *v1145; // rax
  ULONGLONG v1146; // rcx
  UINT v1147; // ecx
  UINT v1148; // r9d
  unsigned int *v1149; // r13
  NTSTATUS v1150; // ebx
  UINT v1151; // r9d
  UINT v1152; // ecx
  UINT v1153; // ebx
  HANDLE v1154; // rax
  _DWORD *v1155; // rax
  NTSTATUS v1156; // eax
  unsigned int v1157; // r10d
  SIZE_T v1158; // rcx
  LPVOID v1159; // rcx
  NTSTATUS v1160; // eax
  SIZE_T v1161; // r9
  HANDLE v1162; // rax
  int v1163; // ebx
  ULONGLONG v1164; // rbx
  size_t v1165; // rdx
  unsigned __int8 v1166; // al
  unsigned __int64 v1167; // rcx
  int v1168; // r9d
  unsigned __int8 *v1169; // r10
  unsigned int v1170; // r8d
  int v1171; // r11d
  UINT v1172; // edx
  char v1173; // r9
  unsigned int v1174; // eax
  int v1175; // r8d
  int v1176; // ecx
  _BYTE *v1177; // r13
  unsigned int v1178; // r9d
  unsigned int v1179; // esi
  unsigned int v1180; // edi
  int v1181; // r15d
  char v1182; // cl
  _BYTE *v1183; // r15
  UINT v1184; // esi
  unsigned __int8 *v1185; // rdx
  int v1186; // ebx
  ULONGLONG v1187; // r13
  int v1188; // r14d
  unsigned int v1189; // eax
  int v1190; // r11d
  int v1191; // r10d
  int v1192; // r9d
  int v1193; // r8d
  int v1194; // r9d
  int v1195; // r8d
  int v1196; // r9d
  unsigned int v1197; // r8d
  int v1198; // r9d
  int v1199; // r8d
  int v1200; // r9d
  int v1201; // r8d
  int v1202; // r9d
  int v1203; // r8d
  unsigned int v1204; // r9d
  unsigned int v1205; // r8d
  int v1206; // r9d
  int v1207; // r8d
  int v1208; // r9d
  unsigned int v1209; // r8d
  int v1210; // r9d
  int v1211; // r8d
  int v1212; // r9d
  int v1213; // r8d
  unsigned int v1214; // r9d
  int v1215; // r8d
  int v1216; // ecx
  unsigned int v1217; // r8d
  unsigned int v1218; // r9d
  unsigned int v1219; // edx
  unsigned int v1220; // ecx
  HANDLE v1221; // rax
  _QWORD *v1222; // rdi
  HANDLE v1223; // rax
  void *v1224; // rax
  HANDLE v1225; // rax
  _OWORD *v1226; // rax
  HANDLE v1227; // rax
  _QWORD *v1228; // rax
  int v1229; // ebx
  HANDLE v1230; // rax
  HANDLE v1231; // rax
  HANDLE v1232; // rax
  HANDLE v1233; // rax
  ULONGLONG v1234; // rdi
  HANDLE v1235; // rax
  ULONGLONG v1236; // rax
  HANDLE v1237; // rax
  HANDLE v1238; // rax
  HANDLE v1239; // rax
  HANDLE v1240; // rax
  UINT v1241; // edx
  NTSTATUS v1242; // ebx
  unsigned int v1243; // ebx
  HANDLE v1244; // rax
  _DWORD *v1245; // rax
  void *v1246; // rdi
  void *v1247; // rcx
  void *v1248; // rax
  ULONGLONG v1249; // rcx
  ULONGLONG v1250; // rcx
  HANDLE v1251; // rax
  NTSTATUS v1252; // eax
  ULONGLONG v1253; // r9
  UINT v1254; // ecx
  void *v1255; // rdi
  HANDLE v1256; // rax
  void *v1257; // rdi
  HANDLE v1258; // rax
  void *v1259; // rdi
  HANDLE v1260; // rax
  void *v1261; // rdi
  HANDLE v1262; // rax
  HANDLE v1263; // rax
  void *v1264; // rdi
  HANDLE v1265; // rax
  void *v1266; // rdi
  HANDLE v1267; // rax
  _QWORD *v1268; // rdi
  void *v1269; // rsi
  HANDLE v1270; // rax
  void *v1271; // rsi
  HANDLE v1272; // rax
  void *v1273; // rsi
  HANDLE v1274; // rax
  HANDLE v1275; // rax
  void *v1276; // rdi
  HANDLE v1277; // rax
  _DWORD *v1278; // rbx
  unsigned int v1279; // r9d
  ULONGLONG v1280; // r10
  _DWORD *v1281; // rax
  NTSTATUS v1282; // eax
  int v1283; // r9d
  ULONGLONG v1284; // r9
  ULONGLONG v1285; // r10
  UINT v1286; // r11d
  _DWORD *v1287; // rcx
  NTSTATUS v1288; // eax
  ULONGLONG v1289; // r9
  int v1290; // r10d
  _DWORD *v1291; // rcx
  unsigned int v1292; // r10d
  int v1293; // r10d
  ULONGLONG v1294; // r9
  UINT v1295; // ecx
  UINT v1296; // r10d
  ULONGLONG v1297; // r9
  UINT v1298; // r11d
  unsigned int v1299; // edi
  HANDLE v1300; // rax
  LPVOID v1301; // rax
  ULONGLONG v1302; // r11
  signed int v1303; // eax
  FARPROC v1304; // rax
  int v1305; // eax
  NTSTATUS v1306; // eax
  NTSTATUS v1307; // ebx
  ULONGLONG v1308; // r10
  UINT v1309; // r10d
  unsigned int v1310; // r9d
  UINT v1311; // r9d
  UINT v1312; // r11d
  int v1313; // r9d
  int v1314; // r10d
  int v1315; // r11d
  HANDLE v1316; // rax
  _QWORD *v1317; // rax
  ULONGLONG v1318; // rdi
  ULONGLONG v1319; // rax
  unsigned int v1320; // ebx
  HANDLE v1321; // rax
  void *v1322; // rax
  ULONGLONG v1323; // rax
  unsigned int v1324; // ebx
  HANDLE v1325; // rax
  void *v1326; // rax
  ULONGLONG v1327; // rdi
  UINT v1328; // ebx
  HANDLE v1329; // rax
  void *v1330; // rcx
  HANDLE v1331; // rax
  HANDLE v1332; // rax
  HANDLE v1333; // rax
  HANDLE v1334; // rax
  ULONGLONG v1335; // rcx
  unsigned int *v1336; // r9
  _QWORD *v1337; // rdi
  HANDLE v1338; // rax
  HANDLE v1339; // rax
  HANDLE v1340; // rax
  HANDLE v1341; // rax
  ULONGLONG v1342; // rbx
  SIZE_T v1343; // rdi
  char *v1344; // rax
  DirectUI *v1345; // r10
  unsigned __int8 v1346; // dl
  unsigned __int8 *v1347; // rcx
  unsigned int v1348; // r11d
  int v1349; // r9d
  ULONGLONG v1350; // rax
  unsigned int v1351; // edi
  ULONGLONG v1352; // r8
  int v1353; // ebx
  UINT v1354; // ebx
  unsigned int v1355; // esi
  unsigned int v1356; // r9d
  int v1357; // edi
  int v1358; // r15d
  unsigned int v1359; // r10d
  char *v1360; // rdx
  char v1361; // al
  unsigned int v1362; // r9d
  int v1363; // edx
  _BYTE *v1364; // r15
  unsigned int v1365; // r14d
  int v1366; // edi
  unsigned __int8 *v1367; // r12
  ULONGLONG v1368; // r13
  int v1369; // r8d
  int v1370; // r11d
  int v1371; // r10d
  int v1372; // eax
  int v1373; // r11d
  int v1374; // ebx
  int v1375; // r10d
  unsigned int v1376; // r9d
  int v1377; // ebx
  unsigned int v1378; // r9d
  UINT v1379; // ebx
  int v1380; // r9d
  unsigned int v1381; // ebx
  int v1382; // r9d
  UINT v1383; // ebx
  int v1384; // r9d
  unsigned int v1385; // ebx
  int v1386; // r9d
  UINT v1387; // ebx
  unsigned int v1388; // r9d
  int v1389; // ebx
  int v1390; // r9d
  UINT v1391; // ebx
  int v1392; // r9d
  int v1393; // r8d
  int v1394; // r9d
  UINT v1395; // r8d
  int v1396; // r9d
  unsigned int v1397; // r8d
  UINT v1398; // r9d
  int v1399; // ebx
  UINT v1400; // eax
  unsigned int v1401; // r9d
  unsigned int v1402; // eax
  SIZE_T i10; // rax
  ULONGLONG v1404; // r9
  NTSTATUS v1405; // eax
  NTSTATUS v1406; // ebx
  ULONGLONG v1407; // r10
  ULONGLONG v1408; // r9
  ULONGLONG v1409; // r10
  ULONGLONG v1410; // r9
  ULONGLONG v1411; // r9
  ULONGLONG v1412; // r10
  size_t v1413; // r10
  ULONGLONG v1414; // r9
  UINT *v1415; // r9
  size_t v1416; // r10
  UINT v1417; // edx
  ULONGLONG v1418; // r9
  size_t v1419; // rsi
  HANDLE v1420; // rax
  void *v1421; // rcx
  void *v1422; // rbx
  HANDLE v1423; // rax
  void *v1424; // rbx
  HANDLE v1425; // rax
  HANDLE v1426; // rax
  HANDLE v1427; // rax
  void *v1428; // rax
  int v1429; // edi
  char v1430; // bl
  DWORD v1431; // eax
  CFilePropSheetPage *v1432; // rcx
  unsigned __int8 v1434; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1435; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1436; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v1437; // [rsp+38h] [rbp-D0h]
  void *Src; // [rsp+40h] [rbp-C8h] BYREF
  UINT v1439[2]; // [rsp+48h] [rbp-C0h] BYREF
  ULONGLONG pullResult; // [rsp+50h] [rbp-B8h] BYREF
  size_t Size; // [rsp+58h] [rbp-B0h] BYREF
  UINT puResult[2]; // [rsp+60h] [rbp-A8h] BYREF
  UINT v1443[2]; // [rsp+68h] [rbp-A0h] BYREF
  ULONGLONG ullAddend; // [rsp+70h] [rbp-98h] BYREF
  ULONGLONG v1445; // [rsp+78h] [rbp-90h] BYREF
  ULONGLONG v1446; // [rsp+80h] [rbp-88h] BYREF
  HLOCAL hMem; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG v1448; // [rsp+90h] [rbp-78h] BYREF
  ULONGLONG v1449; // [rsp+98h] [rbp-70h] BYREF
  ULONGLONG ullAugend; // [rsp+A0h] [rbp-68h] BYREF
  ULONGLONG v1451; // [rsp+A8h] [rbp-60h] BYREF
  ULONGLONG v1452; // [rsp+B0h] [rbp-58h]
  UINT uAddend[2]; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T dwBytes; // [rsp+C0h] [rbp-48h] BYREF
  ULONGLONG v1455; // [rsp+C8h] [rbp-40h] BYREF
  ULONGLONG v1456; // [rsp+D0h] [rbp-38h]
  ULONGLONG v1457; // [rsp+D8h] [rbp-30h] BYREF
  ULONGLONG v1458; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int VolumeFlags; // [rsp+E8h] [rbp-20h] BYREF
  void *v1460; // [rsp+F0h] [rbp-18h]
  int v1461; // [rsp+F8h] [rbp-10h]
  int v1462; // [rsp+FCh] [rbp-Ch]
  int v1463; // [rsp+100h] [rbp-8h]
  int v1464; // [rsp+108h] [rbp+0h]
  UINT v1465; // [rsp+10Ch] [rbp+4h] BYREF
  UINT v1466; // [rsp+110h] [rbp+8h] BYREF
  UINT v1467; // [rsp+114h] [rbp+Ch]
  UINT v1468; // [rsp+118h] [rbp+10h] BYREF
  UINT v1469; // [rsp+11Ch] [rbp+14h] BYREF
  int v1470; // [rsp+120h] [rbp+18h]
  UINT v1471; // [rsp+124h] [rbp+1Ch]
  UINT v1472; // [rsp+130h] [rbp+28h]
  UINT v1473; // [rsp+134h] [rbp+2Ch] BYREF
  UINT v1474; // [rsp+138h] [rbp+30h]
  UINT v1475; // [rsp+13Ch] [rbp+34h] BYREF
  UINT v1476; // [rsp+140h] [rbp+38h] BYREF
  UINT v1477; // [rsp+144h] [rbp+3Ch] BYREF
  int v1478; // [rsp+148h] [rbp+40h]
  int v1479; // [rsp+14Ch] [rbp+44h]
  int v1480; // [rsp+150h] [rbp+48h]
  int v1481; // [rsp+154h] [rbp+4Ch]
  size_t v1482[2]; // [rsp+158h] [rbp+50h] BYREF
  _DWORD *v1483; // [rsp+168h] [rbp+60h]
  CFilePropSheetPage *v1484; // [rsp+170h] [rbp+68h]
  size_t v1485; // [rsp+178h] [rbp+70h] BYREF
  size_t pcchLength[2]; // [rsp+180h] [rbp+78h] BYREF
  HMODULE v1487; // [rsp+190h] [rbp+88h] BYREF
  size_t v1488[3]; // [rsp+198h] [rbp+90h] BYREF
  HMODULE phModule; // [rsp+1B0h] [rbp+A8h] BYREF
  HMODULE hModule; // [rsp+1C0h] [rbp+B8h] BYREF
  int *v1491; // [rsp+1C8h] [rbp+C0h]
  HMODULE v1492; // [rsp+1D8h] [rbp+D0h] BYREF
  UINT uAugend[4]; // [rsp+1E0h] [rbp+D8h] BYREF
  __int128 v1494; // [rsp+1F0h] [rbp+E8h]
  UINT v1495[4]; // [rsp+200h] [rbp+F8h] BYREF
  ULONGLONG v1496[2]; // [rsp+210h] [rbp+108h]
  UINT v1497[4]; // [rsp+220h] [rbp+118h] BYREF
  LPVOID v1498[2]; // [rsp+230h] [rbp+128h]
  UINT v1499[4]; // [rsp+240h] [rbp+138h] BYREF
  ULONGLONG v1500[2]; // [rsp+250h] [rbp+148h]
  __int128 v1501; // [rsp+260h] [rbp+158h] BYREF
  __int128 v1502; // [rsp+270h] [rbp+168h]
  __int128 v1503; // [rsp+280h] [rbp+178h] BYREF
  __int128 v1504; // [rsp+290h] [rbp+188h]
  __int128 v1505; // [rsp+2A0h] [rbp+198h] BYREF
  __int128 v1506; // [rsp+2B0h] [rbp+1A8h]
  __int128 v1507; // [rsp+2C0h] [rbp+1B8h] BYREF
  __int128 v1508; // [rsp+2D0h] [rbp+1C8h]
  size_t v1509; // [rsp+2E0h] [rbp+1D8h] BYREF
  SIZE_T v1510; // [rsp+2E8h] [rbp+1E0h] BYREF
  LPVOID lpMem; // [rsp+2F0h] [rbp+1E8h] BYREF
  size_t v1512; // [rsp+2F8h] [rbp+1F0h] BYREF
  ULONGLONG v1513; // [rsp+300h] [rbp+1F8h] BYREF
  ULONGLONG v1514; // [rsp+308h] [rbp+200h] BYREF
  WCHAR szVolumeName[264]; // [rsp+318h] [rbp+210h] BYREF

  v1 = *((_QWORD *)this + 161);
  v1484 = this;
  *(_DWORD *)(v1 + 8) = 1;
  Count = HIDA_GetCount(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL));
  v4 = *((_QWORD *)this + 161);
  if ( Count != 1 )
  {
    *(_DWORD *)(v4 + 656) = 1;
    return 0LL;
  }
  v5 = (char **)((char *)this + 24);
  v6 = (_WIN32_FIND_DATAW *)(v4 + 48);
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)this + 3);
  if ( (unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)this + 161) + 640LL), 0LL, (LPCWSTR *)v7, v6, 0) )
  {
    v8 = *((_QWORD *)this + 161);
    v9 = (_OWORD *)((char *)this + 64);
    v10 = 4LL;
    v11 = (_OWORD *)(v8 + 48);
    do
    {
      *v9 = *v11;
      v9[1] = v11[1];
      v9[2] = v11[2];
      v9[3] = v11[3];
      v9[4] = v11[4];
      v9[5] = v11[5];
      v9[6] = v11[6];
      v9 += 8;
      v12 = v11[7];
      v11 += 8;
      *(v9 - 1) = v12;
      --v10;
    }
    while ( v10 );
    *v9 = *v11;
    v9[1] = v11[1];
    v9[2] = v11[2];
    v9[3] = v11[3];
    v9[4] = v11[4];
    v13 = (const ITEMIDLIST *)HIDA_ILClone(*(_QWORD *)(v8 + 640), 0LL);
    *((_QWORD *)this + 4) = v13;
    if ( v13 )
    {
      VolumeFlags = 16;
      if ( (int)SHGetNameAndFlagsW(v13, 0, 0LL, 0, &VolumeFlags) >= 0 && (VolumeFlags & 0x10) == 0 )
      {
        *((_DWORD *)this + 353) = 1;
      }
    }
    v14 = (char *)&pszStart;
    if ( (*(_BYTE *)(*((_QWORD *)this + 161) + 48LL) & 0x10) != 0 )
    {
      *((_DWORD *)this + 325) = 1;
      v15 = (char *)&pszStart;
      if ( *v5 )
      {
        v15 = *v5;
      }
      if ( (int)_GetVolumeNameForVolumeMountPoint(v15, szVolumeName) >= 0 )
      {
        *((_DWORD *)this + 2) = 1;
      }
      if ( !*((_DWORD *)this + 2) )
      {
        v16 = &pszStart;
        if ( *((_QWORD *)this + 3) )
        {
          v16 = (const WCHAR *)*((_QWORD *)this + 3);
        }
        if ( (unsigned int)PathIsShortcut((__int64)v16, *(unsigned int *)(*((_QWORD *)this + 161) + 48LL)) )
        {
          *((_DWORD *)this + 296) = 1;
        }
      }
    }
    if ( *((_QWORD *)this + 3) )
    {
      v14 = (char *)*((_QWORD *)this + 3);
    }
    VolumeFlags = GetVolumeFlags(v14, (LPWSTR)this + 594, 0x30u);
    if ( (VolumeFlags & 0x10) != 0 )
    {
      *(_DWORD *)(*((_QWORD *)this + 161) + 660LL) = 1;
    }
    v17 = 0LL;
    v1478 = 0;
    v1479 = 0;
    v18 = 0;
    LODWORD(v1460) = 0;
    v19 = 0LL;
    v1483 = 0LL;
    v1480 = 0;
    hMem = 0LL;
    v1481 = 0;
    v20 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&hMem, v20);
    v21 = hMem;
    v1461 = -1;
    v1462 = 56;
    v22 = -2147024882;
    if ( !hMem )
    {
      v23 = -2147024882;
      goto LABEL_867;
    }
    v1463 = 0;
    *(_OWORD *)uAugend = 0LL;
    v1494 = 0LL;
    ProcessHeap = GetProcessHeap();
    v25 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v25 )
    {
      v23 = -1073741801;
      LODWORD(ullAugend) = -1073741801;
      v25 = 0LL;
      goto LABEL_444;
    }
    *v25 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v25[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v25[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v25[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v25[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v25[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v25[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v25[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v25[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v26 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    uAddend[0] = 160;
    v25[9] = v26;
    v27 = GetProcessHeap();
    v28 = HeapAlloc(v27, 8u, 8uLL);
    if ( !v28 )
    {
      v23 = -1073741801;
      goto LABEL_513;
    }
    *v28 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    LODWORD(v1449) = 8;
    v1514 = __rdtsc();
    Src = v28;
    LODWORD(v1458) = 12;
    puResult[0] = 196;
    pcchLength[0] = 0LL;
    LODWORD(ullAugend) = 0x10000000;
    v17 = v28;
    if ( StringLengthWorkerW(L"feclient-EfsEnabled", (unsigned __int64)HIDWORD(v1514) << 32, pcchLength) < 0 )
    {
      pcchLength[0] = 0LL;
LABEL_88:
      v23 = -1073741762;
      goto LABEL_513;
    }
    ++pcchLength[0];
    v30 = 2 * LODWORD(pcchLength[0]) + 4;
    if ( (unsigned int)(2 * LODWORD(pcchLength[0])) >= 0xFFFFFFFC )
    {
      v23 = -1073741675;
      v30 = v1458;
      LODWORD(ullAugend) = -1073741675;
      LODWORD(v1449) = v29;
    }
    else
    {
      v23 = 0;
      LODWORD(ullAugend) = 0;
    }
    if ( v23 < 0 )
    {
      goto LABEL_444;
    }
    v31 = puResult[0] + v30;
    v32 = -1;
    if ( v31 >= puResult[0] )
    {
      v32 = v31;
    }
    v23 = v31 < puResult[0] ? -805306219 : 0x10000000;
    LODWORD(ullAugend) = v23;
    if ( v31 < puResult[0] )
    {
      goto LABEL_517;
    }
    v33 = v32 + 8;
    v34 = -1;
    if ( v32 + 8 >= v32 )
    {
      v34 = v32 + 8;
    }
    v23 = v33 < v32 ? -805306219 : 0x10000000;
    LODWORD(ullAugend) = v23;
    if ( v33 < v32 )
    {
      goto LABEL_517;
    }
    v35 = v34 + 8;
    v36 = -1;
    if ( v34 + 8 >= v34 )
    {
      v36 = v34 + 8;
    }
    v23 = v35 < v34 ? -805306219 : 0x10000000;
    LODWORD(ullAugend) = v23;
    if ( v35 < v34 )
    {
LABEL_517:
      if ( v23 >= 0 )
      {
        goto LABEL_518;
      }
      goto LABEL_444;
    }
    uAugend[1] = v36;
    v37 = v36;
    v38 = GetProcessHeap();
    v39 = HeapAlloc(v38, 8u, v37);
    if ( !v39 )
    {
      v23 = -1073741801;
      LODWORD(ullAugend) = -1073741801;
      goto LABEL_444;
    }
    *(_QWORD *)&uAugend[2] = v39;
    uAugend[0] = 0;
    v40 = v1449;
    v41 = uAddend[0];
    if ( v39 + 1 < v39 )
    {
      goto LABEL_442;
    }
    if ( (unsigned __int64)(v39 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
    {
      goto LABEL_47;
    }
    *v39 = 4;
    v39[1] = 0;
    v42 = ++uAugend[0];
    if ( !v41 )
    {
      goto LABEL_427;
    }
    if ( *(_QWORD *)&uAugend[2] )
    {
      v45 = *(UINT **)&uAugend[2];
      for ( i = 0; ; ++i )
      {
        LODWORD(v1449) = v40;
        if ( i >= v42 )
        {
          break;
        }
        v47 = *v45 + 4;
        if ( *v45 >= 0xFFFFFFFC || (UINT *)((char *)v45 + v47) < v45 )
        {
          goto LABEL_442;
        }
        v45 = (UINT *)((char *)v45 + v47);
      }
      if ( v45 + 1 < v45 )
      {
        goto LABEL_442;
      }
      if ( (unsigned __int64)v45 + v41 + 4 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
      {
        goto LABEL_47;
      }
      *v45 = v41;
      memcpy_0(v45 + 1, v25, v41);
      v43 = v1449;
      v44 = uAugend[0] + 1;
    }
    else
    {
      puResult[0] = 0;
      v23 = RtlUIntAdd(4u, v41, puResult);
      LODWORD(ullAugend) = v23;
      if ( v23 < 0 )
      {
        goto LABEL_444;
      }
      v23 = RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]);
      LODWORD(ullAugend) = v23;
      if ( v23 < 0 )
      {
        goto LABEL_444;
      }
      v44 = uAugend[0] + 1;
    }
    uAugend[0] = v44;
    if ( !v43 )
    {
      goto LABEL_427;
    }
    if ( *(_QWORD *)&uAugend[2] )
    {
      v49 = *(UINT **)&uAugend[2];
      for ( j = 0; j < v44; ++j )
      {
        v51 = *v49 + 4;
        if ( *v49 >= 0xFFFFFFFC || (UINT *)((char *)v49 + v51) < v49 )
        {
          goto LABEL_442;
        }
        v49 = (UINT *)((char *)v49 + v51);
      }
      if ( v49 + 1 < v49 )
      {
        goto LABEL_442;
      }
      if ( (unsigned __int64)v49 + v43 + 4 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
      {
        goto LABEL_47;
      }
      *v49 = v43;
      memcpy_0(v49 + 1, v17, v43);
      v48 = uAugend[0] + 1;
    }
    else
    {
      puResult[0] = 0;
      v23 = RtlUIntAdd(4u, v43, puResult);
      LODWORD(ullAugend) = v23;
      if ( v23 < 0 )
      {
        goto LABEL_444;
      }
      v23 = RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]);
      LODWORD(ullAugend) = v23;
      if ( v23 < 0 )
      {
        goto LABEL_444;
      }
      v48 = uAugend[0] + 1;
    }
    uAugend[0] = v48;
    if ( *(_QWORD *)&uAugend[2] )
    {
      v52 = *(_QWORD *)&uAugend[2];
      for ( k = 0; k < v48; ++k )
      {
        v54 = *(_DWORD *)v52 + 4;
        if ( *(_DWORD *)v52 >= 0xFFFFFFFC || v52 + v54 < v52 )
        {
          goto LABEL_442;
        }
        v52 += v54;
      }
      if ( v52 + 4 < v52 )
      {
        goto LABEL_442;
      }
      if ( v52 + 12 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
      {
        goto LABEL_47;
      }
      v55 = v1514;
      *(_DWORD *)v52 = 8;
      *(_QWORD *)(v52 + 4) = v55;
      ++uAugend[0];
    }
    else
    {
      puResult[0] = 0;
      v23 = RtlUIntAdd(4u, 8u, puResult);
      LODWORD(ullAugend) = v23;
      if ( v23 < 0 )
      {
        goto LABEL_444;
      }
      v23 = RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]);
      LODWORD(ullAugend) = v23;
      if ( v23 < 0 )
      {
        goto LABEL_444;
      }
      ++uAugend[0];
    }
    v1485 = 0LL;
    v56 = StringLengthWorkerW(L"feclient-EfsEnabled", v52, &v1485);
    v57 = 0;
    if ( v56 < 0 )
    {
      v1485 = 0LL;
      goto LABEL_88;
    }
    v58 = v1485 + 1;
    if ( v1485 + 1 < v1485 )
    {
      v1485 = -1LL;
      goto LABEL_442;
    }
    ++v1485;
    v59 = (unsigned int)(2 * v58);
    if ( (_DWORD)v59 )
    {
      if ( !*(_QWORD *)&uAugend[2] )
      {
        puResult[0] = 0;
        v23 = RtlUIntAdd(4u, v59, puResult);
        LODWORD(ullAugend) = v23;
        if ( v23 < 0 )
        {
          goto LABEL_444;
        }
        v23 = RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]);
        LODWORD(ullAugend) = v23;
        if ( v23 < 0 )
        {
          goto LABEL_444;
        }
        ++uAugend[0];
        v23 = 0;
        LODWORD(ullAugend) = 0;
LABEL_108:
        if ( v23 < 0 )
        {
          goto LABEL_444;
        }
        if ( *(_QWORD *)&uAugend[2] )
        {
          v62 = *(_DWORD **)&uAugend[2];
          for ( m = 0; m < uAugend[0]; ++m )
          {
            v64 = *v62 + 4;
            if ( *v62 >= 0xFFFFFFFC || (_DWORD *)((char *)v62 + v64) < v62 )
            {
              goto LABEL_442;
            }
            v62 = (_DWORD *)((char *)v62 + v64);
          }
          if ( v62 + 1 < v62 )
          {
            goto LABEL_442;
          }
          if ( (unsigned __int64)(v62 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
          {
            goto LABEL_47;
          }
          *v62 = 4;
          v62[1] = 0;
        }
        else
        {
          puResult[0] = 0;
          v23 = RtlUIntAdd(4u, 4u, puResult);
          LODWORD(ullAugend) = v23;
          if ( v23 < 0 )
          {
            goto LABEL_444;
          }
          v23 = RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]);
          LODWORD(ullAugend) = v23;
          if ( v23 < 0 )
          {
            goto LABEL_444;
          }
        }
        v65 = ++uAugend[0];
        if ( !*(_QWORD *)&uAugend[2] )
        {
          puResult[0] = 0;
          v23 = RtlUIntAdd(4u, 4u, puResult);
          LODWORD(ullAugend) = v23;
          if ( v23 < 0 )
          {
            goto LABEL_444;
          }
          v23 = RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]);
          LODWORD(ullAugend) = v23;
          if ( v23 < 0 )
          {
            goto LABEL_444;
          }
          ++uAugend[0];
          goto LABEL_133;
        }
        v66 = *(_DWORD **)&uAugend[2];
        for ( n = 0; n < v65; ++n )
        {
          v68 = *v66 + 4;
          if ( *v66 >= 0xFFFFFFFC || (_DWORD *)((char *)v66 + v68) < v66 )
          {
            goto LABEL_442;
          }
          v66 = (_DWORD *)((char *)v66 + v68);
        }
        if ( v66 + 1 >= v66 )
        {
          if ( (unsigned __int64)(v66 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
          {
            goto LABEL_47;
          }
          *v66 = 4;
          v66[1] = 4;
          ++uAugend[0];
LABEL_133:
          puResult[0] = 0;
          v1451 = 0LL;
          v1446 = 0LL;
          LODWORD(v1449) = 0;
          v1512 = 0LL;
          uAddend[0] = 0;
          v1509 = 0LL;
          v1510 = 0LL;
          Src = (void *)__rdtsc();
          if ( uAugend[1] >= 0xFFFFFFF8
            || (ullAddend = (ULONGLONG)v25,
                v69 = (uAugend[1] + 15) & 0xFFFFFFF8,
                v1448 = (ULONGLONG)v17,
                v69 < uAugend[1] + 8) )
          {
            v23 = -805306219;
            goto LABEL_443;
          }
          v70 = (uAugend[1] + 15) & 0xFFFFFFF8;
          *(_QWORD *)v1439 = v69;
          v71 = GetProcessHeap();
          v72 = HeapAlloc(v71, 8u, v70);
          v1445 = (ULONGLONG)v72;
          if ( !v72 )
          {
            v23 = -805306345;
            LODWORD(ullAugend) = -805306345;
            goto LABEL_424;
          }
          *v72 = uAugend[0];
          if ( v72 + 1 < v72 || (v72[1] = uAugend[1], v72 + 2 < v72 + 1) )
          {
            Src = (void *)v1445;
            v1445 = 0LL;
            ullAddend = (ULONGLONG)v25;
            v1448 = (ULONGLONG)v17;
            v73 = GetProcessHeap();
            HeapFree(v73, 0, Src);
            v23 = -805306219;
            v74 = 0LL;
            LODWORD(ullAugend) = -805306219;
            goto LABEL_256;
          }
          *(_QWORD *)((char *)v72 + v1439[0] - 8) = Src;
          memcpy_0(v72 + 2, *(const void **)&uAugend[2], uAugend[1]);
          v1452 = 0LL;
          v1456 = v1439[0];
          if ( !v1439[0]
            || (dwBytes = v1439[0] + 8LL,
                v75 = (char *)DirectUI::HAlloc((DirectUI *)dwBytes),
                v1513 = (ULONGLONG)v75,
                v76 = 0,
                !v75) )
          {
            v23 = -805306367;
            LODWORD(ullAugend) = -805306367;
            goto LABEL_257;
          }
          v77 = v1456;
          v1434 = 0;
          v78 = 0LL;
          if ( v1456 )
          {
            do
            {
              v76 ^= *((_BYTE *)v72 + v78++);
            }
            while ( v78 < v1456 );
            v1434 = v76;
          }
          v79 = v75;
          puResult[0] = 0;
          v80 = 0;
          LODWORD(ullAugend) = 0;
          lpMem = (LPVOID)0xC81ECB17B1B54A58LL;
          v81 = -1;
          Src = v79;
          v82 = (unsigned __int8 *)v72;
          v83 = v1456 & 7;
          if ( (v1456 & 7) == 0 )
          {
LABEL_162:
            if ( v77 >> 3 )
            {
              v97 = v79 + 7;
              v98 = puResult[0];
              v99 = ullAugend;
              v100 = v77 >> 3;
              v101 = WORD2(lpMem);
              LODWORD(v1458) = 19032;
              v1443[0] = WORD1(lpMem);
              LODWORD(Src) = HIDWORD(lpMem) ^ 0xB1B54A58;
              v102 = v82 + 2;
              v1439[0] = HIWORD(lpMem);
              v103 = HIDWORD(lpMem) ^ 0xB1B54A58;
              do
              {
                v104 = v102[1] | ((*v102 | ((*(v102 - 1) | (*(v102 - 2) << 8)) << 8)) << 8);
                v105 = v102[5] | ((v102[4] | ((v102[3] | (v102[2] << 8)) << 8)) << 8);
                pullResult = (ULONGLONG)(v102 + 8);
                v106 = v105 ^ v81;
                v107 = v98 ^ v104 ^ (v106 - 19032);
                v108 = (__ROR4__(v107 ^ HIDWORD(lpMem), 7) + WORD1(lpMem) * __ROR4__(v107, 15)) ^ v106;
                v109 = (v101 * __ROR4__(v108 - 1313519016, 9) - __ROR4__(v108, 10)) ^ v107 ^ HIDWORD(lpMem);
                v110 = (__ROR4__(v109, 27) + HIWORD(lpMem) * __ROR4__(v101 ^ v109, 28)) ^ v108;
                v111 = (HIDWORD(lpMem) - (v110 ^ 0xB1B54A58)) ^ v109;
                v112 = (WORD1(lpMem) * (v111 - 19032) - (v111 >> 6)) ^ v110;
                v113 = (19032 * (v101 ^ __ROR4__(v112, 15))) ^ v111;
                v114 = (v101 * (HIWORD(lpMem) + __ROR4__(~v113, 3))) ^ v112;
                v115 = (v114 - HIDWORD(lpMem) - 19032) ^ v113;
                v116 = (v1443[0] * (v1439[0] ^ v115)) ^ __ROR4__(v115, 10) ^ v114;
                v117 = __ROR4__(v116, 3) ^ (v101 * __ROR4__(v116 ^ 0x4A58, 26)) ^ v115;
                v118 = (19032 * (__ROR4__(v117, 15) - HIWORD(lpMem))) ^ v116;
                v119 = (v118 >> 15) ^ (19032 * ((8 * (v118 - v101)) | ((v118 - v101) >> 29))) ^ (v118 >> 1) ^ (19032 * (HIWORD(lpMem) ^ v118)) ^ v117;
                v120 = (WORD1(lpMem) * (v119 - v101) - (v119 >> 13)) ^ v118;
                v121 = __ROR4__(v120, 11) ^ (v101 * __ROR4__(-1313519016 - v120, 9)) ^ v119;
                v122 = (v121 - HIWORD(lpMem) + 1313519016) ^ v120;
                v123 = (19032 * (v1443[0] ^ v122) - __ROR4__(v122, 7)) ^ v121;
                v124 = (WORD1(lpMem) * __ROR4__(HIWORD(lpMem) ^ v123, 28) - __ROR4__(v123, 16)) ^ v122;
                v125 = (__ROR4__(v124, 4) + v101 * __ROR4__(-1313519016 - v124, 10)) ^ v123;
                v126 = __ROR4__(v125, 9) ^ (HIWORD(lpMem) * __ROR4__(v125 + 1313519016, 4)) ^ v124;
                v127 = (19032 * __ROR4__(v126 ^ HIDWORD(lpMem), 24) - __ROR4__(v126, 30)) ^ v125;
                v128 = (WORD1(lpMem) * __ROR4__(HIDWORD(lpMem) - v127, 11) - __ROR4__(v127, 12)) ^ v126;
                v129 = (v128 >> 8) ^ (v101 * (v128 ^ WORD1(lpMem))) ^ v127;
                v130 = v129 ^ v103 ^ v128;
                v98 = v80 ^ v129;
                v131 = v99 ^ v130;
                *(v97 - 4) = v98;
                *v97 = v131;
                LODWORD(Src) = v131;
                v97 += 8;
                v99 = v105;
                *(v97 - 13) = BYTE1(v98);
                *(v97 - 9) = BYTE1(v131);
                v102 = (unsigned __int8 *)pullResult;
                *(v97 - 14) = (unsigned __int16)(v98 >> 8) >> 8;
                v132 = (((v131 >> 8) | (v131 << 24)) >> 8) | (((v131 >> 8) | (v131 << 24)) << 24);
                *(v97 - 10) = (unsigned __int16)(v131 >> 8) >> 8;
                v80 = v104;
                *(v97 - 15) = __ROR4__((((v98 >> 8) | (v98 << 24)) >> 8) | (((v98 >> 8) | (v98 << 24)) << 24), 8);
                v81 = (int)Src;
                *(v97 - 11) = __ROR4__(v132, 8);
                --v100;
              }
              while ( v100 );
              v76 = v1434;
              v19 = v1483;
              v22 = -2147024882;
              v25 = (_OWORD *)ullAddend;
              v17 = (void *)v1448;
              v72 = (_DWORD *)v1445;
              v77 = v1456;
            }
            *(_QWORD *)(v1513 + v77) = v76;
            v133 = GetProcessHeap();
            v134 = HeapAlloc(v133, 8u, 0x30uLL);
            pullResult = (ULONGLONG)v134;
            if ( v134 )
            {
              *v134 = dwBytes;
              v135 = GetProcessHeap();
              v136 = HeapAlloc(v135, 8u, (unsigned int)dwBytes);
              if ( v136 )
              {
                *(_QWORD *)(pullResult + 8) = v136;
                memcpy_0(v136, (const void *)v1513, (unsigned int)dwBytes);
                v1445 = (ULONGLONG)v72;
                lpMem = v72;
                v137 = pullResult;
                *(_DWORD *)(pullResult + 16) = 160;
                v138 = GetProcessHeap();
                v139 = HeapAlloc(v138, 8u, 0xA0uLL);
                if ( v139 )
                {
                  *(_QWORD *)(v137 + 24) = v139;
                  v1445 = (ULONGLONG)lpMem;
                  *v139 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                  v139[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                  v139[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                  v139[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                  v139[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                  v139[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                  v139[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                  v139[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                  v139[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                  v139[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                  *(_DWORD *)(v137 + 32) = 8;
                  v140 = GetProcessHeap();
                  v141 = HeapAlloc(v140, 8u, 8uLL);
                  if ( v141 )
                  {
                    *(_QWORD *)(v137 + 40) = v141;
                    v148 = pullResult;
                    v143 = 0;
                    **(_QWORD **)(pullResult + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v149 = v148;
                    v1452 = 0LL;
                    goto LABEL_181;
                  }
                  pullResult = v137;
                  v1445 = (ULONGLONG)lpMem;
                }
              }
              v142 = pullResult;
              v143 = -1073741801;
              lpMem = *(LPVOID *)(pullResult + 8);
              if ( lpMem )
              {
                v144 = GetProcessHeap();
                HeapFree(v144, 0, lpMem);
                v142 = pullResult;
                *(_QWORD *)(pullResult + 8) = 0LL;
              }
              lpMem = *(LPVOID *)(v142 + 24);
              if ( lpMem )
              {
                v145 = GetProcessHeap();
                HeapFree(v145, 0, lpMem);
                v142 = pullResult;
                *(_QWORD *)(pullResult + 24) = 0LL;
              }
              lpMem = *(LPVOID *)(v142 + 40);
              if ( lpMem )
              {
                v146 = GetProcessHeap();
                HeapFree(v146, 0, lpMem);
                *(_QWORD *)(pullResult + 40) = 0LL;
              }
              v147 = GetProcessHeap();
              HeapFree(v147, 0, (LPVOID)pullResult);
            }
            else
            {
              v143 = -1073741801;
            }
            v149 = v1451;
LABEL_181:
            v1451 = v149;
            v150 = GetProcessHeap();
            HeapFree(v150, 0, (LPVOID)v1513);
            v151 = v1452;
            if ( v1452 )
            {
              pullResult = *(_QWORD *)(v1452 + 8);
              if ( pullResult )
              {
                v152 = GetProcessHeap();
                HeapFree(v152, 0, (LPVOID)pullResult);
                v151 = v1452;
                *(_QWORD *)(v1452 + 8) = 0LL;
              }
              pullResult = *(_QWORD *)(v151 + 24);
              if ( pullResult )
              {
                v153 = GetProcessHeap();
                HeapFree(v153, 0, (LPVOID)pullResult);
                v151 = v1452;
                *(_QWORD *)(v1452 + 24) = 0LL;
              }
              pullResult = *(_QWORD *)(v151 + 40);
              if ( pullResult )
              {
                v154 = GetProcessHeap();
                HeapFree(v154, 0, (LPVOID)pullResult);
                *(_QWORD *)(v1452 + 40) = 0LL;
              }
              v155 = GetProcessHeap();
              HeapFree(v155, 0, (LPVOID)v1452);
              v156 = (UINT *)v1451;
              v74 = v1445;
            }
            else
            {
              v74 = v1445;
              v156 = (UINT *)v1451;
            }
            v23 = v143 | 0x10000000;
            LODWORD(ullAugend) = v23;
            if ( v23 < 0 )
            {
              goto LABEL_256;
            }
            v157 = *v156;
            v1464 = 0;
            LODWORD(Src) = 4;
            v159 = RtlUIntAdd(4u, v157, (UINT *)&Src);
            if ( v159 >= 0 )
            {
              v159 = RtlUIntAdd((UINT)Src, v158, (UINT *)&Src);
              if ( v159 >= 0 )
              {
                v159 = RtlUIntAdd((UINT)Src, *(_DWORD *)(v160 + 16), (UINT *)&Src);
                if ( v159 >= 0 )
                {
                  v159 = RtlUIntAdd((UINT)Src, v161, (UINT *)&Src);
                  if ( v159 >= 0 )
                  {
                    v159 = RtlUIntAdd((UINT)Src, *(_DWORD *)(v162 + 32), (UINT *)&Src);
                    if ( v159 >= 0 )
                    {
                      v1464 = (int)Src;
                      v163 = (unsigned int)Src;
                      v164 = GetProcessHeap();
                      v165 = HeapAlloc(v164, 8u, v163);
                      pullResult = (ULONGLONG)v165;
                      if ( !v165 )
                      {
                        v23 = -805306345;
                        goto LABEL_254;
                      }
                      lpMem = v165;
                      *v165 = *(_DWORD *)v1451;
                      v166 = RtlULongLongAdd((ULONGLONG)v165, 4uLL, (ULONGLONG *)&lpMem);
                      v1513 = v167;
                      v159 = v166;
                      if ( v166 < 0 )
                      {
                        goto LABEL_208;
                      }
                      memcpy_0(lpMem, v168[1], *(unsigned int *)v168);
                      v159 = RtlULongLongAdd((ULONGLONG)lpMem, *(unsigned int *)v1451, (ULONGLONG *)&lpMem);
                      v167 = pullResult;
                      v1513 = pullResult;
                      if ( v159 < 0 )
                      {
                        goto LABEL_208;
                      }
                      v170 = lpMem;
                      *(_DWORD *)lpMem = *(_DWORD *)(v169 + 16);
                      v159 = RtlULongLongAdd((ULONGLONG)v170, 4uLL, (ULONGLONG *)&lpMem);
                      v167 = v172;
                      v1513 = v172;
                      if ( v159 < 0 )
                      {
                        goto LABEL_208;
                      }
                      memcpy_0(lpMem, *(const void **)(v171 + 24), *(unsigned int *)(v171 + 16));
                      v159 = RtlULongLongAdd((ULONGLONG)lpMem, *(unsigned int *)(v1451 + 16), (ULONGLONG *)&lpMem);
                      v167 = pullResult;
                      v1513 = pullResult;
                      if ( v159 < 0 )
                      {
                        goto LABEL_208;
                      }
                      v174 = lpMem;
                      *(_DWORD *)lpMem = *(_DWORD *)(v173 + 32);
                      v159 = RtlULongLongAdd((ULONGLONG)v174, 4uLL, (ULONGLONG *)&lpMem);
                      v167 = v176;
                      v1513 = v176;
                      if ( v159 < 0
                        || (memcpy_0(lpMem, *(const void **)(v175 + 40), *(unsigned int *)(v175 + 32)),
                            v159 = RtlULongLongAdd((ULONGLONG)lpMem, *(unsigned int *)(v1451 + 32), (ULONGLONG *)&lpMem),
                            v1513 = pullResult,
                            v167 = pullResult,
                            v159 < 0) )
                      {
LABEL_208:
                        if ( v167 )
                        {
                          v177 = GetProcessHeap();
                          HeapFree(v177, 0, (LPVOID)v1513);
                        }
                      }
                      else
                      {
                        v1446 = pullResult;
                        LODWORD(v1449) = v1464;
                      }
                    }
                  }
                }
              }
            }
            v23 = v159 | 0x10000000;
            LODWORD(ullAugend) = v23;
            if ( v23 < 0 )
            {
              goto LABEL_255;
            }
            LODWORD(Src) = 0;
            v1465 = 64;
            v23 = RtlUIntAdd(0x40u, 8u, &v1465);
            LODWORD(ullAugend) = v23;
            if ( v23 < 0 )
            {
              goto LABEL_255;
            }
            if ( !*(_QWORD *)&uAugend[2] )
            {
              v23 = -1073741811;
LABEL_254:
              LODWORD(ullAugend) = v23;
              goto LABEL_255;
            }
            v74 = v1445;
            if ( uAugend[0] <= 1 )
            {
              goto LABEL_212;
            }
            v178 = *(_QWORD *)&uAugend[2];
            v179 = v1451;
            v180 = 0;
            v181 = v1446;
            while ( 1 )
            {
              v1439[0] = v180;
              if ( v180 )
              {
                break;
              }
              v182 = v178 + 4;
              if ( v178 + 4 < v178 )
              {
                v23 = -1073741675;
LABEL_287:
                v1451 = v179;
                v1445 = v74;
LABEL_288:
                LODWORD(ullAugend) = v23;
                v1446 = v181;
LABEL_256:
                if ( v74 )
                {
LABEL_257:
                  v201 = GetProcessHeap();
                  HeapFree(v201, 0, (LPVOID)v1445);
                }
                v202 = v1451;
                if ( v1451 )
                {
                  Size = *(_QWORD *)(v1451 + 8);
                  if ( Size )
                  {
                    v203 = GetProcessHeap();
                    HeapFree(v203, 0, (LPVOID)Size);
                    v202 = v1451;
                    *(_QWORD *)(v1451 + 8) = 0LL;
                  }
                  Size = *(_QWORD *)(v202 + 24);
                  if ( Size )
                  {
                    v204 = GetProcessHeap();
                    HeapFree(v204, 0, (LPVOID)Size);
                    v202 = v1451;
                    *(_QWORD *)(v1451 + 24) = 0LL;
                  }
                  Size = *(_QWORD *)(v202 + 40);
                  if ( Size )
                  {
                    v205 = GetProcessHeap();
                    HeapFree(v205, 0, (LPVOID)Size);
                    *(_QWORD *)(v1451 + 40) = 0LL;
                  }
                  v206 = GetProcessHeap();
                  HeapFree(v206, 0, (LPVOID)v1451);
                }
                if ( v1446 )
                {
                  v207 = GetProcessHeap();
                  HeapFree(v207, 0, (LPVOID)v1446);
                }
                if ( v1512 )
                {
                  v208 = GetProcessHeap();
                  HeapFree(v208, 0, (LPVOID)v1512);
                }
                v209 = v1509;
                if ( v1509 )
                {
                  Size = *(_QWORD *)(v1509 + 8);
                  if ( Size )
                  {
                    v210 = GetProcessHeap();
                    HeapFree(v210, 0, (LPVOID)Size);
                    v209 = v1509;
                    *(_QWORD *)(v1509 + 8) = 0LL;
                  }
                  Size = *(_QWORD *)(v209 + 24);
                  if ( Size )
                  {
                    v211 = GetProcessHeap();
                    HeapFree(v211, 0, (LPVOID)Size);
                    v209 = v1509;
                    *(_QWORD *)(v1509 + 24) = 0LL;
                  }
                  Size = *(_QWORD *)(v209 + 40);
                  if ( Size )
                  {
                    v212 = GetProcessHeap();
                    HeapFree(v212, 0, (LPVOID)Size);
                    *(_QWORD *)(v1509 + 40) = 0LL;
                  }
                  v213 = GetProcessHeap();
                  HeapFree(v213, 0, (LPVOID)v1509);
                }
                if ( v1510 )
                {
                  v214 = GetProcessHeap();
                  HeapFree(v214, 0, (LPVOID)v1510);
                }
LABEL_424:
                if ( v23 < 0 )
                {
                  goto LABEL_444;
                }
                if ( !(_DWORD)v1494 )
                {
                  goto LABEL_507;
                }
                if ( !*((_QWORD *)&v1494 + 1) )
                {
LABEL_427:
                  v23 = -1073741811;
                  goto LABEL_443;
                }
                if ( (unsigned __int64)(*((_QWORD *)&v1494 + 1) + 4LL) >= *((_QWORD *)&v1494 + 1) )
                {
                  v344 = 0;
                  v345 = 0LL;
                  if ( **((_DWORD **)&v1494 + 1) )
                  {
                    v345 = (int *)(*((_QWORD *)&v1494 + 1) + 4LL);
                  }
                  if ( **((_DWORD **)&v1494 + 1) != 4 )
                  {
                    goto LABEL_47;
                  }
                  v23 = *v345;
                  LODWORD(ullAugend) = v23;
                  if ( v23 == -805306333 )
                  {
                    v346 = -2147024774;
                    v1463 = -2147024774;
                    goto LABEL_436;
                  }
                  v346 = v23;
                  v1463 = v23;
                  if ( v23 != -2147024774 )
                  {
                    v1463 = v23;
                    if ( v23 < 0 )
                    {
                      goto LABEL_444;
                    }
                  }
LABEL_436:
                  if ( (_DWORD)v1494 != 6 )
                  {
                    goto LABEL_507;
                  }
                  v347 = 0;
                  v348 = (unsigned int *)*((_QWORD *)&v1494 + 1);
                  while ( 1 )
                  {
                    v349 = *v348;
                    v350 = v348 + 1;
                    if ( v344 )
                    {
                      break;
                    }
                    if ( v350 < v348 )
                    {
                      goto LABEL_442;
                    }
                    v348 = (unsigned int *)((char *)v350 + v349);
                    v1463 = v346;
                    if ( (unsigned int *)((char *)v350 + v349) < v350 )
                    {
                      goto LABEL_442;
                    }
                    v344 = 1;
                  }
                  if ( v350 >= v348 )
                  {
                    v377 = 0LL;
                    if ( (_DWORD)v349 )
                    {
                      v377 = v350;
                    }
                    if ( (_DWORD)v349 != 8 )
                    {
                      goto LABEL_47;
                    }
                    v378 = *(_QWORD *)v377;
                    v379 = (_DWORD *)*((_QWORD *)&v1494 + 1);
                    for ( ii = 0; ; ++ii )
                    {
                      v381 = v379 + 1;
                      if ( ii >= 2 )
                      {
                        break;
                      }
                      if ( v381 < v379 )
                      {
                        goto LABEL_442;
                      }
                      v379 = (_DWORD *)((char *)v381 + (unsigned int)*v379);
                      v1463 = v346;
                      if ( v379 < v381 )
                      {
                        goto LABEL_442;
                      }
                    }
                    if ( v381 >= v379 )
                    {
                      v382 = 0LL;
                      if ( *v379 )
                      {
                        v382 = v379 + 1;
                      }
                      if ( *v379 != 4 )
                      {
                        goto LABEL_47;
                      }
                      v383 = *v382;
                      v384 = (unsigned int *)*((_QWORD *)&v1494 + 1);
                      for ( jj = 0; ; ++jj )
                      {
                        v386 = *v384;
                        v387 = v384 + 1;
                        if ( jj >= 3 )
                        {
                          break;
                        }
                        if ( v387 < v384 )
                        {
                          goto LABEL_442;
                        }
                        v384 = (unsigned int *)((char *)v387 + v386);
                        v1463 = v346;
                        if ( (unsigned int *)((char *)v387 + v386) < v387 )
                        {
LABEL_492:
                          v23 = -1073741675;
                          LODWORD(ullAugend) = -1073741675;
                          goto LABEL_444;
                        }
                      }
                      if ( v387 >= v384 )
                      {
                        v388 = 0LL;
                        if ( (_DWORD)v386 )
                        {
                          v388 = v384 + 1;
                        }
                        v389 = (_DWORD *)*((_QWORD *)&v1494 + 1);
                        while ( 1 )
                        {
                          LODWORD(Src) = *v389;
                          v390 = v389 + 1;
                          if ( v347 >= 4 )
                          {
                            break;
                          }
                          if ( v390 < v389 )
                          {
                            goto LABEL_442;
                          }
                          v389 = (_DWORD *)((char *)v390 + (unsigned int)*v389);
                          v1463 = v346;
                          if ( v389 < v390 )
                          {
                            goto LABEL_492;
                          }
                          ++v347;
                        }
                        if ( v390 >= v389 )
                        {
                          v391 = 0LL;
                          if ( (_DWORD)Src )
                          {
                            v391 = v390;
                          }
                          if ( (_DWORD)Src != 4 )
                          {
                            goto LABEL_47;
                          }
                          LODWORD(Src) = *v391;
                          v392 = (_DWORD *)*((_QWORD *)&v1494 + 1);
                          for ( kk = 0; ; ++kk )
                          {
                            v394 = v392 + 1;
                            if ( kk >= 5 )
                            {
                              break;
                            }
                            if ( v394 < v392 )
                            {
                              goto LABEL_442;
                            }
                            v392 = (_DWORD *)((char *)v394 + (unsigned int)*v392);
                            v1463 = v346;
                            if ( v392 < v394 )
                            {
                              goto LABEL_492;
                            }
                            v346 = v1463;
                          }
                          v395 = 0LL;
                          if ( v394 >= v392 )
                          {
                            v23 = 0;
                            if ( *v392 )
                            {
                              v395 = v392 + 1;
                            }
                            if ( *v392 == 4 )
                            {
                              if ( v1514 != v378 )
                              {
LABEL_507:
                                v23 = -1073425151;
                                goto LABEL_443;
                              }
                              v1481 = *v395;
                              v1480 = v383;
                              if ( (unsigned int)Src > 4 || (unsigned int)v386 > 4 )
                              {
                                v23 = -2147024774;
                                goto LABEL_443;
                              }
                              memcpy_0(hMem, v388, v386);
LABEL_518:
                              if ( v1463 )
                              {
                                v23 = v1463;
                              }
LABEL_443:
                              LODWORD(ullAugend) = v23;
LABEL_444:
                              uAugend[1] = 0;
                              uAugend[0] = 0;
                              v351 = uAugend[2];
                              Size = *(_QWORD *)&uAugend[2];
                              if ( *(_QWORD *)&uAugend[2] )
                              {
                                v352 = GetProcessHeap();
                                HeapFree(v352, 0, (LPVOID)Size);
                                v351 = 0;
                                *(_QWORD *)&uAugend[2] = 0LL;
                              }
                              DWORD1(v1494) = v351;
                              LODWORD(v1494) = v351;
                              v21 = (_QWORD *)*((_QWORD *)&v1494 + 1);
                              Size = *((_QWORD *)&v1494 + 1);
                              if ( *((_QWORD *)&v1494 + 1) )
                              {
                                v353 = GetProcessHeap();
                                HeapFree(v353, 0, (LPVOID)Size);
                                v21 = 0LL;
                                *((_QWORD *)&v1494 + 1) = 0LL;
                              }
                              if ( v25 )
                              {
                                v354 = GetProcessHeap();
                                HeapFree(v354, 0, v25);
                                v21 = 0LL;
                              }
                              if ( v17 )
                              {
                                v355 = GetProcessHeap();
                                HeapFree(v355, 0, v17);
                                v21 = 0LL;
                              }
                              if ( v23 < 0 )
                              {
                                v18 = (int)v1460;
                                LODWORD(v17) = (_DWORD)v1460;
                                v21 = hMem;
                                goto LABEL_867;
                              }
                              if ( v1481 == (_DWORD)v21 )
                              {
                                goto LABEL_538;
                              }
                              *(_OWORD *)v1495 = 0LL;
                              v356 = v21;
                              *(_OWORD *)v1496 = 0LL;
                              v357 = GetProcessHeap();
                              v358 = HeapAlloc(v357, 8u, 0xA0uLL);
                              if ( !v358 )
                              {
                                v358 = 0LL;
                                goto LABEL_529;
                              }
                              LODWORD(Src) = 160;
                              *v358 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                              v358[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                              v358[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                              v358[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                              v358[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                              v358[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                              v358[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                              v358[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                              v358[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                              v358[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                              v359 = GetProcessHeap();
                              v356 = HeapAlloc(v359, 8u, 8uLL);
                              if ( !v356 )
                              {
                                v356 = 0LL;
                                goto LABEL_529;
                              }
                              *v356 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                              v1439[0] = 8;
                              lpMem = (LPVOID)__rdtsc();
                              v1443[0] = 0;
                              puResult[0] = 0;
                              if ( RtlUIntAdd(4u, 4u, puResult) < 0 )
                              {
                                goto LABEL_529;
                              }
                              if ( RtlUIntAdd(0, puResult[0], v1443) < 0 )
                              {
                                goto LABEL_529;
                              }
                              puResult[0] = v361;
                              if ( RtlUIntAdd(v360 - 4, 0xA0u, puResult) < 0 )
                              {
                                goto LABEL_529;
                              }
                              v362 = RtlUIntAdd(v1443[0], puResult[0], v1443);
                              if ( (v365 | v362) < 0 )
                              {
                                goto LABEL_529;
                              }
                              puResult[0] = v364;
                              if ( RtlUIntAdd(v363 - 4, v363, puResult) < 0 )
                              {
                                goto LABEL_529;
                              }
                              v366 = RtlUIntAdd(v1443[0], puResult[0], v1443);
                              if ( (v369 | v366) < 0 )
                              {
                                goto LABEL_529;
                              }
                              puResult[0] = v368;
                              if ( RtlUIntAdd(v367 - 4, v367, puResult) < 0 )
                              {
                                goto LABEL_529;
                              }
                              v370 = RtlUIntAdd(v1443[0], puResult[0], v1443);
                              if ( (v371 | v370) < 0 )
                              {
                                goto LABEL_529;
                              }
                              v1495[1] = v1443[0];
                              v372 = v1443[0];
                              v373 = GetProcessHeap();
                              v374 = HeapAlloc(v373, 8u, v372);
                              if ( !v374 )
                              {
                                goto LABEL_529;
                              }
                              *(_QWORD *)&v1495[2] = v374;
                              v375 = (ULONGLONG)v374;
                              v1513 = (ULONGLONG)v374;
                              v376 = v1439[0];
                              pullResult = (ULONGLONG)v356;
                              Size = (size_t)v358;
                              v1495[0] = 0;
                              dwBytes = 0LL;
                              LODWORD(v1455) = 0;
                              v396 = RtlULongLongAdd(v375, 4uLL, &v1455);
                              if ( v396 < 0 )
                              {
                                goto LABEL_529;
                              }
                              if ( (unsigned __int64)(v397 + 2) > *(_QWORD *)&v1495[2] + (unsigned __int64)v1495[1] )
                              {
                                goto LABEL_529;
                              }
                              v399 = (_DWORD *)v1455;
                              *v397 = 4;
                              *v399 = 4;
                              v400 = ++v1495[0];
                              v401 = 0;
                              dwBytes = 0LL;
                              LODWORD(v1455) = 0;
                              if ( !v398 )
                              {
                                goto LABEL_529;
                              }
                              LODWORD(Src) = 0;
                              if ( *(_QWORD *)&v1495[2] )
                              {
                                v408 = *(UINT **)&v1495[2];
                                v1513 = *(_QWORD *)&v1495[2];
                                while ( v401 < v400 )
                                {
                                  v409 = *v408;
                                  v1439[0] = 0;
                                  if ( RtlUIntAdd(4u, v409, v1439) < 0 || RtlULongLongAdd(v410, v1439[0], &v1513) < 0 )
                                  {
                                    goto LABEL_529;
                                  }
                                  v408 = (UINT *)v1513;
                                  v401 = (_DWORD)Src + 1;
                                  LODWORD(Src) = (_DWORD)Src + 1;
                                }
                                if ( RtlULongLongAdd((ULONGLONG)v408, 4uLL, &v1455) >= 0
                                  && (unsigned __int64)v412 + v411 + 4 <= *(_QWORD *)&v1495[2]
                                                                        + (unsigned __int64)v1495[1] )
                                {
                                  *v412 = v411;
                                  memcpy_0((void *)v1455, v358, v411);
                                  goto LABEL_547;
                                }
                                goto LABEL_529;
                              }
                              if ( RtlUIntAdd(4u, v398, (UINT *)&Src) < 0
                                || RtlUIntAdd(v1495[1], (UINT)Src, &v1495[1]) < 0 )
                              {
                                goto LABEL_529;
                              }
LABEL_547:
                              v413 = ++v1495[0];
                              dwBytes = 0LL;
                              LODWORD(v1455) = 0;
                              if ( !v376 )
                              {
                                goto LABEL_529;
                              }
                              if ( *(_QWORD *)&v1495[2] )
                              {
                                v415 = *(UINT **)&v1495[2];
                                v416 = 0;
                                v1513 = *(_QWORD *)&v1495[2];
                                while ( v416 < v413 )
                                {
                                  v417 = *v415;
                                  LODWORD(Src) = 0;
                                  if ( RtlUIntAdd(4u, v417, (UINT *)&Src) < 0
                                    || RtlULongLongAdd(v418, (unsigned int)Src, &v1513) < 0 )
                                  {
                                    goto LABEL_529;
                                  }
                                  v415 = (UINT *)v1513;
                                  v416 = v419 + 1;
                                }
                                if ( RtlULongLongAdd((ULONGLONG)v415, 4uLL, &v1455) >= 0
                                  && (unsigned __int64)v420 + v376 + 4 <= *(_QWORD *)&v1495[2]
                                                                        + (unsigned __int64)v1495[1] )
                                {
                                  *v420 = v376;
                                  memcpy_0((void *)v1455, v356, v376);
                                  v414 = 0LL;
                                  goto LABEL_560;
                                }
                                goto LABEL_529;
                              }
                              LODWORD(Src) = 0;
                              if ( RtlUIntAdd(4u, v376, (UINT *)&Src) < 0
                                || RtlUIntAdd(v1495[1], (UINT)Src, &v1495[1]) < 0 )
                              {
                                goto LABEL_529;
                              }
LABEL_560:
                              v421 = ++v1495[0];
                              dwBytes = 0LL;
                              LODWORD(v1455) = 0;
                              if ( *(_QWORD *)&v1495[2] != v414 )
                              {
                                v423 = *(UINT **)&v1495[2];
                                v1513 = *(_QWORD *)&v1495[2];
                                while ( (unsigned int)v414 < v421 )
                                {
                                  v424 = *v423;
                                  LODWORD(Src) = 0;
                                  if ( RtlUIntAdd(4u, v424, (UINT *)&Src) < 0
                                    || RtlULongLongAdd(v425, (unsigned int)Src, &v1513) < 0 )
                                  {
                                    goto LABEL_529;
                                  }
                                  v423 = (UINT *)v1513;
                                  LODWORD(v414) = v426 + 1;
                                }
                                v427 = RtlULongLongAdd((ULONGLONG)v423, 4uLL, &v1455);
                                v422 = 0;
                                if ( v427 >= 0
                                  && (unsigned __int64)(v428 + 3) <= *(_QWORD *)&v1495[2] + (unsigned __int64)v1495[1] )
                                {
                                  v429 = (_QWORD *)v1455;
                                  v430 = lpMem;
                                  *v428 = 8;
                                  *v429 = v430;
                                  goto LABEL_572;
                                }
                                goto LABEL_529;
                              }
                              LODWORD(Src) = v414;
                              if ( RtlUIntAdd(4u, 8u, (UINT *)&Src) < 0
                                || RtlUIntAdd(v1495[1], (UINT)Src, &v1495[1]) < 0 )
                              {
                                goto LABEL_529;
                              }
LABEL_572:
                              ++v1495[0];
                              LODWORD(Src) = v422;
                              if ( RtlUIntAdd(4u, 4u, (UINT *)&Src) < 0 )
                              {
                                goto LABEL_529;
                              }
                              v1439[0] = v432;
                              if ( RtlUIntAdd(v431, v431 + 4, v1439) < 0 || RtlUIntAdd(v433, v1439[0], (UINT *)&Src) < 0 )
                              {
                                goto LABEL_529;
                              }
                              lpMem = v434;
                              v1439[0] = (unsigned int)v434;
                              v1513 = (ULONGLONG)v434;
                              dwBytes = (SIZE_T)v434;
                              v1443[0] = (unsigned int)v434;
                              v1456 = (ULONGLONG)v434;
                              puResult[0] = (unsigned int)v434;
                              v1452 = (ULONGLONG)v434;
                              v1445 = (ULONGLONG)v434;
                              v1448 = __rdtsc();
                              v1466 = 8;
                              v435 = RtlUIntAdd(8u, v1495[1], &v1466);
                              if ( v435 >= 0 )
                              {
                                v438 = (v1466 + 7) & 0xFFFFFFF8;
                                if ( v438 < v1466 )
                                {
                                  goto LABEL_529;
                                }
                                v1466 = (v1466 + 7) & 0xFFFFFFF8;
                                v439 = v438;
                                v440 = GetProcessHeap();
                                v441 = HeapAlloc(v440, 8u, v439);
                                v437 = 0LL;
                                Size = (size_t)v441;
                                if ( v441 )
                                {
                                  *v441 = v1495[0];
                                  pullResult = (ULONGLONG)v441;
                                  v442 = RtlULongLongAdd((ULONGLONG)v441, 4uLL, &pullResult);
                                  ullAddend = v444;
                                  v435 = v442;
                                  if ( v442 >= 0 )
                                  {
                                    v445 = pullResult;
                                    *(_DWORD *)pullResult = v1495[1];
                                    v446 = RtlULongLongAdd(v445, v443, &pullResult);
                                    ullAddend = v447;
                                    v435 = v446;
                                    if ( v446 >= 0 )
                                    {
                                      *(_QWORD *)(v1466 + v447 - 8) = v1448;
                                      memcpy_0((void *)pullResult, *(const void **)&v1495[2], v1495[1]);
                                      v437 = 0LL;
                                      v436 = v1466;
                                      lpMem = (LPVOID)Size;
                                      goto LABEL_584;
                                    }
                                  }
                                  v448 = GetProcessHeap();
                                  HeapFree(v448, 0, (LPVOID)ullAddend);
                                  v437 = 0LL;
                                }
                                else
                                {
                                  v435 = STATUS_NO_MEMORY;
                                }
                                v436 = v1439[0];
LABEL_584:
                                pullResult = (ULONGLONG)v356;
                                Size = (size_t)v358;
                              }
                              v449 = v435 | 0x10000000;
                              if ( v449 < 0 )
                              {
                                goto LABEL_658;
                              }
                              v450 = (unsigned __int8 *)lpMem;
                              v1448 = v437;
                              if ( !lpMem )
                              {
                                goto LABEL_529;
                              }
                              ullAddend = v436;
                              if ( !v436
                                || (v1510 = v436 + 8LL, (v1509 = (size_t)DirectUI::HAlloc((DirectUI *)v1510)) == 0) )
                              {
                                v449 = -805306367;
                                goto LABEL_661;
                              }
                              v451 = ullAddend;
                              v452 = 0;
                              v1435 = 0;
                              v453 = 0LL;
                              if ( ullAddend )
                              {
                                do
                                {
                                  v452 ^= v450[v453++];
                                }
                                while ( v453 < ullAddend );
                                v1435 = v452;
                              }
                              v454 = v1509;
                              v1439[0] = 0;
                              v455 = 0;
                              LODWORD(v1449) = 0;
                              v1512 = 0xC81ECB17B1B54A58uLL;
                              v456 = -1;
                              v1446 = v1509;
                              v457 = v450;
                              v458 = ullAddend & 7;
                              if ( (ullAddend & 7) != 0 )
                              {
                                LODWORD(v1449) = 0;
                                v459 = 0;
                                v460 = 56;
                                v461 = 0;
                                do
                                {
                                  v462 = *v457;
                                  if ( v461 >= 4 )
                                  {
                                    v463 = v1449;
                                    v459 |= v462 << v460;
                                  }
                                  else
                                  {
                                    v463 = (v462 << (v460 - 32)) | v1449;
                                    LODWORD(v1449) = v463;
                                  }
                                  ++v457;
                                  ++v461;
                                  v460 -= 8;
                                }
                                while ( (int)v461 < (int)v458 );
                                v464 = (_BYTE *)v1446;
                                v1439[0] = v459;
                                v455 = v463 ^ 0xB17A307A;
                                v465 = v459;
                                v466 = v459 ^ 0x42F6B18D;
                                v467 = v463 ^ 0xB17A307A;
                                v468 = 0;
                                uAddend[0] = 0;
                                v452 = v1435;
                                v469 = v466;
                                do
                                {
                                  LODWORD(v1449) = v463;
                                  if ( v468 >= 4 )
                                  {
                                    v469 = (v469 << 8) | HIBYTE(v469);
                                    v470 = v469;
                                  }
                                  else
                                  {
                                    v467 = (v467 << 8) | HIBYTE(v467);
                                    v470 = v467;
                                  }
                                  v1446 = (ULONGLONG)(v464 + 1);
                                  *v464 = v470;
                                  v464 = (_BYTE *)v1446;
                                  v468 = uAddend[0] + 1;
                                  v463 = v1449;
                                  uAddend[0] = v468;
                                }
                                while ( v468 < (int)v458 );
                                v451 = ullAddend;
                                v454 = v1446;
                                v23 = ullAugend;
                                v1439[0] = v465;
                                v22 = -2147024882;
                                lpMem = v450;
                                Size = (size_t)v358;
                                pullResult = (ULONGLONG)v356;
                                if ( v458 > 4 )
                                {
                                  v456 = v466 >> (8 * (8 - v458)) << (8 * (8 - v458));
                                  goto LABEL_607;
                                }
                                v456 = 0;
                                if ( v458 < 4 )
                                {
                                  v455 = v455 >> (8 * (4 - v458)) << (8 * (4 - v458));
LABEL_607:
                                  v454 = v1446;
                                }
                              }
                              v471 = v451 >> 3;
                              if ( v451 >> 3 )
                              {
                                v472 = (_BYTE *)(v454 + 7);
                                v473 = v1449;
                                v474 = v457 + 2;
                                v475 = v1439[0];
                                v476 = WORD2(v1512);
                                uAddend[0] = WORD1(v1512);
                                LODWORD(v1458) = HIDWORD(v1512) ^ 0xB1B54A58;
                                v477 = v471;
                                v478 = HIDWORD(v1512) ^ 0xB1B54A58;
                                do
                                {
                                  v479 = v474[1] | ((*v474 | ((*(v474 - 1) | (*(v474 - 2) << 8)) << 8)) << 8);
                                  v480 = v474[5] | ((v474[4] | ((v474[3] | (v474[2] << 8)) << 8)) << 8);
                                  v1446 = (ULONGLONG)(v474 + 8);
                                  v481 = v480 ^ v456;
                                  v482 = v479 ^ HIDWORD(v1512) ^ (v481 - 19032) ^ v455;
                                  v483 = (__ROR4__(v482, 7) + WORD1(v1512) * __ROR4__(v482 ^ HIDWORD(v1512), 15)) ^ v481;
                                  v484 = (v476 * __ROR4__(v483 - 1313519016, 9) - __ROR4__(v483, 10)) ^ v482;
                                  v485 = (__ROR4__(v484, 27) + HIWORD(v1512) * __ROR4__(v484 ^ v476, 28)) ^ v483;
                                  v486 = (HIDWORD(v1512) - (v485 ^ 0xB1B54A58)) ^ v484;
                                  v487 = (WORD1(v1512) * (v486 - 19032) - (v486 >> 6)) ^ v485;
                                  v488 = (19032 * (v476 ^ __ROR4__(v487, 15))) ^ v486;
                                  v489 = (v476 * (HIWORD(v1512) + __ROR4__(~v488, 3))) ^ v487;
                                  v490 = (v489 - 19032 - HIDWORD(v1512)) ^ v488;
                                  v491 = (uAddend[0] * (v490 ^ HIWORD(v1512))) ^ __ROR4__(v490, 10) ^ v489;
                                  v492 = __ROR4__(v491, 3) ^ (v476 * __ROR4__(v491 ^ 0x4A58, 26)) ^ v490;
                                  v493 = (19032 * (__ROR4__(v492, 15) - HIWORD(v1512))) ^ v491;
                                  v494 = (v493 >> 15) ^ (19032 * ((8 * (v493 - v476)) | ((v493 - v476) >> 29))) ^ (v493 >> 1) ^ (19032 * (v493 ^ HIWORD(v1512))) ^ v492;
                                  v495 = (WORD1(v1512) * (v494 - v476) - (v494 >> 13)) ^ v493;
                                  v496 = __ROR4__(v495, 11) ^ (v476 * __ROR4__(-1313519016 - v495, 9)) ^ v494;
                                  v497 = (v496 - HIWORD(v1512) + 1313519016) ^ v495;
                                  v498 = (19032 * (v497 ^ WORD1(v1512)) - __ROR4__(v497, 7)) ^ v496;
                                  v499 = (WORD1(v1512) * __ROR4__(v498 ^ HIWORD(v1512), 28) - __ROR4__(v498, 16)) ^ v497;
                                  v500 = (__ROR4__(v499, 4) + v476 * __ROR4__(-1313519016 - v499, 10)) ^ v498;
                                  v501 = __ROR4__(v500, 9) ^ (HIWORD(v1512) * __ROR4__(v500 + 1313519016, 4)) ^ v499;
                                  v502 = (19032 * __ROR4__(HIDWORD(v1512) ^ v501, 24) - __ROR4__(v501, 30)) ^ v500;
                                  v503 = (WORD1(v1512) * __ROR4__(HIDWORD(v1512) - v502, 11) - __ROR4__(v502, 12)) ^ v501;
                                  v504 = (v503 >> 8) ^ (v476 * (v503 ^ WORD1(v1512))) ^ v502;
                                  v505 = v504 ^ v478;
                                  v506 = v473 ^ v504;
                                  *(v472 - 4) = v506;
                                  v507 = v475 ^ v505 ^ v503;
                                  v1439[0] = v506;
                                  *v472 = v507;
                                  LODWORD(v1449) = v507;
                                  v472 += 8;
                                  v508 = (v506 >> 8) | (v506 << 24);
                                  *(v472 - 13) = BYTE1(v506);
                                  v509 = (v507 >> 8) | (v507 << 24);
                                  *(v472 - 9) = BYTE1(v507);
                                  v473 = v479;
                                  v510 = (v508 >> 8) | (v508 << 24);
                                  v474 = (unsigned __int8 *)v1446;
                                  v475 = v480;
                                  *(v472 - 14) = v510;
                                  v511 = (v509 >> 8) | (v509 << 24);
                                  v455 = v1439[0];
                                  *(v472 - 10) = v511;
                                  *(v472 - 15) = __ROR4__(v510, 8);
                                  v456 = v1449;
                                  *(v472 - 11) = __ROR4__(v511, 8);
                                  --v477;
                                }
                                while ( v477 );
                                v452 = v1435;
                                v23 = ullAugend;
                                v22 = -2147024882;
                                v356 = (_QWORD *)pullResult;
                                v358 = (_OWORD *)Size;
                                v450 = (unsigned __int8 *)lpMem;
                                v451 = ullAddend;
                              }
                              *(_QWORD *)(v1509 + v451) = v452;
                              v512 = GetProcessHeap();
                              v513 = HeapAlloc(v512, 8u, 0x30uLL);
                              Size = (size_t)v513;
                              if ( v513 )
                              {
                                *v513 = v1510;
                                v514 = GetProcessHeap();
                                v515 = HeapAlloc(v514, 8u, (unsigned int)v1510);
                                if ( v515 )
                                {
                                  *(_QWORD *)(Size + 8) = v515;
                                  memcpy_0(v515, (const void *)v1509, (unsigned int)v1510);
                                  lpMem = v450;
                                  pullResult = (ULONGLONG)v450;
                                  v516 = Size;
                                  *(_DWORD *)(Size + 16) = 160;
                                  v1510 = (SIZE_T)v356;
                                  v517 = GetProcessHeap();
                                  v518 = HeapAlloc(v517, 8u, 0xA0uLL);
                                  if ( v518 )
                                  {
                                    *(_QWORD *)(v516 + 24) = v518;
                                    v519 = *(_OWORD **)(v516 + 24);
                                    lpMem = (LPVOID)pullResult;
                                    *v519 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                    v519[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                    v519[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                    v519[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                    v519[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                    v519[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                    v519[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                    v519[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                    v519[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                    v519[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                    *(_DWORD *)(v516 + 32) = 8;
                                    v520 = GetProcessHeap();
                                    v521 = HeapAlloc(v520, 8u, 8uLL);
                                    if ( !v521 )
                                    {
                                      v356 = (_QWORD *)v1510;
                                      lpMem = (LPVOID)pullResult;
                                      Size = v516;
                                      goto LABEL_617;
                                    }
                                    *(_QWORD *)(v516 + 40) = v521;
                                    v528 = Size;
                                    v523 = 0;
                                    **(_QWORD **)(Size + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                    v529 = v528;
                                    v1448 = 0LL;
LABEL_627:
                                    Size = (size_t)v358;
                                    pullResult = (ULONGLONG)v356;
                                    v1513 = v529;
                                    v530 = GetProcessHeap();
                                    HeapFree(v530, 0, (LPVOID)v1509);
                                    v531 = v1448;
                                    if ( v1448 )
                                    {
                                      Size = *(_QWORD *)(v1448 + 8);
                                      if ( Size )
                                      {
                                        v532 = GetProcessHeap();
                                        HeapFree(v532, 0, (LPVOID)Size);
                                        v531 = v1448;
                                        *(_QWORD *)(v1448 + 8) = 0LL;
                                      }
                                      Size = *(_QWORD *)(v531 + 24);
                                      if ( Size )
                                      {
                                        v533 = GetProcessHeap();
                                        HeapFree(v533, 0, (LPVOID)Size);
                                        v531 = v1448;
                                        *(_QWORD *)(v1448 + 24) = 0LL;
                                      }
                                      Size = *(_QWORD *)(v531 + 40);
                                      if ( Size )
                                      {
                                        v534 = GetProcessHeap();
                                        HeapFree(v534, 0, (LPVOID)Size);
                                        *(_QWORD *)(v1448 + 40) = 0LL;
                                      }
                                      v535 = GetProcessHeap();
                                      HeapFree(v535, 0, (LPVOID)v1448);
                                      v536 = (UINT *)v1513;
                                      v537 = lpMem;
                                      pullResult = (ULONGLONG)v356;
                                      Size = (size_t)v358;
                                    }
                                    else
                                    {
                                      v536 = (UINT *)v1513;
                                      v537 = lpMem;
                                    }
                                    v449 = v523 | 0x10000000;
                                    v1448 = (ULONGLONG)v537;
                                    v1509 = (size_t)v536;
                                    if ( v449 >= 0 )
                                    {
                                      v1467 = 0;
                                      v538 = *v536;
                                      v1439[0] = 4;
                                      v540 = RtlUIntAdd(4u, v538, v1439);
                                      if ( v540 < 0 )
                                      {
                                        goto LABEL_654;
                                      }
                                      v540 = RtlUIntAdd(v1439[0], v539, v1439);
                                      if ( v540 < 0 )
                                      {
                                        goto LABEL_654;
                                      }
                                      v540 = RtlUIntAdd(v1439[0], *(_DWORD *)(v541 + 16), v1439);
                                      if ( v540 < 0 )
                                      {
                                        goto LABEL_654;
                                      }
                                      v540 = RtlUIntAdd(v1439[0], 4u, v1439);
                                      if ( v540 < 0 )
                                      {
                                        goto LABEL_654;
                                      }
                                      v540 = RtlUIntAdd(v1439[0], *(_DWORD *)(v542 + 32), v1439);
                                      if ( v540 < 0 )
                                      {
                                        goto LABEL_654;
                                      }
                                      v1467 = v1439[0];
                                      v543 = v1439[0];
                                      v544 = GetProcessHeap();
                                      v545 = HeapAlloc(v544, 8u, v543);
                                      v546 = 0LL;
                                      v1512 = (size_t)v545;
                                      if ( !v545 )
                                      {
                                        v449 = -805306345;
                                        goto LABEL_659;
                                      }
                                      v1446 = (ULONGLONG)v545;
                                      *v545 = *(_DWORD *)v1513;
                                      v547 = RtlULongLongAdd((ULONGLONG)v545, 4uLL, &v1446);
                                      v1514 = v548;
                                      v540 = v547;
                                      if ( v547 < 0 )
                                      {
                                        goto LABEL_1773;
                                      }
                                      memcpy_0((void *)v1446, v549[1], *(unsigned int *)v549);
                                      v540 = RtlULongLongAdd(v1446, *(unsigned int *)v1513, &v1446);
                                      v548 = v1512;
                                      v1514 = v1512;
                                      if ( v540 < 0 )
                                      {
                                        goto LABEL_1773;
                                      }
                                      v551 = v1446;
                                      *(_DWORD *)v1446 = *(_DWORD *)(v550 + 16);
                                      v552 = RtlULongLongAdd(v551, 4uLL, &v1446);
                                      v548 = v554;
                                      v540 = v552;
                                      v1514 = v554;
                                      if ( v552 < 0 )
                                      {
                                        goto LABEL_1773;
                                      }
                                      memcpy_0((void *)v1446, *(const void **)(v553 + 24), *(unsigned int *)(v553 + 16));
                                      v540 = RtlULongLongAdd(v1446, *(unsigned int *)(v1513 + 16), &v1446);
                                      v548 = v1512;
                                      v1514 = v1512;
                                      if ( v540 < 0 )
                                      {
                                        goto LABEL_1773;
                                      }
                                      v556 = v1446;
                                      *(_DWORD *)v1446 = *(_DWORD *)(v555 + 32);
                                      v557 = RtlULongLongAdd(v556, 4uLL, &v1446);
                                      v548 = v559;
                                      v540 = v557;
                                      v1514 = v559;
                                      if ( v557 < 0
                                        || (memcpy_0(
                                              (void *)v1446,
                                              *(const void **)(v558 + 40),
                                              *(unsigned int *)(v558 + 32)),
                                            v540 = RtlULongLongAdd(v1446, *(unsigned int *)(v1513 + 32), &v1446),
                                            v1514 = v1512,
                                            v548 = v1512,
                                            v540 < 0) )
                                      {
LABEL_1773:
                                        if ( v548 )
                                        {
                                          v560 = GetProcessHeap();
                                          HeapFree(v560, 0, (LPVOID)v1514);
                                        }
                                      }
                                      else
                                      {
                                        dwBytes = v1512;
                                        v1443[0] = v1467;
                                      }
LABEL_654:
                                      v449 = v540 | 0x10000000;
                                      if ( v449 >= 0 )
                                      {
                                        v1468 = 8;
                                        v1439[0] = 0;
                                        v561 = RtlUIntAdd(8u, (UINT)Src, &v1468);
                                        v449 = v564 | v561;
                                        if ( (v564 | v561) < 0 )
                                        {
                                          v546 = 0LL;
                                          goto LABEL_659;
                                        }
                                        v565 = (v1468 + 7) & 0xFFFFFFF8;
                                        if ( v565 < v1468 )
                                        {
                                          v449 = -1073741675;
                                          goto LABEL_658;
                                        }
                                        v1513 = v1509;
                                        v1469 = (v1468 + 7) & 0xFFFFFFF8;
                                        dwBytes = v562;
                                        lpMem = v563;
                                        v449 = RtlUIntAdd(v565, 8u, &v1469);
                                        if ( v449 < 0 )
                                        {
                                          v566 = v590;
                                          v546 = 0LL;
                                          goto LABEL_660;
                                        }
                                        v591 = v590;
                                        v546 = 0LL;
                                        v1513 = v588;
                                        lpMem = v591;
                                        dwBytes = v589;
                                        if ( !*(_QWORD *)&v1495[2] )
                                        {
                                          goto LABEL_702;
                                        }
                                        v1513 = v588;
                                        dwBytes = v589;
                                        if ( v1495[0] <= 1 )
                                        {
                                          v566 = lpMem;
                                          v449 = -1073741811;
                                          goto LABEL_660;
                                        }
                                        v592 = *(_DWORD **)&v1495[2];
                                        v1448 = *(_QWORD *)&v1495[2];
                                        pullResult = (ULONGLONG)v356;
                                        Size = (size_t)v358;
                                        lpMem = v591;
                                        while ( !(_DWORD)v546 )
                                        {
                                          v449 = RtlULongLongAdd((ULONGLONG)v592, 4uLL, &v1448);
                                          if ( v449 < 0 )
                                          {
                                            goto LABEL_658;
                                          }
                                          v449 = RtlULongLongAdd(v1448, v593, &v1448);
                                          if ( v449 < 0 )
                                          {
                                            goto LABEL_658;
                                          }
                                          v592 = (_DWORD *)v1448;
                                          LODWORD(v546) = v594 + 1;
                                        }
                                        LODWORD(Src) = *v592;
                                        v595 = RtlULongLongAdd((ULONGLONG)v592, 4uLL, &v1448);
                                        v546 = 0LL;
                                        v449 = v595;
                                        if ( v595 >= 0 )
                                        {
                                          dwBytes = v596;
                                          if ( *(_QWORD *)&v1495[2] )
                                          {
                                            dwBytes = v596;
                                            if ( v1495[0] > 2 )
                                            {
                                              v597 = *(_QWORD *)&v1495[2];
                                              v598 = 0;
                                              v1448 = *(_QWORD *)&v1495[2];
                                              while ( v598 < 2 )
                                              {
                                                v449 = RtlULongLongAdd(v597, 4uLL, &v1448);
                                                if ( v449 < 0 )
                                                {
                                                  goto LABEL_658;
                                                }
                                                v600 = RtlULongLongAdd(v1448, v599, &v1448);
                                                v546 = 0LL;
                                                v449 = v600;
                                                if ( v600 < 0 )
                                                {
                                                  goto LABEL_659;
                                                }
                                                v597 = v1448;
                                                v598 = v601 + 1;
                                              }
                                              v449 = RtlULongLongAdd(v597, 4uLL, &v1448);
                                              if ( v449 < 0 )
                                              {
                                                goto LABEL_659;
                                              }
                                              dwBytes = v602;
                                              LODWORD(v1449) = 4;
                                              v449 = RtlUIntAdd(4u, v1469, (UINT *)&v1449);
                                              if ( v449 < 0 )
                                              {
                                                goto LABEL_659;
                                              }
                                              v449 = RtlUIntAdd(v1449, v603, (UINT *)&v1449);
                                              if ( v449 < 0 )
                                              {
                                                goto LABEL_659;
                                              }
                                              v449 = RtlUIntAdd(v1449, (UINT)Src, (UINT *)&v1449);
                                              if ( v449 < 0 )
                                              {
                                                goto LABEL_659;
                                              }
                                              v449 = RtlUIntAdd(v1449, 4u, (UINT *)&v1449);
                                              if ( v449 < 0 )
                                              {
                                                goto LABEL_659;
                                              }
                                              v449 = RtlUIntAdd(v1449, v604, (UINT *)&v1449);
                                              if ( v449 < 0 )
                                              {
                                                goto LABEL_659;
                                              }
                                              dwBytes = v605;
                                              if ( (unsigned int)v1449 > 0x400000 )
                                              {
                                                v449 = -2147418113;
                                                goto LABEL_659;
                                              }
                                              puResult[0] = v1449;
                                              v606 = v1449;
                                              v607 = GetProcessHeap();
                                              v608 = HeapAlloc(v607, 8u, v606);
                                              v609 = v1456;
                                              v546 = 0LL;
                                              if ( v608 )
                                              {
                                                v609 = (ULONGLONG)v608;
                                              }
                                              v1456 = v609;
                                              v449 = v608 != 0LL ? 0x10000000 : -805306345;
                                              if ( !v608 )
                                              {
                                                goto LABEL_659;
                                              }
                                              hModule = 0LL;
                                              v1503 = 0LL;
                                              v1504 = 0LL;
                                              if ( !dwBytes || !v609 )
                                              {
                                                v449 = -2147024809;
                                                goto LABEL_659;
                                              }
                                              LODWORD(v1504) = v1443[0];
                                              *((_QWORD *)&v1503 + 1) = v609;
                                              *(_QWORD *)((char *)&v1504 + 4) = puResult[0];
                                              *(_QWORD *)&v1503 = dwBytes;
                                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                                && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                              {
                                                v612 = ProcAddress(134LL, &v1503);
                                                v449 = v612 | 0x10000000;
                                                if ( v612 >= 0 )
                                                {
                                                  v613 = DWORD1(v1504);
                                                  goto LABEL_749;
                                                }
                                                v546 = 0LL;
                                              }
                                              else
                                              {
                                                LastError = GetLastError();
                                                v546 = 0LL;
                                                v449 = LastError;
                                                if ( LastError > 0 )
                                                {
                                                  v449 = (unsigned __int16)LastError | 0x80070000;
                                                }
                                                if ( v449 >= 0 )
                                                {
                                                  v449 = -2147467259;
                                                }
                                              }
                                              if ( v449 == -805306333 )
                                              {
                                                v449 = -2147024774;
                                                goto LABEL_659;
                                              }
                                              if ( v449 < 0 )
                                              {
                                                goto LABEL_659;
                                              }
                                              v613 = puResult[0];
LABEL_749:
                                              v1448 = 0LL;
                                              LODWORD(Src) = 0;
                                              ullAddend = v1456;
                                              if ( v613 < 4 )
                                              {
LABEL_750:
                                                v449 = -805306306;
                                                goto LABEL_658;
                                              }
                                              v1439[0] = *(_DWORD *)v1456;
                                              v614 = RtlULongLongAdd(v1456, 4uLL, &ullAddend);
                                              if ( v614 < 0 )
                                              {
                                                goto LABEL_792;
                                              }
                                              v614 = RtlUIntAdd(0, 4u, (UINT *)&Src);
                                              if ( v614 < 0 )
                                              {
                                                goto LABEL_792;
                                              }
                                              if ( v616 - (int)Src < v615 )
                                              {
                                                goto LABEL_750;
                                              }
                                              v1510 = ullAddend;
                                              v614 = RtlULongLongAdd(ullAddend, v615, &ullAddend);
                                              if ( v614 < 0 )
                                              {
                                                goto LABEL_792;
                                              }
                                              v614 = RtlUIntAdd((UINT)Src, v617, (UINT *)&Src);
                                              if ( v614 < 0 )
                                              {
                                                goto LABEL_792;
                                              }
                                              if ( (unsigned int)(v618 - (_DWORD)Src) < 4 )
                                              {
                                                goto LABEL_750;
                                              }
                                              v1443[0] = *(_DWORD *)ullAddend;
                                              v614 = RtlULongLongAdd(ullAddend, 4uLL, &ullAddend);
                                              if ( v614 < 0 )
                                              {
                                                goto LABEL_792;
                                              }
                                              v614 = RtlUIntAdd((UINT)Src, 4u, (UINT *)&Src);
                                              if ( v614 < 0 )
                                              {
                                                goto LABEL_792;
                                              }
                                              if ( v620 - (int)Src < v619 )
                                              {
                                                goto LABEL_750;
                                              }
                                              v1509 = ullAddend;
                                              v614 = RtlULongLongAdd(ullAddend, v619, &ullAddend);
                                              if ( v614 < 0 )
                                              {
                                                goto LABEL_792;
                                              }
                                              v614 = RtlUIntAdd((UINT)Src, v621, (UINT *)&Src);
                                              if ( v614 < 0 )
                                              {
                                                goto LABEL_792;
                                              }
                                              if ( (unsigned int)(v622 - (_DWORD)Src) < 4 )
                                              {
                                                goto LABEL_750;
                                              }
                                              puResult[0] = *(_DWORD *)ullAddend;
                                              v614 = RtlULongLongAdd(ullAddend, 4uLL, &ullAddend);
                                              if ( v614 < 0 )
                                              {
                                                goto LABEL_792;
                                              }
                                              v614 = RtlUIntAdd((UINT)Src, 4u, (UINT *)&Src);
                                              if ( v614 < 0 )
                                              {
                                                goto LABEL_792;
                                              }
                                              if ( v623 - (int)Src < puResult[0] )
                                              {
                                                goto LABEL_750;
                                              }
                                              v614 = RtlUIntAdd((UINT)Src, puResult[0], (UINT *)&Src);
                                              if ( v614 < 0 )
                                              {
LABEL_792:
                                                v647 = (unsigned int *)v1452;
                                              }
                                              else
                                              {
                                                if ( v626 != (_DWORD)Src || v625 + v624 + puResult[0] + 12LL != v626 )
                                                {
                                                  goto LABEL_750;
                                                }
                                                v627 = GetProcessHeap();
                                                v628 = HeapAlloc(v627, 8u, 0x30uLL);
                                                v1452 = (ULONGLONG)v628;
                                                v629 = (ULONGLONG)v628;
                                                if ( !v628 )
                                                {
                                                  v614 = STATUS_NO_MEMORY;
                                                  goto LABEL_791;
                                                }
                                                v614 = 0;
                                                if ( v1510 )
                                                {
                                                  v630 = v1439[0];
                                                  *(_DWORD *)v629 = v1439[0];
                                                  v631 = v630;
                                                  v1512 = v630;
                                                  v632 = GetProcessHeap();
                                                  v633 = HeapAlloc(v632, 8u, v631);
                                                  if ( v633 )
                                                  {
                                                    *(_QWORD *)(v1452 + 8) = v633;
                                                    v614 = 0;
                                                    memcpy_0(v633, (const void *)v1510, v1512);
                                                    v629 = v1452;
                                                    pullResult = (ULONGLONG)v356;
                                                    Size = (size_t)v358;
                                                    goto LABEL_774;
                                                  }
LABEL_780:
                                                  v642 = v1452;
                                                  v614 = STATUS_NO_MEMORY;
                                                  ullAddend = *(_QWORD *)(v1452 + 8);
                                                  if ( ullAddend )
                                                  {
                                                    v643 = GetProcessHeap();
                                                    HeapFree(v643, 0, (LPVOID)ullAddend);
                                                    v642 = v1452;
                                                    *(_QWORD *)(v1452 + 8) = 0LL;
                                                  }
                                                  ullAddend = *(_QWORD *)(v642 + 24);
                                                  if ( ullAddend )
                                                  {
                                                    v644 = GetProcessHeap();
                                                    HeapFree(v644, 0, (LPVOID)ullAddend);
                                                    v642 = v1452;
                                                    *(_QWORD *)(v1452 + 24) = 0LL;
                                                  }
                                                  ullAddend = *(_QWORD *)(v642 + 40);
                                                  if ( ullAddend )
                                                  {
                                                    v645 = GetProcessHeap();
                                                    HeapFree(v645, 0, (LPVOID)ullAddend);
                                                    *(_QWORD *)(v1452 + 40) = 0LL;
                                                  }
                                                  v646 = GetProcessHeap();
                                                  HeapFree(v646, 0, (LPVOID)v1452);
LABEL_791:
                                                  v647 = 0LL;
                                                  v1452 = 0LL;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v628 = 0;
                                                  v628[1] = 0LL;
LABEL_774:
                                                  v1452 = v629;
                                                  if ( v1509 )
                                                  {
                                                    v634 = v1443[0];
                                                    *(_DWORD *)(v629 + 16) = v1443[0];
                                                    v635 = v634;
                                                    v1510 = v634;
                                                    v636 = GetProcessHeap();
                                                    v637 = HeapAlloc(v636, 8u, v635);
                                                    if ( !v637 )
                                                    {
                                                      goto LABEL_780;
                                                    }
                                                    *(_QWORD *)(v1452 + 24) = v637;
                                                    v614 = 0;
                                                    memcpy_0(v637, (const void *)v1509, v1510);
                                                    v629 = v1452;
                                                    pullResult = (ULONGLONG)v356;
                                                    Size = (size_t)v358;
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)(v629 + 16) = 0;
                                                    *(_QWORD *)(v629 + 24) = 0LL;
                                                  }
                                                  if ( ullAddend )
                                                  {
                                                    v638 = puResult[0];
                                                    *(_DWORD *)(v629 + 32) = puResult[0];
                                                    v639 = v638;
                                                    v1510 = v638;
                                                    v640 = GetProcessHeap();
                                                    v641 = HeapAlloc(v640, 8u, v639);
                                                    if ( !v641 )
                                                    {
                                                      goto LABEL_780;
                                                    }
                                                    *(_QWORD *)(v1452 + 40) = v641;
                                                    v614 = 0;
                                                    memcpy_0(v641, (const void *)ullAddend, v1510);
                                                    v629 = v1452;
                                                    pullResult = (ULONGLONG)v356;
                                                    Size = (size_t)v358;
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)(v629 + 32) = 0;
                                                    *(_QWORD *)(v629 + 40) = 0LL;
                                                  }
                                                  v647 = (unsigned int *)v629;
                                                  v1452 = v629;
                                                }
                                              }
                                              v546 = 0LL;
                                              v449 = v614 | 0x10000000;
                                              if ( v449 < 0 )
                                              {
                                                goto LABEL_659;
                                              }
                                              if ( !v647 || (v1448 = *((_QWORD *)v647 + 1)) == 0 || !*v647 )
                                              {
                                                v449 = -805306355;
                                                goto LABEL_659;
                                              }
                                              ullAddend = *v647 - 8LL;
                                              v648 = ullAddend;
                                              v649 = (DirectUI *)DirectUI::HAlloc((DirectUI *)ullAddend);
                                              v546 = 0LL;
                                              v1445 = (ULONGLONG)v649;
                                              v651 = v649;
                                              if ( !v649 )
                                              {
LABEL_823:
                                                v1445 = 0LL;
                                                v449 = -805306367;
                                                goto LABEL_659;
                                              }
                                              v652 = (unsigned __int8 *)v1448;
                                              v653 = v649;
                                              v1512 = (size_t)v649;
                                              LOBYTE(v650) = 0;
                                              v1510 = 0x7F1137FAB69605ELL;
                                              v1446 = v648 & 7;
                                              v1509 = v1448;
                                              v1439[0] = 0;
                                              if ( (v648 & 7) != 0 )
                                              {
                                                v1443[0] = 0;
                                                v654 = v1439[0];
                                                v655 = v1439[0];
                                                v656 = v1513;
                                                v657 = lpMem;
                                                v658 = v1452;
                                                puResult[0] = 56;
                                                do
                                                {
                                                  v659 = *v652;
                                                  if ( v1443[0] >= 4 )
                                                  {
                                                    v655 |= v659 << SLOBYTE(puResult[0]);
                                                  }
                                                  else
                                                  {
                                                    v654 |= v659 << (LOBYTE(puResult[0]) - 32);
                                                  }
                                                  v652 = (unsigned __int8 *)(v1509 + 1);
                                                  puResult[0] -= 8;
                                                  ++v1509;
                                                  ++v1443[0];
                                                }
                                                while ( (int)v1443[0] < (int)v1446 );
                                                v1509 = (size_t)v652;
                                                v650 = (void *)v655;
                                                v23 = ullAugend;
                                                v660 = (size_t)v652;
                                                v661 = v654 ^ 0x92F65A5;
                                                LODWORD(Src) = v654 ^ 0x92F65A5;
                                                v662 = (unsigned int)v650 ^ 0x699A899C;
                                                v663 = v654;
                                                v1439[0] = (unsigned int)v650 ^ 0x699A899C;
                                                v1443[0] = 0;
                                                v22 = -2147024882;
                                                do
                                                {
                                                  v1513 = v656;
                                                  if ( (int)v1443[0] >= 4 )
                                                  {
                                                    v664 = (v1439[0] << 8) | ((unsigned __int64)v1439[0] >> 24);
                                                    v1439[0] = v664;
                                                  }
                                                  else
                                                  {
                                                    v664 = ((_DWORD)Src << 8) | ((unsigned __int64)(unsigned int)Src >> 24);
                                                    LODWORD(Src) = v664;
                                                  }
                                                  v665 = v1512;
                                                  *(_BYTE *)v1512 = v664;
                                                  v666 = v665 + 1;
                                                  ++v1443[0];
                                                  v656 = v1513;
                                                  v1512 = v666;
                                                }
                                                while ( (int)v1443[0] < (int)v1446 );
                                                v1439[0] = v663;
                                                v651 = (DirectUI *)v1445;
                                                lpMem = v657;
                                                v653 = (DirectUI *)v666;
                                                LODWORD(Src) = (_DWORD)v650;
                                                LOBYTE(v650) = 0;
                                                v1509 = v660;
                                                v1452 = v658;
                                                v667 = v1439[0];
                                                Size = (size_t)v358;
                                                pullResult = (ULONGLONG)v356;
                                                if ( (unsigned int)v1446 <= 4 )
                                                {
                                                  v1439[0] = 0;
                                                  if ( (unsigned int)v1446 < 4 )
                                                  {
                                                    v661 = v661 >> (8 * (4 - v1446)) << (8 * (4 - v1446));
                                                  }
                                                }
                                                else
                                                {
                                                  v1439[0] = v662 >> (8 * (8 - v1446)) << (8 * (8 - v1446));
                                                }
                                              }
                                              else
                                              {
                                                LODWORD(Src) = -1;
                                                v667 = 0;
                                                v661 = 0;
                                              }
                                              v1512 = ullAddend >> 3;
                                              if ( ullAddend >> 3 )
                                              {
                                                v668 = HIDWORD(v1510);
                                                v669 = (char *)v653 + 7;
                                                v670 = v1439[0];
                                                v671 = (int)Src;
                                                v672 = v1512;
                                                v1443[0] = WORD2(v1510);
                                                puResult[0] = WORD1(v1510);
                                                LODWORD(v1449) = 24670;
                                                v673 = (unsigned __int8 *)(v1509 + 2);
                                                v674 = HIDWORD(v1510) ^ 0xAB69605E;
                                                do
                                                {
                                                  v675 = v673[1] | ((*v673 | ((*(v673 - 1) | (*(v673 - 2) << 8)) << 8)) << 8);
                                                  v676 = v675 ^ v661;
                                                  v677 = v673[4] | ((v673[3] | (v673[2] << 8)) << 8);
                                                  v678 = v673[5];
                                                  v1509 = (size_t)(v673 + 8);
                                                  v679 = v678 | (v677 << 8);
                                                  v680 = v676 ^ v679 ^ v670 ^ v668 ^ 0xAB69605E;
                                                  v681 = (__ROR4__(v680, 22) + v1443[0]
                                                                             * __ROR4__(v680 + 1419157410, 27)) ^ v676;
                                                  v682 = (WORD1(v1510) * __ROR4__(v668 + v681, 9) - __ROR4__(v681, 30)) ^ v680;
                                                  v683 = (v1449 * (v682 - v1443[0]) - (v682 >> 13)) ^ v681;
                                                  v684 = (HIWORD(v1510) * __ROR4__(v683 ^ WORD1(v1510), 26)
                                                        - __ROR4__(v683, 30)) ^ v682;
                                                  v685 = (v668 - (v684 ^ 0xAB69605E)) ^ v683;
                                                  v686 = (puResult[0] * (v685 ^ v1443[0])) ^ __ROR4__(v685, 6) ^ v684;
                                                  v687 = (__ROR4__(v686, 30) + v1449 * __ROR4__(v668 + v686, 15)) ^ v685;
                                                  v688 = (HIWORD(v1510) * __ROR4__(v687 + 1419157410, 14)
                                                        - __ROR4__(v687, 24)) ^ v686;
                                                  v689 = __ROR4__(v688, 10) ^ (v1443[0] * __ROR4__(
                                                                                            v688 ^ 0xAB69605E,
                                                                                            12)) ^ v687;
                                                  v690 = (v689 >> 10) ^ (WORD1(v1510) * (HIWORD(v1510) ^ v689)) ^ v688;
                                                  v691 = (HIWORD(v1510) * (v1449 + __ROR4__(~v690, 5))) ^ v689;
                                                  v692 = v690 ^ (v691 - HIWORD(v1510)) ^ 0xAB69605E;
                                                  v693 = ((v692 >> 2) + v1443[0] * __ROR4__(v692 ^ HIWORD(v1510), 30)) ^ v691;
                                                  v694 = (__ROR4__(v693, 25) + WORD1(v1510) * __ROR4__(v693 - v668, 6)) ^ v692;
                                                  v695 = (v1449 * (v694 ^ v1443[0]) + __ROR4__(v694, 9)) ^ v693;
                                                  v696 = (__ROR4__(v695, 25)
                                                        + HIWORD(v1510) * __ROR4__(v695 ^ WORD1(v1510), 27)) ^ v694;
                                                  v697 = v696 ^ v674 ^ v695;
                                                  v698 = (v1443[0] * (__ROR4__(v697, 3) - WORD1(v1510))) ^ v696;
                                                  v699 = (v1449 * __ROR4__(v698 - v668, 1) - __ROR4__(v698, 6)) ^ v697;
                                                  v700 = (__ROR4__(v699, 18)
                                                        + HIWORD(v1510) * __ROR4__(v699 - 1419157410, 29)) ^ v698;
                                                  v701 = (v1443[0] * __ROR4__(v700 - 1419157410, 17) - __ROR4__(v700, 14)) ^ v699;
                                                  v702 = (v701 >> 3) ^ (WORD1(v1510) * (v701 ^ v1449)) ^ v700;
                                                  v703 = v702 ^ v668;
                                                  v704 = __ROR4__(v702, 30);
                                                  v670 = v671 ^ v702;
                                                  v671 = v679;
                                                  v661 = v667 ^ v704 ^ (v1449 * __ROR4__(v703, 28)) ^ v701;
                                                  *(v669 - 4) = v661;
                                                  *v669 = v670;
                                                  v669 += 8;
                                                  *(v669 - 13) = (unsigned __int64)v661 >> 8;
                                                  *(v669 - 9) = BYTE1(v670);
                                                  v673 = (unsigned __int8 *)v1509;
                                                  *(v669 - 14) = (unsigned __int16)((unsigned __int64)v661 >> 8) >> 8;
                                                  *(v669 - 10) = (unsigned __int16)(v670 >> 8) >> 8;
                                                  *(v669 - 15) = __ROR4__(
                                                                   ((((unsigned __int64)v661 >> 8) | (v661 << 24)) >> 8) | ((((unsigned __int64)v661 >> 8) | (v661 << 24)) << 24),
                                                                   8);
                                                  v667 = v675;
                                                  *(v669 - 11) = __ROR4__(
                                                                   (((v670 >> 8) | (v670 << 24)) >> 8) | (((v670 >> 8) | (v670 << 24)) << 24),
                                                                   8);
                                                  --v672;
                                                }
                                                while ( v672 );
                                                v650 = 0LL;
                                                v23 = ullAugend;
                                                v22 = -2147024882;
                                                v356 = (_QWORD *)pullResult;
                                                v358 = (_OWORD *)Size;
                                                v651 = (DirectUI *)v1445;
                                              }
                                              for ( mm = 0LL; mm < ullAddend; ++mm )
                                              {
                                                LOBYTE(v650) = *((_BYTE *)v651 + mm) ^ (unsigned __int8)v650;
                                              }
                                              pullResult = (ULONGLONG)lpMem;
                                              v706 = v1452;
                                              v1512 = v1513;
                                              Size = dwBytes;
                                              if ( (unsigned __int8)v650 != *(_QWORD *)(ullAddend + v1448) )
                                              {
                                                DirectUI::HFree(v651, v650);
                                                v546 = 0LL;
                                                goto LABEL_823;
                                              }
                                              v1448 = (ULONGLONG)v651;
                                              LODWORD(Src) = 0;
                                              if ( (unsigned int)ullAddend < 4 )
                                              {
                                                v1513 = v1512;
                                                v566 = (void *)pullResult;
                                                v707 = dwBytes;
                                                goto LABEL_826;
                                              }
                                              v1439[0] = *(_DWORD *)v651;
                                              v708 = RtlULongLongAdd((ULONGLONG)v651, 4uLL, &v1448);
                                              v566 = (void *)pullResult;
                                              dwBytes = Size;
                                              v1445 = v709;
                                              v1452 = v710;
                                              v1513 = v1512;
                                              lpMem = (LPVOID)pullResult;
                                              if ( v708 >= 0 )
                                              {
                                                v708 = RtlUIntAdd(0, 4u, (UINT *)&Src);
                                                v712 = pullResult;
                                                dwBytes = Size;
                                                v566 = (void *)pullResult;
                                                lpMem = (LPVOID)pullResult;
                                                v1445 = (ULONGLONG)v651;
                                                v1452 = v706;
                                                v1513 = v711;
                                                if ( v708 >= 0 )
                                                {
                                                  if ( (unsigned int)(ullAddend - (_DWORD)Src) < 4 )
                                                  {
                                                    goto LABEL_832;
                                                  }
                                                  v1443[0] = *(_DWORD *)v1448;
                                                  v708 = RtlULongLongAdd(v1448, 4uLL, &v1448);
                                                  v566 = (void *)pullResult;
                                                  lpMem = (LPVOID)pullResult;
                                                  v1445 = v713;
                                                  v1452 = v714;
                                                  v1513 = v715;
                                                  dwBytes = Size;
                                                  if ( v708 >= 0 )
                                                  {
                                                    v708 = RtlUIntAdd((UINT)Src, 4u, (UINT *)&Src);
                                                    v712 = pullResult;
                                                    dwBytes = Size;
                                                    v566 = (void *)pullResult;
                                                    lpMem = (LPVOID)pullResult;
                                                    v1445 = (ULONGLONG)v651;
                                                    v1452 = v706;
                                                    v1513 = v711;
                                                    if ( v708 >= 0 )
                                                    {
                                                      if ( (unsigned int)(ullAddend - (_DWORD)Src) < v1443[0] )
                                                      {
LABEL_832:
                                                        v566 = (void *)v712;
                                                        goto LABEL_833;
                                                      }
                                                      v708 = RtlUIntAdd((UINT)Src, v1443[0], (UINT *)&Src);
                                                      v566 = (void *)pullResult;
                                                      v716 = v356;
                                                      lpMem = (LPVOID)pullResult;
                                                      v1445 = (ULONGLONG)v651;
                                                      v1452 = v706;
                                                      v1513 = v711;
                                                      dwBytes = Size;
                                                      if ( v708 >= 0 )
                                                      {
                                                        v717 = (unsigned int)ullAddend;
                                                        ullAddend = v1443[0];
                                                        if ( (unsigned __int64)v651 + v717 >= v1443[0] + v1448
                                                          && (unsigned __int64)v651 + v717 - v1448 - v1443[0] < 8 )
                                                        {
                                                          lpMem = (LPVOID)pullResult;
                                                          v708 = 0;
                                                          v1512 = 0LL;
                                                          v1446 = 0LL;
                                                          v1514 = 0LL;
                                                          v1451 = 0LL;
                                                          LODWORD(Src) = 0;
                                                          v356 = v716;
                                                          dwBytes = Size;
                                                          v1445 = (ULONGLONG)v651;
                                                          v1452 = v706;
                                                          v1513 = v711;
                                                          if ( !v1448 )
                                                          {
                                                            goto LABEL_853;
                                                          }
                                                          *(_QWORD *)puResult = v1448;
                                                          v708 = RtlULongLongAdd(v1448, ullAddend, &v1446);
                                                          v1445 = v719;
                                                          v1452 = v720;
                                                          v1513 = v718;
                                                          lpMem = (LPVOID)pullResult;
                                                          dwBytes = Size;
                                                          if ( v708 >= 0 )
                                                          {
                                                            v1445 = v719;
                                                            v721 = v1446;
                                                            v1452 = v720;
                                                            v546 = 0LL;
                                                            v1513 = v718;
                                                            v722 = *(UINT **)puResult;
                                                            lpMem = (LPVOID)pullResult;
                                                            dwBytes = Size;
                                                            while ( (unsigned __int64)v722 < v721 )
                                                            {
                                                              v708 = RtlULongLongAdd((ULONGLONG)v722, 4uLL, &v1514);
                                                              if ( v708 < 0 )
                                                              {
                                                                goto LABEL_861;
                                                              }
                                                              if ( v1514 > v724 )
                                                              {
                                                                goto LABEL_850;
                                                              }
                                                              v725 = *v723;
                                                              puResult[0] = v546;
                                                              v708 = RtlUIntAdd(4u, v725, puResult);
                                                              if ( v708 < 0 )
                                                              {
                                                                goto LABEL_851;
                                                              }
                                                              v708 = RtlULongLongAdd(v726, puResult[0], &v1451);
                                                              if ( v708 < 0 )
                                                              {
                                                                goto LABEL_861;
                                                              }
                                                              v722 = (UINT *)v1451;
                                                              if ( v1451 > v721 )
                                                              {
                                                                goto LABEL_850;
                                                              }
                                                              LODWORD(Src) = (_DWORD)Src + 1;
                                                            }
                                                            if ( v722 != (UINT *)v721 )
                                                            {
LABEL_850:
                                                              v708 = STATUS_INVALID_PARAMETER;
                                                              goto LABEL_851;
                                                            }
LABEL_853:
                                                            v727 = v1443[0];
                                                            if ( v1443[0] )
                                                            {
                                                              v728 = v1443[0];
                                                              v729 = GetProcessHeap();
                                                              v730 = HeapAlloc(v729, 8u, v728);
                                                              v1512 = (size_t)v730;
                                                              if ( v730 )
                                                              {
                                                                v727 = v1443[0];
                                                                v708 = 0;
                                                                goto LABEL_858;
                                                              }
                                                              v708 = STATUS_NO_MEMORY;
                                                            }
                                                            else
                                                            {
                                                              v730 = (void *)v1512;
LABEL_858:
                                                              if ( v1448 )
                                                              {
                                                                memcpy_0(v730, (const void *)v1448, v727);
                                                              }
                                                              v1496[1] = v1512;
                                                              v1496[0] = __PAIR64__(v1443[0], (unsigned int)Src);
                                                            }
                                                          }
LABEL_861:
                                                          v546 = 0LL;
                                                          if ( v708 < 0 )
                                                          {
LABEL_851:
                                                            v566 = lpMem;
                                                          }
                                                          else
                                                          {
                                                            v566 = lpMem;
                                                            if ( v1439[0] != LODWORD(v1496[0]) )
                                                            {
                                                              v708 = STATUS_DATA_ERROR;
                                                            }
                                                          }
LABEL_828:
                                                          v449 = v708 | 0x10000000;
LABEL_660:
                                                          if ( v566 )
                                                          {
LABEL_661:
                                                            v567 = GetProcessHeap();
                                                            HeapFree(v567, 0, lpMem);
                                                            v546 = 0LL;
                                                          }
                                                          v568 = v1513;
                                                          if ( v1513 )
                                                          {
                                                            Size = *(_QWORD *)(v1513 + 8);
                                                            if ( Size )
                                                            {
                                                              v569 = GetProcessHeap();
                                                              HeapFree(v569, 0, (LPVOID)Size);
                                                              v568 = v1513;
                                                              *(_QWORD *)(v1513 + 8) = 0LL;
                                                            }
                                                            Size = *(_QWORD *)(v568 + 24);
                                                            if ( Size )
                                                            {
                                                              v570 = GetProcessHeap();
                                                              HeapFree(v570, 0, (LPVOID)Size);
                                                              v568 = v1513;
                                                              *(_QWORD *)(v1513 + 24) = 0LL;
                                                            }
                                                            Size = *(_QWORD *)(v568 + 40);
                                                            if ( Size )
                                                            {
                                                              v571 = GetProcessHeap();
                                                              HeapFree(v571, 0, (LPVOID)Size);
                                                              *(_QWORD *)(v1513 + 40) = 0LL;
                                                            }
                                                            v572 = GetProcessHeap();
                                                            HeapFree(v572, 0, (LPVOID)v1513);
                                                            v546 = 0LL;
                                                          }
                                                          if ( dwBytes != v546 )
                                                          {
                                                            v573 = GetProcessHeap();
                                                            HeapFree(v573, 0, (LPVOID)dwBytes);
                                                            v546 = 0LL;
                                                          }
                                                          if ( v1456 != v546 )
                                                          {
                                                            v574 = GetProcessHeap();
                                                            HeapFree(v574, 0, (LPVOID)v1456);
                                                            v546 = 0LL;
                                                          }
                                                          v575 = v1452;
                                                          if ( v1452 )
                                                          {
                                                            Size = *(_QWORD *)(v1452 + 8);
                                                            if ( Size )
                                                            {
                                                              v576 = GetProcessHeap();
                                                              HeapFree(v576, 0, (LPVOID)Size);
                                                              v575 = v1452;
                                                              *(_QWORD *)(v1452 + 8) = 0LL;
                                                            }
                                                            Size = *(_QWORD *)(v575 + 24);
                                                            if ( Size )
                                                            {
                                                              v577 = GetProcessHeap();
                                                              HeapFree(v577, 0, (LPVOID)Size);
                                                              v575 = v1452;
                                                              *(_QWORD *)(v1452 + 24) = 0LL;
                                                            }
                                                            Size = *(_QWORD *)(v575 + 40);
                                                            if ( Size )
                                                            {
                                                              v578 = GetProcessHeap();
                                                              HeapFree(v578, 0, (LPVOID)Size);
                                                              *(_QWORD *)(v1452 + 40) = 0LL;
                                                            }
                                                            v579 = GetProcessHeap();
                                                            HeapFree(v579, 0, (LPVOID)v1452);
                                                            v546 = 0LL;
                                                          }
                                                          if ( v1445 != v546 )
                                                          {
                                                            v580 = GetProcessHeap();
                                                            HeapFree(v580, 0, (LPVOID)v1445);
                                                          }
                                                          if ( v449 >= 0 )
                                                          {
                                                            if ( LODWORD(v1496[0]) )
                                                            {
                                                              v581 = (_DWORD *)v1496[1];
                                                              if ( v1496[1] )
                                                              {
                                                                Size = v1496[1];
                                                                if ( RtlULongLongAdd(v1496[1], 4uLL, &Size) >= 0 )
                                                                {
                                                                  v585 = (_DWORD *)Size;
                                                                  if ( *v581 == (_DWORD)v584 )
                                                                  {
                                                                    v585 = v584;
                                                                  }
                                                                  if ( *v581 == (_DWORD)v583
                                                                    && *v585 >= (int)v584
                                                                    && v581
                                                                    && v582 > 1 )
                                                                  {
                                                                    for ( Size = (size_t)v581; ; v581 = (_DWORD *)Size )
                                                                    {
                                                                      v586 = RtlULongLongAdd(
                                                                               (ULONGLONG)v581,
                                                                               v583,
                                                                               &Size);
                                                                      if ( v587
                                                                        || v586 < 0
                                                                        || RtlULongLongAdd(
                                                                             Size,
                                                                             (unsigned int)*v581,
                                                                             &Size) < 0 )
                                                                      {
                                                                        break;
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
LABEL_529:
                                                          v402 = *(void **)&v1495[2];
                                                          v1495[1] = 0;
                                                          v1495[0] = 0;
                                                          if ( *(_QWORD *)&v1495[2] )
                                                          {
                                                            v403 = GetProcessHeap();
                                                            HeapFree(v403, 0, v402);
                                                            *(_QWORD *)&v1495[2] = 0LL;
                                                          }
                                                          v404 = (void *)v1496[1];
                                                          v1496[0] = 0LL;
                                                          if ( v1496[1] )
                                                          {
                                                            v405 = GetProcessHeap();
                                                            HeapFree(v405, 0, v404);
                                                            v1496[1] = 0LL;
                                                          }
                                                          if ( v358 )
                                                          {
                                                            v406 = GetProcessHeap();
                                                            HeapFree(v406, 0, v358);
                                                          }
                                                          if ( v356 )
                                                          {
                                                            v407 = GetProcessHeap();
                                                            HeapFree(v407, 0, v356);
                                                          }
                                                          v21 = 0LL;
LABEL_538:
                                                          v18 = v1480;
                                                          v19 = hMem;
                                                          LODWORD(v17) = v1478;
LABEL_867:
                                                          if ( v21 )
                                                          {
                                                            LocalFree(v21);
                                                          }
                                                          if ( v23 >= 0 && v18 == 4 )
                                                          {
                                                            LODWORD(v17) = *v19;
                                                            v1478 = *v19;
                                                          }
                                                          if ( v19 )
                                                          {
                                                            LocalFree(v19);
                                                          }
                                                          LODWORD(Src) = 0;
                                                          v731 = 0;
                                                          v1491 = 0LL;
                                                          v732 = 0LL;
                                                          v1470 = 0;
                                                          Size = 0LL;
                                                          v1471 = 0;
                                                          v733 = LocalAlloc(0x40u, 4uLL);
                                                          SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(
                                                            (HLOCAL *)&Size,
                                                            v733);
                                                          LODWORD(v734) = 0;
                                                          if ( !Size )
                                                          {
                                                            goto LABEL_1750;
                                                          }
                                                          *(_OWORD *)v1497 = 0LL;
                                                          v735 = 0LL;
                                                          v736 = 0;
                                                          *(_OWORD *)v1498 = 0LL;
                                                          v737 = GetProcessHeap();
                                                          v738 = HeapAlloc(v737, 8u, 0xA0uLL);
                                                          v734 = 0LL;
                                                          v739 = v738;
                                                          if ( !v738 )
                                                          {
                                                            v22 = -1073741801;
                                                            puResult[0] = -1073741801;
                                                            v739 = 0LL;
                                                            goto LABEL_882;
                                                          }
                                                          *v738 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                                                          v738[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                                                          v738[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                                                          v738[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                                                          v738[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                                                          v738[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                                                          v738[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                                                          v738[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                                                          v738[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                                                          v740 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                                                          v1443[0] = 160;
                                                          v738[9] = v740;
                                                          v741 = GetProcessHeap();
                                                          v742 = HeapAlloc(v741, 8u, 8uLL);
                                                          if ( !v742 )
                                                          {
                                                            v22 = -1073741801;
                                                            puResult[0] = -1073741801;
LABEL_881:
                                                            v734 = 0LL;
                                                            goto LABEL_882;
                                                          }
                                                          *v742 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                                                          LODWORD(v1449) = 8;
                                                          lpMem = (LPVOID)__rdtsc();
                                                          v1513 = (ULONGLONG)v742;
                                                          v1439[0] = 12;
                                                          LODWORD(ullAugend) = 196;
                                                          puResult[0] = 0x10000000;
                                                          v22 = 0;
                                                          v1488[0] = 0LL;
                                                          v743 = StringLengthWorkerW(
                                                                   L"feclient-EfsEnabledBasic",
                                                                   (unsigned __int64)HIDWORD(lpMem) << 32,
                                                                   v1488);
                                                          v735 = (void *)v1513;
                                                          if ( v743 < 0 )
                                                          {
                                                            v734 = 0LL;
                                                            v1488[0] = 0LL;
                                                            goto LABEL_973;
                                                          }
                                                          ++v1488[0];
                                                          v765 = 2 * LODWORD(v1488[0]) + 4;
                                                          if ( (unsigned int)(2 * LODWORD(v1488[0])) >= 0xFFFFFFFC )
                                                          {
                                                            v22 = -1073741675;
                                                            v765 = v1439[0];
                                                            LODWORD(v1449) = v744;
                                                            v734 = 0LL;
                                                            puResult[0] = -1073741675;
                                                          }
                                                          else
                                                          {
                                                            v734 = 0LL;
                                                            puResult[0] = 0;
                                                          }
                                                          if ( v22 >= 0 )
                                                          {
                                                            v766 = ullAugend + v765;
                                                            v767 = -1;
                                                            if ( v766 >= (unsigned int)ullAugend )
                                                            {
                                                              v767 = v766;
                                                            }
                                                            v22 = v766 < (unsigned int)ullAugend
                                                                ? -805306219
                                                                : 0x10000000;
                                                            puResult[0] = v22;
                                                            if ( v766 < (unsigned int)ullAugend )
                                                            {
                                                              goto LABEL_1387;
                                                            }
                                                            v768 = v767 + 8;
                                                            v769 = -1;
                                                            if ( v767 + 8 >= v767 )
                                                            {
                                                              v769 = v767 + 8;
                                                            }
                                                            v22 = v768 < v767 ? -805306219 : 0x10000000;
                                                            puResult[0] = v22;
                                                            if ( v768 < v767 )
                                                            {
                                                              goto LABEL_1387;
                                                            }
                                                            v770 = v769 + 8;
                                                            v771 = -1;
                                                            if ( v769 + 8 >= v769 )
                                                            {
                                                              v771 = v769 + 8;
                                                            }
                                                            v22 = v770 < v769 ? -805306219 : 0x10000000;
                                                            puResult[0] = v22;
                                                            if ( v770 < v769 )
                                                            {
LABEL_1387:
                                                              if ( v22 < 0 )
                                                              {
                                                                goto LABEL_882;
                                                              }
                                                              goto LABEL_1388;
                                                            }
                                                            v1497[1] = v771;
                                                            v772 = v771;
                                                            v773 = GetProcessHeap();
                                                            v774 = HeapAlloc(v773, 8u, v772);
                                                            v734 = 0LL;
                                                            if ( !v774 )
                                                            {
                                                              v22 = -1073741801;
                                                              puResult[0] = -1073741801;
                                                              goto LABEL_882;
                                                            }
                                                            *(_QWORD *)&v1497[2] = v774;
                                                            v1497[0] = 0;
                                                            v775 = v1449;
                                                            v776 = v1443[0];
                                                            if ( v774 + 1 < v774 )
                                                            {
                                                              goto LABEL_1332;
                                                            }
                                                            if ( (unsigned __int64)(v774 + 2) > *(_QWORD *)&v1497[2]
                                                                                              + (unsigned __int64)v1497[1] )
                                                            {
                                                              goto LABEL_920;
                                                            }
                                                            *v774 = 4;
                                                            v774[1] = 0;
                                                            v777 = ++v1497[0];
                                                            if ( v739 )
                                                            {
                                                              if ( v776 )
                                                              {
                                                                goto LABEL_925;
                                                              }
                                                              goto LABEL_1315;
                                                            }
                                                            if ( !v776 )
                                                            {
LABEL_925:
                                                              if ( !*(_QWORD *)&v1497[2] )
                                                              {
                                                                v1439[0] = 0;
                                                                puResult[0] = RtlUIntAdd(4u, v776, v1439);
                                                                v22 = puResult[0];
                                                                if ( (puResult[0] & 0x80000000) == 0 )
                                                                {
                                                                  puResult[0] = RtlUIntAdd(
                                                                                  v1497[1],
                                                                                  v1439[0],
                                                                                  &v1497[1]);
                                                                  v22 = puResult[0];
                                                                  if ( (puResult[0] & 0x80000000) == 0 )
                                                                  {
                                                                    v778 = v1497[0] + 1;
                                                                    goto LABEL_942;
                                                                  }
                                                                }
                                                                goto LABEL_882;
                                                              }
                                                              v779 = *(UINT **)&v1497[2];
                                                              for ( nn = 0; ; ++nn )
                                                              {
                                                                LODWORD(v1449) = v775;
                                                                if ( nn >= v777 )
                                                                {
                                                                  break;
                                                                }
                                                                v781 = *v779 + 4;
                                                                if ( v781 < 4 || (UINT *)((char *)v779 + v781) < v779 )
                                                                {
                                                                  goto LABEL_934;
                                                                }
                                                                v779 = (UINT *)((char *)v779 + v781);
                                                              }
                                                              if ( v779 + 1 < v779 )
                                                              {
LABEL_934:
                                                                v22 = -1073741675;
LABEL_935:
                                                                puResult[0] = v22;
                                                                goto LABEL_881;
                                                              }
                                                              if ( (unsigned __int64)v779 + v776 + 4 > *(_QWORD *)&v1497[2] + (unsigned __int64)v1497[1] )
                                                              {
                                                                v22 = -1073741789;
                                                                goto LABEL_935;
                                                              }
                                                              *v779 = v776;
                                                              if ( v739 )
                                                              {
                                                                memcpy_0(v779 + 1, v739, v776);
                                                                v775 = v1449;
                                                              }
                                                              v778 = v1497[0] + 1;
                                                              v734 = 0LL;
LABEL_942:
                                                              v1497[0] = v778;
                                                              if ( v735 )
                                                              {
                                                                if ( v775 )
                                                                {
                                                                  goto LABEL_946;
                                                                }
                                                                goto LABEL_1315;
                                                              }
                                                              if ( !v775 )
                                                              {
LABEL_946:
                                                                if ( *(int **)&v1497[2] != v734 )
                                                                {
                                                                  v782 = *(UINT **)&v1497[2];
                                                                  for ( i1 = (unsigned int)v734; i1 < v778; ++i1 )
                                                                  {
                                                                    v784 = *v782 + 4;
                                                                    if ( v784 < 4
                                                                      || (UINT *)((char *)v782 + v784) < v782 )
                                                                    {
                                                                      goto LABEL_1332;
                                                                    }
                                                                    v782 = (UINT *)((char *)v782 + v784);
                                                                  }
                                                                  if ( v782 + 1 >= v782 )
                                                                  {
                                                                    if ( (unsigned __int64)v782 + v775 + 4 <= *(_QWORD *)&v1497[2] + (unsigned __int64)v1497[1] )
                                                                    {
                                                                      *v782 = v775;
                                                                      if ( v735 )
                                                                      {
                                                                        memcpy_0(v782 + 1, v735, v775);
                                                                        v734 = 0LL;
                                                                      }
                                                                      goto LABEL_959;
                                                                    }
                                                                    goto LABEL_920;
                                                                  }
                                                                  goto LABEL_1332;
                                                                }
                                                                v1439[0] = (unsigned int)v734;
                                                                puResult[0] = RtlUIntAdd(4u, v775, v1439);
                                                                v22 = puResult[0];
                                                                if ( (puResult[0] & 0x80000000) != 0 )
                                                                {
                                                                  goto LABEL_882;
                                                                }
                                                                puResult[0] = RtlUIntAdd(v1497[1], v1439[0], &v1497[1]);
                                                                v22 = puResult[0];
                                                                if ( (puResult[0] & 0x80000000) != 0 )
                                                                {
                                                                  goto LABEL_882;
                                                                }
LABEL_959:
                                                                v785 = ++v1497[0];
                                                                if ( *(int **)&v1497[2] != v734 )
                                                                {
                                                                  v786 = *(_QWORD *)&v1497[2];
                                                                  for ( i2 = (unsigned int)v734; i2 < v785; ++i2 )
                                                                  {
                                                                    v788 = *(_DWORD *)v786 + 4;
                                                                    if ( v788 < 4 || v786 + v788 < v786 )
                                                                    {
                                                                      goto LABEL_1332;
                                                                    }
                                                                    v786 += v788;
                                                                  }
                                                                  if ( v786 + 4 >= v786 )
                                                                  {
                                                                    if ( v786 + 12 <= *(_QWORD *)&v1497[2]
                                                                                    + (unsigned __int64)v1497[1] )
                                                                    {
                                                                      v789 = lpMem;
                                                                      *(_DWORD *)v786 = 8;
                                                                      *(_QWORD *)(v786 + 4) = v789;
                                                                      goto LABEL_971;
                                                                    }
                                                                    goto LABEL_920;
                                                                  }
                                                                  goto LABEL_1332;
                                                                }
                                                                v1439[0] = (unsigned int)v734;
                                                                puResult[0] = RtlUIntAdd(4u, 8u, v1439);
                                                                v22 = puResult[0];
                                                                if ( (puResult[0] & 0x80000000) != 0 )
                                                                {
                                                                  goto LABEL_882;
                                                                }
                                                                puResult[0] = RtlUIntAdd(v1497[1], v1439[0], &v1497[1]);
                                                                v22 = puResult[0];
                                                                if ( (puResult[0] & 0x80000000) != 0 )
                                                                {
                                                                  goto LABEL_882;
                                                                }
LABEL_971:
                                                                ++v1497[0];
                                                                v1482[0] = (size_t)v734;
                                                                if ( StringLengthWorkerW(
                                                                       L"feclient-EfsEnabledBasic",
                                                                       v786,
                                                                       v1482) < 0 )
                                                                {
                                                                  v1482[0] = (size_t)v734;
LABEL_973:
                                                                  v22 = -1073741762;
                                                                  goto LABEL_1333;
                                                                }
                                                                v790 = LODWORD(v1482[0]) + 1;
                                                                if ( v1482[0] + 1 < v1482[0] )
                                                                {
                                                                  v1482[0] = -1LL;
                                                                  goto LABEL_1332;
                                                                }
                                                                ++v1482[0];
                                                                v791 = (unsigned int)(2 * v790);
                                                                if ( (_DWORD)v791 )
                                                                {
                                                                  if ( *(int **)&v1497[2] == v734 )
                                                                  {
                                                                    v1439[0] = (unsigned int)v734;
                                                                    puResult[0] = RtlUIntAdd(4u, v791, v1439);
                                                                    v22 = puResult[0];
                                                                    if ( (puResult[0] & 0x80000000) == 0 )
                                                                    {
                                                                      puResult[0] = RtlUIntAdd(
                                                                                      v1497[1],
                                                                                      v1439[0],
                                                                                      &v1497[1]);
                                                                      v22 = puResult[0];
                                                                      if ( (puResult[0] & 0x80000000) == 0 )
                                                                      {
                                                                        ++v1497[0];
                                                                        v22 = (int)v734;
                                                                        puResult[0] = (unsigned int)v734;
                                                                      }
                                                                    }
LABEL_992:
                                                                    if ( v22 < 0 )
                                                                    {
                                                                      goto LABEL_882;
                                                                    }
                                                                    if ( *(int **)&v1497[2] != v734 )
                                                                    {
                                                                      v795 = *(_DWORD **)&v1497[2];
                                                                      for ( i3 = (unsigned int)v734; i3 < v1497[0]; ++i3 )
                                                                      {
                                                                        v797 = *v795 + 4;
                                                                        if ( v797 < 4
                                                                          || (_DWORD *)((char *)v795 + v797) < v795 )
                                                                        {
                                                                          goto LABEL_1332;
                                                                        }
                                                                        v795 = (_DWORD *)((char *)v795 + v797);
                                                                      }
                                                                      if ( v795 + 1 >= v795 )
                                                                      {
                                                                        if ( (unsigned __int64)(v795 + 2) <= *(_QWORD *)&v1497[2] + (unsigned __int64)v1497[1] )
                                                                        {
                                                                          *v795 = 4;
                                                                          v795[1] = (_DWORD)v734;
                                                                          goto LABEL_1005;
                                                                        }
                                                                        goto LABEL_920;
                                                                      }
                                                                      goto LABEL_1332;
                                                                    }
                                                                    v1439[0] = (unsigned int)v734;
                                                                    puResult[0] = RtlUIntAdd(4u, 4u, v1439);
                                                                    v22 = puResult[0];
                                                                    if ( (puResult[0] & 0x80000000) != 0 )
                                                                    {
                                                                      goto LABEL_882;
                                                                    }
                                                                    puResult[0] = RtlUIntAdd(
                                                                                    v1497[1],
                                                                                    v1439[0],
                                                                                    &v1497[1]);
                                                                    v22 = puResult[0];
                                                                    if ( (puResult[0] & 0x80000000) != 0 )
                                                                    {
                                                                      goto LABEL_882;
                                                                    }
LABEL_1005:
                                                                    v798 = ++v1497[0];
                                                                    if ( *(int **)&v1497[2] != v734 )
                                                                    {
                                                                      v799 = *(_DWORD **)&v1497[2];
                                                                      for ( i4 = (unsigned int)v734; i4 < v798; ++i4 )
                                                                      {
                                                                        v801 = *v799 + 4;
                                                                        if ( v801 < 4
                                                                          || (_DWORD *)((char *)v799 + v801) < v799 )
                                                                        {
                                                                          goto LABEL_1332;
                                                                        }
                                                                        v799 = (_DWORD *)((char *)v799 + v801);
                                                                      }
                                                                      if ( v799 + 1 >= v799 )
                                                                      {
                                                                        if ( (unsigned __int64)(v799 + 2) <= *(_QWORD *)&v1497[2] + (unsigned __int64)v1497[1] )
                                                                        {
                                                                          *v799 = 4;
                                                                          v799[1] = 4;
                                                                          goto LABEL_1017;
                                                                        }
                                                                        goto LABEL_920;
                                                                      }
                                                                      goto LABEL_1332;
                                                                    }
                                                                    v1439[0] = (unsigned int)v734;
                                                                    puResult[0] = RtlUIntAdd(4u, 4u, v1439);
                                                                    v22 = puResult[0];
                                                                    if ( (puResult[0] & 0x80000000) != 0 )
                                                                    {
                                                                      goto LABEL_882;
                                                                    }
                                                                    puResult[0] = RtlUIntAdd(
                                                                                    v1497[1],
                                                                                    v1439[0],
                                                                                    &v1497[1]);
                                                                    v22 = puResult[0];
                                                                    if ( (puResult[0] & 0x80000000) != 0 )
                                                                    {
                                                                      goto LABEL_882;
                                                                    }
LABEL_1017:
                                                                    ++v1497[0];
                                                                    v1439[0] = (unsigned int)v734;
                                                                    pullResult = (ULONGLONG)v734;
                                                                    v1513 = (ULONGLONG)v734;
                                                                    v1443[0] = (unsigned int)v734;
                                                                    dwBytes = (SIZE_T)v734;
                                                                    LODWORD(v1449) = (_DWORD)v734;
                                                                    v1456 = (ULONGLONG)v734;
                                                                    v1452 = (ULONGLONG)v734;
                                                                    v1445 = __rdtsc();
                                                                    if ( v1497[1] >= 0xFFFFFFF8
                                                                      || (v1448 = (ULONGLONG)v739,
                                                                          v802 = (v1497[1] + 15) & 0xFFFFFFF8,
                                                                          ullAddend = (ULONGLONG)v735,
                                                                          v802 < v1497[1] + 8) )
                                                                    {
                                                                      v22 = -805306219;
                                                                      goto LABEL_1333;
                                                                    }
                                                                    v803 = v802;
                                                                    v804 = GetProcessHeap();
                                                                    v805 = (unsigned __int8 *)HeapAlloc(
                                                                                                v804,
                                                                                                8u,
                                                                                                (unsigned int)v803);
                                                                    v734 = 0LL;
                                                                    v1510 = (SIZE_T)v805;
                                                                    v806 = v805;
                                                                    if ( !v805 )
                                                                    {
                                                                      v22 = -805306345;
                                                                      puResult[0] = -805306345;
                                                                      goto LABEL_1312;
                                                                    }
                                                                    *(_DWORD *)v805 = v1497[0];
                                                                    if ( v805 + 4 < v805
                                                                      || (*((_DWORD *)v805 + 1) = v1497[1],
                                                                          v805 + 8 < v805 + 4) )
                                                                    {
                                                                      v1445 = (ULONGLONG)v805;
                                                                      v806 = 0LL;
                                                                      v1448 = (ULONGLONG)v739;
                                                                      ullAddend = (ULONGLONG)v735;
                                                                      v1510 = 0LL;
                                                                      v807 = GetProcessHeap();
                                                                      HeapFree(v807, 0, (LPVOID)v1445);
                                                                      v22 = -805306219;
                                                                      puResult[0] = -805306219;
                                                                      goto LABEL_1095;
                                                                    }
                                                                    *(_QWORD *)&v805[v803 - 8] = v1445;
                                                                    memcpy_0(
                                                                      v805 + 8,
                                                                      *(const void **)&v1497[2],
                                                                      v1497[1]);
                                                                    v734 = 0LL;
                                                                    v1445 = 0LL;
                                                                    if ( !v806 )
                                                                    {
                                                                      v22 = -805306355;
                                                                      goto LABEL_1333;
                                                                    }
                                                                    v1509 = (unsigned int)v803;
                                                                    if ( !(_DWORD)v803
                                                                      || (v1512 = (unsigned int)v803 + 8LL,
                                                                          v808 = (char *)DirectUI::HAlloc((DirectUI *)v1512),
                                                                          v809 = 0,
                                                                          v1446 = (ULONGLONG)v808,
                                                                          (v810 = v808) == 0LL) )
                                                                    {
                                                                      v22 = -805306367;
                                                                      puResult[0] = -805306367;
                                                                      goto LABEL_1097;
                                                                    }
                                                                    v811 = 0;
                                                                    v812 = 0LL;
                                                                    do
                                                                    {
                                                                      v811 ^= v806[v812++];
                                                                    }
                                                                    while ( v812 < (unsigned int)v803 );
                                                                    v1436 = v811;
                                                                    v813 = v810;
                                                                    hMem = v810;
                                                                    v814 = v1509;
                                                                    v815 = -1;
                                                                    v1514 = 0xC81ECB17B1B54A58uLL;
                                                                    v1439[0] = 0;
                                                                    v816 = v806;
                                                                    puResult[0] = 0;
                                                                    v817 = 0;
                                                                    v818 = v1509 & 7;
                                                                    if ( (v1509 & 7) != 0 )
                                                                    {
                                                                      v1439[0] = 0;
                                                                      v819 = 56;
                                                                      do
                                                                      {
                                                                        v820 = *v816;
                                                                        if ( v817 >= 4 )
                                                                        {
                                                                          v821 = (v820 << v819) | v1439[0];
                                                                          v1439[0] = v821;
                                                                        }
                                                                        else
                                                                        {
                                                                          v821 = v1439[0];
                                                                          v809 |= v820 << (v819 - 32);
                                                                        }
                                                                        ++v816;
                                                                        ++v817;
                                                                        v819 -= 8;
                                                                      }
                                                                      while ( (int)v817 < (int)v818 );
                                                                      v822 = hMem;
                                                                      v817 = v809 ^ 0xB17A307A;
                                                                      v823 = v821 ^ 0x42F6B18D;
                                                                      v824 = v809 ^ 0xB17A307A;
                                                                      v825 = 0;
                                                                      v826 = v821 ^ 0x42F6B18D;
                                                                      puResult[0] = 0;
                                                                      do
                                                                      {
                                                                        v1439[0] = v821;
                                                                        if ( v825 >= 4 )
                                                                        {
                                                                          v826 = (v826 << 8) | HIBYTE(v826);
                                                                          v827 = v826;
                                                                        }
                                                                        else
                                                                        {
                                                                          v824 = (v824 << 8) | HIBYTE(v824);
                                                                          v827 = v824;
                                                                        }
                                                                        hMem = v822 + 1;
                                                                        *v822 = v827;
                                                                        v822 = hMem;
                                                                        v825 = puResult[0] + 1;
                                                                        v821 = v1439[0];
                                                                        puResult[0] = v825;
                                                                      }
                                                                      while ( v825 < (int)v818 );
                                                                      v814 = v1509;
                                                                      v813 = (char *)hMem;
                                                                      puResult[0] = v809;
                                                                      v732 = v1491;
                                                                      v1510 = (SIZE_T)v806;
                                                                      ullAddend = (ULONGLONG)v735;
                                                                      v1448 = (ULONGLONG)v739;
                                                                      if ( v818 > 4 )
                                                                      {
                                                                        v815 = v823 >> (8 * (8 - v818)) << (8 * (8 - v818));
                                                                        goto LABEL_1045;
                                                                      }
                                                                      v815 = 0;
                                                                      if ( v818 < 4 )
                                                                      {
                                                                        v817 = v817 >> (8 * (4 - v818)) << (8 * (4 - v818));
LABEL_1045:
                                                                        v813 = (char *)hMem;
                                                                      }
                                                                    }
                                                                    v828 = v814 >> 3;
                                                                    if ( v814 >> 3 )
                                                                    {
                                                                      v829 = puResult[0];
                                                                      v830 = v813 + 7;
                                                                      v831 = v1439[0];
                                                                      v832 = v816 + 2;
                                                                      v833 = WORD2(v1514);
                                                                      LODWORD(ullAugend) = 19032;
                                                                      uAddend[0] = WORD1(v1514);
                                                                      LODWORD(v1458) = HIWORD(v1514);
                                                                      v834 = v828;
                                                                      do
                                                                      {
                                                                        v835 = HIDWORD(v1514);
                                                                        v836 = v832[1] | ((*v832 | ((*(v832 - 1) | (*(v832 - 2) << 8)) << 8)) << 8);
                                                                        v837 = v832[5] | ((v832[4] | ((v832[3] | (v832[2] << 8)) << 8)) << 8);
                                                                        hMem = v832 + 8;
                                                                        v838 = v837 ^ v815;
                                                                        v839 = v817 ^ v836 ^ (v838 - 19032);
                                                                        v840 = (__ROR4__(v839 ^ HIDWORD(v1514), 7)
                                                                              + WORD1(v1514) * __ROR4__(v839, 15)) ^ v838;
                                                                        v841 = (v833 * __ROR4__(v840 - 1313519016, 9)
                                                                              - __ROR4__(v840, 10)) ^ v839 ^ HIDWORD(v1514);
                                                                        v842 = (__ROR4__(v841, 27)
                                                                              + HIWORD(v1514)
                                                                              * __ROR4__(v833 ^ v841, 28)) ^ v840;
                                                                        v843 = (HIDWORD(v1514) - (v842 ^ 0xB1B54A58)) ^ v841;
                                                                        v844 = (WORD1(v1514) * (v843 - 19032)
                                                                              - (v843 >> 6)) ^ v842;
                                                                        v845 = (19032 * (v833 ^ __ROR4__(v844, 15))) ^ v843;
                                                                        v846 = (v833
                                                                              * (HIWORD(v1514) + __ROR4__(~v845, 3))) ^ v844;
                                                                        v847 = (v846 - HIDWORD(v1514) - 19032) ^ v845;
                                                                        v848 = (uAddend[0] * (v1458 ^ v847)) ^ __ROR4__(v847, 10) ^ v846;
                                                                        v849 = __ROR4__(v848, 3) ^ (v833
                                                                                                  * __ROR4__(v848 ^ 0x4A58, 26)) ^ v847;
                                                                        v850 = (19032
                                                                              * (__ROR4__(v849, 15) - HIWORD(v1514))) ^ v848;
                                                                        v851 = (v850 >> 15) ^ (19032
                                                                                             * ((8 * (v850 - v833)) | ((v850 - v833) >> 29))) ^ (v850 >> 1) ^ (19032 * (HIWORD(v1514) ^ v850)) ^ v849;
                                                                        v852 = (WORD1(v1514) * (v851 - v833)
                                                                              - (v851 >> 13)) ^ v850;
                                                                        v853 = __ROR4__(v852, 11) ^ (v833 * __ROR4__(-1313519016 - v852, 9)) ^ v851;
                                                                        v854 = (v853 - HIWORD(v1514) + 1313519016) ^ v852;
                                                                        v855 = (19032 * (uAddend[0] ^ v854)
                                                                              - __ROR4__(v854, 7)) ^ v853;
                                                                        v856 = (WORD1(v1514)
                                                                              * __ROR4__(HIWORD(v1514) ^ v855, 28)
                                                                              - __ROR4__(v855, 16)) ^ v854;
                                                                        v857 = (__ROR4__(v856, 4)
                                                                              + v833 * __ROR4__(-1313519016 - v856, 10)) ^ v855;
                                                                        v858 = __ROR4__(v857, 9) ^ (HIWORD(v1514)
                                                                                                  * __ROR4__(v857 + 1313519016, 4)) ^ v856;
                                                                        v859 = (19032
                                                                              * __ROR4__(v858 ^ HIDWORD(v1514), 24)
                                                                              - __ROR4__(v858, 30)) ^ v857;
                                                                        v860 = (WORD1(v1514)
                                                                              * __ROR4__(HIDWORD(v1514) - v859, 11)
                                                                              - __ROR4__(v859, 12)) ^ v858;
                                                                        v861 = (v860 >> 8) ^ (v833
                                                                                            * (v860 ^ WORD1(v1514))) ^ v859;
                                                                        v862 = v861 ^ v860;
                                                                        v817 = v829 ^ v861;
                                                                        *(v830 - 4) = v817;
                                                                        v863 = v831 ^ v835 ^ v862 ^ 0xB1B54A58;
                                                                        *v830 = v863;
                                                                        v1439[0] = v863;
                                                                        v830 += 8;
                                                                        v829 = v836;
                                                                        v831 = v837;
                                                                        *(v830 - 13) = BYTE1(v817);
                                                                        v864 = (v863 >> 8) | (v863 << 24);
                                                                        *(v830 - 9) = BYTE1(v863);
                                                                        v832 = (unsigned __int8 *)hMem;
                                                                        *(v830 - 14) = (unsigned __int16)(v817 >> 8) >> 8;
                                                                        *(v830 - 10) = (unsigned __int16)(v863 >> 8) >> 8;
                                                                        *(v830 - 15) = __ROR4__(
                                                                                         (((v817 >> 8) | (v817 << 24)) >> 8) | (((v817 >> 8) | (v817 << 24)) << 24),
                                                                                         8);
                                                                        v815 = v1439[0];
                                                                        *(v830 - 11) = __ROR4__(
                                                                                         (v864 >> 8) | (v864 << 24),
                                                                                         8);
                                                                        --v834;
                                                                      }
                                                                      while ( v834 );
                                                                      v811 = v1436;
                                                                      v732 = v1491;
                                                                      v739 = (void *)v1448;
                                                                      v735 = (void *)ullAddend;
                                                                      v806 = (unsigned __int8 *)v1510;
                                                                      v814 = v1509;
                                                                    }
                                                                    *(_QWORD *)(v1446 + v814) = v811;
                                                                    v865 = GetProcessHeap();
                                                                    v1448 = (ULONGLONG)HeapAlloc(v865, 8u, 0x30uLL);
                                                                    v866 = v1448;
                                                                    if ( v1448 )
                                                                    {
                                                                      *(_DWORD *)v1448 = v1512;
                                                                      v867 = GetProcessHeap();
                                                                      v868 = HeapAlloc(v867, 8u, (unsigned int)v1512);
                                                                      if ( v868 )
                                                                      {
                                                                        *(_QWORD *)(v866 + 8) = v868;
                                                                        memcpy_0(
                                                                          v868,
                                                                          (const void *)v1446,
                                                                          (unsigned int)v1512);
                                                                        v1448 = v866;
                                                                        ullAddend = (ULONGLONG)v806;
                                                                        *(_DWORD *)(v866 + 16) = 160;
                                                                        v869 = GetProcessHeap();
                                                                        v870 = HeapAlloc(v869, 8u, 0xA0uLL);
                                                                        if ( v870 )
                                                                        {
                                                                          *(_QWORD *)(v866 + 24) = v870;
                                                                          *v870 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                                                          v870[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                                                          v870[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                                                          v870[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                                                          v870[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                                                          v870[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                                                          v870[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                                                          v870[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                                                          v870[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                                                          v870[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                                                          *(_DWORD *)(v866 + 32) = 8;
                                                                          v871 = GetProcessHeap();
                                                                          v872 = HeapAlloc(v871, 8u, 8uLL);
                                                                          if ( !v872 )
                                                                          {
                                                                            v1448 = v866;
                                                                            v806 = (unsigned __int8 *)ullAddend;
                                                                            goto LABEL_1055;
                                                                          }
                                                                          *(_QWORD *)(v866 + 40) = v872;
                                                                          v879 = v1448;
                                                                          v874 = 0;
                                                                          **(_QWORD **)(v1448 + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                                          v880 = v879;
                                                                          v1445 = 0LL;
LABEL_1065:
                                                                          v1510 = (SIZE_T)v806;
                                                                          pullResult = v880;
                                                                          v881 = GetProcessHeap();
                                                                          HeapFree(v881, 0, (LPVOID)v1446);
                                                                          v882 = v1445;
                                                                          if ( v1445 )
                                                                          {
                                                                            v1448 = *(_QWORD *)(v1445 + 8);
                                                                            if ( v1448 )
                                                                            {
                                                                              v883 = GetProcessHeap();
                                                                              HeapFree(v883, 0, (LPVOID)v1448);
                                                                              v882 = v1445;
                                                                              *(_QWORD *)(v1445 + 8) = 0LL;
                                                                            }
                                                                            v1448 = *(_QWORD *)(v882 + 24);
                                                                            if ( v1448 )
                                                                            {
                                                                              v884 = GetProcessHeap();
                                                                              HeapFree(v884, 0, (LPVOID)v1448);
                                                                              v882 = v1445;
                                                                              *(_QWORD *)(v1445 + 24) = 0LL;
                                                                            }
                                                                            v1448 = *(_QWORD *)(v882 + 40);
                                                                            if ( v1448 )
                                                                            {
                                                                              v885 = GetProcessHeap();
                                                                              HeapFree(v885, 0, (LPVOID)v1448);
                                                                              *(_QWORD *)(v1445 + 40) = 0LL;
                                                                            }
                                                                            v886 = GetProcessHeap();
                                                                            HeapFree(v886, 0, (LPVOID)v1445);
                                                                            v887 = (UINT *)pullResult;
                                                                            v1510 = (SIZE_T)v806;
                                                                          }
                                                                          else
                                                                          {
                                                                            v887 = (UINT *)pullResult;
                                                                          }
                                                                          v22 = v874 | 0x10000000;
                                                                          puResult[0] = v22;
                                                                          if ( v22 < 0 )
                                                                          {
                                                                            goto LABEL_1095;
                                                                          }
                                                                          v888 = *v887;
                                                                          v1472 = 0;
                                                                          v1439[0] = 4;
                                                                          v891 = RtlUIntAdd(4u, v888, v1439);
                                                                          if ( v891 < 0 )
                                                                          {
                                                                            goto LABEL_1091;
                                                                          }
                                                                          v891 = RtlUIntAdd(v1439[0], v889, v1439);
                                                                          if ( v891 < 0 )
                                                                          {
                                                                            goto LABEL_1091;
                                                                          }
                                                                          v891 = RtlUIntAdd(
                                                                                   v1439[0],
                                                                                   *(_DWORD *)(v892 + 16),
                                                                                   v1439);
                                                                          if ( v891 < 0 )
                                                                          {
                                                                            goto LABEL_1091;
                                                                          }
                                                                          v891 = RtlUIntAdd(v1439[0], 4u, v1439);
                                                                          if ( v891 < 0 )
                                                                          {
                                                                            goto LABEL_1091;
                                                                          }
                                                                          v891 = RtlUIntAdd(
                                                                                   v1439[0],
                                                                                   *(_DWORD *)(v893 + 32),
                                                                                   v1439);
                                                                          if ( v891 < 0 )
                                                                          {
                                                                            goto LABEL_1091;
                                                                          }
                                                                          v1472 = v1439[0];
                                                                          v894 = v1439[0];
                                                                          v895 = GetProcessHeap();
                                                                          v896 = HeapAlloc(v895, 8u, v894);
                                                                          v734 = 0LL;
                                                                          v897 = v896;
                                                                          if ( !v896 )
                                                                          {
                                                                            v22 = -805306345;
                                                                            goto LABEL_1170;
                                                                          }
                                                                          v1445 = (ULONGLONG)v896;
                                                                          *v896 = *(_DWORD *)pullResult;
                                                                          v891 = RtlULongLongAdd(
                                                                                   (ULONGLONG)v896,
                                                                                   4uLL,
                                                                                   &v1445);
                                                                          v900 = v899;
                                                                          if ( v891 < 0 )
                                                                          {
                                                                            goto LABEL_1774;
                                                                          }
                                                                          memcpy_0(
                                                                            (void *)v1445,
                                                                            v898[1],
                                                                            *(unsigned int *)v898);
                                                                          v891 = RtlULongLongAdd(
                                                                                   v1445,
                                                                                   *(unsigned int *)pullResult,
                                                                                   &v1445);
                                                                          v890 = 0;
                                                                          v900 = v897;
                                                                          if ( v891 < 0 )
                                                                          {
                                                                            goto LABEL_1774;
                                                                          }
                                                                          v902 = v1445;
                                                                          *(_DWORD *)v1445 = *(_DWORD *)(v901 + 16);
                                                                          v891 = RtlULongLongAdd(v902, 4uLL, &v1445);
                                                                          v900 = v897;
                                                                          if ( v891 < 0 )
                                                                          {
                                                                            goto LABEL_1774;
                                                                          }
                                                                          memcpy_0(
                                                                            (void *)v1445,
                                                                            *(const void **)(v903 + 24),
                                                                            *(unsigned int *)(v903 + 16));
                                                                          v891 = RtlULongLongAdd(
                                                                                   v1445,
                                                                                   *(unsigned int *)(pullResult + 16),
                                                                                   &v1445);
                                                                          v890 = 0;
                                                                          v900 = v897;
                                                                          if ( v891 < 0 )
                                                                          {
                                                                            goto LABEL_1774;
                                                                          }
                                                                          v905 = v1445;
                                                                          *(_DWORD *)v1445 = *(_DWORD *)(v904 + 32);
                                                                          v891 = RtlULongLongAdd(v905, 4uLL, &v1445);
                                                                          v900 = v897;
                                                                          if ( v891 < 0
                                                                            || (memcpy_0(
                                                                                  (void *)v1445,
                                                                                  *(const void **)(v906 + 40),
                                                                                  *(unsigned int *)(v906 + 32)),
                                                                                v891 = RtlULongLongAdd(
                                                                                         v1445,
                                                                                         *(unsigned int *)(pullResult + 32),
                                                                                         &v1445),
                                                                                v890 = 0,
                                                                                v900 = v897,
                                                                                v891 < 0) )
                                                                          {
LABEL_1774:
                                                                            if ( v900 )
                                                                            {
                                                                              v925 = GetProcessHeap();
                                                                              HeapFree(v925, 0, v897);
                                                                              v890 = 0;
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            v1443[0] = v1472;
                                                                            v1513 = (ULONGLONG)v897;
                                                                          }
                                                                          v806 = (unsigned __int8 *)v1510;
LABEL_1091:
                                                                          v22 = v891 | 0x10000000;
                                                                          puResult[0] = v22;
                                                                          if ( v22 < 0 )
                                                                          {
                                                                            goto LABEL_1095;
                                                                          }
                                                                          v1439[0] = v890;
                                                                          v1473 = 64;
                                                                          puResult[0] = RtlUIntAdd(0x40u, 8u, &v1473);
                                                                          v22 = puResult[0];
                                                                          if ( (puResult[0] & 0x80000000) != 0 )
                                                                          {
                                                                            goto LABEL_1095;
                                                                          }
                                                                          if ( *(_QWORD *)&v1497[2] == v907
                                                                            || v1497[0] <= 1 )
                                                                          {
                                                                            v22 = -1073741811;
                                                                            puResult[0] = -1073741811;
                                                                            goto LABEL_1095;
                                                                          }
                                                                          v926 = *(_QWORD *)&v1497[2];
                                                                          v927 = v907;
                                                                          v928 = pullResult;
                                                                          v929 = *(_QWORD *)&v1497[2];
                                                                          v930 = v1513;
                                                                          while ( 1 )
                                                                          {
                                                                            LODWORD(ullAugend) = v927;
                                                                            if ( v927 )
                                                                            {
                                                                              break;
                                                                            }
                                                                            v931 = v929 + 4;
                                                                            if ( v929 + 4 < v926 )
                                                                            {
LABEL_1131:
                                                                              v22 = -1073741675;
LABEL_1132:
                                                                              puResult[0] = v22;
                                                                              pullResult = v928;
                                                                              v1513 = v930;
                                                                              goto LABEL_1095;
                                                                            }
                                                                            v932 = *(unsigned int *)v926;
                                                                            v926 = -1LL;
                                                                            v933 = v931 + v932;
                                                                            pullResult = v928;
                                                                            v1513 = v930;
                                                                            if ( v933 >= v931 )
                                                                            {
                                                                              v926 = v933;
                                                                            }
                                                                            v22 = v933 < v931 ? 0xC0000095 : 0;
                                                                            v929 = v926;
                                                                            puResult[0] = v22;
                                                                            if ( v933 < v931 )
                                                                            {
                                                                              goto LABEL_1095;
                                                                            }
                                                                            v927 = ullAugend + 1;
                                                                            v1510 = (SIZE_T)v806;
                                                                          }
                                                                          LODWORD(ullAugend) = *(_DWORD *)v926;
                                                                          v934 = RtlULongLongAdd(v926, 4uLL, &v1445);
                                                                          v734 = 0LL;
                                                                          puResult[0] = v934;
                                                                          v22 = v934;
                                                                          if ( v934 >= 0 )
                                                                          {
                                                                            v930 = v1513;
                                                                            if ( !*(_QWORD *)&v1497[2] || v1497[0] <= 2 )
                                                                            {
                                                                              v22 = -1073741811;
                                                                              goto LABEL_1238;
                                                                            }
                                                                            v935 = *(_QWORD *)&v1497[2];
                                                                            v936 = 0;
                                                                            v928 = pullResult;
                                                                            v937 = *(_QWORD *)&v1497[2];
                                                                            while ( 1 )
                                                                            {
                                                                              uAddend[0] = v936;
                                                                              if ( v936 >= 2 )
                                                                              {
                                                                                break;
                                                                              }
                                                                              v938 = v937 + 4;
                                                                              if ( v937 + 4 < v935 )
                                                                              {
                                                                                goto LABEL_1131;
                                                                              }
                                                                              v939 = *(unsigned int *)v935;
                                                                              v935 = -1LL;
                                                                              v940 = v938 + v939;
                                                                              v1510 = (SIZE_T)v806;
                                                                              pullResult = v928;
                                                                              v1513 = v930;
                                                                              if ( v940 >= v938 )
                                                                              {
                                                                                v935 = v940;
                                                                              }
                                                                              v22 = v940 < v938 ? 0xC0000095 : 0;
                                                                              v937 = v935;
                                                                              puResult[0] = v22;
                                                                              if ( v940 < v938 )
                                                                              {
                                                                                goto LABEL_1095;
                                                                              }
                                                                              v936 = uAddend[0] + 1;
                                                                            }
                                                                            puResult[0] = RtlULongLongAdd(
                                                                                            v935,
                                                                                            4uLL,
                                                                                            &v1445);
                                                                            v22 = puResult[0];
                                                                            if ( (puResult[0] & 0x80000000) != 0 )
                                                                            {
                                                                              goto LABEL_1095;
                                                                            }
                                                                            uAddend[0] = 4;
                                                                            puResult[0] = RtlUIntAdd(4u, v941, uAddend);
                                                                            v22 = puResult[0];
                                                                            if ( (puResult[0] & 0x80000000) != 0
                                                                              || (puResult[0] = RtlUIntAdd(
                                                                                                  uAddend[0],
                                                                                                  v942,
                                                                                                  uAddend),
                                                                                  v22 = puResult[0],
                                                                                  (puResult[0] & 0x80000000) != 0)
                                                                              || (puResult[0] = RtlUIntAdd(
                                                                                                  uAddend[0],
                                                                                                  ullAugend,
                                                                                                  uAddend),
                                                                                  v22 = puResult[0],
                                                                                  (puResult[0] & 0x80000000) != 0)
                                                                              || (puResult[0] = RtlUIntAdd(
                                                                                                  uAddend[0],
                                                                                                  4u,
                                                                                                  uAddend),
                                                                                  v22 = puResult[0],
                                                                                  (puResult[0] & 0x80000000) != 0) )
                                                                            {
                                                                              v734 = 0LL;
                                                                            }
                                                                            else
                                                                            {
                                                                              v945 = RtlUIntAdd(
                                                                                       uAddend[0],
                                                                                       v944,
                                                                                       uAddend);
                                                                              v734 = 0LL;
                                                                              puResult[0] = v945;
                                                                              v22 = v945;
                                                                              if ( v945 >= 0 )
                                                                              {
                                                                                v946 = uAddend[0];
                                                                                goto LABEL_1154;
                                                                              }
                                                                            }
                                                                            if ( v22 >= 0 )
                                                                            {
                                                                              v946 = v1439[0];
LABEL_1154:
                                                                              v1513 = v943;
                                                                              if ( v946 > 0x400000 )
                                                                              {
                                                                                v22 = -2147418113;
                                                                                goto LABEL_1238;
                                                                              }
                                                                              LODWORD(v1449) = v946;
                                                                              v947 = v946;
                                                                              v948 = GetProcessHeap();
                                                                              v949 = HeapAlloc(v948, 8u, v947);
                                                                              dwBytes = (SIZE_T)v949;
                                                                              v734 = 0LL;
                                                                              v22 = v949 != 0LL
                                                                                  ? 0x10000000
                                                                                  : -805306345;
                                                                              puResult[0] = v22;
                                                                              if ( !v949 )
                                                                              {
                                                                                goto LABEL_1171;
                                                                              }
                                                                              v1487 = 0LL;
                                                                              v1505 = 0LL;
                                                                              v1506 = 0LL;
                                                                              if ( !v1513 )
                                                                              {
                                                                                v22 = -2147024809;
                                                                                goto LABEL_1170;
                                                                              }
                                                                              LODWORD(v1506) = v1443[0];
                                                                              *(_QWORD *)&v1505 = v1513;
                                                                              *(_QWORD *)((char *)&v1506 + 4) = (unsigned int)v1449;
                                                                              *((_QWORD *)&v1505 + 1) = v949;
                                                                              if ( GetModuleHandleExW(
                                                                                     1u,
                                                                                     L"ntdll.dll",
                                                                                     &v1487)
                                                                                && (v951 = GetProcAddress(
                                                                                             v1487,
                                                                                             "NtQuerySystemInformation")) != 0LL )
                                                                              {
                                                                                v952 = v951(134LL, &v1505);
                                                                                v22 = v952 | 0x10000000;
                                                                                puResult[0] = v952 | 0x10000000;
                                                                                if ( v952 >= 0 )
                                                                                {
                                                                                  v953 = DWORD1(v1506);
                                                                                  v734 = 0LL;
                                                                                  LODWORD(v1449) = DWORD1(v1506);
                                                                                  goto LABEL_1174;
                                                                                }
                                                                                v734 = 0LL;
                                                                              }
                                                                              else
                                                                              {
                                                                                v950 = GetLastError();
                                                                                v734 = 0LL;
                                                                                puResult[0] = v950;
                                                                                v22 = v950;
                                                                                if ( v950 > 0 )
                                                                                {
                                                                                  v22 = (unsigned __int16)v950 | 0x80070000;
                                                                                  puResult[0] = v22;
                                                                                }
                                                                                if ( v22 >= 0 )
                                                                                {
                                                                                  v22 = -2147467259;
                                                                                  puResult[0] = -2147467259;
                                                                                }
                                                                              }
                                                                              if ( v22 == -805306333 )
                                                                              {
                                                                                v22 = -2147024774;
                                                                                goto LABEL_1170;
                                                                              }
                                                                              if ( v22 < 0 )
                                                                              {
LABEL_1171:
                                                                                v806 = (unsigned __int8 *)v1510;
                                                                                goto LABEL_1096;
                                                                              }
                                                                              v953 = v1449;
LABEL_1174:
                                                                              v1445 = 0LL;
                                                                              if ( v953 < 4 )
                                                                              {
                                                                                v22 = -805306306;
LABEL_1170:
                                                                                puResult[0] = v22;
                                                                                goto LABEL_1171;
                                                                              }
                                                                              v806 = (unsigned __int8 *)v1510;
                                                                              v954 = *(unsigned int *)dwBytes;
                                                                              v1439[0] = *(_DWORD *)dwBytes;
                                                                              v1509 = dwBytes + 4;
                                                                              if ( dwBytes + 4 < dwBytes )
                                                                              {
                                                                                v22 = -805306219;
                                                                                goto LABEL_1238;
                                                                              }
                                                                              v930 = v1513;
                                                                              v928 = pullResult;
                                                                              v1512 = v1513;
                                                                              v1446 = v1510;
                                                                              v1514 = (ULONGLONG)v739;
                                                                              v1451 = pullResult;
                                                                              *(_QWORD *)uAddend = dwBytes;
                                                                              v1443[0] = 4;
                                                                              if ( v953 - 4 < (unsigned int)v954 )
                                                                              {
                                                                                v22 = -805306306;
                                                                                goto LABEL_1132;
                                                                              }
                                                                              *(_QWORD *)puResult = v1509 + v954;
                                                                              if ( v1509 + v954 < v1509 )
                                                                              {
                                                                                v22 = -805306219;
                                                                                goto LABEL_1132;
                                                                              }
                                                                              v1458 = v1509 + v954;
                                                                              v955 = RtlUIntAdd(4u, v954, v1443);
                                                                              v957 = v1451;
                                                                              dwBytes = v958;
                                                                              v959 = v958;
                                                                              pullResult = v1451;
                                                                              v960 = v955;
                                                                              ullAddend = (ULONGLONG)v735;
                                                                              v1448 = (ULONGLONG)v739;
                                                                              v1510 = v961;
                                                                              v1513 = v956;
                                                                              if ( v955 < 0 )
                                                                              {
                                                                                goto LABEL_1234;
                                                                              }
                                                                              if ( (unsigned int)(v1449 - v1443[0]) < 4 )
                                                                              {
                                                                                goto LABEL_1182;
                                                                              }
                                                                              v962 = *(_QWORD *)puResult;
                                                                              puResult[0] = **(_DWORD **)puResult;
                                                                              v960 = RtlULongLongAdd(v962, 4uLL, &v1458);
                                                                              v1448 = v963;
                                                                              dwBytes = *(_QWORD *)uAddend;
                                                                              pullResult = v1451;
                                                                              ullAddend = (ULONGLONG)v735;
                                                                              v1510 = v964;
                                                                              v1513 = v965;
                                                                              if ( v960 < 0 )
                                                                              {
                                                                                goto LABEL_1234;
                                                                              }
                                                                              v966 = RtlUIntAdd(v1443[0], 4u, v1443);
                                                                              v968 = v1451;
                                                                              v969 = *(_QWORD *)uAddend;
                                                                              v960 = v966;
                                                                              pullResult = v1451;
                                                                              dwBytes = *(_QWORD *)uAddend;
                                                                              ullAddend = (ULONGLONG)v735;
                                                                              v1448 = v970;
                                                                              v1510 = v967;
                                                                              v1513 = v956;
                                                                              if ( v966 < 0 )
                                                                              {
                                                                                goto LABEL_1234;
                                                                              }
                                                                              if ( (unsigned int)(v1449 - v1443[0]) < puResult[0] )
                                                                              {
                                                                                goto LABEL_1187;
                                                                              }
                                                                              v1460 = (void *)v1458;
                                                                              v960 = RtlULongLongAdd(
                                                                                       v1458,
                                                                                       puResult[0],
                                                                                       &v1458);
                                                                              v1448 = v971;
                                                                              dwBytes = *(_QWORD *)uAddend;
                                                                              v806 = (unsigned __int8 *)v972;
                                                                              pullResult = v1451;
                                                                              ullAddend = (ULONGLONG)v735;
                                                                              v1510 = v972;
                                                                              v1513 = v973;
                                                                              if ( v960 < 0 )
                                                                              {
                                                                                goto LABEL_1234;
                                                                              }
                                                                              v974 = RtlUIntAdd(
                                                                                       v1443[0],
                                                                                       puResult[0],
                                                                                       v1443);
                                                                              v957 = v1451;
                                                                              v959 = *(_QWORD *)uAddend;
                                                                              v960 = v974;
                                                                              pullResult = v1451;
                                                                              dwBytes = *(_QWORD *)uAddend;
                                                                              ullAddend = (ULONGLONG)v735;
                                                                              v1448 = v975;
                                                                              v1510 = v976;
                                                                              v1513 = v956;
                                                                              if ( v974 < 0 )
                                                                              {
                                                                                goto LABEL_1234;
                                                                              }
                                                                              if ( (unsigned int)(v1449 - v1443[0]) < 4 )
                                                                              {
LABEL_1182:
                                                                                dwBytes = v959;
                                                                                pullResult = v957;
                                                                                goto LABEL_1183;
                                                                              }
                                                                              LODWORD(ullAugend) = *(_DWORD *)v1458;
                                                                              v960 = RtlULongLongAdd(
                                                                                       v1458,
                                                                                       4uLL,
                                                                                       &v1458);
                                                                              ullAddend = (ULONGLONG)v735;
                                                                              dwBytes = *(_QWORD *)uAddend;
                                                                              pullResult = v1451;
                                                                              v1448 = v977;
                                                                              v1510 = v978;
                                                                              v1513 = v979;
                                                                              if ( v960 < 0 )
                                                                              {
                                                                                goto LABEL_1234;
                                                                              }
                                                                              v980 = RtlUIntAdd(v1443[0], 4u, v1443);
                                                                              v968 = v1451;
                                                                              v969 = *(_QWORD *)uAddend;
                                                                              v960 = v980;
                                                                              pullResult = v1451;
                                                                              dwBytes = *(_QWORD *)uAddend;
                                                                              ullAddend = (ULONGLONG)v735;
                                                                              v1448 = v981;
                                                                              v1510 = v967;
                                                                              v1513 = v956;
                                                                              if ( v980 < 0 )
                                                                              {
                                                                                goto LABEL_1234;
                                                                              }
                                                                              if ( (int)v1449 - v1443[0] < (unsigned int)ullAugend )
                                                                              {
LABEL_1187:
                                                                                dwBytes = v969;
                                                                                pullResult = v968;
LABEL_1188:
                                                                                v806 = (unsigned __int8 *)v967;
                                                                                goto LABEL_1183;
                                                                              }
                                                                              v960 = RtlUIntAdd(
                                                                                       v1443[0],
                                                                                       ullAugend,
                                                                                       v1443);
                                                                              ullAddend = (ULONGLONG)v735;
                                                                              v806 = (unsigned __int8 *)v967;
                                                                              dwBytes = *(_QWORD *)uAddend;
                                                                              pullResult = v1451;
                                                                              v1448 = v982;
                                                                              v1510 = v967;
                                                                              v1513 = v956;
                                                                              if ( v960 < 0 )
                                                                              {
LABEL_1234:
                                                                                v1004 = (unsigned int *)v1456;
                                                                                v734 = 0LL;
                                                                              }
                                                                              else
                                                                              {
                                                                                if ( (_DWORD)v1449 != v1443[0] )
                                                                                {
                                                                                  dwBytes = *(_QWORD *)uAddend;
                                                                                  pullResult = v1451;
LABEL_1183:
                                                                                  v22 = -805306306;
                                                                                  v1513 = v956;
                                                                                  puResult[0] = -805306306;
LABEL_1095:
                                                                                  v734 = 0LL;
                                                                                  goto LABEL_1096;
                                                                                }
                                                                                v983 = v1439[0];
                                                                                if ( (unsigned int)(ullAugend
                                                                                                  + v1439[0]
                                                                                                  + puResult[0])
                                                                                   + 12LL != (unsigned int)v1449 )
                                                                                {
                                                                                  dwBytes = *(_QWORD *)uAddend;
                                                                                  pullResult = v1451;
                                                                                  goto LABEL_1188;
                                                                                }
                                                                                v984 = GetProcessHeap();
                                                                                v985 = HeapAlloc(v984, 8u, 0x30uLL);
                                                                                v1456 = (ULONGLONG)v985;
                                                                                v986 = (ULONGLONG)v985;
                                                                                if ( !v985 )
                                                                                {
                                                                                  v806 = (unsigned __int8 *)v1446;
                                                                                  v960 = STATUS_NO_MEMORY;
                                                                                  dwBytes = *(_QWORD *)uAddend;
                                                                                  pullResult = v1451;
                                                                                  v1448 = (ULONGLONG)v739;
                                                                                  v1513 = v1512;
                                                                                  ullAddend = (ULONGLONG)v735;
                                                                                  v1510 = v1446;
                                                                                  goto LABEL_1223;
                                                                                }
                                                                                v987 = (const void *)v1509;
                                                                                v960 = 0;
                                                                                if ( v1509 )
                                                                                {
                                                                                  *(_DWORD *)v985 = v983;
                                                                                  v988 = GetProcessHeap();
                                                                                  v989 = HeapAlloc(v988, 8u, v983);
                                                                                  if ( !v989 )
                                                                                  {
                                                                                    v806 = (unsigned __int8 *)v1446;
                                                                                    dwBytes = *(_QWORD *)uAddend;
                                                                                    pullResult = v1451;
                                                                                    v739 = (void *)v1514;
                                                                                    v1448 = v1514;
                                                                                    v1513 = v1512;
                                                                                    ullAddend = (ULONGLONG)v735;
                                                                                    v1510 = v1446;
                                                                                    goto LABEL_1212;
                                                                                  }
                                                                                  *(_QWORD *)(v1456 + 8) = v989;
                                                                                  memcpy_0(v989, v987, v983);
                                                                                  v986 = v1456;
                                                                                }
                                                                                else
                                                                                {
                                                                                  *(_DWORD *)v985 = 0;
                                                                                  v985[1] = 0LL;
                                                                                }
                                                                                v806 = (unsigned __int8 *)v1446;
                                                                                v739 = (void *)v1514;
                                                                                dwBytes = *(_QWORD *)uAddend;
                                                                                pullResult = v1451;
                                                                                v1513 = v1512;
                                                                                v1456 = v986;
                                                                                v1510 = v1446;
                                                                                v1448 = v1514;
                                                                                ullAddend = (ULONGLONG)v735;
                                                                                if ( v1460 )
                                                                                {
                                                                                  v990 = puResult[0];
                                                                                  *(_DWORD *)(v986 + 16) = puResult[0];
                                                                                  v991 = v990;
                                                                                  v1509 = v990;
                                                                                  v992 = GetProcessHeap();
                                                                                  v993 = HeapAlloc(v992, 8u, v991);
                                                                                  if ( v993 )
                                                                                  {
                                                                                    *(_QWORD *)(v1456 + 24) = v993;
                                                                                    v960 = 0;
                                                                                    memcpy_0(v993, v1460, v1509);
                                                                                    v986 = v1456;
                                                                                    ullAddend = (ULONGLONG)v735;
                                                                                    v1448 = (ULONGLONG)v739;
                                                                                    v1510 = (SIZE_T)v806;
                                                                                    goto LABEL_1210;
                                                                                  }
LABEL_1212:
                                                                                  v998 = v1456;
                                                                                  v960 = STATUS_NO_MEMORY;
                                                                                  v1509 = *(_QWORD *)(v1456 + 8);
                                                                                  if ( v1509 )
                                                                                  {
                                                                                    v999 = GetProcessHeap();
                                                                                    HeapFree(v999, 0, (LPVOID)v1509);
                                                                                    v998 = v1456;
                                                                                    *(_QWORD *)(v1456 + 8) = 0LL;
                                                                                  }
                                                                                  v1509 = *(_QWORD *)(v998 + 24);
                                                                                  if ( v1509 )
                                                                                  {
                                                                                    v1000 = GetProcessHeap();
                                                                                    HeapFree(v1000, 0, (LPVOID)v1509);
                                                                                    v998 = v1456;
                                                                                    *(_QWORD *)(v1456 + 24) = 0LL;
                                                                                  }
                                                                                  v1509 = *(_QWORD *)(v998 + 40);
                                                                                  if ( v1509 )
                                                                                  {
                                                                                    v1001 = GetProcessHeap();
                                                                                    HeapFree(v1001, 0, (LPVOID)v1509);
                                                                                    *(_QWORD *)(v1456 + 40) = 0LL;
                                                                                  }
                                                                                  v1002 = GetProcessHeap();
                                                                                  HeapFree(v1002, 0, (LPVOID)v1456);
LABEL_1223:
                                                                                  v1003 = (ULONGLONG *)v1445;
                                                                                }
                                                                                else
                                                                                {
                                                                                  *(_DWORD *)(v986 + 16) = 0;
                                                                                  *(_QWORD *)(v986 + 24) = 0LL;
LABEL_1210:
                                                                                  if ( v1458 )
                                                                                  {
                                                                                    v994 = (unsigned int)ullAugend;
                                                                                    *(_DWORD *)(v986 + 32) = ullAugend;
                                                                                    v995 = v994;
                                                                                    v1509 = v994;
                                                                                    v996 = GetProcessHeap();
                                                                                    v997 = HeapAlloc(v996, 8u, v995);
                                                                                    if ( !v997 )
                                                                                    {
                                                                                      goto LABEL_1212;
                                                                                    }
                                                                                    *(_QWORD *)(v1456 + 40) = v997;
                                                                                    v960 = 0;
                                                                                    memcpy_0(
                                                                                      v997,
                                                                                      (const void *)v1458,
                                                                                      v1509);
                                                                                    v986 = v1456;
                                                                                    ullAddend = (ULONGLONG)v735;
                                                                                    v1448 = (ULONGLONG)v739;
                                                                                    v1510 = (SIZE_T)v806;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    *(_DWORD *)(v986 + 32) = 0;
                                                                                    *(_QWORD *)(v986 + 40) = 0LL;
                                                                                  }
                                                                                  v1003 = (ULONGLONG *)v986;
                                                                                  v1445 = v986;
                                                                                }
                                                                                v734 = 0LL;
                                                                                if ( v960 < 0 )
                                                                                {
                                                                                  v1456 = 0LL;
                                                                                  v1004 = 0LL;
                                                                                  if ( v1003 )
                                                                                  {
                                                                                    v1456 = v1003[1];
                                                                                    if ( v1456 )
                                                                                    {
                                                                                      v1005 = GetProcessHeap();
                                                                                      HeapFree(v1005, 0, (LPVOID)v1456);
                                                                                      v1003 = (ULONGLONG *)v1445;
                                                                                      *(_QWORD *)(v1445 + 8) = 0LL;
                                                                                    }
                                                                                    v1456 = v1003[3];
                                                                                    if ( v1456 )
                                                                                    {
                                                                                      v1006 = GetProcessHeap();
                                                                                      HeapFree(v1006, 0, (LPVOID)v1456);
                                                                                      v1003 = (ULONGLONG *)v1445;
                                                                                      *(_QWORD *)(v1445 + 24) = 0LL;
                                                                                    }
                                                                                    v1456 = v1003[5];
                                                                                    if ( v1456 )
                                                                                    {
                                                                                      v1007 = GetProcessHeap();
                                                                                      HeapFree(v1007, 0, (LPVOID)v1456);
                                                                                      *(_QWORD *)(v1445 + 40) = 0LL;
                                                                                    }
                                                                                    v1008 = GetProcessHeap();
                                                                                    HeapFree(v1008, 0, (LPVOID)v1445);
                                                                                    v734 = 0LL;
                                                                                    v1004 = 0LL;
                                                                                    v1456 = 0LL;
                                                                                  }
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1004 = (unsigned int *)v1003;
                                                                                  v1456 = (ULONGLONG)v1003;
                                                                                }
                                                                              }
                                                                              v22 = v960 | 0x10000000;
                                                                              puResult[0] = v22;
                                                                              if ( v22 < 0 )
                                                                              {
                                                                                goto LABEL_1171;
                                                                              }
                                                                              if ( !v1004
                                                                                || (v1445 = *((_QWORD *)v1004 + 1)) == 0
                                                                                || !*v1004 )
                                                                              {
                                                                                v22 = -805306355;
                                                                                goto LABEL_1238;
                                                                              }
                                                                              v1509 = *v1004 - 8LL;
                                                                              v1009 = v1509;
                                                                              v1010 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v1509);
                                                                              v734 = 0LL;
                                                                              v1452 = (ULONGLONG)v1010;
                                                                              v1012 = v1010;
                                                                              if ( !v1010 )
                                                                              {
LABEL_1266:
                                                                                v22 = -805306367;
                                                                                v1452 = 0LL;
                                                                                puResult[0] = -805306367;
                                                                                goto LABEL_1096;
                                                                              }
                                                                              v1013 = (unsigned __int8 *)v1445;
                                                                              v1014 = v1010;
                                                                              v1514 = (ULONGLONG)v1010;
                                                                              LOBYTE(v1011) = 0;
                                                                              v1512 = 0x7F1137FAB69605ELL;
                                                                              hMem = (HLOCAL)(v1009 & 7);
                                                                              v1446 = v1445;
                                                                              v1443[0] = 0;
                                                                              if ( (v1009 & 7) != 0 )
                                                                              {
                                                                                v1439[0] = 0;
                                                                                puResult[0] = 0;
                                                                                v1015 = pullResult;
                                                                                v1016 = dwBytes;
                                                                                v1017 = v1456;
                                                                                v1018 = v1443[0];
                                                                                LODWORD(v1449) = 56;
                                                                                do
                                                                                {
                                                                                  v1019 = *v1013;
                                                                                  if ( puResult[0] >= 4 )
                                                                                  {
                                                                                    v1439[0] |= v1019 << v1449;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v1018 |= v1019 << (v1449 - 32);
                                                                                  }
                                                                                  v1013 = (unsigned __int8 *)(v1446 + 1);
                                                                                  LODWORD(v1449) = v1449 - 8;
                                                                                  ++v1446;
                                                                                  ++puResult[0];
                                                                                }
                                                                                while ( (int)puResult[0] < (int)hMem );
                                                                                v1011 = (void *)v1439[0];
                                                                                v1020 = (int)hMem;
                                                                                v1021 = v1018 ^ 0x92F65A5;
                                                                                v1446 = (ULONGLONG)v1013;
                                                                                v1022 = (ULONGLONG)v1013;
                                                                                v1023 = v1439[0] ^ 0x699A899C;
                                                                                v1439[0] = v1018 ^ 0x92F65A5;
                                                                                puResult[0] = 0;
                                                                                v1024 = v1018;
                                                                                v1443[0] = v1023;
                                                                                do
                                                                                {
                                                                                  pullResult = v1015;
                                                                                  if ( (int)puResult[0] >= 4 )
                                                                                  {
                                                                                    v1025 = (v1443[0] << 8) | ((unsigned __int64)v1443[0] >> 24);
                                                                                    v1443[0] = v1025;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v1025 = (v1439[0] << 8) | ((unsigned __int64)v1439[0] >> 24);
                                                                                    v1439[0] = v1025;
                                                                                  }
                                                                                  v1026 = v1514 + 1;
                                                                                  *(_BYTE *)v1514 = v1025;
                                                                                  v1027 = v1026;
                                                                                  v1514 = v1026;
                                                                                  v732 = v1491;
                                                                                  v281 = (signed int)++puResult[0] < v1020;
                                                                                  v1015 = pullResult;
                                                                                }
                                                                                while ( v281 );
                                                                                v1443[0] = v1024;
                                                                                v1012 = (DirectUI *)v1452;
                                                                                dwBytes = v1016;
                                                                                v1014 = (DirectUI *)v1027;
                                                                                v1439[0] = (unsigned int)v1011;
                                                                                LOBYTE(v1011) = 0;
                                                                                v1446 = v1022;
                                                                                v1456 = v1017;
                                                                                v1028 = v1443[0];
                                                                                v1510 = (SIZE_T)v806;
                                                                                ullAddend = (ULONGLONG)v735;
                                                                                v1448 = (ULONGLONG)v739;
                                                                                if ( (unsigned int)hMem <= 4 )
                                                                                {
                                                                                  v1443[0] = 0;
                                                                                  if ( (unsigned int)hMem < 4 )
                                                                                  {
                                                                                    v1021 = v1021 >> (8 * (4 - (_BYTE)hMem)) << (8 * (4 - (_BYTE)hMem));
                                                                                  }
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1443[0] = v1023 >> (8 * (8 - (_BYTE)hMem)) << (8 * (8 - (_BYTE)hMem));
                                                                                }
                                                                              }
                                                                              else
                                                                              {
                                                                                v1439[0] = -1;
                                                                                v1028 = 0;
                                                                                v1021 = 0;
                                                                              }
                                                                              v1514 = v1509 >> 3;
                                                                              if ( v1509 >> 3 )
                                                                              {
                                                                                v1029 = HIDWORD(v1512);
                                                                                v1030 = (char *)v1014 + 7;
                                                                                v1031 = v1443[0];
                                                                                v1032 = HIDWORD(v1512) ^ 0xAB69605E;
                                                                                v1033 = v1439[0];
                                                                                v1034 = (unsigned __int8 *)(v1446 + 2);
                                                                                v1035 = v1514;
                                                                                puResult[0] = WORD2(v1512);
                                                                                LODWORD(v1449) = WORD1(v1512);
                                                                                LODWORD(ullAugend) = 24670;
                                                                                do
                                                                                {
                                                                                  v1036 = v1034[1] | ((*v1034 | ((*(v1034 - 1) | (*(v1034 - 2) << 8)) << 8)) << 8);
                                                                                  v1037 = v1036 ^ v1021;
                                                                                  v1038 = v1034[4] | ((v1034[3] | (v1034[2] << 8)) << 8);
                                                                                  v1039 = v1034[5];
                                                                                  v1446 = (ULONGLONG)(v1034 + 8);
                                                                                  v1040 = v1039 | (v1038 << 8);
                                                                                  v1041 = v1032 ^ v1037 ^ v1040 ^ v1031;
                                                                                  v1042 = (__ROR4__(v1041, 22)
                                                                                         + puResult[0]
                                                                                         * __ROR4__(
                                                                                             v1041 + 1419157410,
                                                                                             27)) ^ v1037;
                                                                                  v1043 = (WORD1(v1512)
                                                                                         * __ROR4__(v1029 + v1042, 9)
                                                                                         - __ROR4__(v1042, 30)) ^ v1041;
                                                                                  v1044 = (ullAugend
                                                                                         * (v1043 - puResult[0])
                                                                                         - (v1043 >> 13)) ^ v1042;
                                                                                  v1045 = (HIWORD(v1512)
                                                                                         * __ROR4__(
                                                                                             WORD1(v1512) ^ v1044,
                                                                                             26)
                                                                                         - __ROR4__(v1044, 30)) ^ v1043;
                                                                                  v1046 = (v1029 - (v1045 ^ 0xAB69605E)) ^ v1044;
                                                                                  v1047 = (v1449 * (puResult[0] ^ v1046)) ^ __ROR4__(v1046, 6) ^ v1045;
                                                                                  v1048 = (__ROR4__(v1047, 30)
                                                                                         + ullAugend
                                                                                         * __ROR4__(v1029 + v1047, 15)) ^ v1046;
                                                                                  v1049 = (HIWORD(v1512)
                                                                                         * __ROR4__(
                                                                                             v1048 + 1419157410,
                                                                                             14)
                                                                                         - __ROR4__(v1048, 24)) ^ v1047;
                                                                                  v1050 = __ROR4__(v1049, 10) ^ (puResult[0] * __ROR4__(v1049 ^ 0xAB69605E, 12)) ^ v1048;
                                                                                  v1051 = (v1050 >> 10) ^ (WORD1(v1512) * (HIWORD(v1512) ^ v1050)) ^ v1049;
                                                                                  v1052 = (HIWORD(v1512)
                                                                                         * (ullAugend
                                                                                          + __ROR4__(~v1051, 5))) ^ v1050;
                                                                                  v1053 = v1051 ^ (v1052 - HIWORD(v1512)) ^ 0xAB69605E;
                                                                                  v1054 = ((v1053 >> 2)
                                                                                         + puResult[0]
                                                                                         * __ROR4__(
                                                                                             HIWORD(v1512) ^ v1053,
                                                                                             30)) ^ v1052;
                                                                                  v1055 = (__ROR4__(v1054, 25)
                                                                                         + WORD1(v1512)
                                                                                         * __ROR4__(v1054 - v1029, 6)) ^ v1053;
                                                                                  v1056 = (ullAugend
                                                                                         * (puResult[0] ^ v1055)
                                                                                         + __ROR4__(v1055, 9)) ^ v1054;
                                                                                  v1057 = (__ROR4__(v1056, 25)
                                                                                         + HIWORD(v1512)
                                                                                         * __ROR4__(
                                                                                             WORD1(v1512) ^ v1056,
                                                                                             27)) ^ v1055;
                                                                                  v1058 = v1032 ^ v1056 ^ v1057;
                                                                                  v1059 = (puResult[0]
                                                                                         * (__ROR4__(v1058, 3)
                                                                                          - WORD1(v1512))) ^ v1057;
                                                                                  v1060 = (ullAugend
                                                                                         * __ROR4__(v1059 - v1029, 1)
                                                                                         - __ROR4__(v1059, 6)) ^ v1058;
                                                                                  v1061 = (__ROR4__(v1060, 18)
                                                                                         + HIWORD(v1512)
                                                                                         * __ROR4__(
                                                                                             v1060 - 1419157410,
                                                                                             29)) ^ v1059;
                                                                                  v1062 = (puResult[0]
                                                                                         * __ROR4__(
                                                                                             v1061 - 1419157410,
                                                                                             17)
                                                                                         - __ROR4__(v1061, 14)) ^ v1060;
                                                                                  v1063 = (v1062 >> 3) ^ (WORD1(v1512) * (ullAugend ^ v1062)) ^ v1061;
                                                                                  v1064 = v1063 ^ v1029;
                                                                                  v1065 = __ROR4__(v1063, 30);
                                                                                  v1031 = v1033 ^ v1063;
                                                                                  v1033 = v1040;
                                                                                  v1021 = v1028 ^ v1062 ^ v1065 ^ (ullAugend * __ROR4__(v1064, 28));
                                                                                  *(v1030 - 4) = v1021;
                                                                                  *v1030 = v1031;
                                                                                  v1030 += 8;
                                                                                  *(v1030 - 13) = (unsigned __int64)v1021 >> 8;
                                                                                  *(v1030 - 9) = BYTE1(v1031);
                                                                                  v1034 = (unsigned __int8 *)v1446;
                                                                                  *(v1030 - 14) = (unsigned __int16)((unsigned __int64)v1021 >> 8) >> 8;
                                                                                  *(v1030 - 10) = (unsigned __int16)(v1031 >> 8) >> 8;
                                                                                  *(v1030 - 15) = __ROR4__(
                                                                                                    ((((unsigned __int64)v1021 >> 8) | (v1021 << 24)) >> 8) | ((((unsigned __int64)v1021 >> 8) | (v1021 << 24)) << 24),
                                                                                                    8);
                                                                                  v1028 = v1036;
                                                                                  *(v1030 - 11) = __ROR4__(
                                                                                                    (((v1031 >> 8) | (v1031 << 24)) >> 8) | (((v1031 >> 8) | (v1031 << 24)) << 24),
                                                                                                    8);
                                                                                  --v1035;
                                                                                }
                                                                                while ( v1035 );
                                                                                v1011 = 0LL;
                                                                                v732 = v1491;
                                                                                v739 = (void *)v1448;
                                                                                v735 = (void *)ullAddend;
                                                                                v806 = (unsigned __int8 *)v1510;
                                                                                v1012 = (DirectUI *)v1452;
                                                                              }
                                                                              for ( i5 = 0LL; i5 < v1509; ++i5 )
                                                                              {
                                                                                LOBYTE(v1011) = *((_BYTE *)v1012 + i5) ^ (unsigned __int8)v1011;
                                                                              }
                                                                              v1448 = v1513;
                                                                              v1067 = v1456;
                                                                              v1446 = pullResult;
                                                                              ullAddend = (ULONGLONG)v806;
                                                                              v1514 = dwBytes;
                                                                              if ( (unsigned __int8)v1011 != *(_QWORD *)(v1509 + v1445) )
                                                                              {
                                                                                DirectUI::HFree(v1012, v1011);
                                                                                v734 = 0LL;
                                                                                goto LABEL_1266;
                                                                              }
                                                                              v1445 = (ULONGLONG)v1012;
                                                                              v1439[0] = 0;
                                                                              if ( (unsigned int)v1509 < 4 )
                                                                              {
                                                                                pullResult = v1446;
                                                                                goto LABEL_1269;
                                                                              }
                                                                              v1443[0] = *(_DWORD *)v1012;
                                                                              v1068 = RtlULongLongAdd(
                                                                                        (ULONGLONG)v1012,
                                                                                        4uLL,
                                                                                        &v1445);
                                                                              pullResult = v1446;
                                                                              v1513 = v1448;
                                                                              v1452 = v1069;
                                                                              v1456 = v1070;
                                                                              dwBytes = v1514;
                                                                              if ( v1068 < 0 )
                                                                              {
                                                                                goto LABEL_1270;
                                                                              }
                                                                              v1071 = RtlUIntAdd(0, 4u, v1439);
                                                                              v1073 = v1446;
                                                                              v1068 = v1071;
                                                                              v1513 = v1448;
                                                                              v1452 = (ULONGLONG)v1012;
                                                                              v1456 = v1067;
                                                                              dwBytes = v1072;
                                                                              pullResult = v1446;
                                                                              if ( v1071 < 0 )
                                                                              {
                                                                                goto LABEL_1270;
                                                                              }
                                                                              if ( (unsigned int)(v1509 - v1439[0]) < 4 )
                                                                              {
                                                                                dwBytes = v1072;
                                                                                goto LABEL_1276;
                                                                              }
                                                                              puResult[0] = *(_DWORD *)v1445;
                                                                              v1068 = RtlULongLongAdd(
                                                                                        v1445,
                                                                                        4uLL,
                                                                                        &v1445);
                                                                              v1452 = v1074;
                                                                              pullResult = v1446;
                                                                              v1513 = v1448;
                                                                              v1456 = v1075;
                                                                              dwBytes = v1076;
                                                                              if ( v1068 < 0 )
                                                                              {
                                                                                goto LABEL_1270;
                                                                              }
                                                                              v1077 = RtlUIntAdd(v1439[0], 4u, v1439);
                                                                              v1073 = v1446;
                                                                              v1068 = v1077;
                                                                              v1513 = v1448;
                                                                              v1452 = (ULONGLONG)v1012;
                                                                              v1456 = v1067;
                                                                              dwBytes = v1078;
                                                                              pullResult = v1446;
                                                                              if ( v1077 < 0 )
                                                                              {
                                                                                goto LABEL_1270;
                                                                              }
                                                                              if ( (unsigned int)(v1509 - v1439[0]) < puResult[0] )
                                                                              {
                                                                                dwBytes = v1514;
LABEL_1276:
                                                                                pullResult = v1073;
LABEL_1269:
                                                                                v1068 = STATUS_DATA_ERROR;
                                                                                v1513 = v1448;
                                                                                v1452 = (ULONGLONG)v1012;
                                                                                v1456 = v1067;
LABEL_1270:
                                                                                v734 = 0LL;
LABEL_1271:
                                                                                v22 = v1068 | 0x10000000;
LABEL_1238:
                                                                                puResult[0] = v22;
                                                                                goto LABEL_1096;
                                                                              }
                                                                              v1068 = RtlUIntAdd(
                                                                                        v1439[0],
                                                                                        puResult[0],
                                                                                        v1439);
                                                                              v1513 = v1448;
                                                                              v1452 = (ULONGLONG)v1012;
                                                                              v1456 = v1067;
                                                                              dwBytes = v1514;
                                                                              pullResult = v1446;
                                                                              if ( v1068 < 0 )
                                                                              {
                                                                                goto LABEL_1270;
                                                                              }
                                                                              if ( (unsigned __int64)v1012
                                                                                 + (unsigned int)v1509 < v1079 + v1445
                                                                                || (unsigned __int64)v1012
                                                                                 + (unsigned int)v1509
                                                                                 - v1079
                                                                                 - v1445 >= 8 )
                                                                              {
                                                                                v806 = (unsigned __int8 *)ullAddend;
                                                                                dwBytes = v1514;
                                                                                pullResult = v1446;
                                                                                goto LABEL_1269;
                                                                              }
                                                                              v1510 = ullAddend;
                                                                              v1068 = 0;
                                                                              v1513 = v1448;
                                                                              v1509 = 0LL;
                                                                              hMem = 0LL;
                                                                              v1451 = 0LL;
                                                                              ullAugend = 0LL;
                                                                              v1439[0] = 0;
                                                                              v1452 = (ULONGLONG)v1012;
                                                                              v1456 = v1067;
                                                                              dwBytes = v1514;
                                                                              pullResult = v1446;
                                                                              if ( v1445 )
                                                                              {
                                                                                v1449 = v1445;
                                                                                v1068 = RtlULongLongAdd(
                                                                                          v1445,
                                                                                          puResult[0],
                                                                                          (ULONGLONG *)&hMem);
                                                                                v1510 = ullAddend;
                                                                                v1513 = v1448;
                                                                                v1452 = v1080;
                                                                                v1456 = v1081;
                                                                                dwBytes = v1514;
                                                                                pullResult = v1446;
                                                                                if ( v1068 >= 0 )
                                                                                {
                                                                                  v806 = (unsigned __int8 *)ullAddend;
                                                                                  v1082 = v1449;
                                                                                  v1452 = v1080;
                                                                                  v1083 = hMem;
                                                                                  v1456 = v1081;
                                                                                  v734 = 0LL;
                                                                                  v1510 = ullAddend;
                                                                                  dwBytes = v1514;
                                                                                  pullResult = v1446;
                                                                                  v1513 = v1448;
                                                                                  while ( v1082 < (unsigned __int64)v1083 )
                                                                                  {
                                                                                    v1068 = RtlULongLongAdd(
                                                                                              v1082,
                                                                                              4uLL,
                                                                                              &v1451);
                                                                                    if ( v1068 < 0 )
                                                                                    {
                                                                                      goto LABEL_1304;
                                                                                    }
                                                                                    if ( v1451 > v1085 )
                                                                                    {
                                                                                      goto LABEL_1294;
                                                                                    }
                                                                                    v1086 = *v1084;
                                                                                    LODWORD(v1449) = (_DWORD)v734;
                                                                                    v1068 = RtlUIntAdd(
                                                                                              4u,
                                                                                              v1086,
                                                                                              (UINT *)&v1449);
                                                                                    if ( v1068 < 0 )
                                                                                    {
                                                                                      goto LABEL_1271;
                                                                                    }
                                                                                    v1068 = RtlULongLongAdd(
                                                                                              v1087,
                                                                                              (unsigned int)v1449,
                                                                                              &ullAugend);
                                                                                    if ( v1068 < 0 )
                                                                                    {
                                                                                      goto LABEL_1304;
                                                                                    }
                                                                                    v1082 = ullAugend;
                                                                                    if ( ullAugend > (unsigned __int64)v1083 )
                                                                                    {
                                                                                      goto LABEL_1294;
                                                                                    }
                                                                                    ++v1439[0];
                                                                                  }
                                                                                  if ( (HLOCAL)v1082 != v1083 )
                                                                                  {
LABEL_1294:
                                                                                    v1068 = STATUS_INVALID_PARAMETER;
                                                                                    goto LABEL_1271;
                                                                                  }
                                                                                  goto LABEL_1296;
                                                                                }
LABEL_1304:
                                                                                v806 = (unsigned __int8 *)v1510;
                                                                                v734 = 0LL;
                                                                                if ( v1068 >= 0
                                                                                  && v1443[0] != LODWORD(v1498[0]) )
                                                                                {
                                                                                  v1068 = STATUS_DATA_ERROR;
                                                                                }
                                                                                goto LABEL_1271;
                                                                              }
LABEL_1296:
                                                                              v1088 = puResult[0];
                                                                              if ( puResult[0] )
                                                                              {
                                                                                v1089 = GetProcessHeap();
                                                                                v1090 = HeapAlloc(v1089, 8u, v1088);
                                                                                v1509 = (size_t)v1090;
                                                                                if ( !v1090 )
                                                                                {
                                                                                  v1068 = STATUS_NO_MEMORY;
                                                                                  goto LABEL_1304;
                                                                                }
                                                                                v1088 = puResult[0];
                                                                                v1068 = 0;
                                                                              }
                                                                              else
                                                                              {
                                                                                v1090 = (void *)v1509;
                                                                              }
                                                                              if ( v1445 )
                                                                              {
                                                                                memcpy_0(
                                                                                  v1090,
                                                                                  (const void *)v1445,
                                                                                  v1088);
                                                                              }
                                                                              v1498[1] = (LPVOID)v1509;
                                                                              v1498[0] = (LPVOID)__PAIR64__(
                                                                                                   v1088,
                                                                                                   v1439[0]);
                                                                              goto LABEL_1304;
                                                                            }
                                                                          }
LABEL_1096:
                                                                          if ( v806 )
                                                                          {
LABEL_1097:
                                                                            v908 = GetProcessHeap();
                                                                            HeapFree(v908, 0, v806);
                                                                            v734 = 0LL;
                                                                          }
                                                                          v909 = (_QWORD *)pullResult;
                                                                          if ( pullResult )
                                                                          {
                                                                            pullResult = *(_QWORD *)(pullResult + 8);
                                                                            if ( pullResult )
                                                                            {
                                                                              v910 = GetProcessHeap();
                                                                              HeapFree(v910, 0, (LPVOID)pullResult);
                                                                              v909[1] = 0LL;
                                                                            }
                                                                            pullResult = v909[3];
                                                                            if ( pullResult )
                                                                            {
                                                                              v911 = GetProcessHeap();
                                                                              HeapFree(v911, 0, (LPVOID)pullResult);
                                                                              v909[3] = 0LL;
                                                                            }
                                                                            pullResult = v909[5];
                                                                            if ( pullResult )
                                                                            {
                                                                              v912 = GetProcessHeap();
                                                                              HeapFree(v912, 0, (LPVOID)pullResult);
                                                                              v909[5] = 0LL;
                                                                            }
                                                                            v913 = GetProcessHeap();
                                                                            HeapFree(v913, 0, v909);
                                                                            v734 = 0LL;
                                                                          }
                                                                          v914 = (void *)v1513;
                                                                          if ( v1513 )
                                                                          {
                                                                            v915 = GetProcessHeap();
                                                                            HeapFree(v915, 0, v914);
                                                                            v734 = 0LL;
                                                                          }
                                                                          v916 = (void *)dwBytes;
                                                                          if ( dwBytes )
                                                                          {
                                                                            v917 = GetProcessHeap();
                                                                            HeapFree(v917, 0, v916);
                                                                            v734 = 0LL;
                                                                          }
                                                                          v918 = (_QWORD *)v1456;
                                                                          if ( v1456 )
                                                                          {
                                                                            pullResult = *(_QWORD *)(v1456 + 8);
                                                                            if ( pullResult )
                                                                            {
                                                                              v919 = GetProcessHeap();
                                                                              HeapFree(v919, 0, (LPVOID)pullResult);
                                                                              v918[1] = 0LL;
                                                                            }
                                                                            pullResult = v918[3];
                                                                            if ( pullResult )
                                                                            {
                                                                              v920 = GetProcessHeap();
                                                                              HeapFree(v920, 0, (LPVOID)pullResult);
                                                                              v918[3] = 0LL;
                                                                            }
                                                                            pullResult = v918[5];
                                                                            if ( pullResult )
                                                                            {
                                                                              v921 = GetProcessHeap();
                                                                              HeapFree(v921, 0, (LPVOID)pullResult);
                                                                              v918[5] = 0LL;
                                                                            }
                                                                            v922 = GetProcessHeap();
                                                                            HeapFree(v922, 0, v918);
                                                                            v734 = 0LL;
                                                                          }
                                                                          v923 = (void *)v1452;
                                                                          if ( v1452 )
                                                                          {
                                                                            v924 = GetProcessHeap();
                                                                            HeapFree(v924, 0, v923);
                                                                            v734 = 0LL;
                                                                          }
LABEL_1312:
                                                                          if ( v22 < 0 )
                                                                          {
                                                                            goto LABEL_882;
                                                                          }
                                                                          if ( !LODWORD(v1498[0]) )
                                                                          {
LABEL_1379:
                                                                            v22 = -1073425151;
                                                                            goto LABEL_1333;
                                                                          }
                                                                          if ( v1498[1] != v734
                                                                            && LODWORD(v1498[0]) > (unsigned int)v734 )
                                                                          {
                                                                            if ( (char *)v1498[1] + 4 < v1498[1] )
                                                                            {
                                                                              goto LABEL_1332;
                                                                            }
                                                                            v1091 = v734;
                                                                            if ( *(_DWORD *)v1498[1] != (_DWORD)v734 )
                                                                            {
                                                                              v1091 = (int *)((char *)v1498[1] + 4);
                                                                            }
                                                                            if ( *(_DWORD *)v1498[1] != 4 )
                                                                            {
                                                                              goto LABEL_920;
                                                                            }
                                                                            v22 = *v1091;
                                                                            puResult[0] = v22;
                                                                            if ( v22 == -805306333 )
                                                                            {
                                                                              v736 = -2147024774;
                                                                            }
                                                                            else
                                                                            {
                                                                              v736 = v22;
                                                                              if ( v22 != -2147024774 && v22 < 0 )
                                                                              {
                                                                                goto LABEL_882;
                                                                              }
                                                                            }
                                                                            if ( LODWORD(v1498[0]) != 6 )
                                                                            {
                                                                              goto LABEL_1379;
                                                                            }
                                                                            if ( v1498[1] != v734 )
                                                                            {
                                                                              v1092 = (void **)v1498[1];
                                                                              for ( i6 = (int)v734; ; i6 = 1 )
                                                                              {
                                                                                v1094 = *(unsigned int *)v1092;
                                                                                v1095 = (void **)((char *)v1092 + 4);
                                                                                if ( i6 )
                                                                                {
                                                                                  break;
                                                                                }
                                                                                if ( v1095 < v1092 )
                                                                                {
                                                                                  goto LABEL_1332;
                                                                                }
                                                                                v1092 = (void **)((char *)v1095 + v1094);
                                                                                if ( (void **)((char *)v1095 + v1094) < v1095 )
                                                                                {
                                                                                  goto LABEL_1332;
                                                                                }
                                                                              }
                                                                              if ( v1095 < v1092 )
                                                                              {
                                                                                goto LABEL_1332;
                                                                              }
                                                                              v1096 = (void **)v734;
                                                                              if ( (_DWORD)v1094 )
                                                                              {
                                                                                v1096 = v1095;
                                                                              }
                                                                              if ( (_DWORD)v1094 != 8 )
                                                                              {
                                                                                goto LABEL_920;
                                                                              }
                                                                              v1097 = *v1096;
                                                                              if ( v1498[1] != v734 )
                                                                              {
                                                                                v1098 = v1498[1];
                                                                                for ( i7 = (unsigned int)v734; ; ++i7 )
                                                                                {
                                                                                  v1100 = v1098 + 1;
                                                                                  if ( i7 >= 2 )
                                                                                  {
                                                                                    break;
                                                                                  }
                                                                                  if ( v1100 < v1098 )
                                                                                  {
                                                                                    goto LABEL_1332;
                                                                                  }
                                                                                  v1098 = (_DWORD *)((char *)v1100 + (unsigned int)*v1098);
                                                                                  if ( v1098 < v1100 )
                                                                                  {
                                                                                    goto LABEL_1332;
                                                                                  }
                                                                                }
                                                                                if ( v1100 < v1098 )
                                                                                {
                                                                                  goto LABEL_1332;
                                                                                }
                                                                                v1101 = v734;
                                                                                if ( *v1098 != (_DWORD)v734 )
                                                                                {
                                                                                  v1101 = v1098 + 1;
                                                                                }
                                                                                if ( *v1098 != 4 )
                                                                                {
                                                                                  goto LABEL_920;
                                                                                }
                                                                                v1102 = *v1101;
                                                                                if ( v1498[1] != v734 )
                                                                                {
                                                                                  v1103 = (unsigned int *)v1498[1];
                                                                                  for ( i8 = (unsigned int)v734; ; ++i8 )
                                                                                  {
                                                                                    v1105 = *v1103;
                                                                                    v1106 = v1103 + 1;
                                                                                    if ( i8 >= 3 )
                                                                                    {
                                                                                      break;
                                                                                    }
                                                                                    if ( v1106 < v1103 )
                                                                                    {
                                                                                      goto LABEL_934;
                                                                                    }
                                                                                    v1103 = (unsigned int *)((char *)v1106 + v1105);
                                                                                    if ( (unsigned int *)((char *)v1106 + v1105) < v1106 )
                                                                                    {
                                                                                      v22 = -1073741675;
                                                                                      puResult[0] = -1073741675;
                                                                                      goto LABEL_881;
                                                                                    }
                                                                                  }
                                                                                  v734 = 0LL;
                                                                                  if ( v1106 < v1103 )
                                                                                  {
                                                                                    goto LABEL_1332;
                                                                                  }
                                                                                  v1107 = 0LL;
                                                                                  if ( (_DWORD)v1105 )
                                                                                  {
                                                                                    v1107 = v1103 + 1;
                                                                                  }
                                                                                  if ( v1498[1] )
                                                                                  {
                                                                                    v1108 = (UINT *)v1498[1];
                                                                                    while ( 1 )
                                                                                    {
                                                                                      v1109 = *v1108;
                                                                                      v1110 = v1108 + 1;
                                                                                      if ( (unsigned int)v734 >= 4 )
                                                                                      {
                                                                                        break;
                                                                                      }
                                                                                      if ( v1110 < v1108 )
                                                                                      {
                                                                                        goto LABEL_934;
                                                                                      }
                                                                                      v1108 = (UINT *)((char *)v1110 + v1109);
                                                                                      if ( (UINT *)((char *)v1110 + v1109) < v1110 )
                                                                                      {
LABEL_1364:
                                                                                        v22 = -1073741675;
                                                                                        puResult[0] = -1073741675;
                                                                                        goto LABEL_881;
                                                                                      }
                                                                                      LODWORD(v734) = (_DWORD)v734 + 1;
                                                                                    }
                                                                                    v734 = 0LL;
                                                                                    if ( v1110 >= v1108 )
                                                                                    {
                                                                                      v1111 = 0LL;
                                                                                      if ( (_DWORD)v1109 )
                                                                                      {
                                                                                        v1111 = v1110;
                                                                                      }
                                                                                      if ( (_DWORD)v1109 != 4 )
                                                                                      {
                                                                                        goto LABEL_920;
                                                                                      }
                                                                                      v1439[0] = *v1111;
                                                                                      v1112 = (UINT *)v1498[1];
                                                                                      while ( 1 )
                                                                                      {
                                                                                        v1113 = *v1112;
                                                                                        v1114 = v1112 + 1;
                                                                                        v1443[0] = *v1112;
                                                                                        if ( (unsigned int)v734 >= 5 )
                                                                                        {
                                                                                          break;
                                                                                        }
                                                                                        if ( v1114 < v1112 )
                                                                                        {
                                                                                          goto LABEL_934;
                                                                                        }
                                                                                        v1112 = (UINT *)((char *)v1114 + v1113);
                                                                                        if ( (UINT *)((char *)v1114 + v1113) < v1114 )
                                                                                        {
                                                                                          goto LABEL_1364;
                                                                                        }
                                                                                        LODWORD(v734) = (_DWORD)v734 + 1;
                                                                                      }
                                                                                      v734 = 0LL;
                                                                                      if ( v1114 >= v1112 )
                                                                                      {
                                                                                        v1115 = (_DWORD)v1113 == 0;
                                                                                        v1116 = 0LL;
                                                                                        v22 = 0;
                                                                                        if ( !v1115 )
                                                                                        {
                                                                                          v1116 = v1114;
                                                                                        }
                                                                                        if ( v1443[0] == 4 )
                                                                                        {
                                                                                          if ( lpMem != v1097 )
                                                                                          {
                                                                                            goto LABEL_1379;
                                                                                          }
                                                                                          v1471 = *v1116;
                                                                                          v1470 = v1102;
                                                                                          if ( v1439[0] > 4
                                                                                            || (unsigned int)v1105 > 4 )
                                                                                          {
                                                                                            v22 = -2147024774;
                                                                                            goto LABEL_1333;
                                                                                          }
                                                                                          memcpy_0(
                                                                                            (void *)Size,
                                                                                            v1107,
                                                                                            v1105);
                                                                                          v734 = 0LL;
LABEL_1388:
                                                                                          if ( v736 )
                                                                                          {
                                                                                            v22 = v736;
                                                                                          }
                                                                                          goto LABEL_1333;
                                                                                        }
LABEL_920:
                                                                                        v22 = -1073741789;
LABEL_1333:
                                                                                        puResult[0] = v22;
                                                                                        goto LABEL_882;
                                                                                      }
                                                                                    }
LABEL_1332:
                                                                                    v22 = -1073741675;
                                                                                    goto LABEL_1333;
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                          goto LABEL_1315;
                                                                        }
                                                                      }
LABEL_1055:
                                                                      v873 = v1448;
                                                                      v874 = -1073741801;
                                                                      ullAddend = *(_QWORD *)(v1448 + 8);
                                                                      if ( ullAddend )
                                                                      {
                                                                        v875 = GetProcessHeap();
                                                                        HeapFree(v875, 0, (LPVOID)ullAddend);
                                                                        v873 = v1448;
                                                                        *(_QWORD *)(v1448 + 8) = 0LL;
                                                                      }
                                                                      ullAddend = *(_QWORD *)(v873 + 24);
                                                                      if ( ullAddend )
                                                                      {
                                                                        v876 = GetProcessHeap();
                                                                        HeapFree(v876, 0, (LPVOID)ullAddend);
                                                                        v873 = v1448;
                                                                        *(_QWORD *)(v1448 + 24) = 0LL;
                                                                      }
                                                                      ullAddend = *(_QWORD *)(v873 + 40);
                                                                      if ( ullAddend )
                                                                      {
                                                                        v877 = GetProcessHeap();
                                                                        HeapFree(v877, 0, (LPVOID)ullAddend);
                                                                        *(_QWORD *)(v1448 + 40) = 0LL;
                                                                      }
                                                                      v878 = GetProcessHeap();
                                                                      HeapFree(v878, 0, (LPVOID)v1448);
                                                                    }
                                                                    else
                                                                    {
                                                                      v874 = -1073741801;
                                                                    }
                                                                    v880 = pullResult;
                                                                    goto LABEL_1065;
                                                                  }
                                                                  v792 = *(_DWORD **)&v1497[2];
                                                                  for ( i9 = (unsigned int)v734; i9 < v1497[0]; ++i9 )
                                                                  {
                                                                    v794 = *v792 + 4;
                                                                    if ( v794 < 4
                                                                      || (_DWORD *)((char *)v792 + v794) < v792 )
                                                                    {
                                                                      goto LABEL_985;
                                                                    }
                                                                    v792 = (_DWORD *)((char *)v792 + v794);
                                                                  }
                                                                  if ( v792 + 1 < v792 )
                                                                  {
LABEL_985:
                                                                    v22 = -1073741675;
                                                                    goto LABEL_991;
                                                                  }
                                                                  puResult[0] = (unsigned int)v734;
                                                                  v22 = (int)v734;
                                                                  if ( (unsigned __int64)v792 + v791 + 4 <= *(_QWORD *)&v1497[2] + (unsigned __int64)v1497[1] )
                                                                  {
                                                                    *v792 = v791;
                                                                    memcpy_0(
                                                                      v792 + 1,
                                                                      L"feclient-EfsEnabledBasic",
                                                                      (unsigned int)v791);
                                                                    ++v1497[0];
                                                                    v734 = 0LL;
                                                                    goto LABEL_992;
                                                                  }
                                                                  v22 = -1073741789;
                                                                }
                                                                else
                                                                {
                                                                  v22 = -1073741811;
                                                                }
LABEL_991:
                                                                puResult[0] = v22;
                                                                goto LABEL_992;
                                                              }
                                                            }
LABEL_1315:
                                                            v22 = -1073741811;
                                                            goto LABEL_1333;
                                                          }
LABEL_882:
                                                          v745 = *(void **)&v1497[2];
                                                          v1497[1] = (unsigned int)v734;
                                                          v1497[0] = (unsigned int)v734;
                                                          if ( *(_QWORD *)&v1497[2] )
                                                          {
                                                            v746 = GetProcessHeap();
                                                            HeapFree(v746, 0, v745);
                                                            v734 = 0LL;
                                                            *(_QWORD *)&v1497[2] = 0LL;
                                                          }
                                                          v747 = v1498[1];
                                                          HIDWORD(v1498[0]) = (_DWORD)v734;
                                                          LODWORD(v1498[0]) = (_DWORD)v734;
                                                          if ( v1498[1] )
                                                          {
                                                            v748 = GetProcessHeap();
                                                            HeapFree(v748, 0, v747);
                                                            v734 = 0LL;
                                                            v1498[1] = 0LL;
                                                          }
                                                          if ( v739 )
                                                          {
                                                            v749 = GetProcessHeap();
                                                            HeapFree(v749, 0, v739);
                                                            v734 = 0LL;
                                                          }
                                                          if ( v735 )
                                                          {
                                                            v750 = GetProcessHeap();
                                                            HeapFree(v750, 0, v735);
                                                            v734 = 0LL;
                                                          }
                                                          if ( v22 < 0 )
                                                          {
                                                            v731 = (int)Src;
                                                            v1428 = (void *)Size;
                                                            goto LABEL_1748;
                                                          }
                                                          if ( v1471 == (_DWORD)v734 )
                                                          {
                                                            goto LABEL_1746;
                                                          }
                                                          *(_OWORD *)v1499 = 0LL;
                                                          v751 = v734;
                                                          *(_OWORD *)v1500 = 0LL;
                                                          v752 = GetProcessHeap();
                                                          v753 = HeapAlloc(v752, 8u, 0xA0uLL);
                                                          v734 = 0LL;
                                                          v754 = v753;
                                                          if ( !v753 )
                                                          {
                                                            v754 = 0LL;
                                                            goto LABEL_1738;
                                                          }
                                                          *v753 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                                                          v753[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                                                          v753[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                                                          v753[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                                                          v753[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                                                          v753[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                                                          v753[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                                                          v753[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                                                          v753[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                                                          v753[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                                                          v755 = GetProcessHeap();
                                                          v756 = HeapAlloc(v755, 8u, 8uLL);
                                                          v734 = 0LL;
                                                          v751 = v756;
                                                          if ( !v756 )
                                                          {
                                                            v751 = 0LL;
                                                            goto LABEL_1738;
                                                          }
                                                          *v756 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                                                          LODWORD(Src) = 8;
                                                          v1513 = __rdtsc();
                                                          v1439[0] = 0;
                                                          v1443[0] = 0;
                                                          if ( RtlUIntAdd(4u, 4u, v1443) < 0 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
                                                          if ( RtlUIntAdd(0, v1443[0], v1439) < 0 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
                                                          v1443[0] = (unsigned int)v734;
                                                          if ( RtlUIntAdd(v757, 0xA0u, v1443) < 0 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
                                                          if ( RtlUIntAdd(v1439[0], v1443[0], v1439) < 0 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
                                                          v1443[0] = (unsigned int)v734;
                                                          if ( RtlUIntAdd(v758, 8u, v1443) < 0 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
                                                          if ( RtlUIntAdd(v1439[0], v1443[0], v1439) < 0 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
                                                          v1443[0] = (unsigned int)v734;
                                                          if ( RtlUIntAdd(v759, 8u, v1443) < 0 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
                                                          v760 = RtlUIntAdd(v1439[0], v1443[0], v1439);
                                                          if ( (v761 | v760) < 0 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
                                                          v1499[1] = v1439[0];
                                                          v762 = v1439[0];
                                                          v763 = GetProcessHeap();
                                                          v764 = HeapAlloc(v763, 8u, v762);
                                                          v734 = 0LL;
                                                          if ( !v764 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
                                                          *(_QWORD *)&v1499[2] = v764;
                                                          v1456 = 0LL;
                                                          v1499[0] = 0;
                                                          LODWORD(v1457) = 0;
                                                          v1117 = (unsigned int)Src;
                                                          dwBytes = (SIZE_T)v764;
                                                          lpMem = v751;
                                                          pullResult = (ULONGLONG)v754;
                                                          if ( RtlULongLongAdd((ULONGLONG)v764, 4uLL, &v1457) < 0 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
                                                          if ( (unsigned __int64)(v1118 + 2) > *(_QWORD *)&v1499[2]
                                                                                             + (unsigned __int64)v1499[1] )
                                                          {
                                                            goto LABEL_1738;
                                                          }
                                                          v1120 = (_DWORD *)v1457;
                                                          *v1118 = v1119;
                                                          *v1120 = v1119;
                                                          v1121 = ++v1499[0];
                                                          v1456 = 0LL;
                                                          LODWORD(v1457) = 0;
                                                          if ( !v754 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
                                                          if ( *(int **)&v1499[2] != v734 )
                                                          {
                                                            v1123 = *(UINT **)&v1499[2];
                                                            dwBytes = *(_QWORD *)&v1499[2];
                                                            while ( (unsigned int)v734 < v1121 )
                                                            {
                                                              v1124 = *v1123;
                                                              LODWORD(Src) = 0;
                                                              if ( RtlUIntAdd(4u, v1124, (UINT *)&Src) < 0
                                                                || RtlULongLongAdd(v1125, (unsigned int)Src, &dwBytes) < 0 )
                                                              {
LABEL_1737:
                                                                v734 = 0LL;
                                                                goto LABEL_1738;
                                                              }
                                                              v1123 = (UINT *)dwBytes;
                                                              LODWORD(v734) = v1126 + 1;
                                                            }
                                                            v1127 = RtlULongLongAdd((ULONGLONG)v1123, 4uLL, &v1457);
                                                            v734 = 0LL;
                                                            if ( v1127 >= 0
                                                              && (unsigned __int64)(v1128 + 41) <= *(_QWORD *)&v1499[2]
                                                                                                 + (unsigned __int64)v1499[1] )
                                                            {
                                                              *v1128 = 160;
                                                              memcpy_0((void *)v1457, v754, 0xA0uLL);
                                                              v734 = 0LL;
                                                              v1122 = 4;
                                                              goto LABEL_1408;
                                                            }
                                                            goto LABEL_1738;
                                                          }
                                                          LODWORD(Src) = (_DWORD)v734;
                                                          if ( RtlUIntAdd(v1119, 0xA0u, (UINT *)&Src) < 0
                                                            || RtlUIntAdd(v1499[1], (UINT)Src, &v1499[1]) < 0 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
LABEL_1408:
                                                          v1129 = ++v1499[0];
                                                          v1456 = 0LL;
                                                          LODWORD(v1457) = 0;
                                                          if ( v751 )
                                                          {
                                                            if ( !v1117 )
                                                            {
                                                              goto LABEL_1738;
                                                            }
                                                          }
                                                          else if ( v1117 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
                                                          if ( *(int **)&v1499[2] != v734 )
                                                          {
                                                            v1131 = *(UINT **)&v1499[2];
                                                            dwBytes = *(_QWORD *)&v1499[2];
                                                            while ( (unsigned int)v734 < v1129 )
                                                            {
                                                              v1132 = *v1131;
                                                              LODWORD(Src) = 0;
                                                              if ( RtlUIntAdd(4u, v1132, (UINT *)&Src) < 0
                                                                || RtlULongLongAdd(v1133, (unsigned int)Src, &dwBytes) < 0 )
                                                              {
                                                                goto LABEL_1737;
                                                              }
                                                              v1131 = (UINT *)dwBytes;
                                                              LODWORD(v734) = v1134 + 1;
                                                            }
                                                            v1135 = RtlULongLongAdd((ULONGLONG)v1131, 4uLL, &v1457);
                                                            v734 = 0LL;
                                                            if ( v1135 >= 0
                                                              && (unsigned __int64)v1136 + v1117 + 4 <= *(_QWORD *)&v1499[2] + (unsigned __int64)v1499[1] )
                                                            {
                                                              *v1136 = v1117;
                                                              if ( v751 )
                                                              {
                                                                memcpy_0((void *)v1457, v751, v1117);
                                                                v734 = 0LL;
                                                              }
                                                              v1130 = 4;
                                                              goto LABEL_1426;
                                                            }
                                                            goto LABEL_1738;
                                                          }
                                                          LODWORD(Src) = (_DWORD)v734;
                                                          if ( RtlUIntAdd(v1122, v1117, (UINT *)&Src) < 0
                                                            || RtlUIntAdd(v1499[1], (UINT)Src, &v1499[1]) < 0 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
LABEL_1426:
                                                          v1137 = ++v1499[0];
                                                          v1456 = 0LL;
                                                          LODWORD(v1457) = 0;
                                                          if ( *(int **)&v1499[2] != v734 )
                                                          {
                                                            v1139 = *(UINT **)&v1499[2];
                                                            dwBytes = *(_QWORD *)&v1499[2];
                                                            while ( (unsigned int)v734 < v1137 )
                                                            {
                                                              v1140 = *v1139;
                                                              LODWORD(Src) = 0;
                                                              if ( RtlUIntAdd(4u, v1140, (UINT *)&Src) < 0
                                                                || RtlULongLongAdd(v1141, (unsigned int)Src, &dwBytes) < 0 )
                                                              {
                                                                goto LABEL_1737;
                                                              }
                                                              v1139 = (UINT *)dwBytes;
                                                              LODWORD(v734) = v1142 + 1;
                                                            }
                                                            v1143 = RtlULongLongAdd((ULONGLONG)v1139, 4uLL, &v1457);
                                                            v734 = 0LL;
                                                            if ( v1143 >= 0
                                                              && (unsigned __int64)(v1144 + 3) <= *(_QWORD *)&v1499[2]
                                                                                                + (unsigned __int64)v1499[1] )
                                                            {
                                                              v1145 = (_QWORD *)v1457;
                                                              v1146 = v1513;
                                                              *v1144 = 8;
                                                              v1138 = 4;
                                                              *v1145 = v1146;
                                                              goto LABEL_1438;
                                                            }
                                                            goto LABEL_1738;
                                                          }
                                                          LODWORD(Src) = (_DWORD)v734;
                                                          if ( RtlUIntAdd(v1130, 8u, (UINT *)&Src) < 0
                                                            || RtlUIntAdd(v1499[1], (UINT)Src, &v1499[1]) < 0 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
LABEL_1438:
                                                          ++v1499[0];
                                                          LODWORD(Src) = (_DWORD)v734;
                                                          if ( RtlUIntAdd(v1138, v1138, (UINT *)&Src) < 0 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
                                                          v1439[0] = (unsigned int)v734;
                                                          if ( RtlUIntAdd(v1147, 8u, v1439) < 0
                                                            || RtlUIntAdd(v1148, v1439[0], (UINT *)&Src) < 0 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
                                                          v1149 = (unsigned int *)v734;
                                                          v1513 = (ULONGLONG)v734;
                                                          v1439[0] = (unsigned int)v734;
                                                          dwBytes = (SIZE_T)v734;
                                                          v1456 = (ULONGLONG)v734;
                                                          v1443[0] = (unsigned int)v734;
                                                          v1452 = (ULONGLONG)v734;
                                                          LODWORD(v1449) = (_DWORD)v734;
                                                          v1445 = (ULONGLONG)v734;
                                                          v1448 = (ULONGLONG)v734;
                                                          ullAddend = __rdtsc();
                                                          v1477 = 8;
                                                          v1150 = RtlUIntAdd(8u, v1499[1], &v1477);
                                                          if ( v1150 >= 0 )
                                                          {
                                                            v1152 = (v1477 + 7) & 0xFFFFFFF8;
                                                            if ( v1152 < v1477 )
                                                            {
                                                              goto LABEL_1738;
                                                            }
                                                            v1477 = (v1477 + 7) & 0xFFFFFFF8;
                                                            v1153 = v1152;
                                                            v1154 = GetProcessHeap();
                                                            v1155 = HeapAlloc(v1154, 8u, v1153);
                                                            v734 = 0LL;
                                                            pullResult = (ULONGLONG)v1155;
                                                            if ( v1155 )
                                                            {
                                                              *v1155 = v1499[0];
                                                              lpMem = v1155;
                                                              v1156 = RtlULongLongAdd(
                                                                        (ULONGLONG)v1155,
                                                                        4uLL,
                                                                        (ULONGLONG *)&lpMem);
                                                              v1510 = v1158;
                                                              v1150 = v1156;
                                                              if ( v1156 >= 0 )
                                                              {
                                                                v1159 = lpMem;
                                                                *(_DWORD *)lpMem = v1499[1];
                                                                v1160 = RtlULongLongAdd(
                                                                          (ULONGLONG)v1159,
                                                                          v1157,
                                                                          (ULONGLONG *)&lpMem);
                                                                v1510 = v1161;
                                                                v1150 = v1160;
                                                                if ( v1160 >= 0 )
                                                                {
                                                                  *(_QWORD *)(v1477 + v1161 - 8) = ullAddend;
                                                                  memcpy_0(lpMem, *(const void **)&v1499[2], v1499[1]);
                                                                  v734 = 0LL;
                                                                  v1151 = v1477;
                                                                  v1513 = pullResult;
                                                                  v1439[0] = v1477;
                                                                  goto LABEL_1450;
                                                                }
                                                              }
                                                              v1162 = GetProcessHeap();
                                                              HeapFree(v1162, 0, (LPVOID)v1510);
                                                              v734 = 0LL;
                                                            }
                                                            else
                                                            {
                                                              v1150 = STATUS_NO_MEMORY;
                                                            }
                                                            v1151 = (unsigned int)v1149;
LABEL_1450:
                                                            lpMem = v751;
                                                            pullResult = (ULONGLONG)v754;
                                                          }
                                                          v1163 = v1150 | 0x10000000;
                                                          if ( v1163 < 0 )
                                                          {
                                                            goto LABEL_1522;
                                                          }
                                                          v1164 = v1513;
                                                          ullAddend = (ULONGLONG)v734;
                                                          if ( !v1513 )
                                                          {
                                                            goto LABEL_1738;
                                                          }
                                                          if ( !v1151
                                                            || (v1510 = v1151 + 8LL,
                                                                v1509 = (size_t)DirectUI::HAlloc((DirectUI *)v1510),
                                                                (v1165 = v1509) == 0) )
                                                          {
                                                            v1255 = (void *)v1513;
                                                            v1163 = -805306367;
                                                            goto LABEL_1524;
                                                          }
                                                          v1166 = 0;
                                                          v1437 = 0;
                                                          v1167 = 0LL;
                                                          if ( v1439[0] )
                                                          {
                                                            do
                                                            {
                                                              v1166 ^= *(_BYTE *)(v1164 + v1167++);
                                                            }
                                                            while ( v1167 < v1439[0] );
                                                            v1437 = v1166;
                                                          }
                                                          v1512 = 0xC81ECB17B1B54A58uLL;
                                                          v1168 = -1;
                                                          v1446 = v1509;
                                                          LODWORD(ullAugend) = 0;
                                                          v1169 = (unsigned __int8 *)v1164;
                                                          uAddend[0] = 0;
                                                          v1170 = 0;
                                                          v1171 = v1439[0] & 7;
                                                          if ( (v1439[0] & 7) != 0 )
                                                          {
                                                            LODWORD(ullAugend) = 0;
                                                            v1172 = 0;
                                                            v1173 = 56;
                                                            v1174 = 0;
                                                            do
                                                            {
                                                              v1175 = *v1169;
                                                              if ( v1174 >= 4 )
                                                              {
                                                                v1176 = (v1175 << v1173) | ullAugend;
                                                                LODWORD(ullAugend) = v1176;
                                                              }
                                                              else
                                                              {
                                                                v1176 = ullAugend;
                                                                v1172 |= v1175 << (v1173 - 32);
                                                              }
                                                              ++v1169;
                                                              ++v1174;
                                                              v1173 -= 8;
                                                            }
                                                            while ( (int)v1174 < v1171 );
                                                            v1177 = (_BYTE *)v1446;
                                                            v1170 = v1172 ^ 0xB17A307A;
                                                            v1178 = v1176 ^ 0x42F6B18D;
                                                            v1179 = v1172 ^ 0xB17A307A;
                                                            v1180 = v1176 ^ 0x42F6B18D;
                                                            v1181 = 0;
                                                            v1166 = v1437;
                                                            do
                                                            {
                                                              LODWORD(ullAugend) = v1176;
                                                              uAddend[0] = v1172;
                                                              if ( v1181 >= 4 )
                                                              {
                                                                v1180 = (v1180 << 8) | HIBYTE(v1180);
                                                                v1182 = v1180;
                                                              }
                                                              else
                                                              {
                                                                v1179 = (v1179 << 8) | HIBYTE(v1179);
                                                                v1182 = v1179;
                                                              }
                                                              *v1177 = v1182;
                                                              v1176 = ullAugend;
                                                              ++v1181;
                                                              ++v1177;
                                                              v1172 = uAddend[0];
                                                            }
                                                            while ( v1181 < v1171 );
                                                            v22 = puResult[0];
                                                            v1165 = (size_t)v1177;
                                                            v1149 = (unsigned int *)dwBytes;
                                                            v1513 = v1164;
                                                            pullResult = (ULONGLONG)v754;
                                                            lpMem = v751;
                                                            if ( (unsigned int)v1171 <= 4 )
                                                            {
                                                              v1168 = 0;
                                                              if ( (unsigned int)v1171 < 4 )
                                                              {
                                                                v1170 = v1170 >> (8 * (4 - v1171)) << (8 * (4 - v1171));
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v1168 = v1178 >> (8 * (8 - v1171)) << (8 * (8 - v1171));
                                                            }
                                                          }
                                                          v1446 = (unsigned __int64)v1439[0] >> 3;
                                                          if ( v1446 )
                                                          {
                                                            v1183 = (_BYTE *)(v1165 + 7);
                                                            v1184 = uAddend[0];
                                                            v1185 = v1169 + 2;
                                                            v1186 = ullAugend;
                                                            v1187 = v1446;
                                                            v1188 = WORD2(v1512);
                                                            LODWORD(v1458) = 19032;
                                                            LODWORD(v1460) = WORD1(v1512);
                                                            LODWORD(v1451) = HIWORD(v1512);
                                                            v1189 = HIDWORD(v1512) ^ 0xB1B54A58;
                                                            do
                                                            {
                                                              v1190 = v1185[1] | ((*v1185 | ((*(v1185 - 1) | (*(v1185 - 2) << 8)) << 8)) << 8);
                                                              v1191 = v1185[5] | ((v1185[4] | ((v1185[3] | (v1185[2] << 8)) << 8)) << 8);
                                                              v1446 = (ULONGLONG)(v1185 + 8);
                                                              v1192 = v1191 ^ v1168;
                                                              v1193 = v1190 ^ HIDWORD(v1512) ^ (v1192 - 19032) ^ v1170;
                                                              v1194 = (__ROR4__(v1193, 7)
                                                                     + WORD1(v1512)
                                                                     * __ROR4__(v1193 ^ HIDWORD(v1512), 15)) ^ v1192;
                                                              v1195 = (v1188 * __ROR4__(v1194 - 1313519016, 9)
                                                                     - __ROR4__(v1194, 10)) ^ v1193;
                                                              v1196 = (__ROR4__(v1195, 27)
                                                                     + HIWORD(v1512) * __ROR4__(v1188 ^ v1195, 28)) ^ v1194;
                                                              v1197 = (HIDWORD(v1512) - (v1196 ^ 0xB1B54A58)) ^ v1195;
                                                              v1198 = (WORD1(v1512) * (v1197 - 19032) - (v1197 >> 6)) ^ v1196;
                                                              v1199 = (19032 * (v1188 ^ __ROR4__(v1198, 15))) ^ v1197;
                                                              v1200 = (v1188 * (HIWORD(v1512) + __ROR4__(~v1199, 3))) ^ v1198;
                                                              v1201 = (v1200 - 19032 - HIDWORD(v1512)) ^ v1199;
                                                              v1202 = ((_DWORD)v1460 * (v1451 ^ v1201)) ^ __ROR4__(v1201, 10) ^ v1200;
                                                              v1203 = __ROR4__(v1202, 3) ^ (v1188
                                                                                          * __ROR4__(v1202 ^ 0x4A58, 26)) ^ v1201;
                                                              v1204 = (19032 * (__ROR4__(v1203, 15) - HIWORD(v1512))) ^ v1202;
                                                              v1205 = (v1204 >> 15) ^ (19032
                                                                                     * ((8 * (v1204 - v1188)) | ((v1204 - v1188) >> 29))) ^ (v1204 >> 1) ^ (19032 * (HIWORD(v1512) ^ v1204)) ^ v1203;
                                                              v1206 = (WORD1(v1512) * (v1205 - v1188) - (v1205 >> 13)) ^ v1204;
                                                              v1207 = __ROR4__(v1206, 11) ^ (v1188
                                                                                           * __ROR4__(
                                                                                               -1313519016 - v1206,
                                                                                               9)) ^ v1205;
                                                              v1208 = (v1207 + 1313519016 - HIWORD(v1512)) ^ v1206;
                                                              v1209 = (19032 * ((unsigned int)v1460 ^ v1208)
                                                                     - __ROR4__(v1208, 7)) ^ v1207;
                                                              v1210 = (WORD1(v1512)
                                                                     * __ROR4__(HIWORD(v1512) ^ v1209, 28)
                                                                     - __ROR4__(v1209, 16)) ^ v1208;
                                                              v1211 = (__ROR4__(v1210, 4)
                                                                     + v1188 * __ROR4__(-1313519016 - v1210, 10)) ^ v1209;
                                                              v1212 = __ROR4__(v1211, 9) ^ (HIWORD(v1512)
                                                                                          * __ROR4__(
                                                                                              v1211 + 1313519016,
                                                                                              4)) ^ v1210;
                                                              v1213 = (19032 * __ROR4__(HIDWORD(v1512) ^ v1212, 24)
                                                                     - __ROR4__(v1212, 30)) ^ v1211;
                                                              v1214 = (WORD1(v1512)
                                                                     * __ROR4__(HIDWORD(v1512) - v1213, 11)
                                                                     - __ROR4__(v1213, 12)) ^ v1212;
                                                              v1215 = (v1214 >> 8) ^ (v1188 * (WORD1(v1512) ^ v1214)) ^ v1213;
                                                              v1216 = v1215 ^ v1189;
                                                              v1217 = v1184 ^ v1215;
                                                              *(v1183 - 4) = v1217;
                                                              v1218 = v1186 ^ v1216 ^ v1214;
                                                              LODWORD(hMem) = v1217;
                                                              *v1183 = v1218;
                                                              LODWORD(ullAugend) = v1218;
                                                              v1183 += 8;
                                                              v1219 = (v1217 >> 8) | (v1217 << 24);
                                                              *(v1183 - 13) = BYTE1(v1217);
                                                              *(v1183 - 9) = BYTE1(v1218);
                                                              v1184 = v1190;
                                                              v1186 = v1191;
                                                              v1220 = (((v1218 >> 8) | (v1218 << 24)) >> 8) | (((v1218 >> 8) | (v1218 << 24)) << 24);
                                                              v1170 = (unsigned int)hMem;
                                                              *(v1183 - 14) = BYTE1(v1219);
                                                              *(v1183 - 10) = (unsigned __int16)(v1218 >> 8) >> 8;
                                                              *(v1183 - 15) = __ROR4__((v1219 >> 8) | (v1219 << 24), 8);
                                                              v1168 = ullAugend;
                                                              *(v1183 - 11) = __ROR4__(v1220, 8);
                                                              --v1187;
                                                              v1185 = (unsigned __int8 *)v1446;
                                                            }
                                                            while ( v1187 );
                                                            v1166 = v1437;
                                                            v22 = puResult[0];
                                                            v751 = lpMem;
                                                            v754 = (void *)pullResult;
                                                            v1149 = (unsigned int *)dwBytes;
                                                            v1164 = v1513;
                                                          }
                                                          *(_QWORD *)(v1509 + v1439[0]) = v1166;
                                                          v1221 = GetProcessHeap();
                                                          v1222 = HeapAlloc(v1221, 8u, 0x30uLL);
                                                          if ( v1222 )
                                                          {
                                                            *(_DWORD *)v1222 = v1510;
                                                            v1223 = GetProcessHeap();
                                                            v1224 = HeapAlloc(v1223, 8u, (unsigned int)v1510);
                                                            if ( v1224
                                                              && (v1222[1] = v1224,
                                                                  memcpy_0(
                                                                    v1224,
                                                                    (const void *)v1509,
                                                                    (unsigned int)v1510),
                                                                  v1513 = v1164,
                                                                  pullResult = v1164,
                                                                  *((_DWORD *)v1222 + 4) = 160,
                                                                  v1225 = GetProcessHeap(),
                                                                  (v1226 = HeapAlloc(v1225, 8u, 0xA0uLL)) != 0LL) )
                                                            {
                                                              v1222[3] = v1226;
                                                              v1513 = v1164;
                                                              *v1226 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                                              v1226[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                                              v1226[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                                              v1226[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                                              v1226[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                                              v1226[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                                              v1226[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                                              v1226[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                                              v1226[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                                              v1226[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                                              *((_DWORD *)v1222 + 8) = 8;
                                                              v1227 = GetProcessHeap();
                                                              v1228 = HeapAlloc(v1227, 8u, 8uLL);
                                                              v1229 = 0;
                                                              if ( !v1228 )
                                                              {
                                                                v1513 = pullResult;
                                                                goto LABEL_1482;
                                                              }
                                                              v1222[5] = v1228;
                                                              *v1228 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                              v1149 = (unsigned int *)v1222;
                                                              ullAddend = 0LL;
                                                            }
                                                            else
                                                            {
LABEL_1482:
                                                              v1229 = -1073741801;
                                                              pullResult = v1222[1];
                                                              if ( pullResult )
                                                              {
                                                                v1230 = GetProcessHeap();
                                                                HeapFree(v1230, 0, (LPVOID)pullResult);
                                                                v1222[1] = 0LL;
                                                              }
                                                              pullResult = v1222[3];
                                                              if ( pullResult )
                                                              {
                                                                v1231 = GetProcessHeap();
                                                                HeapFree(v1231, 0, (LPVOID)pullResult);
                                                                v1222[3] = 0LL;
                                                              }
                                                              pullResult = v1222[5];
                                                              if ( pullResult )
                                                              {
                                                                v1232 = GetProcessHeap();
                                                                HeapFree(v1232, 0, (LPVOID)pullResult);
                                                                v1222[5] = 0LL;
                                                              }
                                                              v1233 = GetProcessHeap();
                                                              HeapFree(v1233, 0, v1222);
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v1229 = -1073741801;
                                                          }
                                                          v1234 = v1513;
                                                          pullResult = (ULONGLONG)v754;
                                                          lpMem = v751;
                                                          dwBytes = (SIZE_T)v1149;
                                                          v1235 = GetProcessHeap();
                                                          HeapFree(v1235, 0, (LPVOID)v1509);
                                                          v1236 = ullAddend;
                                                          if ( ullAddend )
                                                          {
                                                            pullResult = *(_QWORD *)(ullAddend + 8);
                                                            if ( pullResult )
                                                            {
                                                              v1237 = GetProcessHeap();
                                                              HeapFree(v1237, 0, (LPVOID)pullResult);
                                                              v1236 = ullAddend;
                                                              *(_QWORD *)(ullAddend + 8) = 0LL;
                                                            }
                                                            pullResult = *(_QWORD *)(v1236 + 24);
                                                            if ( pullResult )
                                                            {
                                                              v1238 = GetProcessHeap();
                                                              HeapFree(v1238, 0, (LPVOID)pullResult);
                                                              v1236 = ullAddend;
                                                              *(_QWORD *)(ullAddend + 24) = 0LL;
                                                            }
                                                            pullResult = *(_QWORD *)(v1236 + 40);
                                                            if ( pullResult )
                                                            {
                                                              v1239 = GetProcessHeap();
                                                              HeapFree(v1239, 0, (LPVOID)pullResult);
                                                              *(_QWORD *)(ullAddend + 40) = 0LL;
                                                            }
                                                            v1240 = GetProcessHeap();
                                                            HeapFree(v1240, 0, (LPVOID)ullAddend);
                                                            dwBytes = (SIZE_T)v1149;
                                                            lpMem = v751;
                                                            pullResult = (ULONGLONG)v754;
                                                            v1513 = v1234;
                                                          }
                                                          v1163 = v1229 | 0x10000000;
                                                          ullAddend = v1234;
                                                          if ( v1163 < 0 )
                                                          {
                                                            goto LABEL_1521;
                                                          }
                                                          v1241 = *v1149;
                                                          v1474 = 0;
                                                          LODWORD(hMem) = 4;
                                                          v1242 = RtlUIntAdd(4u, v1241, (UINT *)&hMem);
                                                          if ( v1242 < 0 )
                                                          {
                                                            goto LABEL_1517;
                                                          }
                                                          v1242 = RtlUIntAdd((UINT)hMem, 4u, (UINT *)&hMem);
                                                          if ( v1242 < 0 )
                                                          {
                                                            goto LABEL_1517;
                                                          }
                                                          v1242 = RtlUIntAdd((UINT)hMem, v1149[4], (UINT *)&hMem);
                                                          if ( v1242 < 0 )
                                                          {
                                                            goto LABEL_1517;
                                                          }
                                                          v1242 = RtlUIntAdd((UINT)hMem, 4u, (UINT *)&hMem);
                                                          if ( v1242 < 0 )
                                                          {
                                                            goto LABEL_1517;
                                                          }
                                                          v1242 = RtlUIntAdd((UINT)hMem, v1149[8], (UINT *)&hMem);
                                                          if ( v1242 < 0 )
                                                          {
                                                            goto LABEL_1517;
                                                          }
                                                          v1474 = (unsigned int)hMem;
                                                          v1243 = (unsigned int)hMem;
                                                          v1244 = GetProcessHeap();
                                                          v1245 = HeapAlloc(v1244, 8u, v1243);
                                                          v734 = 0LL;
                                                          v1246 = v1245;
                                                          if ( !v1245 )
                                                          {
                                                            v1163 = -805306345;
                                                            goto LABEL_1522;
                                                          }
                                                          *v1245 = *v1149;
                                                          v1446 = (ULONGLONG)v1245;
                                                          v1242 = RtlULongLongAdd((ULONGLONG)v1245, 4uLL, &v1446);
                                                          v1248 = v1247;
                                                          if ( v1242 < 0 )
                                                          {
                                                            goto LABEL_1775;
                                                          }
                                                          memcpy_0((void *)v1446, *((const void **)v1149 + 1), *v1149);
                                                          v1242 = RtlULongLongAdd(v1446, *v1149, &v1446);
                                                          v1248 = v1246;
                                                          if ( v1242 < 0 )
                                                          {
                                                            goto LABEL_1775;
                                                          }
                                                          v1249 = v1446;
                                                          *(_DWORD *)v1446 = v1149[4];
                                                          v1242 = RtlULongLongAdd(v1249, 4uLL, &v1446);
                                                          v1248 = v1246;
                                                          if ( v1242 < 0 )
                                                          {
                                                            goto LABEL_1775;
                                                          }
                                                          memcpy_0((void *)v1446, *((const void **)v1149 + 3), v1149[4]);
                                                          v1242 = RtlULongLongAdd(v1446, v1149[4], &v1446);
                                                          v1248 = v1246;
                                                          if ( v1242 < 0
                                                            || (v1250 = v1446,
                                                                *(_DWORD *)v1446 = v1149[8],
                                                                v1242 = RtlULongLongAdd(v1250, 4uLL, &v1446),
                                                                v1248 = v1246,
                                                                v1242 < 0)
                                                            || (memcpy_0(
                                                                  (void *)v1446,
                                                                  *((const void **)v1149 + 5),
                                                                  v1149[8]),
                                                                v1242 = RtlULongLongAdd(v1446, v1149[8], &v1446),
                                                                v1248 = v1246,
                                                                v1242 < 0) )
                                                          {
LABEL_1775:
                                                            if ( v1248 )
                                                            {
                                                              v1251 = GetProcessHeap();
                                                              HeapFree(v1251, 0, v1246);
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v1443[0] = v1474;
                                                            v1456 = (ULONGLONG)v1246;
                                                          }
LABEL_1517:
                                                          v1163 = v1242 | 0x10000000;
                                                          if ( v1163 < 0 )
                                                          {
                                                            goto LABEL_1521;
                                                          }
                                                          v1475 = 8;
                                                          v1252 = RtlUIntAdd(8u, (UINT)Src, &v1475);
                                                          v1163 = v1252 | 0x10000000;
                                                          if ( v1252 < 0 )
                                                          {
                                                            goto LABEL_1591;
                                                          }
                                                          v1254 = (v1475 + 7) & 0xFFFFFFF8;
                                                          if ( v1254 < v1475 )
                                                          {
                                                            v1163 = -1073741675;
                                                            goto LABEL_1521;
                                                          }
                                                          v1476 = (v1475 + 7) & 0xFFFFFFF8;
                                                          v1456 = v1253;
                                                          v1163 = RtlUIntAdd(v1254, 8u, &v1476);
                                                          if ( v1163 < 0 )
                                                          {
LABEL_1567:
                                                            v1255 = (void *)v1285;
                                                            v734 = 0LL;
                                                            goto LABEL_1523;
                                                          }
                                                          v1456 = v1284;
                                                          v1443[0] = v1286;
                                                          if ( !*(_QWORD *)&v1499[2] || (v1456 = v1284, v1499[0] <= 1) )
                                                          {
                                                            v1163 = -1073741811;
                                                            goto LABEL_1567;
                                                          }
                                                          v1287 = *(_DWORD **)&v1499[2];
                                                          ullAddend = *(_QWORD *)&v1499[2];
                                                          dwBytes = (SIZE_T)v1149;
                                                          lpMem = v751;
                                                          pullResult = (ULONGLONG)v754;
                                                          v1513 = v1285;
                                                          while ( 1 )
                                                          {
                                                            LODWORD(hMem) = *v1287;
                                                            v1288 = RtlULongLongAdd((ULONGLONG)v1287, 4uLL, &ullAddend);
                                                            v1163 = v1288;
                                                            if ( v1290 )
                                                            {
                                                              break;
                                                            }
                                                            if ( v1288 < 0 )
                                                            {
                                                              goto LABEL_1521;
                                                            }
                                                            v1163 = RtlULongLongAdd(
                                                                      ullAddend,
                                                                      (unsigned int)hMem,
                                                                      &ullAddend);
                                                            if ( v1163 < 0 )
                                                            {
                                                              goto LABEL_1521;
                                                            }
                                                            v1287 = (_DWORD *)ullAddend;
                                                          }
                                                          if ( v1288 < 0 )
                                                          {
                                                            goto LABEL_1521;
                                                          }
                                                          v1456 = v1289;
                                                          if ( !*(_QWORD *)&v1499[2] || (v1456 = v1289, v1499[0] <= 2) )
                                                          {
                                                            v1163 = -1073741811;
                                                            goto LABEL_1521;
                                                          }
                                                          v1291 = *(_DWORD **)&v1499[2];
                                                          v1292 = 0;
                                                          ullAddend = *(_QWORD *)&v1499[2];
                                                          while ( v1292 < 2 )
                                                          {
                                                            LODWORD(v1451) = *v1291;
                                                            v1163 = RtlULongLongAdd((ULONGLONG)v1291, 4uLL, &ullAddend);
                                                            if ( v1163 < 0 )
                                                            {
                                                              goto LABEL_1521;
                                                            }
                                                            v1163 = RtlULongLongAdd(
                                                                      ullAddend,
                                                                      (unsigned int)v1451,
                                                                      &ullAddend);
                                                            if ( v1163 < 0 )
                                                            {
                                                              goto LABEL_1521;
                                                            }
                                                            v1291 = (_DWORD *)ullAddend;
                                                            v1292 = v1293 + 1;
                                                          }
                                                          v1163 = RtlULongLongAdd((ULONGLONG)v1291, 4uLL, &ullAddend);
                                                          if ( v1163 < 0 )
                                                          {
                                                            goto LABEL_1521;
                                                          }
                                                          v1456 = v1294;
                                                          LODWORD(v1451) = 4;
                                                          v1163 = RtlUIntAdd(4u, v1476, (UINT *)&v1451);
                                                          if ( v1163 < 0
                                                            || (v1163 = RtlUIntAdd(v1451, v1295, (UINT *)&v1451),
                                                                v1163 < 0)
                                                            || (v1163 = RtlUIntAdd(v1451, (UINT)hMem, (UINT *)&v1451),
                                                                v1163 < 0)
                                                            || (v1163 = RtlUIntAdd(v1451, 4u, (UINT *)&v1451), v1163 < 0)
                                                            || (v1163 = RtlUIntAdd(v1451, v1296, (UINT *)&v1451),
                                                                v1163 < 0) )
                                                          {
LABEL_1591:
                                                            v734 = 0LL;
                                                            if ( v1163 >= 0 )
                                                            {
                                                              v1299 = v1449;
                                                              goto LABEL_1593;
                                                            }
                                                            goto LABEL_1522;
                                                          }
                                                          v1299 = v1451;
                                                          v1456 = v1297;
                                                          if ( (unsigned int)v1451 > 0x400000 )
                                                          {
                                                            v1163 = -2147418113;
                                                            goto LABEL_1521;
                                                          }
                                                          v1443[0] = v1298;
LABEL_1593:
                                                          v1300 = GetProcessHeap();
                                                          v1301 = HeapAlloc(v1300, 8u, v1299);
                                                          v1302 = v1452;
                                                          if ( v1301 )
                                                          {
                                                            v1302 = (ULONGLONG)v1301;
                                                          }
                                                          v1452 = v1302;
                                                          v1163 = v1301 != 0LL ? 0x10000000 : -805306345;
                                                          if ( !v1301 )
                                                          {
                                                            goto LABEL_1521;
                                                          }
                                                          v1492 = 0LL;
                                                          v1507 = 0LL;
                                                          v1508 = 0LL;
                                                          if ( !v1456 || !v1302 )
                                                          {
                                                            v1163 = -2147024809;
                                                            goto LABEL_1521;
                                                          }
                                                          *(_QWORD *)&v1507 = v1456;
                                                          LODWORD(v1508) = v1443[0];
                                                          *((_QWORD *)&v1507 + 1) = v1302;
                                                          *(_QWORD *)((char *)&v1508 + 4) = v1299;
                                                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1492)
                                                            && (v1304 = GetProcAddress(
                                                                          v1492,
                                                                          "NtQuerySystemInformation")) != 0LL )
                                                          {
                                                            v1305 = v1304(134LL, &v1507);
                                                            v1163 = v1305 | 0x10000000;
                                                            if ( v1305 >= 0 )
                                                            {
                                                              v1299 = DWORD1(v1508);
                                                              goto LABEL_1611;
                                                            }
                                                            v734 = 0LL;
                                                          }
                                                          else
                                                          {
                                                            v1303 = GetLastError();
                                                            v734 = 0LL;
                                                            v1163 = v1303;
                                                            if ( v1303 > 0 )
                                                            {
                                                              v1163 = (unsigned __int16)v1303 | 0x80070000;
                                                            }
                                                            if ( v1163 >= 0 )
                                                            {
                                                              v1163 = -2147467259;
                                                            }
                                                          }
                                                          if ( v1163 == -805306333 )
                                                          {
                                                            v1163 = -2147024774;
                                                            goto LABEL_1522;
                                                          }
                                                          if ( v1163 < 0 )
                                                          {
                                                            goto LABEL_1522;
                                                          }
LABEL_1611:
                                                          ullAddend = 0LL;
                                                          LODWORD(hMem) = 0;
                                                          v1510 = v1452;
                                                          if ( v1299 < 4 )
                                                          {
                                                            goto LABEL_1612;
                                                          }
                                                          LODWORD(v1451) = *(_DWORD *)v1452;
                                                          v1306 = RtlULongLongAdd(v1452, 4uLL, &v1510);
                                                          v734 = 0LL;
                                                          v1307 = v1306;
                                                          if ( v1306 >= 0 )
                                                          {
                                                            v1307 = RtlUIntAdd(0, 4u, (UINT *)&hMem);
                                                            if ( v1307 >= 0 )
                                                            {
                                                              if ( v1299 - (unsigned int)hMem < (unsigned int)v1308 )
                                                              {
                                                                goto LABEL_1616;
                                                              }
                                                              v1509 = v1510;
                                                              v1307 = RtlULongLongAdd(v1510, v1308, &v1510);
                                                              if ( v1307 >= 0 )
                                                              {
                                                                v1307 = RtlUIntAdd((UINT)hMem, v1309, (UINT *)&hMem);
                                                                if ( v1307 >= 0 )
                                                                {
                                                                  if ( v1299 - (unsigned int)hMem < 4 )
                                                                  {
                                                                    goto LABEL_1616;
                                                                  }
                                                                  LODWORD(Src) = *(_DWORD *)v1510;
                                                                  v1307 = RtlULongLongAdd(v1510, 4uLL, &v1510);
                                                                  if ( v1307 < 0 )
                                                                  {
                                                                    goto LABEL_1664;
                                                                  }
                                                                  v1307 = RtlUIntAdd((UINT)hMem, 4u, (UINT *)&hMem);
                                                                  if ( v1307 < 0 )
                                                                  {
                                                                    goto LABEL_1664;
                                                                  }
                                                                  if ( v1299 - (unsigned int)hMem < v1310 )
                                                                  {
                                                                    goto LABEL_1616;
                                                                  }
                                                                  v1512 = v1510;
                                                                  v1307 = RtlULongLongAdd(v1510, v1310, &v1510);
                                                                  if ( v1307 < 0 )
                                                                  {
                                                                    goto LABEL_1664;
                                                                  }
                                                                  v1307 = RtlUIntAdd((UINT)hMem, v1311, (UINT *)&hMem);
                                                                  if ( v1307 < 0 )
                                                                  {
                                                                    goto LABEL_1664;
                                                                  }
                                                                  if ( v1299 - (unsigned int)hMem < 4 )
                                                                  {
LABEL_1616:
                                                                    v1163 = -805306306;
                                                                    goto LABEL_1522;
                                                                  }
                                                                  v1439[0] = *(_DWORD *)v1510;
                                                                  v1307 = RtlULongLongAdd(v1510, 4uLL, &v1510);
                                                                  if ( v1307 >= 0 )
                                                                  {
                                                                    v1307 = RtlUIntAdd((UINT)hMem, 4u, (UINT *)&hMem);
                                                                    if ( v1307 >= 0 )
                                                                    {
                                                                      if ( v1299 - (unsigned int)hMem < v1312 )
                                                                      {
                                                                        goto LABEL_1612;
                                                                      }
                                                                      v1307 = RtlUIntAdd(
                                                                                (UINT)hMem,
                                                                                v1312,
                                                                                (UINT *)&hMem);
                                                                      if ( v1307 >= 0 )
                                                                      {
                                                                        if ( v1299 == (_DWORD)hMem
                                                                          && (unsigned int)(v1315 + v1313 + v1314)
                                                                           + 12LL == v1299 )
                                                                        {
                                                                          v1316 = GetProcessHeap();
                                                                          v1317 = HeapAlloc(v1316, 8u, 0x30uLL);
                                                                          v734 = 0LL;
                                                                          v1318 = (ULONGLONG)v1317;
                                                                          if ( !v1317 )
                                                                          {
                                                                            v1307 = STATUS_NO_MEMORY;
                                                                            goto LABEL_1655;
                                                                          }
                                                                          v1307 = 0;
                                                                          if ( v1509 )
                                                                          {
                                                                            v1319 = (unsigned int)v1451;
                                                                            *(_DWORD *)v1318 = v1451;
                                                                            v1320 = v1319;
                                                                            v1445 = v1319;
                                                                            v1321 = GetProcessHeap();
                                                                            v1322 = HeapAlloc(v1321, 8u, v1320);
                                                                            if ( v1322 )
                                                                            {
                                                                              *(_QWORD *)(v1318 + 8) = v1322;
                                                                              v1307 = 0;
                                                                              memcpy_0(
                                                                                v1322,
                                                                                (const void *)v1509,
                                                                                v1445);
                                                                              v734 = 0LL;
                                                                              dwBytes = (SIZE_T)v1149;
                                                                              lpMem = v751;
                                                                              pullResult = (ULONGLONG)v754;
                                                                              goto LABEL_1637;
                                                                            }
LABEL_1644:
                                                                            v1307 = STATUS_NO_MEMORY;
                                                                            v1445 = *(_QWORD *)(v1318 + 8);
                                                                            if ( v1445 )
                                                                            {
                                                                              v1331 = GetProcessHeap();
                                                                              HeapFree(v1331, 0, (LPVOID)v1445);
                                                                              *(_QWORD *)(v1318 + 8) = 0LL;
                                                                            }
                                                                            v1445 = *(_QWORD *)(v1318 + 24);
                                                                            if ( v1445 )
                                                                            {
                                                                              v1332 = GetProcessHeap();
                                                                              HeapFree(v1332, 0, (LPVOID)v1445);
                                                                              *(_QWORD *)(v1318 + 24) = 0LL;
                                                                            }
                                                                            v1445 = *(_QWORD *)(v1318 + 40);
                                                                            if ( v1445 )
                                                                            {
                                                                              v1333 = GetProcessHeap();
                                                                              HeapFree(v1333, 0, (LPVOID)v1445);
                                                                              *(_QWORD *)(v1318 + 40) = 0LL;
                                                                            }
                                                                            v1334 = GetProcessHeap();
                                                                            HeapFree(v1334, 0, (LPVOID)v1318);
                                                                            v734 = 0LL;
LABEL_1655:
                                                                            v1337 = (_QWORD *)ullAddend;
                                                                            v1336 = 0LL;
                                                                            v1445 = 0LL;
                                                                            if ( ullAddend )
                                                                            {
                                                                              v1445 = *(_QWORD *)(ullAddend + 8);
                                                                              if ( v1445 )
                                                                              {
                                                                                v1338 = GetProcessHeap();
                                                                                HeapFree(v1338, 0, (LPVOID)v1445);
                                                                                v1337[1] = 0LL;
                                                                              }
                                                                              v1445 = v1337[3];
                                                                              if ( v1445 )
                                                                              {
                                                                                v1339 = GetProcessHeap();
                                                                                HeapFree(v1339, 0, (LPVOID)v1445);
                                                                                v1337[3] = 0LL;
                                                                              }
                                                                              v1445 = v1337[5];
                                                                              if ( v1445 )
                                                                              {
                                                                                v1340 = GetProcessHeap();
                                                                                HeapFree(v1340, 0, (LPVOID)v1445);
                                                                                v1337[5] = 0LL;
                                                                              }
                                                                              v1341 = GetProcessHeap();
                                                                              HeapFree(v1341, 0, v1337);
                                                                              v734 = 0LL;
                                                                              v1336 = 0LL;
                                                                              v1445 = 0LL;
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            *(_DWORD *)v1317 = 0;
                                                                            v1317[1] = 0LL;
LABEL_1637:
                                                                            v1445 = v1318;
                                                                            if ( v1512 )
                                                                            {
                                                                              v1323 = (unsigned int)Src;
                                                                              *(_DWORD *)(v1318 + 16) = (_DWORD)Src;
                                                                              v1324 = v1323;
                                                                              v1445 = v1323;
                                                                              v1325 = GetProcessHeap();
                                                                              v1326 = HeapAlloc(v1325, 8u, v1324);
                                                                              if ( !v1326 )
                                                                              {
                                                                                goto LABEL_1644;
                                                                              }
                                                                              *(_QWORD *)(v1318 + 24) = v1326;
                                                                              v1307 = 0;
                                                                              memcpy_0(
                                                                                v1326,
                                                                                (const void *)v1512,
                                                                                v1445);
                                                                              v734 = 0LL;
                                                                              v1445 = v1318;
                                                                              v1327 = v1513;
                                                                              dwBytes = (SIZE_T)v1149;
                                                                              lpMem = v751;
                                                                              pullResult = (ULONGLONG)v754;
                                                                            }
                                                                            else
                                                                            {
                                                                              *(_DWORD *)(v1318 + 16) = 0;
                                                                              *(_QWORD *)(v1318 + 24) = 0LL;
                                                                              v1327 = v1513;
                                                                            }
                                                                            if ( v1510 )
                                                                            {
                                                                              v1328 = v1439[0];
                                                                              v1509 = v1439[0];
                                                                              *(_DWORD *)(v1445 + 32) = v1439[0];
                                                                              v1329 = GetProcessHeap();
                                                                              v1330 = HeapAlloc(v1329, 8u, v1328);
                                                                              if ( !v1330 )
                                                                              {
                                                                                v1318 = v1445;
                                                                                goto LABEL_1644;
                                                                              }
                                                                              *(_QWORD *)(v1445 + 40) = v1330;
                                                                              v1307 = 0;
                                                                              memcpy_0(
                                                                                v1330,
                                                                                (const void *)v1510,
                                                                                v1509);
                                                                              v734 = 0LL;
                                                                              v1335 = v1445;
                                                                              dwBytes = (SIZE_T)v1149;
                                                                              lpMem = v751;
                                                                              pullResult = (ULONGLONG)v754;
                                                                              v1513 = v1327;
                                                                            }
                                                                            else
                                                                            {
                                                                              v1335 = v1445;
                                                                              *(_DWORD *)(v1445 + 32) = 0;
                                                                              *(_QWORD *)(v1335 + 40) = 0LL;
                                                                            }
                                                                            v1336 = (unsigned int *)v1335;
                                                                            v1445 = v1335;
                                                                          }
LABEL_1665:
                                                                          v1163 = v1307 | 0x10000000;
                                                                          if ( v1163 < 0 )
                                                                          {
                                                                            goto LABEL_1522;
                                                                          }
                                                                          if ( !v1336
                                                                            || (v1342 = *((_QWORD *)v1336 + 1),
                                                                                (ullAddend = v1342) == 0)
                                                                            || *v1336 == (_DWORD)v734 )
                                                                          {
                                                                            v1163 = -805306355;
                                                                            goto LABEL_1522;
                                                                          }
                                                                          v1510 = *v1336 - 8LL;
                                                                          v1343 = v1510;
                                                                          v1344 = (char *)DirectUI::HAlloc((DirectUI *)v1510);
                                                                          v734 = 0LL;
                                                                          v1448 = (ULONGLONG)v1344;
                                                                          v1345 = (DirectUI *)v1344;
                                                                          if ( !v1344 )
                                                                          {
                                                                            goto LABEL_1695;
                                                                          }
                                                                          v1346 = 0;
                                                                          v1509 = 0x7F1137FAB69605ELL;
                                                                          v1512 = v1342;
                                                                          v1347 = (unsigned __int8 *)v1342;
                                                                          v1446 = (ULONGLONG)v1344;
                                                                          v1348 = v1343 & 7;
                                                                          if ( (v1343 & 7) != 0 )
                                                                          {
                                                                            v1461 = 0;
                                                                            v1349 = 0;
                                                                            v1350 = v1513;
                                                                            v1351 = 0;
                                                                            v1352 = v1445;
                                                                            do
                                                                            {
                                                                              v1353 = *v1347;
                                                                              if ( v1351 >= 4 )
                                                                              {
                                                                                v1461 |= v1353 << v1462;
                                                                              }
                                                                              else
                                                                              {
                                                                                v1349 |= v1353 << (v1462 - 32);
                                                                              }
                                                                              ++v1351;
                                                                              v1462 -= 8;
                                                                              v1347 = (unsigned __int8 *)++v1512;
                                                                            }
                                                                            while ( (int)v1351 < (int)v1348 );
                                                                            LODWORD(hMem) = v1349;
                                                                            v1354 = v1349 ^ 0x92F65A5;
                                                                            v1355 = v1349 ^ 0x92F65A5;
                                                                            v1356 = v1461 ^ 0x699A899C;
                                                                            v1357 = (int)hMem;
                                                                            v1358 = 0;
                                                                            v1359 = v1461 ^ 0x699A899C;
                                                                            v1360 = (char *)v1446;
                                                                            do
                                                                            {
                                                                              v1513 = v1350;
                                                                              v1512 = (size_t)v1347;
                                                                              if ( v1358 >= 4 )
                                                                              {
                                                                                v1359 = (v1359 << 8) | HIBYTE(v1359);
                                                                                v1361 = v1359;
                                                                              }
                                                                              else
                                                                              {
                                                                                v1355 = (v1355 << 8) | HIBYTE(v1355);
                                                                                v1361 = v1355;
                                                                              }
                                                                              *v1360 = v1361;
                                                                              v1350 = v1513;
                                                                              ++v1358;
                                                                              ++v1360;
                                                                              v1347 = (unsigned __int8 *)v1512;
                                                                            }
                                                                            while ( v1358 < (int)v1348 );
                                                                            v22 = puResult[0];
                                                                            v1344 = v1360;
                                                                            v1346 = 0;
                                                                            v1345 = (DirectUI *)v1448;
                                                                            LODWORD(hMem) = v1357;
                                                                            v1343 = v1510;
                                                                            v1445 = v1352;
                                                                            dwBytes = (SIZE_T)v1149;
                                                                            pullResult = (ULONGLONG)v754;
                                                                            lpMem = v751;
                                                                            if ( v1348 <= 4 )
                                                                            {
                                                                              v1362 = 0;
                                                                              if ( v1348 < 4 )
                                                                              {
                                                                                v1354 = v1354 >> (8 * (4 - v1348)) << (8 * (4 - v1348));
                                                                              }
                                                                            }
                                                                            else
                                                                            {
                                                                              v1362 = v1356 >> (8 * (8 - v1348)) << (8 * (8 - v1348));
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            LODWORD(hMem) = 0;
                                                                            v1362 = 0;
                                                                            v1354 = 0;
                                                                          }
                                                                          v1446 = v1343 >> 3;
                                                                          if ( v1343 >> 3 )
                                                                          {
                                                                            v1363 = HIDWORD(v1509);
                                                                            v1364 = v1344 + 7;
                                                                            v1365 = HIDWORD(v1509) ^ 0xAB69605E;
                                                                            v1366 = (int)hMem;
                                                                            v1367 = (unsigned __int8 *)(v1512 + 2);
                                                                            v1368 = v1446;
                                                                            LODWORD(Src) = WORD1(v1509);
                                                                            v1369 = WORD2(v1509);
                                                                            v1439[0] = 24670;
                                                                            LODWORD(v1451) = WORD2(v1509);
                                                                            do
                                                                            {
                                                                              v1370 = *(v1367 - 1) | (*(v1367 - 2) << 8);
                                                                              v1371 = v1367[2] << 8;
                                                                              v1372 = *v1367;
                                                                              v1367 += 8;
                                                                              v1373 = *(v1367 - 7) | ((v1372 | (v1370 << 8)) << 8);
                                                                              v1374 = v1373 ^ v1354;
                                                                              v1375 = *(v1367 - 3) | ((*(v1367 - 4) | ((*(v1367 - 5) | v1371) << 8)) << 8);
                                                                              v1376 = v1374 ^ v1363 ^ 0xAB69605E ^ v1375 ^ v1362;
                                                                              v1377 = (__ROR4__(v1376, 22)
                                                                                     + v1369
                                                                                     * __ROR4__(v1376 + 1419157410, 27)) ^ v1374;
                                                                              v1378 = (WORD1(v1509)
                                                                                     * __ROR4__(v1363 + v1377, 9)
                                                                                     - __ROR4__(v1377, 30)) ^ v1376;
                                                                              v1379 = (v1439[0] * (v1378 - v1369)
                                                                                     - (v1378 >> 13)) ^ v1377;
                                                                              v1380 = (HIWORD(v1509)
                                                                                     * __ROR4__(
                                                                                         v1379 ^ WORD1(v1509),
                                                                                         26)
                                                                                     - __ROR4__(v1379, 30)) ^ v1378;
                                                                              v1381 = (v1363 - (v1380 ^ 0xAB69605E)) ^ v1379;
                                                                              v1382 = ((_DWORD)Src * (v1381 ^ v1369)) ^ __ROR4__(v1381, 6) ^ v1380;
                                                                              v1383 = (__ROR4__(v1382, 30)
                                                                                     + v1439[0]
                                                                                     * __ROR4__(v1363 + v1382, 15)) ^ v1381;
                                                                              v1384 = (HIWORD(v1509)
                                                                                     * __ROR4__(v1383 + 1419157410, 14)
                                                                                     - __ROR4__(v1383, 24)) ^ v1382;
                                                                              v1385 = __ROR4__(v1384, 10) ^ (v1369 * __ROR4__(v1384 ^ 0xAB69605E, 12)) ^ v1383;
                                                                              v1386 = (v1385 >> 10) ^ (WORD1(v1509) * (v1385 ^ HIWORD(v1509))) ^ v1384;
                                                                              v1387 = (HIWORD(v1509)
                                                                                     * (v1439[0] + __ROR4__(~v1386, 5))) ^ v1385;
                                                                              v1388 = (v1387 - HIWORD(v1509)) ^ 0xAB69605E ^ v1386;
                                                                              v1389 = ((v1388 >> 2)
                                                                                     + v1369
                                                                                     * __ROR4__(
                                                                                         v1388 ^ HIWORD(v1509),
                                                                                         30)) ^ v1387;
                                                                              v1390 = (__ROR4__(v1389, 25)
                                                                                     + WORD1(v1509)
                                                                                     * __ROR4__(v1389 - v1363, 6)) ^ v1388;
                                                                              v1391 = (v1439[0] * (v1390 ^ v1369)
                                                                                     + __ROR4__(v1390, 9)) ^ v1389;
                                                                              v1392 = (__ROR4__(v1391, 25)
                                                                                     + HIWORD(v1509)
                                                                                     * __ROR4__(
                                                                                         v1391 ^ WORD1(v1509),
                                                                                         27)) ^ v1390;
                                                                              v1393 = v1392 ^ v1391 ^ v1365;
                                                                              v1394 = (v1451
                                                                                     * (__ROR4__(v1393, 3) - WORD1(v1509))) ^ v1392;
                                                                              v1395 = (v1439[0]
                                                                                     * __ROR4__(v1394 - v1363, 1)
                                                                                     - __ROR4__(v1394, 6)) ^ v1393;
                                                                              v1396 = (__ROR4__(v1395, 18)
                                                                                     + HIWORD(v1509)
                                                                                     * __ROR4__(v1395 - 1419157410, 29)) ^ v1394;
                                                                              v1397 = (v1451
                                                                                     * __ROR4__(v1396 - 1419157410, 17)
                                                                                     - __ROR4__(v1396, 14)) ^ v1395;
                                                                              v1398 = (v1397 >> 3) ^ (WORD1(v1509) * (v1397 ^ v1439[0])) ^ v1396;
                                                                              v1399 = v1398 ^ v1363;
                                                                              v1400 = v1398;
                                                                              v1401 = v1461 ^ v1398;
                                                                              LODWORD(hMem) = v1401;
                                                                              v1461 = v1375;
                                                                              v1354 = v1366 ^ v1397 ^ __ROR4__(v1400, 30) ^ (v1439[0] * __ROR4__(v1399, 28));
                                                                              *(v1364 - 4) = v1354;
                                                                              *v1364 = v1401;
                                                                              v1364 += 8;
                                                                              v1366 = v1373;
                                                                              *(v1364 - 13) = (unsigned __int64)v1354 >> 8;
                                                                              *(v1364 - 9) = BYTE1(v1401);
                                                                              v1402 = (((v1401 >> 8) | (v1401 << 24)) >> 8) | (((v1401 >> 8) | (v1401 << 24)) << 24);
                                                                              v1369 = v1451;
                                                                              *(v1364 - 14) = (unsigned __int16)((unsigned __int64)v1354 >> 8) >> 8;
                                                                              *(v1364 - 10) = (unsigned __int16)(v1401 >> 8) >> 8;
                                                                              *(v1364 - 15) = __ROR4__(
                                                                                                ((((unsigned __int64)v1354 >> 8) | (v1354 << 24)) >> 8) | ((((unsigned __int64)v1354 >> 8) | (v1354 << 24)) << 24),
                                                                                                8);
                                                                              v1362 = (unsigned int)hMem;
                                                                              *(v1364 - 11) = __ROR4__(v1402, 8);
                                                                              --v1368;
                                                                            }
                                                                            while ( v1368 );
                                                                            v1346 = 0;
                                                                            v22 = puResult[0];
                                                                            v751 = lpMem;
                                                                            v754 = (void *)pullResult;
                                                                            v1149 = (unsigned int *)dwBytes;
                                                                            v1345 = (DirectUI *)v1448;
                                                                            v1343 = v1510;
                                                                          }
                                                                          for ( i10 = 0LL; i10 < v1343; ++i10 )
                                                                          {
                                                                            v1346 ^= *((_BYTE *)v1345 + i10);
                                                                          }
                                                                          lpMem = (LPVOID)v1513;
                                                                          v1404 = v1445;
                                                                          pullResult = v1456;
                                                                          if ( v1346 != *(_QWORD *)(v1510 + ullAddend) )
                                                                          {
                                                                            DirectUI::HFree(v1345, (void *)ullAddend);
                                                                            v734 = 0LL;
LABEL_1695:
                                                                            v1163 = -805306367;
                                                                            v1448 = 0LL;
LABEL_1522:
                                                                            v1255 = (void *)v1513;
LABEL_1523:
                                                                            if ( v1255 )
                                                                            {
LABEL_1524:
                                                                              v1256 = GetProcessHeap();
                                                                              HeapFree(v1256, 0, v1255);
                                                                              v734 = 0LL;
                                                                            }
                                                                            if ( v1149 )
                                                                            {
                                                                              v1257 = (void *)*((_QWORD *)v1149 + 1);
                                                                              if ( v1257 )
                                                                              {
                                                                                v1258 = GetProcessHeap();
                                                                                HeapFree(v1258, 0, v1257);
                                                                                *((_QWORD *)v1149 + 1) = 0LL;
                                                                              }
                                                                              v1259 = (void *)*((_QWORD *)v1149 + 3);
                                                                              if ( v1259 )
                                                                              {
                                                                                v1260 = GetProcessHeap();
                                                                                HeapFree(v1260, 0, v1259);
                                                                                *((_QWORD *)v1149 + 3) = 0LL;
                                                                              }
                                                                              v1261 = (void *)*((_QWORD *)v1149 + 5);
                                                                              if ( v1261 )
                                                                              {
                                                                                v1262 = GetProcessHeap();
                                                                                HeapFree(v1262, 0, v1261);
                                                                                *((_QWORD *)v1149 + 5) = 0LL;
                                                                              }
                                                                              v1263 = GetProcessHeap();
                                                                              HeapFree(v1263, 0, v1149);
                                                                              v734 = 0LL;
                                                                            }
                                                                            v1264 = (void *)v1456;
                                                                            if ( v1456 )
                                                                            {
                                                                              v1265 = GetProcessHeap();
                                                                              HeapFree(v1265, 0, v1264);
                                                                              v734 = 0LL;
                                                                            }
                                                                            v1266 = (void *)v1452;
                                                                            if ( v1452 )
                                                                            {
                                                                              v1267 = GetProcessHeap();
                                                                              HeapFree(v1267, 0, v1266);
                                                                              v734 = 0LL;
                                                                            }
                                                                            v1268 = (_QWORD *)v1445;
                                                                            if ( v1445 )
                                                                            {
                                                                              v1269 = *(void **)(v1445 + 8);
                                                                              if ( v1269 )
                                                                              {
                                                                                v1270 = GetProcessHeap();
                                                                                HeapFree(v1270, 0, v1269);
                                                                                v1268[1] = 0LL;
                                                                              }
                                                                              v1271 = (void *)v1268[3];
                                                                              if ( v1271 )
                                                                              {
                                                                                v1272 = GetProcessHeap();
                                                                                HeapFree(v1272, 0, v1271);
                                                                                v1268[3] = 0LL;
                                                                              }
                                                                              v1273 = (void *)v1268[5];
                                                                              if ( v1273 )
                                                                              {
                                                                                v1274 = GetProcessHeap();
                                                                                HeapFree(v1274, 0, v1273);
                                                                                v1268[5] = 0LL;
                                                                              }
                                                                              v1275 = GetProcessHeap();
                                                                              HeapFree(v1275, 0, v1268);
                                                                              v734 = 0LL;
                                                                            }
                                                                            v1276 = (void *)v1448;
                                                                            if ( v1448 )
                                                                            {
                                                                              v1277 = GetProcessHeap();
                                                                              HeapFree(v1277, 0, v1276);
                                                                              v734 = 0LL;
                                                                            }
                                                                            if ( v1163 >= 0 )
                                                                            {
                                                                              if ( LODWORD(v1500[0]) )
                                                                              {
                                                                                v1278 = (_DWORD *)v1500[1];
                                                                                if ( v1500[1] )
                                                                                {
                                                                                  pullResult = v1500[1];
                                                                                  if ( RtlULongLongAdd(
                                                                                         v1500[1],
                                                                                         4uLL,
                                                                                         &pullResult) >= 0 )
                                                                                  {
                                                                                    v1281 = (_DWORD *)pullResult;
                                                                                    if ( *v1278 == (_DWORD)v734 )
                                                                                    {
                                                                                      v1281 = v734;
                                                                                    }
                                                                                    if ( *v1278 == (_DWORD)v1280
                                                                                      && *v1281 >= (int)v734
                                                                                      && v1278
                                                                                      && v1279 > 1 )
                                                                                    {
                                                                                      for ( pullResult = (ULONGLONG)v1278;
                                                                                            ;
                                                                                            v1278 = (_DWORD *)pullResult )
                                                                                      {
                                                                                        v1282 = RtlULongLongAdd(
                                                                                                  (ULONGLONG)v1278,
                                                                                                  v1280,
                                                                                                  &pullResult);
                                                                                        if ( v1283
                                                                                          || v1282 < 0
                                                                                          || RtlULongLongAdd(
                                                                                               pullResult,
                                                                                               (unsigned int)*v1278,
                                                                                               &pullResult) < 0 )
                                                                                        {
                                                                                          break;
                                                                                        }
                                                                                      }
                                                                                    }
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
LABEL_1738:
                                                                            v1422 = *(void **)&v1499[2];
                                                                            v1499[1] = (unsigned int)v734;
                                                                            v1499[0] = (unsigned int)v734;
                                                                            if ( *(_QWORD *)&v1499[2] )
                                                                            {
                                                                              v1423 = GetProcessHeap();
                                                                              HeapFree(v1423, 0, v1422);
                                                                              v734 = 0LL;
                                                                              *(_QWORD *)&v1499[2] = 0LL;
                                                                            }
                                                                            v1424 = (void *)v1500[1];
                                                                            HIDWORD(v1500[0]) = (_DWORD)v734;
                                                                            LODWORD(v1500[0]) = (_DWORD)v734;
                                                                            if ( v1500[1] )
                                                                            {
                                                                              v1425 = GetProcessHeap();
                                                                              HeapFree(v1425, 0, v1424);
                                                                              v734 = 0LL;
                                                                              v1500[1] = 0LL;
                                                                            }
                                                                            if ( v754 )
                                                                            {
                                                                              v1426 = GetProcessHeap();
                                                                              HeapFree(v1426, 0, v754);
                                                                              v734 = 0LL;
                                                                            }
                                                                            if ( v751 )
                                                                            {
                                                                              v1427 = GetProcessHeap();
                                                                              HeapFree(v1427, 0, v751);
                                                                              v734 = 0LL;
                                                                            }
LABEL_1746:
                                                                            v731 = v1470;
                                                                            v1428 = v734;
                                                                            v732 = (int *)Size;
LABEL_1748:
                                                                            LODWORD(v17) = v1478;
                                                                            if ( v1428 )
                                                                            {
                                                                              LocalFree(v1428);
                                                                              LODWORD(v734) = 0;
                                                                            }
LABEL_1750:
                                                                            if ( v22 >= 0 && v731 == 4 )
                                                                            {
                                                                              v1429 = *v732;
                                                                            }
                                                                            else
                                                                            {
                                                                              v1429 = v1479;
                                                                            }
                                                                            if ( v732 )
                                                                            {
                                                                              LocalFree(v732);
                                                                              LODWORD(v734) = 0;
                                                                            }
                                                                            v1430 = VolumeFlags;
                                                                            if ( (VolumeFlags & 0x20000) != 0 )
                                                                            {
                                                                              v1431 = SHRestricted(REST_NOENCRYPTION);
                                                                              v1432 = v1484;
                                                                              LODWORD(v734) = 0;
                                                                              if ( !v1431 )
                                                                              {
                                                                                if ( (_DWORD)v17 )
                                                                                {
                                                                                  *((_BYTE *)v1484 + 40) = 1;
                                                                                }
                                                                                if ( v1429 )
                                                                                {
                                                                                  *((_BYTE *)v1432 + 41) = 1;
                                                                                }
                                                                              }
                                                                            }
                                                                            else
                                                                            {
                                                                              v1432 = v1484;
                                                                            }
                                                                            *((_BYTE *)v1432 + 42) = (_BYTE)v734;
                                                                            if ( *((_BYTE *)v1432 + 40) != (_BYTE)v734
                                                                              || *((_BYTE *)v1432 + 41) != (_BYTE)v734
                                                                              || *(_DWORD *)(*((_QWORD *)v1432 + 161)
                                                                                           + 660LL) != (_DWORD)v734 )
                                                                            {
                                                                              *((_BYTE *)v1432 + 42) = 1;
                                                                            }
                                                                            if ( (v1430 & 0x40) != 0 )
                                                                            {
                                                                              *((_DWORD *)v1432 + 11) = 1;
                                                                            }
                                                                            return 0LL;
                                                                          }
                                                                          ullAddend = (ULONGLONG)v1345;
                                                                          LODWORD(hMem) = 0;
                                                                          if ( (unsigned int)v1510 < 4 )
                                                                          {
                                                                            v1255 = lpMem;
                                                                            goto LABEL_1732;
                                                                          }
                                                                          LODWORD(v1451) = *(_DWORD *)v1345;
                                                                          v1405 = RtlULongLongAdd(
                                                                                    (ULONGLONG)v1345,
                                                                                    4uLL,
                                                                                    &ullAddend);
                                                                          v1255 = lpMem;
                                                                          v1406 = v1405;
                                                                          v1456 = pullResult;
                                                                          v1448 = v1407;
                                                                          v1445 = v1408;
                                                                          if ( v1405 >= 0 )
                                                                          {
                                                                            v1406 = RtlUIntAdd(0, 4u, (UINT *)&hMem);
                                                                            v1456 = pullResult;
                                                                            v1448 = (ULONGLONG)v1345;
                                                                            v1445 = v1404;
                                                                            if ( v1406 >= 0 )
                                                                            {
                                                                              if ( (unsigned int)(v1510 - (_DWORD)hMem) < 4 )
                                                                              {
                                                                                v1456 = pullResult;
                                                                                goto LABEL_1733;
                                                                              }
                                                                              LODWORD(Src) = *(_DWORD *)ullAddend;
                                                                              v1406 = RtlULongLongAdd(
                                                                                        ullAddend,
                                                                                        4uLL,
                                                                                        &ullAddend);
                                                                              v1448 = v1409;
                                                                              v1456 = pullResult;
                                                                              v1445 = v1410;
                                                                              if ( v1406 >= 0 )
                                                                              {
                                                                                v1406 = RtlUIntAdd(
                                                                                          (UINT)hMem,
                                                                                          4u,
                                                                                          (UINT *)&hMem);
                                                                                v1448 = (ULONGLONG)v1345;
                                                                                v1456 = pullResult;
                                                                                v1445 = v1404;
                                                                                if ( v1406 >= 0 )
                                                                                {
                                                                                  if ( (int)v1510 - (int)hMem < (unsigned int)Src )
                                                                                  {
                                                                                    goto LABEL_1732;
                                                                                  }
                                                                                  v1406 = RtlUIntAdd(
                                                                                            (UINT)hMem,
                                                                                            (UINT)Src,
                                                                                            (UINT *)&hMem);
                                                                                  v1448 = (ULONGLONG)v1345;
                                                                                  v1456 = pullResult;
                                                                                  v1445 = v1404;
                                                                                  if ( v1406 >= 0 )
                                                                                  {
                                                                                    if ( (unsigned __int64)v1345
                                                                                       + (unsigned int)v1510 >= (unsigned int)Src + ullAddend
                                                                                      && (unsigned __int64)v1345
                                                                                       + (unsigned int)v1510
                                                                                       - ullAddend
                                                                                       - (unsigned int)Src < 8 )
                                                                                    {
                                                                                      v1510 = 0LL;
                                                                                      v1406 = 0;
                                                                                      v1509 = 0LL;
                                                                                      v1512 = 0LL;
                                                                                      v1446 = 0LL;
                                                                                      LODWORD(hMem) = 0;
                                                                                      v1448 = (ULONGLONG)v1345;
                                                                                      v1445 = v1404;
                                                                                      v1456 = pullResult;
                                                                                      if ( !ullAddend )
                                                                                      {
                                                                                        goto LABEL_1720;
                                                                                      }
                                                                                      v1514 = ullAddend;
                                                                                      v1406 = RtlULongLongAdd(
                                                                                                ullAddend,
                                                                                                (unsigned int)Src,
                                                                                                &v1509);
                                                                                      v1448 = v1412;
                                                                                      v1445 = v1411;
                                                                                      v1456 = pullResult;
                                                                                      if ( v1406 >= 0 )
                                                                                      {
                                                                                        v734 = 0LL;
                                                                                        v1448 = v1412;
                                                                                        v1413 = v1509;
                                                                                        v1445 = v1411;
                                                                                        v1414 = v1514;
                                                                                        v1456 = pullResult;
                                                                                        while ( v1414 < v1413 )
                                                                                        {
                                                                                          v1406 = RtlULongLongAdd(
                                                                                                    v1414,
                                                                                                    4uLL,
                                                                                                    &v1512);
                                                                                          if ( v1406 < 0 )
                                                                                          {
                                                                                            goto LABEL_1729;
                                                                                          }
                                                                                          if ( v1512 > v1416 )
                                                                                          {
                                                                                            goto LABEL_1718;
                                                                                          }
                                                                                          v1417 = *v1415;
                                                                                          v1439[0] = (unsigned int)v734;
                                                                                          v1406 = RtlUIntAdd(
                                                                                                    4u,
                                                                                                    v1417,
                                                                                                    v1439);
                                                                                          if ( v1406 < 0 )
                                                                                          {
                                                                                            goto LABEL_1735;
                                                                                          }
                                                                                          v1406 = RtlULongLongAdd(
                                                                                                    v1418,
                                                                                                    v1439[0],
                                                                                                    &v1446);
                                                                                          if ( v1406 < 0 )
                                                                                          {
                                                                                            goto LABEL_1729;
                                                                                          }
                                                                                          v1414 = v1446;
                                                                                          if ( v1446 > v1413 )
                                                                                          {
                                                                                            goto LABEL_1718;
                                                                                          }
                                                                                          LODWORD(hMem) = (_DWORD)hMem + 1;
                                                                                        }
                                                                                        if ( v1414 != v1413 )
                                                                                        {
LABEL_1718:
                                                                                          v1406 = STATUS_INVALID_PARAMETER;
                                                                                          goto LABEL_1735;
                                                                                        }
LABEL_1720:
                                                                                        v1419 = (unsigned int)Src;
                                                                                        if ( (_DWORD)Src )
                                                                                        {
                                                                                          v1420 = GetProcessHeap();
                                                                                          v1421 = HeapAlloc(
                                                                                                    v1420,
                                                                                                    8u,
                                                                                                    (unsigned int)v1419);
                                                                                          v1510 = (SIZE_T)v1421;
                                                                                          if ( v1421 )
                                                                                          {
                                                                                            v1406 = 0;
                                                                                            goto LABEL_1726;
                                                                                          }
                                                                                          v1406 = STATUS_NO_MEMORY;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v1421 = (void *)v1510;
LABEL_1726:
                                                                                          if ( ullAddend )
                                                                                          {
                                                                                            memcpy_0(
                                                                                              v1421,
                                                                                              (const void *)ullAddend,
                                                                                              v1419);
                                                                                          }
                                                                                          v1500[1] = v1510;
                                                                                          v1500[0] = __PAIR64__(v1419, (unsigned int)hMem);
                                                                                        }
                                                                                      }
LABEL_1729:
                                                                                      v734 = 0LL;
                                                                                      if ( v1406 >= 0
                                                                                        && (_DWORD)v1451 != LODWORD(v1500[0]) )
                                                                                      {
                                                                                        v1406 = STATUS_DATA_ERROR;
                                                                                      }
LABEL_1735:
                                                                                      v1163 = v1406 | 0x10000000;
                                                                                      goto LABEL_1523;
                                                                                    }
LABEL_1732:
                                                                                    v1456 = pullResult;
LABEL_1733:
                                                                                    v1406 = STATUS_DATA_ERROR;
                                                                                    v1445 = v1404;
                                                                                    v1448 = (ULONGLONG)v1345;
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                          v734 = 0LL;
                                                                          goto LABEL_1735;
                                                                        }
LABEL_1612:
                                                                        v1163 = -805306306;
LABEL_1521:
                                                                        v734 = 0LL;
                                                                        goto LABEL_1522;
                                                                      }
                                                                    }
                                                                  }
                                                                  v734 = 0LL;
                                                                }
                                                              }
                                                            }
                                                          }
LABEL_1664:
                                                          v1336 = (unsigned int *)v1445;
                                                          goto LABEL_1665;
                                                        }
                                                        v566 = (void *)pullResult;
                                                        v356 = v716;
LABEL_833:
                                                        v707 = Size;
                                                        v1513 = v711;
LABEL_826:
                                                        v1452 = v706;
                                                        v708 = STATUS_DATA_ERROR;
                                                        v1445 = (ULONGLONG)v651;
                                                        lpMem = v566;
                                                        dwBytes = v707;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              v546 = 0LL;
                                              goto LABEL_828;
                                            }
                                          }
LABEL_702:
                                          v449 = -1073741811;
                                        }
LABEL_659:
                                        v566 = lpMem;
                                        goto LABEL_660;
                                      }
                                    }
LABEL_658:
                                    v546 = 0LL;
                                    goto LABEL_659;
                                  }
                                }
LABEL_617:
                                v522 = Size;
                                v523 = -1073741801;
                                pullResult = *(_QWORD *)(Size + 8);
                                if ( pullResult )
                                {
                                  v524 = GetProcessHeap();
                                  HeapFree(v524, 0, (LPVOID)pullResult);
                                  v522 = Size;
                                  *(_QWORD *)(Size + 8) = 0LL;
                                }
                                pullResult = *(_QWORD *)(v522 + 24);
                                if ( pullResult )
                                {
                                  v525 = GetProcessHeap();
                                  HeapFree(v525, 0, (LPVOID)pullResult);
                                  v522 = Size;
                                  *(_QWORD *)(Size + 24) = 0LL;
                                }
                                pullResult = *(_QWORD *)(v522 + 40);
                                if ( pullResult )
                                {
                                  v526 = GetProcessHeap();
                                  HeapFree(v526, 0, (LPVOID)pullResult);
                                  *(_QWORD *)(Size + 40) = 0LL;
                                }
                                v527 = GetProcessHeap();
                                HeapFree(v527, 0, (LPVOID)Size);
                              }
                              else
                              {
                                v523 = -1073741801;
                              }
                              v529 = v1513;
                              goto LABEL_627;
                            }
LABEL_47:
                            v23 = -1073741789;
                            goto LABEL_443;
                          }
                          v23 = -1073741675;
LABEL_513:
                          LODWORD(ullAugend) = v23;
                          goto LABEL_444;
                        }
                      }
                    }
                  }
                }
                goto LABEL_442;
              }
              v183 = *(unsigned int *)v178;
              v178 = -1LL;
              v184 = v182 + v183;
              v1451 = v179;
              v1445 = v74;
              v1446 = v181;
              if ( v184 >= v182 )
              {
                v178 = v184;
              }
              v23 = v184 < v182 ? 0xC0000095 : 0;
              LODWORD(ullAugend) = v23;
              if ( v184 < v182 )
              {
                goto LABEL_256;
              }
              v180 = v1439[0] + 1;
            }
            v1439[0] = *(_DWORD *)v178;
            v23 = RtlULongLongAdd(v178, 4uLL, &pullResult);
            LODWORD(ullAugend) = v23;
            if ( v23 < 0 )
            {
              goto LABEL_256;
            }
            v181 = v1446;
            if ( !*(_QWORD *)&uAugend[2] || uAugend[0] <= 2 )
            {
LABEL_212:
              v23 = -1073741811;
              goto LABEL_349;
            }
            v185 = *(_QWORD *)&uAugend[2];
            v186 = v1451;
            for ( i11 = 0; ; i11 = v1443[0] + 1 )
            {
              v1443[0] = i11;
              if ( i11 >= 2 )
              {
                break;
              }
              v188 = v185 + 4;
              v1445 = v74;
              v1451 = v186;
              if ( v185 + 4 < v185 )
              {
                v23 = -1073741675;
                goto LABEL_288;
              }
              v189 = *(unsigned int *)v185;
              v185 = -1LL;
              v190 = v188 + v189;
              v1446 = v181;
              if ( v190 >= v188 )
              {
                v185 = v190;
              }
              v23 = v190 < v188 ? 0xC0000095 : 0;
              LODWORD(ullAugend) = v23;
              if ( v190 < v188 )
              {
                v1445 = v74;
                goto LABEL_256;
              }
            }
            v1443[0] = *(_DWORD *)v185;
            v23 = RtlULongLongAdd(v185, 4uLL, &pullResult);
            LODWORD(ullAugend) = v23;
            if ( v23 < 0 )
            {
              goto LABEL_256;
            }
            puResult[0] = 4;
            LODWORD(ullAugend) = RtlUIntAdd(4u, v191, puResult);
            v23 = ullAugend;
            if ( (ullAugend & 0x80000000) != 0LL )
            {
              goto LABEL_256;
            }
            v23 = RtlUIntAdd(puResult[0], v192, puResult);
            LODWORD(ullAugend) = v23;
            if ( v23 < 0 )
            {
              goto LABEL_256;
            }
            v23 = RtlUIntAdd(puResult[0], v1439[0], puResult);
            LODWORD(ullAugend) = v23;
            if ( v23 < 0 )
            {
              goto LABEL_256;
            }
            v23 = RtlUIntAdd(puResult[0], 4u, puResult);
            LODWORD(ullAugend) = v23;
            if ( v23 < 0 )
            {
              goto LABEL_256;
            }
            v23 = RtlUIntAdd(puResult[0], v1443[0], puResult);
            LODWORD(ullAugend) = v23;
            if ( v23 < 0 )
            {
              goto LABEL_256;
            }
            v1446 = v193;
            if ( puResult[0] > 0x400000 )
            {
              v23 = -2147418113;
              goto LABEL_349;
            }
            uAddend[0] = puResult[0];
            v194 = puResult[0];
            v195 = GetProcessHeap();
            v196 = HeapAlloc(v195, 8u, v194);
            v1512 = (size_t)v196;
            v23 = v196 != 0LL ? 0x10000000 : -805306345;
            LODWORD(ullAugend) = v23;
            if ( !v196 )
            {
LABEL_255:
              v74 = v1445;
              goto LABEL_256;
            }
            phModule = 0LL;
            v1501 = 0LL;
            v1502 = 0LL;
            if ( !v1446 )
            {
              v23 = -2147024809;
              goto LABEL_254;
            }
            LODWORD(v1502) = v1449;
            *(_QWORD *)((char *)&v1502 + 4) = uAddend[0];
            *(_QWORD *)&v1501 = v1446;
            *((_QWORD *)&v1501 + 1) = v196;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (v198 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v199 = v198(134LL, &v1501);
              v23 = v199 | 0x10000000;
              LODWORD(ullAugend) = v199 | 0x10000000;
              if ( v199 >= 0 )
              {
                v200 = DWORD1(v1502);
                uAddend[0] = DWORD1(v1502);
                goto LABEL_282;
              }
            }
            else
            {
              v23 = GetLastError();
              LODWORD(ullAugend) = v23;
              v197 = v23 < 0;
              if ( v23 > 0 )
              {
                v23 = (unsigned __int16)v23 | 0x80070000;
                LODWORD(ullAugend) = v23;
                v197 = v23 < 0;
              }
              if ( !v197 )
              {
                v23 = -2147467259;
                LODWORD(ullAugend) = -2147467259;
              }
            }
            if ( v23 == -805306333 )
            {
              v23 = -2147024774;
              goto LABEL_254;
            }
            if ( v23 < 0 )
            {
              goto LABEL_255;
            }
            v200 = uAddend[0];
LABEL_282:
            pullResult = 0LL;
            if ( v200 < 4 )
            {
              v23 = -805306306;
              goto LABEL_254;
            }
            v74 = v1445;
            v215 = *(unsigned int *)v1512;
            LODWORD(Src) = *(_DWORD *)v1512;
            lpMem = (LPVOID)(v1512 + 4);
            if ( v1512 + 4 < v1512 )
            {
              v23 = -805306219;
              goto LABEL_349;
            }
            v181 = v1446;
            v179 = v1451;
            v1513 = v1446;
            dwBytes = v1445;
            v1456 = (ULONGLONG)v25;
            v1452 = (ULONGLONG)v17;
            v1449 = v1451;
            v1458 = v1512;
            v1439[0] = 4;
            if ( v200 - 4 < (unsigned int)v215 )
            {
              v23 = -805306306;
              goto LABEL_287;
            }
            *(_QWORD *)v1443 = (char *)lpMem + v215;
            if ( (char *)lpMem + v215 < lpMem )
            {
              v23 = -805306219;
              goto LABEL_287;
            }
            ullAugend = (ULONGLONG)lpMem + v215;
            v216 = RtlUIntAdd(4u, v215, v1439);
            v218 = v1449;
            v219 = v216;
            v1451 = v1449;
            v1512 = v220;
            v1448 = (ULONGLONG)v17;
            ullAddend = (ULONGLONG)v25;
            v221 = v74;
            v1445 = v74;
            v1446 = v217;
            if ( v216 < 0 )
            {
              goto LABEL_345;
            }
            if ( uAddend[0] - v1439[0] < 4 )
            {
LABEL_292:
              v1512 = v1458;
              v1451 = v218;
LABEL_293:
              v23 = -805306306;
              v1445 = v221;
              LODWORD(ullAugend) = -805306306;
              v1446 = v217;
              goto LABEL_256;
            }
            v222 = *(UINT **)v1443;
            v1443[0] = **(_DWORD **)v1443;
            v219 = RtlULongLongAdd((ULONGLONG)v222, 4uLL, &ullAugend);
            v1445 = v223;
            v1512 = v1458;
            v1451 = v1449;
            v1448 = (ULONGLONG)v17;
            ullAddend = (ULONGLONG)v25;
            v1446 = v224;
            if ( v219 < 0 )
            {
              goto LABEL_345;
            }
            v225 = RtlUIntAdd(v1439[0], 4u, v1439);
            v226 = v1449;
            v219 = v225;
            v1512 = v1458;
            v1451 = v1449;
            v1448 = (ULONGLONG)v17;
            ullAddend = (ULONGLONG)v25;
            v1445 = v221;
            v1446 = v217;
            if ( v225 < 0 )
            {
              goto LABEL_345;
            }
            if ( uAddend[0] - v1439[0] < v1443[0] )
            {
LABEL_297:
              v1451 = v226;
LABEL_298:
              v1512 = v1458;
LABEL_299:
              v74 = v221;
              goto LABEL_293;
            }
            Size = ullAugend;
            v219 = RtlULongLongAdd(ullAugend, v1443[0], &ullAugend);
            v1445 = v227;
            v1512 = v1458;
            v74 = v227;
            v1451 = v1449;
            v1448 = (ULONGLONG)v17;
            ullAddend = (ULONGLONG)v25;
            v1446 = v228;
            if ( v219 < 0 )
            {
              goto LABEL_345;
            }
            v229 = RtlUIntAdd(v1439[0], v1443[0], v1439);
            v218 = v1449;
            v219 = v229;
            v1512 = v1458;
            v1451 = v1449;
            v1448 = (ULONGLONG)v17;
            ullAddend = (ULONGLONG)v25;
            v1445 = v221;
            v1446 = v217;
            if ( v229 < 0 )
            {
              goto LABEL_345;
            }
            if ( uAddend[0] - v1439[0] < 4 )
            {
              goto LABEL_292;
            }
            puResult[0] = *(_DWORD *)ullAugend;
            v219 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
            v1448 = (ULONGLONG)v17;
            v1512 = v1458;
            v1451 = v1449;
            ullAddend = (ULONGLONG)v25;
            v1445 = v230;
            v1446 = v231;
            if ( v219 < 0 )
            {
              goto LABEL_345;
            }
            v232 = RtlUIntAdd(v1439[0], 4u, v1439);
            v226 = v1449;
            v219 = v232;
            v1512 = v1458;
            v1451 = v1449;
            v1448 = (ULONGLONG)v17;
            ullAddend = (ULONGLONG)v25;
            v1445 = v221;
            v1446 = v217;
            if ( v232 < 0 )
            {
              goto LABEL_345;
            }
            if ( uAddend[0] - v1439[0] < puResult[0] )
            {
              goto LABEL_297;
            }
            v219 = RtlUIntAdd(v1439[0], puResult[0], v1439);
            v233 = v25;
            v1512 = v1458;
            v1451 = v1449;
            v1448 = (ULONGLONG)v17;
            v74 = v221;
            ullAddend = (ULONGLONG)v25;
            v1445 = v221;
            v1446 = v217;
            if ( v219 < 0 )
            {
LABEL_345:
              v257 = (unsigned int *)v1509;
LABEL_346:
              v23 = v219 | 0x10000000;
              LODWORD(ullAugend) = v23;
              if ( v23 < 0 )
              {
                goto LABEL_255;
              }
              if ( v257 )
              {
                Size = *((_QWORD *)v257 + 1);
                if ( Size )
                {
                  if ( *v257 )
                  {
                    pullResult = *v257 - 8LL;
                    v262 = pullResult;
                    v264 = (UINT *)DirectUI::HAlloc((DirectUI *)pullResult);
                    lpMem = v264;
                    if ( !v264 )
                    {
LABEL_377:
                      v1510 = 0LL;
                      v23 = -805306367;
                      goto LABEL_254;
                    }
                    v265 = (unsigned __int8 *)Size;
                    v1452 = v262 & 7;
                    LOBYTE(v263) = 0;
                    v1513 = 0x7F1137FAB69605ELL;
                    v266 = v264;
                    dwBytes = Size;
                    v1456 = (ULONGLONG)v264;
                    v1443[0] = 0;
                    if ( (v262 & 7) != 0 )
                    {
                      LODWORD(Src) = 0;
                      v1439[0] = 0;
                      v267 = v1445;
                      v268 = v1451;
                      v269 = v1512;
                      v270 = v1509;
                      v271 = 0;
                      puResult[0] = 56;
                      do
                      {
                        v1439[0] = *v265;
                        if ( v1443[0] >= 4 )
                        {
                          v1439[0] <<= SLOBYTE(puResult[0]);
                          LODWORD(Src) = v1439[0] | (unsigned int)Src;
                        }
                        else
                        {
                          v1439[0] <<= LOBYTE(puResult[0]) - 32;
                          v271 |= v1439[0];
                        }
                        ++v1443[0];
                        v265 = (unsigned __int8 *)(dwBytes + 1);
                        puResult[0] -= 8;
                        ++dwBytes;
                      }
                      while ( (int)v1443[0] < (int)v1452 );
                      v263 = (unsigned int)Src;
                      v272 = v1452;
                      v273 = v271 ^ 0x92F65A5;
                      dwBytes = (SIZE_T)v265;
                      v274 = v271;
                      v275 = (SIZE_T)v265;
                      v276 = (unsigned int)Src ^ 0x699A899C;
                      LODWORD(Src) = v271 ^ 0x92F65A5;
                      v1443[0] = v276;
                      v277 = v276;
                      v1439[0] = v276;
                      puResult[0] = 0;
                      do
                      {
                        v1445 = v267;
                        if ( (int)puResult[0] >= 4 )
                        {
                          v278 = (v1439[0] << 8) | ((unsigned __int64)v1439[0] >> 24);
                          v1439[0] = v278;
                        }
                        else
                        {
                          v278 = ((_DWORD)Src << 8) | ((unsigned __int64)(unsigned int)Src >> 24);
                          LODWORD(Src) = v278;
                        }
                        v279 = v1456 + 1;
                        *(_BYTE *)v1456 = v278;
                        v280 = v279;
                        v1456 = v279;
                        v19 = v1483;
                        v281 = (signed int)++puResult[0] < v272;
                        v267 = v1445;
                      }
                      while ( v281 );
                      v1439[0] = v274;
                      v1443[0] = v277;
                      v22 = -2147024882;
                      LODWORD(Src) = v263;
                      LOBYTE(v263) = (_BYTE)v1483;
                      dwBytes = v275;
                      v264 = (UINT *)lpMem;
                      v1509 = v270;
                      v266 = (UINT *)v280;
                      v1512 = v269;
                      v282 = v1439[0];
                      v1451 = v268;
                      v1448 = (ULONGLONG)v17;
                      ullAddend = (ULONGLONG)v25;
                      if ( (unsigned int)v1452 <= 4 )
                      {
                        v1443[0] = 0;
                        if ( (unsigned int)v1452 < 4 )
                        {
                          v273 = v273 >> (8 * (4 - v1452)) << (8 * (4 - v1452));
                        }
                      }
                      else
                      {
                        v1443[0] = v277 >> (8 * (8 - v1452)) << (8 * (8 - v1452));
                      }
                    }
                    else
                    {
                      LODWORD(Src) = -1;
                      v282 = 0;
                      v273 = 0;
                    }
                    v1456 = pullResult >> 3;
                    if ( pullResult >> 3 )
                    {
                      v283 = (char *)v266 + 7;
                      v284 = HIDWORD(v1513);
                      v285 = v1443[0];
                      v286 = (unsigned __int8 *)(dwBytes + 2);
                      v287 = (int)Src;
                      v288 = v1456;
                      puResult[0] = WORD1(v1513);
                      v289 = WORD2(v1513);
                      LODWORD(v1449) = 24670;
                      v1439[0] = WORD2(v1513);
                      do
                      {
                        v290 = *(v286 - 1) | (*(v286 - 2) << 8);
                        v291 = v286[2] << 8;
                        v292 = *v286;
                        v286 += 8;
                        v293 = *(v286 - 7) | ((v292 | (v290 << 8)) << 8);
                        v294 = v293 ^ v273;
                        v295 = *(v286 - 3) | ((*(v286 - 4) | ((*(v286 - 5) | v291) << 8)) << 8);
                        v296 = v284 ^ v294 ^ v295 ^ v285 ^ 0xAB69605E;
                        v297 = (__ROR4__(v296, 22) + v289 * __ROR4__(v296 + 1419157410, 27)) ^ v294;
                        v298 = (WORD1(v1513) * __ROR4__(v297 + v284, 9) - __ROR4__(v297, 30)) ^ v296;
                        v299 = (v1449 * (v298 - v1439[0]) - (v298 >> 13)) ^ v297;
                        v300 = (HIWORD(v1513) * __ROR4__(WORD1(v1513) ^ v299, 26) - __ROR4__(v299, 30)) ^ v298;
                        v301 = (v284 - (v300 ^ 0xAB69605E)) ^ v299;
                        v302 = (puResult[0] * (v301 ^ v1439[0])) ^ __ROR4__(v301, 6) ^ v300;
                        v303 = (__ROR4__(v302, 30) + v1449 * __ROR4__(v284 + v302, 15)) ^ v301;
                        v304 = (HIWORD(v1513) * __ROR4__(v303 + 1419157410, 14) - __ROR4__(v303, 24)) ^ v302;
                        v305 = __ROR4__(v304, 10) ^ (v1439[0] * __ROR4__(v304 ^ 0xAB69605E, 12)) ^ v303;
                        v306 = (v305 >> 10) ^ (WORD1(v1513) * (v305 ^ HIWORD(v1513))) ^ v304;
                        v307 = (HIWORD(v1513) * (v1449 + __ROR4__(~v306, 5))) ^ v305;
                        v308 = v306 ^ (v307 - HIWORD(v1513)) ^ 0xAB69605E;
                        v309 = ((v308 >> 2) + v1439[0] * __ROR4__(HIWORD(v1513) ^ v308, 30)) ^ v307;
                        v310 = (__ROR4__(v309, 25) + WORD1(v1513) * __ROR4__(v309 - v284, 6)) ^ v308;
                        v311 = (v1449 * (v1439[0] ^ v310) + __ROR4__(v310, 9)) ^ v309;
                        v312 = (__ROR4__(v311, 25) + HIWORD(v1513) * __ROR4__(WORD1(v1513) ^ v311, 27)) ^ v310;
                        v313 = v284 ^ v311 ^ v312 ^ 0xAB69605E;
                        v314 = (v1439[0] * (__ROR4__(v313, 3) - WORD1(v1513))) ^ v312;
                        v315 = (v1449 * __ROR4__(v314 - v284, 1) - __ROR4__(v314, 6)) ^ v313;
                        v316 = (__ROR4__(v315, 18) + HIWORD(v1513) * __ROR4__(v315 - 1419157410, 29)) ^ v314;
                        v317 = (v1439[0] * __ROR4__(v316 - 1419157410, 17) - __ROR4__(v316, 14)) ^ v315;
                        v318 = (v317 >> 3) ^ (WORD1(v1513) * (v1449 ^ v317)) ^ v316;
                        v319 = __ROR4__(v318, 30);
                        v320 = __ROR4__(v284 ^ v318, 28);
                        v285 = v287 ^ v318;
                        v287 = v295;
                        v273 = v282 ^ v317 ^ v319 ^ (v1449 * v320);
                        *(v283 - 4) = v273;
                        *v283 = v285;
                        v283 += 8;
                        *(v283 - 13) = (unsigned __int64)v273 >> 8;
                        *(v283 - 9) = BYTE1(v285);
                        v289 = v1439[0];
                        *(v283 - 14) = (unsigned __int16)((unsigned __int64)v273 >> 8) >> 8;
                        *(v283 - 10) = (unsigned __int16)(v285 >> 8) >> 8;
                        *(v283 - 15) = __ROR4__(
                                         ((((unsigned __int64)v273 >> 8) | (v273 << 24)) >> 8) | ((((unsigned __int64)v273 >> 8) | (v273 << 24)) << 24),
                                         8);
                        v282 = v293;
                        *(v283 - 11) = __ROR4__(
                                         (((v285 >> 8) | (v285 << 24)) >> 8) | (((v285 >> 8) | (v285 << 24)) << 24),
                                         8);
                        --v288;
                      }
                      while ( v288 );
                      v263 = 0LL;
                      v19 = v1483;
                      v22 = -2147024882;
                      v25 = (_OWORD *)ullAddend;
                      v17 = (void *)v1448;
                      v264 = (UINT *)lpMem;
                    }
                    for ( i12 = 0LL; i12 < pullResult; ++i12 )
                    {
                      LOBYTE(v263) = *((_BYTE *)v264 + i12) ^ v263;
                    }
                    v1452 = v1451;
                    v1513 = v1445;
                    lpMem = (LPVOID)v1446;
                    v1448 = v1512;
                    if ( (unsigned __int8)v263 != *(_QWORD *)(pullResult + Size) )
                    {
                      DirectUI::HFree((DirectUI *)v264, (void *)v263);
                      goto LABEL_377;
                    }
                    Size = (size_t)v264;
                    LODWORD(Src) = 0;
                    if ( (unsigned int)pullResult < 4 )
                    {
                      v74 = v1513;
                      v1451 = v1452;
                      v322 = v1446;
LABEL_380:
                      v1510 = (SIZE_T)v264;
                      v323 = STATUS_DATA_ERROR;
                      v1445 = v74;
                      v1446 = v322;
LABEL_419:
                      v23 = v323 | 0x10000000;
                      goto LABEL_349;
                    }
                    v1439[0] = *v264;
                    v323 = RtlULongLongAdd((ULONGLONG)v264, 4uLL, &Size);
                    v1510 = v324;
                    v326 = v325;
                    v74 = v1513;
                    v1512 = v326;
                    v1451 = v1452;
                    v1446 = (ULONGLONG)lpMem;
                    v1509 = v327;
                    v1445 = v1513;
                    if ( v323 < 0 )
                    {
                      goto LABEL_419;
                    }
                    v323 = RtlUIntAdd(0, 4u, (UINT *)&Src);
                    v1446 = (ULONGLONG)lpMem;
                    v1510 = (SIZE_T)v264;
                    v1509 = v328;
                    v1512 = v1448;
                    v1451 = v1452;
                    v1445 = v74;
                    if ( v323 < 0 )
                    {
                      goto LABEL_419;
                    }
                    if ( (unsigned int)(pullResult - (_DWORD)Src) < 4 )
                    {
                      v1512 = v1448;
                      v1451 = v1452;
LABEL_385:
                      v322 = (ULONGLONG)lpMem;
                      v1509 = v328;
                      goto LABEL_380;
                    }
                    v1443[0] = *(_DWORD *)Size;
                    v323 = RtlULongLongAdd(Size, 4uLL, &Size);
                    v1510 = v329;
                    v1512 = v1448;
                    v1451 = v1452;
                    v1446 = (ULONGLONG)lpMem;
                    v1509 = v330;
                    v1445 = v74;
                    if ( v323 < 0 )
                    {
                      goto LABEL_419;
                    }
                    v323 = RtlUIntAdd((UINT)Src, 4u, (UINT *)&Src);
                    v1446 = (ULONGLONG)lpMem;
                    v1510 = (SIZE_T)v264;
                    v1509 = v328;
                    v1512 = v1448;
                    v1451 = v1452;
                    v1445 = v74;
                    if ( v323 < 0 )
                    {
                      goto LABEL_419;
                    }
                    if ( (unsigned int)(pullResult - (_DWORD)Src) < v1443[0] )
                    {
                      v1512 = v1448;
                      v1451 = v1452;
LABEL_390:
                      v74 = v1513;
                      goto LABEL_385;
                    }
                    v323 = RtlUIntAdd((UINT)Src, v1443[0], (UINT *)&Src);
                    v74 = v1513;
                    v1446 = (ULONGLONG)lpMem;
                    v1510 = (SIZE_T)v264;
                    v1509 = v328;
                    v1512 = v1448;
                    v1451 = v1452;
                    v1445 = v1513;
                    if ( v323 < 0 )
                    {
                      goto LABEL_419;
                    }
                    v331 = (unsigned int)pullResult;
                    pullResult = v1443[0];
                    if ( (unsigned __int64)v264 + v331 < v1443[0] + Size
                      || (unsigned __int64)v264 + v331 - Size - v1443[0] >= 8 )
                    {
                      v1512 = v1448;
                      v1451 = v1452;
                      goto LABEL_390;
                    }
                    v1510 = (SIZE_T)v264;
                    ullAddend = 0LL;
                    v323 = 0;
                    *(_QWORD *)puResult = 0LL;
                    v1449 = 0LL;
                    ullAugend = 0LL;
                    LODWORD(Src) = 0;
                    v1445 = v1513;
                    v1446 = (ULONGLONG)lpMem;
                    v1509 = v328;
                    v1512 = v1448;
                    v1451 = v1452;
                    if ( Size )
                    {
                      v1456 = Size;
                      v323 = RtlULongLongAdd(Size, pullResult, (ULONGLONG *)puResult);
                      v1446 = (ULONGLONG)lpMem;
                      v1512 = v1448;
                      v1510 = v333;
                      v1509 = v332;
                      v1451 = v1452;
                      v1445 = v1513;
                      if ( v323 < 0 )
                      {
LABEL_418:
                        v74 = v1445;
                        goto LABEL_419;
                      }
                      v1512 = v1448;
                      v74 = v1513;
                      v1510 = v333;
                      v334 = *(UINT **)puResult;
                      v1509 = v332;
                      v335 = v1456;
                      v1446 = (ULONGLONG)lpMem;
                      v1451 = v1452;
                      v1445 = v1513;
                      while ( v335 < (unsigned __int64)v334 )
                      {
                        v323 = RtlULongLongAdd(v335, 4uLL, &v1449);
                        if ( v323 < 0 )
                        {
                          goto LABEL_418;
                        }
                        if ( v1449 > v337 )
                        {
                          goto LABEL_404;
                        }
                        v338 = *v336;
                        puResult[0] = 0;
                        v323 = RtlUIntAdd(4u, v338, puResult);
                        if ( v323 < 0 )
                        {
                          goto LABEL_419;
                        }
                        v323 = RtlULongLongAdd(v339, puResult[0], &ullAugend);
                        if ( v323 < 0 )
                        {
                          goto LABEL_418;
                        }
                        v335 = ullAugend;
                        if ( ullAugend > (unsigned __int64)v334 )
                        {
                          goto LABEL_404;
                        }
                        LODWORD(Src) = (_DWORD)Src + 1;
                      }
                      if ( (UINT *)v335 != v334 )
                      {
LABEL_404:
                        v323 = STATUS_INVALID_PARAMETER;
                        goto LABEL_419;
                      }
                    }
                    v340 = v1443[0];
                    if ( v1443[0] )
                    {
                      v341 = v1443[0];
                      v342 = GetProcessHeap();
                      v343 = HeapAlloc(v342, 8u, v341);
                      ullAddend = (ULONGLONG)v343;
                      if ( !v343 )
                      {
                        v323 = STATUS_NO_MEMORY;
                        goto LABEL_414;
                      }
                      v340 = v1443[0];
                      v323 = 0;
                    }
                    else
                    {
                      v343 = (void *)ullAddend;
                    }
                    if ( Size )
                    {
                      memcpy_0(v343, (const void *)Size, v340);
                    }
                    *((_QWORD *)&v1494 + 1) = ullAddend;
                    *(_QWORD *)&v1494 = __PAIR64__(v1443[0], (unsigned int)Src);
LABEL_414:
                    if ( v323 >= 0 )
                    {
                      v74 = v1445;
                      if ( v1439[0] != (_DWORD)v1494 )
                      {
                        v323 = STATUS_DATA_ERROR;
                      }
                      goto LABEL_419;
                    }
                    goto LABEL_418;
                  }
                }
              }
              v23 = -805306355;
LABEL_349:
              LODWORD(ullAugend) = v23;
              goto LABEL_256;
            }
            if ( uAddend[0] != v1439[0] )
            {
              v1451 = v1449;
              goto LABEL_298;
            }
            v234 = (unsigned int)Src;
            if ( puResult[0] + (_DWORD)Src + v1443[0] + 12LL != uAddend[0] )
            {
              v25 = v233;
              v1512 = v1458;
              v1451 = v1449;
              goto LABEL_299;
            }
            v235 = GetProcessHeap();
            v236 = (size_t)HeapAlloc(v235, 8u, 0x30uLL);
            v1509 = v236;
            if ( !v236 )
            {
              v25 = (_OWORD *)v1456;
              v219 = STATUS_NO_MEMORY;
              v1512 = v1458;
              v1451 = v1449;
              v74 = dwBytes;
              v1445 = dwBytes;
              v1446 = v1513;
              v1448 = (ULONGLONG)v17;
              ullAddend = v1456;
LABEL_334:
              v256 = (size_t *)pullResult;
LABEL_335:
              if ( v219 < 0 )
              {
                v1509 = 0LL;
                v257 = 0LL;
                if ( v256 )
                {
                  Size = v256[1];
                  if ( Size )
                  {
                    v258 = GetProcessHeap();
                    HeapFree(v258, 0, (LPVOID)Size);
                    v256 = (size_t *)pullResult;
                    *(_QWORD *)(pullResult + 8) = 0LL;
                  }
                  Size = v256[3];
                  if ( Size )
                  {
                    v259 = GetProcessHeap();
                    HeapFree(v259, 0, (LPVOID)Size);
                    v256 = (size_t *)pullResult;
                    *(_QWORD *)(pullResult + 24) = 0LL;
                  }
                  Size = v256[5];
                  if ( Size )
                  {
                    v260 = GetProcessHeap();
                    HeapFree(v260, 0, (LPVOID)Size);
                    *(_QWORD *)(pullResult + 40) = 0LL;
                  }
                  v261 = GetProcessHeap();
                  HeapFree(v261, 0, (LPVOID)pullResult);
                  v74 = v1445;
                  v257 = 0LL;
                  v1509 = 0LL;
                }
              }
              else
              {
                v257 = (unsigned int *)v256;
                v1509 = (size_t)v256;
              }
              goto LABEL_346;
            }
            v237 = lpMem;
            v219 = 0;
            if ( lpMem )
            {
              *(_DWORD *)v236 = v234;
              v238 = GetProcessHeap();
              v239 = HeapAlloc(v238, 8u, v234);
              if ( !v239 )
              {
                v17 = (void *)v1452;
                v25 = (_OWORD *)v1456;
                v1512 = v1458;
                v1451 = v1449;
                v1445 = dwBytes;
                v1446 = v1513;
                v1448 = v1452;
                ullAddend = v1456;
LABEL_323:
                v250 = v1509;
                v219 = STATUS_NO_MEMORY;
                Size = *(_QWORD *)(v1509 + 8);
                if ( Size )
                {
                  v251 = GetProcessHeap();
                  HeapFree(v251, 0, (LPVOID)Size);
                  v250 = v1509;
                  *(_QWORD *)(v1509 + 8) = 0LL;
                }
                Size = *(_QWORD *)(v250 + 24);
                if ( Size )
                {
                  v252 = GetProcessHeap();
                  HeapFree(v252, 0, (LPVOID)Size);
                  v250 = v1509;
                  *(_QWORD *)(v1509 + 24) = 0LL;
                }
                Size = *(_QWORD *)(v250 + 40);
                if ( Size )
                {
                  v253 = GetProcessHeap();
                  HeapFree(v253, 0, (LPVOID)Size);
                  *(_QWORD *)(v1509 + 40) = 0LL;
                }
                v254 = GetProcessHeap();
                HeapFree(v254, 0, (LPVOID)v1509);
                v74 = v1445;
                goto LABEL_334;
              }
              v240 = v1509;
              *(_QWORD *)(v1509 + 8) = v239;
              memcpy_0(*(void **)(v240 + 8), v237, v234);
              v236 = v1509;
            }
            else
            {
              *(_DWORD *)v236 = 0;
              *(_QWORD *)(v236 + 8) = 0LL;
            }
            v25 = (_OWORD *)v1456;
            v17 = (void *)v1452;
            v1512 = v1458;
            v1451 = v1449;
            v1445 = dwBytes;
            v1446 = v1513;
            v1509 = v236;
            ullAddend = v1456;
            v1448 = v1452;
            if ( Size )
            {
              v241 = (void *)v1443[0];
              *(_DWORD *)(v236 + 16) = v1443[0];
              v242 = (unsigned int)v241;
              lpMem = v241;
              v243 = GetProcessHeap();
              v244 = HeapAlloc(v243, 8u, v242);
              if ( !v244 )
              {
                goto LABEL_323;
              }
              v245 = v1509;
              *(_QWORD *)(v1509 + 24) = v244;
              v219 = 0;
              memcpy_0(*(void **)(v245 + 24), (const void *)Size, (size_t)lpMem);
              v236 = v1509;
              v1448 = (ULONGLONG)v17;
              ullAddend = (ULONGLONG)v25;
            }
            else
            {
              *(_DWORD *)(v236 + 16) = 0;
              *(_QWORD *)(v236 + 24) = 0LL;
            }
            if ( ullAugend )
            {
              v246 = puResult[0];
              *(_DWORD *)(v236 + 32) = puResult[0];
              v247 = v246;
              Size = v246;
              v248 = GetProcessHeap();
              v249 = HeapAlloc(v248, 8u, v247);
              if ( !v249 )
              {
                goto LABEL_323;
              }
              v255 = v1509;
              *(_QWORD *)(v1509 + 40) = v249;
              v219 = 0;
              memcpy_0(*(void **)(v255 + 40), (const void *)ullAugend, Size);
              v236 = v1509;
              v1448 = (ULONGLONG)v17;
              ullAddend = (ULONGLONG)v25;
            }
            else
            {
              *(_DWORD *)(v236 + 32) = 0;
              *(_QWORD *)(v236 + 40) = 0LL;
            }
            v74 = v1445;
            v256 = (size_t *)v236;
            pullResult = v236;
            goto LABEL_335;
          }
          LODWORD(v1458) = 0;
          v84 = 0;
          v85 = 56;
          v86 = 0;
          do
          {
            v87 = *v82;
            if ( v86 >= 4 )
            {
              v88 = v1458;
              v84 |= v87 << v85;
            }
            else
            {
              v88 = (v87 << (v85 - 32)) | v1458;
              LODWORD(v1458) = v88;
            }
            ++v82;
            ++v86;
            v85 -= 8;
          }
          while ( (int)v86 < (int)v83 );
          LODWORD(ullAugend) = v84;
          v89 = v84;
          v90 = v88 ^ 0xB17A307A;
          v91 = v84 ^ 0x42F6B18D;
          v92 = v88 ^ 0xB17A307A;
          v93 = v91;
          v94 = 0;
          puResult[0] = 0;
          v95 = Src;
          v22 = -2147024882;
          do
          {
            LODWORD(v1458) = v88;
            if ( v94 >= 4 )
            {
              v93 = (v93 << 8) | HIBYTE(v93);
              v96 = v93;
            }
            else
            {
              v92 = (v92 << 8) | HIBYTE(v92);
              v96 = v92;
            }
            Src = v95 + 1;
            *v95 = v96;
            v95 = Src;
            v94 = puResult[0] + 1;
            v88 = v1458;
            puResult[0] = v94;
          }
          while ( v94 < (int)v83 );
          v19 = v1483;
          v79 = (char *)Src;
          v77 = v1456;
          LODWORD(ullAugend) = v89;
          v76 = v1434;
          v1445 = (ULONGLONG)v72;
          v1448 = (ULONGLONG)v17;
          ullAddend = (ULONGLONG)v25;
          puResult[0] = v90;
          if ( v83 <= 4 )
          {
            v81 = 0;
            if ( v83 >= 4 )
            {
LABEL_161:
              v80 = v1458;
              goto LABEL_162;
            }
            puResult[0] = v90 >> (8 * (4 - v83)) << (8 * (4 - v83));
          }
          else
          {
            v81 = v91 >> (8 * (8 - v83)) << (8 * (8 - v83));
          }
          v79 = (char *)Src;
          goto LABEL_161;
        }
LABEL_442:
        v23 = -1073741675;
        goto LABEL_443;
      }
      v60 = *(_DWORD **)&uAugend[2];
      while ( v57 < uAugend[0] )
      {
        v61 = *v60 + 4;
        if ( *v60 >= 0xFFFFFFFC || (_DWORD *)((char *)v60 + v61) < v60 )
        {
          v23 = -1073741675;
          goto LABEL_107;
        }
        v60 = (_DWORD *)((char *)v60 + v61);
        ++v57;
      }
      if ( v60 + 1 < v60 )
      {
        v23 = -1073741675;
      }
      else
      {
        v23 = 0;
        LODWORD(ullAugend) = 0;
        if ( (unsigned __int64)v60 + v59 + 4 <= *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
        {
          *v60 = v59;
          memcpy_0(v60 + 1, L"feclient-EfsEnabled", (unsigned int)v59);
          ++uAugend[0];
          goto LABEL_108;
        }
        v23 = -1073741789;
      }
    }
    else
    {
      v23 = -1073741811;
    }
LABEL_107:
    LODWORD(ullAugend) = v23;
    goto LABEL_108;
  }
  return 0LL;
}
