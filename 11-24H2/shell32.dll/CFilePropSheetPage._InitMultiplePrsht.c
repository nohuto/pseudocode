/*
 * XREFs of ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ
 * Callers:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z
 *     ?get_not_null@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEBAPEBGXZ
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetVolumeFlags
 *     HIDA_FillFindData
 *     memcpy_0
 *     memset_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     SetDlgItemTextWithToolTip
 *     StringCchLengthW
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFilePropSheetPage::_InitMultiplePrsht(CFilePropSheetPage *this)
{
  CFilePropSheetPage *v1; // r12
  UINT v2; // r14d
  UINT v3; // r13d
  UINT v4; // esi
  unsigned int v5; // r15d
  int v6; // edi
  const WCHAR *v7; // rbx
  void **v8; // rax
  DWORD FileAttributesW; // eax
  DWORD v10; // r12d
  void *v11; // rax
  unsigned __int16 *v12; // rax
  int v13; // ecx
  int v14; // edx
  void **v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  void **v18; // rax
  UINT v19; // edx
  HLOCAL v20; // rax
  int v21; // r15d
  UINT v22; // r12d
  int LastError; // r14d
  _QWORD *v24; // rsi
  HANDLE ProcessHeap; // rax
  _OWORD *v26; // rax
  HANDLE v27; // rax
  UINT v28; // r11d
  UINT v29; // r9d
  UINT v30; // r10d
  NTSTATUS v31; // eax
  UINT v32; // r9d
  UINT v33; // r10d
  UINT v34; // r11d
  NTSTATUS v35; // eax
  UINT v36; // r9d
  UINT v37; // r10d
  UINT v38; // r11d
  NTSTATUS v39; // eax
  UINT v40; // r9d
  UINT v41; // r10d
  UINT v42; // r11d
  NTSTATUS v43; // eax
  size_t v44; // rdx
  UINT v45; // r9d
  UINT v46; // r10d
  UINT v47; // r11d
  UINT v48; // eax
  UINT v49; // edx
  UINT v50; // r11d
  UINT v51; // edx
  NTSTATUS v52; // eax
  UINT v53; // r9d
  UINT v54; // r10d
  UINT v55; // r11d
  NTSTATUS v56; // eax
  UINT v57; // r9d
  UINT v58; // r10d
  UINT v59; // r11d
  NTSTATUS v60; // eax
  UINT v61; // r9d
  UINT v62; // r10d
  UINT v63; // r11d
  UINT v64; // esi
  HANDLE v65; // rax
  LPVOID v66; // rax
  UINT v67; // r9d
  UINT v68; // eax
  HANDLE v69; // rax
  ULONGLONG v70; // rax
  HANDLE v71; // rax
  HANDLE v72; // rax
  HANDLE v73; // rax
  _QWORD *v74; // rsi
  HANDLE v75; // rax
  _OWORD *v76; // r9
  HANDLE v77; // rax
  NTSTATUS v78; // eax
  UINT v79; // r9d
  int v80; // r10d
  NTSTATUS v81; // eax
  UINT v82; // r9d
  int v83; // r10d
  NTSTATUS v84; // eax
  int v85; // r10d
  UINT v86; // esi
  HANDLE v87; // rax
  LPVOID v88; // rax
  UINT v89; // esi
  int v90; // r10d
  UINT v91; // r11d
  UINT v92; // r11d
  UINT v93; // r11d
  ULONGLONG v94; // r9
  UINT v95; // r11d
  UINT v96; // r11d
  size_t v97; // rdx
  UINT v98; // r11d
  UINT *v99; // r9
  UINT v100; // eax
  ULONGLONG v101; // r9
  _DWORD *v102; // r9
  const void *v103; // r10
  size_t v104; // r8
  UINT *v105; // r10
  UINT v106; // eax
  ULONGLONG v107; // r10
  _QWORD *v108; // r9
  _DWORD *v109; // r10
  size_t v110; // r8
  UINT *v111; // r9
  UINT v112; // r10d
  ULONGLONG v113; // r9
  int v114; // r10d
  _DWORD *v115; // r9
  UINT v116; // r11d
  UINT v117; // r10d
  UINT v118; // eax
  UINT *v119; // r9
  ULONGLONG v120; // r9
  _DWORD *v121; // r9
  __int64 v122; // r10
  UINT v123; // r10d
  UINT v124; // r11d
  UINT v125; // r11d
  UINT v126; // r10d
  UINT *v127; // r9
  UINT v128; // r10d
  ULONGLONG v129; // r9
  int v130; // r10d
  UINT *v131; // r9
  UINT *v132; // r9
  UINT v133; // r10d
  ULONGLONG v134; // r9
  int v135; // r10d
  UINT *v136; // r9
  UINT v137; // ecx
  UINT v138; // r9d
  UINT v139; // r10d
  UINT v140; // r10d
  UINT v141; // r10d
  UINT v142; // r10d
  UINT v143; // r10d
  NTSTATUS v144; // r14d
  UINT v145; // ecx
  UINT v146; // esi
  HANDLE v147; // rax
  _DWORD *v148; // rax
  _DWORD *v149; // rsi
  unsigned int v150; // r9d
  void *v151; // rcx
  HANDLE v152; // rax
  ULONGLONG v153; // r14
  void *v154; // r8
  unsigned __int8 v155; // al
  unsigned __int64 v156; // rcx
  size_t v157; // rcx
  int v158; // r9d
  char v159; // cl
  UINT v160; // edx
  ULONGLONG v161; // r8
  ULONGLONG v162; // r9
  unsigned __int8 *v163; // rbx
  int v164; // eax
  int v165; // r11d
  int v166; // ecx
  unsigned int v167; // r10d
  unsigned int v168; // r11d
  UINT v169; // edi
  UINT v170; // edx
  unsigned __int8 *v171; // rdx
  unsigned int v172; // edi
  unsigned int v173; // r14d
  int v174; // eax
  ULONGLONG v175; // r15
  unsigned int v176; // esi
  int v177; // r12d
  int v178; // r11d
  int v179; // r10d
  int v180; // r14d
  int v181; // edi
  int v182; // r14d
  int v183; // edi
  int v184; // r14d
  unsigned int v185; // edi
  int v186; // r14d
  int v187; // edi
  int v188; // r14d
  int v189; // edi
  int v190; // r14d
  int v191; // edi
  unsigned int v192; // r14d
  unsigned int v193; // edi
  int v194; // r14d
  int v195; // edi
  int v196; // r14d
  int v197; // edi
  int v198; // r14d
  int v199; // edi
  int v200; // r14d
  int v201; // edi
  unsigned int v202; // r14d
  int v203; // edi
  int v204; // r14d
  _BYTE *v205; // rax
  HANDLE v206; // rax
  _DWORD *v207; // rax
  HANDLE v208; // rax
  void *v209; // rcx
  ULONGLONG v210; // r14
  HANDLE v211; // rax
  LPVOID v212; // rax
  _OWORD *v213; // rcx
  HANDLE v214; // rax
  LPVOID v215; // rax
  int v216; // r14d
  ULONGLONG v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  HANDLE v221; // rax
  ULONGLONG v222; // rdx
  ULONGLONG v223; // rcx
  HANDLE v224; // rax
  ULONGLONG v225; // rax
  HANDLE v226; // rax
  HANDLE v227; // rax
  HANDLE v228; // rax
  HANDLE v229; // rax
  size_t v230; // r10
  ULONGLONG v231; // r11
  UINT v232; // r9d
  ULONGLONG v233; // rax
  ULONGLONG v234; // rsi
  UINT v235; // r10d
  NTSTATUS v236; // r14d
  UINT v237; // r10d
  unsigned int v238; // esi
  HANDLE v239; // rax
  _DWORD *v240; // rcx
  const void **v241; // rsi
  void *v242; // rcx
  SIZE_T v243; // rcx
  void *v244; // r9
  SIZE_T v245; // rcx
  void *v246; // r9
  ULONGLONG v247; // r9
  HANDLE v248; // rax
  NTSTATUS v249; // eax
  SIZE_T v250; // r9
  ULONGLONG v251; // r11
  UINT v252; // ecx
  void *v253; // rsi
  HANDLE v254; // rax
  ULONGLONG v255; // rsi
  HANDLE v256; // rax
  HANDLE v257; // rax
  HANDLE v258; // rax
  HANDLE v259; // rax
  void *v260; // rsi
  HANDLE v261; // rax
  void *v262; // rsi
  HANDLE v263; // rax
  SIZE_T v264; // rsi
  HANDLE v265; // rax
  HANDLE v266; // rax
  HANDLE v267; // rax
  HANDLE v268; // rax
  void *v269; // rsi
  HANDLE v270; // rax
  UINT v271; // esi
  UINT v272; // r9d
  ULONGLONG v273; // r10
  ULONGLONG v274; // r11
  ULONGLONG v275; // r14
  UINT *v276; // rax
  int v277; // edx
  ULONGLONG v278; // r11
  unsigned int v279; // r10d
  UINT v280; // esi
  SIZE_T v281; // r9
  ULONGLONG v282; // rcx
  unsigned int v283; // r10d
  unsigned int v284; // r11d
  int v285; // r10d
  SIZE_T v286; // r9
  UINT v287; // r11d
  UINT v288; // r11d
  UINT v289; // r11d
  UINT v290; // r10d
  SIZE_T v291; // r9
  unsigned int v292; // esi
  HANDLE v293; // rax
  LPVOID v294; // rax
  ULONGLONG v295; // r11
  bool v296; // sf
  FARPROC ProcAddress; // rax
  int v298; // eax
  UINT v299; // r9d
  ULONGLONG *v300; // rsi
  NTSTATUS v301; // r14d
  int v302; // r9d
  SIZE_T v303; // r10
  UINT v304; // r10d
  int v305; // r9d
  int v306; // r9d
  SIZE_T v307; // r11
  UINT v308; // r11d
  int v309; // r9d
  int v310; // r9d
  UINT v311; // r10d
  int v312; // r9d
  int v313; // r10d
  int v314; // r11d
  HANDLE v315; // rax
  SIZE_T v316; // r8
  const void *v317; // rsi
  HANDLE v318; // rax
  LPVOID v319; // rax
  SIZE_T v320; // rcx
  UINT v321; // esi
  HANDLE v322; // rax
  LPVOID v323; // rax
  SIZE_T v324; // rcx
  size_t v325; // rax
  unsigned int v326; // r14d
  HANDLE v327; // rax
  LPVOID v328; // rax
  _QWORD *v329; // rsi
  HANDLE v330; // rax
  HANDLE v331; // rax
  HANDLE v332; // rax
  HANDLE v333; // rax
  SIZE_T v334; // rcx
  ULONGLONG *v335; // r9
  HANDLE v336; // rax
  HANDLE v337; // rax
  HANDLE v338; // rax
  HANDLE v339; // rax
  char *v340; // r14
  ULONGLONG v341; // rsi
  size_t v342; // rcx
  unsigned __int8 v343; // al
  char *v344; // rdx
  UINT v345; // edx
  UINT v346; // r8d
  ULONGLONG v347; // r9
  ULONGLONG v348; // r10
  ULONGLONG v349; // r11
  SIZE_T v350; // rsi
  SIZE_T v351; // r14
  unsigned __int8 *v352; // r15
  UINT v353; // ecx
  int v354; // edi
  void *v355; // rax
  UINT v356; // edx
  unsigned int v357; // esi
  UINT v358; // r9d
  ULONGLONG v359; // r14
  int v360; // r15d
  _BYTE *v361; // r13
  unsigned __int8 *v362; // rdx
  UINT v363; // ebx
  int v364; // eax
  ULONGLONG v365; // r14
  unsigned int v366; // r12d
  int v367; // r11d
  int v368; // r10d
  int v369; // ebx
  unsigned int v370; // esi
  UINT v371; // ebx
  unsigned int v372; // esi
  int v373; // ebx
  int v374; // esi
  unsigned int v375; // ebx
  UINT v376; // esi
  int v377; // ebx
  UINT v378; // esi
  UINT v379; // ebx
  int v380; // esi
  int v381; // ebx
  unsigned int v382; // esi
  UINT v383; // ebx
  int v384; // esi
  int v385; // ebx
  UINT v386; // esi
  int v387; // ebx
  UINT v388; // esi
  int v389; // ebx
  UINT v390; // esi
  UINT v391; // ebx
  int v392; // esi
  ULONGLONG v393; // rcx
  DirectUI *i; // r11
  ULONGLONG v395; // rsi
  NTSTATUS v396; // r14d
  ULONGLONG v397; // r11
  SIZE_T v398; // r9
  ULONGLONG v399; // r10
  ULONGLONG v400; // r11
  SIZE_T v401; // r9
  ULONGLONG v402; // r10
  SIZE_T v403; // r9
  ULONGLONG v404; // r10
  SIZE_T v405; // r9
  ULONGLONG v406; // r10
  ULONGLONG v407; // r11
  ULONGLONG v408; // r10
  ULONGLONG v409; // r9
  ULONGLONG v410; // r11
  UINT *v411; // r9
  ULONGLONG v412; // r10
  UINT v413; // r11d
  ULONGLONG v414; // r9
  unsigned int v415; // ecx
  HANDLE v416; // rax
  void *v417; // r9
  int v418; // r9d
  ULONGLONG v419; // r10
  int *v420; // r14
  LPVOID v421; // rcx
  int v422; // r9d
  ULONGLONG v423; // r11
  unsigned int v424; // r10d
  int v425; // r9d
  int v426; // r9d
  LPVOID *v427; // rax
  UINT v428; // eax
  ULONGLONG v429; // r10
  UINT *v430; // rcx
  UINT v431; // esi
  UINT v432; // r9d
  ULONGLONG v433; // r11
  UINT *v434; // rax
  UINT v435; // eax
  _DWORD *v436; // rcx
  ULONGLONG v437; // rax
  unsigned int v438; // eax
  UINT *v439; // rcx
  _DWORD *v440; // rax
  UINT v441; // eax
  _DWORD *v442; // rcx
  int *v443; // rax
  NTSTATUS v444; // eax
  __int64 v445; // r9
  UINT v446; // r10d
  _DWORD *v447; // r11
  UINT v448; // r11d
  UINT *v449; // rax
  UINT v450; // ecx
  const void *v451; // r9
  unsigned int v452; // r10d
  UINT v453; // r9d
  UINT v454; // eax
  UINT *v455; // r11
  ULONGLONG v456; // r11
  unsigned int v457; // r10d
  unsigned int *v458; // r11
  UINT v459; // r9d
  UINT *v460; // r10
  UINT v461; // r11d
  ULONGLONG v462; // r10
  int v463; // r11d
  _DWORD *v464; // r10
  UINT v465; // ecx
  UINT v466; // r9d
  NTSTATUS v467; // esi
  UINT v468; // r9d
  UINT v469; // ecx
  UINT v470; // esi
  HANDLE v471; // rax
  _DWORD *v472; // rax
  unsigned int v473; // r10d
  SIZE_T v474; // r9
  ULONGLONG v475; // rcx
  SIZE_T v476; // r9
  HANDLE v477; // rax
  int v478; // esi
  ULONGLONG v479; // rsi
  LPVOID v480; // rdx
  unsigned __int8 v481; // al
  unsigned __int64 v482; // rcx
  ULONGLONG v483; // rcx
  ULONGLONG v484; // r10
  int v485; // r9d
  char v486; // cl
  UINT v487; // edx
  UINT v488; // r8d
  ULONGLONG v489; // r9
  void *v490; // r10
  unsigned __int8 *v491; // rbx
  int v492; // eax
  int v493; // r11d
  int v494; // ecx
  unsigned int v495; // r11d
  int v496; // edi
  int v497; // r14d
  UINT v498; // edx
  UINT v499; // r8d
  unsigned __int8 *v500; // rdx
  unsigned int v501; // edi
  unsigned int v502; // esi
  int v503; // eax
  ULONGLONG v504; // r15
  unsigned int v505; // r14d
  int v506; // r12d
  int v507; // r11d
  int v508; // r10d
  int v509; // esi
  int v510; // edi
  int v511; // esi
  int v512; // edi
  int v513; // esi
  unsigned int v514; // edi
  int v515; // esi
  int v516; // edi
  int v517; // esi
  int v518; // edi
  int v519; // esi
  int v520; // edi
  unsigned int v521; // esi
  unsigned int v522; // edi
  int v523; // esi
  int v524; // edi
  int v525; // esi
  int v526; // edi
  int v527; // esi
  int v528; // edi
  int v529; // esi
  int v530; // edi
  unsigned int v531; // esi
  int v532; // edi
  int v533; // esi
  _BYTE *v534; // rax
  HANDLE v535; // rax
  _DWORD *v536; // rax
  HANDLE v537; // rax
  void *v538; // rcx
  SIZE_T v539; // rsi
  HANDLE v540; // rax
  LPVOID v541; // rax
  _OWORD *v542; // rcx
  HANDLE v543; // rax
  LPVOID v544; // rax
  int v545; // esi
  SIZE_T v546; // rax
  HANDLE v547; // rax
  HANDLE v548; // rax
  HANDLE v549; // rax
  HANDLE v550; // rax
  SIZE_T v551; // rdx
  ULONGLONG v552; // rcx
  HANDLE v553; // rax
  ULONGLONG v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  UINT *v559; // rcx
  ULONGLONG v560; // r11
  LPVOID v561; // rax
  UINT v562; // r9d
  UINT v563; // r10d
  ULONGLONG v564; // rdx
  UINT v565; // ecx
  NTSTATUS v566; // esi
  size_t v567; // r9
  UINT v568; // esi
  HANDLE v569; // rax
  _DWORD *v570; // rax
  ULONGLONG v571; // rcx
  const void **v572; // r9
  __int64 v573; // r9
  ULONGLONG v574; // rcx
  __int64 v575; // r9
  ULONGLONG v576; // r10
  __int64 v577; // r9
  ULONGLONG v578; // rcx
  __int64 v579; // r9
  ULONGLONG v580; // r10
  HANDLE v581; // rax
  NTSTATUS v582; // eax
  size_t v583; // r9
  UINT v584; // r10d
  ULONGLONG v585; // r11
  UINT v586; // ecx
  HANDLE v587; // rax
  ULONGLONG v588; // rax
  HANDLE v589; // rax
  HANDLE v590; // rax
  HANDLE v591; // rax
  HANDLE v592; // rax
  HANDLE v593; // rax
  HANDLE v594; // rax
  _QWORD *v595; // rax
  HANDLE v596; // rax
  HANDLE v597; // rax
  HANDLE v598; // rax
  HANDLE v599; // rax
  HANDLE v600; // rax
  _DWORD *v601; // rcx
  unsigned int v602; // r9d
  _DWORD *v603; // r11
  _DWORD *v604; // rax
  int v605; // r9d
  unsigned int v606; // r10d
  int v607; // r9d
  UINT v608; // r9d
  UINT v609; // r10d
  ULONGLONG v610; // r11
  int v611; // r8d
  _DWORD *v612; // rdx
  ULONGLONG v613; // r11
  unsigned int v614; // r10d
  size_t v615; // r9
  ULONGLONG v616; // rcx
  unsigned int v617; // r10d
  unsigned int v618; // r11d
  int v619; // r10d
  size_t v620; // r9
  UINT v621; // r11d
  UINT v622; // r11d
  UINT v623; // r11d
  UINT v624; // r10d
  size_t v625; // r9
  UINT v626; // esi
  HANDLE v627; // rax
  LPVOID v628; // rax
  SIZE_T v629; // r11
  bool v630; // sf
  FARPROC v631; // rax
  int v632; // eax
  unsigned int v633; // r9d
  NTSTATUS v634; // esi
  unsigned int *v635; // rax
  int v636; // r9d
  SIZE_T v637; // r10
  UINT v638; // r10d
  int v639; // r9d
  unsigned int v640; // r11d
  int v641; // r9d
  ULONGLONG v642; // r11
  UINT v643; // r11d
  int v644; // r9d
  int v645; // r9d
  UINT v646; // r10d
  int v647; // r9d
  int v648; // r10d
  int v649; // r11d
  HANDLE v650; // rax
  _DWORD *v651; // r8
  HANDLE v652; // rax
  LPVOID v653; // rcx
  void **v654; // rax
  HANDLE v655; // rax
  LPVOID v656; // rcx
  void **v657; // rax
  ULONGLONG v658; // rax
  unsigned int v659; // esi
  HANDLE v660; // rax
  LPVOID v661; // rcx
  _QWORD *v662; // rax
  HANDLE v663; // rax
  HANDLE v664; // rax
  HANDLE v665; // rax
  HANDLE v666; // rax
  void **v667; // rax
  unsigned int *v668; // r9
  ULONGLONG v669; // rax
  HANDLE v670; // rax
  HANDLE v671; // rax
  HANDLE v672; // rax
  HANDLE v673; // rax
  SIZE_T v674; // rsi
  SIZE_T v675; // rcx
  unsigned __int8 v676; // al
  ULONGLONG v677; // r9
  UINT v678; // edx
  UINT v679; // r8d
  ULONGLONG v680; // r9
  void *v681; // r10
  ULONGLONG v682; // r11
  ULONGLONG v683; // rsi
  unsigned __int8 *v684; // r14
  UINT v685; // ecx
  void *v686; // rbx
  int v687; // eax
  UINT v688; // edx
  unsigned int v689; // esi
  SIZE_T v690; // rdx
  int v691; // r12d
  unsigned __int8 *v692; // rdx
  UINT v693; // ebx
  UINT v694; // eax
  int v695; // r15d
  SIZE_T v696; // r14
  unsigned int v697; // r13d
  int v698; // r11d
  int v699; // r10d
  int v700; // ebx
  unsigned int v701; // esi
  int v702; // ebx
  unsigned int v703; // esi
  int v704; // ebx
  UINT v705; // esi
  unsigned int v706; // ebx
  int v707; // esi
  UINT v708; // ebx
  UINT v709; // esi
  unsigned int v710; // ebx
  int v711; // esi
  UINT v712; // ebx
  unsigned int v713; // esi
  int v714; // ebx
  int v715; // esi
  int v716; // ebx
  UINT v717; // esi
  int v718; // ebx
  int v719; // esi
  UINT v720; // ebx
  UINT v721; // esi
  unsigned int v722; // ebx
  UINT v723; // esi
  _BYTE *v724; // rax
  unsigned __int64 m; // r8
  SIZE_T v726; // r9
  NTSTATUS v727; // esi
  SIZE_T v728; // r9
  void *v729; // r10
  ULONGLONG v730; // r11
  SIZE_T v731; // r9
  void *v732; // r10
  ULONGLONG v733; // r11
  void *v734; // r10
  ULONGLONG v735; // r11
  void *v736; // r10
  ULONGLONG v737; // r11
  ULONGLONG v738; // rdx
  SIZE_T v739; // r9
  void *v740; // r10
  ULONGLONG v741; // r11
  ULONGLONG v742; // r10
  ULONGLONG v743; // r9
  ULONGLONG v744; // r11
  UINT *v745; // r9
  ULONGLONG v746; // r10
  UINT v747; // r11d
  ULONGLONG v748; // r9
  unsigned int v749; // ecx
  HANDLE v750; // rax
  UINT v751; // eax
  HANDLE v752; // rax
  LPVOID v753; // rax
  HANDLE v754; // rax
  HANDLE v755; // rax
  HANDLE v756; // rax
  UINT v757; // esi
  UINT v758; // r14d
  int *v759; // rax
  HLOCAL v760; // rax
  int v761; // r13d
  HANDLE v762; // rax
  _OWORD *v763; // rax
  _DWORD *v764; // r10
  HANDLE v765; // rax
  _QWORD *v766; // rax
  NTSTATUS v767; // eax
  UINT v768; // r11d
  NTSTATUS v769; // eax
  UINT v770; // r9d
  UINT v771; // r11d
  NTSTATUS v772; // eax
  UINT v773; // r11d
  NTSTATUS v774; // eax
  size_t v775; // rdx
  int v776; // r9d
  HRESULT v777; // eax
  void *v778; // rsi
  HANDLE v779; // rax
  HANDLE v780; // rax
  HANDLE v781; // rax
  HANDLE v782; // rax
  void *v783; // rsi
  HANDLE v784; // rax
  _OWORD *v785; // r9
  HANDLE v786; // rax
  _QWORD *v787; // rax
  UINT v788; // r11d
  UINT v789; // r9d
  UINT v790; // r11d
  UINT v791; // r11d
  NTSTATUS v792; // eax
  int v793; // r9d
  unsigned int v794; // esi
  HANDLE v795; // rax
  void *v796; // rax
  NTSTATUS v797; // eax
  UINT v798; // r11d
  NTSTATUS v799; // eax
  NTSTATUS v800; // eax
  UINT v801; // r11d
  int v802; // r9d
  NTSTATUS v803; // eax
  int v804; // r9d
  UINT v805; // esi
  HANDLE v806; // rax
  LPVOID v807; // rax
  UINT v808; // esi
  _DWORD *v809; // r10
  UINT v810; // r11d
  UINT v811; // eax
  UINT v812; // r11d
  UINT *v813; // r9
  UINT v814; // eax
  ULONGLONG v815; // r9
  _DWORD *v816; // r9
  const void *v817; // r10
  size_t v818; // r8
  void *v819; // r9
  UINT v820; // r11d
  unsigned int v821; // r11d
  UINT *v822; // r10
  UINT v823; // eax
  ULONGLONG v824; // r10
  _DWORD *v825; // r10
  size_t v826; // r8
  size_t v827; // rdx
  UINT v828; // r11d
  UINT *v829; // r9
  ULONGLONG v830; // r9
  int v831; // r10d
  _DWORD *v832; // r9
  HRESULT v833; // eax
  unsigned int v834; // r11d
  unsigned int v835; // eax
  UINT *v836; // r9
  ULONGLONG v837; // r9
  _DWORD *v838; // r9
  __int64 v839; // r10
  UINT v840; // r11d
  unsigned int v841; // r11d
  UINT *v842; // r9
  ULONGLONG v843; // r9
  int v844; // r10d
  _DWORD *v845; // r9
  UINT v846; // r11d
  UINT *v847; // r9
  ULONGLONG v848; // r9
  int v849; // r10d
  UINT *v850; // r9
  UINT v851; // ecx
  UINT v852; // r9d
  UINT v853; // r11d
  UINT v854; // r11d
  UINT v855; // r11d
  UINT v856; // r11d
  UINT v857; // r9d
  NTSTATUS v858; // r15d
  UINT v859; // ecx
  UINT v860; // esi
  HANDLE v861; // rax
  _DWORD *v862; // rax
  ULONGLONG v863; // rsi
  unsigned int v864; // r9d
  ULONGLONG v865; // rcx
  HANDLE v866; // rax
  SIZE_T v867; // r15
  LPVOID v868; // r8
  unsigned __int8 v869; // al
  unsigned __int64 v870; // rcx
  ULONGLONG v871; // rcx
  int v872; // r9d
  char v873; // r10
  ULONGLONG v874; // rdx
  ULONGLONG v875; // r8
  int v876; // r11d
  unsigned __int8 *v877; // rdi
  int v878; // eax
  int v879; // r9d
  int v880; // ecx
  unsigned int v881; // r9d
  unsigned int v882; // r10d
  UINT v883; // edx
  unsigned __int8 *v884; // rdx
  unsigned int v885; // edi
  unsigned int v886; // r15d
  int v887; // eax
  ULONGLONG v888; // rsi
  unsigned int v889; // r14d
  int v890; // r12d
  int v891; // r11d
  int v892; // r10d
  int v893; // r15d
  int v894; // edi
  int v895; // r15d
  int v896; // edi
  int v897; // r15d
  unsigned int v898; // edi
  int v899; // r15d
  int v900; // edi
  int v901; // r15d
  int v902; // edi
  int v903; // r15d
  int v904; // edi
  unsigned int v905; // r15d
  unsigned int v906; // edi
  int v907; // r15d
  int v908; // edi
  int v909; // r15d
  int v910; // edi
  int v911; // r15d
  int v912; // edi
  int v913; // r15d
  int v914; // edi
  unsigned int v915; // r15d
  int v916; // edi
  int v917; // r15d
  _BYTE *v918; // rax
  HANDLE v919; // rax
  _DWORD *v920; // rax
  HANDLE v921; // rax
  void *v922; // rcx
  ULONGLONG v923; // r15
  HANDLE v924; // rax
  LPVOID v925; // rax
  _OWORD *v926; // rcx
  HANDLE v927; // rax
  LPVOID v928; // rax
  int v929; // r15d
  ULONGLONG v930; // rax
  HANDLE v931; // rax
  HANDLE v932; // rax
  HANDLE v933; // rax
  HANDLE v934; // rax
  ULONGLONG v935; // rdx
  void *v936; // rcx
  HANDLE v937; // rax
  SIZE_T v938; // rax
  HANDLE v939; // rax
  HANDLE v940; // rax
  HANDLE v941; // rax
  HANDLE v942; // rax
  UINT *v943; // r11
  ULONGLONG v944; // r9
  ULONGLONG v945; // r10
  SIZE_T v946; // rax
  UINT v947; // ecx
  NTSTATUS v948; // r15d
  __int64 v949; // r11
  int v950; // r10d
  __int64 v951; // r11
  UINT v952; // esi
  HANDLE v953; // rax
  _DWORD *v954; // rax
  void *v955; // rsi
  const void **v956; // r11
  void *v957; // rax
  __int64 v958; // r11
  ULONGLONG v959; // rcx
  __int64 v960; // r11
  __int64 v961; // r11
  ULONGLONG v962; // rcx
  __int64 v963; // r11
  HANDLE v964; // rax
  NTSTATUS v965; // eax
  UINT v966; // ecx
  SIZE_T v967; // r10
  int v968; // r9d
  UINT v969; // r9d
  void *v970; // rsi
  HANDLE v971; // rax
  _QWORD *v972; // rsi
  void *v973; // r14
  HANDLE v974; // rax
  void *v975; // r14
  HANDLE v976; // rax
  void *v977; // r14
  HANDLE v978; // rax
  HANDLE v979; // rax
  void *v980; // rsi
  HANDLE v981; // rax
  void *v982; // rsi
  HANDLE v983; // rax
  _QWORD *v984; // rsi
  void *v985; // r14
  HANDLE v986; // rax
  void *v987; // r14
  HANDLE v988; // rax
  void *v989; // r14
  HANDLE v990; // rax
  HANDLE v991; // rax
  void *v992; // rsi
  HANDLE v993; // rax
  SIZE_T v994; // r9
  ULONGLONG v995; // r10
  void *v996; // r11
  SIZE_T v997; // r15
  UINT *v998; // rcx
  int v999; // eax
  ULONGLONG v1000; // r11
  unsigned int v1001; // r10d
  UINT v1002; // esi
  SIZE_T v1003; // r9
  SIZE_T v1004; // rcx
  unsigned int v1005; // r11d
  int v1006; // r10d
  SIZE_T v1007; // r9
  UINT v1008; // ecx
  UINT v1009; // r10d
  SIZE_T v1010; // r9
  unsigned int v1011; // esi
  HANDLE v1012; // rax
  LPVOID v1013; // rax
  ULONGLONG v1014; // r11
  signed int v1015; // eax
  FARPROC v1016; // rax
  int v1017; // eax
  UINT v1018; // r9d
  SIZE_T *v1019; // rsi
  NTSTATUS v1020; // r15d
  int v1021; // r9d
  ULONGLONG v1022; // r10
  UINT v1023; // r10d
  int v1024; // r9d
  int v1025; // r9d
  SIZE_T v1026; // r11
  UINT v1027; // r11d
  int v1028; // r9d
  int v1029; // r9d
  UINT v1030; // r10d
  int v1031; // r9d
  int v1032; // r10d
  int v1033; // r11d
  HANDLE v1034; // rax
  SIZE_T v1035; // rdx
  const void *v1036; // rsi
  HANDLE v1037; // rax
  void *v1038; // rax
  UINT v1039; // esi
  HANDLE v1040; // rax
  void *v1041; // rax
  ULONGLONG v1042; // rax
  unsigned int v1043; // r15d
  HANDLE v1044; // rax
  void *v1045; // rax
  _QWORD *v1046; // rsi
  HANDLE v1047; // rax
  HANDLE v1048; // rax
  HANDLE v1049; // rax
  HANDLE v1050; // rax
  unsigned int *v1051; // r9
  HANDLE v1052; // rax
  HANDLE v1053; // rax
  HANDLE v1054; // rax
  HANDLE v1055; // rax
  SIZE_T v1056; // r15
  ULONGLONG v1057; // rsi
  ULONGLONG v1058; // rcx
  unsigned __int8 v1059; // al
  ULONGLONG v1060; // r8
  UINT v1061; // edx
  ULONGLONG v1062; // r8
  ULONGLONG v1063; // r9
  void *v1064; // r10
  SIZE_T v1065; // r11
  SIZE_T v1066; // r15
  unsigned __int8 *v1067; // rdi
  int v1068; // ecx
  UINT v1069; // esi
  unsigned int v1070; // ebx
  UINT v1071; // edx
  unsigned int v1072; // r15d
  int v1073; // r9d
  int v1074; // r12d
  _BYTE *v1075; // r13
  unsigned __int8 *v1076; // r14
  int v1077; // ebx
  ULONGLONG v1078; // rax
  int v1079; // r11d
  int v1080; // r10d
  int v1081; // esi
  unsigned int v1082; // r15d
  int v1083; // esi
  unsigned int v1084; // r15d
  int v1085; // esi
  int v1086; // r15d
  unsigned int v1087; // esi
  int v1088; // r15d
  UINT v1089; // esi
  int v1090; // r15d
  unsigned int v1091; // esi
  int v1092; // r15d
  UINT v1093; // esi
  unsigned int v1094; // r15d
  int v1095; // esi
  int v1096; // r15d
  int v1097; // esi
  int v1098; // r15d
  unsigned int v1099; // esi
  int v1100; // r15d
  UINT v1101; // esi
  int v1102; // r15d
  unsigned int v1103; // esi
  UINT v1104; // r15d
  unsigned __int64 v1105; // rcx
  ULONGLONG n; // r9
  void *v1107; // r11
  SIZE_T v1108; // r10
  SIZE_T v1109; // rax
  NTSTATUS v1110; // r15d
  ULONGLONG v1111; // r9
  SIZE_T v1112; // r10
  void *v1113; // r11
  SIZE_T v1114; // r14
  ULONGLONG v1115; // r12
  UINT v1116; // r13d
  UINT v1117; // edx
  UINT v1118; // r8d
  ULONGLONG v1119; // r9
  SIZE_T v1120; // r10
  void *v1121; // r11
  ULONGLONG v1122; // rcx
  ULONGLONG v1123; // r9
  SIZE_T v1124; // r10
  void *v1125; // r11
  SIZE_T v1126; // r10
  ULONGLONG v1127; // r9
  UINT *v1128; // r9
  ULONGLONG v1129; // r10
  int v1130; // r11d
  ULONGLONG v1131; // r9
  UINT v1132; // r12d
  HANDLE v1133; // rax
  size_t v1134; // r14
  void *v1135; // r13
  int v1136; // r9d
  ULONGLONG v1137; // r11
  int *v1138; // r15
  SIZE_T v1139; // rcx
  int v1140; // r9d
  unsigned int v1141; // r10d
  int v1142; // r9d
  int v1143; // r9d
  SIZE_T *v1144; // rax
  _DWORD *v1145; // rcx
  unsigned int v1146; // r11d
  UINT v1147; // esi
  int v1148; // r11d
  ULONGLONG v1149; // r10
  int v1150; // r11d
  _DWORD *v1151; // rax
  UINT *v1152; // rcx
  unsigned int v1153; // r11d
  int v1154; // r11d
  int v1155; // r11d
  void *v1156; // rax
  UINT *v1157; // rcx
  unsigned int v1158; // r11d
  int v1159; // r11d
  int v1160; // r11d
  UINT *v1161; // rax
  UINT *v1162; // rcx
  UINT v1163; // eax
  unsigned int v1164; // r11d
  UINT v1165; // r11d
  int *v1166; // rax
  UINT v1167; // eax
  NTSTATUS v1168; // eax
  __int64 v1169; // r9
  UINT v1170; // r10d
  _DWORD *v1171; // r11
  UINT v1172; // r11d
  void *v1173; // rbx
  HANDLE v1174; // rax
  void *v1175; // rbx
  HANDLE v1176; // rax
  void *v1177; // rdi
  HANDLE v1178; // rax
  HANDLE v1179; // rax
  NTSTATUS v1180; // eax
  UINT v1181; // r11d
  UINT *v1182; // rax
  UINT v1183; // ecx
  const void *v1184; // r9
  unsigned int v1185; // r10d
  UINT v1186; // r9d
  NTSTATUS v1187; // eax
  UINT v1188; // r11d
  UINT *v1189; // r11
  UINT v1190; // eax
  ULONGLONG v1191; // r11
  unsigned int v1192; // r10d
  unsigned int *v1193; // r11
  size_t v1194; // r8
  UINT v1195; // r9d
  UINT v1196; // r11d
  UINT *v1197; // r10
  UINT v1198; // r11d
  ULONGLONG v1199; // r10
  NTSTATUS v1200; // eax
  int v1201; // r11d
  UINT v1202; // ecx
  UINT v1203; // r9d
  NTSTATUS v1204; // esi
  UINT v1205; // r9d
  UINT v1206; // ecx
  UINT v1207; // esi
  HANDLE v1208; // rax
  _DWORD *v1209; // rax
  unsigned int v1210; // r11d
  ULONGLONG v1211; // r9
  SIZE_T v1212; // rcx
  ULONGLONG v1213; // r9
  HANDLE v1214; // rax
  int v1215; // esi
  ULONGLONG v1216; // rsi
  SIZE_T v1217; // r8
  unsigned __int8 v1218; // al
  unsigned __int64 v1219; // rcx
  ULONGLONG v1220; // rcx
  int v1221; // r9d
  char v1222; // r11
  UINT v1223; // edx
  ULONGLONG v1224; // r8
  void *v1225; // r9
  unsigned __int8 *v1226; // rdi
  int v1227; // eax
  int v1228; // r10d
  int v1229; // ecx
  unsigned int v1230; // r10d
  unsigned int v1231; // r11d
  int v1232; // r15d
  UINT v1233; // edx
  unsigned __int8 *v1234; // rdx
  unsigned int v1235; // edi
  unsigned int v1236; // esi
  int v1237; // eax
  ULONGLONG v1238; // r14
  unsigned int v1239; // r13d
  int v1240; // r15d
  int v1241; // r11d
  int v1242; // r10d
  int v1243; // esi
  int v1244; // edi
  int v1245; // esi
  int v1246; // edi
  int v1247; // esi
  unsigned int v1248; // edi
  int v1249; // esi
  int v1250; // edi
  int v1251; // esi
  int v1252; // edi
  int v1253; // esi
  int v1254; // edi
  unsigned int v1255; // esi
  unsigned int v1256; // edi
  int v1257; // esi
  int v1258; // edi
  int v1259; // esi
  int v1260; // edi
  int v1261; // esi
  int v1262; // edi
  int v1263; // esi
  int v1264; // edi
  unsigned int v1265; // esi
  int v1266; // edi
  int v1267; // esi
  _BYTE *v1268; // rax
  HANDLE v1269; // rax
  _QWORD *v1270; // rbx
  HANDLE v1271; // rax
  void *v1272; // rax
  HANDLE v1273; // rax
  LPVOID v1274; // rax
  _OWORD *v1275; // rcx
  HANDLE v1276; // rax
  _QWORD *v1277; // rax
  int v1278; // esi
  HANDLE v1279; // rax
  HANDLE v1280; // rax
  HANDLE v1281; // rax
  HANDLE v1282; // rax
  size_t v1283; // rcx
  UINT v1284; // ebx
  HANDLE v1285; // rax
  SIZE_T v1286; // rax
  HANDLE v1287; // rax
  HANDLE v1288; // rax
  HANDLE v1289; // rax
  HANDLE v1290; // rax
  UINT *v1291; // r11
  SIZE_T v1292; // r9
  LPVOID v1293; // r10
  SIZE_T v1294; // rax
  UINT v1295; // ecx
  NTSTATUS v1296; // esi
  __int64 v1297; // r11
  __int64 v1298; // r11
  unsigned int v1299; // ebx
  HANDLE v1300; // rax
  _DWORD *v1301; // rax
  void *v1302; // rbx
  const void **v1303; // r11
  void *v1304; // rax
  __int64 v1305; // r11
  ULONGLONG v1306; // rcx
  __int64 v1307; // r11
  __int64 v1308; // r11
  ULONGLONG v1309; // rcx
  __int64 v1310; // r11
  SIZE_T v1311; // r9
  HANDLE v1312; // rax
  NTSTATUS v1313; // eax
  SIZE_T v1314; // r9
  void *v1315; // r10
  int v1316; // r11d
  UINT v1317; // ecx
  HANDLE v1318; // rax
  _QWORD *v1319; // rbx
  void *v1320; // rdi
  HANDLE v1321; // rax
  void *v1322; // rdi
  HANDLE v1323; // rax
  void *v1324; // rdi
  HANDLE v1325; // rax
  HANDLE v1326; // rax
  void *v1327; // rbx
  HANDLE v1328; // rax
  void *v1329; // rbx
  HANDLE v1330; // rax
  _QWORD *v1331; // rbx
  void *v1332; // rdi
  HANDLE v1333; // rax
  void *v1334; // rdi
  HANDLE v1335; // rax
  void *v1336; // rdi
  HANDLE v1337; // rax
  HANDLE v1338; // rax
  void *v1339; // rbx
  HANDLE v1340; // rax
  _DWORD *v1341; // rbx
  unsigned int v1342; // r9d
  ULONGLONG v1343; // r11
  _DWORD *v1344; // rax
  NTSTATUS v1345; // eax
  int v1346; // r9d
  ULONGLONG v1347; // r9
  void *v1348; // r10
  size_t v1349; // r11
  SIZE_T v1350; // rsi
  UINT *v1351; // rcx
  int v1352; // eax
  ULONGLONG v1353; // r11
  unsigned int v1354; // r10d
  UINT v1355; // ebx
  SIZE_T v1356; // r9
  SIZE_T v1357; // rcx
  unsigned int v1358; // r11d
  int v1359; // r10d
  SIZE_T v1360; // r9
  UINT v1361; // ecx
  UINT v1362; // r10d
  SIZE_T v1363; // r9
  unsigned int v1364; // ebx
  HANDLE v1365; // rax
  LPVOID v1366; // rax
  void *v1367; // r11
  signed int v1368; // eax
  FARPROC v1369; // rax
  int v1370; // eax
  UINT v1371; // r9d
  SIZE_T *v1372; // rbx
  NTSTATUS v1373; // esi
  int v1374; // r9d
  ULONGLONG v1375; // r10
  UINT v1376; // r10d
  int v1377; // r9d
  int v1378; // r9d
  ULONGLONG v1379; // r11
  UINT v1380; // r11d
  int v1381; // r9d
  int v1382; // r9d
  UINT v1383; // r10d
  int v1384; // r9d
  int v1385; // r10d
  int v1386; // r11d
  HANDLE v1387; // rax
  _QWORD *v1388; // rax
  SIZE_T v1389; // rdx
  const void *v1390; // rbx
  HANDLE v1391; // rax
  void *v1392; // rax
  UINT v1393; // ebx
  HANDLE v1394; // rax
  void *v1395; // rax
  SIZE_T v1396; // rax
  unsigned int v1397; // esi
  HANDLE v1398; // rax
  void *v1399; // rax
  _QWORD *v1400; // rbx
  HANDLE v1401; // rax
  HANDLE v1402; // rax
  HANDLE v1403; // rax
  HANDLE v1404; // rax
  unsigned int *v1405; // r9
  HANDLE v1406; // rax
  HANDLE v1407; // rax
  HANDLE v1408; // rax
  HANDLE v1409; // rax
  SIZE_T v1410; // rsi
  ULONGLONG v1411; // rbx
  ULONGLONG v1412; // rcx
  unsigned __int8 v1413; // al
  ULONGLONG v1414; // r8
  UINT v1415; // edx
  ULONGLONG v1416; // r8
  void *v1417; // r9
  size_t v1418; // r10
  ULONGLONG v1419; // r11
  SIZE_T v1420; // rsi
  unsigned __int8 *v1421; // rax
  int v1422; // ecx
  unsigned int v1423; // ebx
  int v1424; // edi
  ULONGLONG v1425; // r15
  UINT v1426; // edx
  unsigned int v1427; // esi
  int v1428; // r9d
  int v1429; // r12d
  _BYTE *v1430; // r14
  unsigned __int8 *v1431; // r15
  ULONGLONG v1432; // rax
  unsigned int v1433; // r13d
  int v1434; // r11d
  int v1435; // r10d
  int v1436; // ebx
  unsigned int v1437; // esi
  int v1438; // ebx
  unsigned int v1439; // esi
  int v1440; // ebx
  int v1441; // esi
  unsigned int v1442; // ebx
  int v1443; // esi
  int v1444; // ebx
  int v1445; // esi
  unsigned int v1446; // ebx
  int v1447; // esi
  int v1448; // ebx
  unsigned int v1449; // esi
  int v1450; // ebx
  int v1451; // esi
  int v1452; // ebx
  int v1453; // esi
  int v1454; // ebx
  int v1455; // esi
  int v1456; // ebx
  int v1457; // esi
  unsigned int v1458; // ebx
  unsigned int v1459; // esi
  unsigned __int64 v1460; // rcx
  ULONGLONG ii; // r9
  ULONGLONG v1462; // rdi
  size_t v1463; // r11
  SIZE_T v1464; // r10
  void *v1465; // r14
  SIZE_T v1466; // rcx
  NTSTATUS v1467; // esi
  ULONGLONG v1468; // r9
  SIZE_T v1469; // r10
  size_t v1470; // r11
  void *v1471; // rbx
  UINT v1472; // r14d
  UINT v1473; // r12d
  UINT v1474; // r13d
  ULONGLONG v1475; // r9
  SIZE_T v1476; // r10
  size_t v1477; // r11
  ULONGLONG v1478; // r9
  SIZE_T v1479; // r10
  size_t v1480; // r11
  UINT v1481; // edx
  ULONGLONG v1482; // r8
  SIZE_T v1483; // rcx
  ULONGLONG v1484; // r9
  SIZE_T v1485; // r10
  size_t v1486; // r11
  SIZE_T v1487; // r10
  SIZE_T v1488; // r9
  UINT *v1489; // r9
  ULONGLONG v1490; // r10
  int v1491; // r11d
  ULONGLONG v1492; // r9
  unsigned int v1493; // edi
  HANDLE v1494; // rax
  size_t v1495; // rbx
  void *v1496; // r14
  UINT v1497; // r14d
  char v1498; // si
  UINT v1499; // edi
  UINT v1500; // ebx
  int *v1501; // rax
  CFilePropSheetPage *v1502; // rcx
  CFilePropSheetPage *v1503; // r15
  const unsigned __int16 *not_null; // rbx
  __int64 v1505; // r8
  const char *v1506; // r9
  HWND DlgItem; // rax
  HWND v1508; // rcx
  HWND v1509; // rax
  HWND v1510; // rax
  ULONGLONG v1512; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v1513; // [rsp+40h] [rbp-C8h]
  ULONGLONG uAddend; // [rsp+48h] [rbp-C0h] BYREF
  UINT v1515[2]; // [rsp+50h] [rbp-B8h] BYREF
  UINT uAugend[2]; // [rsp+58h] [rbp-B0h] BYREF
  SIZE_T v1517; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v1518; // [rsp+68h] [rbp-A0h] BYREF
  UINT v1519[2]; // [rsp+70h] [rbp-98h] BYREF
  ULONGLONG k; // [rsp+78h] [rbp-90h] BYREF
  UINT v1521[2]; // [rsp+80h] [rbp-88h] BYREF
  UINT v1522[2]; // [rsp+88h] [rbp-80h] BYREF
  UINT puResult[2]; // [rsp+90h] [rbp-78h] BYREF
  ULONGLONG pullResult; // [rsp+98h] [rbp-70h] BYREF
  ULONGLONG ullAugend; // [rsp+A0h] [rbp-68h] BYREF
  ULONGLONG j; // [rsp+A8h] [rbp-60h] BYREF
  ULONGLONG ullAddend; // [rsp+B0h] [rbp-58h] BYREF
  UINT v1528[2]; // [rsp+B8h] [rbp-50h] BYREF
  UINT v1529[2]; // [rsp+C0h] [rbp-48h] BYREF
  ULONGLONG v1530; // [rsp+C8h] [rbp-40h] BYREF
  void *Src; // [rsp+D0h] [rbp-38h] BYREF
  ULONGLONG v1532; // [rsp+D8h] [rbp-30h] BYREF
  ULONGLONG v1533; // [rsp+E0h] [rbp-28h] BYREF
  ULONGLONG v1534; // [rsp+E8h] [rbp-20h] BYREF
  LPVOID lpMem; // [rsp+F0h] [rbp-18h] BYREF
  ULONGLONG v1536; // [rsp+F8h] [rbp-10h] BYREF
  SIZE_T v1537; // [rsp+100h] [rbp-8h] BYREF
  SIZE_T dwBytes; // [rsp+108h] [rbp+0h] BYREF
  ULONGLONG v1539; // [rsp+110h] [rbp+8h] BYREF
  ULONGLONG v1540; // [rsp+118h] [rbp+10h] BYREF
  size_t v1541; // [rsp+120h] [rbp+18h] BYREF
  ULONGLONG v1542; // [rsp+128h] [rbp+20h] BYREF
  ULONGLONG v1543; // [rsp+130h] [rbp+28h] BYREF
  UINT v1544[2]; // [rsp+138h] [rbp+30h] BYREF
  UINT v1545; // [rsp+140h] [rbp+38h]
  UINT v1546; // [rsp+144h] [rbp+3Ch] BYREF
  UINT v1547; // [rsp+148h] [rbp+40h]
  UINT v1548; // [rsp+14Ch] [rbp+44h] BYREF
  UINT v1549; // [rsp+150h] [rbp+48h] BYREF
  UINT v1550; // [rsp+154h] [rbp+4Ch] BYREF
  UINT v1551; // [rsp+158h] [rbp+50h]
  UINT v1552; // [rsp+15Ch] [rbp+54h] BYREF
  UINT v1553; // [rsp+160h] [rbp+58h] BYREF
  int v1554; // [rsp+164h] [rbp+5Ch]
  int v1555; // [rsp+168h] [rbp+60h]
  UINT v1556; // [rsp+16Ch] [rbp+64h] BYREF
  UINT v1557; // [rsp+170h] [rbp+68h]
  UINT v1558; // [rsp+174h] [rbp+6Ch] BYREF
  UINT v1559; // [rsp+178h] [rbp+70h] BYREF
  int v1560; // [rsp+17Ch] [rbp+74h]
  UINT v1561; // [rsp+180h] [rbp+78h] BYREF
  UINT v1562; // [rsp+184h] [rbp+7Ch] BYREF
  UINT v1563; // [rsp+188h] [rbp+80h] BYREF
  int v1564; // [rsp+18Ch] [rbp+84h]
  int v1565; // [rsp+190h] [rbp+88h]
  int v1566; // [rsp+194h] [rbp+8Ch]
  UINT v1567; // [rsp+198h] [rbp+90h]
  int v1568; // [rsp+19Ch] [rbp+94h]
  const WCHAR *v1569; // [rsp+1A8h] [rbp+A0h] BYREF
  CFilePropSheetPage *v1570; // [rsp+1B0h] [rbp+A8h]
  HMODULE v1571; // [rsp+1B8h] [rbp+B0h] BYREF
  SIZE_T v1572; // [rsp+1C0h] [rbp+B8h] BYREF
  HMODULE phModule; // [rsp+1E0h] [rbp+D8h] BYREF
  HMODULE v1574; // [rsp+1E8h] [rbp+E0h] BYREF
  HMODULE hModule; // [rsp+200h] [rbp+F8h] BYREF
  ULONGLONG v1576; // [rsp+208h] [rbp+100h] BYREF
  ULONGLONG v1577[2]; // [rsp+210h] [rbp+108h]
  UINT v1578[4]; // [rsp+220h] [rbp+118h] BYREF
  UINT v1579[4]; // [rsp+230h] [rbp+128h] BYREF
  ULONGLONG v1580[2]; // [rsp+240h] [rbp+138h]
  UINT v1581[4]; // [rsp+250h] [rbp+148h] BYREF
  ULONGLONG v1582[2]; // [rsp+260h] [rbp+158h]
  UINT v1583[4]; // [rsp+270h] [rbp+168h] BYREF
  ULONGLONG v1584[2]; // [rsp+280h] [rbp+178h]
  __int128 v1585; // [rsp+290h] [rbp+188h] BYREF
  __int128 v1586; // [rsp+2A0h] [rbp+198h]
  __int128 v1587; // [rsp+2B0h] [rbp+1A8h] BYREF
  __int128 v1588; // [rsp+2C0h] [rbp+1B8h]
  __int128 v1589; // [rsp+2D0h] [rbp+1C8h] BYREF
  __int128 v1590; // [rsp+2E0h] [rbp+1D8h]
  __int128 v1591; // [rsp+2F0h] [rbp+1E8h] BYREF
  __int128 v1592; // [rsp+300h] [rbp+1F8h]
  ULONGLONG v1593; // [rsp+310h] [rbp+208h] BYREF
  SIZE_T v1594; // [rsp+318h] [rbp+210h] BYREF
  ULONGLONG v1595; // [rsp+320h] [rbp+218h] BYREF
  ULONGLONG v1596; // [rsp+328h] [rbp+220h] BYREF
  ULONGLONG v1597; // [rsp+330h] [rbp+228h] BYREF
  SIZE_T Size; // [rsp+338h] [rbp+230h] BYREF
  ULONGLONG v1599; // [rsp+340h] [rbp+238h] BYREF
  int v1600; // [rsp+348h] [rbp+240h] BYREF
  LPCITEMIDLIST pidl; // [rsp+350h] [rbp+248h] BYREF
  LPCWSTR lpFileName; // [rsp+358h] [rbp+250h] BYREF
  __int64 v1603; // [rsp+360h] [rbp+258h] BYREF
  void *v1604; // [rsp+368h] [rbp+260h] BYREF
  SHFILEINFOW psfi; // [rsp+378h] [rbp+270h] BYREF
  WCHAR v1606[128]; // [rsp+638h] [rbp+530h] BYREF
  unsigned __int16 v1607[256]; // [rsp+738h] [rbp+630h] BYREF
  WCHAR Buffer[384]; // [rsp+938h] [rbp+830h] BYREF

  v1 = this;
  v1570 = this;
  v2 = 0;
  v1544[0] = 0;
  v3 = 1;
  LODWORD(v1540) = 1;
  v4 = 0;
  LODWORD(pullResult) = 0;
  v1564 = -1;
  v5 = -1;
  v6 = -1;
  LODWORD(ullAugend) = -1;
  memset_0(v1607, 0, sizeof(v1607));
  v7 = 0LL;
  v1569 = 0LL;
  lpFileName = 0LL;
  v1603 = 0LL;
  v1528[0] = 0;
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpFileName);
  if ( !(unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)v1 + 161) + 640LL), 0LL, (LPCWSTR *)v8, 0LL, 0) )
  {
    goto LABEL_25;
  }
  do
  {
    FileAttributesW = GetFileAttributesW(lpFileName);
    v10 = 0;
    if ( FileAttributesW != -1 )
    {
      v10 = FileAttributesW;
    }
    v5 &= v10;
    v4 |= v10;
    if ( !v2 )
    {
      memset_0(&psfi, 0, sizeof(psfi));
      v11 = (void *)HIDA_ILClone(*(_QWORD *)(*((_QWORD *)v1570 + 161) + 640LL), v1528[0]);
      v1604 = v11;
      if ( v11 )
      {
        SHGetFileInfoW((LPCWSTR)v11, 0, &psfi, 0x2B8u, 0x408u);
      }
      if ( v1607[0] )
      {
        v12 = v1607;
        do
        {
          v13 = *(unsigned __int16 *)((char *)v12 + (char *)psfi.szTypeName - (char *)v1607);
          v14 = *v12 - v13;
          if ( v14 )
          {
            break;
          }
          ++v12;
        }
        while ( v13 );
        v2 = v14 != 0;
      }
      else
      {
        StringCchCopyW((char *)v1607, 256LL, (char *)psfi.szTypeName);
      }
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v1604,
        0LL);
    }
    LODWORD(ullAugend) = v2;
    pidl = (LPCITEMIDLIST)HIDA_ILClone(*(_QWORD *)(*((_QWORD *)v1570 + 161) + 640LL), v1528[0]);
    if ( pidl && !v1603 && (v10 & 0x4000) != 0 )
    {
      v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v1603);
      GetSourceEnterpriseId(pidl, (unsigned __int16 **)v15);
    }
    v6 &= GetVolumeFlags((char *)lpFileName, (LPWSTR)v1570 + 594, 0x30u);
    if ( v3 )
    {
      PathRemoveFileSpecW((LPWSTR)lpFileName);
      if ( v7 )
      {
        v3 = StrCmpIW(v7, lpFileName) == 0;
      }
      else
      {
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
          (void **)&v1569,
          lpFileName,
          v16,
          v17);
        v7 = v1569;
      }
    }
    LODWORD(pullResult) = v3;
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&pidl,
      0LL);
    ++v1528[0];
    v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpFileName);
  }
  while ( (unsigned int)HIDA_FillFindData(
                          *(_QWORD *)(*((_QWORD *)v1570 + 161) + 640LL),
                          v1528[0],
                          (LPCWSTR *)v18,
                          0LL,
                          0) );
  v1528[0] = v4;
  v1545 = v6;
  v1519[0] = v5;
  v19 = ullAugend;
  v2 = ullAugend;
  v1544[0] = ullAugend;
  LODWORD(v1540) = v3;
  LODWORD(pullResult) = v4;
  LODWORD(ullAugend) = v6;
  v1 = v1570;
  if ( (v6 & 0x40) != 0 )
  {
LABEL_25:
    *((_DWORD *)v1 + 11) = 1;
  }
  else
  {
    v1544[0] = v19;
    LODWORD(v1540) = v3;
    LODWORD(pullResult) = v4;
    LODWORD(ullAugend) = v6;
  }
  if ( (v4 & 0x10) != 0 )
  {
    *((_DWORD *)v1 + 325) = 1;
    v1544[0] = v2;
    LODWORD(v1540) = v3;
    LODWORD(pullResult) = v4;
    LODWORD(ullAugend) = v6;
  }
  CFilePropSheetPage::_SetInitialFileAttribs(v1, v5, v4);
  *(_OWORD *)((char *)v1 + 1332) = *(_OWORD *)((char *)v1 + 1304);
  *(_QWORD *)((char *)v1 + 1348) = *((_QWORD *)v1 + 165);
  *((_DWORD *)v1 + 339) = *((_DWORD *)v1 + 332);
  v1565 = 0;
  v1566 = 0;
  v1519[0] = 0;
  v1572 = 0LL;
  v1567 = 0;
  v1543 = 0LL;
  v1568 = 0;
  v20 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((HLOCAL *)&v1543, v20);
  v1545 = 56;
  v21 = -2147024882;
  v1537 = v1543;
  v22 = v2;
  v1528[0] = v4;
  v1515[0] = ullAugend;
  if ( !v1543 )
  {
    LastError = -2147024882;
    goto LABEL_921;
  }
  v24 = 0LL;
  v1522[0] = 0;
  *(_OWORD *)v1578 = 0LL;
  *(_OWORD *)v1577 = 0LL;
  ProcessHeap = GetProcessHeap();
  v26 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  ullAddend = (ULONGLONG)v26;
  if ( !v26 )
  {
    LastError = -1073741801;
    LODWORD(v1518) = -1073741801;
    ullAddend = 0LL;
    v22 = v1544[0];
    v1529[0] = v1544[0];
    v3 = v1540;
    puResult[0] = v1540;
    v1528[0] = pullResult;
LABEL_47:
    v48 = ullAugend;
LABEL_48:
    v1515[0] = v48;
    goto LABEL_61;
  }
  *v26 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v26[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v26[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v26[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v26[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v26[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v26[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v26[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v26[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v26[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  LODWORD(uAddend) = 160;
  v27 = GetProcessHeap();
  v24 = HeapAlloc(v27, 8u, 8uLL);
  v1597 = (ULONGLONG)v24;
  v28 = pullResult;
  v29 = v1544[0];
  v30 = v1540;
  if ( !v24 )
  {
    LastError = -1073741801;
    LODWORD(v1518) = -1073741801;
    v24 = 0LL;
    goto LABEL_44;
  }
  *v24 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v1521[0] = 8;
  v1596 = __rdtsc();
  uAugend[0] = 0;
  puResult[0] = 0;
  LastError = RtlUIntAdd(4u, 4u, puResult);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
LABEL_44:
    v22 = v29;
    v3 = v30;
    goto LABEL_45;
  }
  v31 = RtlUIntAdd(0, puResult[0], uAugend);
  LastError = v31 | 0x10000000;
  LODWORD(v1518) = v31 | 0x10000000;
  v22 = v32;
  v1529[0] = v32;
  v3 = v33;
  puResult[0] = v33;
  v1528[0] = v34;
  v1515[0] = ullAugend;
  if ( v31 < 0 )
  {
    goto LABEL_61;
  }
  puResult[0] = 0;
  LastError = RtlUIntAdd(4u, uAddend, puResult);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_45;
  }
  v35 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  LastError = v35 | 0x10000000;
  LODWORD(v1518) = v35 | 0x10000000;
  v1529[0] = v36;
  puResult[0] = v37;
  v1528[0] = v38;
  v1515[0] = ullAugend;
  if ( v35 < 0 )
  {
    goto LABEL_61;
  }
  puResult[0] = 0;
  LastError = RtlUIntAdd(4u, v1521[0], puResult);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_45;
  }
  v39 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  LastError = v39 | 0x10000000;
  LODWORD(v1518) = v39 | 0x10000000;
  v1529[0] = v40;
  puResult[0] = v41;
  v1528[0] = v42;
  v1515[0] = ullAugend;
  if ( v39 < 0 )
  {
    goto LABEL_61;
  }
  LODWORD(v1512) = 0;
  LastError = RtlUIntAdd(4u, 8u, (UINT *)&v1512);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_45;
  }
  v43 = RtlUIntAdd(uAugend[0], v1512, uAugend);
  LastError = v43 | 0x10000000;
  LODWORD(v1518) = v43 | 0x10000000;
  v1529[0] = v45;
  puResult[0] = v46;
  v1528[0] = v47;
  v1515[0] = ullAugend;
  if ( v43 < 0 )
  {
    goto LABEL_61;
  }
  *(_QWORD *)puResult = 0LL;
  if ( StringCchLengthW(L"feclient-EfsEnabled", v44, (size_t *)puResult) < 0 )
  {
    LastError = -1073741762;
    LODWORD(v1518) = -1073741762;
    v1529[0] = v22;
    puResult[0] = v3;
LABEL_46:
    v1528[0] = v28;
    goto LABEL_47;
  }
  v49 = 2 * (puResult[0] + 1);
  puResult[0] = 0;
  LastError = RtlUIntAdd(4u, v49, puResult);
  LODWORD(v1518) = LastError;
  v51 = v1512;
  if ( LastError >= 0 )
  {
    v51 = puResult[0];
  }
  v22 = v1544[0];
  v1529[0] = v1544[0];
  v3 = v1540;
  puResult[0] = v1540;
  v1528[0] = v50;
  v1515[0] = ullAugend;
  if ( LastError < 0 )
  {
    goto LABEL_61;
  }
  v52 = RtlUIntAdd(uAugend[0], v51, uAugend);
  LastError = v52 | 0x10000000;
  LODWORD(v1518) = v52 | 0x10000000;
  v1529[0] = v53;
  puResult[0] = v54;
  v1528[0] = v55;
  v1515[0] = ullAugend;
  if ( v52 < 0 )
  {
    goto LABEL_61;
  }
  LODWORD(v1512) = 0;
  LastError = RtlUIntAdd(4u, 4u, (UINT *)&v1512);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_45;
  }
  v56 = RtlUIntAdd(uAugend[0], v1512, uAugend);
  LastError = v56 | 0x10000000;
  LODWORD(v1518) = v56 | 0x10000000;
  v1529[0] = v57;
  puResult[0] = v58;
  v1528[0] = v59;
  v1515[0] = ullAugend;
  if ( v56 < 0 )
  {
    goto LABEL_61;
  }
  LODWORD(v1512) = 0;
  LastError = RtlUIntAdd(4u, 4u, (UINT *)&v1512);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
LABEL_45:
    v1529[0] = v29;
    puResult[0] = v30;
    goto LABEL_46;
  }
  v60 = RtlUIntAdd(uAugend[0], v1512, uAugend);
  LastError = v60 | 0x10000000;
  LODWORD(v1518) = v60 | 0x10000000;
  v1529[0] = v61;
  puResult[0] = v62;
  v1528[0] = v63;
  v1515[0] = ullAugend;
  if ( v60 < 0 )
  {
    goto LABEL_61;
  }
  v1578[1] = uAugend[0];
  v64 = uAugend[0];
  v65 = GetProcessHeap();
  v66 = HeapAlloc(v65, 8u, v64);
  v67 = pullResult;
  if ( !v66 )
  {
    LastError = -1073741801;
    LODWORD(v1518) = -1073741801;
    v1529[0] = v22;
    puResult[0] = v3;
    v1528[0] = pullResult;
    v1515[0] = ullAugend;
LABEL_60:
    v24 = (_QWORD *)v1597;
    goto LABEL_61;
  }
  *(_QWORD *)&v1578[2] = v66;
  v1578[0] = 0;
  lpMem = 0LL;
  LODWORD(v1536) = 0;
  pullResult = (ULONGLONG)v66;
  v1529[0] = v22;
  puResult[0] = v3;
  v89 = v67;
  v1528[0] = v67;
  v1515[0] = ullAugend;
  LODWORD(v1512) = 0;
  ullAugend = (ULONGLONG)v66;
  LastError = RtlULongLongAdd((ULONGLONG)v66, 4uLL, &v1536);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_60;
  }
  if ( ullAugend + 8 > *(_QWORD *)&v1578[2] + (unsigned __int64)v1578[1] )
  {
    goto LABEL_85;
  }
  *(_DWORD *)ullAugend = v90;
  *(_DWORD *)v1536 = 0;
  v91 = ++v1578[0];
  lpMem = 0LL;
  LODWORD(v1536) = 0;
  if ( !ullAddend )
  {
    goto LABEL_558;
  }
  if ( *(_QWORD *)&v1578[2] )
  {
    v99 = *(UINT **)&v1578[2];
    ullAugend = *(_QWORD *)&v1578[2];
    v100 = 0;
    while ( 1 )
    {
      LODWORD(v1512) = v100;
      if ( v100 >= v91 )
      {
        break;
      }
      uAugend[0] = 0;
      LastError = RtlUIntAdd(4u, *v99, uAugend);
      LODWORD(v1518) = LastError;
      if ( LastError < 0 )
      {
        goto LABEL_490;
      }
      LastError = RtlULongLongAdd(v101, uAugend[0], &ullAugend);
      LODWORD(v1518) = LastError;
      if ( LastError < 0 )
      {
        goto LABEL_490;
      }
      v100 = v1512 + 1;
      v99 = (UINT *)ullAugend;
    }
    LastError = RtlULongLongAdd((ULONGLONG)v99, 4uLL, &v1536);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_60;
    }
    v104 = (unsigned int)uAddend;
    if ( (unsigned __int64)v102 + (unsigned int)uAddend + 4 > *(_QWORD *)&v1578[2] + (unsigned __int64)v1578[1] )
    {
      goto LABEL_85;
    }
    *v102 = uAddend;
    if ( v103 )
    {
      memcpy_0((void *)v1536, v103, v104);
    }
    v92 = v1578[0];
  }
  else
  {
    LODWORD(v1512) = 0;
    LastError = RtlUIntAdd(4u, uAddend, (UINT *)&v1512);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_490;
    }
    LastError = RtlUIntAdd(v1578[1], v1512, &v1578[1]);
    LODWORD(v1518) = LastError;
    v92 = v1578[0];
    if ( LastError < 0 )
    {
      goto LABEL_60;
    }
  }
  v93 = v92 + 1;
  v1578[0] = v93;
  lpMem = 0LL;
  LODWORD(v1536) = 0;
  v94 = v1597;
  if ( !v1597 )
  {
    LastError = -1073741811;
    LODWORD(v1518) = -1073741811;
    goto LABEL_557;
  }
  if ( !*(_QWORD *)&v1578[2] )
  {
    LODWORD(v1512) = 0;
    LastError = RtlUIntAdd(4u, v1521[0], (UINT *)&v1512);
    LODWORD(v1518) = LastError;
    if ( LastError >= 0 )
    {
      LastError = RtlUIntAdd(v1578[1], v1512, &v1578[1]);
      LODWORD(v1518) = LastError;
      v95 = v1578[0];
      if ( LastError < 0 )
      {
        goto LABEL_60;
      }
      goto LABEL_95;
    }
LABEL_557:
    v24 = (_QWORD *)v94;
    goto LABEL_61;
  }
  v105 = *(UINT **)&v1578[2];
  uAddend = *(_QWORD *)&v1578[2];
  v106 = 0;
  while ( 1 )
  {
    LODWORD(v1512) = v106;
    if ( v106 >= v93 )
    {
      break;
    }
    uAugend[0] = 0;
    LastError = RtlUIntAdd(4u, *v105, uAugend);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_557;
    }
    LastError = RtlULongLongAdd(v107, uAugend[0], &uAddend);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_557;
    }
    v106 = v1512 + 1;
    v105 = (UINT *)uAddend;
  }
  LastError = RtlULongLongAdd((ULONGLONG)v105, 4uLL, &v1536);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_60;
  }
  v110 = v1521[0];
  if ( (unsigned __int64)v109 + v1521[0] + 4 > *(_QWORD *)&v1578[2] + (unsigned __int64)v1578[1] )
  {
    LastError = -1073741789;
    LODWORD(v1518) = -1073741789;
    v24 = v108;
    goto LABEL_61;
  }
  *v109 = v1521[0];
  if ( v108 )
  {
    memcpy_0((void *)v1536, v108, v110);
  }
  v95 = v1578[0];
LABEL_95:
  v96 = v95 + 1;
  v1578[0] = v96;
  lpMem = 0LL;
  LODWORD(v1536) = 0;
  if ( *(_QWORD *)&v1578[2] )
  {
    v111 = *(UINT **)&v1578[2];
    *(_QWORD *)uAugend = *(_QWORD *)&v1578[2];
    v112 = 0;
    while ( v112 < v96 )
    {
      LODWORD(v1512) = 0;
      LastError = RtlUIntAdd(4u, *v111, (UINT *)&v1512);
      LODWORD(v1518) = LastError;
      if ( LastError < 0 )
      {
        goto LABEL_490;
      }
      LastError = RtlULongLongAdd(v113, (unsigned int)v1512, (ULONGLONG *)uAugend);
      LODWORD(v1518) = LastError;
      if ( LastError < 0 )
      {
        goto LABEL_490;
      }
      v112 = v114 + 1;
      v111 = *(UINT **)uAugend;
    }
    LastError = RtlULongLongAdd((ULONGLONG)v111, 4uLL, &v1536);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_60;
    }
    if ( (unsigned __int64)(v115 + 3) > *(_QWORD *)&v1578[2] + (unsigned __int64)v1578[1] )
    {
      goto LABEL_85;
    }
    *v115 = 8;
    *(_QWORD *)v1536 = v1596;
    v98 = v1578[0] + 1;
  }
  else
  {
    LODWORD(v1512) = 0;
    LastError = RtlUIntAdd(4u, 8u, (UINT *)&v1512);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_490;
    }
    LastError = RtlUIntAdd(v1578[1], v1512, &v1578[1]);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_60;
    }
    v98 = v1578[0] + 1;
  }
  v1578[0] = v98;
  v1512 = 0LL;
  if ( StringCchLengthW(L"feclient-EfsEnabled", v97, &v1512) < 0 )
  {
    LastError = -1073741762;
    goto LABEL_86;
  }
  LastError = RtlULongLongAdd(v1512, 1uLL, &v1512);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_60;
  }
  v117 = 2 * v1512;
  v118 = 0;
  lpMem = 0LL;
  LODWORD(v1536) = 0;
  if ( !(2 * (_DWORD)v1512) )
  {
    LastError = -1073741811;
LABEL_146:
    LODWORD(v1518) = LastError;
    goto LABEL_147;
  }
  LODWORD(v1512) = 0;
  if ( *(_QWORD *)&v1578[2] )
  {
    v119 = *(UINT **)&v1578[2];
    *(_QWORD *)v1521 = *(_QWORD *)&v1578[2];
    while ( v118 < v116 )
    {
      uAugend[0] = 0;
      LastError = RtlUIntAdd(4u, *v119, uAugend);
      LODWORD(v1518) = LastError;
      if ( LastError < 0 )
      {
        goto LABEL_60;
      }
      LastError = RtlULongLongAdd(v120, uAugend[0], (ULONGLONG *)v1521);
      LODWORD(v1518) = LastError;
      if ( LastError < 0 )
      {
        goto LABEL_60;
      }
      v118 = v1512 + 1;
      LODWORD(v1512) = v1512 + 1;
      v119 = *(UINT **)v1521;
    }
    LastError = RtlULongLongAdd((ULONGLONG)v119, 4uLL, &v1536);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_60;
    }
    if ( (unsigned __int64)v121 + v122 + 4 <= *(_QWORD *)&v1578[2] + (unsigned __int64)v1578[1] )
    {
      *v121 = v122;
      memcpy_0((void *)v1536, L"feclient-EfsEnabled", (unsigned int)v122);
      v116 = ++v1578[0];
      goto LABEL_147;
    }
    LastError = -1073741789;
    goto LABEL_146;
  }
  LastError = RtlUIntAdd(4u, v117, (UINT *)&v1512);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_60;
  }
  LastError = RtlUIntAdd(v1578[1], v1512, &v1578[1]);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_60;
  }
  v116 = ++v1578[0];
  LastError = 0;
  LODWORD(v1518) = 0;
LABEL_147:
  if ( LastError < 0 )
  {
    goto LABEL_60;
  }
  lpMem = 0LL;
  LODWORD(v1536) = 0;
  if ( *(_QWORD *)&v1578[2] )
  {
    v127 = *(UINT **)&v1578[2];
    *(_QWORD *)uAugend = *(_QWORD *)&v1578[2];
    v128 = 0;
    while ( v128 < v116 )
    {
      LODWORD(v1512) = 0;
      LastError = RtlUIntAdd(4u, *v127, (UINT *)&v1512);
      LODWORD(v1518) = LastError;
      if ( LastError < 0 )
      {
        goto LABEL_490;
      }
      LastError = RtlULongLongAdd(v129, (unsigned int)v1512, (ULONGLONG *)uAugend);
      LODWORD(v1518) = LastError;
      if ( LastError < 0 )
      {
        goto LABEL_490;
      }
      v128 = v130 + 1;
      v127 = *(UINT **)uAugend;
    }
    LastError = RtlULongLongAdd((ULONGLONG)v127, 4uLL, &v1536);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_60;
    }
    if ( (unsigned __int64)(v131 + 2) > *(_QWORD *)&v1578[2] + (unsigned __int64)v1578[1] )
    {
      goto LABEL_85;
    }
    *v131 = v123;
    *(_DWORD *)v1536 = 0;
    v124 = v1578[0];
  }
  else
  {
    LODWORD(v1512) = 0;
    LastError = RtlUIntAdd(4u, 4u, (UINT *)&v1512);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_490;
    }
    LastError = RtlUIntAdd(v1578[1], v1512, &v1578[1]);
    LODWORD(v1518) = LastError;
    v124 = v1578[0];
    if ( LastError < 0 )
    {
      goto LABEL_60;
    }
  }
  v125 = v124 + 1;
  v1578[0] = v125;
  lpMem = 0LL;
  LODWORD(v1536) = 0;
  if ( !*(_QWORD *)&v1578[2] )
  {
    LODWORD(v1512) = 0;
    LastError = RtlUIntAdd(v123, v123, (UINT *)&v1512);
    LODWORD(v1518) = LastError;
    if ( LastError >= 0 )
    {
      LastError = RtlUIntAdd(v1578[1], v1512, &v1578[1]);
      LODWORD(v1518) = LastError;
      if ( LastError < 0 )
      {
        goto LABEL_60;
      }
      ++v1578[0];
      goto LABEL_171;
    }
LABEL_490:
    v24 = (_QWORD *)v1597;
    goto LABEL_61;
  }
  v132 = *(UINT **)&v1578[2];
  *(_QWORD *)uAugend = *(_QWORD *)&v1578[2];
  v133 = 0;
  while ( v133 < v125 )
  {
    LODWORD(v1512) = 0;
    LastError = RtlUIntAdd(4u, *v132, (UINT *)&v1512);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_490;
    }
    LastError = RtlULongLongAdd(v134, (unsigned int)v1512, (ULONGLONG *)uAugend);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_490;
    }
    v133 = v135 + 1;
    v132 = *(UINT **)uAugend;
  }
  LastError = RtlULongLongAdd((ULONGLONG)v132, 4uLL, &v1536);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_60;
  }
  if ( (unsigned __int64)(v136 + 2) > *(_QWORD *)&v1578[2] + (unsigned __int64)v1578[1] )
  {
    goto LABEL_85;
  }
  *v136 = v126;
  *(_DWORD *)v1536 = v126;
  ++v1578[0];
LABEL_171:
  LODWORD(v1512) = 0;
  LastError = RtlUIntAdd(v126, v126, (UINT *)&v1512);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_490;
  }
  uAugend[0] = 0;
  LastError = RtlUIntAdd(v137, 8u, uAugend);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_490;
  }
  LastError = RtlUIntAdd(v138, uAugend[0], (UINT *)&v1512);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_60;
  }
  uAugend[0] = 0;
  LastError = RtlUIntAdd(v139, v139, uAugend);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_490;
  }
  LastError = RtlUIntAdd(v1512, uAugend[0], (UINT *)&v1512);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_60;
  }
  uAugend[0] = 0;
  LastError = RtlUIntAdd(v140, v140, uAugend);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_490;
  }
  LastError = RtlUIntAdd(v1512, uAugend[0], (UINT *)&v1512);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_60;
  }
  uAugend[0] = 0;
  LastError = RtlUIntAdd(v141, v141, uAugend);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_490;
  }
  LastError = RtlUIntAdd(v1512, uAugend[0], (UINT *)&v1512);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_60;
  }
  uAugend[0] = 0;
  LastError = RtlUIntAdd(v142, v142, uAugend);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_490;
  }
  LastError = RtlUIntAdd(v1512, uAugend[0], (UINT *)&v1512);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_60;
  }
  v1522[0] = v1512;
  *(_QWORD *)v1544 = 0LL;
  LODWORD(v1512) = 0;
  v1593 = 0LL;
  v1594 = 0LL;
  uAugend[0] = 0;
  v1595 = 0LL;
  v1521[0] = 0;
  v1517 = 0LL;
  v1530 = 0LL;
  v1518 = (LPVOID)__rdtsc();
  v1546 = 8;
  v144 = RtlUIntAdd(8u, v1578[1], &v1546);
  if ( v144 >= 0 )
  {
    v145 = (v1546 + 7) & 0xFFFFFFF8;
    if ( v145 < v1546 )
    {
      LastError = -805306219;
LABEL_489:
      LODWORD(v1518) = LastError;
      goto LABEL_490;
    }
    v1546 = (v1546 + 7) & 0xFFFFFFF8;
    v146 = v145;
    v147 = GetProcessHeap();
    v148 = HeapAlloc(v147, 8u, v146);
    v149 = v148;
    if ( v148 )
    {
      *(_QWORD *)puResult = v148;
      *v148 = v1578[0];
      v144 = RtlULongLongAdd((ULONGLONG)v148, 4uLL, (ULONGLONG *)puResult);
      *(_QWORD *)v1529 = v149;
      if ( v144 >= 0 )
      {
        v151 = *(void **)puResult;
        **(_DWORD **)puResult = v1578[1];
        v144 = RtlULongLongAdd((ULONGLONG)v151, v150, (ULONGLONG *)puResult);
        *(_QWORD *)v1529 = v149;
        if ( v144 >= 0 )
        {
          *(_QWORD *)((char *)v149 + v1546 - 8) = v1518;
          memcpy_0(*(void **)puResult, *(const void **)&v1578[2], v1578[1]);
          *(_QWORD *)v1544 = v149;
          v143 = v1546;
          LODWORD(v1512) = v1546;
LABEL_192:
          v89 = v1528[0];
          v1529[0] = v22;
          puResult[0] = v3;
          goto LABEL_193;
        }
      }
      v152 = GetProcessHeap();
      HeapFree(v152, 0, *(LPVOID *)v1529);
    }
    else
    {
      v144 = STATUS_NO_MEMORY;
    }
    v143 = v1512;
    goto LABEL_192;
  }
LABEL_193:
  LastError = v144 | 0x10000000;
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
LABEL_269:
    v253 = *(void **)v1544;
    goto LABEL_270;
  }
  v1540 = 0LL;
  v153 = *(_QWORD *)v1544;
  if ( !*(_QWORD *)v1544 )
  {
    LastError = -805306355;
    goto LABEL_86;
  }
  if ( v143 )
  {
    dwBytes = v143 + 8LL;
    v154 = DirectUI::HAlloc((DirectUI *)dwBytes);
    Src = v154;
    v155 = 0;
    if ( v154 )
    {
      LOBYTE(v1513) = 0;
      v156 = 0LL;
      if ( (_DWORD)v1512 )
      {
        do
        {
          v155 ^= *(_BYTE *)(v153 + v156++);
        }
        while ( v156 < (unsigned int)v1512 );
        LOBYTE(v1513) = v155;
      }
      Size = 0xC81ECB17B1B54A58uLL;
      v157 = v153;
      v1533 = (ULONGLONG)v154;
      LODWORD(v1518) = 0;
      LODWORD(uAddend) = -1;
      LODWORD(ullAugend) = 0;
      v158 = 0;
      k = v1512 & 7;
      if ( (v1512 & 7) == 0 )
      {
LABEL_217:
        k = (unsigned __int64)(unsigned int)v1512 >> 3;
        if ( k )
        {
          LODWORD(pullResult) = HIDWORD(Size) ^ 0xB1B54A58;
          v1533 = (ULONGLONG)v154 + 7;
          v171 = (unsigned __int8 *)(v157 + 2);
          v172 = (unsigned int)v1518;
          v173 = uAddend;
          v174 = ullAugend;
          v175 = k;
          v176 = HIDWORD(Size) ^ 0xB1B54A58;
          v177 = WORD2(Size);
          do
          {
            v178 = v171[1] | ((*v171 | ((*(v171 - 1) | (*(v171 - 2) << 8)) << 8)) << 8);
            v179 = v171[5] | ((v171[4] | ((v171[3] | (v171[2] << 8)) << 8)) << 8);
            v180 = v179 ^ v173;
            k = (ULONGLONG)(v171 + 8);
            v181 = v178 ^ HIDWORD(Size) ^ (v180 - 19032) ^ v172;
            v182 = (__ROR4__(v181 ^ HIDWORD(Size), 15) * WORD1(Size) + __ROR4__(v181, 7)) ^ v180;
            v183 = (__ROR4__(v182 - 1313519016, 9) * v177 - __ROR4__(v182, 10)) ^ v181;
            v184 = (__ROR4__(v183 ^ v177, 28) * HIWORD(Size) + __ROR4__(v183, 27)) ^ v182;
            v185 = (HIDWORD(Size) - (v184 ^ 0xB1B54A58)) ^ v183;
            v186 = (WORD1(Size) * (v185 - 19032) - (v185 >> 6)) ^ v184;
            v187 = (19032 * (v177 ^ __ROR4__(v186, 15))) ^ v185;
            v188 = (v177 * (HIWORD(Size) + __ROR4__(~v187, 3))) ^ v186;
            v189 = (v188 - HIDWORD(Size) - 19032) ^ v187;
            v190 = (WORD1(Size) * (v189 ^ HIWORD(Size))) ^ __ROR4__(v189, 10) ^ v188;
            v191 = (__ROR4__(v190 ^ 0x4A58, 26) * v177) ^ __ROR4__(v190, 3) ^ v189;
            v192 = (19032 * (__ROR4__(v191, 15) - HIWORD(Size))) ^ v190;
            v193 = (v192 >> 15) ^ (19032 * ((8 * (v192 - v177)) | ((v192 - v177) >> 29))) ^ (v192 >> 1) ^ (19032 * (v192 ^ HIWORD(Size))) ^ v191;
            v194 = (WORD1(Size) * (v193 - v177) - (v193 >> 13)) ^ v192;
            v195 = (__ROR4__(-1313519016 - v194, 9) * v177) ^ __ROR4__(v194, 11) ^ v193;
            v196 = (v195 - HIWORD(Size) + 1313519016) ^ v194;
            v197 = (19032 * (v196 ^ WORD1(Size)) - __ROR4__(v196, 7)) ^ v195;
            v198 = (__ROR4__(v197 ^ HIWORD(Size), 28) * WORD1(Size) - __ROR4__(v197, 16)) ^ v196;
            v199 = (__ROR4__(-1313519016 - v198, 10) * v177 + __ROR4__(v198, 4)) ^ v197;
            v200 = (__ROR4__(v199 + 1313519016, 4) * HIWORD(Size)) ^ __ROR4__(v199, 9) ^ v198;
            v201 = (19032 * __ROR4__(v200 ^ HIDWORD(Size), 24) - __ROR4__(v200, 30)) ^ v199;
            v202 = (__ROR4__(HIDWORD(Size) - v201, 11) * WORD1(Size) - __ROR4__(v201, 12)) ^ v200;
            v203 = (v202 >> 8) ^ (v177 * (v202 ^ WORD1(Size))) ^ v201;
            v204 = v203 ^ v176 ^ v202;
            v172 = v158 ^ v203;
            v173 = v174 ^ v204;
            v205 = (_BYTE *)v1533;
            *(_BYTE *)(v1533 - 4) = v172;
            *v205 = v173;
            *(v205 - 5) = BYTE1(v172);
            *(v205 - 1) = BYTE1(v173);
            *(v205 - 6) = (unsigned __int16)(v172 >> 8) >> 8;
            *(v205 - 2) = (unsigned __int16)(v173 >> 8) >> 8;
            *(v205 - 7) = __ROR4__((((v172 >> 8) | (v172 << 24)) >> 8) | (((v172 >> 8) | (v172 << 24)) << 24), 8);
            *(v205 - 3) = __ROR4__((((v173 >> 8) | (v173 << 24)) >> 8) | (((v173 >> 8) | (v173 << 24)) << 24), 8);
            v158 = v178;
            v174 = v179;
            v1533 += 8LL;
            --v175;
            v171 = (unsigned __int8 *)k;
          }
          while ( v175 );
          v155 = v1513;
          v21 = -2147024882;
          v22 = v1529[0];
          v3 = puResult[0];
          v89 = v1528[0];
          v153 = *(_QWORD *)v1544;
        }
        *(_QWORD *)((char *)Src + (unsigned int)v1512) = v155;
        v206 = GetProcessHeap();
        v207 = HeapAlloc(v206, 8u, 0x30uLL);
        k = (ULONGLONG)v207;
        if ( v207 )
        {
          *v207 = dwBytes;
          v208 = GetProcessHeap();
          v209 = HeapAlloc(v208, 8u, (unsigned int)dwBytes);
          if ( v209 )
          {
            *(_QWORD *)(k + 8) = v209;
            memcpy_0(v209, Src, (unsigned int)dwBytes);
            *(_QWORD *)v1544 = v153;
            v1533 = v153;
            LODWORD(v1512) = v1515[0];
            v1541 = ullAddend;
            Size = v1597;
            LODWORD(uAddend) = v1522[0];
            v210 = k;
            *(_DWORD *)(k + 16) = 160;
            v211 = GetProcessHeap();
            v212 = HeapAlloc(v211, 8u, 0xA0uLL);
            if ( v212 )
            {
              *(_QWORD *)(v210 + 24) = v212;
              *(_QWORD *)v1544 = v1533;
              v1515[0] = v1512;
              ullAddend = v1541;
              v1597 = Size;
              v1522[0] = uAddend;
              v213 = *(_OWORD **)(v210 + 24);
              *v213 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
              v213[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
              v213[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
              v213[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
              v213[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
              v213[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
              v213[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
              v213[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
              v213[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
              v213[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
              *(_DWORD *)(v210 + 32) = 8;
              v214 = GetProcessHeap();
              v215 = HeapAlloc(v214, 8u, 8uLL);
              if ( v215 )
              {
                *(_QWORD *)(v210 + 40) = v215;
                v216 = 0;
                v222 = k;
                **(_QWORD **)(k + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v223 = v222;
                v1540 = 0LL;
                goto LABEL_238;
              }
              k = v210;
              v1522[0] = uAddend;
              v1597 = Size;
              ullAddend = v1541;
              v1515[0] = v1512;
              *(_QWORD *)v1544 = v1533;
            }
          }
          v216 = -1073741801;
          v217 = k;
          v1533 = *(_QWORD *)(k + 8);
          if ( v1533 )
          {
            v218 = GetProcessHeap();
            HeapFree(v218, 0, (LPVOID)v1533);
            v217 = k;
            *(_QWORD *)(k + 8) = 0LL;
          }
          v1533 = *(_QWORD *)(v217 + 24);
          if ( v1533 )
          {
            v219 = GetProcessHeap();
            HeapFree(v219, 0, (LPVOID)v1533);
            v217 = k;
            *(_QWORD *)(k + 24) = 0LL;
          }
          v1533 = *(_QWORD *)(v217 + 40);
          if ( v1533 )
          {
            v220 = GetProcessHeap();
            HeapFree(v220, 0, (LPVOID)v1533);
            *(_QWORD *)(k + 40) = 0LL;
          }
          v221 = GetProcessHeap();
          HeapFree(v221, 0, (LPVOID)k);
        }
        else
        {
          v216 = -1073741801;
        }
        v223 = v1593;
LABEL_238:
        v1528[0] = v89;
        puResult[0] = v3;
        v1529[0] = v22;
        v1593 = v223;
        v224 = GetProcessHeap();
        HeapFree(v224, 0, Src);
        v225 = v1540;
        if ( v1540 )
        {
          k = *(_QWORD *)(v1540 + 8);
          if ( k )
          {
            v226 = GetProcessHeap();
            HeapFree(v226, 0, (LPVOID)k);
            v225 = v1540;
            *(_QWORD *)(v1540 + 8) = 0LL;
          }
          k = *(_QWORD *)(v225 + 24);
          if ( k )
          {
            v227 = GetProcessHeap();
            HeapFree(v227, 0, (LPVOID)k);
            v225 = v1540;
            *(_QWORD *)(v1540 + 24) = 0LL;
          }
          k = *(_QWORD *)(v225 + 40);
          if ( k )
          {
            v228 = GetProcessHeap();
            HeapFree(v228, 0, (LPVOID)k);
            *(_QWORD *)(v1540 + 40) = 0LL;
          }
          v229 = GetProcessHeap();
          HeapFree(v229, 0, (LPVOID)v1540);
          v230 = v1597;
          v231 = ullAddend;
          v1529[0] = v22;
          puResult[0] = v3;
          v1528[0] = v89;
          v232 = v1515[0];
          v233 = *(_QWORD *)v1544;
        }
        else
        {
          v232 = v1515[0];
          v230 = v1597;
          v231 = ullAddend;
          v233 = *(_QWORD *)v1544;
        }
        k = v233;
        LODWORD(v1512) = v232;
        LODWORD(uAddend) = v89;
        v1533 = v231;
        v1541 = v230;
        v234 = v1593;
        Size = v1593;
        LastError = v216 | 0x10000000;
        LODWORD(v1518) = LastError;
        if ( LastError < 0 )
        {
          goto LABEL_269;
        }
        v1547 = 0;
        LODWORD(v1518) = 4;
        v236 = RtlUIntAdd(4u, *(_DWORD *)v1593, (UINT *)&v1518);
        if ( v236 < 0
          || (v236 = RtlUIntAdd((UINT)v1518, v235, (UINT *)&v1518), v236 < 0)
          || (v236 = RtlUIntAdd((UINT)v1518, *(_DWORD *)(v234 + 16), (UINT *)&v1518), v236 < 0)
          || (v236 = RtlUIntAdd((UINT)v1518, v237, (UINT *)&v1518), v236 < 0)
          || (v236 = RtlUIntAdd((UINT)v1518, *(_DWORD *)(v234 + 32), (UINT *)&v1518), v236 < 0) )
        {
          v247 = v1594;
        }
        else
        {
          v1547 = (unsigned int)v1518;
          v238 = (unsigned int)v1518;
          v239 = GetProcessHeap();
          v240 = HeapAlloc(v239, 8u, v238);
          Src = v240;
          if ( !v240 )
          {
            LastError = -805306345;
            goto LABEL_298;
          }
          dwBytes = (SIZE_T)v240;
          v241 = (const void **)v1593;
          *v240 = *(_DWORD *)v1593;
          v236 = RtlULongLongAdd((ULONGLONG)v240, 4uLL, &dwBytes);
          v1518 = v242;
          if ( v236 < 0 )
          {
            goto LABEL_261;
          }
          memcpy_0((void *)dwBytes, v241[1], *(unsigned int *)v241);
          v236 = RtlULongLongAdd(dwBytes, *(unsigned int *)v241, &dwBytes);
          v242 = Src;
          v1518 = Src;
          if ( v236 < 0 )
          {
            goto LABEL_261;
          }
          v243 = dwBytes;
          *(_DWORD *)dwBytes = *((_DWORD *)v241 + 4);
          v236 = RtlULongLongAdd(v243, 4uLL, &dwBytes);
          v242 = v244;
          v1518 = v244;
          if ( v236 < 0 )
          {
            goto LABEL_261;
          }
          memcpy_0((void *)dwBytes, v241[3], *((unsigned int *)v241 + 4));
          v236 = RtlULongLongAdd(dwBytes, *((unsigned int *)v241 + 4), &dwBytes);
          v242 = Src;
          v1518 = Src;
          if ( v236 < 0 )
          {
            goto LABEL_261;
          }
          v245 = dwBytes;
          *(_DWORD *)dwBytes = *((_DWORD *)v241 + 8);
          v236 = RtlULongLongAdd(v245, 4uLL, &dwBytes);
          v242 = v246;
          v1518 = v246;
          if ( v236 < 0
            || (memcpy_0((void *)dwBytes, v241[5], *((unsigned int *)v241 + 8)),
                v236 = RtlULongLongAdd(dwBytes, *((unsigned int *)v241 + 8), &dwBytes),
                v242 = Src,
                v1518 = Src,
                v236 < 0) )
          {
LABEL_261:
            if ( v242 )
            {
              v248 = GetProcessHeap();
              HeapFree(v248, 0, v1518);
            }
            v247 = v1594;
          }
          else
          {
            v247 = (ULONGLONG)Src;
            v1594 = (SIZE_T)Src;
            uAugend[0] = v1547;
          }
        }
        v1533 = v247;
        LastError = v236 | 0x10000000;
        LODWORD(v1518) = LastError;
        if ( LastError < 0 )
        {
          goto LABEL_269;
        }
        LODWORD(v1540) = 0;
        v1548 = 8;
        v249 = RtlUIntAdd(8u, v1522[0], &v1548);
        LastError = v249 | 0x10000000;
        LODWORD(v1518) = v249 | 0x10000000;
        if ( v249 < 0 )
        {
          goto LABEL_269;
        }
        v252 = (v1548 + 7) & 0xFFFFFFF8;
        if ( v252 < v1548 )
        {
          LastError = -1073741675;
LABEL_268:
          LODWORD(v1518) = LastError;
          goto LABEL_269;
        }
        v1549 = (v1548 + 7) & 0xFFFFFFF8;
        v1594 = v250;
        *(_QWORD *)v1544 = k;
        v1515[0] = v1512;
        v271 = uAddend;
        v1528[0] = uAddend;
        puResult[0] = v3;
        v1529[0] = v22;
        ullAddend = v251;
        v1597 = v1541;
        v1593 = Size;
        LastError = RtlUIntAdd(v252, 8u, &v1549);
        LODWORD(v1518) = LastError;
        if ( LastError < 0 )
        {
          goto LABEL_269;
        }
        v1593 = Size;
        v1597 = v273;
        ullAddend = v274;
        v1529[0] = v22;
        puResult[0] = v3;
        v1528[0] = v271;
        v1515[0] = v272;
        v275 = k;
        *(_QWORD *)v1544 = k;
        v1594 = v1533;
        if ( !*(_QWORD *)&v1578[2] )
        {
          goto LABEL_302;
        }
        v1593 = Size;
        v1597 = v273;
        ullAddend = v274;
        v1529[0] = v22;
        puResult[0] = v3;
        v1528[0] = v271;
        v1515[0] = v272;
        if ( v1578[0] <= 1 )
        {
          goto LABEL_302;
        }
        v276 = *(UINT **)&v1578[2];
        k = *(_QWORD *)&v1578[2];
        v277 = 0;
        *(_QWORD *)v1544 = v275;
        v278 = 4LL;
        while ( 1 )
        {
          LODWORD(v1512) = v277;
          if ( v277 )
          {
            break;
          }
          LastError = RtlULongLongAdd((ULONGLONG)v276, v278, &k);
          LODWORD(v1518) = LastError;
          if ( LastError < 0 )
          {
            goto LABEL_269;
          }
          LastError = RtlULongLongAdd(k, v279, &k);
          LODWORD(v1518) = LastError;
          if ( LastError < 0 )
          {
            goto LABEL_269;
          }
          v277 = v1512 + 1;
          v276 = (UINT *)k;
        }
        v280 = *v276;
        LastError = RtlULongLongAdd((ULONGLONG)v276, v278, &k);
        LODWORD(v1518) = LastError;
        if ( LastError < 0 )
        {
          goto LABEL_269;
        }
        v1594 = v281;
        if ( *(_QWORD *)&v1578[2] && (v1594 = v281, v1578[0] > 2) )
        {
          v282 = *(_QWORD *)&v1578[2];
          k = *(_QWORD *)&v1578[2];
          v283 = 0;
          while ( v283 < 2 )
          {
            LastError = RtlULongLongAdd(v282, 4uLL, &k);
            LODWORD(v1518) = LastError;
            if ( LastError < 0 )
            {
              goto LABEL_269;
            }
            LastError = RtlULongLongAdd(k, v284, &k);
            LODWORD(v1518) = LastError;
            if ( LastError < 0 )
            {
              goto LABEL_269;
            }
            v283 = v285 + 1;
            v282 = k;
          }
          LastError = RtlULongLongAdd(v282, 4uLL, &k);
          LODWORD(v1518) = LastError;
          if ( LastError < 0 )
          {
            goto LABEL_269;
          }
          v1594 = v286;
          LODWORD(v1512) = v287;
          LastError = RtlUIntAdd(v287, v1549, (UINT *)&v1512);
          LODWORD(v1518) = LastError;
          if ( LastError < 0 )
          {
            goto LABEL_269;
          }
          LastError = RtlUIntAdd(v1512, v288, (UINT *)&v1512);
          LODWORD(v1518) = LastError;
          if ( LastError < 0 )
          {
            goto LABEL_269;
          }
          LastError = RtlUIntAdd(v1512, v280, (UINT *)&v1512);
          LODWORD(v1518) = LastError;
          if ( LastError < 0 )
          {
            goto LABEL_269;
          }
          LastError = RtlUIntAdd(v1512, v289, (UINT *)&v1512);
          LODWORD(v1518) = LastError;
          if ( LastError < 0 )
          {
            goto LABEL_269;
          }
          LastError = RtlUIntAdd(v1512, v290, (UINT *)&v1512);
          LODWORD(v1518) = LastError;
          if ( LastError < 0 )
          {
            goto LABEL_269;
          }
          v1594 = v291;
          if ( (unsigned int)v1512 > 0x400000 )
          {
            LastError = -2147418113;
            goto LABEL_268;
          }
          v1521[0] = v1512;
          v292 = v1512;
          v293 = GetProcessHeap();
          v294 = HeapAlloc(v293, 8u, v292);
          v295 = v1595;
          if ( v294 )
          {
            v295 = (ULONGLONG)v294;
          }
          v1595 = v295;
          LastError = v294 != 0LL ? 0x10000000 : -805306345;
          LODWORD(v1518) = LastError;
          if ( !v294 )
          {
            goto LABEL_269;
          }
          v1585 = 0LL;
          v1586 = 0LL;
          phModule = 0LL;
          if ( v1594 && v295 )
          {
            *(_QWORD *)&v1585 = v1594;
            LODWORD(v1586) = uAugend[0];
            *((_QWORD *)&v1585 + 1) = v295;
            *(_QWORD *)((char *)&v1586 + 4) = v1521[0];
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v298 = ProcAddress(134LL, &v1585);
              LastError = v298 | 0x10000000;
              LODWORD(v1518) = v298 | 0x10000000;
              if ( v298 >= 0 )
              {
                v299 = DWORD1(v1586);
                goto LABEL_345;
              }
            }
            else
            {
              LastError = GetLastError();
              v296 = LastError < 0;
              LODWORD(v1518) = LastError;
              if ( LastError > 0 )
              {
                LastError = (unsigned __int16)LastError | 0x80070000;
                LODWORD(v1518) = LastError;
                v296 = LastError < 0;
              }
              if ( !v296 )
              {
                LastError = -2147467259;
                LODWORD(v1518) = -2147467259;
              }
            }
            if ( LastError == -805306333 )
            {
              LastError = -2147024774;
              goto LABEL_268;
            }
            if ( LastError < 0 )
            {
              goto LABEL_269;
            }
            v299 = v1521[0];
LABEL_345:
            v300 = 0LL;
            k = 0LL;
            LODWORD(v1512) = 0;
            v1533 = v1595;
            if ( v299 < 4 )
            {
LABEL_346:
              LastError = -805306306;
              goto LABEL_268;
            }
            uAugend[0] = *(_DWORD *)v1595;
            v301 = RtlULongLongAdd(v1595, 4uLL, &v1533);
            if ( v301 < 0 )
            {
              goto LABEL_398;
            }
            v301 = RtlUIntAdd(0, 4u, (UINT *)&v1512);
            if ( v301 < 0 )
            {
              goto LABEL_398;
            }
            if ( v302 - (int)v1512 < (unsigned int)v303 )
            {
              goto LABEL_346;
            }
            v1541 = v1533;
            Size = v303;
            v301 = RtlULongLongAdd(v1533, (unsigned int)v303, &v1533);
            if ( v301 < 0 )
            {
              goto LABEL_398;
            }
            v301 = RtlUIntAdd(v1512, v304, (UINT *)&v1512);
            if ( v301 < 0 )
            {
              goto LABEL_398;
            }
            if ( (unsigned int)(v305 - v1512) < 4 )
            {
              goto LABEL_346;
            }
            v1521[0] = *(_DWORD *)v1533;
            v301 = RtlULongLongAdd(v1533, 4uLL, &v1533);
            if ( v301 < 0 )
            {
              goto LABEL_398;
            }
            v301 = RtlUIntAdd(v1512, 4u, (UINT *)&v1512);
            if ( v301 < 0 )
            {
              goto LABEL_398;
            }
            if ( v306 - (int)v1512 < (unsigned int)v307 )
            {
              goto LABEL_346;
            }
            Src = (void *)v1533;
            dwBytes = v307;
            v301 = RtlULongLongAdd(v1533, (unsigned int)v307, &v1533);
            if ( v301 < 0 )
            {
              goto LABEL_398;
            }
            v301 = RtlUIntAdd(v1512, v308, (UINT *)&v1512);
            if ( v301 < 0 )
            {
              goto LABEL_398;
            }
            if ( (unsigned int)(v309 - v1512) < 4 )
            {
              goto LABEL_346;
            }
            LODWORD(v1518) = *(_DWORD *)v1533;
            v301 = RtlULongLongAdd(v1533, 4uLL, &v1533);
            if ( v301 < 0 )
            {
              goto LABEL_398;
            }
            v301 = RtlUIntAdd(v1512, 4u, (UINT *)&v1512);
            if ( v301 < 0 )
            {
              goto LABEL_398;
            }
            if ( v310 - (int)v1512 < v311 )
            {
              goto LABEL_346;
            }
            v301 = RtlUIntAdd(v1512, v311, (UINT *)&v1512);
            if ( v301 < 0 )
            {
              goto LABEL_398;
            }
            if ( v312 != (_DWORD)v1512 )
            {
              LastError = -805306306;
              goto LABEL_298;
            }
            if ( v313 + v314 + uAugend[0] + 12LL != v312 )
            {
              goto LABEL_346;
            }
            v315 = GetProcessHeap();
            v316 = (SIZE_T)HeapAlloc(v315, 8u, 0x30uLL);
            v1517 = v316;
            if ( !v316 )
            {
              v301 = STATUS_NO_MEMORY;
              goto LABEL_388;
            }
            v301 = 0;
            v317 = (const void *)v1541;
            if ( v1541 )
            {
              *(_DWORD *)v316 = uAugend[0];
              v318 = GetProcessHeap();
              v319 = HeapAlloc(v318, 8u, Size);
              if ( !v319 )
              {
                goto LABEL_377;
              }
              v320 = v1517;
              *(_QWORD *)(v1517 + 8) = v319;
              memcpy_0(*(void **)(v320 + 8), v317, Size);
              v316 = v1517;
              v1529[0] = v22;
              puResult[0] = v3;
              v321 = v1528[0];
            }
            else
            {
              *(_DWORD *)v316 = 0;
              *(_QWORD *)(v316 + 8) = 0LL;
              v321 = v1528[0];
            }
            v1517 = v316;
            if ( !Src )
            {
              *(_DWORD *)(v316 + 16) = 0;
              *(_QWORD *)(v316 + 24) = 0LL;
              goto LABEL_375;
            }
            *(_DWORD *)(v316 + 16) = v1521[0];
            v322 = GetProcessHeap();
            v323 = HeapAlloc(v322, 8u, dwBytes);
            v301 = 0;
            if ( v323 )
            {
              v324 = v1517;
              *(_QWORD *)(v1517 + 24) = v323;
              memcpy_0(*(void **)(v324 + 24), Src, dwBytes);
              v316 = v1517;
              v1529[0] = v22;
              puResult[0] = v3;
              v1528[0] = v321;
LABEL_375:
              if ( v1533 )
              {
                v325 = (unsigned int)v1518;
                *(_DWORD *)(v316 + 32) = (_DWORD)v1518;
                v326 = v325;
                v1541 = v325;
                v327 = GetProcessHeap();
                v328 = HeapAlloc(v327, 8u, v326);
                v301 = 0;
                if ( !v328 )
                {
                  goto LABEL_377;
                }
                v334 = v1517;
                *(_QWORD *)(v1517 + 40) = v328;
                memcpy_0(*(void **)(v334 + 40), (const void *)v1533, v1541);
                v316 = v1517;
                v1529[0] = v22;
                puResult[0] = v3;
                v1528[0] = v321;
              }
              else
              {
                *(_DWORD *)(v316 + 32) = 0;
                *(_QWORD *)(v316 + 40) = 0LL;
              }
              v300 = (ULONGLONG *)v316;
LABEL_388:
              if ( v301 >= 0 )
              {
                v335 = v300;
                v1517 = (SIZE_T)v300;
                goto LABEL_399;
              }
              v335 = 0LL;
              v1517 = 0LL;
              if ( !v300 )
              {
LABEL_399:
                LastError = v301 | 0x10000000;
                LODWORD(v1518) = LastError;
                if ( LastError < 0 )
                {
                  goto LABEL_269;
                }
                if ( !v335 || (v340 = (char *)v335[1], (k = (ULONGLONG)v340) == 0) || !*(_DWORD *)v335 )
                {
                  LastError = -805306355;
                  goto LABEL_268;
                }
                v341 = *(unsigned int *)v335 - 8LL;
                v1533 = v341;
                v342 = (size_t)DirectUI::HAlloc((DirectUI *)v341);
                v1541 = v342;
                v343 = 0;
                if ( !v342 )
                {
LABEL_428:
                  v1530 = 0LL;
                  LastError = -805306367;
                  goto LABEL_268;
                }
                LOBYTE(v1513) = 0;
                Size = 0x7F1137FAB69605ELL;
                v344 = v340;
                Src = v340;
                dwBytes = v342;
                v1530 = v341 & 7;
                if ( (v341 & 7) == 0 )
                {
                  v358 = 0;
                  LODWORD(v1512) = -1;
                  v357 = 0;
                  v1521[0] = 0;
LABEL_420:
                  v359 = v1533;
                  if ( v1533 >> 3 )
                  {
                    v360 = HIDWORD(Size);
                    uAugend[0] = WORD2(Size);
                    LODWORD(v1518) = WORD1(Size);
                    LODWORD(uAddend) = 24670;
                    v1522[0] = HIWORD(Size);
                    LODWORD(ullAugend) = HIDWORD(Size) ^ 0xAB69605E;
                    v361 = (_BYTE *)(v342 + 7);
                    v362 = (unsigned __int8 *)(v344 + 2);
                    v363 = v1521[0];
                    v364 = v1512;
                    v365 = v1533 >> 3;
                    v366 = HIDWORD(Size) ^ 0xAB69605E;
                    do
                    {
                      v367 = v362[1] | ((*v362 | ((*(v362 - 1) | (*(v362 - 2) << 8)) << 8)) << 8);
                      v368 = v362[5] | ((v362[4] | ((v362[3] | (v362[2] << 8)) << 8)) << 8);
                      v369 = v367 ^ v363;
                      Src = v362 + 8;
                      v370 = v369 ^ v360 ^ 0xAB69605E ^ v368 ^ v357;
                      v371 = (__ROR4__(v370 + 1419157410, 27) * uAugend[0] + __ROR4__(v370, 22)) ^ v369;
                      v372 = (__ROR4__(v360 + v371, 9) * WORD1(Size) - __ROR4__(v371, 30)) ^ v370;
                      v373 = (uAddend * (v372 - uAugend[0]) - (v372 >> 13)) ^ v371;
                      v374 = (__ROR4__(v373 ^ WORD1(Size), 26) * HIWORD(Size) - __ROR4__(v373, 30)) ^ v372;
                      v375 = (v360 - (v374 ^ 0xAB69605E)) ^ v373;
                      v376 = ((_DWORD)v1518 * (v375 ^ uAugend[0])) ^ __ROR4__(v375, 6) ^ v374;
                      v377 = (uAddend * __ROR4__(v360 + v376, 15) + __ROR4__(v376, 30)) ^ v375;
                      v378 = (v1522[0] * __ROR4__(v377 + 1419157410, 14) - __ROR4__(v377, 24)) ^ v376;
                      v379 = (uAugend[0] * __ROR4__(v378 ^ 0xAB69605E, 12)) ^ __ROR4__(v378, 10) ^ v377;
                      v380 = (v379 >> 10) ^ (WORD1(Size) * (v379 ^ HIWORD(Size))) ^ v378;
                      v381 = (HIWORD(Size) * (uAddend + __ROR4__(~v380, 5))) ^ v379;
                      v382 = (v381 - HIWORD(Size)) ^ 0xAB69605E ^ v380;
                      v383 = ((v382 >> 2) + uAugend[0] * __ROR4__(v382 ^ HIWORD(Size), 30)) ^ v381;
                      v384 = ((_DWORD)v1518 * __ROR4__(v383 - v360, 6) + __ROR4__(v383, 25)) ^ v382;
                      v385 = (uAddend * (v384 ^ uAugend[0]) + __ROR4__(v384, 9)) ^ v383;
                      v386 = (v1522[0] * __ROR4__(v385 ^ WORD1(Size), 27) + __ROR4__(v385, 25)) ^ v384;
                      v387 = v386 ^ v366 ^ v385;
                      v388 = (uAugend[0] * (__ROR4__(v387, 3) - WORD1(Size))) ^ v386;
                      v389 = (uAddend * __ROR4__(v388 - v360, 1) - __ROR4__(v388, 6)) ^ v387;
                      v390 = (v1522[0] * __ROR4__(v389 - 1419157410, 29) + __ROR4__(v389, 18)) ^ v388;
                      v391 = (uAugend[0] * __ROR4__(v390 - 1419157410, 17) - __ROR4__(v390, 14)) ^ v389;
                      v392 = (v391 >> 3) ^ (WORD1(Size) * (uAddend ^ v391)) ^ v390;
                      v363 = v358 ^ (uAddend * __ROR4__(v392 ^ v360, 28)) ^ __ROR4__(v392, 30) ^ v391;
                      v357 = v364 ^ v392;
                      *(v361 - 4) = v363;
                      *v361 = v357;
                      *(v361 - 5) = BYTE1(v363);
                      *(v361 - 1) = BYTE1(v357);
                      *(v361 - 6) = (unsigned __int16)(v363 >> 8) >> 8;
                      *(v361 - 2) = (unsigned __int16)(v357 >> 8) >> 8;
                      *(v361 - 7) = __ROR4__(
                                      (((v363 >> 8) | (v363 << 24)) >> 8) | (((v363 >> 8) | (v363 << 24)) << 24),
                                      8);
                      *(v361 - 3) = __ROR4__(
                                      (((v357 >> 8) | (v357 << 24)) >> 8) | (((v357 >> 8) | (v357 << 24)) << 24),
                                      8);
                      v358 = v367;
                      v364 = v368;
                      v361 += 8;
                      --v365;
                      v362 = (unsigned __int8 *)Src;
                    }
                    while ( v365 );
                    v343 = v1513;
                    v21 = -2147024882;
                    v22 = v1529[0];
                    v3 = puResult[0];
                    v359 = v1533;
                  }
                  v393 = 0LL;
                  for ( i = (DirectUI *)v1541; v393 < v359; ++v393 )
                  {
                    v343 ^= *(_BYTE *)(v393 + v1541);
                  }
                  v1541 = v1594;
                  Size = *(_QWORD *)v1544;
                  LODWORD(v1512) = v1515[0];
                  uAugend[0] = v1528[0];
                  Src = (void *)ullAddend;
                  dwBytes = v1597;
                  pullResult = v1517;
                  puResult[0] = v3;
                  v1529[0] = v22;
                  v395 = v1593;
                  if ( v343 != *(_QWORD *)(v359 + k) )
                  {
                    DirectUI::HFree(i, (void *)v1517);
                    goto LABEL_428;
                  }
                  LODWORD(uAddend) = 0;
                  k = (ULONGLONG)i;
                  if ( (unsigned int)v359 < 4 )
                  {
                    v1597 = dwBytes;
                    v1528[0] = uAugend[0];
                    v1515[0] = v1512;
                    v253 = *(void **)v1544;
LABEL_471:
                    v1529[0] = v22;
                    goto LABEL_472;
                  }
                  v1522[0] = *(_DWORD *)i;
                  v396 = RtlULongLongAdd((ULONGLONG)i, 4uLL, &k);
                  v1530 = v397;
                  v1517 = pullResult;
                  v1593 = v395;
                  v1597 = dwBytes;
                  ullAddend = (ULONGLONG)Src;
                  v1529[0] = v22;
                  puResult[0] = v3;
                  v1528[0] = uAugend[0];
                  v1515[0] = v1512;
                  v253 = (void *)Size;
                  v1594 = v1541;
                  if ( v396 < 0 )
                  {
                    goto LABEL_474;
                  }
                  v396 = RtlUIntAdd(0, 4u, (UINT *)&uAddend);
                  v1530 = (ULONGLONG)i;
                  v1517 = v398;
                  v1593 = v399;
                  v1597 = dwBytes;
                  ullAddend = (ULONGLONG)Src;
                  v1529[0] = v22;
                  puResult[0] = v3;
                  v1528[0] = uAugend[0];
                  v1515[0] = v1512;
                  v1594 = v1541;
                  if ( v396 < 0 )
                  {
                    goto LABEL_474;
                  }
                  if ( (unsigned int)(v1533 - uAddend) < 4 )
                  {
                    v1517 = v398;
                    v1593 = v399;
                    v1597 = dwBytes;
                    ullAddend = (ULONGLONG)Src;
                    v1529[0] = v22;
                    v1528[0] = uAugend[0];
                    v1515[0] = v1512;
                    v1594 = v1541;
LABEL_472:
                    puResult[0] = v3;
                    v1530 = (ULONGLONG)i;
LABEL_473:
                    v396 = STATUS_DATA_ERROR;
                    goto LABEL_474;
                  }
                  LODWORD(ullAugend) = *(_DWORD *)k;
                  v396 = RtlULongLongAdd(k, 4uLL, &k);
                  v1530 = v400;
                  v1517 = v401;
                  v1593 = v402;
                  v1597 = dwBytes;
                  ullAddend = (ULONGLONG)Src;
                  v1529[0] = v22;
                  puResult[0] = v3;
                  v1528[0] = uAugend[0];
                  v1515[0] = v1512;
                  v1594 = v1541;
                  if ( v396 < 0 )
                  {
                    goto LABEL_474;
                  }
                  v396 = RtlUIntAdd(uAddend, 4u, (UINT *)&uAddend);
                  v1530 = (ULONGLONG)i;
                  v1517 = v403;
                  v1593 = v404;
                  v1597 = dwBytes;
                  ullAddend = (ULONGLONG)Src;
                  v1529[0] = v22;
                  puResult[0] = v3;
                  v1528[0] = uAugend[0];
                  v1515[0] = v1512;
                  v1594 = v1541;
                  if ( v396 < 0 )
                  {
                    goto LABEL_474;
                  }
                  if ( (int)v1533 - (int)uAddend < (unsigned int)ullAugend )
                  {
                    v1597 = dwBytes;
                    ullAddend = (ULONGLONG)Src;
LABEL_470:
                    v1528[0] = uAugend[0];
                    v1515[0] = v1512;
                    v1594 = v1541;
                    v1593 = v404;
                    v1517 = v403;
                    goto LABEL_471;
                  }
                  v396 = RtlUIntAdd(uAddend, ullAugend, (UINT *)&uAddend);
                  v1530 = (ULONGLONG)i;
                  v1517 = v403;
                  v1593 = v404;
                  v1597 = dwBytes;
                  ullAddend = (ULONGLONG)Src;
                  v1529[0] = v22;
                  puResult[0] = v3;
                  v1528[0] = uAugend[0];
                  v1515[0] = v1512;
                  v1594 = v1541;
                  if ( v396 < 0 )
                  {
LABEL_474:
                    LastError = v396 | 0x10000000;
                    LODWORD(v1518) = LastError;
LABEL_270:
                    if ( !v253 )
                    {
                      goto LABEL_272;
                    }
                    goto LABEL_271;
                  }
                  if ( (unsigned __int64)i + (unsigned int)v1533 < (unsigned int)ullAugend + k
                    || (unsigned __int64)i + (unsigned int)v1533 - (unsigned __int64)(unsigned int)ullAugend - k >= 8 )
                  {
                    v1597 = dwBytes;
                    ullAddend = (ULONGLONG)Src;
                    v253 = (void *)Size;
                    goto LABEL_470;
                  }
                  v1533 = 0LL;
                  pullResult = 0LL;
                  v1540 = 0LL;
                  j = 0LL;
                  v396 = 0;
                  LODWORD(uAddend) = 0;
                  v1530 = (ULONGLONG)i;
                  v1517 = v403;
                  v1593 = v404;
                  v1597 = dwBytes;
                  ullAddend = (ULONGLONG)Src;
                  v1529[0] = v22;
                  puResult[0] = v3;
                  v1528[0] = uAugend[0];
                  v1515[0] = v1512;
                  v253 = (void *)Size;
                  v1594 = v1541;
                  if ( k )
                  {
                    lpMem = (LPVOID)k;
                    v396 = RtlULongLongAdd(k, (unsigned int)ullAugend, &pullResult);
                    v1530 = v407;
                    v1517 = v405;
                    v1593 = v406;
                    v1597 = dwBytes;
                    ullAddend = (ULONGLONG)Src;
                    v1529[0] = v22;
                    puResult[0] = v3;
                    v1528[0] = uAugend[0];
                    v1515[0] = v1512;
                    *(_QWORD *)v1544 = Size;
                    v1594 = v1541;
                    if ( v396 < 0 )
                    {
                      v253 = *(void **)v1544;
                      goto LABEL_466;
                    }
                    v1530 = v407;
                    v1517 = v405;
                    v1593 = v406;
                    v1597 = dwBytes;
                    ullAddend = (ULONGLONG)Src;
                    v1529[0] = v22;
                    puResult[0] = v3;
                    v1528[0] = uAugend[0];
                    v1515[0] = v1512;
                    v253 = (void *)Size;
                    v1594 = v1541;
                    v408 = pullResult;
                    v409 = (ULONGLONG)lpMem;
                    v410 = 4LL;
                    while ( v409 < v408 )
                    {
                      v396 = RtlULongLongAdd(v409, v410, &v1540);
                      if ( v396 < 0 )
                      {
                        goto LABEL_474;
                      }
                      if ( v1540 > v412 )
                      {
                        goto LABEL_455;
                      }
                      LODWORD(v1512) = 0;
                      v396 = RtlUIntAdd(v413, *v411, (UINT *)&v1512);
                      if ( v396 < 0 )
                      {
                        goto LABEL_474;
                      }
                      v396 = RtlULongLongAdd(v414, (unsigned int)v1512, &j);
                      if ( v396 < 0 )
                      {
                        goto LABEL_474;
                      }
                      v409 = j;
                      if ( j > v408 )
                      {
                        goto LABEL_455;
                      }
                      LODWORD(uAddend) = uAddend + 1;
                    }
                    if ( v409 != v408 )
                    {
LABEL_455:
                      v396 = STATUS_INVALID_PARAMETER;
                      goto LABEL_474;
                    }
                  }
                  v415 = ullAugend;
                  if ( (_DWORD)ullAugend )
                  {
                    v416 = GetProcessHeap();
                    v417 = HeapAlloc(v416, 8u, (unsigned int)ullAugend);
                    v1533 = (ULONGLONG)v417;
                    if ( !v417 )
                    {
                      v396 = STATUS_NO_MEMORY;
                      goto LABEL_466;
                    }
                    v396 = 0;
                    v415 = ullAugend;
                  }
                  else
                  {
                    v417 = (void *)v1533;
                  }
                  if ( k )
                  {
                    memcpy_0(v417, (const void *)k, v415);
                  }
                  v1577[1] = v1533;
                  v1577[0] = __PAIR64__(ullAugend, uAddend);
LABEL_466:
                  if ( v396 < 0 || v1522[0] == LODWORD(v1577[0]) )
                  {
                    goto LABEL_474;
                  }
                  goto LABEL_473;
                }
                LODWORD(v1512) = 0;
                uAugend[0] = 0;
                v1521[0] = 0;
                puResult[0] = v1545;
                v345 = v1528[0];
                v346 = v1515[0];
                v347 = v1597;
                v348 = ullAddend;
                v349 = v1593;
                v350 = *(_QWORD *)v1544;
                v351 = v1517;
                v352 = (unsigned __int8 *)Src;
                do
                {
                  v1529[0] = *v352++;
                  if ( v1521[0] >= 4 )
                  {
                    v1529[0] <<= SLOBYTE(puResult[0]);
                    LODWORD(v1512) = v1529[0] | v1512;
                    v353 = uAugend[0];
                  }
                  else
                  {
                    v1529[0] <<= LOBYTE(puResult[0]) - 32;
                    v353 = v1529[0] | uAugend[0];
                    uAugend[0] |= v1529[0];
                  }
                  ++v1521[0];
                  puResult[0] -= 8;
                }
                while ( (int)v1521[0] < (int)v1530 );
                Src = v352;
                v1521[0] = v353 ^ 0x92F65A5;
                LODWORD(v1518) = v1512 ^ 0x699A899C;
                puResult[0] = v353 ^ 0x92F65A5;
                v1529[0] = v1512 ^ 0x699A899C;
                LODWORD(uAddend) = 0;
                v21 = -2147024882;
                v354 = v1512 ^ 0x699A899C;
                v355 = Src;
                do
                {
                  v1528[0] = v345;
                  *(_QWORD *)v1522 = dwBytes + 1;
                  if ( (int)uAddend >= 4 )
                  {
                    v356 = (v1529[0] << 8) | HIBYTE(v1529[0]);
                    v1529[0] = v356;
                  }
                  else
                  {
                    v356 = (puResult[0] << 8) | HIBYTE(puResult[0]);
                    puResult[0] = v356;
                  }
                  *(_BYTE *)dwBytes = v356;
                  LODWORD(uAddend) = uAddend + 1;
                  dwBytes = *(_QWORD *)v1522;
                  v345 = v1528[0];
                }
                while ( (int)uAddend < (int)v1530 );
                Src = v355;
                LODWORD(v1518) = v354;
                v1521[0] = v353 ^ 0x92F65A5;
                v1517 = v351;
                *(_QWORD *)v1544 = v350;
                v1593 = v349;
                ullAddend = v348;
                v1597 = v347;
                v1515[0] = v346;
                puResult[0] = v3;
                v1529[0] = v22;
                v342 = *(_QWORD *)v1522;
                dwBytes = *(_QWORD *)v1522;
                v343 = v1513;
                if ( (unsigned int)v1530 <= 4 )
                {
                  v357 = 0;
                  if ( (unsigned int)v1530 >= 4 )
                  {
                    goto LABEL_419;
                  }
                  v1521[0] = v1521[0] >> (8 * (4 - v1530)) << (8 * (4 - v1530));
                }
                else
                {
                  v357 = (unsigned int)v1518 >> (8 * (8 - v1530)) << (8 * (8 - v1530));
                }
                v342 = dwBytes;
LABEL_419:
                v344 = (char *)Src;
                v358 = uAugend[0];
                goto LABEL_420;
              }
              k = v300[1];
              if ( k )
              {
                v336 = GetProcessHeap();
                HeapFree(v336, 0, (LPVOID)k);
                v300[1] = 0LL;
              }
              k = v300[3];
              if ( k )
              {
                v337 = GetProcessHeap();
                HeapFree(v337, 0, (LPVOID)k);
                v300[3] = 0LL;
              }
              k = v300[5];
              if ( k )
              {
                v338 = GetProcessHeap();
                HeapFree(v338, 0, (LPVOID)k);
                v300[5] = 0LL;
              }
              v339 = GetProcessHeap();
              HeapFree(v339, 0, v300);
              v1517 = 0LL;
LABEL_398:
              v335 = 0LL;
              goto LABEL_399;
            }
LABEL_377:
            v301 = STATUS_NO_MEMORY;
            v329 = (_QWORD *)v1517;
            v1533 = *(_QWORD *)(v1517 + 8);
            if ( v1533 )
            {
              v330 = GetProcessHeap();
              HeapFree(v330, 0, (LPVOID)v1533);
              v329[1] = 0LL;
            }
            v1533 = v329[3];
            if ( v1533 )
            {
              v331 = GetProcessHeap();
              HeapFree(v331, 0, (LPVOID)v1533);
              v329[3] = 0LL;
            }
            v1533 = v329[5];
            if ( v1533 )
            {
              v332 = GetProcessHeap();
              HeapFree(v332, 0, (LPVOID)v1533);
              v329[5] = 0LL;
            }
            v333 = GetProcessHeap();
            HeapFree(v333, 0, v329);
            v300 = (ULONGLONG *)k;
            goto LABEL_388;
          }
          LastError = -2147024809;
        }
        else
        {
LABEL_302:
          LastError = -1073741811;
        }
LABEL_298:
        LODWORD(v1518) = LastError;
        goto LABEL_269;
      }
      LODWORD(ullAugend) = 0;
      LODWORD(v1518) = 0;
      v159 = v1545;
      puResult[0] = v1545;
      v160 = v1515[0];
      v161 = v1597;
      v162 = ullAddend;
      v163 = (unsigned __int8 *)v153;
      v164 = 0;
      while ( 1 )
      {
        v165 = *v163++;
        if ( (unsigned int)v1518 >= 4 )
        {
          v166 = (v165 << v159) | ullAugend;
          LODWORD(ullAugend) = v166;
        }
        else
        {
          v164 |= v165 << (v159 - 32);
          v166 = ullAugend;
        }
        LODWORD(v1518) = (_DWORD)v1518 + 1;
        puResult[0] -= 8;
        if ( (int)v1518 >= (int)k )
        {
          break;
        }
        v159 = puResult[0];
      }
      LODWORD(pullResult) = v164;
      v1541 = (size_t)v163;
      v167 = v164 ^ 0xB17A307A;
      v168 = v166 ^ 0x42F6B18D;
      puResult[0] = v164 ^ 0xB17A307A;
      v1529[0] = v166 ^ 0x42F6B18D;
      LODWORD(v1518) = 0;
      v169 = v1522[0];
      v155 = v1513;
      do
      {
        v1515[0] = v160;
        LODWORD(ullAugend) = v166;
        uAddend = v1533 + 1;
        if ( (int)v1518 >= 4 )
        {
          v170 = (v1529[0] << 8) | HIBYTE(v1529[0]);
          v1529[0] = v170;
        }
        else
        {
          v170 = (puResult[0] << 8) | HIBYTE(puResult[0]);
          puResult[0] = v170;
        }
        *(_BYTE *)v1533 = v170;
        LODWORD(v1518) = (_DWORD)v1518 + 1;
        v1533 = uAddend;
        v160 = v1515[0];
        v166 = ullAugend;
      }
      while ( (int)v1518 < (int)k );
      v1541 = (size_t)v163;
      v1522[0] = v169;
      LODWORD(v1518) = v167;
      *(_QWORD *)v1544 = v153;
      ullAddend = v162;
      v1597 = v161;
      v1528[0] = v89;
      puResult[0] = v3;
      v1529[0] = v22;
      v154 = (void *)uAddend;
      v21 = -2147024882;
      if ( (unsigned int)k <= 4 )
      {
        LODWORD(uAddend) = 0;
        if ( (unsigned int)k < 4 )
        {
          v158 = pullResult;
          LODWORD(v1518) = v167 >> (8 * (4 - k)) << (8 * (4 - k));
          goto LABEL_216;
        }
      }
      else
      {
        LODWORD(uAddend) = v168 >> (8 * (8 - k)) << (8 * (8 - k));
      }
      v158 = pullResult;
LABEL_216:
      v157 = v1541;
      goto LABEL_217;
    }
  }
  LastError = -805306367;
  LODWORD(v1518) = -805306367;
  v253 = *(void **)v1544;
LABEL_271:
  v254 = GetProcessHeap();
  HeapFree(v254, 0, v253);
LABEL_272:
  v255 = v1593;
  if ( v1593 )
  {
    lpMem = *(LPVOID *)(v1593 + 8);
    if ( lpMem )
    {
      v256 = GetProcessHeap();
      HeapFree(v256, 0, lpMem);
      *(_QWORD *)(v255 + 8) = 0LL;
    }
    lpMem = *(LPVOID *)(v255 + 24);
    if ( lpMem )
    {
      v257 = GetProcessHeap();
      HeapFree(v257, 0, lpMem);
      *(_QWORD *)(v255 + 24) = 0LL;
    }
    lpMem = *(LPVOID *)(v255 + 40);
    if ( lpMem )
    {
      v258 = GetProcessHeap();
      HeapFree(v258, 0, lpMem);
      *(_QWORD *)(v255 + 40) = 0LL;
    }
    v259 = GetProcessHeap();
    HeapFree(v259, 0, (LPVOID)v255);
  }
  v260 = (void *)v1594;
  if ( v1594 )
  {
    v261 = GetProcessHeap();
    HeapFree(v261, 0, v260);
  }
  v262 = (void *)v1595;
  if ( v1595 )
  {
    v263 = GetProcessHeap();
    HeapFree(v263, 0, v262);
  }
  v264 = v1517;
  if ( v1517 )
  {
    lpMem = *(LPVOID *)(v1517 + 8);
    if ( lpMem )
    {
      v265 = GetProcessHeap();
      HeapFree(v265, 0, lpMem);
      *(_QWORD *)(v264 + 8) = 0LL;
    }
    lpMem = *(LPVOID *)(v264 + 24);
    if ( lpMem )
    {
      v266 = GetProcessHeap();
      HeapFree(v266, 0, lpMem);
      *(_QWORD *)(v264 + 24) = 0LL;
    }
    lpMem = *(LPVOID *)(v264 + 40);
    if ( lpMem )
    {
      v267 = GetProcessHeap();
      HeapFree(v267, 0, lpMem);
      *(_QWORD *)(v264 + 40) = 0LL;
    }
    v268 = GetProcessHeap();
    HeapFree(v268, 0, (LPVOID)v264);
  }
  v269 = (void *)v1530;
  if ( v1530 )
  {
    v270 = GetProcessHeap();
    HeapFree(v270, 0, v269);
  }
  if ( LastError < 0 )
  {
    goto LABEL_60;
  }
  if ( !LODWORD(v1577[0]) )
  {
    LastError = -1073425151;
    goto LABEL_86;
  }
  if ( !v1577[1] )
  {
    LastError = -1073741811;
    goto LABEL_86;
  }
  lpMem = (LPVOID)v1577[1];
  LastError = RtlULongLongAdd(v1577[1], 4uLL, (ULONGLONG *)&lpMem);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_490;
  }
  v420 = (int *)lpMem;
  if ( !v418 )
  {
    v420 = 0LL;
  }
  if ( v418 != (_DWORD)v419 )
  {
    LastError = -1073741789;
    goto LABEL_489;
  }
  LastError = *v420;
  LODWORD(v1518) = LastError;
  if ( LastError == -805306333 )
  {
    LODWORD(v1512) = -2147024774;
  }
  else
  {
    LODWORD(v1512) = LastError;
    if ( LastError != -2147024774 )
    {
      LODWORD(v1512) = LastError;
      if ( LastError < 0 )
      {
        goto LABEL_490;
      }
    }
  }
  if ( LODWORD(v1577[0]) != 6 )
  {
    LastError = -1073425151;
    goto LABEL_489;
  }
  if ( !v1577[1] )
  {
LABEL_558:
    LastError = -1073741811;
    goto LABEL_489;
  }
  v421 = (LPVOID)v1577[1];
  lpMem = (LPVOID)v1577[1];
  v422 = 0;
  v423 = v419;
  while ( !v422 )
  {
    LastError = RtlULongLongAdd((ULONGLONG)v421, v423, (ULONGLONG *)&lpMem);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_490;
    }
    LastError = RtlULongLongAdd((ULONGLONG)lpMem, v424, (ULONGLONG *)&lpMem);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_490;
    }
    v422 = v425 + 1;
    v421 = lpMem;
  }
  LastError = RtlULongLongAdd((ULONGLONG)v421, v423, (ULONGLONG *)&lpMem);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    v1529[0] = v22;
    puResult[0] = v3;
    goto LABEL_60;
  }
  v427 = (LPVOID *)lpMem;
  if ( !v426 )
  {
    v427 = 0LL;
  }
  if ( v426 != 8 )
  {
    goto LABEL_85;
  }
  lpMem = *v427;
  v428 = 0;
  v429 = v1597;
  v1529[0] = v22;
  puResult[0] = v3;
  if ( !v1577[1] )
  {
    LastError = -1073741811;
LABEL_503:
    LODWORD(v1518) = LastError;
    v24 = (_QWORD *)v429;
    goto LABEL_61;
  }
  v430 = (UINT *)v1577[1];
  j = v1577[1];
  v431 = v1528[0];
  while ( 1 )
  {
    uAugend[0] = v428;
    if ( v428 >= 2 )
    {
      break;
    }
    v1521[0] = *v430;
    LastError = RtlULongLongAdd((ULONGLONG)v430, 4uLL, &j);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_516;
    }
    LastError = RtlULongLongAdd(j, v1521[0], &j);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_516;
    }
    v428 = uAugend[0] + 1;
    v430 = (UINT *)j;
  }
  uAugend[0] = *v430;
  LastError = RtlULongLongAdd((ULONGLONG)v430, 4uLL, &j);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_554;
  }
  v434 = (UINT *)j;
  if ( !uAugend[0] )
  {
    v434 = 0LL;
  }
  if ( uAugend[0] != 4 )
  {
    goto LABEL_513;
  }
  uAugend[0] = *v434;
  v435 = 0;
  ullAddend = v433;
  v1529[0] = v22;
  puResult[0] = v3;
  v1528[0] = v431;
  v1515[0] = v432;
  if ( !v1577[1] )
  {
    goto LABEL_515;
  }
  v436 = (_DWORD *)v1577[1];
  for ( j = v1577[1]; ; v436 = (_DWORD *)j )
  {
    v1521[0] = v435;
    if ( v435 >= 3 )
    {
      break;
    }
    LODWORD(uAddend) = *v436;
    LastError = RtlULongLongAdd((ULONGLONG)v436, 4uLL, &j);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_516;
    }
    LastError = RtlULongLongAdd(j, (unsigned int)uAddend, &j);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_516;
    }
    v435 = v1521[0] + 1;
  }
  v1521[0] = *v436;
  LastError = RtlULongLongAdd((ULONGLONG)v436, 4uLL, &j);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_516;
  }
  v437 = j;
  if ( !v1521[0] )
  {
    v437 = 0LL;
  }
  j = v437;
  v438 = 0;
  if ( !v1577[1] )
  {
    goto LABEL_515;
  }
  v439 = (UINT *)v1577[1];
  for ( k = v1577[1]; ; v439 = (UINT *)k )
  {
    LODWORD(uAddend) = v438;
    if ( v438 >= 4 )
    {
      break;
    }
    v1522[0] = *v439;
    LastError = RtlULongLongAdd((ULONGLONG)v439, 4uLL, &k);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_516;
    }
    LastError = RtlULongLongAdd(k, v1522[0], &k);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_516;
    }
    v438 = uAddend + 1;
  }
  LODWORD(uAddend) = *v439;
  LastError = RtlULongLongAdd((ULONGLONG)v439, 4uLL, &k);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    goto LABEL_554;
  }
  v440 = (_DWORD *)k;
  if ( !(_DWORD)uAddend )
  {
    v440 = 0LL;
  }
  if ( (_DWORD)uAddend != 4 )
  {
LABEL_513:
    LastError = -1073741789;
    goto LABEL_503;
  }
  LODWORD(uAddend) = *v440;
  v441 = 0;
  ullAddend = v433;
  v1529[0] = v22;
  puResult[0] = v3;
  v1528[0] = v431;
  v1515[0] = v432;
  if ( !v1577[1] )
  {
LABEL_515:
    LastError = -1073741811;
    LODWORD(v1518) = -1073741811;
LABEL_516:
    v24 = (_QWORD *)v429;
    goto LABEL_61;
  }
  v442 = (_DWORD *)v1577[1];
  k = v1577[1];
  v1597 = v429;
  while ( 1 )
  {
    v1522[0] = v441;
    LODWORD(ullAugend) = v432;
    LODWORD(pullResult) = v431;
    v1533 = v433;
    v1541 = v429;
    if ( v441 >= 5 )
    {
      break;
    }
    LODWORD(ullAugend) = *v442;
    LastError = RtlULongLongAdd((ULONGLONG)v442, 4uLL, &k);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_516;
    }
    LastError = RtlULongLongAdd(k, (unsigned int)ullAugend, &k);
    LODWORD(v1518) = LastError;
    if ( LastError < 0 )
    {
      goto LABEL_516;
    }
    v441 = v1522[0] + 1;
    v442 = (_DWORD *)k;
  }
  v1522[0] = *v442;
  LastError = RtlULongLongAdd((ULONGLONG)v442, 4uLL, &k);
  LODWORD(v1518) = LastError;
  if ( LastError < 0 )
  {
    LODWORD(v1518) = LastError;
LABEL_554:
    ullAddend = v433;
    v1529[0] = v22;
    puResult[0] = v3;
    v1528[0] = v431;
    v1515[0] = v432;
    goto LABEL_516;
  }
  v443 = (int *)k;
  if ( !v1522[0] )
  {
    v443 = 0LL;
  }
  if ( v1522[0] != 4 )
  {
LABEL_85:
    LastError = -1073741789;
LABEL_86:
    LODWORD(v1518) = LastError;
    goto LABEL_60;
  }
  if ( (LPVOID)v1596 != lpMem )
  {
    LastError = -1073425151;
LABEL_547:
    LODWORD(v1518) = LastError;
    v24 = (_QWORD *)v1541;
    ullAddend = v433;
    v1529[0] = v22;
    puResult[0] = v3;
    v1528[0] = pullResult;
    v48 = ullAugend;
    goto LABEL_48;
  }
  v1568 = *v443;
  v1567 = uAugend[0];
  if ( (unsigned int)uAddend > 4 || v1521[0] > 4 )
  {
    LastError = -2147024774;
    goto LABEL_547;
  }
  memcpy_0((void *)v1537, (const void *)j, v1521[0]);
  v24 = (_QWORD *)v1541;
  ullAddend = v1533;
  v1529[0] = v22;
  puResult[0] = v3;
  v1528[0] = pullResult;
  v48 = ullAugend;
  v1515[0] = ullAugend;
  if ( (_DWORD)v1512 )
  {
    LastError = v1512;
    LODWORD(v1518) = v1512;
    ullAddend = v1533;
    v1529[0] = v22;
    puResult[0] = v3;
    v1528[0] = pullResult;
    goto LABEL_48;
  }
LABEL_61:
  v1578[1] = 0;
  v1578[0] = 0;
  v68 = v1578[2];
  lpMem = *(LPVOID *)&v1578[2];
  if ( *(_QWORD *)&v1578[2] )
  {
    v69 = GetProcessHeap();
    HeapFree(v69, 0, lpMem);
    v68 = 0;
    *(_QWORD *)&v1578[2] = 0LL;
  }
  HIDWORD(v1577[0]) = v68;
  LODWORD(v1577[0]) = v68;
  v70 = v1577[1];
  lpMem = (LPVOID)v1577[1];
  if ( v1577[1] )
  {
    v71 = GetProcessHeap();
    HeapFree(v71, 0, lpMem);
    v70 = 0LL;
    v1577[1] = 0LL;
  }
  if ( ullAddend != v70 )
  {
    v72 = GetProcessHeap();
    HeapFree(v72, 0, (LPVOID)ullAddend);
    v70 = 0LL;
  }
  if ( v24 )
  {
    v73 = GetProcessHeap();
    HeapFree(v73, 0, v24);
    v70 = 0LL;
  }
  if ( LastError >= 0 )
  {
    if ( v1568 == (_DWORD)v70 )
    {
LABEL_920:
      v1519[0] = v1567;
      v1543 = 0LL;
      v1572 = v1537;
      goto LABEL_921;
    }
    v74 = (_QWORD *)v70;
    *(_OWORD *)v1579 = 0LL;
    *(_OWORD *)v1580 = 0LL;
    v75 = GetProcessHeap();
    v76 = HeapAlloc(v75, 8u, 0xA0uLL);
    lpMem = v76;
    if ( v76 )
    {
      *v76 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
      v76[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
      v76[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
      v76[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
      v76[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
      v76[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
      v76[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
      v76[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
      v76[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
      v76[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
      LODWORD(v1512) = 160;
      j = (ULONGLONG)v76;
      v77 = GetProcessHeap();
      v74 = HeapAlloc(v77, 8u, 8uLL);
      k = (ULONGLONG)v74;
      if ( v74 )
      {
        *v74 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
        uAugend[0] = 8;
        v1533 = (ULONGLONG)v74;
        v1541 = __rdtsc();
        v1521[0] = 0;
        LODWORD(uAddend) = 0;
        if ( RtlUIntAdd(4u, 4u, (UINT *)&uAddend) < 0 )
        {
          goto LABEL_912;
        }
        if ( RtlUIntAdd(0, uAddend, v1521) < 0 )
        {
          goto LABEL_912;
        }
        LODWORD(uAddend) = 0;
        if ( RtlUIntAdd(4u, v1512, (UINT *)&uAddend) < 0 )
        {
          goto LABEL_912;
        }
        v78 = RtlUIntAdd(v1521[0], uAddend, v1521);
        if ( (v80 | v78) < 0 )
        {
          goto LABEL_912;
        }
        LODWORD(uAddend) = 0;
        if ( RtlUIntAdd(4u, v79, (UINT *)&uAddend) < 0 )
        {
          goto LABEL_912;
        }
        v81 = RtlUIntAdd(v1521[0], uAddend, v1521);
        if ( (v83 | v81) < 0 )
        {
          goto LABEL_912;
        }
        LODWORD(uAddend) = 0;
        if ( RtlUIntAdd(4u, v82, (UINT *)&uAddend) < 0 )
        {
          goto LABEL_912;
        }
        v84 = RtlUIntAdd(v1521[0], uAddend, v1521);
        if ( (v85 | v84) < 0 )
        {
          goto LABEL_912;
        }
        v1579[1] = v1521[0];
        v86 = v1521[0];
        v87 = GetProcessHeap();
        v88 = HeapAlloc(v87, 8u, v86);
        if ( !v88 )
        {
          goto LABEL_911;
        }
        *(_QWORD *)&v1579[2] = v88;
        v1579[0] = 0;
        Src = 0LL;
        LODWORD(v1532) = 0;
        Size = (SIZE_T)v88;
        v74 = (_QWORD *)v1533;
        k = v1533;
        lpMem = (LPVOID)j;
        v1521[0] = 0;
        v444 = RtlULongLongAdd((ULONGLONG)v88, 4uLL, &v1532);
        if ( v444 < 0 || (unsigned __int64)(v447 + 2) > *(_QWORD *)&v1579[2] + (unsigned __int64)v1579[1] )
        {
          goto LABEL_912;
        }
        *v447 = 4;
        *(_DWORD *)v1532 = 4;
        v448 = ++v1579[0];
        Size = 0LL;
        LODWORD(v1599) = 0;
        if ( v445 )
        {
          if ( !v446 )
          {
            goto LABEL_912;
          }
        }
        else if ( v446 )
        {
          goto LABEL_912;
        }
        if ( *(_QWORD *)&v1579[2] )
        {
          v449 = *(UINT **)&v1579[2];
          v1533 = *(_QWORD *)&v1579[2];
          v450 = 0;
          while ( 1 )
          {
            LODWORD(v1512) = v450;
            j = (ULONGLONG)v449;
            if ( v450 >= v448 )
            {
              break;
            }
            v1521[0] = 0;
            if ( RtlUIntAdd(4u, *v449, v1521) < 0 || RtlULongLongAdd(j, v1521[0], &v1533) < 0 )
            {
              goto LABEL_912;
            }
            v450 = v1512 + 1;
            v449 = (UINT *)v1533;
          }
          if ( RtlULongLongAdd((ULONGLONG)v449, 4uLL, &v1599) < 0
            || v452 + j + 4 > *(_QWORD *)&v1579[2] + (unsigned __int64)v1579[1] )
          {
            goto LABEL_912;
          }
          *(_DWORD *)j = v452;
          if ( v451 )
          {
            memcpy_0((void *)v1599, v451, v452);
          }
        }
        else
        {
          LODWORD(v1512) = 0;
          if ( RtlUIntAdd(4u, v446, (UINT *)&v1512) < 0 || RtlUIntAdd(v1579[1], v1512, &v1579[1]) < 0 )
          {
            goto LABEL_912;
          }
        }
        v453 = ++v1579[0];
        v454 = 0;
        v1533 = 0LL;
        LODWORD(v1534) = 0;
        if ( v74 )
        {
          if ( !uAugend[0] )
          {
            goto LABEL_912;
          }
        }
        else if ( uAugend[0] )
        {
          goto LABEL_912;
        }
        LODWORD(v1512) = 0;
        if ( *(_QWORD *)&v1579[2] )
        {
          v455 = *(UINT **)&v1579[2];
          j = *(_QWORD *)&v1579[2];
          while ( v454 < v453 )
          {
            uAugend[0] = 0;
            if ( RtlUIntAdd(4u, *v455, uAugend) < 0 || RtlULongLongAdd(v456, uAugend[0], &j) < 0 )
            {
              goto LABEL_912;
            }
            v454 = v1512 + 1;
            LODWORD(v1512) = v1512 + 1;
            v455 = (UINT *)j;
          }
          if ( RtlULongLongAdd((ULONGLONG)v455, 4uLL, &v1534) < 0
            || (unsigned __int64)v458 + v457 + 4 > *(_QWORD *)&v1579[2] + (unsigned __int64)v1579[1] )
          {
            goto LABEL_912;
          }
          *v458 = v457;
          if ( v74 )
          {
            memcpy_0((void *)v1534, v74, v457);
          }
        }
        else if ( RtlUIntAdd(4u, uAugend[0], (UINT *)&v1512) < 0 || RtlUIntAdd(v1579[1], v1512, &v1579[1]) < 0 )
        {
          goto LABEL_912;
        }
        v459 = ++v1579[0];
        v1533 = 0LL;
        LODWORD(v1534) = 0;
        if ( *(_QWORD *)&v1579[2] )
        {
          v460 = *(UINT **)&v1579[2];
          j = *(_QWORD *)&v1579[2];
          v461 = 0;
          while ( v461 < v459 )
          {
            LODWORD(v1512) = 0;
            if ( RtlUIntAdd(4u, *v460, (UINT *)&v1512) < 0 || RtlULongLongAdd(v462, (unsigned int)v1512, &j) < 0 )
            {
              goto LABEL_912;
            }
            v461 = v463 + 1;
            v460 = (UINT *)j;
          }
          if ( RtlULongLongAdd((ULONGLONG)v460, 4uLL, &v1534) < 0
            || (unsigned __int64)(v464 + 3) > *(_QWORD *)&v1579[2] + (unsigned __int64)v1579[1] )
          {
            goto LABEL_912;
          }
          *v464 = 8;
          *(_QWORD *)v1534 = v1541;
        }
        else
        {
          LODWORD(v1512) = 0;
          if ( RtlUIntAdd(4u, 8u, (UINT *)&v1512) < 0 || RtlUIntAdd(v1579[1], v1512, &v1579[1]) < 0 )
          {
            goto LABEL_912;
          }
        }
        ++v1579[0];
        LODWORD(v1512) = 0;
        if ( RtlUIntAdd(4u, 4u, (UINT *)&v1512) >= 0 )
        {
          uAugend[0] = 0;
          if ( RtlUIntAdd(v465, v465 + 4, uAugend) >= 0 && RtlUIntAdd(v466, uAugend[0], (UINT *)&v1512) >= 0 )
          {
            j = 0LL;
            uAugend[0] = 0;
            v1533 = 0LL;
            v1541 = 0LL;
            v1521[0] = 0;
            Size = 0LL;
            LODWORD(uAddend) = 0;
            Src = 0LL;
            dwBytes = 0LL;
            v1530 = __rdtsc();
            v1550 = 8;
            v467 = RtlUIntAdd(8u, v1579[1], &v1550);
            if ( v467 < 0 )
            {
              goto LABEL_622;
            }
            v469 = (v1550 + 7) & 0xFFFFFFF8;
            if ( v469 < v1550 )
            {
              v74 = (_QWORD *)k;
              goto LABEL_912;
            }
            v1550 = (v1550 + 7) & 0xFFFFFFF8;
            v470 = v469;
            v471 = GetProcessHeap();
            v472 = HeapAlloc(v471, 8u, v470);
            v1517 = (SIZE_T)v472;
            if ( v472 )
            {
              v1595 = (ULONGLONG)v472;
              *v472 = v1579[0];
              v467 = RtlULongLongAdd((ULONGLONG)v472, 4uLL, &v1595);
              v1594 = v474;
              if ( v467 >= 0 )
              {
                v475 = v1595;
                *(_DWORD *)v1595 = v1579[1];
                v467 = RtlULongLongAdd(v475, v473, &v1595);
                v1594 = v476;
                if ( v467 >= 0 )
                {
                  *(_QWORD *)(v1550 + v476 - 8) = v1530;
                  memcpy_0((void *)v1595, *(const void **)&v1579[2], v1579[1]);
                  j = v1517;
                  v468 = v1550;
                  uAugend[0] = v1550;
LABEL_621:
                  v1529[0] = v22;
                  puResult[0] = v3;
LABEL_622:
                  v478 = v467 | 0x10000000;
                  if ( v478 < 0 )
                  {
LABEL_696:
                    v564 = j;
                    goto LABEL_697;
                  }
                  v1530 = 0LL;
                  v479 = j;
                  if ( !j )
                  {
LABEL_911:
                    v74 = (_QWORD *)k;
                    goto LABEL_912;
                  }
                  if ( !v468
                    || (v1517 = v468 + 8LL,
                        v480 = DirectUI::HAlloc((DirectUI *)v1517),
                        v1595 = (ULONGLONG)v480,
                        v481 = 0,
                        !v480) )
                  {
                    v478 = -805306367;
LABEL_698:
                    v587 = GetProcessHeap();
                    HeapFree(v587, 0, (LPVOID)j);
LABEL_699:
                    v588 = v1533;
                    if ( v1533 )
                    {
                      j = *(_QWORD *)(v1533 + 8);
                      if ( j )
                      {
                        v589 = GetProcessHeap();
                        HeapFree(v589, 0, (LPVOID)j);
                        v588 = v1533;
                        *(_QWORD *)(v1533 + 8) = 0LL;
                      }
                      j = *(_QWORD *)(v588 + 24);
                      if ( j )
                      {
                        v590 = GetProcessHeap();
                        HeapFree(v590, 0, (LPVOID)j);
                        v588 = v1533;
                        *(_QWORD *)(v1533 + 24) = 0LL;
                      }
                      j = *(_QWORD *)(v588 + 40);
                      if ( j )
                      {
                        v591 = GetProcessHeap();
                        HeapFree(v591, 0, (LPVOID)j);
                        *(_QWORD *)(v1533 + 40) = 0LL;
                      }
                      v592 = GetProcessHeap();
                      HeapFree(v592, 0, (LPVOID)v1533);
                    }
                    if ( v1541 )
                    {
                      v593 = GetProcessHeap();
                      HeapFree(v593, 0, (LPVOID)v1541);
                    }
                    if ( Size )
                    {
                      v594 = GetProcessHeap();
                      HeapFree(v594, 0, (LPVOID)Size);
                    }
                    v595 = Src;
                    if ( Src )
                    {
                      j = *((_QWORD *)Src + 1);
                      if ( j )
                      {
                        v596 = GetProcessHeap();
                        HeapFree(v596, 0, (LPVOID)j);
                        v595 = Src;
                        *((_QWORD *)Src + 1) = 0LL;
                      }
                      j = v595[3];
                      if ( j )
                      {
                        v597 = GetProcessHeap();
                        HeapFree(v597, 0, (LPVOID)j);
                        v595 = Src;
                        *((_QWORD *)Src + 3) = 0LL;
                      }
                      j = v595[5];
                      if ( j )
                      {
                        v598 = GetProcessHeap();
                        HeapFree(v598, 0, (LPVOID)j);
                        *((_QWORD *)Src + 5) = 0LL;
                      }
                      v599 = GetProcessHeap();
                      HeapFree(v599, 0, Src);
                    }
                    if ( dwBytes )
                    {
                      v600 = GetProcessHeap();
                      HeapFree(v600, 0, (LPVOID)dwBytes);
                    }
                    if ( v478 >= 0 )
                    {
                      if ( LODWORD(v1580[0]) )
                      {
                        if ( v1580[1] )
                        {
                          j = v1580[1];
                          if ( RtlULongLongAdd(v1580[1], 4uLL, &j) >= 0 )
                          {
                            v604 = (_DWORD *)j;
                            if ( *v601 == (_DWORD)v603 )
                            {
                              v604 = v603;
                            }
                            if ( *v601 == 4 && *v604 >= (int)v603 && v601 && v602 > 1 )
                            {
                              j = (ULONGLONG)v601;
                              v605 = (int)v603;
                              while ( !v605 )
                              {
                                if ( RtlULongLongAdd((ULONGLONG)v601, 4uLL, &j) < 0 || RtlULongLongAdd(j, v606, &j) < 0 )
                                {
                                  goto LABEL_911;
                                }
                                v605 = v607 + 1;
                                v601 = (_DWORD *)j;
                              }
                              RtlULongLongAdd((ULONGLONG)v601, 4uLL, &j);
                            }
                          }
                        }
                      }
                    }
                    goto LABEL_911;
                  }
                  LOBYTE(v1513) = 0;
                  v482 = 0LL;
                  if ( uAugend[0] )
                  {
                    do
                    {
                      v481 ^= *(_BYTE *)(v482 + v479);
                      ++v482;
                    }
                    while ( v482 < uAugend[0] );
                    LOBYTE(v1513) = v481;
                  }
                  v1594 = 0xC81ECB17B1B54A58uLL;
                  v483 = v479;
                  v484 = (ULONGLONG)v480;
                  v1596 = (ULONGLONG)v480;
                  v1522[0] = 0;
                  v1519[0] = -1;
                  LODWORD(ullAugend) = 0;
                  v485 = 0;
                  v1597 = uAugend[0] & 7;
                  if ( (uAugend[0] & 7) == 0 )
                  {
LABEL_645:
                    v499 = uAugend[0];
                    v1593 = (unsigned __int64)uAugend[0] >> 3;
                    if ( v1593 )
                    {
                      LODWORD(pullResult) = HIDWORD(v1594) ^ 0xB1B54A58;
                      v1596 = v484 + 7;
                      v500 = (unsigned __int8 *)(v483 + 2);
                      v501 = v1522[0];
                      v502 = v1519[0];
                      v503 = ullAugend;
                      v504 = v1593;
                      v505 = HIDWORD(v1594) ^ 0xB1B54A58;
                      v506 = WORD2(v1594);
                      do
                      {
                        v507 = v500[1] | ((*v500 | ((*(v500 - 1) | (*(v500 - 2) << 8)) << 8)) << 8);
                        v508 = v500[5] | ((v500[4] | ((v500[3] | (v500[2] << 8)) << 8)) << 8);
                        v509 = v508 ^ v502;
                        v1593 = (ULONGLONG)(v500 + 8);
                        v510 = v507 ^ HIDWORD(v1594) ^ (v509 - 19032) ^ v501;
                        v511 = (__ROR4__(v510 ^ HIDWORD(v1594), 15) * WORD1(v1594) + __ROR4__(v510, 7)) ^ v509;
                        v512 = (__ROR4__(v511 - 1313519016, 9) * v506 - __ROR4__(v511, 10)) ^ v510;
                        v513 = (__ROR4__(v512 ^ v506, 28) * HIWORD(v1594) + __ROR4__(v512, 27)) ^ v511;
                        v514 = (HIDWORD(v1594) - (v513 ^ 0xB1B54A58)) ^ v512;
                        v515 = (WORD1(v1594) * (v514 - 19032) - (v514 >> 6)) ^ v513;
                        v516 = (19032 * (v506 ^ __ROR4__(v515, 15))) ^ v514;
                        v517 = (v506 * (HIWORD(v1594) + __ROR4__(~v516, 3))) ^ v515;
                        v518 = (v517 - 19032 - HIDWORD(v1594)) ^ v516;
                        v519 = (WORD1(v1594) * (v518 ^ HIWORD(v1594))) ^ __ROR4__(v518, 10) ^ v517;
                        v520 = (__ROR4__(v519 ^ 0x4A58, 26) * v506) ^ __ROR4__(v519, 3) ^ v518;
                        v521 = (19032 * (__ROR4__(v520, 15) - HIWORD(v1594))) ^ v519;
                        v522 = (v521 >> 15) ^ (19032 * ((8 * (v521 - v506)) | ((v521 - v506) >> 29))) ^ (v521 >> 1) ^ (19032 * (v521 ^ HIWORD(v1594))) ^ v520;
                        v523 = (WORD1(v1594) * (v522 - v506) - (v522 >> 13)) ^ v521;
                        v524 = (__ROR4__(-1313519016 - v523, 9) * v506) ^ __ROR4__(v523, 11) ^ v522;
                        v525 = (v524 - HIWORD(v1594) + 1313519016) ^ v523;
                        v526 = (19032 * (v525 ^ WORD1(v1594)) - __ROR4__(v525, 7)) ^ v524;
                        v527 = (__ROR4__(v526 ^ HIWORD(v1594), 28) * WORD1(v1594) - __ROR4__(v526, 16)) ^ v525;
                        v528 = (__ROR4__(-1313519016 - v527, 10) * v506 + __ROR4__(v527, 4)) ^ v526;
                        v529 = (__ROR4__(v528 + 1313519016, 4) * HIWORD(v1594)) ^ __ROR4__(v528, 9) ^ v527;
                        v530 = (19032 * __ROR4__(HIDWORD(v1594) ^ v529, 24) - __ROR4__(v529, 30)) ^ v528;
                        v531 = (__ROR4__(HIDWORD(v1594) - v530, 11) * WORD1(v1594) - __ROR4__(v530, 12)) ^ v529;
                        v532 = (v531 >> 8) ^ (v506 * (v531 ^ WORD1(v1594))) ^ v530;
                        v533 = v532 ^ v505 ^ v531;
                        v501 = v485 ^ v532;
                        v502 = v503 ^ v533;
                        v534 = (_BYTE *)v1596;
                        *(_BYTE *)(v1596 - 4) = v501;
                        *v534 = v502;
                        *(v534 - 5) = BYTE1(v501);
                        *(v534 - 1) = BYTE1(v502);
                        *(v534 - 6) = (unsigned __int16)(v501 >> 8) >> 8;
                        *(v534 - 2) = (unsigned __int16)(v502 >> 8) >> 8;
                        *(v534 - 7) = __ROR4__(
                                        (((v501 >> 8) | (v501 << 24)) >> 8) | (((v501 >> 8) | (v501 << 24)) << 24),
                                        8);
                        *(v534 - 3) = __ROR4__(
                                        (((v502 >> 8) | (v502 << 24)) >> 8) | (((v502 >> 8) | (v502 << 24)) << 24),
                                        8);
                        v485 = v507;
                        v503 = v508;
                        v1596 += 8LL;
                        --v504;
                        v500 = (unsigned __int8 *)v1593;
                      }
                      while ( v504 );
                      v481 = v1513;
                      LastError = (int)v1518;
                      v21 = -2147024882;
                      v22 = v1529[0];
                      v3 = puResult[0];
                      v479 = j;
                      v499 = uAugend[0];
                    }
                    *(_QWORD *)(v1595 + v499) = v481;
                    v535 = GetProcessHeap();
                    v536 = HeapAlloc(v535, 8u, 0x30uLL);
                    v1594 = (SIZE_T)v536;
                    if ( v536 )
                    {
                      *v536 = v1517;
                      v537 = GetProcessHeap();
                      v538 = HeapAlloc(v537, 8u, (unsigned int)v1517);
                      if ( v538 )
                      {
                        *(_QWORD *)(v1594 + 8) = v538;
                        memcpy_0(v538, (const void *)v1595, (unsigned int)v1517);
                        j = v479;
                        v1517 = v479;
                        uAugend[0] = v1515[0];
                        puResult[0] = v1528[0];
                        v1593 = (ULONGLONG)lpMem;
                        v1596 = k;
                        v539 = v1594;
                        *(_DWORD *)(v1594 + 16) = 160;
                        v540 = GetProcessHeap();
                        v541 = HeapAlloc(v540, 8u, 0xA0uLL);
                        if ( v541 )
                        {
                          *(_QWORD *)(v539 + 24) = v541;
                          j = v1517;
                          v1515[0] = uAugend[0];
                          v1528[0] = puResult[0];
                          lpMem = (LPVOID)v1593;
                          k = v1596;
                          v542 = *(_OWORD **)(v539 + 24);
                          *v542 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                          v542[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                          v542[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                          v542[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                          v542[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                          v542[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                          v542[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                          v542[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                          v542[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                          v542[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                          *(_DWORD *)(v539 + 32) = 8;
                          v543 = GetProcessHeap();
                          v544 = HeapAlloc(v543, 8u, 8uLL);
                          if ( v544 )
                          {
                            *(_QWORD *)(v539 + 40) = v544;
                            v545 = 0;
                            v551 = v1594;
                            **(_QWORD **)(v1594 + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                            v552 = v551;
                            v1530 = 0LL;
                            goto LABEL_666;
                          }
                          v1594 = v539;
                          k = v1596;
                          lpMem = (LPVOID)v1593;
                          v1528[0] = puResult[0];
                          v1515[0] = uAugend[0];
                          j = v1517;
                        }
                      }
                      v545 = -1073741801;
                      v546 = v1594;
                      v1517 = *(_QWORD *)(v1594 + 8);
                      if ( v1517 )
                      {
                        v547 = GetProcessHeap();
                        HeapFree(v547, 0, (LPVOID)v1517);
                        v546 = v1594;
                        *(_QWORD *)(v1594 + 8) = 0LL;
                      }
                      v1517 = *(_QWORD *)(v546 + 24);
                      if ( v1517 )
                      {
                        v548 = GetProcessHeap();
                        HeapFree(v548, 0, (LPVOID)v1517);
                        v546 = v1594;
                        *(_QWORD *)(v1594 + 24) = 0LL;
                      }
                      v1517 = *(_QWORD *)(v546 + 40);
                      if ( v1517 )
                      {
                        v549 = GetProcessHeap();
                        HeapFree(v549, 0, (LPVOID)v1517);
                        *(_QWORD *)(v1594 + 40) = 0LL;
                      }
                      v550 = GetProcessHeap();
                      HeapFree(v550, 0, (LPVOID)v1594);
                    }
                    else
                    {
                      v545 = -1073741801;
                    }
                    v552 = 0LL;
LABEL_666:
                    puResult[0] = v3;
                    v1529[0] = v22;
                    v1533 = v552;
                    v553 = GetProcessHeap();
                    HeapFree(v553, 0, (LPVOID)v1595);
                    v554 = v1530;
                    if ( v1530 )
                    {
                      v1517 = *(_QWORD *)(v1530 + 8);
                      if ( v1517 )
                      {
                        v555 = GetProcessHeap();
                        HeapFree(v555, 0, (LPVOID)v1517);
                        v554 = v1530;
                        *(_QWORD *)(v1530 + 8) = 0LL;
                      }
                      v1517 = *(_QWORD *)(v554 + 24);
                      if ( v1517 )
                      {
                        v556 = GetProcessHeap();
                        HeapFree(v556, 0, (LPVOID)v1517);
                        v554 = v1530;
                        *(_QWORD *)(v1530 + 24) = 0LL;
                      }
                      v1517 = *(_QWORD *)(v554 + 40);
                      if ( v1517 )
                      {
                        v557 = GetProcessHeap();
                        HeapFree(v557, 0, (LPVOID)v1517);
                        *(_QWORD *)(v1530 + 40) = 0LL;
                      }
                      v558 = GetProcessHeap();
                      HeapFree(v558, 0, (LPVOID)v1530);
                      v559 = (UINT *)v1533;
                      v560 = k;
                      v561 = lpMem;
                      v1529[0] = v22;
                      puResult[0] = v3;
                      v562 = v1528[0];
                      v563 = v1515[0];
                      v564 = j;
                    }
                    else
                    {
                      v562 = v1528[0];
                      v563 = v1515[0];
                      v560 = k;
                      v561 = lpMem;
                      v559 = (UINT *)v1533;
                      v564 = j;
                    }
                    v1530 = v564;
                    uAugend[0] = v563;
                    v1522[0] = v562;
                    v1517 = (SIZE_T)v561;
                    v1595 = v560;
                    v1594 = (SIZE_T)v559;
                    v478 = v545 | 0x10000000;
                    if ( v478 < 0 )
                    {
LABEL_697:
                      if ( !v564 )
                      {
                        goto LABEL_699;
                      }
                      goto LABEL_698;
                    }
                    v1551 = 0;
                    LODWORD(pullResult) = v559[8];
                    LODWORD(v1540) = v559[4];
                    v1544[0] = 4;
                    v566 = RtlUIntAdd(4u, *v559, v1544);
                    if ( v566 >= 0 )
                    {
                      v566 = RtlUIntAdd(v1544[0], v565, v1544);
                      if ( v566 >= 0 )
                      {
                        v566 = RtlUIntAdd(v1544[0], v1540, v1544);
                        if ( v566 >= 0 )
                        {
                          v566 = RtlUIntAdd(v1544[0], 4u, v1544);
                          if ( v566 >= 0 )
                          {
                            v566 = RtlUIntAdd(v1544[0], pullResult, v1544);
                            if ( v566 >= 0 )
                            {
                              v1551 = v1544[0];
                              v568 = v1544[0];
                              v569 = GetProcessHeap();
                              v570 = HeapAlloc(v569, 8u, v568);
                              v1593 = (ULONGLONG)v570;
                              if ( !v570 )
                              {
                                v478 = -805306345;
                                goto LABEL_696;
                              }
                              v1596 = (ULONGLONG)v570;
                              *v570 = *(_DWORD *)v1533;
                              v566 = RtlULongLongAdd((ULONGLONG)v570, 4uLL, &v1596);
                              v1597 = v571;
                              if ( v566 < 0 )
                              {
                                goto LABEL_689;
                              }
                              memcpy_0((void *)v1596, v572[1], *(unsigned int *)v572);
                              v566 = RtlULongLongAdd(v1596, *(unsigned int *)v1533, &v1596);
                              v571 = v1593;
                              v1597 = v1593;
                              if ( v566 < 0 )
                              {
                                goto LABEL_689;
                              }
                              v574 = v1596;
                              *(_DWORD *)v1596 = *(_DWORD *)(v573 + 16);
                              v566 = RtlULongLongAdd(v574, 4uLL, &v1596);
                              v571 = v576;
                              v1597 = v576;
                              if ( v566 < 0 )
                              {
                                goto LABEL_689;
                              }
                              memcpy_0((void *)v1596, *(const void **)(v575 + 24), *(unsigned int *)(v575 + 16));
                              v566 = RtlULongLongAdd(v1596, *(unsigned int *)(v1533 + 16), &v1596);
                              v571 = v1593;
                              v1597 = v1593;
                              if ( v566 < 0 )
                              {
                                goto LABEL_689;
                              }
                              v578 = v1596;
                              *(_DWORD *)v1596 = *(_DWORD *)(v577 + 32);
                              v566 = RtlULongLongAdd(v578, 4uLL, &v1596);
                              v571 = v580;
                              v1597 = v580;
                              if ( v566 < 0
                                || (memcpy_0((void *)v1596, *(const void **)(v579 + 40), *(unsigned int *)(v579 + 32)),
                                    v566 = RtlULongLongAdd(v1596, *(unsigned int *)(v1533 + 32), &v1596),
                                    v571 = v1593,
                                    v1597 = v1593,
                                    v566 < 0) )
                              {
LABEL_689:
                                if ( v571 )
                                {
                                  v581 = GetProcessHeap();
                                  HeapFree(v581, 0, (LPVOID)v1597);
                                }
                                v567 = v1541;
                              }
                              else
                              {
                                v567 = v1593;
                                v1541 = v1593;
                                v1521[0] = v1551;
                              }
                            }
                          }
                        }
                      }
                    }
                    v1595 = v567;
                    v478 = v566 | 0x10000000;
                    if ( v478 < 0 )
                    {
                      goto LABEL_696;
                    }
                    uAugend[0] = 0;
                    v1552 = 8;
                    v582 = RtlUIntAdd(8u, v1512, &v1552);
                    v478 = v582 | 0x10000000;
                    if ( v582 < 0 )
                    {
                      goto LABEL_696;
                    }
                    v586 = (v1552 + 7) & 0xFFFFFFF8;
                    if ( v586 < v1552 )
                    {
                      v478 = -1073741675;
                      goto LABEL_696;
                    }
                    v1553 = (v1552 + 7) & 0xFFFFFFF8;
                    v1541 = v583;
                    j = v1530;
                    v1515[0] = v584;
                    v1528[0] = v1522[0];
                    lpMem = (LPVOID)v1517;
                    k = v585;
                    v1533 = v1594;
                    v478 = RtlUIntAdd(v586, 8u, &v1553);
                    if ( v478 < 0 )
                    {
                      goto LABEL_696;
                    }
                    v1533 = v1594;
                    k = v610;
                    lpMem = (LPVOID)v1517;
                    v1528[0] = v608;
                    v1515[0] = v609;
                    j = v1530;
                    v1541 = v1595;
                    v611 = 0;
                    if ( !*(_QWORD *)&v1579[2] )
                    {
LABEL_739:
                      v478 = -1073741811;
                      goto LABEL_696;
                    }
                    v1533 = v1594;
                    k = v610;
                    lpMem = (LPVOID)v1517;
                    v1528[0] = v608;
                    v1515[0] = v609;
                    if ( v1579[0] <= 1 )
                    {
                      v478 = -1073741811;
                      v564 = j;
                      goto LABEL_697;
                    }
                    v612 = *(_DWORD **)&v1579[2];
                    v1517 = *(_QWORD *)&v1579[2];
                    v1529[0] = v22;
                    puResult[0] = v3;
                    j = v1530;
                    v613 = 4LL;
                    while ( 1 )
                    {
                      LODWORD(v1512) = v611;
                      v1530 = (ULONGLONG)v612;
                      if ( v611 )
                      {
                        break;
                      }
                      v478 = RtlULongLongAdd((ULONGLONG)v612, v613, &v1517);
                      if ( v478 < 0 )
                      {
                        goto LABEL_696;
                      }
                      v478 = RtlULongLongAdd(v1517, v614, &v1517);
                      if ( v478 < 0 )
                      {
                        goto LABEL_696;
                      }
                      v611 = v1512 + 1;
                      v612 = (_DWORD *)v1517;
                    }
                    LODWORD(v1512) = *v612;
                    v478 = RtlULongLongAdd((ULONGLONG)v612, 4uLL, &v1517);
                    if ( v478 < 0 )
                    {
                      goto LABEL_696;
                    }
                    v1541 = v615;
                    if ( !*(_QWORD *)&v1579[2] )
                    {
                      goto LABEL_739;
                    }
                    v1541 = v615;
                    if ( v1579[0] <= 2 )
                    {
                      goto LABEL_739;
                    }
                    v616 = *(_QWORD *)&v1579[2];
                    v1530 = *(_QWORD *)&v1579[2];
                    v617 = 0;
                    while ( v617 < 2 )
                    {
                      v478 = RtlULongLongAdd(v616, 4uLL, &v1530);
                      if ( v478 < 0 )
                      {
                        goto LABEL_696;
                      }
                      v478 = RtlULongLongAdd(v1530, v618, &v1530);
                      if ( v478 < 0 )
                      {
                        goto LABEL_696;
                      }
                      v617 = v619 + 1;
                      v616 = v1530;
                    }
                    v478 = RtlULongLongAdd(v616, 4uLL, &v1530);
                    if ( v478 < 0 )
                    {
                      goto LABEL_696;
                    }
                    v1541 = v620;
                    v1522[0] = v621;
                    v478 = RtlUIntAdd(v621, v1553, v1522);
                    if ( v478 < 0 )
                    {
                      goto LABEL_696;
                    }
                    v478 = RtlUIntAdd(v1522[0], v622, v1522);
                    if ( v478 < 0 )
                    {
                      goto LABEL_696;
                    }
                    v478 = RtlUIntAdd(v1522[0], v1512, v1522);
                    if ( v478 < 0 )
                    {
                      goto LABEL_696;
                    }
                    v478 = RtlUIntAdd(v1522[0], v623, v1522);
                    if ( v478 < 0 )
                    {
                      goto LABEL_696;
                    }
                    v478 = RtlUIntAdd(v1522[0], v624, v1522);
                    if ( v478 < 0 )
                    {
                      goto LABEL_696;
                    }
                    v1541 = v625;
                    if ( v1522[0] > 0x400000 )
                    {
                      v478 = -2147418113;
                      goto LABEL_696;
                    }
                    LODWORD(uAddend) = v1522[0];
                    v626 = v1522[0];
                    v627 = GetProcessHeap();
                    v628 = HeapAlloc(v627, 8u, v626);
                    v629 = Size;
                    if ( v628 )
                    {
                      v629 = (SIZE_T)v628;
                    }
                    Size = v629;
                    v478 = v628 != 0LL ? 0x10000000 : -805306345;
                    if ( !v628 )
                    {
                      goto LABEL_696;
                    }
                    v1587 = 0LL;
                    v1588 = 0LL;
                    hModule = 0LL;
                    if ( !v1541 || !v629 )
                    {
                      v478 = -2147024809;
                      goto LABEL_696;
                    }
                    *(_QWORD *)&v1587 = v1541;
                    LODWORD(v1588) = v1521[0];
                    *((_QWORD *)&v1587 + 1) = v629;
                    *(_QWORD *)((char *)&v1588 + 4) = (unsigned int)uAddend;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v631 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v632 = v631(134LL, &v1587);
                      v478 = v632 | 0x10000000;
                      if ( v632 >= 0 )
                      {
                        v633 = DWORD1(v1588);
                        goto LABEL_783;
                      }
                    }
                    else
                    {
                      v478 = GetLastError();
                      v630 = v478 < 0;
                      if ( v478 > 0 )
                      {
                        v478 = (unsigned __int16)v478 | 0x80070000;
                        v630 = v478 < 0;
                      }
                      if ( !v630 )
                      {
                        v478 = -2147467259;
                      }
                    }
                    if ( v478 == -805306333 )
                    {
                      v478 = -2147024774;
                      goto LABEL_696;
                    }
                    if ( v478 < 0 )
                    {
                      goto LABEL_696;
                    }
                    v633 = uAddend;
LABEL_783:
                    v1530 = 0LL;
                    LODWORD(v1512) = 0;
                    v1517 = Size;
                    if ( v633 < 4 )
                    {
LABEL_784:
                      v478 = -805306306;
                      goto LABEL_696;
                    }
                    uAugend[0] = *(_DWORD *)Size;
                    v634 = RtlULongLongAdd(Size, 4uLL, &v1517);
                    v635 = 0LL;
                    if ( v634 < 0 )
                    {
                      goto LABEL_826;
                    }
                    v634 = RtlUIntAdd(0, 4u, (UINT *)&v1512);
                    v635 = 0LL;
                    if ( v634 < 0 )
                    {
                      goto LABEL_826;
                    }
                    if ( v636 - (int)v1512 < (unsigned int)v637 )
                    {
                      goto LABEL_784;
                    }
                    v1595 = v1517;
                    v1594 = v637;
                    v634 = RtlULongLongAdd(v1517, (unsigned int)v637, &v1517);
                    v635 = 0LL;
                    if ( v634 < 0 )
                    {
                      goto LABEL_826;
                    }
                    v634 = RtlUIntAdd(v1512, v638, (UINT *)&v1512);
                    v635 = 0LL;
                    if ( v634 < 0 )
                    {
                      goto LABEL_826;
                    }
                    if ( v639 - (int)v1512 < v640 )
                    {
                      goto LABEL_784;
                    }
                    v1521[0] = *(_DWORD *)v1517;
                    v634 = RtlULongLongAdd(v1517, 4uLL, &v1517);
                    v635 = 0LL;
                    if ( v634 < 0 )
                    {
                      goto LABEL_826;
                    }
                    v634 = RtlUIntAdd(v1512, 4u, (UINT *)&v1512);
                    v635 = 0LL;
                    if ( v634 < 0 )
                    {
                      goto LABEL_826;
                    }
                    if ( v641 - (int)v1512 < (unsigned int)v642 )
                    {
                      goto LABEL_784;
                    }
                    v1593 = v1517;
                    v1596 = v642;
                    v634 = RtlULongLongAdd(v1517, (unsigned int)v642, &v1517);
                    v635 = 0LL;
                    if ( v634 < 0 )
                    {
                      goto LABEL_826;
                    }
                    v634 = RtlUIntAdd(v1512, v643, (UINT *)&v1512);
                    v635 = 0LL;
                    if ( v634 < 0 )
                    {
                      goto LABEL_826;
                    }
                    if ( (unsigned int)(v644 - v1512) < 4 )
                    {
                      goto LABEL_784;
                    }
                    LODWORD(uAddend) = *(_DWORD *)v1517;
                    v634 = RtlULongLongAdd(v1517, 4uLL, &v1517);
                    v635 = 0LL;
                    if ( v634 < 0 )
                    {
                      goto LABEL_826;
                    }
                    v634 = RtlUIntAdd(v1512, 4u, (UINT *)&v1512);
                    v635 = 0LL;
                    if ( v634 < 0 )
                    {
                      goto LABEL_826;
                    }
                    if ( v645 - (int)v1512 < v646 )
                    {
                      goto LABEL_784;
                    }
                    v634 = RtlUIntAdd(v1512, v646, (UINT *)&v1512);
                    v635 = 0LL;
                    if ( v634 < 0 )
                    {
                      goto LABEL_826;
                    }
                    if ( v647 != (_DWORD)v1512 || v648 + v649 + uAugend[0] + 12LL != v647 )
                    {
                      goto LABEL_784;
                    }
                    v650 = GetProcessHeap();
                    v651 = HeapAlloc(v650, 8u, 0x30uLL);
                    Src = v651;
                    if ( !v651 )
                    {
                      v634 = STATUS_NO_MEMORY;
LABEL_830:
                      v668 = 0LL;
                      Src = 0LL;
                      v669 = v1530;
                      if ( !v1530 )
                      {
LABEL_827:
                        v478 = v634 | 0x10000000;
                        if ( v478 < 0 )
                        {
                          goto LABEL_696;
                        }
                        if ( !v668 || (v1530 = *((_QWORD *)v668 + 1)) == 0 || !*v668 )
                        {
                          v478 = -805306355;
                          goto LABEL_696;
                        }
                        v674 = *v668 - 8LL;
                        v1517 = v674;
                        v675 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v674);
                        dwBytes = v675;
                        if ( !v675 )
                        {
LABEL_863:
                          dwBytes = 0LL;
                          v478 = -805306367;
                          goto LABEL_696;
                        }
                        v676 = 0;
                        LOBYTE(v1513) = 0;
                        v1595 = 0x7F1137FAB69605ELL;
                        v677 = v1530;
                        v1594 = v1530;
                        v1593 = v675;
                        v1596 = v674 & 7;
                        uAugend[0] = 0;
                        v1521[0] = 0;
                        if ( (v674 & 7) != 0 )
                        {
                          LODWORD(v1512) = 0;
                          puResult[0] = v1545;
                          v678 = v1528[0];
                          v679 = v1515[0];
                          v680 = k;
                          v681 = lpMem;
                          v682 = v1533;
                          v683 = j;
                          v684 = (unsigned __int8 *)v1594;
                          do
                          {
                            v1529[0] = *v684++;
                            if ( v1521[0] >= 4 )
                            {
                              v1529[0] <<= SLOBYTE(puResult[0]);
                              LODWORD(v1512) = v1529[0] | v1512;
                              v685 = uAugend[0];
                            }
                            else
                            {
                              v1529[0] <<= LOBYTE(puResult[0]) - 32;
                              v685 = v1529[0] | uAugend[0];
                              uAugend[0] |= v1529[0];
                            }
                            ++v1521[0];
                            puResult[0] -= 8;
                          }
                          while ( (int)v1521[0] < (int)v1596 );
                          v1594 = (SIZE_T)v684;
                          v1521[0] = v685 ^ 0x92F65A5;
                          LODWORD(uAddend) = v1512 ^ 0x699A899C;
                          puResult[0] = v685 ^ 0x92F65A5;
                          v1529[0] = v1512 ^ 0x699A899C;
                          v1522[0] = 0;
                          v686 = Src;
                          LastError = (int)v1518;
                          v687 = v1512 ^ 0x699A899C;
                          do
                          {
                            v1528[0] = v678;
                            v1597 = v1593 + 1;
                            if ( (int)v1522[0] >= 4 )
                            {
                              v688 = (v1529[0] << 8) | HIBYTE(v1529[0]);
                              v1529[0] = v688;
                            }
                            else
                            {
                              v688 = (puResult[0] << 8) | HIBYTE(puResult[0]);
                              puResult[0] = v688;
                            }
                            *(_BYTE *)v1593 = v688;
                            ++v1522[0];
                            v1593 = v1597;
                            v678 = v1528[0];
                          }
                          while ( (int)v1522[0] < (int)v1596 );
                          LODWORD(uAddend) = v687;
                          v1521[0] = v685 ^ 0x92F65A5;
                          Src = v686;
                          j = v683;
                          v1533 = v682;
                          lpMem = v681;
                          k = v680;
                          v1515[0] = v679;
                          puResult[0] = v3;
                          v1529[0] = v22;
                          v675 = v1597;
                          v1593 = v1597;
                          v676 = v1513;
                          v21 = -2147024882;
                          if ( (unsigned int)v1596 > 4 )
                          {
                            v689 = (unsigned int)uAddend >> (8 * (8 - v1596)) << (8 * (8 - v1596));
                            v675 = v1593;
LABEL_854:
                            v677 = v1594;
                            goto LABEL_855;
                          }
                          v689 = 0;
                          if ( (unsigned int)v1596 >= 4 )
                          {
                            goto LABEL_854;
                          }
                          v677 = v1594;
                          v1521[0] = v1521[0] >> (8 * (4 - v1596)) << (8 * (4 - v1596));
                          v675 = v1593;
                        }
                        else
                        {
                          LODWORD(v1512) = -1;
                          v689 = 0;
                        }
LABEL_855:
                        v690 = v1517;
                        if ( v1517 >> 3 )
                        {
                          v691 = HIDWORD(v1595);
                          LODWORD(uAddend) = WORD2(v1595);
                          v1522[0] = 24670;
                          v1519[0] = HIWORD(v1595);
                          LODWORD(ullAugend) = HIDWORD(v1595) ^ 0xAB69605E;
                          v1593 = v675 + 7;
                          v692 = (unsigned __int8 *)(v677 + 2);
                          v693 = v1521[0];
                          v694 = uAugend[0];
                          v695 = v1512;
                          v696 = v1517 >> 3;
                          v697 = HIDWORD(v1595) ^ 0xAB69605E;
                          do
                          {
                            v698 = v692[1] | ((*v692 | ((*(v692 - 1) | (*(v692 - 2) << 8)) << 8)) << 8);
                            v699 = v692[5] | ((v692[4] | ((v692[3] | (v692[2] << 8)) << 8)) << 8);
                            v700 = v698 ^ v693;
                            v1594 = (SIZE_T)(v692 + 8);
                            v701 = v691 ^ v700 ^ 0xAB69605E ^ v699 ^ v689;
                            v702 = (__ROR4__(v701 + 1419157410, 27) * uAddend + __ROR4__(v701, 22)) ^ v700;
                            v703 = (WORD1(v1595) * __ROR4__(v691 + v702, 9) - __ROR4__(v702, 30)) ^ v701;
                            v704 = (v1522[0] * (v703 - uAddend) - (v703 >> 13)) ^ v702;
                            v705 = (v1519[0] * __ROR4__(v704 ^ WORD1(v1595), 26) - __ROR4__(v704, 30)) ^ v703;
                            v706 = (v691 - (v705 ^ 0xAB69605E)) ^ v704;
                            v707 = (WORD1(v1595) * (v706 ^ uAddend)) ^ __ROR4__(v706, 6) ^ v705;
                            v708 = (v1522[0] * __ROR4__(v691 + v707, 15) + __ROR4__(v707, 30)) ^ v706;
                            v709 = (v1519[0] * __ROR4__(v708 + 1419157410, 14) - __ROR4__(v708, 24)) ^ v707;
                            v710 = (uAddend * __ROR4__(v709 ^ 0xAB69605E, 12)) ^ __ROR4__(v709, 10) ^ v708;
                            v711 = (v710 >> 10) ^ (WORD1(v1595) * (HIWORD(v1595) ^ v710)) ^ v709;
                            v712 = (HIWORD(v1595) * (v1522[0] + __ROR4__(~v711, 5))) ^ v710;
                            v713 = (v712 - HIWORD(v1595)) ^ 0xAB69605E ^ v711;
                            v714 = ((v713 >> 2) + uAddend * __ROR4__(v713 ^ HIWORD(v1595), 30)) ^ v712;
                            v715 = (WORD1(v1595) * __ROR4__(v714 - v691, 6) + __ROR4__(v714, 25)) ^ v713;
                            v716 = (v1522[0] * (v715 ^ uAddend) + __ROR4__(v715, 9)) ^ v714;
                            v717 = (v1519[0] * __ROR4__(v716 ^ WORD1(v1595), 27) + __ROR4__(v716, 25)) ^ v715;
                            v718 = v697 ^ v717 ^ v716;
                            v719 = (uAddend * (__ROR4__(v718, 3) - WORD1(v1595))) ^ v717;
                            v720 = (v1522[0] * __ROR4__(v719 - v691, 1) - __ROR4__(v719, 6)) ^ v718;
                            v721 = (v1519[0] * __ROR4__(v720 - 1419157410, 29) + __ROR4__(v720, 18)) ^ v719;
                            v722 = (uAddend * __ROR4__(v721 - 1419157410, 17) - __ROR4__(v721, 14)) ^ v720;
                            v723 = (v722 >> 3) ^ (WORD1(v1595) * (v1522[0] ^ v722)) ^ v721;
                            v693 = (v1522[0] * __ROR4__(v723 ^ v691, 28)) ^ __ROR4__(v723, 30) ^ v694 ^ v722;
                            v689 = v695 ^ v723;
                            v724 = (_BYTE *)v1593;
                            *(_BYTE *)(v1593 - 4) = v693;
                            *v724 = v689;
                            *(v724 - 5) = BYTE1(v693);
                            *(v724 - 1) = BYTE1(v689);
                            *(v724 - 6) = (unsigned __int16)(v693 >> 8) >> 8;
                            *(v724 - 2) = (unsigned __int16)(v689 >> 8) >> 8;
                            *(v724 - 7) = __ROR4__(
                                            (((v693 >> 8) | (v693 << 24)) >> 8) | (((v693 >> 8) | (v693 << 24)) << 24),
                                            8);
                            *(v724 - 3) = __ROR4__(
                                            (((v689 >> 8) | (v689 << 24)) >> 8) | (((v689 >> 8) | (v689 << 24)) << 24),
                                            8);
                            v694 = v698;
                            v695 = v699;
                            v1593 += 8LL;
                            --v696;
                            v692 = (unsigned __int8 *)v1594;
                          }
                          while ( v696 );
                          v676 = v1513;
                          LastError = (int)v1518;
                          v21 = -2147024882;
                          v22 = v1529[0];
                          v3 = puResult[0];
                          v690 = v1517;
                        }
                        for ( m = 0LL; m < v690; ++m )
                        {
                          v676 ^= *(_BYTE *)(m + dwBytes);
                        }
                        v1595 = v1541;
                        v1594 = j;
                        LODWORD(v1512) = v1515[0];
                        uAugend[0] = v1528[0];
                        v1593 = (ULONGLONG)lpMem;
                        v1596 = k;
                        v1597 = v1533;
                        ullAddend = (ULONGLONG)Src;
                        if ( v676 != *(_QWORD *)(v1517 + v1530) )
                        {
                          DirectUI::HFree((DirectUI *)dwBytes, (void *)v1530);
                          goto LABEL_863;
                        }
                        v1529[0] = 0;
                        v726 = dwBytes;
                        v1530 = dwBytes;
                        if ( (unsigned int)v1517 < 4 )
                        {
                          Src = (void *)ullAddend;
LABEL_869:
                          lpMem = (LPVOID)v1593;
LABEL_870:
                          v564 = v1594;
LABEL_871:
                          dwBytes = v726;
                          v727 = STATUS_DATA_ERROR;
                          v1528[0] = uAugend[0];
                          v1515[0] = v1512;
                          j = v564;
                          v1541 = v1595;
LABEL_895:
                          v478 = v727 | 0x10000000;
                          goto LABEL_697;
                        }
                        LODWORD(v1518) = *(_DWORD *)dwBytes;
                        v727 = RtlULongLongAdd(dwBytes, 4uLL, &v1530);
                        dwBytes = v728;
                        Src = (void *)ullAddend;
                        v1533 = v1597;
                        k = v1596;
                        lpMem = (LPVOID)v1593;
                        v1528[0] = uAugend[0];
                        v1515[0] = v1512;
                        v564 = v1594;
                        j = v1594;
                        v1541 = v1595;
                        if ( v727 < 0 )
                        {
                          goto LABEL_895;
                        }
                        v727 = RtlUIntAdd(0, 4u, v1529);
                        dwBytes = v726;
                        Src = v729;
                        v1533 = v730;
                        k = v1596;
                        lpMem = (LPVOID)v1593;
                        v1528[0] = uAugend[0];
                        v1515[0] = v1512;
                        v564 = v1594;
                        j = v1594;
                        v1541 = v1595;
                        if ( v727 < 0 )
                        {
                          goto LABEL_895;
                        }
                        if ( (unsigned int)(v1517 - v1529[0]) < 4 )
                        {
                          Src = v729;
                          v1533 = v730;
                          k = v1596;
                          lpMem = (LPVOID)v1593;
                          goto LABEL_871;
                        }
                        LODWORD(uAddend) = *(_DWORD *)v1530;
                        v727 = RtlULongLongAdd(v1530, 4uLL, &v1530);
                        dwBytes = v731;
                        Src = v732;
                        v1533 = v733;
                        k = v1596;
                        lpMem = (LPVOID)v1593;
                        v1528[0] = uAugend[0];
                        v1515[0] = v1512;
                        v564 = v1594;
                        j = v1594;
                        v1541 = v1595;
                        if ( v727 < 0 )
                        {
                          goto LABEL_895;
                        }
                        v727 = RtlUIntAdd(v1529[0], 4u, v1529);
                        dwBytes = v726;
                        Src = v734;
                        v1533 = v735;
                        k = v1596;
                        lpMem = (LPVOID)v1593;
                        v1528[0] = uAugend[0];
                        v1515[0] = v1512;
                        v564 = v1594;
                        j = v1594;
                        v1541 = v1595;
                        if ( v727 < 0 )
                        {
                          goto LABEL_895;
                        }
                        if ( (int)v1517 - v1529[0] < (unsigned int)uAddend )
                        {
                          Src = v734;
                          v1533 = v735;
                          k = v1596;
                          lpMem = (LPVOID)v1593;
                          goto LABEL_870;
                        }
                        v727 = RtlUIntAdd(v1529[0], uAddend, v1529);
                        dwBytes = v726;
                        Src = v736;
                        v1533 = v737;
                        k = v1596;
                        lpMem = (LPVOID)v1593;
                        v1528[0] = uAugend[0];
                        v1515[0] = v1512;
                        v564 = v1594;
                        j = v1594;
                        v1541 = v1595;
                        if ( v727 < 0 )
                        {
                          goto LABEL_895;
                        }
                        if ( (unsigned int)v1517 + v726 < (unsigned int)uAddend + v1530
                          || v726 + (unsigned int)v1517 - (unsigned __int64)(unsigned int)uAddend - v1530 >= 8 )
                        {
                          Src = v736;
                          v1533 = v737;
                          k = v1596;
                          goto LABEL_869;
                        }
                        v738 = 0LL;
                        v1517 = 0LL;
                        v1597 = 0LL;
                        ullAddend = 0LL;
                        v1543 = 0LL;
                        v727 = 0;
                        v1529[0] = 0;
                        dwBytes = v726;
                        Src = v736;
                        v1533 = v737;
                        k = v1596;
                        lpMem = (LPVOID)v1593;
                        v1528[0] = uAugend[0];
                        v1515[0] = v1512;
                        j = v1594;
                        v1541 = v1595;
                        if ( v1530 )
                        {
                          *(_QWORD *)v1522 = v1530;
                          v727 = RtlULongLongAdd(v1530, (unsigned int)uAddend, &v1597);
                          dwBytes = v739;
                          Src = v740;
                          v1533 = v741;
                          k = v1596;
                          lpMem = (LPVOID)v1593;
                          v1528[0] = uAugend[0];
                          v1515[0] = v1512;
                          j = v1594;
                          v1541 = v1595;
                          if ( v727 < 0 )
                          {
LABEL_894:
                            v564 = j;
                            goto LABEL_895;
                          }
                          dwBytes = v739;
                          Src = v740;
                          v1533 = v741;
                          k = v1596;
                          lpMem = (LPVOID)v1593;
                          v1528[0] = uAugend[0];
                          v1515[0] = v1512;
                          j = v1594;
                          v1541 = v1595;
                          v742 = v1597;
                          v743 = *(_QWORD *)v1522;
                          v744 = 4LL;
                          while ( v743 < v742 )
                          {
                            v727 = RtlULongLongAdd(v743, v744, &ullAddend);
                            if ( v727 < 0 )
                            {
                              goto LABEL_904;
                            }
                            if ( ullAddend > v746 )
                            {
                              goto LABEL_893;
                            }
                            LODWORD(v1512) = 0;
                            v727 = RtlUIntAdd(v747, *v745, (UINT *)&v1512);
                            if ( v727 < 0 )
                            {
                              goto LABEL_894;
                            }
                            v727 = RtlULongLongAdd(v748, (unsigned int)v1512, &v1543);
                            if ( v727 < 0 )
                            {
                              goto LABEL_904;
                            }
                            v743 = v1543;
                            if ( v1543 > v742 )
                            {
                              goto LABEL_893;
                            }
                            ++v1529[0];
                          }
                          if ( v743 != v742 )
                          {
LABEL_893:
                            v727 = STATUS_INVALID_PARAMETER;
                            goto LABEL_894;
                          }
                          v738 = v1517;
                        }
                        v749 = uAddend;
                        if ( (_DWORD)uAddend )
                        {
                          v750 = GetProcessHeap();
                          v738 = (ULONGLONG)HeapAlloc(v750, 8u, (unsigned int)uAddend);
                          v1517 = v738;
                          if ( !v738 )
                          {
                            v727 = STATUS_NO_MEMORY;
LABEL_904:
                            if ( v727 >= 0 && (_DWORD)v1518 != LODWORD(v1580[0]) )
                            {
                              v727 = STATUS_DATA_ERROR;
                            }
                            goto LABEL_894;
                          }
                          v727 = 0;
                          v749 = uAddend;
                        }
                        if ( v1530 )
                        {
                          memcpy_0((void *)v1517, (const void *)v1530, v749);
                          v738 = v1517;
                        }
                        v1580[1] = v738;
                        v1580[0] = __PAIR64__(uAddend, v1529[0]);
                        goto LABEL_904;
                      }
                      Src = *(void **)(v1530 + 8);
                      if ( Src )
                      {
                        v670 = GetProcessHeap();
                        HeapFree(v670, 0, Src);
                        v669 = v1530;
                        *(_QWORD *)(v1530 + 8) = 0LL;
                      }
                      Src = *(void **)(v669 + 24);
                      if ( Src )
                      {
                        v671 = GetProcessHeap();
                        HeapFree(v671, 0, Src);
                        v669 = v1530;
                        *(_QWORD *)(v1530 + 24) = 0LL;
                      }
                      Src = *(void **)(v669 + 40);
                      if ( Src )
                      {
                        v672 = GetProcessHeap();
                        HeapFree(v672, 0, Src);
                        *(_QWORD *)(v1530 + 40) = 0LL;
                      }
                      v673 = GetProcessHeap();
                      HeapFree(v673, 0, (LPVOID)v1530);
                      v635 = 0LL;
                      goto LABEL_825;
                    }
                    v634 = 0;
                    if ( v1595 )
                    {
                      *v651 = uAugend[0];
                      v652 = GetProcessHeap();
                      v653 = HeapAlloc(v652, 8u, v1594);
                      if ( !v653 )
                      {
                        goto LABEL_814;
                      }
                      v654 = (void **)Src;
                      *((_QWORD *)Src + 1) = v653;
                      memcpy_0(v654[1], (const void *)v1595, v1594);
                      v651 = Src;
                      v1529[0] = v22;
                      puResult[0] = v3;
                    }
                    else
                    {
                      *v651 = 0;
                      *((_QWORD *)v651 + 1) = 0LL;
                    }
                    Src = v651;
                    if ( !v1593 )
                    {
                      v651[4] = 0;
                      *((_QWORD *)v651 + 3) = 0LL;
LABEL_812:
                      if ( v1517 )
                      {
                        v658 = (unsigned int)uAddend;
                        v651[8] = uAddend;
                        v659 = v658;
                        v1595 = v658;
                        v660 = GetProcessHeap();
                        v661 = HeapAlloc(v660, 8u, v659);
                        if ( !v661 )
                        {
                          goto LABEL_814;
                        }
                        v667 = (void **)Src;
                        *((_QWORD *)Src + 5) = v661;
                        v634 = 0;
                        memcpy_0(v667[5], (const void *)v1517, v1595);
                        v651 = Src;
                        v1529[0] = v22;
                        puResult[0] = v3;
                      }
                      else
                      {
                        v651[8] = 0;
                        *((_QWORD *)v651 + 5) = 0LL;
                      }
                      v635 = v651;
LABEL_825:
                      Src = v635;
LABEL_826:
                      v668 = v635;
                      goto LABEL_827;
                    }
                    v651[4] = v1521[0];
                    v655 = GetProcessHeap();
                    v656 = HeapAlloc(v655, 8u, v1596);
                    if ( v656 )
                    {
                      v657 = (void **)Src;
                      *((_QWORD *)Src + 3) = v656;
                      v634 = 0;
                      memcpy_0(v657[3], (const void *)v1593, v1596);
                      v651 = Src;
                      v1529[0] = v22;
                      puResult[0] = v3;
                      goto LABEL_812;
                    }
LABEL_814:
                    v634 = STATUS_NO_MEMORY;
                    v662 = Src;
                    v1517 = *((_QWORD *)Src + 1);
                    if ( v1517 )
                    {
                      v663 = GetProcessHeap();
                      HeapFree(v663, 0, (LPVOID)v1517);
                      v662 = Src;
                      *((_QWORD *)Src + 1) = 0LL;
                    }
                    v1517 = v662[3];
                    if ( v1517 )
                    {
                      v664 = GetProcessHeap();
                      HeapFree(v664, 0, (LPVOID)v1517);
                      v662 = Src;
                      *((_QWORD *)Src + 3) = 0LL;
                    }
                    v1517 = v662[5];
                    if ( v1517 )
                    {
                      v665 = GetProcessHeap();
                      HeapFree(v665, 0, (LPVOID)v1517);
                      *((_QWORD *)Src + 5) = 0LL;
                    }
                    v666 = GetProcessHeap();
                    HeapFree(v666, 0, Src);
                    goto LABEL_830;
                  }
                  LODWORD(ullAugend) = 0;
                  v1522[0] = 0;
                  v486 = v1545;
                  puResult[0] = v1545;
                  v487 = v1528[0];
                  v488 = v1515[0];
                  v489 = k;
                  v490 = lpMem;
                  v491 = (unsigned __int8 *)v479;
                  v492 = 0;
                  while ( 1 )
                  {
                    v493 = *v491++;
                    if ( v1522[0] >= 4 )
                    {
                      v494 = (v493 << v486) | ullAugend;
                      LODWORD(ullAugend) = v494;
                    }
                    else
                    {
                      v492 |= v493 << (v486 - 32);
                      v494 = ullAugend;
                    }
                    ++v1522[0];
                    puResult[0] -= 8;
                    if ( (int)v1522[0] >= (int)v1597 )
                    {
                      break;
                    }
                    v486 = puResult[0];
                  }
                  LODWORD(pullResult) = v492;
                  v1593 = (ULONGLONG)v491;
                  v495 = v492 ^ 0xB17A307A;
                  v496 = v494 ^ 0x42F6B18D;
                  puResult[0] = v492 ^ 0xB17A307A;
                  v1529[0] = v494 ^ 0x42F6B18D;
                  v1522[0] = 0;
                  v481 = v1513;
                  v497 = pullResult;
                  do
                  {
                    v1528[0] = v487;
                    LODWORD(ullAugend) = v494;
                    ullAddend = v1596 + 1;
                    if ( (int)v1522[0] >= 4 )
                    {
                      v498 = (v1529[0] << 8) | HIBYTE(v1529[0]);
                      v1529[0] = v498;
                    }
                    else
                    {
                      v498 = (puResult[0] << 8) | HIBYTE(puResult[0]);
                      puResult[0] = v498;
                    }
                    *(_BYTE *)v1596 = v498;
                    ++v1522[0];
                    v1596 = ullAddend;
                    v487 = v1528[0];
                    v494 = ullAugend;
                  }
                  while ( (int)v1522[0] < (int)v1597 );
                  LODWORD(pullResult) = v497;
                  v1593 = (ULONGLONG)v491;
                  v1519[0] = v496;
                  v1522[0] = v495;
                  j = v479;
                  lpMem = v490;
                  k = v489;
                  v1515[0] = v488;
                  puResult[0] = v3;
                  v1529[0] = v22;
                  v484 = ullAddend;
                  LastError = (int)v1518;
                  v21 = -2147024882;
                  if ( (unsigned int)v1597 <= 4 )
                  {
                    v1519[0] = 0;
                    if ( (unsigned int)v1597 < 4 )
                    {
                      v485 = pullResult;
                      v1522[0] = v495 >> (8 * (4 - v1597)) << (8 * (4 - v1597));
                      goto LABEL_644;
                    }
                  }
                  else
                  {
                    v1519[0] = v1519[0] >> (8 * (8 - v1597)) << (8 * (8 - v1597));
                  }
                  v485 = pullResult;
LABEL_644:
                  v483 = v1593;
                  goto LABEL_645;
                }
              }
              v477 = GetProcessHeap();
              HeapFree(v477, 0, (LPVOID)v1594);
            }
            else
            {
              v467 = STATUS_NO_MEMORY;
            }
            v468 = uAugend[0];
            goto LABEL_621;
          }
        }
      }
      else
      {
        v74 = 0LL;
      }
    }
    else
    {
      lpMem = 0LL;
    }
LABEL_912:
    v1579[1] = 0;
    v1579[0] = 0;
    v751 = v1579[2];
    j = *(_QWORD *)&v1579[2];
    if ( *(_QWORD *)&v1579[2] )
    {
      v752 = GetProcessHeap();
      HeapFree(v752, 0, (LPVOID)j);
      v751 = 0;
      *(_QWORD *)&v1579[2] = 0LL;
    }
    HIDWORD(v1580[0]) = v751;
    LODWORD(v1580[0]) = v751;
    v753 = (LPVOID)v1580[1];
    j = v1580[1];
    if ( v1580[1] )
    {
      v754 = GetProcessHeap();
      HeapFree(v754, 0, (LPVOID)j);
      v753 = 0LL;
      v1580[1] = 0LL;
    }
    if ( lpMem != v753 )
    {
      v755 = GetProcessHeap();
      HeapFree(v755, 0, lpMem);
    }
    if ( v74 )
    {
      v756 = GetProcessHeap();
      HeapFree(v756, 0, v74);
    }
    goto LABEL_920;
  }
LABEL_921:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1543);
  v757 = v1515[0];
  if ( LastError >= 0 )
  {
    v758 = v1528[0];
    if ( v1519[0] == 4 )
    {
      v759 = (int *)v1572;
      if ( !v1572 )
      {
        v759 = 0LL;
      }
      v1565 = *v759;
    }
  }
  else if ( LastError == -805306316 || LastError == -805306139 || LastError == -1073425151 )
  {
    v758 = v1528[0];
  }
  else
  {
    v758 = v1528[0];
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1572);
  LODWORD(v1512) = 0;
  v1576 = 0LL;
  v1554 = 0;
  lpMem = 0LL;
  v1555 = 0;
  v760 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&lpMem, v760);
  j = (ULONGLONG)lpMem;
  uAugend[0] = v22;
  v1521[0] = v3;
  puResult[0] = v758;
  v1529[0] = v757;
  if ( lpMem )
  {
    LODWORD(v1518) = 0;
    *(_OWORD *)v1581 = 0LL;
    *(_OWORD *)v1582 = 0LL;
    v762 = GetProcessHeap();
    v763 = HeapAlloc(v762, 8u, 0xA0uLL);
    v1533 = (ULONGLONG)v763;
    v764 = 0LL;
    if ( v763 )
    {
      *v763 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
      v763[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
      v763[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
      v763[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
      v763[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
      v763[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
      v763[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
      v763[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
      v763[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
      v763[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
      LODWORD(uAddend) = 160;
      v765 = GetProcessHeap();
      v766 = HeapAlloc(v765, 8u, 8uLL);
      k = (ULONGLONG)v766;
      v764 = 0LL;
      if ( v766 )
      {
        *v766 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
        v1519[0] = 8;
        v1541 = __rdtsc();
        v1528[0] = 0;
        uAugend[0] = 0;
        v21 = RtlUIntAdd(4u, 4u, uAugend);
        v1522[0] = v21;
        if ( v21 >= 0 )
        {
          v767 = RtlUIntAdd(0, uAugend[0], v1528);
          v21 = v767 | 0x10000000;
          v1522[0] = v767 | 0x10000000;
          uAugend[0] = v22;
          v1521[0] = v3;
          puResult[0] = v758;
          v1529[0] = v757;
          if ( v767 < 0 )
          {
            goto LABEL_982;
          }
          uAugend[0] = (unsigned int)v764;
          v21 = RtlUIntAdd(v768, uAddend, uAugend);
          v1522[0] = v21;
          if ( v21 < 0 )
          {
            goto LABEL_1487;
          }
          v769 = RtlUIntAdd(v1528[0], uAugend[0], v1528);
          v21 = v769 | 0x10000000;
          v1522[0] = v769 | 0x10000000;
          uAugend[0] = v22;
          v1521[0] = v3;
          puResult[0] = v758;
          v1529[0] = v757;
          if ( v769 < 0 )
          {
            goto LABEL_982;
          }
          uAugend[0] = (unsigned int)v764;
          v21 = RtlUIntAdd(v771, v770, uAugend);
          v1522[0] = v21;
          if ( v21 < 0 )
          {
            goto LABEL_1487;
          }
          v772 = RtlUIntAdd(v1528[0], uAugend[0], v1528);
          v21 = v772 | 0x10000000;
          v1522[0] = v772 | 0x10000000;
          uAugend[0] = v22;
          v1521[0] = v3;
          puResult[0] = v758;
          v1529[0] = v757;
          if ( v772 < 0 )
          {
            goto LABEL_982;
          }
          uAugend[0] = (unsigned int)v764;
          v21 = RtlUIntAdd(v773, (_DWORD)v764 + 8, uAugend);
          v1522[0] = v21;
          if ( v21 < 0 )
          {
            goto LABEL_1487;
          }
          v774 = RtlUIntAdd(v1528[0], uAugend[0], v1528);
          v21 = v776 | v774;
          v1522[0] = v776 | v774;
          uAugend[0] = v22;
          v1521[0] = v3;
          puResult[0] = v758;
          v1529[0] = v757;
          if ( (v776 | v774) < 0 )
          {
            goto LABEL_982;
          }
          Size = (SIZE_T)v764;
          v777 = StringCchLengthW(L"feclient-EfsEnabledBasic", v775, &Size);
          v764 = 0LL;
          if ( v777 < 0 )
          {
            v21 = -1073741762;
            uAugend[0] = v22;
            v1521[0] = v3;
            puResult[0] = v758;
            v1529[0] = v757;
LABEL_1083:
            v1522[0] = v21;
            goto LABEL_1084;
          }
          uAugend[0] = 0;
          v797 = RtlUIntAdd(4u, 2 * (Size + 1), uAugend);
          v21 = v797;
          v1522[0] = v797;
          if ( v797 >= 0 )
          {
            v798 = uAugend[0];
          }
          uAugend[0] = v22;
          v1521[0] = v3;
          puResult[0] = v758;
          v1529[0] = v757;
          if ( v797 < 0 )
          {
            goto LABEL_982;
          }
          v799 = RtlUIntAdd(v1528[0], v798, v1528);
          v21 = v799 | 0x10000000;
          v1522[0] = v799 | 0x10000000;
          uAugend[0] = v22;
          v1521[0] = v3;
          puResult[0] = v758;
          v1529[0] = v757;
          if ( v799 < 0 )
          {
            goto LABEL_982;
          }
          uAugend[0] = (unsigned int)v764;
          v21 = RtlUIntAdd(4u, 4u, uAugend);
          v1522[0] = v21;
          if ( v21 < 0 )
          {
            goto LABEL_1487;
          }
          v800 = RtlUIntAdd(v1528[0], uAugend[0], v1528);
          v21 = v802 | v800;
          v1522[0] = v802 | v800;
          uAugend[0] = v22;
          v1521[0] = v3;
          puResult[0] = v758;
          v1529[0] = v757;
          if ( (v802 | v800) < 0 )
          {
LABEL_982:
            v778 = (void *)k;
            goto LABEL_948;
          }
          uAugend[0] = (unsigned int)v764;
          v21 = RtlUIntAdd(v801, v801, uAugend);
          v1522[0] = v21;
          if ( v21 >= 0 )
          {
            v803 = RtlUIntAdd(v1528[0], uAugend[0], v1528);
            v21 = v804 | v803;
            v1522[0] = v804 | v803;
            uAugend[0] = v22;
            v1521[0] = v3;
            puResult[0] = v758;
            v1529[0] = v757;
            if ( (v804 | v803) >= 0 )
            {
              v1581[1] = v1528[0];
              v805 = v1528[0];
              v806 = GetProcessHeap();
              v807 = HeapAlloc(v806, 8u, v805);
              v764 = 0LL;
              if ( v807 )
              {
                *(_QWORD *)&v1581[2] = v807;
                v1581[0] = 0;
                Src = 0LL;
                LODWORD(v1532) = 0;
                Size = (SIZE_T)v807;
                uAugend[0] = v22;
                v1521[0] = v3;
                puResult[0] = v758;
                v808 = v1515[0];
                v1529[0] = v1515[0];
                v1515[0] = 0;
                v21 = RtlULongLongAdd((ULONGLONG)v807, 4uLL, &v1532);
                v1522[0] = v21;
                if ( v21 < 0 )
                {
                  v764 = 0LL;
                  goto LABEL_1084;
                }
                if ( (unsigned __int64)(v809 + 2) <= *(_QWORD *)&v1581[2] + (unsigned __int64)v1581[1] )
                {
                  *v809 = 4;
                  *(_DWORD *)v1532 = 0;
                  v810 = ++v1581[0];
                  Src = 0LL;
                  LODWORD(v1532) = 0;
                  if ( !v1533 )
                  {
                    v21 = -1073741811;
LABEL_1000:
                    v1522[0] = v21;
LABEL_1001:
                    v778 = (void *)k;
                    goto LABEL_1459;
                  }
                  v811 = uAddend;
                  if ( !*(_QWORD *)&v1581[2] )
                  {
                    LODWORD(uAddend) = 0;
                    v21 = RtlUIntAdd(4u, v811, (UINT *)&uAddend);
                    v1522[0] = v21;
                    if ( v21 < 0 )
                    {
                      goto LABEL_1084;
                    }
                    v21 = RtlUIntAdd(v1581[1], uAddend, &v1581[1]);
                    v1522[0] = v21;
                    if ( v21 < 0 )
                    {
                      goto LABEL_1084;
                    }
                    v812 = ++v1581[0];
LABEL_1007:
                    Src = 0LL;
                    LODWORD(v1532) = 0;
                    v819 = (void *)k;
                    if ( !k )
                    {
                      v21 = -1073741811;
                      goto LABEL_1471;
                    }
                    if ( *(_DWORD **)&v1581[2] == v764 )
                    {
                      LODWORD(uAddend) = (_DWORD)v764;
                      v21 = RtlUIntAdd(4u, v1519[0], (UINT *)&uAddend);
                      v1522[0] = v21;
                      if ( v21 < 0 )
                      {
LABEL_1472:
                        v778 = v819;
                        goto LABEL_949;
                      }
                      v21 = RtlUIntAdd(v1581[1], uAddend, &v1581[1]);
                      v1522[0] = v21;
                      v820 = v1581[0];
                      if ( v21 < 0 )
                      {
                        goto LABEL_1084;
                      }
                    }
                    else
                    {
                      v822 = *(UINT **)&v1581[2];
                      Size = *(_QWORD *)&v1581[2];
                      v823 = 0;
                      while ( 1 )
                      {
                        LODWORD(uAddend) = v823;
                        if ( v823 >= v812 )
                        {
                          break;
                        }
                        v1515[0] = 0;
                        v21 = RtlUIntAdd(4u, *v822, v1515);
                        v1522[0] = v21;
                        if ( v21 < 0 )
                        {
                          goto LABEL_1458;
                        }
                        v21 = RtlULongLongAdd(v824, v1515[0], &Size);
                        v1522[0] = v21;
                        v764 = 0LL;
                        if ( v21 < 0 )
                        {
                          goto LABEL_1472;
                        }
                        v823 = uAddend + 1;
                        v822 = (UINT *)Size;
                      }
                      v21 = RtlULongLongAdd((ULONGLONG)v822, 4uLL, &v1532);
                      v1522[0] = v21;
                      if ( v21 < 0 )
                      {
                        v764 = 0LL;
                        goto LABEL_1084;
                      }
                      v826 = v1519[0];
                      if ( (unsigned __int64)v825 + v1519[0] + 4 > *(_QWORD *)&v1581[2] + (unsigned __int64)v1581[1] )
                      {
                        goto LABEL_1456;
                      }
                      *v825 = v1519[0];
                      v764 = 0LL;
                      if ( v819 )
                      {
                        memcpy_0((void *)v1532, v819, v826);
                        v764 = 0LL;
                      }
                      v820 = v1581[0];
                    }
                    v821 = v820 + 1;
                    v1581[0] = v821;
                    Src = 0LL;
                    LODWORD(v1532) = 0;
                    if ( *(_DWORD **)&v1581[2] == v764 )
                    {
                      LODWORD(uAddend) = (_DWORD)v764;
                      v21 = RtlUIntAdd(4u, 8u, (UINT *)&uAddend);
                      v1522[0] = v21;
                      if ( v21 < 0 )
                      {
                        goto LABEL_1084;
                      }
                      v21 = RtlUIntAdd(v1581[1], uAddend, &v1581[1]);
                      v1522[0] = v21;
                      v828 = v1581[0];
                      if ( v21 < 0 )
                      {
                        goto LABEL_1084;
                      }
                    }
                    else
                    {
                      v829 = *(UINT **)&v1581[2];
                      Size = *(_QWORD *)&v1581[2];
                      while ( (unsigned int)v764 < v821 )
                      {
                        LODWORD(uAddend) = 0;
                        v21 = RtlUIntAdd(4u, *v829, (UINT *)&uAddend);
                        v1522[0] = v21;
                        if ( v21 < 0 )
                        {
                          goto LABEL_1001;
                        }
                        v21 = RtlULongLongAdd(v830, (unsigned int)uAddend, &Size);
                        v1522[0] = v21;
                        if ( v21 < 0 )
                        {
                          goto LABEL_1001;
                        }
                        LODWORD(v764) = v831 + 1;
                        v829 = (UINT *)Size;
                      }
                      v21 = RtlULongLongAdd((ULONGLONG)v829, 4uLL, &v1532);
                      v1522[0] = v21;
                      v764 = 0LL;
                      if ( v21 < 0 )
                      {
                        goto LABEL_1084;
                      }
                      if ( (unsigned __int64)(v832 + 3) > *(_QWORD *)&v1581[2] + (unsigned __int64)v1581[1] )
                      {
                        goto LABEL_1082;
                      }
                      *v832 = 8;
                      *(_QWORD *)v1532 = v1541;
                      v828 = v1581[0];
                    }
                    v1581[0] = v828 + 1;
                    Size = (SIZE_T)v764;
                    v833 = StringCchLengthW(L"feclient-EfsEnabledBasic", v827, &Size);
                    v764 = 0LL;
                    if ( v833 < 0 )
                    {
                      v21 = -1073741762;
                      goto LABEL_1083;
                    }
                    v21 = RtlULongLongAdd(Size, 1uLL, &Size);
                    v1522[0] = v21;
                    if ( v21 < 0 )
                    {
                      goto LABEL_1057;
                    }
                    v835 = 0;
                    Src = 0LL;
                    LODWORD(v1532) = 0;
                    if ( 2 * (_DWORD)Size )
                    {
                      if ( !*(_QWORD *)&v1581[2] )
                      {
                        LODWORD(uAddend) = 0;
                        v21 = RtlUIntAdd(4u, 2 * Size, (UINT *)&uAddend);
                        v1522[0] = v21;
                        v764 = 0LL;
                        if ( v21 >= 0 )
                        {
                          v21 = RtlUIntAdd(v1581[1], uAddend, &v1581[1]);
                          v1522[0] = v21;
                          v834 = v1581[0];
                          if ( v21 >= 0 )
                          {
                            v834 = ++v1581[0];
                            v21 = (int)v764;
                            v1522[0] = (unsigned int)v764;
                          }
                        }
LABEL_1057:
                        if ( v21 >= 0 )
                        {
                          Src = 0LL;
                          LODWORD(v1532) = 0;
                          if ( *(_DWORD **)&v1581[2] == v764 )
                          {
                            LODWORD(uAddend) = (_DWORD)v764;
                            v21 = RtlUIntAdd(4u, 4u, (UINT *)&uAddend);
                            v1522[0] = v21;
                            if ( v21 < 0 )
                            {
                              goto LABEL_1084;
                            }
                            v21 = RtlUIntAdd(v1581[1], uAddend, &v1581[1]);
                            v1522[0] = v21;
                            v840 = v1581[0];
                            if ( v21 < 0 )
                            {
                              goto LABEL_1084;
                            }
                          }
                          else
                          {
                            v842 = *(UINT **)&v1581[2];
                            Size = *(_QWORD *)&v1581[2];
                            while ( (unsigned int)v764 < v834 )
                            {
                              LODWORD(uAddend) = 0;
                              v21 = RtlUIntAdd(4u, *v842, (UINT *)&uAddend);
                              v1522[0] = v21;
                              if ( v21 < 0 )
                              {
                                goto LABEL_1001;
                              }
                              v21 = RtlULongLongAdd(v843, (unsigned int)uAddend, &Size);
                              v1522[0] = v21;
                              if ( v21 < 0 )
                              {
                                goto LABEL_1001;
                              }
                              LODWORD(v764) = v844 + 1;
                              v842 = (UINT *)Size;
                            }
                            v21 = RtlULongLongAdd((ULONGLONG)v842, 4uLL, &v1532);
                            v1522[0] = v21;
                            v764 = 0LL;
                            if ( v21 < 0 )
                            {
                              goto LABEL_1084;
                            }
                            if ( (unsigned __int64)(v845 + 2) > *(_QWORD *)&v1581[2] + (unsigned __int64)v1581[1] )
                            {
                              goto LABEL_1082;
                            }
                            *v845 = 4;
                            *(_DWORD *)v1532 = 0;
                            v840 = v1581[0];
                          }
                          v841 = v840 + 1;
                          v1581[0] = v841;
                          Src = 0LL;
                          LODWORD(v1532) = 0;
                          if ( *(_DWORD **)&v1581[2] == v764 )
                          {
                            LODWORD(uAddend) = (_DWORD)v764;
                            v21 = RtlUIntAdd(4u, 4u, (UINT *)&uAddend);
                            v1522[0] = v21;
                            if ( v21 < 0 )
                            {
                              goto LABEL_1084;
                            }
                            v21 = RtlUIntAdd(v1581[1], uAddend, &v1581[1]);
                            v1522[0] = v21;
                            if ( v21 < 0 )
                            {
                              goto LABEL_1084;
                            }
LABEL_1074:
                            ++v1581[0];
                            LODWORD(uAddend) = (_DWORD)v764;
                            v21 = RtlUIntAdd(v846, v846, (UINT *)&uAddend);
                            v1522[0] = v21;
                            if ( v21 < 0 )
                            {
                              goto LABEL_1084;
                            }
                            v1515[0] = (unsigned int)v764;
                            v21 = RtlUIntAdd(v851, 8u, v1515);
                            v1522[0] = v21;
                            if ( v21 < 0 )
                            {
                              goto LABEL_1084;
                            }
                            v21 = RtlUIntAdd(v852, v1515[0], (UINT *)&uAddend);
                            v1522[0] = v21;
                            if ( v21 < 0 )
                            {
                              goto LABEL_1084;
                            }
                            v1515[0] = (unsigned int)v764;
                            v21 = RtlUIntAdd(v853, v853, v1515);
                            v1522[0] = v21;
                            if ( v21 < 0 )
                            {
                              goto LABEL_1084;
                            }
                            v21 = RtlUIntAdd(uAddend, v1515[0], (UINT *)&uAddend);
                            v1522[0] = v21;
                            if ( v21 < 0 )
                            {
                              goto LABEL_1084;
                            }
                            v1515[0] = (unsigned int)v764;
                            v21 = RtlUIntAdd(v854, v854, v1515);
                            v1522[0] = v21;
                            if ( v21 < 0 )
                            {
                              goto LABEL_1084;
                            }
                            v21 = RtlUIntAdd(uAddend, v1515[0], (UINT *)&uAddend);
                            v1522[0] = v21;
                            if ( v21 < 0 )
                            {
                              goto LABEL_1084;
                            }
                            v1515[0] = (unsigned int)v764;
                            v21 = RtlUIntAdd(v855, v855, v1515);
                            v1522[0] = v21;
                            if ( v21 < 0 )
                            {
                              goto LABEL_1084;
                            }
                            v21 = RtlUIntAdd(uAddend, v1515[0], (UINT *)&uAddend);
                            v1522[0] = v21;
                            if ( v21 < 0 )
                            {
                              goto LABEL_1084;
                            }
                            v1515[0] = (unsigned int)v764;
                            v21 = RtlUIntAdd(v856, v856, v1515);
                            v1522[0] = v21;
                            if ( v21 < 0 )
                            {
                              goto LABEL_1084;
                            }
                            v21 = RtlUIntAdd(uAddend, v1515[0], (UINT *)&uAddend);
                            v1522[0] = v21;
                            if ( v21 < 0 )
                            {
                              goto LABEL_1084;
                            }
                            LODWORD(v1518) = uAddend;
                            Size = (SIZE_T)v764;
                            LODWORD(uAddend) = (_DWORD)v764;
                            Src = v764;
                            dwBytes = (SIZE_T)v764;
                            v1515[0] = (unsigned int)v764;
                            v1530 = (ULONGLONG)v764;
                            v1519[0] = (unsigned int)v764;
                            v1517 = (SIZE_T)v764;
                            v1595 = (ULONGLONG)v764;
                            v1594 = __rdtsc();
                            v1556 = 8;
                            v858 = RtlUIntAdd(8u, v1581[1], &v1556);
                            if ( v858 < 0 )
                            {
LABEL_1111:
                              v21 = v858 | 0x10000000;
                              v1522[0] = v21;
                              if ( v21 < 0 )
                              {
                                goto LABEL_1189;
                              }
                              v1594 = (SIZE_T)v764;
                              v867 = Size;
                              if ( !Size )
                              {
                                v21 = -805306355;
                                goto LABEL_1083;
                              }
                              if ( !v857
                                || (v1593 = v857 + 8LL,
                                    v868 = DirectUI::HAlloc((DirectUI *)v1593),
                                    (v1596 = (ULONGLONG)v868) == 0) )
                              {
                                v21 = -805306367;
                                v1522[0] = -805306367;
                                v970 = (void *)Size;
                                goto LABEL_1191;
                              }
                              v869 = 0;
                              LOBYTE(v1513) = 0;
                              v870 = 0LL;
                              if ( (_DWORD)uAddend )
                              {
                                do
                                {
                                  v869 ^= *(_BYTE *)(v870 + v867);
                                  ++v870;
                                }
                                while ( v870 < (unsigned int)uAddend );
                                LOBYTE(v1513) = v869;
                              }
                              v1597 = 0xC81ECB17B1B54A58uLL;
                              v871 = v867;
                              v1537 = (SIZE_T)v868;
                              v1522[0] = 0;
                              v1528[0] = -1;
                              LODWORD(ullAugend) = 0;
                              v872 = 0;
                              v1543 = uAddend & 7;
                              if ( (uAddend & 7) != 0 )
                              {
                                LODWORD(ullAugend) = 0;
                                v1522[0] = 0;
                                v873 = v1545;
                                v874 = k;
                                v875 = v1533;
                                v876 = (int)v1518;
                                v877 = (unsigned __int8 *)v867;
                                v878 = 0;
                                do
                                {
                                  v879 = *v877++;
                                  if ( v1522[0] >= 4 )
                                  {
                                    v880 = (v879 << v873) | ullAugend;
                                    LODWORD(ullAugend) = v880;
                                  }
                                  else
                                  {
                                    v878 |= v879 << (v873 - 32);
                                    v880 = ullAugend;
                                  }
                                  ++v1522[0];
                                  v873 -= 8;
                                }
                                while ( (int)v1522[0] < (int)v1543 );
                                LODWORD(pullResult) = v878;
                                ullAddend = (ULONGLONG)v877;
                                v881 = v878 ^ 0xB17A307A;
                                v882 = v880 ^ 0x42F6B18D;
                                uAugend[0] = v878 ^ 0xB17A307A;
                                v1521[0] = v880 ^ 0x42F6B18D;
                                puResult[0] = 0;
                                v869 = v1513;
                                do
                                {
                                  k = v874;
                                  LODWORD(ullAugend) = v880;
                                  *(_QWORD *)v1528 = v1537 + 1;
                                  if ( (int)puResult[0] >= 4 )
                                  {
                                    v883 = (v1521[0] << 8) | HIBYTE(v1521[0]);
                                    v1521[0] = v883;
                                  }
                                  else
                                  {
                                    v883 = (uAugend[0] << 8) | HIBYTE(uAugend[0]);
                                    uAugend[0] = v883;
                                  }
                                  *(_BYTE *)v1537 = v883;
                                  ++puResult[0];
                                  v1537 = *(_QWORD *)v1528;
                                  v874 = k;
                                  v880 = ullAugend;
                                }
                                while ( (int)puResult[0] < (int)v1543 );
                                ullAddend = (ULONGLONG)v877;
                                LODWORD(v1518) = v876;
                                v1522[0] = v881;
                                Size = v867;
                                v1533 = v875;
                                v1529[0] = v808;
                                puResult[0] = v758;
                                v1521[0] = v3;
                                uAugend[0] = v22;
                                v868 = *(LPVOID *)v1528;
                                if ( (unsigned int)v1543 <= 4 )
                                {
                                  v1528[0] = 0;
                                  if ( (unsigned int)v1543 < 4 )
                                  {
                                    v1522[0] = v881 >> (8 * (4 - v1543)) << (8 * (4 - v1543));
                                  }
                                }
                                else
                                {
                                  v1528[0] = v882 >> (8 * (8 - v1543)) << (8 * (8 - v1543));
                                }
                                v871 = ullAddend;
                                v872 = pullResult;
                              }
                              ullAddend = (unsigned __int64)(unsigned int)uAddend >> 3;
                              if ( ullAddend )
                              {
                                LODWORD(pullResult) = HIWORD(v1597);
                                LODWORD(v1540) = HIDWORD(v1597) ^ 0xB1B54A58;
                                v1537 = (SIZE_T)v868 + 7;
                                v884 = (unsigned __int8 *)(v871 + 2);
                                v885 = v1522[0];
                                v886 = v1528[0];
                                v887 = ullAugend;
                                v888 = ullAddend;
                                v889 = HIDWORD(v1597) ^ 0xB1B54A58;
                                v890 = WORD2(v1597);
                                do
                                {
                                  v891 = v884[1] | ((*v884 | ((*(v884 - 1) | (*(v884 - 2) << 8)) << 8)) << 8);
                                  v892 = v884[5] | ((v884[4] | ((v884[3] | (v884[2] << 8)) << 8)) << 8);
                                  v893 = v892 ^ v886;
                                  ullAddend = (ULONGLONG)(v884 + 8);
                                  v894 = HIDWORD(v1597) ^ (v893 - 19032) ^ v891 ^ v885;
                                  v895 = (__ROR4__(HIDWORD(v1597) ^ v894, 15) * WORD1(v1597) + __ROR4__(v894, 7)) ^ v893;
                                  v896 = (__ROR4__(v895 - 1313519016, 9) * v890 - __ROR4__(v895, 10)) ^ v894;
                                  v897 = (__ROR4__(v890 ^ v896, 28) * HIWORD(v1597) + __ROR4__(v896, 27)) ^ v895;
                                  v898 = (HIDWORD(v1597) - (v897 ^ 0xB1B54A58)) ^ v896;
                                  v899 = (WORD1(v1597) * (v898 - 19032) - (v898 >> 6)) ^ v897;
                                  v900 = (19032 * (v890 ^ __ROR4__(v899, 15))) ^ v898;
                                  v901 = (v890 * (HIWORD(v1597) + __ROR4__(~v900, 3))) ^ v899;
                                  v902 = (v901 - HIDWORD(v1597) - 19032) ^ v900;
                                  v903 = (WORD1(v1597) * (pullResult ^ v902)) ^ __ROR4__(v902, 10) ^ v901;
                                  v904 = (__ROR4__(v903 ^ 0x4A58, 26) * v890) ^ __ROR4__(v903, 3) ^ v902;
                                  v905 = (19032 * (__ROR4__(v904, 15) - HIWORD(v1597))) ^ v903;
                                  v906 = (v905 >> 15) ^ (19032 * ((8 * (v905 - v890)) | ((v905 - v890) >> 29))) ^ (v905 >> 1) ^ (19032 * (HIWORD(v1597) ^ v905)) ^ v904;
                                  v907 = (WORD1(v1597) * (v906 - v890) - (v906 >> 13)) ^ v905;
                                  v908 = (__ROR4__(-1313519016 - v907, 9) * v890) ^ __ROR4__(v907, 11) ^ v906;
                                  v909 = (v908 - HIWORD(v1597) + 1313519016) ^ v907;
                                  v910 = (19032 * (WORD1(v1597) ^ v909) - __ROR4__(v909, 7)) ^ v908;
                                  v911 = (__ROR4__(HIWORD(v1597) ^ v910, 28) * WORD1(v1597) - __ROR4__(v910, 16)) ^ v909;
                                  v912 = (__ROR4__(-1313519016 - v911, 10) * v890 + __ROR4__(v911, 4)) ^ v910;
                                  v913 = (__ROR4__(v912 + 1313519016, 4) * HIWORD(v1597)) ^ __ROR4__(v912, 9) ^ v911;
                                  v914 = (19032 * __ROR4__(v913 ^ HIDWORD(v1597), 24) - __ROR4__(v913, 30)) ^ v912;
                                  v915 = (__ROR4__(HIDWORD(v1597) - v914, 11) * WORD1(v1597) - __ROR4__(v914, 12)) ^ v913;
                                  v916 = (v915 >> 8) ^ (v890 * (v915 ^ WORD1(v1597))) ^ v914;
                                  v917 = v916 ^ v889 ^ v915;
                                  v885 = v872 ^ v916;
                                  v886 = v887 ^ v917;
                                  v918 = (_BYTE *)v1537;
                                  *(_BYTE *)(v1537 - 4) = v885;
                                  *v918 = v886;
                                  *(v918 - 5) = BYTE1(v885);
                                  *(v918 - 1) = BYTE1(v886);
                                  *(v918 - 6) = (unsigned __int16)(v885 >> 8) >> 8;
                                  *(v918 - 2) = (unsigned __int16)(v886 >> 8) >> 8;
                                  *(v918 - 7) = __ROR4__(
                                                  (((v885 >> 8) | (v885 << 24)) >> 8) | (((v885 >> 8) | (v885 << 24)) << 24),
                                                  8);
                                  *(v918 - 3) = __ROR4__(
                                                  (((v886 >> 8) | (v886 << 24)) >> 8) | (((v886 >> 8) | (v886 << 24)) << 24),
                                                  8);
                                  v872 = v891;
                                  v887 = v892;
                                  v1537 += 8LL;
                                  --v888;
                                  v884 = (unsigned __int8 *)ullAddend;
                                }
                                while ( v888 );
                                v869 = v1513;
                                v22 = uAugend[0];
                                v3 = v1521[0];
                                v758 = puResult[0];
                                v808 = v1529[0];
                                v867 = Size;
                              }
                              *(_QWORD *)(v1596 + (unsigned int)uAddend) = v869;
                              v919 = GetProcessHeap();
                              v920 = HeapAlloc(v919, 8u, 0x30uLL);
                              v1597 = (ULONGLONG)v920;
                              if ( v920 )
                              {
                                *v920 = v1593;
                                v921 = GetProcessHeap();
                                v922 = HeapAlloc(v921, 8u, (unsigned int)v1593);
                                if ( v922 )
                                {
                                  *(_QWORD *)(v1597 + 8) = v922;
                                  memcpy_0(v922, (const void *)v1596, (unsigned int)v1593);
                                  Size = v867;
                                  v1593 = v867;
                                  ullAddend = v1533;
                                  v1537 = k;
                                  LODWORD(uAddend) = (_DWORD)v1518;
                                  v923 = v1597;
                                  *(_DWORD *)(v1597 + 16) = 160;
                                  v924 = GetProcessHeap();
                                  v925 = HeapAlloc(v924, 8u, 0xA0uLL);
                                  if ( v925 )
                                  {
                                    *(_QWORD *)(v923 + 24) = v925;
                                    Size = v1593;
                                    v1533 = ullAddend;
                                    k = v1537;
                                    LODWORD(v1518) = uAddend;
                                    v926 = *(_OWORD **)(v923 + 24);
                                    *v926 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                    v926[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                    v926[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                    v926[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                    v926[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                    v926[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                    v926[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                    v926[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                    v926[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                    v926[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                    *(_DWORD *)(v923 + 32) = 8;
                                    v927 = GetProcessHeap();
                                    v928 = HeapAlloc(v927, 8u, 8uLL);
                                    if ( v928 )
                                    {
                                      *(_QWORD *)(v923 + 40) = v928;
                                      v929 = 0;
                                      v935 = v1597;
                                      **(_QWORD **)(v1597 + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                      v936 = (void *)v935;
                                      v1594 = 0LL;
                                      goto LABEL_1154;
                                    }
                                    v1597 = v923;
                                    LODWORD(v1518) = uAddend;
                                    k = v1537;
                                    v1533 = ullAddend;
                                    Size = v1593;
                                  }
                                }
                                v929 = -1073741801;
                                v930 = v1597;
                                v1593 = *(_QWORD *)(v1597 + 8);
                                if ( v1593 )
                                {
                                  v931 = GetProcessHeap();
                                  HeapFree(v931, 0, (LPVOID)v1593);
                                  v930 = v1597;
                                  *(_QWORD *)(v1597 + 8) = 0LL;
                                }
                                v1593 = *(_QWORD *)(v930 + 24);
                                if ( v1593 )
                                {
                                  v932 = GetProcessHeap();
                                  HeapFree(v932, 0, (LPVOID)v1593);
                                  v930 = v1597;
                                  *(_QWORD *)(v1597 + 24) = 0LL;
                                }
                                v1593 = *(_QWORD *)(v930 + 40);
                                if ( v1593 )
                                {
                                  v933 = GetProcessHeap();
                                  HeapFree(v933, 0, (LPVOID)v1593);
                                  *(_QWORD *)(v1597 + 40) = 0LL;
                                }
                                v934 = GetProcessHeap();
                                HeapFree(v934, 0, (LPVOID)v1597);
                              }
                              else
                              {
                                v929 = -1073741801;
                              }
                              v936 = Src;
LABEL_1154:
                              v1529[0] = v808;
                              puResult[0] = v758;
                              v1521[0] = v3;
                              uAugend[0] = v22;
                              Src = v936;
                              v937 = GetProcessHeap();
                              HeapFree(v937, 0, (LPVOID)v1596);
                              v938 = v1594;
                              if ( v1594 )
                              {
                                v1593 = *(_QWORD *)(v1594 + 8);
                                if ( v1593 )
                                {
                                  v939 = GetProcessHeap();
                                  HeapFree(v939, 0, (LPVOID)v1593);
                                  v938 = v1594;
                                  *(_QWORD *)(v1594 + 8) = 0LL;
                                }
                                v1593 = *(_QWORD *)(v938 + 24);
                                if ( v1593 )
                                {
                                  v940 = GetProcessHeap();
                                  HeapFree(v940, 0, (LPVOID)v1593);
                                  v938 = v1594;
                                  *(_QWORD *)(v1594 + 24) = 0LL;
                                }
                                v1593 = *(_QWORD *)(v938 + 40);
                                if ( v1593 )
                                {
                                  v941 = GetProcessHeap();
                                  HeapFree(v941, 0, (LPVOID)v1593);
                                  *(_QWORD *)(v1594 + 40) = 0LL;
                                }
                                v942 = GetProcessHeap();
                                HeapFree(v942, 0, (LPVOID)v1594);
                                v943 = (UINT *)Src;
                                v944 = k;
                                v945 = v1533;
                                uAugend[0] = v22;
                                v1521[0] = v3;
                                puResult[0] = v758;
                                v1529[0] = v808;
                                v946 = Size;
                              }
                              else
                              {
                                v944 = k;
                                v945 = v1533;
                                v943 = (UINT *)Src;
                                v946 = Size;
                              }
                              v1594 = v946;
                              LODWORD(uAddend) = v808;
                              v1593 = v945;
                              v1596 = v944;
                              v1597 = (ULONGLONG)v943;
                              v21 = v929 | 0x10000000;
                              v1522[0] = v21;
                              if ( v21 < 0 )
                              {
                                goto LABEL_1188;
                              }
                              v1557 = 0;
                              v1522[0] = 4;
                              v948 = RtlUIntAdd(4u, *v943, v1522);
                              if ( v948 < 0
                                || (v948 = RtlUIntAdd(v1522[0], v947, v1522), v948 < 0)
                                || (v948 = RtlUIntAdd(v1522[0], *(_DWORD *)(v949 + 16), v1522), v948 < 0)
                                || (v948 = RtlUIntAdd(v1522[0], v950 + 4, v1522), v948 < 0)
                                || (v948 = RtlUIntAdd(v1522[0], *(_DWORD *)(v951 + 32), v1522), v948 < 0) )
                              {
                                v994 = dwBytes;
                              }
                              else
                              {
                                v1557 = v1522[0];
                                v952 = v1522[0];
                                v953 = GetProcessHeap();
                                v954 = HeapAlloc(v953, 8u, v952);
                                v955 = v954;
                                v764 = 0LL;
                                if ( !v954 )
                                {
                                  v21 = -805306345;
                                  goto LABEL_1220;
                                }
                                ullAddend = (ULONGLONG)v954;
                                *v954 = *(_DWORD *)Src;
                                v948 = RtlULongLongAdd((ULONGLONG)v954, 4uLL, &ullAddend);
                                v957 = v955;
                                if ( v948 < 0 )
                                {
                                  goto LABEL_1179;
                                }
                                memcpy_0((void *)ullAddend, v956[1], *(unsigned int *)v956);
                                v948 = RtlULongLongAdd(ullAddend, *(unsigned int *)Src, &ullAddend);
                                v957 = v955;
                                if ( v948 < 0 )
                                {
                                  goto LABEL_1179;
                                }
                                v959 = ullAddend;
                                *(_DWORD *)ullAddend = *(_DWORD *)(v958 + 16);
                                v948 = RtlULongLongAdd(v959, 4uLL, &ullAddend);
                                v957 = v955;
                                if ( v948 < 0 )
                                {
                                  goto LABEL_1179;
                                }
                                memcpy_0((void *)ullAddend, *(const void **)(v960 + 24), *(unsigned int *)(v960 + 16));
                                v948 = RtlULongLongAdd(ullAddend, *((unsigned int *)Src + 4), &ullAddend);
                                v957 = v955;
                                if ( v948 < 0
                                  || (v962 = ullAddend,
                                      *(_DWORD *)ullAddend = *(_DWORD *)(v961 + 32),
                                      v948 = RtlULongLongAdd(v962, 4uLL, &ullAddend),
                                      v957 = v955,
                                      v948 < 0)
                                  || (memcpy_0(
                                        (void *)ullAddend,
                                        *(const void **)(v963 + 40),
                                        *(unsigned int *)(v963 + 32)),
                                      v948 = RtlULongLongAdd(ullAddend, *((unsigned int *)Src + 8), &ullAddend),
                                      v957 = v955,
                                      v948 < 0) )
                                {
LABEL_1179:
                                  if ( v957 )
                                  {
                                    v964 = GetProcessHeap();
                                    HeapFree(v964, 0, v955);
                                  }
                                  v994 = dwBytes;
                                }
                                else
                                {
                                  v994 = (SIZE_T)v955;
                                  dwBytes = (SIZE_T)v955;
                                  v1515[0] = v1557;
                                }
                                v808 = uAddend;
                              }
                              ullAddend = v994;
                              v21 = v948 | 0x10000000;
                              v1522[0] = v21;
                              if ( v21 < 0 )
                              {
LABEL_1188:
                                v764 = 0LL;
                                goto LABEL_1189;
                              }
                              LODWORD(uAddend) = 0;
                              v1558 = 8;
                              v965 = RtlUIntAdd(8u, (UINT)v1518, &v1558);
                              v21 = v968 | v965;
                              v1522[0] = v968 | v965;
                              if ( (v968 | v965) < 0 )
                              {
                                v764 = 0LL;
                                goto LABEL_1189;
                              }
                              v969 = (v1558 + 7) & 0xFFFFFFF8;
                              if ( v969 < v1558 )
                              {
                                v21 = -1073741675;
LABEL_1187:
                                v1522[0] = v21;
                                goto LABEL_1188;
                              }
                              v1563 = (v1558 + 7) & 0xFFFFFFF8;
                              dwBytes = v967;
                              Size = v1594;
                              v1529[0] = v808;
                              puResult[0] = v758;
                              v1521[0] = v3;
                              uAugend[0] = v22;
                              v1533 = v1593;
                              k = v1596;
                              Src = (void *)v1597;
                              v21 = RtlUIntAdd(v969, v966, &v1563);
                              v1522[0] = v21;
                              if ( v21 < 0 )
                              {
                                goto LABEL_1188;
                              }
                              Src = v996;
                              k = v1596;
                              v1533 = v995;
                              uAugend[0] = v22;
                              v1521[0] = v3;
                              puResult[0] = v758;
                              v1529[0] = v808;
                              v997 = v1594;
                              Size = v1594;
                              dwBytes = ullAddend;
                              if ( !*(_QWORD *)&v1581[2] )
                              {
                                v21 = -1073741811;
                                goto LABEL_1187;
                              }
                              Src = v996;
                              k = v1596;
                              v1533 = v995;
                              uAugend[0] = v22;
                              v1521[0] = v3;
                              puResult[0] = v758;
                              v1529[0] = v808;
                              v764 = 0LL;
                              if ( v1581[0] > 1 )
                              {
                                v998 = *(UINT **)&v1581[2];
                                v1594 = *(_QWORD *)&v1581[2];
                                v999 = 0;
                                Size = v997;
                                v1000 = 4LL;
                                while ( 1 )
                                {
                                  LODWORD(v1518) = v999;
                                  if ( v999 )
                                  {
                                    break;
                                  }
                                  v21 = RtlULongLongAdd((ULONGLONG)v998, v1000, &v1594);
                                  v1522[0] = v21;
                                  if ( v21 < 0 )
                                  {
                                    goto LABEL_1188;
                                  }
                                  v21 = RtlULongLongAdd(v1594, v1001, &v1594);
                                  v1522[0] = v21;
                                  v764 = 0LL;
                                  if ( v21 < 0 )
                                  {
                                    goto LABEL_1189;
                                  }
                                  v999 = (_DWORD)v1518 + 1;
                                  v998 = (UINT *)v1594;
                                }
                                v1002 = *v998;
                                v21 = RtlULongLongAdd((ULONGLONG)v998, v1000, &v1594);
                                v1522[0] = v21;
                                if ( v21 < 0 )
                                {
                                  goto LABEL_1189;
                                }
                                dwBytes = v1003;
                                if ( *(_DWORD **)&v1581[2] != v764 )
                                {
                                  dwBytes = v1003;
                                  if ( v1581[0] > 2 )
                                  {
                                    v1004 = *(_QWORD *)&v1581[2];
                                    v1594 = *(_QWORD *)&v1581[2];
                                    while ( (unsigned int)v764 < 2 )
                                    {
                                      v21 = RtlULongLongAdd(v1004, 4uLL, &v1594);
                                      v1522[0] = v21;
                                      if ( v21 < 0 )
                                      {
                                        goto LABEL_1188;
                                      }
                                      v21 = RtlULongLongAdd(v1594, v1005, &v1594);
                                      v1522[0] = v21;
                                      if ( v21 < 0 )
                                      {
                                        goto LABEL_1188;
                                      }
                                      LODWORD(v764) = v1006 + 1;
                                      v1004 = v1594;
                                    }
                                    v21 = RtlULongLongAdd(v1004, 4uLL, &v1594);
                                    v1522[0] = v21;
                                    if ( v21 < 0 )
                                    {
                                      goto LABEL_1188;
                                    }
                                    dwBytes = v1007;
                                    LODWORD(v1518) = 4;
                                    v21 = RtlUIntAdd(4u, v1563, (UINT *)&v1518);
                                    v1522[0] = v21;
                                    if ( v21 < 0
                                      || (v21 = RtlUIntAdd((UINT)v1518, v1008, (UINT *)&v1518), v1522[0] = v21, v21 < 0)
                                      || (v21 = RtlUIntAdd((UINT)v1518, v1002, (UINT *)&v1518), v1522[0] = v21, v21 < 0)
                                      || (v21 = RtlUIntAdd((UINT)v1518, 4u, (UINT *)&v1518), v1522[0] = v21, v21 < 0) )
                                    {
                                      v764 = 0LL;
                                      goto LABEL_1189;
                                    }
                                    v21 = RtlUIntAdd((UINT)v1518, v1009, (UINT *)&v1518);
                                    v1522[0] = v21;
                                    v764 = 0LL;
                                    if ( v21 >= 0 )
                                    {
                                      dwBytes = v1010;
                                      if ( (unsigned int)v1518 > 0x400000 )
                                      {
                                        v21 = -2147418113;
                                        goto LABEL_1220;
                                      }
                                      v1519[0] = (unsigned int)v1518;
                                      v1011 = (unsigned int)v1518;
                                      v1012 = GetProcessHeap();
                                      v1013 = HeapAlloc(v1012, 8u, v1011);
                                      v1014 = v1530;
                                      v764 = 0LL;
                                      if ( v1013 )
                                      {
                                        v1014 = (ULONGLONG)v1013;
                                      }
                                      v1530 = v1014;
                                      v21 = v1013 != 0LL ? 0x10000000 : -805306345;
                                      v1522[0] = v21;
                                      if ( !v1013 )
                                      {
                                        goto LABEL_1189;
                                      }
                                      v1589 = 0LL;
                                      v1590 = 0LL;
                                      v1574 = 0LL;
                                      if ( !dwBytes || !v1014 )
                                      {
                                        v21 = -2147024809;
                                        goto LABEL_1220;
                                      }
                                      *(_QWORD *)&v1589 = dwBytes;
                                      LODWORD(v1590) = v1515[0];
                                      *((_QWORD *)&v1589 + 1) = v1014;
                                      *(_QWORD *)((char *)&v1590 + 4) = v1519[0];
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1574)
                                        && (v1016 = GetProcAddress(v1574, "NtQuerySystemInformation")) != 0LL )
                                      {
                                        v1017 = v1016(134LL, &v1589);
                                        v21 = v1017 | 0x10000000;
                                        v1522[0] = v1017 | 0x10000000;
                                        if ( v1017 >= 0 )
                                        {
                                          v1018 = DWORD1(v1590);
                                          v764 = 0LL;
LABEL_1271:
                                          v1019 = 0LL;
                                          v1594 = 0LL;
                                          LODWORD(v1518) = 0;
                                          v1593 = v1530;
                                          if ( v1018 < 4 )
                                          {
LABEL_1272:
                                            v21 = -805306306;
                                            goto LABEL_1220;
                                          }
                                          LODWORD(uAddend) = *(_DWORD *)v1530;
                                          v1020 = RtlULongLongAdd(v1530, 4uLL, &v1593);
                                          if ( v1020 >= 0 )
                                          {
                                            v1020 = RtlUIntAdd(0, 4u, (UINT *)&v1518);
                                            if ( v1020 >= 0 )
                                            {
                                              if ( v1021 - (int)v1518 < (unsigned int)v1022 )
                                              {
LABEL_1276:
                                                v21 = -805306306;
                                                goto LABEL_1187;
                                              }
                                              v1596 = v1593;
                                              v1597 = v1022;
                                              v1020 = RtlULongLongAdd(v1593, v1022, &v1593);
                                              if ( v1020 >= 0 )
                                              {
                                                v1020 = RtlUIntAdd((UINT)v1518, v1023, (UINT *)&v1518);
                                                v764 = 0LL;
                                                if ( v1020 < 0 )
                                                {
                                                  goto LABEL_1325;
                                                }
                                                if ( (unsigned int)(v1024 - (_DWORD)v1518) < 4 )
                                                {
                                                  goto LABEL_1272;
                                                }
                                                v1522[0] = *(_DWORD *)v1593;
                                                v1020 = RtlULongLongAdd(v1593, 4uLL, &v1593);
                                                if ( v1020 < 0 )
                                                {
                                                  goto LABEL_1325;
                                                }
                                                v1020 = RtlUIntAdd((UINT)v1518, (_DWORD)v764 + 4, (UINT *)&v1518);
                                                if ( v1020 < 0 )
                                                {
                                                  goto LABEL_1325;
                                                }
                                                if ( v1025 - (int)v1518 < (unsigned int)v1026 )
                                                {
                                                  goto LABEL_1272;
                                                }
                                                ullAddend = v1593;
                                                v1537 = v1026;
                                                v1020 = RtlULongLongAdd(v1593, (unsigned int)v1026, &v1593);
                                                if ( v1020 < 0 )
                                                {
                                                  goto LABEL_1325;
                                                }
                                                v1020 = RtlUIntAdd((UINT)v1518, v1027, (UINT *)&v1518);
                                                if ( v1020 < 0 )
                                                {
                                                  goto LABEL_1325;
                                                }
                                                if ( (unsigned int)(v1028 - (_DWORD)v1518) < 4 )
                                                {
                                                  goto LABEL_1272;
                                                }
                                                v1515[0] = *(_DWORD *)v1593;
                                                v1020 = RtlULongLongAdd(v1593, 4uLL, &v1593);
                                                if ( v1020 >= 0 )
                                                {
                                                  v1020 = RtlUIntAdd((UINT)v1518, 4u, (UINT *)&v1518);
                                                  if ( v1020 >= 0 )
                                                  {
                                                    if ( v1029 - (int)v1518 < v1030 )
                                                    {
                                                      goto LABEL_1276;
                                                    }
                                                    v1020 = RtlUIntAdd((UINT)v1518, v1030, (UINT *)&v1518);
                                                    if ( v1020 >= 0 )
                                                    {
                                                      if ( v1031 != (_DWORD)v1518
                                                        || (unsigned int)(v1032 + v1033 + uAddend) + 12LL != v1031 )
                                                      {
                                                        goto LABEL_1276;
                                                      }
                                                      v1034 = GetProcessHeap();
                                                      v1035 = (SIZE_T)HeapAlloc(v1034, 8u, 0x30uLL);
                                                      v1517 = v1035;
                                                      if ( !v1035 )
                                                      {
                                                        v1020 = STATUS_NO_MEMORY;
                                                        goto LABEL_1314;
                                                      }
                                                      v1020 = 0;
                                                      v1036 = (const void *)v1596;
                                                      if ( v1596 )
                                                      {
                                                        *(_DWORD *)v1035 = uAddend;
                                                        v1037 = GetProcessHeap();
                                                        v1038 = HeapAlloc(v1037, 8u, v1597);
                                                        if ( !v1038 )
                                                        {
                                                          goto LABEL_1303;
                                                        }
                                                        *(_QWORD *)(v1517 + 8) = v1038;
                                                        memcpy_0(v1038, v1036, v1597);
                                                        v1035 = v1517;
                                                        uAugend[0] = v22;
                                                        v1521[0] = v3;
                                                        puResult[0] = v758;
                                                        v1039 = v1529[0];
                                                      }
                                                      else
                                                      {
                                                        *(_DWORD *)v1035 = 0;
                                                        *(_QWORD *)(v1035 + 8) = 0LL;
                                                        v1039 = v1529[0];
                                                      }
                                                      v1517 = v1035;
                                                      if ( !ullAddend )
                                                      {
                                                        *(_DWORD *)(v1035 + 16) = 0;
                                                        *(_QWORD *)(v1035 + 24) = 0LL;
                                                        goto LABEL_1301;
                                                      }
                                                      *(_DWORD *)(v1035 + 16) = v1522[0];
                                                      v1040 = GetProcessHeap();
                                                      v1041 = HeapAlloc(v1040, 8u, v1537);
                                                      if ( v1041 )
                                                      {
                                                        *(_QWORD *)(v1517 + 24) = v1041;
                                                        v1020 = 0;
                                                        memcpy_0(v1041, (const void *)ullAddend, v1537);
                                                        v1035 = v1517;
                                                        uAugend[0] = v22;
                                                        v1521[0] = v3;
                                                        puResult[0] = v758;
                                                        v1529[0] = v1039;
LABEL_1301:
                                                        if ( v1593 )
                                                        {
                                                          v1042 = v1515[0];
                                                          *(_DWORD *)(v1035 + 32) = v1515[0];
                                                          v1043 = v1042;
                                                          v1596 = v1042;
                                                          v1044 = GetProcessHeap();
                                                          v1045 = HeapAlloc(v1044, 8u, v1043);
                                                          if ( !v1045 )
                                                          {
                                                            goto LABEL_1303;
                                                          }
                                                          *(_QWORD *)(v1517 + 40) = v1045;
                                                          v1020 = 0;
                                                          memcpy_0(v1045, (const void *)v1593, v1596);
                                                          v1035 = v1517;
                                                          uAugend[0] = v22;
                                                          v1521[0] = v3;
                                                          puResult[0] = v758;
                                                          v1529[0] = v1039;
                                                        }
                                                        else
                                                        {
                                                          *(_DWORD *)(v1035 + 32) = 0;
                                                          *(_QWORD *)(v1035 + 40) = 0LL;
                                                        }
                                                        v1019 = (SIZE_T *)v1035;
LABEL_1314:
                                                        v764 = 0LL;
                                                        if ( v1020 < 0 )
                                                        {
                                                          v1051 = 0LL;
                                                          v1517 = 0LL;
                                                          if ( v1019 )
                                                          {
                                                            v1517 = v1019[1];
                                                            if ( v1517 )
                                                            {
                                                              v1052 = GetProcessHeap();
                                                              HeapFree(v1052, 0, (LPVOID)v1517);
                                                              v1019[1] = 0LL;
                                                            }
                                                            v1517 = v1019[3];
                                                            if ( v1517 )
                                                            {
                                                              v1053 = GetProcessHeap();
                                                              HeapFree(v1053, 0, (LPVOID)v1517);
                                                              v1019[3] = 0LL;
                                                            }
                                                            v1517 = v1019[5];
                                                            if ( v1517 )
                                                            {
                                                              v1054 = GetProcessHeap();
                                                              HeapFree(v1054, 0, (LPVOID)v1517);
                                                              v1019[5] = 0LL;
                                                            }
                                                            v1055 = GetProcessHeap();
                                                            HeapFree(v1055, 0, v1019);
                                                            v764 = 0LL;
                                                            v1051 = 0LL;
                                                            v1517 = 0LL;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v1051 = (unsigned int *)v1019;
                                                          v1517 = (SIZE_T)v1019;
                                                        }
LABEL_1326:
                                                        v21 = v1020 | 0x10000000;
                                                        v1522[0] = v21;
                                                        if ( v21 < 0 )
                                                        {
                                                          goto LABEL_1189;
                                                        }
                                                        if ( !v1051
                                                          || (v1056 = *((_QWORD *)v1051 + 1), (v1594 = v1056) == 0)
                                                          || *v1051 == (_DWORD)v764 )
                                                        {
                                                          v21 = -805306355;
                                                          goto LABEL_1220;
                                                        }
                                                        v1057 = *v1051 - 8LL;
                                                        v1593 = v1057;
                                                        v1058 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)v1057);
                                                        v1595 = v1058;
                                                        v764 = 0LL;
                                                        if ( !v1058 )
                                                        {
LABEL_1355:
                                                          v21 = -805306367;
                                                          v1522[0] = -805306367;
                                                          v1595 = 0LL;
                                                          goto LABEL_1189;
                                                        }
                                                        v1059 = 0;
                                                        LOBYTE(v1513) = 0;
                                                        v1596 = 0x7F1137FAB69605ELL;
                                                        v1060 = v1056;
                                                        v1597 = v1056;
                                                        ullAddend = v1058;
                                                        v1537 = v1057 & 7;
                                                        if ( (v1057 & 7) == 0 )
                                                        {
                                                          v1073 = 0;
                                                          LODWORD(v1518) = -1;
                                                          v1072 = 0;
                                                          v1069 = 0;
LABEL_1347:
                                                          if ( v1593 >> 3 )
                                                          {
                                                            v1074 = HIDWORD(v1596);
                                                            LODWORD(uAddend) = WORD2(v1596);
                                                            v1522[0] = 24670;
                                                            v1075 = (_BYTE *)(v1058 + 7);
                                                            v1076 = (unsigned __int8 *)(v1060 + 2);
                                                            v1077 = (int)v1518;
                                                            v1078 = v1593 >> 3;
                                                            do
                                                            {
                                                              v1079 = v1076[1] | ((*v1076 | ((*(v1076 - 1) | (*(v1076 - 2) << 8)) << 8)) << 8);
                                                              v1080 = v1076[5] | ((v1076[4] | ((v1076[3] | (v1076[2] << 8)) << 8)) << 8);
                                                              v1081 = v1079 ^ v1069;
                                                              v1076 += 8;
                                                              v1082 = v1074 ^ v1081 ^ 0xAB69605E ^ v1080 ^ v1072;
                                                              v1083 = (__ROR4__(v1082 + 1419157410, 27) * uAddend
                                                                     + __ROR4__(v1082, 22)) ^ v1081;
                                                              v1084 = (__ROR4__(v1083 + v1074, 9) * WORD1(v1596)
                                                                     - __ROR4__(v1083, 30)) ^ v1082;
                                                              v1085 = (v1522[0] * (v1084 - uAddend) - (v1084 >> 13)) ^ v1083;
                                                              v1086 = (__ROR4__(WORD1(v1596) ^ v1085, 26)
                                                                     * HIWORD(v1596)
                                                                     - __ROR4__(v1085, 30)) ^ v1084;
                                                              v1087 = (v1074 - (v1086 ^ 0xAB69605E)) ^ v1085;
                                                              v1088 = (WORD1(v1596) * (uAddend ^ v1087)) ^ __ROR4__(v1087, 6) ^ v1086;
                                                              v1089 = (v1522[0] * __ROR4__(v1074 + v1088, 15)
                                                                     + __ROR4__(v1088, 30)) ^ v1087;
                                                              v1090 = (__ROR4__(v1089 + 1419157410, 14) * HIWORD(v1596)
                                                                     - __ROR4__(v1089, 24)) ^ v1088;
                                                              v1091 = (__ROR4__(v1090 ^ 0xAB69605E, 12) * uAddend) ^ __ROR4__(v1090, 10) ^ v1089;
                                                              v1092 = (v1091 >> 10) ^ (WORD1(v1596)
                                                                                     * (v1091 ^ HIWORD(v1596))) ^ v1090;
                                                              v1093 = (HIWORD(v1596) * (v1522[0] + __ROR4__(~v1092, 5))) ^ v1091;
                                                              v1094 = (v1093 - HIWORD(v1596)) ^ 0xAB69605E ^ v1092;
                                                              v1095 = ((v1094 >> 2)
                                                                     + __ROR4__(HIWORD(v1596) ^ v1094, 30) * uAddend) ^ v1093;
                                                              v1096 = (__ROR4__(v1095 - v1074, 6) * WORD1(v1596)
                                                                     + __ROR4__(v1095, 25)) ^ v1094;
                                                              v1097 = (v1522[0] * (uAddend ^ v1096) + __ROR4__(v1096, 9)) ^ v1095;
                                                              v1098 = (__ROR4__(WORD1(v1596) ^ v1097, 27)
                                                                     * HIWORD(v1596)
                                                                     + __ROR4__(v1097, 25)) ^ v1096;
                                                              v1099 = v1074 ^ v1098 ^ 0xAB69605E ^ v1097;
                                                              v1100 = (uAddend * (__ROR4__(v1099, 3) - WORD1(v1596))) ^ v1098;
                                                              v1101 = (v1522[0] * __ROR4__(v1100 - v1074, 1)
                                                                     - __ROR4__(v1100, 6)) ^ v1099;
                                                              v1102 = (__ROR4__(v1101 - 1419157410, 29) * HIWORD(v1596)
                                                                     + __ROR4__(v1101, 18)) ^ v1100;
                                                              v1103 = (__ROR4__(v1102 - 1419157410, 17) * uAddend
                                                                     - __ROR4__(v1102, 14)) ^ v1101;
                                                              v1104 = (v1103 >> 3) ^ (WORD1(v1596) * (v1522[0] ^ v1103)) ^ v1102;
                                                              v1069 = v1073 ^ (v1522[0] * __ROR4__(v1104 ^ v1074, 28)) ^ __ROR4__(v1104, 30) ^ v1103;
                                                              v1072 = v1077 ^ v1104;
                                                              *(v1075 - 4) = v1069;
                                                              *v1075 = v1072;
                                                              *(v1075 - 5) = BYTE1(v1069);
                                                              *(v1075 - 1) = BYTE1(v1072);
                                                              *(v1075 - 6) = (unsigned __int16)(v1069 >> 8) >> 8;
                                                              *(v1075 - 2) = (unsigned __int16)(v1072 >> 8) >> 8;
                                                              *(v1075 - 7) = __ROR4__(
                                                                               (((v1069 >> 8) | (v1069 << 24)) >> 8) | (((v1069 >> 8) | (v1069 << 24)) << 24),
                                                                               8);
                                                              *(v1075 - 3) = __ROR4__(
                                                                               (((v1072 >> 8) | (v1072 << 24)) >> 8) | (((v1072 >> 8) | (v1072 << 24)) << 24),
                                                                               8);
                                                              v1073 = v1079;
                                                              v1077 = v1080;
                                                              v1075 += 8;
                                                              --v1078;
                                                            }
                                                            while ( v1078 );
                                                            v1059 = v1513;
                                                            v22 = uAugend[0];
                                                            v3 = v1521[0];
                                                            v758 = puResult[0];
                                                          }
                                                          v1105 = 0LL;
                                                          for ( n = v1595; v1105 < v1593; ++v1105 )
                                                          {
                                                            v1059 ^= *(_BYTE *)(v1105 + v1595);
                                                          }
                                                          v1596 = dwBytes;
                                                          v1597 = Size;
                                                          LODWORD(v1518) = v1529[0];
                                                          LODWORD(uAddend) = v758;
                                                          v1522[0] = v3;
                                                          v1515[0] = v22;
                                                          ullAddend = v1533;
                                                          v1537 = k;
                                                          v1107 = Src;
                                                          v1108 = v1517;
                                                          puResult[0] = v758;
                                                          v1521[0] = v3;
                                                          uAugend[0] = v22;
                                                          if ( v1059 != *(_QWORD *)(v1593 + v1594) )
                                                          {
                                                            DirectUI::HFree((DirectUI *)v1595, (void *)Size);
                                                            v764 = 0LL;
                                                            goto LABEL_1355;
                                                          }
                                                          v1519[0] = 0;
                                                          v1594 = v1595;
                                                          if ( (unsigned int)v1593 < 4 )
                                                          {
                                                            k = v1537;
                                                            uAugend[0] = v22;
                                                            v1521[0] = v3;
                                                            puResult[0] = uAddend;
                                                            v970 = (void *)Size;
                                                            v1109 = dwBytes;
LABEL_1396:
                                                            v1529[0] = (unsigned int)v1518;
                                                            goto LABEL_1397;
                                                          }
                                                          v1528[0] = *(_DWORD *)v1595;
                                                          v1110 = RtlULongLongAdd(v1595, 4uLL, &v1594);
                                                          v1595 = v1111;
                                                          v1517 = v1112;
                                                          Src = v1113;
                                                          v1114 = v1537;
                                                          k = v1537;
                                                          v1115 = ullAddend;
                                                          v1533 = ullAddend;
                                                          v1116 = v1515[0];
                                                          uAugend[0] = v1515[0];
                                                          v1521[0] = v1522[0];
                                                          puResult[0] = uAddend;
                                                          v1529[0] = (unsigned int)v1518;
                                                          v970 = (void *)v1597;
                                                          dwBytes = v1596;
                                                          if ( v1110 < 0 )
                                                          {
                                                            goto LABEL_1398;
                                                          }
                                                          v1110 = RtlUIntAdd(0, 4u, v1519);
                                                          v1595 = n;
                                                          v1517 = v1108;
                                                          Src = v1107;
                                                          k = v1114;
                                                          v1533 = v1115;
                                                          uAugend[0] = v1116;
                                                          v1117 = v1522[0];
                                                          v1521[0] = v1522[0];
                                                          v1118 = uAddend;
                                                          puResult[0] = uAddend;
                                                          v1529[0] = (unsigned int)v1518;
                                                          dwBytes = v1596;
                                                          if ( v1110 < 0 )
                                                          {
                                                            goto LABEL_1398;
                                                          }
                                                          if ( (unsigned int)(v1593 - v1519[0]) < 4 )
                                                          {
                                                            goto LABEL_1364;
                                                          }
                                                          v1515[0] = *(_DWORD *)v1594;
                                                          v1110 = RtlULongLongAdd(v1594, 4uLL, &v1594);
                                                          v1595 = v1119;
                                                          v1517 = v1120;
                                                          Src = v1121;
                                                          k = v1114;
                                                          v1533 = v1115;
                                                          uAugend[0] = v1116;
                                                          v1521[0] = v1522[0];
                                                          puResult[0] = uAddend;
                                                          v1529[0] = (unsigned int)v1518;
                                                          dwBytes = v1596;
                                                          if ( v1110 < 0 )
                                                          {
                                                            goto LABEL_1398;
                                                          }
                                                          v1110 = RtlUIntAdd(v1519[0], 4u, v1519);
                                                          v1595 = n;
                                                          v1517 = v1108;
                                                          Src = v1107;
                                                          k = v1114;
                                                          v1533 = v1115;
                                                          uAugend[0] = v1116;
                                                          v1117 = v1522[0];
                                                          v1521[0] = v1522[0];
                                                          v1118 = uAddend;
                                                          puResult[0] = uAddend;
                                                          v1529[0] = (unsigned int)v1518;
                                                          dwBytes = v1596;
                                                          if ( v1110 < 0 )
                                                          {
                                                            goto LABEL_1398;
                                                          }
                                                          if ( (unsigned int)(v1593 - v1519[0]) < v1515[0] )
                                                          {
LABEL_1364:
                                                            k = v1114;
                                                            v1533 = v1115;
                                                            uAugend[0] = v1116;
                                                            v1521[0] = v1117;
                                                            puResult[0] = v1118;
                                                            v1529[0] = (unsigned int)v1518;
                                                            v1109 = v1596;
LABEL_1397:
                                                            v1595 = n;
                                                            v1517 = v1108;
                                                            Src = v1107;
                                                            v1110 = STATUS_DATA_ERROR;
                                                            dwBytes = v1109;
                                                            goto LABEL_1398;
                                                          }
                                                          v1110 = RtlUIntAdd(v1519[0], v1515[0], v1519);
                                                          v1595 = n;
                                                          v1517 = v1108;
                                                          Src = v1107;
                                                          k = v1114;
                                                          v1533 = v1115;
                                                          uAugend[0] = v1116;
                                                          v1521[0] = v1522[0];
                                                          puResult[0] = uAddend;
                                                          v1529[0] = (unsigned int)v1518;
                                                          dwBytes = v1596;
                                                          if ( v1110 < 0 )
                                                          {
LABEL_1398:
                                                            v764 = 0LL;
LABEL_1399:
                                                            v21 = v1110 | 0x10000000;
                                                            v1522[0] = v21;
LABEL_1190:
                                                            if ( !v970 )
                                                            {
LABEL_1192:
                                                              v972 = Src;
                                                              if ( Src )
                                                              {
                                                                v973 = (void *)*((_QWORD *)Src + 1);
                                                                if ( v973 )
                                                                {
                                                                  v974 = GetProcessHeap();
                                                                  HeapFree(v974, 0, v973);
                                                                  v972[1] = 0LL;
                                                                }
                                                                v975 = (void *)v972[3];
                                                                if ( v975 )
                                                                {
                                                                  v976 = GetProcessHeap();
                                                                  HeapFree(v976, 0, v975);
                                                                  v972[3] = 0LL;
                                                                }
                                                                v977 = (void *)v972[5];
                                                                if ( v977 )
                                                                {
                                                                  v978 = GetProcessHeap();
                                                                  HeapFree(v978, 0, v977);
                                                                  v972[5] = 0LL;
                                                                }
                                                                v979 = GetProcessHeap();
                                                                HeapFree(v979, 0, v972);
                                                                v764 = 0LL;
                                                              }
                                                              v980 = (void *)dwBytes;
                                                              if ( dwBytes )
                                                              {
                                                                v981 = GetProcessHeap();
                                                                HeapFree(v981, 0, v980);
                                                                v764 = 0LL;
                                                              }
                                                              v982 = (void *)v1530;
                                                              if ( v1530 )
                                                              {
                                                                v983 = GetProcessHeap();
                                                                HeapFree(v983, 0, v982);
                                                                v764 = 0LL;
                                                              }
                                                              v984 = (_QWORD *)v1517;
                                                              if ( v1517 )
                                                              {
                                                                v985 = *(void **)(v1517 + 8);
                                                                if ( v985 )
                                                                {
                                                                  v986 = GetProcessHeap();
                                                                  HeapFree(v986, 0, v985);
                                                                  v984[1] = 0LL;
                                                                }
                                                                v987 = (void *)v984[3];
                                                                if ( v987 )
                                                                {
                                                                  v988 = GetProcessHeap();
                                                                  HeapFree(v988, 0, v987);
                                                                  v984[3] = 0LL;
                                                                }
                                                                v989 = (void *)v984[5];
                                                                if ( v989 )
                                                                {
                                                                  v990 = GetProcessHeap();
                                                                  HeapFree(v990, 0, v989);
                                                                  v984[5] = 0LL;
                                                                }
                                                                v991 = GetProcessHeap();
                                                                HeapFree(v991, 0, v984);
                                                                v764 = 0LL;
                                                              }
                                                              v992 = (void *)v1595;
                                                              if ( v1595 )
                                                              {
                                                                v993 = GetProcessHeap();
                                                                HeapFree(v993, 0, v992);
                                                                v764 = 0LL;
                                                              }
                                                              if ( v21 < 0 )
                                                              {
                                                                goto LABEL_1218;
                                                              }
                                                              if ( !LODWORD(v1582[0]) )
                                                              {
LABEL_1216:
                                                                v21 = -1073425151;
LABEL_1217:
                                                                v1522[0] = v21;
LABEL_1218:
                                                                v22 = uAugend[0];
                                                                v3 = v1521[0];
                                                                v778 = (void *)k;
                                                                goto LABEL_948;
                                                              }
                                                              if ( (_DWORD *)v1582[1] == v764
                                                                || LODWORD(v1582[0]) <= (unsigned int)v764 )
                                                              {
                                                                goto LABEL_1402;
                                                              }
                                                              Size = v1582[1];
                                                              v21 = RtlULongLongAdd(v1582[1], 4uLL, &Size);
                                                              v1522[0] = v21;
                                                              if ( v21 < 0 )
                                                              {
                                                                goto LABEL_1218;
                                                              }
                                                              v1138 = (int *)Size;
                                                              if ( !v1136 )
                                                              {
                                                                v1138 = v764;
                                                              }
                                                              if ( v1136 != (_DWORD)v1137 )
                                                              {
                                                                goto LABEL_1408;
                                                              }
                                                              v21 = *v1138;
                                                              v1522[0] = v21;
                                                              if ( v21 == -805306333 )
                                                              {
                                                                LODWORD(v1518) = -2147024774;
                                                              }
                                                              else
                                                              {
                                                                LODWORD(v1518) = v21;
                                                                if ( v21 != -2147024774 )
                                                                {
                                                                  LODWORD(v1518) = v21;
                                                                  if ( v21 < 0 )
                                                                  {
                                                                    goto LABEL_1218;
                                                                  }
                                                                }
                                                              }
                                                              if ( LODWORD(v1582[0]) != 6 )
                                                              {
                                                                goto LABEL_1216;
                                                              }
                                                              if ( (_DWORD *)v1582[1] == v764 )
                                                              {
LABEL_1402:
                                                                v21 = -1073741811;
                                                                goto LABEL_1217;
                                                              }
                                                              v1139 = v1582[1];
                                                              Size = v1582[1];
                                                              v1140 = (int)v764;
                                                              while ( !v1140 )
                                                              {
                                                                v21 = RtlULongLongAdd(v1139, v1137, &Size);
                                                                v1522[0] = v21;
                                                                if ( v21 < 0 )
                                                                {
                                                                  v22 = uAugend[0];
                                                                  v3 = v1521[0];
                                                                  v778 = (void *)k;
                                                                  v764 = 0LL;
                                                                  goto LABEL_948;
                                                                }
                                                                v21 = RtlULongLongAdd(Size, v1141, &Size);
                                                                v1522[0] = v21;
                                                                v764 = 0LL;
                                                                if ( v21 < 0 )
                                                                {
                                                                  goto LABEL_1218;
                                                                }
                                                                v1140 = v1142 + 1;
                                                                v1139 = Size;
                                                              }
                                                              v21 = RtlULongLongAdd(v1139, v1137, &Size);
                                                              v1522[0] = v21;
                                                              if ( v21 < 0 )
                                                              {
                                                                v778 = (void *)k;
                                                                v22 = uAugend[0];
                                                                v3 = v1521[0];
                                                                v758 = puResult[0];
                                                                v1167 = v1529[0];
                                                                goto LABEL_1484;
                                                              }
                                                              v1144 = (SIZE_T *)Size;
                                                              if ( !v1143 )
                                                              {
                                                                v1144 = (SIZE_T *)v764;
                                                              }
                                                              if ( v1143 != 8 )
                                                              {
LABEL_1408:
                                                                v21 = -1073741789;
                                                                goto LABEL_1217;
                                                              }
                                                              Size = *v1144;
                                                              v819 = (void *)k;
                                                              v22 = uAugend[0];
                                                              v3 = v1521[0];
                                                              v758 = puResult[0];
                                                              if ( (_DWORD *)v1582[1] == v764 )
                                                              {
                                                                v21 = -1073741811;
LABEL_1471:
                                                                v1522[0] = v21;
                                                                goto LABEL_1472;
                                                              }
                                                              v1145 = (_DWORD *)v1582[1];
                                                              Src = (void *)v1582[1];
                                                              v1146 = (unsigned int)v764;
                                                              v1147 = v1529[0];
                                                              while ( v1146 < 2 )
                                                              {
                                                                LODWORD(uAddend) = *v1145;
                                                                v21 = RtlULongLongAdd(
                                                                        (ULONGLONG)v1145,
                                                                        4uLL,
                                                                        (ULONGLONG *)&Src);
                                                                v1522[0] = v21;
                                                                if ( v21 < 0 )
                                                                {
                                                                  goto LABEL_1458;
                                                                }
                                                                v21 = RtlULongLongAdd(
                                                                        (ULONGLONG)Src,
                                                                        (unsigned int)uAddend,
                                                                        (ULONGLONG *)&Src);
                                                                v1522[0] = v21;
                                                                if ( v21 < 0 )
                                                                {
                                                                  goto LABEL_1458;
                                                                }
                                                                v1146 = v1148 + 1;
                                                                v1145 = Src;
                                                              }
                                                              v21 = RtlULongLongAdd(
                                                                      (ULONGLONG)v1145,
                                                                      4uLL,
                                                                      (ULONGLONG *)&Src);
                                                              v1522[0] = v21;
                                                              if ( v21 >= 0 )
                                                              {
                                                                v1151 = Src;
                                                                if ( !v1150 )
                                                                {
                                                                  v1151 = 0LL;
                                                                }
                                                                if ( v1150 != 4 )
                                                                {
                                                                  goto LABEL_1456;
                                                                }
                                                                LODWORD(uAddend) = *v1151;
                                                                v1533 = v1149;
                                                                uAugend[0] = v22;
                                                                v1521[0] = v3;
                                                                puResult[0] = v758;
                                                                v1529[0] = v1147;
                                                                if ( !v1582[1] )
                                                                {
                                                                  goto LABEL_1437;
                                                                }
                                                                v1152 = (UINT *)v1582[1];
                                                                Src = (void *)v1582[1];
                                                                v1153 = 0;
                                                                while ( v1153 < 3 )
                                                                {
                                                                  v1515[0] = *v1152;
                                                                  v21 = RtlULongLongAdd(
                                                                          (ULONGLONG)v1152,
                                                                          4uLL,
                                                                          (ULONGLONG *)&Src);
                                                                  v1522[0] = v21;
                                                                  if ( v21 < 0 )
                                                                  {
                                                                    goto LABEL_1458;
                                                                  }
                                                                  v21 = RtlULongLongAdd(
                                                                          (ULONGLONG)Src,
                                                                          v1515[0],
                                                                          (ULONGLONG *)&Src);
                                                                  v1522[0] = v21;
                                                                  if ( v21 < 0 )
                                                                  {
                                                                    goto LABEL_1458;
                                                                  }
                                                                  v1153 = v1154 + 1;
                                                                  v1152 = (UINT *)Src;
                                                                }
                                                                v1515[0] = *v1152;
                                                                v21 = RtlULongLongAdd(
                                                                        (ULONGLONG)v1152,
                                                                        4uLL,
                                                                        (ULONGLONG *)&Src);
                                                                v1522[0] = v21;
                                                                if ( v21 < 0 )
                                                                {
                                                                  goto LABEL_1458;
                                                                }
                                                                v1156 = Src;
                                                                if ( !v1155 )
                                                                {
                                                                  v1156 = 0LL;
                                                                }
                                                                Src = v1156;
                                                                if ( !v1582[1] )
                                                                {
                                                                  goto LABEL_1437;
                                                                }
                                                                v1157 = (UINT *)v1582[1];
                                                                dwBytes = v1582[1];
                                                                v1158 = 0;
                                                                while ( v1158 < 4 )
                                                                {
                                                                  v1519[0] = *v1157;
                                                                  v21 = RtlULongLongAdd(
                                                                          (ULONGLONG)v1157,
                                                                          4uLL,
                                                                          &dwBytes);
                                                                  v1522[0] = v21;
                                                                  if ( v21 < 0 )
                                                                  {
                                                                    goto LABEL_1458;
                                                                  }
                                                                  v21 = RtlULongLongAdd(dwBytes, v1519[0], &dwBytes);
                                                                  v1522[0] = v21;
                                                                  if ( v21 < 0 )
                                                                  {
                                                                    goto LABEL_1458;
                                                                  }
                                                                  v1158 = v1159 + 1;
                                                                  v1157 = (UINT *)dwBytes;
                                                                }
                                                                v21 = RtlULongLongAdd((ULONGLONG)v1157, 4uLL, &dwBytes);
                                                                v1522[0] = v21;
                                                                if ( v21 < 0 )
                                                                {
                                                                  goto LABEL_1482;
                                                                }
                                                                v1161 = (UINT *)dwBytes;
                                                                if ( !v1160 )
                                                                {
                                                                  v1161 = 0LL;
                                                                }
                                                                if ( v1160 != 4 )
                                                                {
LABEL_1456:
                                                                  v21 = -1073741789;
                                                                  goto LABEL_1457;
                                                                }
                                                                v1519[0] = *v1161;
                                                                v1533 = v1149;
                                                                uAugend[0] = v22;
                                                                v1521[0] = v3;
                                                                puResult[0] = v758;
                                                                v1529[0] = v1147;
                                                                if ( !v1582[1] )
                                                                {
LABEL_1437:
                                                                  v21 = -1073741811;
LABEL_1457:
                                                                  v1522[0] = v21;
LABEL_1458:
                                                                  v778 = v819;
LABEL_1459:
                                                                  v764 = 0LL;
                                                                  goto LABEL_949;
                                                                }
                                                                v1162 = (UINT *)v1582[1];
                                                                dwBytes = v1582[1];
                                                                v1163 = 0;
                                                                while ( 1 )
                                                                {
                                                                  v1528[0] = v1163;
                                                                  LODWORD(ullAugend) = v1147;
                                                                  v1530 = v1149;
                                                                  v1517 = (SIZE_T)v819;
                                                                  if ( v1163 >= 5 )
                                                                  {
                                                                    break;
                                                                  }
                                                                  v21 = RtlULongLongAdd(
                                                                          (ULONGLONG)v1162,
                                                                          4uLL,
                                                                          &dwBytes);
                                                                  v1522[0] = v21;
                                                                  if ( v21 < 0 )
                                                                  {
                                                                    goto LABEL_1458;
                                                                  }
                                                                  v21 = RtlULongLongAdd(dwBytes, v1164, &dwBytes);
                                                                  v1522[0] = v21;
                                                                  if ( v21 < 0 )
                                                                  {
                                                                    goto LABEL_1458;
                                                                  }
                                                                  v1163 = v1528[0] + 1;
                                                                  v1162 = (UINT *)dwBytes;
                                                                }
                                                                v1528[0] = *v1162;
                                                                v21 = RtlULongLongAdd((ULONGLONG)v1162, 4uLL, &dwBytes);
                                                                v1522[0] = v21;
                                                                if ( v21 >= 0 )
                                                                {
                                                                  v1166 = (int *)dwBytes;
                                                                  v764 = 0LL;
                                                                  if ( !v1528[0] )
                                                                  {
                                                                    v1166 = 0LL;
                                                                  }
                                                                  if ( v1528[0] != 4 )
                                                                  {
                                                                    v21 = -1073741789;
                                                                    goto LABEL_1471;
                                                                  }
                                                                  if ( v1541 != Size )
                                                                  {
                                                                    v21 = -1073425151;
LABEL_1475:
                                                                    v1522[0] = v21;
                                                                    v778 = v819;
                                                                    v1533 = v1530;
                                                                    uAugend[0] = v22;
                                                                    v1521[0] = v3;
                                                                    puResult[0] = v758;
                                                                    v1529[0] = v1165;
                                                                    goto LABEL_949;
                                                                  }
                                                                  v1555 = *v1166;
                                                                  v1554 = uAddend;
                                                                  if ( v1519[0] > 4 || v1515[0] > 4 )
                                                                  {
                                                                    v21 = -2147024774;
                                                                    goto LABEL_1475;
                                                                  }
                                                                  memcpy_0((void *)j, Src, v1515[0]);
                                                                  v778 = (void *)v1517;
                                                                  v1533 = v1530;
                                                                  uAugend[0] = v22;
                                                                  v1521[0] = v3;
                                                                  puResult[0] = v758;
                                                                  v1167 = ullAugend;
                                                                  v1529[0] = ullAugend;
                                                                  v764 = 0LL;
                                                                  if ( !(_DWORD)v1518 )
                                                                  {
LABEL_949:
                                                                    v1581[1] = (unsigned int)v764;
                                                                    v1581[0] = (unsigned int)v764;
                                                                    k = *(_QWORD *)&v1581[2];
                                                                    if ( *(_QWORD *)&v1581[2] )
                                                                    {
                                                                      v779 = GetProcessHeap();
                                                                      HeapFree(v779, 0, (LPVOID)k);
                                                                      v764 = 0LL;
                                                                      *(_QWORD *)&v1581[2] = 0LL;
                                                                    }
                                                                    HIDWORD(v1582[0]) = (_DWORD)v764;
                                                                    LODWORD(v1582[0]) = (_DWORD)v764;
                                                                    k = v1582[1];
                                                                    if ( v1582[1] )
                                                                    {
                                                                      v780 = GetProcessHeap();
                                                                      HeapFree(v780, 0, (LPVOID)k);
                                                                      v764 = 0LL;
                                                                      v1582[1] = 0LL;
                                                                    }
                                                                    if ( (_DWORD *)v1533 != v764 )
                                                                    {
                                                                      v781 = GetProcessHeap();
                                                                      HeapFree(v781, 0, (LPVOID)v1533);
                                                                      v764 = 0LL;
                                                                    }
                                                                    if ( v778 )
                                                                    {
                                                                      v782 = GetProcessHeap();
                                                                      HeapFree(v782, 0, v778);
                                                                      v764 = 0LL;
                                                                    }
                                                                    if ( v21 < 0 )
                                                                    {
                                                                      v761 = v1512;
                                                                      goto LABEL_1860;
                                                                    }
                                                                    if ( v1555 == (_DWORD)v764 )
                                                                    {
                                                                      goto LABEL_1503;
                                                                    }
                                                                    v783 = v764;
                                                                    *(_OWORD *)v1583 = 0LL;
                                                                    *(_OWORD *)v1584 = 0LL;
                                                                    v784 = GetProcessHeap();
                                                                    v785 = HeapAlloc(v784, 8u, 0xA0uLL);
                                                                    lpMem = v785;
                                                                    v764 = 0LL;
                                                                    if ( v785 )
                                                                    {
                                                                      *v785 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                                                                      v785[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                                                                      v785[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                                                                      v785[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                                                                      v785[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                                                                      v785[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                                                                      v785[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                                                                      v785[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                                                                      v785[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                                                                      v785[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                                                                      LODWORD(v1512) = 160;
                                                                      k = (ULONGLONG)v785;
                                                                      v786 = GetProcessHeap();
                                                                      v787 = HeapAlloc(v786, 8u, 8uLL);
                                                                      v783 = v787;
                                                                      v1533 = (ULONGLONG)v787;
                                                                      v764 = 0LL;
                                                                      if ( v787 )
                                                                      {
                                                                        *v787 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                                                                        LODWORD(v1518) = 8;
                                                                        v1541 = (size_t)v787;
                                                                        Size = __rdtsc();
                                                                        LODWORD(uAddend) = 0;
                                                                        v1515[0] = 0;
                                                                        if ( RtlUIntAdd(4u, 4u, v1515) < 0 )
                                                                        {
                                                                          goto LABEL_1495;
                                                                        }
                                                                        if ( RtlUIntAdd(0, v1515[0], (UINT *)&uAddend) < 0 )
                                                                        {
                                                                          goto LABEL_1495;
                                                                        }
                                                                        v1515[0] = (unsigned int)v764;
                                                                        if ( RtlUIntAdd(v788, v1512, v1515) < 0 )
                                                                        {
                                                                          goto LABEL_1495;
                                                                        }
                                                                        if ( RtlUIntAdd(
                                                                               uAddend,
                                                                               v1515[0],
                                                                               (UINT *)&uAddend) < 0 )
                                                                        {
                                                                          goto LABEL_1495;
                                                                        }
                                                                        v1515[0] = (unsigned int)v764;
                                                                        if ( RtlUIntAdd(v790, v789, v1515) < 0 )
                                                                        {
                                                                          goto LABEL_1495;
                                                                        }
                                                                        if ( RtlUIntAdd(
                                                                               uAddend,
                                                                               v1515[0],
                                                                               (UINT *)&uAddend) < 0 )
                                                                        {
                                                                          goto LABEL_1495;
                                                                        }
                                                                        v1515[0] = (unsigned int)v764;
                                                                        if ( RtlUIntAdd(v791, (_DWORD)v764 + 8, v1515) < 0 )
                                                                        {
                                                                          goto LABEL_1495;
                                                                        }
                                                                        v792 = RtlUIntAdd(
                                                                                 uAddend,
                                                                                 v1515[0],
                                                                                 (UINT *)&uAddend);
                                                                        if ( (v793 | v792) < 0 )
                                                                        {
                                                                          goto LABEL_1495;
                                                                        }
                                                                        v1583[1] = uAddend;
                                                                        v794 = uAddend;
                                                                        v795 = GetProcessHeap();
                                                                        v796 = HeapAlloc(v795, 8u, v794);
                                                                        v764 = 0LL;
                                                                        if ( !v796 )
                                                                        {
                                                                          goto LABEL_1858;
                                                                        }
                                                                        *(_QWORD *)&v1583[2] = v796;
                                                                        v1583[0] = 0;
                                                                        dwBytes = 0LL;
                                                                        LODWORD(v1539) = 0;
                                                                        Src = v796;
                                                                        v783 = (void *)v1541;
                                                                        v1533 = v1541;
                                                                        lpMem = (LPVOID)k;
                                                                        LODWORD(uAddend) = 0;
                                                                        v1168 = RtlULongLongAdd(
                                                                                  (ULONGLONG)v796,
                                                                                  4uLL,
                                                                                  &v1539);
                                                                        if ( v1168 < 0
                                                                          || (unsigned __int64)(v1171 + 2) > *(_QWORD *)&v1583[2] + (unsigned __int64)v1583[1] )
                                                                        {
                                                                          goto LABEL_1494;
                                                                        }
                                                                        *v1171 = 4;
                                                                        *(_DWORD *)v1539 = 4;
                                                                        v1172 = ++v1583[0];
                                                                        Src = 0LL;
                                                                        LODWORD(v1532) = 0;
                                                                        if ( v1169 )
                                                                        {
                                                                          if ( !v1170 )
                                                                          {
                                                                            goto LABEL_1494;
                                                                          }
                                                                        }
                                                                        else if ( v1170 )
                                                                        {
LABEL_1494:
                                                                          v764 = 0LL;
                                                                          goto LABEL_1495;
                                                                        }
                                                                        if ( *(_QWORD *)&v1583[2] )
                                                                        {
                                                                          v1182 = *(UINT **)&v1583[2];
                                                                          v1541 = *(_QWORD *)&v1583[2];
                                                                          v1183 = 0;
                                                                          while ( 1 )
                                                                          {
                                                                            LODWORD(v1512) = v1183;
                                                                            k = (ULONGLONG)v1182;
                                                                            if ( v1183 >= v1172 )
                                                                            {
                                                                              break;
                                                                            }
                                                                            LODWORD(uAddend) = 0;
                                                                            if ( RtlUIntAdd(
                                                                                   4u,
                                                                                   *v1182,
                                                                                   (UINT *)&uAddend) < 0
                                                                              || RtlULongLongAdd(
                                                                                   k,
                                                                                   (unsigned int)uAddend,
                                                                                   &v1541) < 0 )
                                                                            {
                                                                              goto LABEL_1494;
                                                                            }
                                                                            v1183 = v1512 + 1;
                                                                            v1182 = (UINT *)v1541;
                                                                          }
                                                                          if ( RtlULongLongAdd(
                                                                                 (ULONGLONG)v1182,
                                                                                 4uLL,
                                                                                 &v1532) < 0
                                                                            || v1185 + k + 4 > *(_QWORD *)&v1583[2]
                                                                                             + (unsigned __int64)v1583[1] )
                                                                          {
                                                                            goto LABEL_1494;
                                                                          }
                                                                          *(_DWORD *)k = v1185;
                                                                          if ( v1184 )
                                                                          {
                                                                            memcpy_0((void *)v1532, v1184, v1185);
                                                                            v1181 = 4;
                                                                          }
                                                                        }
                                                                        else
                                                                        {
                                                                          LODWORD(v1512) = 0;
                                                                          v1180 = RtlUIntAdd(4u, v1170, (UINT *)&v1512);
                                                                          v764 = 0LL;
                                                                          if ( v1180 < 0
                                                                            || RtlUIntAdd(v1583[1], v1512, &v1583[1]) < 0 )
                                                                          {
                                                                            goto LABEL_1495;
                                                                          }
                                                                        }
                                                                        v1186 = ++v1583[0];
                                                                        v1541 = 0LL;
                                                                        LODWORD(v1542) = 0;
                                                                        if ( v783 )
                                                                        {
                                                                          if ( !(_DWORD)v1518 )
                                                                          {
                                                                            goto LABEL_1494;
                                                                          }
                                                                        }
                                                                        else if ( (_DWORD)v1518 )
                                                                        {
                                                                          goto LABEL_1494;
                                                                        }
                                                                        if ( *(_QWORD *)&v1583[2] )
                                                                        {
                                                                          v1189 = *(UINT **)&v1583[2];
                                                                          k = *(_QWORD *)&v1583[2];
                                                                          v1190 = 0;
                                                                          while ( 1 )
                                                                          {
                                                                            LODWORD(v1512) = v1190;
                                                                            if ( v1190 >= v1186 )
                                                                            {
                                                                              break;
                                                                            }
                                                                            LODWORD(v1518) = 0;
                                                                            if ( RtlUIntAdd(4u, *v1189, (UINT *)&v1518) < 0
                                                                              || RtlULongLongAdd(
                                                                                   v1191,
                                                                                   (unsigned int)v1518,
                                                                                   &k) < 0 )
                                                                            {
                                                                              goto LABEL_1494;
                                                                            }
                                                                            v1190 = v1512 + 1;
                                                                            v1189 = (UINT *)k;
                                                                          }
                                                                          if ( RtlULongLongAdd(
                                                                                 (ULONGLONG)v1189,
                                                                                 4uLL,
                                                                                 &v1542) < 0 )
                                                                          {
                                                                            goto LABEL_1494;
                                                                          }
                                                                          v1194 = v1192;
                                                                          if ( (unsigned __int64)v1193 + v1192 + 4 > *(_QWORD *)&v1583[2] + (unsigned __int64)v1583[1] )
                                                                          {
                                                                            goto LABEL_1494;
                                                                          }
                                                                          *v1193 = v1192;
                                                                          v764 = 0LL;
                                                                          if ( v783 )
                                                                          {
                                                                            memcpy_0((void *)v1542, v783, v1194);
                                                                            v764 = 0LL;
                                                                          }
                                                                          v1188 = 4;
                                                                        }
                                                                        else
                                                                        {
                                                                          LODWORD(v1512) = 0;
                                                                          v1187 = RtlUIntAdd(
                                                                                    v1181,
                                                                                    (UINT)v1518,
                                                                                    (UINT *)&v1512);
                                                                          v764 = 0LL;
                                                                          if ( v1187 < 0
                                                                            || RtlUIntAdd(v1583[1], v1512, &v1583[1]) < 0 )
                                                                          {
                                                                            goto LABEL_1495;
                                                                          }
                                                                        }
                                                                        v1195 = ++v1583[0];
                                                                        v1541 = 0LL;
                                                                        LODWORD(v1542) = 0;
                                                                        if ( *(_DWORD **)&v1583[2] == v764 )
                                                                        {
                                                                          LODWORD(v1512) = (_DWORD)v764;
                                                                          if ( RtlUIntAdd(v1188, 8u, (UINT *)&v1512) < 0
                                                                            || RtlUIntAdd(v1583[1], v1512, &v1583[1]) < 0 )
                                                                          {
                                                                            goto LABEL_1495;
                                                                          }
                                                                          ++v1583[0];
                                                                        }
                                                                        else
                                                                        {
                                                                          v1197 = *(UINT **)&v1583[2];
                                                                          k = *(_QWORD *)&v1583[2];
                                                                          v1198 = 0;
                                                                          while ( v1198 < v1195 )
                                                                          {
                                                                            LODWORD(v1512) = 0;
                                                                            if ( RtlUIntAdd(4u, *v1197, (UINT *)&v1512) < 0 )
                                                                            {
                                                                              goto LABEL_1494;
                                                                            }
                                                                            v1200 = RtlULongLongAdd(
                                                                                      v1199,
                                                                                      (unsigned int)v1512,
                                                                                      &k);
                                                                            v764 = 0LL;
                                                                            if ( v1200 < 0 )
                                                                            {
                                                                              goto LABEL_1495;
                                                                            }
                                                                            v1198 = v1201 + 1;
                                                                            v1197 = (UINT *)k;
                                                                          }
                                                                          if ( RtlULongLongAdd(
                                                                                 (ULONGLONG)v1197,
                                                                                 4uLL,
                                                                                 &v1542) < 0
                                                                            || (unsigned __int64)(v764 + 3) > *(_QWORD *)&v1583[2] + (unsigned __int64)v1583[1] )
                                                                          {
                                                                            goto LABEL_1494;
                                                                          }
                                                                          *v764 = 8;
                                                                          *(_QWORD *)v1542 = Size;
                                                                          ++v1583[0];
                                                                          LODWORD(v764) = 0;
                                                                        }
                                                                        LODWORD(v1512) = (_DWORD)v764;
                                                                        if ( RtlUIntAdd(v1196, v1196, (UINT *)&v1512) < 0 )
                                                                        {
                                                                          goto LABEL_1495;
                                                                        }
                                                                        LODWORD(v1518) = (_DWORD)v764;
                                                                        if ( RtlUIntAdd(v1202, 8u, (UINT *)&v1518) < 0
                                                                          || RtlUIntAdd(
                                                                               v1203,
                                                                               (UINT)v1518,
                                                                               (UINT *)&v1512) < 0 )
                                                                        {
                                                                          goto LABEL_1495;
                                                                        }
                                                                        k = (ULONGLONG)v764;
                                                                        LODWORD(v1518) = (_DWORD)v764;
                                                                        v1541 = (size_t)v764;
                                                                        Size = (SIZE_T)v764;
                                                                        LODWORD(uAddend) = (_DWORD)v764;
                                                                        Src = v764;
                                                                        v1515[0] = (unsigned int)v764;
                                                                        dwBytes = (SIZE_T)v764;
                                                                        v1530 = (ULONGLONG)v764;
                                                                        v1517 = __rdtsc();
                                                                        v1559 = 8;
                                                                        v1204 = RtlUIntAdd(8u, v1583[1], &v1559);
                                                                        if ( v1204 < 0 )
                                                                        {
LABEL_1561:
                                                                          v1215 = v1204 | 0x10000000;
                                                                          if ( v1215 < 0 )
                                                                          {
                                                                            goto LABEL_1727;
                                                                          }
                                                                          v1517 = (SIZE_T)v764;
                                                                          v1216 = k;
                                                                          if ( k )
                                                                          {
                                                                            if ( !v1205
                                                                              || (v1595 = v1205 + 8LL,
                                                                                  v1217 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v1595),
                                                                                  (v1594 = v1217) == 0) )
                                                                            {
                                                                              v1215 = -805306367;
                                                                              goto LABEL_1638;
                                                                            }
                                                                            v1218 = 0;
                                                                            LOBYTE(v1513) = 0;
                                                                            v1219 = 0LL;
                                                                            if ( (_DWORD)v1518 )
                                                                            {
                                                                              do
                                                                              {
                                                                                v1218 ^= *(_BYTE *)(v1219 + v1216);
                                                                                ++v1219;
                                                                              }
                                                                              while ( v1219 < (unsigned int)v1518 );
                                                                              LOBYTE(v1513) = v1218;
                                                                            }
                                                                            v1593 = 0xC81ECB17B1B54A58uLL;
                                                                            v1220 = v1216;
                                                                            v1597 = v1217;
                                                                            v1519[0] = 0;
                                                                            v1528[0] = -1;
                                                                            LODWORD(ullAugend) = 0;
                                                                            v1221 = 0;
                                                                            ullAddend = (unsigned __int8)v1518 & 7;
                                                                            if ( ((unsigned __int8)v1518 & 7) == 0 )
                                                                            {
LABEL_1583:
                                                                              v1596 = (unsigned __int64)(unsigned int)v1518 >> 3;
                                                                              if ( v1596 )
                                                                              {
                                                                                LODWORD(pullResult) = HIDWORD(v1593) ^ 0xB1B54A58;
                                                                                v1597 = v1217 + 7;
                                                                                v1234 = (unsigned __int8 *)(v1220 + 2);
                                                                                v1235 = v1519[0];
                                                                                v1236 = v1528[0];
                                                                                v1237 = ullAugend;
                                                                                v1238 = v1596;
                                                                                v1239 = HIDWORD(v1593) ^ 0xB1B54A58;
                                                                                v1240 = WORD2(v1593);
                                                                                do
                                                                                {
                                                                                  v1241 = v1234[1] | ((*v1234 | ((*(v1234 - 1) | (*(v1234 - 2) << 8)) << 8)) << 8);
                                                                                  v1242 = v1234[5] | ((v1234[4] | ((v1234[3] | (v1234[2] << 8)) << 8)) << 8);
                                                                                  v1243 = v1242 ^ v1236;
                                                                                  v1596 = (ULONGLONG)(v1234 + 8);
                                                                                  v1244 = v1241 ^ HIDWORD(v1593) ^ (v1243 - 19032) ^ v1235;
                                                                                  v1245 = (__ROR4__(
                                                                                             v1244 ^ HIDWORD(v1593),
                                                                                             15)
                                                                                         * WORD1(v1593)
                                                                                         + __ROR4__(v1244, 7)) ^ v1243;
                                                                                  v1246 = (__ROR4__(
                                                                                             v1245 - 1313519016,
                                                                                             9)
                                                                                         * v1240
                                                                                         - __ROR4__(v1245, 10)) ^ v1244;
                                                                                  v1247 = (__ROR4__(v1246 ^ v1240, 28)
                                                                                         * HIWORD(v1593)
                                                                                         + __ROR4__(v1246, 27)) ^ v1245;
                                                                                  v1248 = (HIDWORD(v1593)
                                                                                         - (v1247 ^ 0xB1B54A58)) ^ v1246;
                                                                                  v1249 = (WORD1(v1593)
                                                                                         * (v1248 - 19032)
                                                                                         - (v1248 >> 6)) ^ v1247;
                                                                                  v1250 = (19032
                                                                                         * (v1240 ^ __ROR4__(v1249, 15))) ^ v1248;
                                                                                  v1251 = (v1240
                                                                                         * (HIWORD(v1593)
                                                                                          + __ROR4__(~v1250, 3))) ^ v1249;
                                                                                  v1252 = (v1251 - 19032 - HIDWORD(v1593)) ^ v1250;
                                                                                  v1253 = (WORD1(v1593)
                                                                                         * (v1252 ^ HIWORD(v1593))) ^ __ROR4__(v1252, 10) ^ v1251;
                                                                                  v1254 = (__ROR4__(v1253 ^ 0x4A58, 26)
                                                                                         * v1240) ^ __ROR4__(v1253, 3) ^ v1252;
                                                                                  v1255 = (19032
                                                                                         * (__ROR4__(v1254, 15)
                                                                                          - HIWORD(v1593))) ^ v1253;
                                                                                  v1256 = (v1255 >> 15) ^ (19032 * ((8 * (v1255 - v1240)) | ((v1255 - v1240) >> 29))) ^ (v1255 >> 1) ^ (19032 * (v1255 ^ HIWORD(v1593))) ^ v1254;
                                                                                  v1257 = (WORD1(v1593)
                                                                                         * (v1256 - v1240)
                                                                                         - (v1256 >> 13)) ^ v1255;
                                                                                  v1258 = (__ROR4__(
                                                                                             -1313519016 - v1257,
                                                                                             9)
                                                                                         * v1240) ^ __ROR4__(v1257, 11) ^ v1256;
                                                                                  v1259 = (v1258
                                                                                         - HIWORD(v1593)
                                                                                         + 1313519016) ^ v1257;
                                                                                  v1260 = (19032
                                                                                         * (v1259 ^ WORD1(v1593))
                                                                                         - __ROR4__(v1259, 7)) ^ v1258;
                                                                                  v1261 = (__ROR4__(
                                                                                             v1260 ^ HIWORD(v1593),
                                                                                             28)
                                                                                         * WORD1(v1593)
                                                                                         - __ROR4__(v1260, 16)) ^ v1259;
                                                                                  v1262 = (__ROR4__(
                                                                                             -1313519016 - v1261,
                                                                                             10)
                                                                                         * v1240
                                                                                         + __ROR4__(v1261, 4)) ^ v1260;
                                                                                  v1263 = (__ROR4__(
                                                                                             v1262 + 1313519016,
                                                                                             4)
                                                                                         * HIWORD(v1593)) ^ __ROR4__(v1262, 9) ^ v1261;
                                                                                  v1264 = (19032
                                                                                         * __ROR4__(
                                                                                             v1263 ^ HIDWORD(v1593),
                                                                                             24)
                                                                                         - __ROR4__(v1263, 30)) ^ v1262;
                                                                                  v1265 = (__ROR4__(
                                                                                             HIDWORD(v1593) - v1264,
                                                                                             11)
                                                                                         * WORD1(v1593)
                                                                                         - __ROR4__(v1264, 12)) ^ v1263;
                                                                                  v1266 = (v1265 >> 8) ^ (v1240 * (v1265 ^ WORD1(v1593))) ^ v1264;
                                                                                  v1267 = v1266 ^ v1239 ^ v1265;
                                                                                  v1235 = v1221 ^ v1266;
                                                                                  v1236 = v1237 ^ v1267;
                                                                                  v1268 = (_BYTE *)v1597;
                                                                                  *(_BYTE *)(v1597 - 4) = v1235;
                                                                                  *v1268 = v1236;
                                                                                  *(v1268 - 5) = BYTE1(v1235);
                                                                                  *(v1268 - 1) = BYTE1(v1236);
                                                                                  *(v1268 - 6) = (unsigned __int16)(v1235 >> 8) >> 8;
                                                                                  *(v1268 - 2) = (unsigned __int16)(v1236 >> 8) >> 8;
                                                                                  *(v1268 - 7) = __ROR4__(
                                                                                                   (((v1235 >> 8) | (v1235 << 24)) >> 8) | (((v1235 >> 8) | (v1235 << 24)) << 24),
                                                                                                   8);
                                                                                  *(v1268 - 3) = __ROR4__(
                                                                                                   (((v1236 >> 8) | (v1236 << 24)) >> 8) | (((v1236 >> 8) | (v1236 << 24)) << 24),
                                                                                                   8);
                                                                                  v1221 = v1241;
                                                                                  v1237 = v1242;
                                                                                  v1597 += 8LL;
                                                                                  --v1238;
                                                                                  v1234 = (unsigned __int8 *)v1596;
                                                                                }
                                                                                while ( v1238 );
                                                                                v1218 = v1513;
                                                                                v21 = v1522[0];
                                                                                v22 = uAugend[0];
                                                                                v3 = v1521[0];
                                                                                v758 = puResult[0];
                                                                                v1216 = k;
                                                                              }
                                                                              *(_QWORD *)(v1594 + (unsigned int)v1518) = v1218;
                                                                              v1269 = GetProcessHeap();
                                                                              v1270 = HeapAlloc(v1269, 8u, 0x30uLL);
                                                                              if ( v1270 )
                                                                              {
                                                                                *(_DWORD *)v1270 = v1595;
                                                                                v1271 = GetProcessHeap();
                                                                                v1272 = HeapAlloc(
                                                                                          v1271,
                                                                                          8u,
                                                                                          (unsigned int)v1595);
                                                                                if ( v1272 )
                                                                                {
                                                                                  v1270[1] = v1272;
                                                                                  memcpy_0(
                                                                                    v1272,
                                                                                    (const void *)v1594,
                                                                                    (unsigned int)v1595);
                                                                                  v1595 = (ULONGLONG)v1270;
                                                                                  k = v1216;
                                                                                  v1593 = v1216;
                                                                                  uAugend[0] = v1529[0];
                                                                                  v1596 = (ULONGLONG)lpMem;
                                                                                  v1597 = v1533;
                                                                                  *((_DWORD *)v1270 + 4) = 160;
                                                                                  v1273 = GetProcessHeap();
                                                                                  v1274 = HeapAlloc(v1273, 8u, 0xA0uLL);
                                                                                  if ( v1274 )
                                                                                  {
                                                                                    v1270[3] = v1274;
                                                                                    k = v1216;
                                                                                    v1529[0] = uAugend[0];
                                                                                    lpMem = (LPVOID)v1596;
                                                                                    v1533 = v1597;
                                                                                    v1275 = (_OWORD *)v1270[3];
                                                                                    *v1275 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                                                                    v1275[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                                                                    v1275[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                                                                    v1275[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                                                                    v1275[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                                                                    v1275[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                                                                    v1275[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                                                                    v1275[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                                                                    v1275[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                                                                    v1275[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                                                                    *((_DWORD *)v1270 + 8) = 8;
                                                                                    v1276 = GetProcessHeap();
                                                                                    v1277 = HeapAlloc(v1276, 8u, 8uLL);
                                                                                    if ( v1277 )
                                                                                    {
                                                                                      v1270[5] = v1277;
                                                                                      v1278 = 0;
                                                                                      *v1277 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                                                                      v1283 = (size_t)v1270;
                                                                                      v1517 = 0LL;
LABEL_1604:
                                                                                      v1284 = v1529[0];
                                                                                      puResult[0] = v758;
                                                                                      v1521[0] = v3;
                                                                                      uAugend[0] = v22;
                                                                                      v1541 = v1283;
                                                                                      v1285 = GetProcessHeap();
                                                                                      HeapFree(v1285, 0, (LPVOID)v1594);
                                                                                      v1286 = v1517;
                                                                                      if ( v1517 )
                                                                                      {
                                                                                        v1595 = *(_QWORD *)(v1517 + 8);
                                                                                        if ( v1595 )
                                                                                        {
                                                                                          v1287 = GetProcessHeap();
                                                                                          HeapFree(
                                                                                            v1287,
                                                                                            0,
                                                                                            (LPVOID)v1595);
                                                                                          v1286 = v1517;
                                                                                          *(_QWORD *)(v1517 + 8) = 0LL;
                                                                                        }
                                                                                        v1595 = *(_QWORD *)(v1286 + 24);
                                                                                        if ( v1595 )
                                                                                        {
                                                                                          v1288 = GetProcessHeap();
                                                                                          HeapFree(
                                                                                            v1288,
                                                                                            0,
                                                                                            (LPVOID)v1595);
                                                                                          v1286 = v1517;
                                                                                          *(_QWORD *)(v1517 + 24) = 0LL;
                                                                                        }
                                                                                        v1595 = *(_QWORD *)(v1286 + 40);
                                                                                        if ( v1595 )
                                                                                        {
                                                                                          v1289 = GetProcessHeap();
                                                                                          HeapFree(
                                                                                            v1289,
                                                                                            0,
                                                                                            (LPVOID)v1595);
                                                                                          *(_QWORD *)(v1517 + 40) = 0LL;
                                                                                        }
                                                                                        v1290 = GetProcessHeap();
                                                                                        HeapFree(
                                                                                          v1290,
                                                                                          0,
                                                                                          (LPVOID)v1517);
                                                                                        v1291 = (UINT *)v1541;
                                                                                        v1292 = v1533;
                                                                                        v1293 = lpMem;
                                                                                        uAugend[0] = v22;
                                                                                        v1521[0] = v3;
                                                                                        puResult[0] = v758;
                                                                                        v1529[0] = v1284;
                                                                                        v1294 = k;
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v1292 = v1533;
                                                                                        v1293 = lpMem;
                                                                                        v1291 = (UINT *)v1541;
                                                                                        v1294 = k;
                                                                                      }
                                                                                      v1517 = v1294;
                                                                                      LODWORD(v1518) = v1284;
                                                                                      v1595 = (ULONGLONG)v1293;
                                                                                      v1594 = v1292;
                                                                                      v1593 = (ULONGLONG)v1291;
                                                                                      v1215 = v1278 | 0x10000000;
                                                                                      if ( v1215 < 0 )
                                                                                      {
                                                                                        goto LABEL_1636;
                                                                                      }
                                                                                      v1560 = 0;
                                                                                      LODWORD(pullResult) = 4;
                                                                                      v1296 = RtlUIntAdd(
                                                                                                4u,
                                                                                                *v1291,
                                                                                                (UINT *)&pullResult);
                                                                                      if ( v1296 < 0
                                                                                        || (v1296 = RtlUIntAdd(pullResult, v1295, (UINT *)&pullResult),
                                                                                            v1296 < 0)
                                                                                        || (v1296 = RtlUIntAdd(pullResult, *(_DWORD *)(v1297 + 16), (UINT *)&pullResult),
                                                                                            v1296 < 0)
                                                                                        || (v1296 = RtlUIntAdd(pullResult, 4u, (UINT *)&pullResult),
                                                                                            v1296 < 0)
                                                                                        || (v1296 = RtlUIntAdd(pullResult, *(_DWORD *)(v1298 + 32), (UINT *)&pullResult),
                                                                                            v1296 < 0) )
                                                                                      {
                                                                                        v1311 = Size;
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v1560 = pullResult;
                                                                                        v1299 = pullResult;
                                                                                        v1300 = GetProcessHeap();
                                                                                        v1301 = HeapAlloc(
                                                                                                  v1300,
                                                                                                  8u,
                                                                                                  v1299);
                                                                                        v1302 = v1301;
                                                                                        v764 = 0LL;
                                                                                        if ( !v1301 )
                                                                                        {
                                                                                          v1215 = -805306345;
                                                                                          goto LABEL_1727;
                                                                                        }
                                                                                        v1596 = (ULONGLONG)v1301;
                                                                                        *v1301 = *(_DWORD *)v1541;
                                                                                        v1296 = RtlULongLongAdd(
                                                                                                  (ULONGLONG)v1301,
                                                                                                  4uLL,
                                                                                                  &v1596);
                                                                                        v1304 = v1302;
                                                                                        if ( v1296 < 0 )
                                                                                        {
                                                                                          goto LABEL_1627;
                                                                                        }
                                                                                        memcpy_0(
                                                                                          (void *)v1596,
                                                                                          v1303[1],
                                                                                          *(unsigned int *)v1303);
                                                                                        v1296 = RtlULongLongAdd(
                                                                                                  v1596,
                                                                                                  *(unsigned int *)v1541,
                                                                                                  &v1596);
                                                                                        v1304 = v1302;
                                                                                        if ( v1296 < 0 )
                                                                                        {
                                                                                          goto LABEL_1627;
                                                                                        }
                                                                                        v1306 = v1596;
                                                                                        *(_DWORD *)v1596 = *(_DWORD *)(v1305 + 16);
                                                                                        v1296 = RtlULongLongAdd(
                                                                                                  v1306,
                                                                                                  4uLL,
                                                                                                  &v1596);
                                                                                        v1304 = v1302;
                                                                                        if ( v1296 < 0 )
                                                                                        {
                                                                                          goto LABEL_1627;
                                                                                        }
                                                                                        memcpy_0(
                                                                                          (void *)v1596,
                                                                                          *(const void **)(v1307 + 24),
                                                                                          *(unsigned int *)(v1307 + 16));
                                                                                        v1296 = RtlULongLongAdd(
                                                                                                  v1596,
                                                                                                  *(unsigned int *)(v1541 + 16),
                                                                                                  &v1596);
                                                                                        v1304 = v1302;
                                                                                        if ( v1296 < 0
                                                                                          || (v1309 = v1596,
                                                                                              *(_DWORD *)v1596 = *(_DWORD *)(v1308 + 32),
                                                                                              v1296 = RtlULongLongAdd(v1309, 4uLL, &v1596),
                                                                                              v1304 = v1302,
                                                                                              v1296 < 0)
                                                                                          || (memcpy_0(
                                                                                                (void *)v1596,
                                                                                                *(const void **)(v1310 + 40),
                                                                                                *(unsigned int *)(v1310 + 32)),
                                                                                              v1296 = RtlULongLongAdd(v1596, *(unsigned int *)(v1541 + 32), &v1596),
                                                                                              v1304 = v1302,
                                                                                              v1296 < 0) )
                                                                                        {
LABEL_1627:
                                                                                          if ( v1304 )
                                                                                          {
                                                                                            v1312 = GetProcessHeap();
                                                                                            HeapFree(v1312, 0, v1302);
                                                                                          }
                                                                                          v1311 = Size;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v1311 = (SIZE_T)v1302;
                                                                                          Size = (SIZE_T)v1302;
                                                                                          LODWORD(uAddend) = v1560;
                                                                                        }
                                                                                        v1284 = (unsigned int)v1518;
                                                                                      }
                                                                                      v1595 = v1311;
                                                                                      v1215 = v1296 | 0x10000000;
                                                                                      if ( v1215 < 0 )
                                                                                      {
LABEL_1635:
                                                                                        v1294 = k;
LABEL_1636:
                                                                                        v764 = 0LL;
                                                                                        goto LABEL_1637;
                                                                                      }
                                                                                      LODWORD(v1518) = 0;
                                                                                      v1561 = 8;
                                                                                      v1313 = RtlUIntAdd(
                                                                                                8u,
                                                                                                v1512,
                                                                                                &v1561);
                                                                                      v1215 = v1316 | v1313;
                                                                                      if ( (v1316 | v1313) < 0 )
                                                                                      {
                                                                                        v764 = 0LL;
                                                                                        goto LABEL_1727;
                                                                                      }
                                                                                      v1317 = (v1561 + 7) & 0xFFFFFFF8;
                                                                                      if ( v1317 < v1561 )
                                                                                      {
                                                                                        v1215 = -1073741675;
                                                                                        goto LABEL_1635;
                                                                                      }
                                                                                      v1562 = (v1561 + 7) & 0xFFFFFFF8;
                                                                                      Size = v1314;
                                                                                      k = v1517;
                                                                                      v1529[0] = v1284;
                                                                                      puResult[0] = v758;
                                                                                      v1521[0] = v3;
                                                                                      uAugend[0] = v22;
                                                                                      lpMem = v1315;
                                                                                      v1533 = v1594;
                                                                                      v1541 = v1593;
                                                                                      v1215 = RtlUIntAdd(
                                                                                                v1317,
                                                                                                8u,
                                                                                                &v1562);
                                                                                      if ( v1215 < 0 )
                                                                                      {
                                                                                        goto LABEL_1635;
                                                                                      }
                                                                                      v1541 = v1349;
                                                                                      v1533 = v1347;
                                                                                      lpMem = v1348;
                                                                                      uAugend[0] = v22;
                                                                                      v1521[0] = v3;
                                                                                      puResult[0] = v758;
                                                                                      v1529[0] = v1284;
                                                                                      v1350 = v1517;
                                                                                      k = v1517;
                                                                                      Size = v1595;
                                                                                      if ( !*(_QWORD *)&v1583[2] )
                                                                                      {
                                                                                        v1215 = -1073741811;
                                                                                        goto LABEL_1635;
                                                                                      }
                                                                                      v1541 = v1349;
                                                                                      v1533 = v1347;
                                                                                      lpMem = v1348;
                                                                                      uAugend[0] = v22;
                                                                                      v1521[0] = v3;
                                                                                      puResult[0] = v758;
                                                                                      v1529[0] = v1284;
                                                                                      v764 = 0LL;
                                                                                      if ( v1583[0] <= 1 )
                                                                                      {
                                                                                        v1215 = -1073741811;
                                                                                        v1294 = k;
                                                                                        goto LABEL_1637;
                                                                                      }
                                                                                      v1351 = *(UINT **)&v1583[2];
                                                                                      v1517 = *(_QWORD *)&v1583[2];
                                                                                      v1352 = 0;
                                                                                      k = v1350;
                                                                                      v1353 = 4LL;
                                                                                      while ( 1 )
                                                                                      {
                                                                                        LODWORD(v1512) = v1352;
                                                                                        if ( v1352 )
                                                                                        {
                                                                                          break;
                                                                                        }
                                                                                        v1215 = RtlULongLongAdd(
                                                                                                  (ULONGLONG)v1351,
                                                                                                  v1353,
                                                                                                  &v1517);
                                                                                        if ( v1215 < 0 )
                                                                                        {
                                                                                          goto LABEL_1635;
                                                                                        }
                                                                                        v1215 = RtlULongLongAdd(
                                                                                                  v1517,
                                                                                                  v1354,
                                                                                                  &v1517);
                                                                                        v764 = 0LL;
                                                                                        if ( v1215 < 0 )
                                                                                        {
                                                                                          goto LABEL_1727;
                                                                                        }
                                                                                        v1352 = v1512 + 1;
                                                                                        v1351 = (UINT *)v1517;
                                                                                      }
                                                                                      v1355 = *v1351;
                                                                                      v1215 = RtlULongLongAdd(
                                                                                                (ULONGLONG)v1351,
                                                                                                v1353,
                                                                                                &v1517);
                                                                                      if ( v1215 < 0 )
                                                                                      {
                                                                                        goto LABEL_1727;
                                                                                      }
                                                                                      Size = v1356;
                                                                                      if ( *(_DWORD **)&v1583[2] == v764
                                                                                        || (Size = v1356, v1583[0] <= 2) )
                                                                                      {
                                                                                        v1215 = -1073741811;
                                                                                        goto LABEL_1727;
                                                                                      }
                                                                                      v1357 = *(_QWORD *)&v1583[2];
                                                                                      v1517 = *(_QWORD *)&v1583[2];
                                                                                      while ( (unsigned int)v764 < 2 )
                                                                                      {
                                                                                        v1215 = RtlULongLongAdd(
                                                                                                  v1357,
                                                                                                  4uLL,
                                                                                                  &v1517);
                                                                                        if ( v1215 < 0 )
                                                                                        {
                                                                                          goto LABEL_1635;
                                                                                        }
                                                                                        v1215 = RtlULongLongAdd(
                                                                                                  v1517,
                                                                                                  v1358,
                                                                                                  &v1517);
                                                                                        if ( v1215 < 0 )
                                                                                        {
                                                                                          goto LABEL_1635;
                                                                                        }
                                                                                        LODWORD(v764) = v1359 + 1;
                                                                                        v1357 = v1517;
                                                                                      }
                                                                                      v1215 = RtlULongLongAdd(
                                                                                                v1357,
                                                                                                4uLL,
                                                                                                &v1517);
                                                                                      if ( v1215 < 0 )
                                                                                      {
                                                                                        goto LABEL_1635;
                                                                                      }
                                                                                      Size = v1360;
                                                                                      LODWORD(v1512) = 4;
                                                                                      v1215 = RtlUIntAdd(
                                                                                                4u,
                                                                                                v1562,
                                                                                                (UINT *)&v1512);
                                                                                      if ( v1215 < 0
                                                                                        || (v1215 = RtlUIntAdd(v1512, v1361, (UINT *)&v1512),
                                                                                            v1215 < 0)
                                                                                        || (v1215 = RtlUIntAdd(v1512, v1355, (UINT *)&v1512),
                                                                                            v1215 < 0)
                                                                                        || (v1215 = RtlUIntAdd(v1512, 4u, (UINT *)&v1512),
                                                                                            v1215 < 0) )
                                                                                      {
                                                                                        v764 = 0LL;
                                                                                        goto LABEL_1727;
                                                                                      }
                                                                                      v1215 = RtlUIntAdd(
                                                                                                v1512,
                                                                                                v1362,
                                                                                                (UINT *)&v1512);
                                                                                      v764 = 0LL;
                                                                                      if ( v1215 >= 0 )
                                                                                      {
                                                                                        Size = v1363;
                                                                                        if ( (unsigned int)v1512 > 0x400000 )
                                                                                        {
                                                                                          v1215 = -2147418113;
                                                                                          goto LABEL_1727;
                                                                                        }
                                                                                        v1515[0] = v1512;
                                                                                        v1364 = v1512;
                                                                                        v1365 = GetProcessHeap();
                                                                                        v1366 = HeapAlloc(
                                                                                                  v1365,
                                                                                                  8u,
                                                                                                  v1364);
                                                                                        v1367 = Src;
                                                                                        v764 = 0LL;
                                                                                        if ( v1366 )
                                                                                        {
                                                                                          v1367 = v1366;
                                                                                        }
                                                                                        Src = v1367;
                                                                                        v1215 = v1366 != 0LL
                                                                                              ? 0x10000000
                                                                                              : -805306345;
                                                                                        if ( !v1366 )
                                                                                        {
                                                                                          goto LABEL_1727;
                                                                                        }
                                                                                        v1591 = 0LL;
                                                                                        v1592 = 0LL;
                                                                                        v1571 = 0LL;
                                                                                        if ( !Size || !v1367 )
                                                                                        {
                                                                                          v1215 = -2147024809;
                                                                                          goto LABEL_1727;
                                                                                        }
                                                                                        *(_QWORD *)&v1591 = Size;
                                                                                        LODWORD(v1592) = uAddend;
                                                                                        *((_QWORD *)&v1591 + 1) = v1367;
                                                                                        *(_QWORD *)((char *)&v1592 + 4) = v1515[0];
                                                                                        if ( GetModuleHandleExW(
                                                                                               1u,
                                                                                               L"ntdll.dll",
                                                                                               &v1571)
                                                                                          && (v1369 = GetProcAddress(v1571, "NtQuerySystemInformation")) != 0LL )
                                                                                        {
                                                                                          v1370 = v1369(134LL, &v1591);
                                                                                          v1215 = v1370 | 0x10000000;
                                                                                          if ( v1370 >= 0 )
                                                                                          {
                                                                                            v1371 = DWORD1(v1592);
                                                                                            v764 = 0LL;
LABEL_1730:
                                                                                            v1372 = 0LL;
                                                                                            v1517 = 0LL;
                                                                                            LODWORD(v1512) = 0;
                                                                                            v1595 = (ULONGLONG)Src;
                                                                                            if ( v1371 < 4 )
                                                                                            {
LABEL_1731:
                                                                                              v1215 = -805306306;
                                                                                              goto LABEL_1727;
                                                                                            }
                                                                                            LODWORD(v1518) = *(_DWORD *)Src;
                                                                                            v1373 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, &v1595);
                                                                                            if ( v1373 >= 0 )
                                                                                            {
                                                                                              v1373 = RtlUIntAdd(0, 4u, (UINT *)&v1512);
                                                                                              if ( v1373 >= 0 )
                                                                                              {
                                                                                                if ( v1374 - (int)v1512 < (unsigned int)v1375 )
                                                                                                {
LABEL_1735:
                                                                                                  v1215 = -805306306;
                                                                                                  goto LABEL_1635;
                                                                                                }
                                                                                                v1594 = v1595;
                                                                                                v1593 = v1375;
                                                                                                v1373 = RtlULongLongAdd(v1595, v1375, &v1595);
                                                                                                if ( v1373 >= 0 )
                                                                                                {
                                                                                                  v1373 = RtlUIntAdd(v1512, v1376, (UINT *)&v1512);
                                                                                                  v764 = 0LL;
                                                                                                  if ( v1373 < 0 )
                                                                                                  {
                                                                                                    goto LABEL_1782;
                                                                                                  }
                                                                                                  if ( (unsigned int)(v1377 - v1512) < 4 )
                                                                                                  {
                                                                                                    goto LABEL_1731;
                                                                                                  }
                                                                                                  LODWORD(uAddend) = *(_DWORD *)v1595;
                                                                                                  v1373 = RtlULongLongAdd(v1595, 4uLL, &v1595);
                                                                                                  if ( v1373 < 0 )
                                                                                                  {
                                                                                                    goto LABEL_1782;
                                                                                                  }
                                                                                                  v1373 = RtlUIntAdd(v1512, (_DWORD)v764 + 4, (UINT *)&v1512);
                                                                                                  if ( v1373 < 0 )
                                                                                                  {
                                                                                                    goto LABEL_1782;
                                                                                                  }
                                                                                                  if ( v1378 - (int)v1512 < (unsigned int)v1379 )
                                                                                                  {
                                                                                                    goto LABEL_1731;
                                                                                                  }
                                                                                                  v1596 = v1595;
                                                                                                  v1597 = v1379;
                                                                                                  v1373 = RtlULongLongAdd(v1595, (unsigned int)v1379, &v1595);
                                                                                                  if ( v1373 < 0 )
                                                                                                  {
                                                                                                    goto LABEL_1782;
                                                                                                  }
                                                                                                  v1373 = RtlUIntAdd(v1512, v1380, (UINT *)&v1512);
                                                                                                  if ( v1373 < 0 )
                                                                                                  {
                                                                                                    goto LABEL_1782;
                                                                                                  }
                                                                                                  if ( (unsigned int)(v1381 - v1512) < 4 )
                                                                                                  {
                                                                                                    goto LABEL_1731;
                                                                                                  }
                                                                                                  v1515[0] = *(_DWORD *)v1595;
                                                                                                  v1373 = RtlULongLongAdd(v1595, 4uLL, &v1595);
                                                                                                  if ( v1373 >= 0 )
                                                                                                  {
                                                                                                    v1373 = RtlUIntAdd(v1512, 4u, (UINT *)&v1512);
                                                                                                    if ( v1373 >= 0 )
                                                                                                    {
                                                                                                      if ( v1382 - (int)v1512 < v1383 )
                                                                                                      {
                                                                                                        goto LABEL_1735;
                                                                                                      }
                                                                                                      v1373 = RtlUIntAdd(v1512, v1383, (UINT *)&v1512);
                                                                                                      if ( v1373 >= 0 )
                                                                                                      {
                                                                                                        if ( v1384 != (_DWORD)v1512 || (unsigned int)(v1385 + v1386 + (_DWORD)v1518) + 12LL != v1384 )
                                                                                                        {
                                                                                                          goto LABEL_1735;
                                                                                                        }
                                                                                                        v1387 = GetProcessHeap();
                                                                                                        v1388 = HeapAlloc(v1387, 8u, 0x30uLL);
                                                                                                        v1389 = (SIZE_T)v1388;
                                                                                                        dwBytes = (SIZE_T)v1388;
                                                                                                        v764 = 0LL;
                                                                                                        if ( !v1388 )
                                                                                                        {
                                                                                                          v1373 = STATUS_NO_MEMORY;
LABEL_1773:
                                                                                                          v1405 = 0LL;
                                                                                                          dwBytes = 0LL;
                                                                                                          if ( v1372 )
                                                                                                          {
                                                                                                            dwBytes = v1372[1];
                                                                                                            if ( dwBytes )
                                                                                                            {
                                                                                                              v1406 = GetProcessHeap();
                                                                                                              HeapFree(v1406, 0, (LPVOID)dwBytes);
                                                                                                              v1372[1] = 0LL;
                                                                                                            }
                                                                                                            dwBytes = v1372[3];
                                                                                                            if ( dwBytes )
                                                                                                            {
                                                                                                              v1407 = GetProcessHeap();
                                                                                                              HeapFree(v1407, 0, (LPVOID)dwBytes);
                                                                                                              v1372[3] = 0LL;
                                                                                                            }
                                                                                                            dwBytes = v1372[5];
                                                                                                            if ( dwBytes )
                                                                                                            {
                                                                                                              v1408 = GetProcessHeap();
                                                                                                              HeapFree(v1408, 0, (LPVOID)dwBytes);
                                                                                                              v1372[5] = 0LL;
                                                                                                            }
                                                                                                            v1409 = GetProcessHeap();
                                                                                                            HeapFree(v1409, 0, v1372);
                                                                                                            v764 = 0LL;
                                                                                                            v1405 = 0LL;
                                                                                                            dwBytes = 0LL;
                                                                                                          }
LABEL_1783:
                                                                                                          v1215 = v1373 | 0x10000000;
                                                                                                          if ( v1215 < 0 )
                                                                                                          {
                                                                                                            goto LABEL_1727;
                                                                                                          }
                                                                                                          if ( !v1405 || (v1410 = *((_QWORD *)v1405 + 1), (v1517 = v1410) == 0) || *v1405 == (_DWORD)v764 )
                                                                                                          {
                                                                                                            v1215 = -805306355;
                                                                                                            goto LABEL_1727;
                                                                                                          }
                                                                                                          v1411 = *v1405 - 8LL;
                                                                                                          v1595 = v1411;
                                                                                                          v1412 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)v1411);
                                                                                                          v1530 = v1412;
                                                                                                          v764 = 0LL;
                                                                                                          if ( !v1412 )
                                                                                                          {
LABEL_1812:
                                                                                                            v1215 = -805306367;
                                                                                                            v1530 = 0LL;
                                                                                                            goto LABEL_1727;
                                                                                                          }
                                                                                                          v1413 = 0;
                                                                                                          LOBYTE(v1513) = 0;
                                                                                                          v1594 = 0x7F1137FAB69605ELL;
                                                                                                          v1414 = v1410;
                                                                                                          v1593 = v1410;
                                                                                                          v1596 = v1412;
                                                                                                          v1597 = v1411 & 7;
                                                                                                          if ( (v1411 & 7) == 0 )
                                                                                                          {
                                                                                                            v1428 = 0;
                                                                                                            v1427 = 0;
                                                                                                            v1423 = 0;
LABEL_1804:
                                                                                                            if ( v1595 >> 3 )
                                                                                                            {
                                                                                                              v1429 = HIDWORD(v1594);
                                                                                                              LODWORD(v1512) = WORD2(v1594);
                                                                                                              LODWORD(v1518) = 24670;
                                                                                                              LODWORD(uAddend) = HIDWORD(v1594) ^ 0xAB69605E;
                                                                                                              v1430 = (_BYTE *)(v1412 + 7);
                                                                                                              v1431 = (unsigned __int8 *)(v1414 + 2);
                                                                                                              v1432 = v1595 >> 3;
                                                                                                              v1433 = HIDWORD(v1594) ^ 0xAB69605E;
                                                                                                              do
                                                                                                              {
                                                                                                                v1434 = v1431[1] | ((*v1431 | ((*(v1431 - 1) | (*(v1431 - 2) << 8)) << 8)) << 8);
                                                                                                                v1435 = v1431[5] | ((v1431[4] | ((v1431[3] | (v1431[2] << 8)) << 8)) << 8);
                                                                                                                v1436 = v1434 ^ v1423;
                                                                                                                v1431 += 8;
                                                                                                                v1437 = v1436 ^ v1429 ^ 0xAB69605E ^ v1435 ^ v1427;
                                                                                                                v1438 = (__ROR4__(v1437 + 1419157410, 27) * v1512 + __ROR4__(v1437, 22)) ^ v1436;
                                                                                                                v1439 = (__ROR4__(v1429 + v1438, 9) * WORD1(v1594) - __ROR4__(v1438, 30)) ^ v1437;
                                                                                                                v1440 = ((_DWORD)v1518 * (v1439 - v1512) - (v1439 >> 13)) ^ v1438;
                                                                                                                v1441 = (__ROR4__(v1440 ^ WORD1(v1594), 26) * HIWORD(v1594) - __ROR4__(v1440, 30)) ^ v1439;
                                                                                                                v1442 = (v1429 - (v1441 ^ 0xAB69605E)) ^ v1440;
                                                                                                                v1443 = (WORD1(v1594) * (v1442 ^ v1512)) ^ __ROR4__(v1442, 6) ^ v1441;
                                                                                                                v1444 = (__ROR4__(v1429 + v1443, 15) * (_DWORD)v1518 + __ROR4__(v1443, 30)) ^ v1442;
                                                                                                                v1445 = (__ROR4__(v1444 + 1419157410, 14) * HIWORD(v1594) - __ROR4__(v1444, 24)) ^ v1443;
                                                                                                                v1446 = (__ROR4__(v1445 ^ 0xAB69605E, 12) * v1512) ^ __ROR4__(v1445, 10) ^ v1444;
                                                                                                                v1447 = (v1446 >> 10) ^ (WORD1(v1594) * (v1446 ^ HIWORD(v1594))) ^ v1445;
                                                                                                                v1448 = (HIWORD(v1594) * ((_DWORD)v1518 + __ROR4__(~v1447, 5))) ^ v1446;
                                                                                                                v1449 = (v1448 - HIWORD(v1594)) ^ 0xAB69605E ^ v1447;
                                                                                                                v1450 = ((v1449 >> 2) + __ROR4__(v1449 ^ HIWORD(v1594), 30) * v1512) ^ v1448;
                                                                                                                v1451 = (__ROR4__(v1450 - v1429, 6) * WORD1(v1594) + __ROR4__(v1450, 25)) ^ v1449;
                                                                                                                v1452 = ((_DWORD)v1518 * (v1451 ^ v1512) + __ROR4__(v1451, 9)) ^ v1450;
                                                                                                                v1453 = (__ROR4__(v1452 ^ WORD1(v1594), 27) * HIWORD(v1594) + __ROR4__(v1452, 25)) ^ v1451;
                                                                                                                v1454 = v1433 ^ v1453 ^ v1452;
                                                                                                                v1455 = (v1512 * (__ROR4__(v1454, 3) - WORD1(v1594))) ^ v1453;
                                                                                                                v1456 = (__ROR4__(v1455 - v1429, 1) * (_DWORD)v1518 - __ROR4__(v1455, 6)) ^ v1454;
                                                                                                                v1457 = (HIWORD(v1594) * __ROR4__(v1456 - 1419157410, 29) + __ROR4__(v1456, 18)) ^ v1455;
                                                                                                                v1458 = (v1512 * __ROR4__(v1457 - 1419157410, 17) - __ROR4__(v1457, 14)) ^ v1456;
                                                                                                                v1459 = (v1458 >> 3) ^ (WORD1(v1594) * (v1458 ^ (unsigned int)v1518)) ^ v1457;
                                                                                                                v1423 = v1428 ^ ((_DWORD)v1518 * __ROR4__(v1459 ^ v1429, 28)) ^ __ROR4__(v1459, 30) ^ v1458;
                                                                                                                v1427 = v1564 ^ v1459;
                                                                                                                *(v1430 - 4) = v1423;
                                                                                                                *v1430 = v1427;
                                                                                                                *(v1430 - 5) = BYTE1(v1423);
                                                                                                                *(v1430 - 1) = BYTE1(v1427);
                                                                                                                *(v1430 - 6) = (unsigned __int16)(v1423 >> 8) >> 8;
                                                                                                                *(v1430 - 2) = (unsigned __int16)(v1427 >> 8) >> 8;
                                                                                                                *(v1430 - 7) = __ROR4__((((v1423 >> 8) | (v1423 << 24)) >> 8) | (((v1423 >> 8) | (v1423 << 24)) << 24), 8);
                                                                                                                *(v1430 - 3) = __ROR4__((((v1427 >> 8) | (v1427 << 24)) >> 8) | (((v1427 >> 8) | (v1427 << 24)) << 24), 8);
                                                                                                                v1428 = v1434;
                                                                                                                v1564 = v1435;
                                                                                                                v1430 += 8;
                                                                                                                --v1432;
                                                                                                              }
                                                                                                              while ( v1432 );
                                                                                                              v1413 = v1513;
                                                                                                              v21 = v1522[0];
                                                                                                              v22 = uAugend[0];
                                                                                                              v3 = v1521[0];
                                                                                                              v758 = puResult[0];
                                                                                                            }
                                                                                                            v1460 = 0LL;
                                                                                                            for ( ii = v1530;
                                                                                                                  v1460 < v1595;
                                                                                                                  ++v1460 )
                                                                                                            {
                                                                                                              v1413 ^= *(_BYTE *)(v1460 + v1530);
                                                                                                            }
                                                                                                            v1594 = Size;
                                                                                                            v1593 = k;
                                                                                                            LODWORD(v1512) = v1529[0];
                                                                                                            LODWORD(v1518) = v758;
                                                                                                            v1462 = v1533;
                                                                                                            v1463 = v1541;
                                                                                                            v1464 = dwBytes;
                                                                                                            puResult[0] = v758;
                                                                                                            v1521[0] = v3;
                                                                                                            uAugend[0] = v22;
                                                                                                            v1465 = lpMem;
                                                                                                            if ( v1413 != *(_QWORD *)(v1595 + v1517) )
                                                                                                            {
                                                                                                              DirectUI::HFree((DirectUI *)v1530, (void *)k);
                                                                                                              v764 = 0LL;
                                                                                                              goto LABEL_1812;
                                                                                                            }
                                                                                                            v1515[0] = 0;
                                                                                                            v1517 = v1530;
                                                                                                            if ( (unsigned int)v1595 < 4 )
                                                                                                            {
                                                                                                              uAugend[0] = v22;
                                                                                                              v1521[0] = v3;
                                                                                                              puResult[0] = (unsigned int)v1518;
                                                                                                              v1529[0] = v1512;
                                                                                                              v1294 = k;
                                                                                                              v1466 = Size;
LABEL_1818:
                                                                                                              k = v1294;
                                                                                                              v1533 = v1462;
                                                                                                              v1541 = v1463;
                                                                                                              dwBytes = v1464;
                                                                                                              v1530 = ii;
                                                                                                              v1467 = STATUS_DATA_ERROR;
                                                                                                              Size = v1466;
LABEL_1819:
                                                                                                              v764 = 0LL;
LABEL_1820:
                                                                                                              v1215 = v1467 | 0x10000000;
LABEL_1637:
                                                                                                              if ( !v1294 )
                                                                                                              {
LABEL_1639:
                                                                                                                v1319 = (_QWORD *)v1541;
                                                                                                                if ( v1541 )
                                                                                                                {
                                                                                                                  v1320 = *(void **)(v1541 + 8);
                                                                                                                  if ( v1320 )
                                                                                                                  {
                                                                                                                    v1321 = GetProcessHeap();
                                                                                                                    HeapFree(v1321, 0, v1320);
                                                                                                                    v1319[1] = 0LL;
                                                                                                                  }
                                                                                                                  v1322 = (void *)v1319[3];
                                                                                                                  if ( v1322 )
                                                                                                                  {
                                                                                                                    v1323 = GetProcessHeap();
                                                                                                                    HeapFree(v1323, 0, v1322);
                                                                                                                    v1319[3] = 0LL;
                                                                                                                  }
                                                                                                                  v1324 = (void *)v1319[5];
                                                                                                                  if ( v1324 )
                                                                                                                  {
                                                                                                                    v1325 = GetProcessHeap();
                                                                                                                    HeapFree(v1325, 0, v1324);
                                                                                                                    v1319[5] = 0LL;
                                                                                                                  }
                                                                                                                  v1326 = GetProcessHeap();
                                                                                                                  HeapFree(v1326, 0, v1319);
                                                                                                                  v764 = 0LL;
                                                                                                                }
                                                                                                                v1327 = (void *)Size;
                                                                                                                if ( Size )
                                                                                                                {
                                                                                                                  v1328 = GetProcessHeap();
                                                                                                                  HeapFree(v1328, 0, v1327);
                                                                                                                  v764 = 0LL;
                                                                                                                }
                                                                                                                v1329 = Src;
                                                                                                                if ( Src )
                                                                                                                {
                                                                                                                  v1330 = GetProcessHeap();
                                                                                                                  HeapFree(v1330, 0, v1329);
                                                                                                                  v764 = 0LL;
                                                                                                                }
                                                                                                                v1331 = (_QWORD *)dwBytes;
                                                                                                                if ( dwBytes )
                                                                                                                {
                                                                                                                  v1332 = *(void **)(dwBytes + 8);
                                                                                                                  if ( v1332 )
                                                                                                                  {
                                                                                                                    v1333 = GetProcessHeap();
                                                                                                                    HeapFree(v1333, 0, v1332);
                                                                                                                    v1331[1] = 0LL;
                                                                                                                  }
                                                                                                                  v1334 = (void *)v1331[3];
                                                                                                                  if ( v1334 )
                                                                                                                  {
                                                                                                                    v1335 = GetProcessHeap();
                                                                                                                    HeapFree(v1335, 0, v1334);
                                                                                                                    v1331[3] = 0LL;
                                                                                                                  }
                                                                                                                  v1336 = (void *)v1331[5];
                                                                                                                  if ( v1336 )
                                                                                                                  {
                                                                                                                    v1337 = GetProcessHeap();
                                                                                                                    HeapFree(v1337, 0, v1336);
                                                                                                                    v1331[5] = 0LL;
                                                                                                                  }
                                                                                                                  v1338 = GetProcessHeap();
                                                                                                                  HeapFree(v1338, 0, v1331);
                                                                                                                  v764 = 0LL;
                                                                                                                }
                                                                                                                v1339 = (void *)v1530;
                                                                                                                if ( v1530 )
                                                                                                                {
                                                                                                                  v1340 = GetProcessHeap();
                                                                                                                  HeapFree(v1340, 0, v1339);
                                                                                                                  v764 = 0LL;
                                                                                                                }
                                                                                                                if ( v1215 >= 0 )
                                                                                                                {
                                                                                                                  if ( LODWORD(v1584[0]) )
                                                                                                                  {
                                                                                                                    v1341 = (_DWORD *)v1584[1];
                                                                                                                    if ( v1584[1] )
                                                                                                                    {
                                                                                                                      k = v1584[1];
                                                                                                                      if ( RtlULongLongAdd(v1584[1], 4uLL, &k) >= 0 )
                                                                                                                      {
                                                                                                                        v1344 = (_DWORD *)k;
                                                                                                                        if ( *v1341 == (_DWORD)v764 )
                                                                                                                        {
                                                                                                                          v1344 = v764;
                                                                                                                        }
                                                                                                                        if ( *v1341 == (_DWORD)v1343 && *v1344 >= (int)v764 && v1341 && v1342 > 1 )
                                                                                                                        {
                                                                                                                          for ( k = (ULONGLONG)v1341;
                                                                                                                                ;
                                                                                                                                v1341 = (_DWORD *)k )
                                                                                                                          {
                                                                                                                            v1345 = RtlULongLongAdd((ULONGLONG)v1341, v1343, &k);
                                                                                                                            if ( v1346 || v1345 < 0 || RtlULongLongAdd(k, (unsigned int)*v1341, &k) < 0 )
                                                                                                                            {
                                                                                                                              break;
                                                                                                                            }
                                                                                                                          }
                                                                                                                        }
                                                                                                                      }
                                                                                                                    }
                                                                                                                  }
                                                                                                                }
                                                                                                                goto LABEL_1858;
                                                                                                              }
LABEL_1638:
                                                                                                              v1318 = GetProcessHeap();
                                                                                                              HeapFree(v1318, 0, (LPVOID)k);
                                                                                                              v764 = 0LL;
                                                                                                              goto LABEL_1639;
                                                                                                            }
                                                                                                            v1519[0] = *(_DWORD *)v1530;
                                                                                                            v1467 = RtlULongLongAdd(v1530, 4uLL, &v1517);
                                                                                                            v1530 = v1468;
                                                                                                            dwBytes = v1469;
                                                                                                            v1541 = v1470;
                                                                                                            v1533 = v1462;
                                                                                                            v1471 = v1465;
                                                                                                            lpMem = v1465;
                                                                                                            v1472 = v22;
                                                                                                            uAugend[0] = v22;
                                                                                                            v1473 = v3;
                                                                                                            v1521[0] = v3;
                                                                                                            v1474 = (unsigned int)v1518;
                                                                                                            puResult[0] = (unsigned int)v1518;
                                                                                                            v1529[0] = v1512;
                                                                                                            v1294 = v1593;
                                                                                                            k = v1593;
                                                                                                            Size = v1594;
                                                                                                            if ( v1467 < 0 )
                                                                                                            {
                                                                                                              goto LABEL_1819;
                                                                                                            }
                                                                                                            v1467 = RtlUIntAdd(0, 4u, v1515);
                                                                                                            v1530 = v1475;
                                                                                                            dwBytes = v1476;
                                                                                                            v1541 = v1477;
                                                                                                            v1533 = v1462;
                                                                                                            lpMem = v1471;
                                                                                                            uAugend[0] = v1472;
                                                                                                            v1521[0] = v1473;
                                                                                                            puResult[0] = v1474;
                                                                                                            v1529[0] = v1512;
                                                                                                            v1294 = v1593;
                                                                                                            k = v1593;
                                                                                                            Size = v1594;
                                                                                                            if ( v1467 < 0 )
                                                                                                            {
                                                                                                              goto LABEL_1819;
                                                                                                            }
                                                                                                            if ( (unsigned int)(v1595 - v1515[0]) < 4 )
                                                                                                            {
                                                                                                              v1467 = STATUS_DATA_ERROR;
                                                                                                              v1530 = v1475;
                                                                                                              dwBytes = v1476;
                                                                                                              v1541 = v1477;
                                                                                                              v1533 = v1462;
                                                                                                              lpMem = v1471;
                                                                                                              uAugend[0] = v1472;
                                                                                                              v1521[0] = v1473;
                                                                                                              puResult[0] = v1474;
                                                                                                              v1529[0] = v1512;
                                                                                                              v1294 = v1593;
                                                                                                              k = v1593;
                                                                                                              Size = v1594;
                                                                                                              goto LABEL_1819;
                                                                                                            }
                                                                                                            LODWORD(v1518) = *(_DWORD *)v1517;
                                                                                                            v1467 = RtlULongLongAdd(v1517, 4uLL, &v1517);
                                                                                                            v1530 = v1478;
                                                                                                            dwBytes = v1479;
                                                                                                            v1541 = v1480;
                                                                                                            v1533 = v1462;
                                                                                                            lpMem = v1471;
                                                                                                            uAugend[0] = v1472;
                                                                                                            v1521[0] = v1473;
                                                                                                            puResult[0] = v1474;
                                                                                                            v1529[0] = v1512;
                                                                                                            v1294 = v1593;
                                                                                                            k = v1593;
                                                                                                            Size = v1594;
                                                                                                            if ( v1467 < 0 )
                                                                                                            {
                                                                                                              goto LABEL_1819;
                                                                                                            }
                                                                                                            v1467 = RtlUIntAdd(v1515[0], 4u, v1515);
                                                                                                            v1530 = ii;
                                                                                                            dwBytes = v1464;
                                                                                                            v1541 = v1463;
                                                                                                            v1533 = v1462;
                                                                                                            lpMem = v1471;
                                                                                                            uAugend[0] = v1472;
                                                                                                            v1521[0] = v1473;
                                                                                                            puResult[0] = v1474;
                                                                                                            v1481 = v1512;
                                                                                                            v1529[0] = v1512;
                                                                                                            v1482 = v1593;
                                                                                                            v1294 = v1593;
                                                                                                            k = v1593;
                                                                                                            Size = v1594;
                                                                                                            if ( v1467 < 0 )
                                                                                                            {
                                                                                                              goto LABEL_1819;
                                                                                                            }
                                                                                                            if ( (int)v1595 - v1515[0] < (unsigned int)v1518 )
                                                                                                            {
                                                                                                              goto LABEL_1828;
                                                                                                            }
                                                                                                            v1467 = RtlUIntAdd(v1515[0], (UINT)v1518, v1515);
                                                                                                            v1530 = ii;
                                                                                                            dwBytes = v1464;
                                                                                                            v1541 = v1463;
                                                                                                            v1533 = v1462;
                                                                                                            lpMem = v1471;
                                                                                                            uAugend[0] = v1472;
                                                                                                            v1521[0] = v1473;
                                                                                                            puResult[0] = v1474;
                                                                                                            v1481 = v1512;
                                                                                                            v1529[0] = v1512;
                                                                                                            v1482 = v1593;
                                                                                                            v1294 = v1593;
                                                                                                            k = v1593;
                                                                                                            Size = v1594;
                                                                                                            if ( v1467 < 0 )
                                                                                                            {
                                                                                                              goto LABEL_1819;
                                                                                                            }
                                                                                                            v1596 = (unsigned int)v1518;
                                                                                                            if ( ii + (unsigned int)v1595 < (unsigned int)v1518 + v1517 || (unsigned int)v1595 + ii - v1596 - v1517 >= 8 )
                                                                                                            {
LABEL_1828:
                                                                                                              lpMem = v1471;
                                                                                                              uAugend[0] = v1472;
                                                                                                              v1521[0] = v1473;
                                                                                                              puResult[0] = v1474;
                                                                                                              v1529[0] = v1481;
                                                                                                              v1294 = v1482;
                                                                                                              v1466 = v1594;
                                                                                                              goto LABEL_1818;
                                                                                                            }
                                                                                                            v1597 = 0LL;
                                                                                                            ullAddend = 0LL;
                                                                                                            v1537 = 0LL;
                                                                                                            v1467 = 0;
                                                                                                            LODWORD(uAddend) = 0;
                                                                                                            v1530 = ii;
                                                                                                            dwBytes = v1464;
                                                                                                            v1541 = v1463;
                                                                                                            v1533 = v1462;
                                                                                                            lpMem = v1471;
                                                                                                            uAugend[0] = v1472;
                                                                                                            v1521[0] = v1473;
                                                                                                            puResult[0] = v1474;
                                                                                                            v1529[0] = v1512;
                                                                                                            k = v1593;
                                                                                                            Size = v1594;
                                                                                                            if ( v1517 )
                                                                                                            {
                                                                                                              v1467 = RtlULongLongAdd(v1517, v1596, &v1597);
                                                                                                              v1530 = v1484;
                                                                                                              dwBytes = v1485;
                                                                                                              v1541 = v1486;
                                                                                                              v1533 = v1462;
                                                                                                              lpMem = v1471;
                                                                                                              uAugend[0] = v1472;
                                                                                                              v1521[0] = v1473;
                                                                                                              puResult[0] = v1474;
                                                                                                              v1529[0] = v1512;
                                                                                                              k = v1593;
                                                                                                              Size = v1594;
                                                                                                              if ( v1467 < 0 )
                                                                                                              {
                                                                                                                goto LABEL_1853;
                                                                                                              }
                                                                                                              v1530 = v1484;
                                                                                                              dwBytes = v1485;
                                                                                                              v1541 = v1486;
                                                                                                              v1533 = v1462;
                                                                                                              lpMem = v1471;
                                                                                                              uAugend[0] = v1472;
                                                                                                              v1521[0] = v1473;
                                                                                                              puResult[0] = v1474;
                                                                                                              v1529[0] = v1512;
                                                                                                              k = v1593;
                                                                                                              Size = v1594;
                                                                                                              v1487 = v1597;
                                                                                                              v1488 = v1483;
                                                                                                              while ( v1488 < v1487 )
                                                                                                              {
                                                                                                                v1467 = RtlULongLongAdd(v1488, 4uLL, &ullAddend);
                                                                                                                if ( v1467 < 0 )
                                                                                                                {
                                                                                                                  goto LABEL_1853;
                                                                                                                }
                                                                                                                if ( ullAddend > v1490 )
                                                                                                                {
                                                                                                                  goto LABEL_1842;
                                                                                                                }
                                                                                                                LODWORD(v1512) = v1491;
                                                                                                                v1467 = RtlUIntAdd(4u, *v1489, (UINT *)&v1512);
                                                                                                                if ( v1467 < 0 )
                                                                                                                {
                                                                                                                  goto LABEL_1843;
                                                                                                                }
                                                                                                                v1467 = RtlULongLongAdd(v1492, (unsigned int)v1512, &v1537);
                                                                                                                if ( v1467 < 0 )
                                                                                                                {
                                                                                                                  goto LABEL_1853;
                                                                                                                }
                                                                                                                v1488 = v1537;
                                                                                                                if ( v1537 > v1487 )
                                                                                                                {
                                                                                                                  goto LABEL_1842;
                                                                                                                }
                                                                                                                LODWORD(uAddend) = uAddend + 1;
                                                                                                              }
                                                                                                              if ( v1488 != v1487 )
                                                                                                              {
LABEL_1842:
                                                                                                                v1467 = STATUS_INVALID_PARAMETER;
LABEL_1843:
                                                                                                                v1294 = k;
                                                                                                                goto LABEL_1819;
                                                                                                              }
                                                                                                            }
                                                                                                            v1493 = (unsigned int)v1518;
                                                                                                            if ( !(_DWORD)v1518 )
                                                                                                            {
                                                                                                              v1495 = v1596;
                                                                                                              v1496 = 0LL;
                                                                                                              goto LABEL_1850;
                                                                                                            }
                                                                                                            v1494 = GetProcessHeap();
                                                                                                            v1495 = v1596;
                                                                                                            v1496 = HeapAlloc(v1494, 8u, v1596);
                                                                                                            if ( v1496 )
                                                                                                            {
                                                                                                              v1467 = 0;
LABEL_1850:
                                                                                                              if ( v1517 )
                                                                                                              {
                                                                                                                memcpy_0(v1496, (const void *)v1517, v1495);
                                                                                                              }
                                                                                                              v1584[1] = (ULONGLONG)v1496;
                                                                                                              v1584[0] = __PAIR64__(v1493, uAddend);
                                                                                                              goto LABEL_1853;
                                                                                                            }
                                                                                                            v1467 = STATUS_NO_MEMORY;
LABEL_1853:
                                                                                                            v764 = 0LL;
                                                                                                            if ( v1467 < 0 )
                                                                                                            {
                                                                                                              v1294 = k;
                                                                                                            }
                                                                                                            else
                                                                                                            {
                                                                                                              v1294 = k;
                                                                                                              if ( v1519[0] != LODWORD(v1584[0]) )
                                                                                                              {
                                                                                                                v1467 = STATUS_DATA_ERROR;
                                                                                                              }
                                                                                                            }
                                                                                                            goto LABEL_1820;
                                                                                                          }
                                                                                                          v1564 = 0;
                                                                                                          LODWORD(v1512) = 0;
                                                                                                          LODWORD(v1518) = 0;
                                                                                                          v1415 = v1529[0];
                                                                                                          v1416 = v1533;
                                                                                                          v1417 = lpMem;
                                                                                                          v1418 = v1541;
                                                                                                          v1419 = k;
                                                                                                          v1420 = dwBytes;
                                                                                                          v1421 = (unsigned __int8 *)v1593;
                                                                                                          do
                                                                                                          {
                                                                                                            uAugend[0] = *v1421++;
                                                                                                            if ( (unsigned int)v1518 >= 4 )
                                                                                                            {
                                                                                                              uAugend[0] <<= v1545;
                                                                                                              v1564 |= uAugend[0];
                                                                                                              v1422 = v1512;
                                                                                                            }
                                                                                                            else
                                                                                                            {
                                                                                                              uAugend[0] <<= v1545 - 32;
                                                                                                              v1422 = uAugend[0] | v1512;
                                                                                                              LODWORD(v1512) = uAugend[0] | v1512;
                                                                                                            }
                                                                                                            LODWORD(v1518) = (_DWORD)v1518 + 1;
                                                                                                            v1545 -= 8;
                                                                                                          }
                                                                                                          while ( (int)v1518 < (int)v1597 );
                                                                                                          v1593 = (ULONGLONG)v1421;
                                                                                                          uAugend[0] = v1422 ^ 0x92F65A5;
                                                                                                          LODWORD(v1518) = v1564 ^ 0x699A899C;
                                                                                                          v1521[0] = v1422 ^ 0x92F65A5;
                                                                                                          puResult[0] = v1564 ^ 0x699A899C;
                                                                                                          v1413 = 0;
                                                                                                          LODWORD(uAddend) = 0;
                                                                                                          v1423 = v1422 ^ 0x92F65A5;
                                                                                                          v1424 = v1564 ^ 0x699A899C;
                                                                                                          v1425 = v1593;
                                                                                                          do
                                                                                                          {
                                                                                                            v1529[0] = v1415;
                                                                                                            ullAddend = v1596 + 1;
                                                                                                            if ( (int)uAddend >= 4 )
                                                                                                            {
                                                                                                              v1426 = (puResult[0] << 8) | HIBYTE(puResult[0]);
                                                                                                              puResult[0] = v1426;
                                                                                                            }
                                                                                                            else
                                                                                                            {
                                                                                                              v1426 = (v1521[0] << 8) | HIBYTE(v1521[0]);
                                                                                                              v1521[0] = v1426;
                                                                                                            }
                                                                                                            *(_BYTE *)v1596 = v1426;
                                                                                                            LODWORD(uAddend) = uAddend + 1;
                                                                                                            v1596 = ullAddend;
                                                                                                            v1415 = v1529[0];
                                                                                                          }
                                                                                                          while ( (int)uAddend < (int)v1597 );
                                                                                                          v1593 = v1425;
                                                                                                          LODWORD(v1518) = v1424;
                                                                                                          dwBytes = v1420;
                                                                                                          k = v1419;
                                                                                                          v1541 = v1418;
                                                                                                          lpMem = v1417;
                                                                                                          v1533 = v1416;
                                                                                                          puResult[0] = v758;
                                                                                                          v1521[0] = v3;
                                                                                                          uAugend[0] = v22;
                                                                                                          v1412 = ullAddend;
                                                                                                          v1596 = ullAddend;
                                                                                                          v21 = v1522[0];
                                                                                                          if ( (unsigned int)v1597 <= 4 )
                                                                                                          {
                                                                                                            v1427 = 0;
                                                                                                            if ( (unsigned int)v1597 < 4 )
                                                                                                            {
                                                                                                              v1414 = v1593;
                                                                                                              v1423 = v1423 >> (8 * (4 - v1597)) << (8 * (4 - v1597));
                                                                                                              v1412 = v1596;
                                                                                                              goto LABEL_1803;
                                                                                                            }
                                                                                                          }
                                                                                                          else
                                                                                                          {
                                                                                                            v1427 = (unsigned int)v1518 >> (8 * (8 - v1597)) << (8 * (8 - v1597));
                                                                                                            v1412 = v1596;
                                                                                                          }
                                                                                                          v1414 = v1593;
LABEL_1803:
                                                                                                          v1428 = v1512;
                                                                                                          goto LABEL_1804;
                                                                                                        }
                                                                                                        v1373 = 0;
                                                                                                        v1390 = (const void *)v1594;
                                                                                                        if ( v1594 )
                                                                                                        {
                                                                                                          *(_DWORD *)v1388 = (_DWORD)v1518;
                                                                                                          v1391 = GetProcessHeap();
                                                                                                          v1392 = HeapAlloc(v1391, 8u, v1593);
                                                                                                          if ( !v1392 )
                                                                                                          {
                                                                                                            goto LABEL_1762;
                                                                                                          }
                                                                                                          *(_QWORD *)(dwBytes + 8) = v1392;
                                                                                                          memcpy_0(v1392, v1390, v1593);
                                                                                                          v1389 = dwBytes;
                                                                                                          uAugend[0] = v22;
                                                                                                          v1521[0] = v3;
                                                                                                          puResult[0] = v758;
                                                                                                          v1393 = v1529[0];
                                                                                                          v764 = 0LL;
                                                                                                        }
                                                                                                        else
                                                                                                        {
                                                                                                          *(_DWORD *)v1388 = 0;
                                                                                                          v1388[1] = 0LL;
                                                                                                          v1393 = v1529[0];
                                                                                                        }
                                                                                                        dwBytes = v1389;
                                                                                                        if ( !v1596 )
                                                                                                        {
                                                                                                          *(_DWORD *)(v1389 + 16) = 0;
                                                                                                          *(_QWORD *)(v1389 + 24) = 0LL;
LABEL_1760:
                                                                                                          if ( v1595 )
                                                                                                          {
                                                                                                            v1396 = v1515[0];
                                                                                                            *(_DWORD *)(v1389 + 32) = v1515[0];
                                                                                                            v1397 = v1396;
                                                                                                            v1594 = v1396;
                                                                                                            v1398 = GetProcessHeap();
                                                                                                            v1399 = HeapAlloc(v1398, 8u, v1397);
                                                                                                            if ( !v1399 )
                                                                                                            {
                                                                                                              goto LABEL_1762;
                                                                                                            }
                                                                                                            *(_QWORD *)(dwBytes + 40) = v1399;
                                                                                                            v1373 = 0;
                                                                                                            memcpy_0(v1399, (const void *)v1595, v1594);
                                                                                                            v1389 = dwBytes;
                                                                                                            uAugend[0] = v22;
                                                                                                            v1521[0] = v3;
                                                                                                            puResult[0] = v758;
                                                                                                            v1529[0] = v1393;
                                                                                                            v764 = 0LL;
                                                                                                          }
                                                                                                          else
                                                                                                          {
                                                                                                            *(_DWORD *)(v1389 + 32) = 0;
                                                                                                            *(_QWORD *)(v1389 + 40) = 0LL;
                                                                                                          }
                                                                                                          v1405 = (unsigned int *)v1389;
                                                                                                          dwBytes = v1389;
                                                                                                          goto LABEL_1783;
                                                                                                        }
                                                                                                        *(_DWORD *)(v1389 + 16) = uAddend;
                                                                                                        v1394 = GetProcessHeap();
                                                                                                        v1395 = HeapAlloc(v1394, 8u, v1597);
                                                                                                        if ( v1395 )
                                                                                                        {
                                                                                                          *(_QWORD *)(dwBytes + 24) = v1395;
                                                                                                          v1373 = 0;
                                                                                                          memcpy_0(v1395, (const void *)v1596, v1597);
                                                                                                          v1389 = dwBytes;
                                                                                                          uAugend[0] = v22;
                                                                                                          v1521[0] = v3;
                                                                                                          puResult[0] = v758;
                                                                                                          v1529[0] = v1393;
                                                                                                          v764 = 0LL;
                                                                                                          goto LABEL_1760;
                                                                                                        }
LABEL_1762:
                                                                                                        v1373 = STATUS_NO_MEMORY;
                                                                                                        v1400 = (_QWORD *)dwBytes;
                                                                                                        dwBytes = *(_QWORD *)(dwBytes + 8);
                                                                                                        if ( dwBytes )
                                                                                                        {
                                                                                                          v1401 = GetProcessHeap();
                                                                                                          HeapFree(v1401, 0, (LPVOID)dwBytes);
                                                                                                          v1400[1] = 0LL;
                                                                                                        }
                                                                                                        dwBytes = v1400[3];
                                                                                                        if ( dwBytes )
                                                                                                        {
                                                                                                          v1402 = GetProcessHeap();
                                                                                                          HeapFree(v1402, 0, (LPVOID)dwBytes);
                                                                                                          v1400[3] = 0LL;
                                                                                                        }
                                                                                                        dwBytes = v1400[5];
                                                                                                        if ( dwBytes )
                                                                                                        {
                                                                                                          v1403 = GetProcessHeap();
                                                                                                          HeapFree(v1403, 0, (LPVOID)dwBytes);
                                                                                                          v1400[5] = 0LL;
                                                                                                        }
                                                                                                        v1404 = GetProcessHeap();
                                                                                                        HeapFree(v1404, 0, v1400);
                                                                                                        v1372 = (SIZE_T *)v1517;
                                                                                                        v764 = 0LL;
                                                                                                        goto LABEL_1773;
                                                                                                      }
                                                                                                    }
                                                                                                  }
                                                                                                }
                                                                                              }
                                                                                            }
                                                                                            v764 = 0LL;
LABEL_1782:
                                                                                            v1405 = (unsigned int *)dwBytes;
                                                                                            goto LABEL_1783;
                                                                                          }
                                                                                          v764 = 0LL;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v1368 = GetLastError();
                                                                                          v764 = 0LL;
                                                                                          v1215 = v1368;
                                                                                          if ( v1368 > 0 )
                                                                                          {
                                                                                            v1215 = (unsigned __int16)v1368 | 0x80070000;
                                                                                          }
                                                                                          if ( v1215 >= 0 )
                                                                                          {
                                                                                            v1215 = -2147467259;
                                                                                          }
                                                                                        }
                                                                                        if ( v1215 == -805306333 )
                                                                                        {
                                                                                          v1215 = -2147024774;
                                                                                          goto LABEL_1727;
                                                                                        }
                                                                                        if ( v1215 < 0 )
                                                                                        {
                                                                                          goto LABEL_1727;
                                                                                        }
                                                                                        v1371 = v1515[0];
                                                                                        goto LABEL_1730;
                                                                                      }
LABEL_1727:
                                                                                      v1294 = k;
                                                                                      goto LABEL_1637;
                                                                                    }
                                                                                    v1533 = v1597;
                                                                                    lpMem = (LPVOID)v1596;
                                                                                    v1529[0] = uAugend[0];
                                                                                    k = v1593;
                                                                                  }
                                                                                }
                                                                                v1278 = -1073741801;
                                                                                v1595 = v1270[1];
                                                                                if ( v1595 )
                                                                                {
                                                                                  v1279 = GetProcessHeap();
                                                                                  HeapFree(v1279, 0, (LPVOID)v1595);
                                                                                  v1270[1] = 0LL;
                                                                                }
                                                                                v1595 = v1270[3];
                                                                                if ( v1595 )
                                                                                {
                                                                                  v1280 = GetProcessHeap();
                                                                                  HeapFree(v1280, 0, (LPVOID)v1595);
                                                                                  v1270[3] = 0LL;
                                                                                }
                                                                                v1595 = v1270[5];
                                                                                if ( v1595 )
                                                                                {
                                                                                  v1281 = GetProcessHeap();
                                                                                  HeapFree(v1281, 0, (LPVOID)v1595);
                                                                                  v1270[5] = 0LL;
                                                                                }
                                                                                v1282 = GetProcessHeap();
                                                                                HeapFree(v1282, 0, v1270);
                                                                              }
                                                                              else
                                                                              {
                                                                                v1278 = -1073741801;
                                                                              }
                                                                              v1283 = v1541;
                                                                              goto LABEL_1604;
                                                                            }
                                                                            LODWORD(ullAugend) = 0;
                                                                            v1519[0] = 0;
                                                                            v1222 = v1545;
                                                                            v1223 = v1529[0];
                                                                            v1224 = v1533;
                                                                            v1225 = lpMem;
                                                                            v1226 = (unsigned __int8 *)v1216;
                                                                            v1227 = 0;
                                                                            do
                                                                            {
                                                                              v1228 = *v1226++;
                                                                              if ( v1519[0] >= 4 )
                                                                              {
                                                                                v1229 = (v1228 << v1222) | ullAugend;
                                                                                LODWORD(ullAugend) = v1229;
                                                                              }
                                                                              else
                                                                              {
                                                                                v1227 |= v1228 << (v1222 - 32);
                                                                                v1229 = ullAugend;
                                                                              }
                                                                              ++v1519[0];
                                                                              v1222 -= 8;
                                                                            }
                                                                            while ( (int)v1519[0] < (int)ullAddend );
                                                                            LODWORD(pullResult) = v1227;
                                                                            v1596 = (ULONGLONG)v1226;
                                                                            v1230 = v1227 ^ 0xB17A307A;
                                                                            v1231 = v1229 ^ 0x42F6B18D;
                                                                            uAugend[0] = v1227 ^ 0xB17A307A;
                                                                            v1521[0] = v1229 ^ 0x42F6B18D;
                                                                            puResult[0] = 0;
                                                                            v1218 = v1513;
                                                                            v1232 = pullResult;
                                                                            do
                                                                            {
                                                                              v1529[0] = v1223;
                                                                              LODWORD(ullAugend) = v1229;
                                                                              v1537 = v1597 + 1;
                                                                              if ( (int)puResult[0] >= 4 )
                                                                              {
                                                                                v1233 = (v1521[0] << 8) | HIBYTE(v1521[0]);
                                                                                v1521[0] = v1233;
                                                                              }
                                                                              else
                                                                              {
                                                                                v1233 = (uAugend[0] << 8) | HIBYTE(uAugend[0]);
                                                                                uAugend[0] = v1233;
                                                                              }
                                                                              *(_BYTE *)v1597 = v1233;
                                                                              ++puResult[0];
                                                                              v1597 = v1537;
                                                                              v1223 = v1529[0];
                                                                              v1229 = ullAugend;
                                                                            }
                                                                            while ( (int)puResult[0] < (int)ullAddend );
                                                                            LODWORD(pullResult) = v1232;
                                                                            v1596 = (ULONGLONG)v1226;
                                                                            v1519[0] = v1230;
                                                                            k = v1216;
                                                                            lpMem = v1225;
                                                                            v1533 = v1224;
                                                                            puResult[0] = v758;
                                                                            v1521[0] = v3;
                                                                            uAugend[0] = v22;
                                                                            v1217 = v1537;
                                                                            v21 = v1522[0];
                                                                            if ( (unsigned int)ullAddend <= 4 )
                                                                            {
                                                                              v1528[0] = 0;
                                                                              if ( (unsigned int)ullAddend < 4 )
                                                                              {
                                                                                v1221 = pullResult;
                                                                                v1519[0] = v1230 >> (8 * (4 - ullAddend)) << (8 * (4 - ullAddend));
                                                                                goto LABEL_1582;
                                                                              }
                                                                            }
                                                                            else
                                                                            {
                                                                              v1528[0] = v1231 >> (8 * (8 - ullAddend)) << (8 * (8 - ullAddend));
                                                                            }
                                                                            v1221 = pullResult;
LABEL_1582:
                                                                            v1220 = v1596;
                                                                            goto LABEL_1583;
                                                                          }
LABEL_1858:
                                                                          v783 = (void *)v1533;
                                                                          goto LABEL_1495;
                                                                        }
                                                                        v1206 = (v1559 + 7) & 0xFFFFFFF8;
                                                                        if ( v1206 < v1559 )
                                                                        {
                                                                          goto LABEL_1858;
                                                                        }
                                                                        v1559 = (v1559 + 7) & 0xFFFFFFF8;
                                                                        v1207 = v1206;
                                                                        v1208 = GetProcessHeap();
                                                                        v1209 = HeapAlloc(v1208, 8u, v1207);
                                                                        v1595 = (ULONGLONG)v1209;
                                                                        v764 = 0LL;
                                                                        if ( v1209 )
                                                                        {
                                                                          v1594 = (SIZE_T)v1209;
                                                                          *v1209 = v1583[0];
                                                                          v1204 = RtlULongLongAdd(
                                                                                    (ULONGLONG)v1209,
                                                                                    4uLL,
                                                                                    &v1594);
                                                                          v1593 = v1211;
                                                                          if ( v1204 >= 0 )
                                                                          {
                                                                            v1212 = v1594;
                                                                            *(_DWORD *)v1594 = v1583[1];
                                                                            v1204 = RtlULongLongAdd(
                                                                                      v1212,
                                                                                      v1210,
                                                                                      &v1594);
                                                                            v1593 = v1213;
                                                                            if ( v1204 >= 0 )
                                                                            {
                                                                              *(_QWORD *)(v1559 + v1213 - 8) = v1517;
                                                                              memcpy_0(
                                                                                (void *)v1594,
                                                                                *(const void **)&v1583[2],
                                                                                v1583[1]);
                                                                              k = v1595;
                                                                              v1205 = v1559;
                                                                              LODWORD(v1518) = v1559;
                                                                              v764 = 0LL;
LABEL_1560:
                                                                              uAugend[0] = v22;
                                                                              v1521[0] = v3;
                                                                              puResult[0] = v758;
                                                                              goto LABEL_1561;
                                                                            }
                                                                          }
                                                                          v1214 = GetProcessHeap();
                                                                          HeapFree(v1214, 0, (LPVOID)v1593);
                                                                          v764 = 0LL;
                                                                        }
                                                                        else
                                                                        {
                                                                          v1204 = STATUS_NO_MEMORY;
                                                                        }
                                                                        v1205 = (unsigned int)v1518;
                                                                        goto LABEL_1560;
                                                                      }
                                                                      v783 = 0LL;
                                                                    }
                                                                    else
                                                                    {
                                                                      lpMem = 0LL;
                                                                    }
LABEL_1495:
                                                                    v1583[1] = (unsigned int)v764;
                                                                    v1583[0] = (unsigned int)v764;
                                                                    v1173 = *(void **)&v1583[2];
                                                                    if ( *(_QWORD *)&v1583[2] )
                                                                    {
                                                                      v1174 = GetProcessHeap();
                                                                      HeapFree(v1174, 0, v1173);
                                                                      v764 = 0LL;
                                                                      *(_QWORD *)&v1583[2] = 0LL;
                                                                    }
                                                                    HIDWORD(v1584[0]) = (_DWORD)v764;
                                                                    LODWORD(v1584[0]) = (_DWORD)v764;
                                                                    v1175 = (void *)v1584[1];
                                                                    if ( v1584[1] )
                                                                    {
                                                                      v1176 = GetProcessHeap();
                                                                      HeapFree(v1176, 0, v1175);
                                                                      v764 = 0LL;
                                                                      v1584[1] = 0LL;
                                                                    }
                                                                    v1177 = lpMem;
                                                                    if ( lpMem )
                                                                    {
                                                                      v1178 = GetProcessHeap();
                                                                      HeapFree(v1178, 0, v1177);
                                                                      v764 = 0LL;
                                                                    }
                                                                    if ( v783 )
                                                                    {
                                                                      v1179 = GetProcessHeap();
                                                                      HeapFree(v1179, 0, v783);
                                                                      v764 = 0LL;
                                                                    }
LABEL_1503:
                                                                    v761 = v1554;
                                                                    lpMem = v764;
                                                                    v1576 = j;
                                                                    goto LABEL_1860;
                                                                  }
                                                                  v21 = (int)v1518;
                                                                  v1522[0] = (unsigned int)v1518;
                                                                  v1533 = v1530;
                                                                  uAugend[0] = v22;
                                                                  v1521[0] = v3;
                                                                  puResult[0] = v758;
LABEL_1484:
                                                                  v1529[0] = v1167;
                                                                  goto LABEL_949;
                                                                }
                                                                v1522[0] = v21;
                                                              }
LABEL_1482:
                                                              v1533 = v1149;
                                                              uAugend[0] = v22;
                                                              v1521[0] = v3;
                                                              puResult[0] = v758;
                                                              v1529[0] = v1147;
                                                              goto LABEL_1458;
                                                            }
LABEL_1191:
                                                            v971 = GetProcessHeap();
                                                            HeapFree(v971, 0, v970);
                                                            v764 = 0LL;
                                                            goto LABEL_1192;
                                                          }
                                                          ullAddend = v1515[0];
                                                          if ( n + (unsigned int)v1593 < v1594 + v1515[0]
                                                            || (unsigned int)v1593 + n - v1594 - v1515[0] >= 8 )
                                                          {
                                                            k = v1114;
                                                            v1533 = v1115;
                                                            uAugend[0] = v1116;
                                                            v1521[0] = v1522[0];
                                                            puResult[0] = uAddend;
                                                            v970 = (void *)v1597;
                                                            v1109 = v1596;
                                                            goto LABEL_1396;
                                                          }
                                                          v1537 = 0LL;
                                                          v1543 = 0LL;
                                                          ullAugend = 0LL;
                                                          v1110 = 0;
                                                          v1519[0] = 0;
                                                          v1595 = n;
                                                          v1517 = v1108;
                                                          Src = v1107;
                                                          k = v1114;
                                                          v1533 = v1115;
                                                          uAugend[0] = v1116;
                                                          v1521[0] = v1522[0];
                                                          puResult[0] = uAddend;
                                                          v1529[0] = (unsigned int)v1518;
                                                          v970 = (void *)v1597;
                                                          dwBytes = v1596;
                                                          if ( v1594 )
                                                          {
                                                            v1110 = RtlULongLongAdd(v1594, ullAddend, &v1537);
                                                            v1595 = v1123;
                                                            v1517 = v1124;
                                                            Src = v1125;
                                                            k = v1114;
                                                            v1533 = v1115;
                                                            uAugend[0] = v1116;
                                                            v1521[0] = v1522[0];
                                                            puResult[0] = uAddend;
                                                            v1529[0] = (unsigned int)v1518;
                                                            Size = v1597;
                                                            dwBytes = v1596;
                                                            if ( v1110 < 0 )
                                                            {
                                                              v970 = (void *)Size;
                                                              goto LABEL_1392;
                                                            }
                                                            v1595 = v1123;
                                                            v1517 = v1124;
                                                            Src = v1125;
                                                            k = v1114;
                                                            v1533 = v1115;
                                                            uAugend[0] = v1116;
                                                            v1521[0] = v1522[0];
                                                            puResult[0] = uAddend;
                                                            v1529[0] = (unsigned int)v1518;
                                                            v970 = (void *)v1597;
                                                            dwBytes = v1596;
                                                            v1126 = v1537;
                                                            v1127 = v1122;
                                                            while ( v1127 < v1126 )
                                                            {
                                                              v1110 = RtlULongLongAdd(v1127, 4uLL, &v1543);
                                                              if ( v1110 < 0 )
                                                              {
                                                                goto LABEL_1392;
                                                              }
                                                              if ( v1543 > v1129 )
                                                              {
                                                                goto LABEL_1381;
                                                              }
                                                              LODWORD(v1518) = v1130;
                                                              v1110 = RtlUIntAdd(4u, *v1128, (UINT *)&v1518);
                                                              if ( v1110 < 0 )
                                                              {
                                                                goto LABEL_1398;
                                                              }
                                                              v1110 = RtlULongLongAdd(
                                                                        v1131,
                                                                        (unsigned int)v1518,
                                                                        &ullAugend);
                                                              if ( v1110 < 0 )
                                                              {
                                                                goto LABEL_1392;
                                                              }
                                                              v1127 = ullAugend;
                                                              if ( ullAugend > v1126 )
                                                              {
                                                                goto LABEL_1381;
                                                              }
                                                              ++v1519[0];
                                                            }
                                                            if ( v1127 != v1126 )
                                                            {
LABEL_1381:
                                                              v1110 = STATUS_INVALID_PARAMETER;
                                                              goto LABEL_1398;
                                                            }
                                                          }
                                                          v1132 = v1515[0];
                                                          if ( !v1515[0] )
                                                          {
                                                            v1134 = ullAddend;
                                                            v1135 = 0LL;
                                                            goto LABEL_1389;
                                                          }
                                                          v1133 = GetProcessHeap();
                                                          v1134 = ullAddend;
                                                          v1135 = HeapAlloc(v1133, 8u, ullAddend);
                                                          if ( v1135 )
                                                          {
                                                            v1110 = 0;
LABEL_1389:
                                                            if ( v1594 )
                                                            {
                                                              memcpy_0(v1135, (const void *)v1594, v1134);
                                                            }
                                                            v1582[1] = (ULONGLONG)v1135;
                                                            v1582[0] = __PAIR64__(v1132, v1519[0]);
                                                            goto LABEL_1392;
                                                          }
                                                          v1110 = STATUS_NO_MEMORY;
LABEL_1392:
                                                          v764 = 0LL;
                                                          if ( v1110 >= 0 && v1528[0] != LODWORD(v1582[0]) )
                                                          {
                                                            v1110 = STATUS_DATA_ERROR;
                                                          }
                                                          goto LABEL_1399;
                                                        }
                                                        LODWORD(v1518) = 0;
                                                        LODWORD(uAddend) = 0;
                                                        v1522[0] = 0;
                                                        uAugend[0] = v1545;
                                                        v1061 = v1529[0];
                                                        v1062 = k;
                                                        v1063 = v1533;
                                                        v1064 = Src;
                                                        v1065 = Size;
                                                        v1066 = v1517;
                                                        v1067 = (unsigned __int8 *)v1597;
                                                        do
                                                        {
                                                          v1521[0] = *v1067++;
                                                          if ( v1522[0] >= 4 )
                                                          {
                                                            v1521[0] <<= SLOBYTE(uAugend[0]);
                                                            LODWORD(v1518) = v1521[0] | (unsigned int)v1518;
                                                            v1068 = uAddend;
                                                          }
                                                          else
                                                          {
                                                            v1521[0] <<= LOBYTE(uAugend[0]) - 32;
                                                            v1068 = v1521[0] | uAddend;
                                                            LODWORD(uAddend) = v1521[0] | uAddend;
                                                          }
                                                          ++v1522[0];
                                                          uAugend[0] -= 8;
                                                        }
                                                        while ( (int)v1522[0] < (int)v1537 );
                                                        v1597 = (ULONGLONG)v1067;
                                                        uAugend[0] = v1068 ^ 0x92F65A5;
                                                        v1522[0] = (unsigned int)v1518 ^ 0x699A899C;
                                                        v1521[0] = v1068 ^ 0x92F65A5;
                                                        puResult[0] = (unsigned int)v1518 ^ 0x699A899C;
                                                        v1515[0] = 0;
                                                        v1069 = v1068 ^ 0x92F65A5;
                                                        v1070 = (unsigned int)v1518 ^ 0x699A899C;
                                                        do
                                                        {
                                                          v1529[0] = v1061;
                                                          v1543 = ullAddend + 1;
                                                          if ( (int)v1515[0] >= 4 )
                                                          {
                                                            v1071 = (puResult[0] << 8) | HIBYTE(puResult[0]);
                                                            puResult[0] = v1071;
                                                          }
                                                          else
                                                          {
                                                            v1071 = (v1521[0] << 8) | HIBYTE(v1521[0]);
                                                            v1521[0] = v1071;
                                                          }
                                                          *(_BYTE *)ullAddend = v1071;
                                                          ++v1515[0];
                                                          ullAddend = v1543;
                                                          v1061 = v1529[0];
                                                        }
                                                        while ( (int)v1515[0] < (int)v1537 );
                                                        v1597 = (ULONGLONG)v1067;
                                                        v1522[0] = v1070;
                                                        v1517 = v1066;
                                                        Size = v1065;
                                                        Src = v1064;
                                                        v1533 = v1063;
                                                        k = v1062;
                                                        puResult[0] = v758;
                                                        v1521[0] = v3;
                                                        uAugend[0] = v22;
                                                        v1058 = v1543;
                                                        ullAddend = v1543;
                                                        v1059 = v1513;
                                                        if ( (unsigned int)v1537 <= 4 )
                                                        {
                                                          v1072 = 0;
                                                          if ( (unsigned int)v1537 < 4 )
                                                          {
                                                            v1060 = v1597;
                                                            v1069 = v1069 >> (8 * (4 - v1537)) << (8 * (4 - v1537));
                                                            v1058 = ullAddend;
                                                            goto LABEL_1346;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v1072 = v1522[0] >> (8 * (8 - v1537)) << (8 * (8 - v1537));
                                                          v1058 = ullAddend;
                                                        }
                                                        v1060 = v1597;
LABEL_1346:
                                                        v1073 = uAddend;
                                                        goto LABEL_1347;
                                                      }
LABEL_1303:
                                                      v1020 = STATUS_NO_MEMORY;
                                                      v1046 = (_QWORD *)v1517;
                                                      v1517 = *(_QWORD *)(v1517 + 8);
                                                      if ( v1517 )
                                                      {
                                                        v1047 = GetProcessHeap();
                                                        HeapFree(v1047, 0, (LPVOID)v1517);
                                                        v1046[1] = 0LL;
                                                      }
                                                      v1517 = v1046[3];
                                                      if ( v1517 )
                                                      {
                                                        v1048 = GetProcessHeap();
                                                        HeapFree(v1048, 0, (LPVOID)v1517);
                                                        v1046[3] = 0LL;
                                                      }
                                                      v1517 = v1046[5];
                                                      if ( v1517 )
                                                      {
                                                        v1049 = GetProcessHeap();
                                                        HeapFree(v1049, 0, (LPVOID)v1517);
                                                        v1046[5] = 0LL;
                                                      }
                                                      v1050 = GetProcessHeap();
                                                      HeapFree(v1050, 0, v1046);
                                                      v1019 = (SIZE_T *)v1594;
                                                      goto LABEL_1314;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          v764 = 0LL;
LABEL_1325:
                                          v1051 = (unsigned int *)v1517;
                                          goto LABEL_1326;
                                        }
                                        v764 = 0LL;
                                      }
                                      else
                                      {
                                        v1015 = GetLastError();
                                        v764 = 0LL;
                                        v1522[0] = v1015;
                                        v21 = v1015;
                                        if ( v1015 > 0 )
                                        {
                                          v21 = (unsigned __int16)v1015 | 0x80070000;
                                          v1522[0] = v21;
                                        }
                                        if ( v21 >= 0 )
                                        {
                                          v21 = -2147467259;
                                          v1522[0] = -2147467259;
                                        }
                                      }
                                      if ( v21 == -805306333 )
                                      {
                                        v21 = -2147024774;
                                        goto LABEL_1220;
                                      }
                                      if ( v21 < 0 )
                                      {
                                        goto LABEL_1189;
                                      }
                                      v1018 = v1519[0];
                                      goto LABEL_1271;
                                    }
LABEL_1189:
                                    v970 = (void *)Size;
                                    goto LABEL_1190;
                                  }
                                }
                              }
                              v21 = -1073741811;
LABEL_1220:
                              v1522[0] = v21;
                              goto LABEL_1189;
                            }
                            v859 = (v1556 + 7) & 0xFFFFFFF8;
                            if ( v859 < v1556 )
                            {
                              v21 = -805306219;
                              goto LABEL_1083;
                            }
                            v1556 = (v1556 + 7) & 0xFFFFFFF8;
                            v860 = v859;
                            v861 = GetProcessHeap();
                            v862 = HeapAlloc(v861, 8u, v860);
                            v863 = (ULONGLONG)v862;
                            v764 = 0LL;
                            if ( v862 )
                            {
                              v1593 = (ULONGLONG)v862;
                              *v862 = v1581[0];
                              v858 = RtlULongLongAdd((ULONGLONG)v862, 4uLL, &v1593);
                              v1596 = v863;
                              if ( v858 >= 0 )
                              {
                                v865 = v1593;
                                *(_DWORD *)v1593 = v1581[1];
                                v858 = RtlULongLongAdd(v865, v864, &v1593);
                                v1596 = v863;
                                if ( v858 >= 0 )
                                {
                                  *(_QWORD *)(v1556 + v863 - 8) = v1594;
                                  memcpy_0((void *)v1593, *(const void **)&v1581[2], v1581[1]);
                                  Size = v863;
                                  v857 = v1556;
                                  LODWORD(uAddend) = v1556;
                                  v764 = 0LL;
LABEL_1110:
                                  v808 = v1529[0];
                                  uAugend[0] = v22;
                                  v1521[0] = v3;
                                  puResult[0] = v758;
                                  goto LABEL_1111;
                                }
                              }
                              v866 = GetProcessHeap();
                              HeapFree(v866, 0, (LPVOID)v1596);
                              v764 = 0LL;
                            }
                            else
                            {
                              v858 = STATUS_NO_MEMORY;
                            }
                            v857 = uAddend;
                            goto LABEL_1110;
                          }
                          v847 = *(UINT **)&v1581[2];
                          Size = *(_QWORD *)&v1581[2];
                          while ( (unsigned int)v764 < v841 )
                          {
                            LODWORD(uAddend) = 0;
                            v21 = RtlUIntAdd(4u, *v847, (UINT *)&uAddend);
                            v1522[0] = v21;
                            if ( v21 < 0 )
                            {
                              goto LABEL_1001;
                            }
                            v21 = RtlULongLongAdd(v848, (unsigned int)uAddend, &Size);
                            v1522[0] = v21;
                            if ( v21 < 0 )
                            {
                              goto LABEL_1001;
                            }
                            LODWORD(v764) = v849 + 1;
                            v847 = (UINT *)Size;
                          }
                          v21 = RtlULongLongAdd((ULONGLONG)v847, 4uLL, &v1532);
                          v1522[0] = v21;
                          v764 = 0LL;
                          if ( v21 < 0 )
                          {
                            goto LABEL_1084;
                          }
                          if ( (unsigned __int64)(v850 + 2) <= *(_QWORD *)&v1581[2] + (unsigned __int64)v1581[1] )
                          {
                            *v850 = v846;
                            *(_DWORD *)v1532 = v846;
                            goto LABEL_1074;
                          }
LABEL_1082:
                          v21 = -1073741789;
                          goto LABEL_1083;
                        }
LABEL_1084:
                        v778 = (void *)k;
                        goto LABEL_949;
                      }
                      v836 = *(UINT **)&v1581[2];
                      for ( Size = *(_QWORD *)&v1581[2]; ; v836 = (UINT *)Size )
                      {
                        LODWORD(uAddend) = v835;
                        if ( v835 >= v834 )
                        {
                          break;
                        }
                        v1515[0] = 0;
                        v21 = RtlUIntAdd(4u, *v836, v1515);
                        v1522[0] = v21;
                        if ( v21 < 0 )
                        {
                          goto LABEL_1056;
                        }
                        v21 = RtlULongLongAdd(v837, v1515[0], &Size);
                        v1522[0] = v21;
                        if ( v21 < 0 )
                        {
                          goto LABEL_1056;
                        }
                        v835 = uAddend + 1;
                      }
                      v21 = RtlULongLongAdd((ULONGLONG)v836, 4uLL, &v1532);
                      v1522[0] = v21;
                      if ( v21 >= 0 )
                      {
                        if ( (unsigned __int64)v838 + v839 + 4 > *(_QWORD *)&v1581[2] + (unsigned __int64)v1581[1] )
                        {
                          v21 = -1073741789;
LABEL_1055:
                          v1522[0] = v21;
                          goto LABEL_1056;
                        }
                        *v838 = v839;
                        memcpy_0((void *)v1532, L"feclient-EfsEnabledBasic", (unsigned int)v839);
                        v834 = ++v1581[0];
                      }
LABEL_1056:
                      v764 = 0LL;
                      goto LABEL_1057;
                    }
                    v21 = -1073741811;
                    goto LABEL_1055;
                  }
                  v813 = *(UINT **)&v1581[2];
                  Size = *(_QWORD *)&v1581[2];
                  v814 = 0;
                  while ( 1 )
                  {
                    v1515[0] = v814;
                    if ( v814 >= v810 )
                    {
                      break;
                    }
                    v1528[0] = 0;
                    v21 = RtlUIntAdd(4u, *v813, v1528);
                    v1522[0] = v21;
                    if ( v21 < 0 )
                    {
                      goto LABEL_1001;
                    }
                    v21 = RtlULongLongAdd(v815, v1528[0], &Size);
                    v1522[0] = v21;
                    if ( v21 < 0 )
                    {
                      goto LABEL_1001;
                    }
                    v814 = v1515[0] + 1;
                    v813 = (UINT *)Size;
                  }
                  v21 = RtlULongLongAdd((ULONGLONG)v813, 4uLL, &v1532);
                  v1522[0] = v21;
                  if ( v21 < 0 )
                  {
                    v764 = 0LL;
                    goto LABEL_1084;
                  }
                  v818 = (unsigned int)uAddend;
                  if ( (unsigned __int64)v816 + (unsigned int)uAddend + 4 <= *(_QWORD *)&v1581[2]
                                                                           + (unsigned __int64)v1581[1] )
                  {
                    *v816 = uAddend;
                    if ( v817 )
                    {
                      memcpy_0((void *)v1532, v817, v818);
                    }
                    v812 = ++v1581[0];
                    v764 = 0LL;
                    goto LABEL_1007;
                  }
                }
                v21 = -1073741789;
                goto LABEL_1000;
              }
              v21 = -1073741801;
              v1522[0] = -1073741801;
              uAugend[0] = v22;
              v1521[0] = v3;
              puResult[0] = v758;
              v1529[0] = v1515[0];
            }
            goto LABEL_982;
          }
        }
LABEL_1487:
        uAugend[0] = v22;
        v1521[0] = v3;
        puResult[0] = v758;
        v1529[0] = v757;
        goto LABEL_1084;
      }
    }
    else
    {
      v1533 = 0LL;
    }
    v1522[0] = -1073741801;
    v21 = -1073741801;
    uAugend[0] = v22;
    v1521[0] = v3;
    puResult[0] = v758;
    v1529[0] = v757;
    v778 = 0LL;
LABEL_948:
    v758 = puResult[0];
    goto LABEL_949;
  }
  v761 = 0;
LABEL_1860:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&lpMem);
  v1497 = v1529[0];
  v1498 = puResult[0];
  v1499 = v1521[0];
  v1500 = uAugend[0];
  if ( v21 >= 0 && v761 == 4 )
  {
    v1501 = (int *)v1576;
    if ( !v1576 )
    {
      v1501 = 0LL;
    }
    v1566 = *v1501;
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1576);
  if ( (v1497 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
  {
    v1502 = v1570;
    if ( v1565 )
    {
      *((_BYTE *)v1570 + 40) = 1;
    }
    if ( v1566 )
    {
      *((_BYTE *)v1502 + 41) = 1;
    }
  }
  v1503 = v1570;
  if ( (v1497 & 0x10) != 0 )
  {
    *(_DWORD *)(*((_QWORD *)v1570 + 161) + 660LL) = 1;
  }
  *((_BYTE *)v1503 + 42) = 0;
  if ( *((_BYTE *)v1503 + 40) || *((_BYTE *)v1503 + 41) || *(_DWORD *)(*((_QWORD *)v1503 + 161) + 660LL) )
  {
    *((_BYTE *)v1503 + 42) = 1;
  }
  if ( *((_DWORD *)v1503 + 331) )
  {
    v1600 = 0;
    if ( v1603 )
    {
      if ( (int)EdpCheckAccess(v1603, 0LL, (__int64)&v1600) >= 0 && v1600 == 2 )
      {
        *((_BYTE *)v1503 + 40) = 0;
        *(_DWORD *)(*((_QWORD *)v1503 + 161) + 660LL) = 0;
      }
    }
  }
  if ( v1500 )
  {
    LoadStringW(g_hinst, 0x2201u, Buffer, 384);
  }
  else
  {
    LoadStringW(g_hinst, 0x2203u, v1606, 128);
    StringCchPrintfW(Buffer, 384LL, v1606, v1607);
  }
  SetDlgItemTextW(*((HWND *)v1503 + 2), 13059, Buffer);
  if ( v1499 )
  {
    LoadStringW(g_hinst, 0x2202u, v1606, 128);
    not_null = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null((__int64)&v1569);
    StringCchPrintfW(Buffer, 384LL, v1606, not_null);
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (void **)v1503 + 3,
      not_null,
      v1505,
      v1506);
  }
  else
  {
    LoadStringW(g_hinst, 0x2205u, Buffer, 384);
  }
  SetDlgItemTextWithToolTip(*((HWND *)v1503 + 2), 13065, Buffer, (HWND *)v1503 + 82);
  if ( *((_DWORD *)v1503 + 326) == 2 )
  {
    SendDlgItemMessageW(*((HWND *)v1503 + 2), 13075, 0xF4u, 6uLL, 0LL);
  }
  CheckDlgButton(*((HWND *)v1503 + 2), 13075, *((_DWORD *)v1503 + 333));
  if ( *((_DWORD *)v1503 + 327) == 2 )
  {
    SendDlgItemMessageW(*((HWND *)v1503 + 2), 13076, 0xF4u, 6uLL, 0LL);
  }
  CheckDlgButton(*((HWND *)v1503 + 2), 13076, *((_DWORD *)v1503 + 334));
  if ( (v1498 & 4) != 0 )
  {
    DlgItem = GetDlgItem(*((HWND *)v1503 + 2), 13076);
    EnableWindow(DlgItem, 0);
  }
  v1508 = (HWND)*((_QWORD *)v1503 + 2);
  if ( *((_BYTE *)v1503 + 42) )
  {
    v1509 = GetDlgItem(v1508, 13077);
    DestroyWindow(v1509);
  }
  else
  {
    v1510 = GetDlgItem(v1508, 13154);
    DestroyWindow(v1510);
    if ( *((_DWORD *)v1503 + 328) == 2 )
    {
      SendDlgItemMessageW(*((HWND *)v1503 + 2), 13077, 0xF4u, 6uLL, 0LL);
    }
    CheckDlgButton(*((HWND *)v1503 + 2), 13077, *((_DWORD *)v1503 + 335));
  }
  CFilePropSheetPage::_UpdateSizeField(v1503, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v1603);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpFileName);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v1569);
  return 1LL;
}
