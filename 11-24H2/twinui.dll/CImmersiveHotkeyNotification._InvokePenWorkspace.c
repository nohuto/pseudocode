/*
 * XREFs of ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 * Callees:
 *     ??$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveHotkeyNotification::_InvokePenWorkspace(RTL_SRWLOCK *a1, unsigned int a2)
{
  unsigned int v2; // r15d
  RTL_SRWLOCK *v3; // rsi
  int v4; // ebx
  HLOCAL v5; // rax
  int v6; // r14d
  _QWORD *v7; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v9; // r12
  unsigned int *v10; // r11
  HANDLE v11; // rax
  NTSTATUS v12; // eax
  NTSTATUS v13; // eax
  UINT v14; // r10d
  NTSTATUS v15; // eax
  UINT v16; // r9d
  UINT v17; // r10d
  NTSTATUS v18; // eax
  UINT v19; // r10d
  NTSTATUS v20; // eax
  size_t v21; // rdx
  int v22; // r9d
  NTSTATUS v23; // eax
  UINT v24; // r10d
  NTSTATUS v25; // eax
  UINT v26; // r10d
  int v27; // r9d
  NTSTATUS v28; // eax
  int v29; // r9d
  UINT v30; // esi
  HANDLE v31; // rax
  LPVOID v32; // rax
  UINT v33; // esi
  UINT v34; // r11d
  _DWORD *v35; // r9
  int v36; // r10d
  UINT v37; // r10d
  UINT v38; // r11d
  UINT v39; // r11d
  UINT *v40; // r9
  ULONGLONG v41; // r9
  _DWORD *v42; // r9
  size_t v43; // r10
  void *v44; // rsi
  HANDLE v45; // rax
  void *v46; // rsi
  HANDLE v47; // rax
  HANDLE v48; // rax
  HANDLE v49; // rax
  unsigned int *v50; // r15
  HANDLE v51; // rax
  _OWORD *v52; // r12
  HANDLE v53; // rax
  unsigned int *v54; // rax
  NTSTATUS v55; // eax
  UINT v56; // r9d
  int v57; // r10d
  NTSTATUS v58; // eax
  UINT v59; // r9d
  int v60; // r10d
  NTSTATUS v61; // eax
  int v62; // r10d
  UINT v63; // esi
  HANDLE v64; // rax
  LPVOID v65; // rax
  UINT v66; // r11d
  UINT v67; // esi
  size_t v68; // rdx
  UINT *v69; // r9
  UINT i; // esi
  ULONGLONG v71; // r9
  unsigned int *v72; // r9
  unsigned int v73; // r10d
  UINT v74; // r11d
  UINT *v75; // r9
  UINT v76; // r10d
  ULONGLONG v77; // r9
  int v78; // r10d
  _DWORD *v79; // r9
  UINT *v80; // r9
  ULONGLONG v81; // r9
  _DWORD *v82; // r9
  __int64 v83; // r10
  UINT v84; // r10d
  UINT v85; // r11d
  UINT v86; // r10d
  UINT *v87; // r9
  UINT v88; // r10d
  ULONGLONG v89; // r9
  int v90; // r10d
  UINT *v91; // r9
  UINT *v92; // r9
  UINT v93; // r10d
  ULONGLONG v94; // r9
  int v95; // r10d
  UINT *v96; // r9
  UINT v97; // ecx
  UINT v98; // r9d
  UINT v99; // r10d
  UINT v100; // r10d
  UINT v101; // r10d
  UINT v102; // r10d
  unsigned int *v103; // r13
  UINT v104; // r9d
  NTSTATUS v105; // r14d
  UINT v106; // ecx
  UINT v107; // esi
  HANDLE v108; // rax
  char *v109; // rax
  char *v110; // rsi
  unsigned int v111; // r9d
  size_t v112; // rcx
  HANDLE v113; // rax
  unsigned __int8 *v114; // r14
  __int64 v115; // rsi
  LPVOID v116; // rdx
  unsigned __int8 v117; // al
  unsigned __int64 v118; // rcx
  unsigned __int8 v119; // r8
  char v120; // r11
  unsigned __int8 *v121; // r10
  ULONGLONG v122; // rcx
  UINT v123; // r9d
  int v124; // r11d
  UINT v125; // r9d
  unsigned int v126; // ecx
  char v127; // al
  UINT v128; // edx
  int v129; // r8d
  int v130; // ecx
  signed int v131; // r8d
  unsigned int v132; // r8d
  unsigned int v133; // r9d
  unsigned int v134; // ebx
  unsigned int v135; // r13d
  UINT v136; // edi
  char v137; // dl
  int v138; // r8d
  unsigned __int8 *v139; // rdx
  unsigned int v140; // edi
  int v141; // r14d
  UINT v142; // r13d
  char *v143; // rax
  unsigned int v144; // r12d
  int v145; // r11d
  int v146; // r10d
  int v147; // r9d
  int v148; // edi
  int v149; // r9d
  UINT v150; // edi
  UINT v151; // r9d
  unsigned int v152; // edi
  int v153; // r9d
  UINT v154; // edi
  UINT v155; // r9d
  int v156; // edi
  int v157; // r9d
  UINT v158; // edi
  unsigned int v159; // r9d
  UINT v160; // edi
  UINT v161; // r9d
  UINT v162; // edi
  int v163; // r9d
  int v164; // edi
  int v165; // r9d
  UINT v166; // edi
  int v167; // r9d
  int v168; // edi
  unsigned int v169; // r9d
  UINT v170; // edi
  int v171; // r9d
  unsigned int v172; // r9d
  _BYTE *v173; // r14
  HANDLE v174; // rax
  _QWORD *v175; // rsi
  HANDLE v176; // rax
  void *v177; // rax
  HANDLE v178; // rax
  LPVOID v179; // rax
  _OWORD *v180; // rcx
  HANDLE v181; // rax
  _QWORD *v182; // rax
  int v183; // r14d
  HANDLE v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  void *v188; // rsi
  HANDLE v189; // rax
  size_t v190; // rax
  HANDLE v191; // rax
  HANDLE v192; // rax
  HANDLE v193; // rax
  HANDLE v194; // rax
  NTSTATUS v195; // r14d
  UINT v196; // esi
  HANDLE v197; // rax
  _DWORD *v198; // rax
  void *v199; // rsi
  void *v200; // rcx
  void *v201; // rax
  ULONGLONG v202; // rcx
  ULONGLONG v203; // rcx
  HANDLE v204; // rax
  NTSTATUS v205; // eax
  void *v206; // r10
  void *v207; // r11
  int v208; // r9d
  UINT v209; // ecx
  void *v210; // rax
  HANDLE v211; // rax
  void *v212; // rsi
  HANDLE v213; // rax
  void *v214; // rsi
  HANDLE v215; // rax
  void *v216; // rsi
  HANDLE v217; // rax
  HANDLE v218; // rax
  void *v219; // rsi
  HANDLE v220; // rax
  void *v221; // rsi
  HANDLE v222; // rax
  _QWORD *v223; // rsi
  void *v224; // r13
  HANDLE v225; // rax
  void *v226; // r13
  HANDLE v227; // rax
  void *v228; // r13
  HANDLE v229; // rax
  HANDLE v230; // rax
  void *v231; // rsi
  HANDLE v232; // rax
  void *v233; // r10
  void *v234; // r11
  void *v235; // r14
  unsigned int v236; // r9d
  _DWORD *v237; // rcx
  int v238; // r11d
  void *v239; // r10
  _DWORD *v240; // rcx
  int v241; // r9d
  int v242; // r11d
  void *v243; // r10
  UINT v244; // ecx
  UINT v245; // r9d
  void *v246; // r10
  UINT v247; // esi
  HANDLE v248; // rax
  LPVOID v249; // rax
  LPVOID v250; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v253; // eax
  UINT v254; // r9d
  NTSTATUS v255; // r14d
  int v256; // r9d
  size_t v257; // r10
  UINT v258; // r10d
  int v259; // r9d
  int v260; // r9d
  ULONGLONG v261; // r11
  UINT v262; // r11d
  int v263; // r9d
  int v264; // r9d
  UINT v265; // r10d
  int v266; // r9d
  int v267; // r10d
  int v268; // r11d
  HANDLE v269; // rax
  ULONGLONG v270; // rcx
  HANDLE v271; // rax
  void *v272; // rcx
  HANDLE v273; // rax
  void *v274; // rcx
  unsigned __int8 *v275; // rax
  unsigned int v276; // r14d
  HANDLE v277; // rax
  void *v278; // rcx
  ULONGLONG v279; // rax
  HANDLE v280; // rax
  HANDLE v281; // rax
  HANDLE v282; // rax
  HANDLE v283; // rax
  unsigned int *v284; // rax
  unsigned int *v285; // r9
  HANDLE v286; // rax
  HANDLE v287; // rax
  HANDLE v288; // rax
  HANDLE v289; // rax
  DirectUI *v290; // r14
  DirectUI *v291; // rax
  unsigned __int64 v292; // rdx
  DirectUI *v293; // r9
  unsigned __int8 *v294; // r10
  int v295; // r11d
  char v296; // cl
  void *v297; // rax
  void *v298; // r8
  unsigned int v299; // r9d
  int v300; // r14d
  UINT v301; // ecx
  unsigned int v302; // r14d
  unsigned int v303; // r10d
  void *v304; // rbx
  UINT v305; // edi
  UINT v306; // ecx
  int v307; // r15d
  int v308; // r9d
  int v309; // r8d
  unsigned __int8 *v310; // rcx
  UINT v311; // ebx
  UINT v312; // r13d
  char *v313; // r12
  unsigned int v314; // r11d
  int v315; // r10d
  int v316; // r14d
  unsigned int v317; // ebx
  int v318; // r14d
  unsigned int v319; // ebx
  UINT v320; // r14d
  UINT v321; // ebx
  unsigned int v322; // r14d
  int v323; // ebx
  UINT v324; // r14d
  int v325; // ebx
  unsigned int v326; // r14d
  int v327; // ebx
  UINT v328; // r14d
  unsigned int v329; // ebx
  int v330; // r14d
  int v331; // ebx
  UINT v332; // r14d
  UINT v333; // ebx
  unsigned int v334; // r14d
  int v335; // ebx
  UINT v336; // r14d
  int v337; // ebx
  unsigned int v338; // r14d
  UINT v339; // ebx
  _BYTE *v340; // rdx
  unsigned __int64 j; // rax
  void *v342; // r10
  NTSTATUS v343; // r14d
  ULONGLONG v344; // r9
  void *v345; // r10
  ULONGLONG v346; // r9
  void *v347; // r10
  ULONGLONG v348; // r9
  void *v349; // r10
  ULONGLONG v350; // r10
  unsigned __int8 *v351; // r9
  UINT *v352; // r9
  unsigned __int64 v353; // r10
  ULONGLONG v354; // r9
  HANDLE v355; // rax
  size_t v356; // rsi
  void *v357; // rcx
  int v358; // r9d
  ULONGLONG v359; // r10
  int *v360; // r14
  LPVOID v361; // rcx
  int v362; // r9d
  ULONGLONG v363; // rsi
  unsigned int v364; // r10d
  int v365; // r9d
  int v366; // r9d
  LPVOID *v367; // rax
  LPVOID v368; // rcx
  unsigned int v369; // r9d
  unsigned int v370; // r10d
  int v371; // r9d
  int v372; // r9d
  _DWORD *v373; // rax
  LPVOID v374; // rcx
  unsigned int v375; // r9d
  unsigned int v376; // r10d
  int v377; // r9d
  ULONGLONG v378; // r10
  int v379; // r11d
  size_t v380; // rax
  LPVOID v381; // rcx
  unsigned int v382; // r9d
  unsigned int v383; // r10d
  int v384; // r9d
  int v385; // r9d
  int v386; // r10d
  UINT *v387; // rax
  LPVOID v388; // rcx
  unsigned int v389; // r10d
  unsigned int v390; // r9d
  int v391; // r10d
  NTSTATUS v392; // eax
  int v393; // r10d
  size_t v394; // r11
  int *v395; // rax
  UINT v396; // esi
  NTSTATUS v397; // eax
  UINT v398; // r9d
  _DWORD *v399; // r10
  UINT v400; // r10d
  UINT v401; // eax
  UINT *v402; // r11
  ULONGLONG v403; // r11
  NTSTATUS v404; // eax
  unsigned int v405; // r9d
  unsigned int *v406; // r11
  unsigned int v407; // r9d
  UINT *v408; // r10
  ULONGLONG v409; // r10
  int v410; // r11d
  NTSTATUS v411; // eax
  UINT *v412; // r10
  unsigned int v413; // r9d
  UINT *v414; // r10
  ULONGLONG v415; // r10
  int v416; // r11d
  NTSTATUS v417; // eax
  _DWORD *v418; // r10
  UINT v419; // ecx
  UINT v420; // r9d
  unsigned int *v421; // r13
  NTSTATUS v422; // esi
  UINT v423; // r9d
  UINT v424; // ecx
  UINT v425; // esi
  HANDLE v426; // rax
  _DWORD *v427; // rax
  unsigned int v428; // r10d
  ULONGLONG v429; // rcx
  ULONGLONG v430; // rcx
  ULONGLONG v431; // r9
  HANDLE v432; // rax
  int v433; // esi
  unsigned __int8 *v434; // rsi
  LPVOID v435; // r9
  unsigned __int8 v436; // al
  unsigned __int64 v437; // rcx
  unsigned __int8 v438; // r10
  unsigned __int8 *v439; // r11
  unsigned int v440; // ecx
  unsigned int v441; // r9d
  UINT v442; // r10d
  char v443; // r14
  int v444; // r9d
  UINT v445; // ecx
  signed int v446; // r9d
  unsigned int v447; // r10d
  unsigned int v448; // ebx
  unsigned int v449; // r13d
  signed int v450; // edx
  UINT v451; // edi
  _BYTE *v452; // rax
  char v453; // cl
  unsigned __int8 *v454; // rdx
  UINT v455; // edi
  UINT v456; // esi
  UINT v457; // r13d
  char *v458; // rax
  unsigned int v459; // r12d
  int v460; // r14d
  int v461; // r11d
  int v462; // r10d
  int v463; // edi
  int v464; // r9d
  int v465; // edi
  int v466; // r9d
  int v467; // edi
  unsigned int v468; // r9d
  int v469; // edi
  int v470; // r9d
  int v471; // edi
  int v472; // r9d
  int v473; // edi
  int v474; // r9d
  unsigned int v475; // edi
  unsigned int v476; // r9d
  int v477; // edi
  int v478; // r9d
  int v479; // edi
  int v480; // r9d
  int v481; // edi
  int v482; // r9d
  int v483; // edi
  int v484; // r9d
  unsigned int v485; // edi
  int v486; // r9d
  int v487; // edi
  unsigned int v488; // r9d
  _BYTE *v489; // rsi
  unsigned int v490; // r9d
  HANDLE v491; // rax
  _QWORD *v492; // rbx
  HANDLE v493; // rax
  void *v494; // rax
  HANDLE v495; // rax
  _OWORD *v496; // rax
  HANDLE v497; // rax
  _QWORD *v498; // rax
  int v499; // esi
  HANDLE v500; // rax
  HANDLE v501; // rax
  HANDLE v502; // rax
  HANDLE v503; // rax
  void *v504; // rbx
  HANDLE v505; // rax
  ULONGLONG v506; // rax
  HANDLE v507; // rax
  HANDLE v508; // rax
  HANDLE v509; // rax
  HANDLE v510; // rax
  NTSTATUS v511; // esi
  UINT v512; // ebx
  HANDLE v513; // rax
  _DWORD *v514; // rax
  void *v515; // rbx
  void *v516; // rcx
  void *v517; // rax
  ULONGLONG v518; // rcx
  ULONGLONG v519; // rcx
  HANDLE v520; // rax
  NTSTATUS v521; // eax
  void *v522; // r10
  UINT v523; // ecx
  void *v524; // rbx
  HANDLE v525; // rax
  void *v526; // rbx
  HANDLE v527; // rax
  void *v528; // rbx
  HANDLE v529; // rax
  void *v530; // rbx
  HANDLE v531; // rax
  HANDLE v532; // rax
  void *v533; // rbx
  HANDLE v534; // rax
  void *v535; // rbx
  HANDLE v536; // rax
  _QWORD *v537; // rbx
  void *v538; // rdi
  HANDLE v539; // rax
  void *v540; // rdi
  HANDLE v541; // rax
  void *v542; // rdi
  HANDLE v543; // rax
  HANDLE v544; // rax
  void *v545; // rbx
  HANDLE v546; // rax
  _DWORD *v547; // rbx
  unsigned int v548; // r9d
  unsigned int v549; // r10d
  _DWORD *v550; // rax
  NTSTATUS v551; // eax
  unsigned int v552; // r9d
  unsigned int v553; // r10d
  UINT v554; // r9d
  void *v555; // r10
  void *v556; // r11
  void *v557; // rsi
  unsigned int v558; // r9d
  _DWORD *v559; // rcx
  int v560; // r11d
  void *v561; // r10
  _DWORD *v562; // rcx
  int v563; // r9d
  int v564; // r11d
  void *v565; // r10
  UINT v566; // ecx
  UINT v567; // r9d
  void *v568; // r10
  UINT v569; // ebx
  HANDLE v570; // rax
  LPVOID v571; // rax
  void *v572; // r11
  signed int v573; // eax
  FARPROC v574; // rax
  int v575; // eax
  UINT v576; // r9d
  _QWORD *v577; // rbx
  NTSTATUS v578; // esi
  int v579; // r9d
  ULONGLONG v580; // r10
  UINT v581; // r10d
  int v582; // r9d
  int v583; // r9d
  size_t v584; // r11
  UINT v585; // r11d
  int v586; // r9d
  int v587; // r9d
  UINT v588; // r10d
  int v589; // r9d
  int v590; // r10d
  int v591; // r11d
  HANDLE v592; // rax
  _QWORD *v593; // rax
  ULONGLONG v594; // rcx
  unsigned __int8 *v595; // rbx
  HANDLE v596; // rax
  void *v597; // rax
  void *v598; // rbx
  HANDLE v599; // rax
  void *v600; // rax
  unsigned __int8 *v601; // rax
  unsigned int v602; // esi
  HANDLE v603; // rax
  void *v604; // rax
  _QWORD *v605; // rbx
  HANDLE v606; // rax
  HANDLE v607; // rax
  HANDLE v608; // rax
  HANDLE v609; // rax
  unsigned int *v610; // r9
  HANDLE v611; // rax
  HANDLE v612; // rax
  HANDLE v613; // rax
  HANDLE v614; // rax
  unsigned __int8 *v615; // rsi
  DirectUI *v616; // rbx
  SIZE_T v617; // rax
  unsigned __int64 v618; // rdx
  DirectUI *v619; // r10
  int v620; // r11d
  UINT v621; // ebx
  void *v622; // rax
  void *v623; // r9
  UINT v624; // esi
  unsigned int v625; // r10d
  unsigned int v626; // r14d
  signed int v627; // ecx
  unsigned int v628; // ebx
  __int64 v629; // rdi
  char v630; // cl
  UINT v631; // r8d
  int v632; // r13d
  int v633; // r9d
  unsigned int v634; // r14d
  _BYTE *v635; // r12
  unsigned __int8 *v636; // r15
  char *v637; // rdx
  int v638; // r11d
  int v639; // r10d
  int v640; // esi
  unsigned int v641; // ebx
  int v642; // esi
  UINT v643; // ebx
  UINT v644; // esi
  UINT v645; // ebx
  unsigned int v646; // esi
  UINT v647; // ebx
  UINT v648; // esi
  UINT v649; // ebx
  unsigned int v650; // esi
  int v651; // ebx
  UINT v652; // esi
  unsigned int v653; // ebx
  int v654; // esi
  UINT v655; // ebx
  UINT v656; // esi
  UINT v657; // ebx
  int v658; // esi
  int v659; // ebx
  UINT v660; // esi
  UINT v661; // ebx
  unsigned int v662; // esi
  UINT v663; // ebx
  unsigned __int64 k; // rax
  void *v665; // r9
  NTSTATUS v666; // esi
  ULONGLONG v667; // r10
  void *v668; // r9
  ULONGLONG v669; // r10
  void *v670; // r9
  void *v671; // r9
  ULONGLONG v672; // r10
  ULONGLONG v673; // r10
  LPVOID v674; // r9
  UINT *v675; // r9
  ULONGLONG v676; // r10
  ULONGLONG v677; // r9
  HANDLE v678; // rax
  size_t v679; // rdi
  void *v680; // rcx
  void *v681; // rsi
  HANDLE v682; // rax
  void *v683; // rbx
  HANDLE v684; // rax
  HANDLE v685; // rax
  HANDLE v686; // rax
  int v687; // ebx
  __int64 *v688; // rdi
  void **v689; // rax
  unsigned __int32 v690; // ebx
  void *v691; // rbx
  __int64 (__fastcall *v692)(void *, __int64, _QWORD); // rsi
  int v693; // eax
  __int64 v694; // rdx
  __int64 v696; // rcx
  __int64 v697; // r8
  __int64 v698; // r9
  int v699; // eax
  int v700; // [rsp+30h] [rbp-D0h]
  int v701; // [rsp+30h] [rbp-D0h]
  int v702; // [rsp+30h] [rbp-D0h]
  UINT uAugend; // [rsp+34h] [rbp-CCh] BYREF
  LPVOID v704; // [rsp+38h] [rbp-C8h]
  UINT v705; // [rsp+40h] [rbp-C0h] BYREF
  UINT v706; // [rsp+44h] [rbp-BCh] BYREF
  UINT puResult; // [rsp+48h] [rbp-B8h] BYREF
  UINT uAddend[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v709; // [rsp+58h] [rbp-A8h]
  size_t ullAugend; // [rsp+60h] [rbp-A0h] BYREF
  UINT v711; // [rsp+68h] [rbp-98h]
  LPVOID v712; // [rsp+70h] [rbp-90h]
  LPVOID v713; // [rsp+78h] [rbp-88h]
  unsigned __int8 *v714; // [rsp+80h] [rbp-80h]
  UINT *pullResult_4; // [rsp+88h] [rbp-78h] BYREF
  size_t pcchLength; // [rsp+90h] [rbp-70h] BYREF
  ULONGLONG v717; // [rsp+98h] [rbp-68h] BYREF
  _OWORD *v718; // [rsp+A0h] [rbp-60h]
  UINT v719[4]; // [rsp+A8h] [rbp-58h] BYREF
  SIZE_T dwBytes; // [rsp+B8h] [rbp-48h]
  ULONGLONG Size; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD *v722; // [rsp+C8h] [rbp-38h]
  ULONGLONG ullAddend; // [rsp+D0h] [rbp-30h]
  UINT v724; // [rsp+D8h] [rbp-28h] BYREF
  UINT v725[4]; // [rsp+E0h] [rbp-20h] BYREF
  UINT v726; // [rsp+F0h] [rbp-10h]
  UINT v727[2]; // [rsp+F8h] [rbp-8h] BYREF
  void *Src; // [rsp+100h] [rbp+0h] BYREF
  ULONGLONG v729; // [rsp+108h] [rbp+8h] BYREF
  ULONGLONG v730; // [rsp+110h] [rbp+10h] BYREF
  int v731; // [rsp+118h] [rbp+18h]
  _DWORD v732[3]; // [rsp+11Ch] [rbp+1Ch] BYREF
  UINT v733; // [rsp+128h] [rbp+28h] BYREF
  UINT v734; // [rsp+12Ch] [rbp+2Ch] BYREF
  LPVOID lpMem[2]; // [rsp+130h] [rbp+30h]
  UINT v736; // [rsp+140h] [rbp+40h] BYREF
  UINT v737; // [rsp+144h] [rbp+44h] BYREF
  ULONGLONG v738; // [rsp+148h] [rbp+48h] BYREF
  __int64 (__fastcall ***v739)(_QWORD, GUID *, __int64 *); // [rsp+150h] [rbp+50h] BYREF
  UINT v740; // [rsp+158h] [rbp+58h]
  UINT v741; // [rsp+15Ch] [rbp+5Ch] BYREF
  int v742; // [rsp+160h] [rbp+60h]
  UINT v743; // [rsp+164h] [rbp+64h]
  UINT v744; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v745; // [rsp+16Ch] [rbp+6Ch]
  int v746; // [rsp+170h] [rbp+70h]
  int v747; // [rsp+174h] [rbp+74h] BYREF
  void *ppvOut; // [rsp+178h] [rbp+78h] BYREF
  ULONGLONG v749[2]; // [rsp+180h] [rbp+80h]
  int v750; // [rsp+190h] [rbp+90h] BYREF
  int *v751; // [rsp+198h] [rbp+98h] BYREF
  HMODULE hModule; // [rsp+1A0h] [rbp+A0h] BYREF
  void *v753; // [rsp+1A8h] [rbp+A8h]
  RTL_SRWLOCK *v754; // [rsp+1B0h] [rbp+B0h]
  HMODULE phModule; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v756; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v757; // [rsp+1D0h] [rbp+D0h]
  __int128 v758; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v759; // [rsp+1F0h] [rbp+F0h]
  void *v760; // [rsp+208h] [rbp+108h] BYREF
  __int64 v761[5]; // [rsp+210h] [rbp+110h] BYREF
  ULONGLONG v762; // [rsp+238h] [rbp+138h] BYREF
  ULONGLONG v763; // [rsp+240h] [rbp+140h] BYREF
  ULONGLONG v764; // [rsp+248h] [rbp+148h] BYREF
  unsigned __int64 v765; // [rsp+250h] [rbp+150h]
  HSTRING_HEADER hstringHeader; // [rsp+258h] [rbp+158h] BYREF
  __int64 v767; // [rsp+270h] [rbp+170h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v2 = a2;
  v745 = a2;
  v3 = a1;
  v754 = a1;
  v4 = 0;
  LODWORD(v765) = 0;
  v751 = 0LL;
  v732[0] = 0;
  v746 = 0;
  v738 = 0LL;
  v742 = 0;
  v5 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((void **)&v738, v5);
  v753 = (void *)v738;
  if ( !v738 )
  {
    v6 = -2147024882;
    goto LABEL_886;
  }
  v7 = 0LL;
  v705 = 0;
  *(_OWORD *)v719 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v718 = v9;
  v731 = -1;
  v724 = 56;
  v6 = -1073741801;
  v10 = 0LL;
  if ( !v9 )
  {
    v700 = -1073741801;
    v9 = 0LL;
    goto LABEL_48;
  }
  *v9 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v9[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v9[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v9[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v9[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v9[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v9[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v9[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v9[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v9[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  uAddend[0] = 160;
  v11 = GetProcessHeap();
  v7 = HeapAlloc(v11, 8u, 8uLL);
  v722 = v7;
  v10 = 0LL;
  if ( !v7 )
  {
    v700 = -1073741801;
    v7 = 0LL;
    v722 = 0LL;
    v711 = 0;
    goto LABEL_48;
  }
  *v7 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v711 = 8;
  Size = __rdtsc();
  uAugend = 0;
  puResult = 0;
  v12 = RtlUIntAdd(4u, 4u, &puResult);
  v6 = v12;
  v700 = v12;
  if ( v12 < 0 )
  {
    goto LABEL_48;
  }
  v13 = RtlUIntAdd(0, puResult, &uAugend);
  v6 = v13 | 0x10000000;
  v700 = v13 | 0x10000000;
  if ( v13 < 0 )
  {
    goto LABEL_48;
  }
  puResult = (unsigned int)v10;
  v6 = RtlUIntAdd(v14, 0xA0u, &puResult);
  v700 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_48;
  }
  v15 = RtlUIntAdd(uAugend, puResult, &uAugend);
  v6 = v15 | 0x10000000;
  v700 = v15 | 0x10000000;
  if ( v15 < 0 )
  {
    goto LABEL_48;
  }
  puResult = (unsigned int)v10;
  v6 = RtlUIntAdd(v17, v16, &puResult);
  v700 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_48;
  }
  v18 = RtlUIntAdd(uAugend, puResult, &uAugend);
  v6 = v18 | 0x10000000;
  v700 = v18 | 0x10000000;
  if ( v18 < 0 )
  {
    goto LABEL_48;
  }
  puResult = (unsigned int)v10;
  v6 = RtlUIntAdd(v19, v19 + 4, &puResult);
  v700 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_48;
  }
  v20 = RtlUIntAdd(uAugend, puResult, &uAugend);
  v6 = v22 | v20;
  v700 = v22 | v20;
  if ( (v22 | v20) < 0 )
  {
LABEL_47:
    v10 = 0LL;
    goto LABEL_48;
  }
  pcchLength = 0LL;
  if ( StringCchLengthW(L"WindowsInkWorkspace-Enabled", v21, &pcchLength) < 0 )
  {
    goto LABEL_17;
  }
  puResult = 0;
  v6 = RtlUIntAdd(4u, 2 * (pcchLength + 1), &puResult);
  v700 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_47;
  }
  v23 = RtlUIntAdd(uAugend, puResult, &uAugend);
  v6 = v23 | 0x10000000;
  v700 = v23 | 0x10000000;
  if ( v23 < 0 )
  {
    goto LABEL_47;
  }
  puResult = 0;
  v6 = RtlUIntAdd(v24, v24, &puResult);
  v700 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_48;
  }
  v25 = RtlUIntAdd(uAugend, puResult, &uAugend);
  v6 = v27 | v25;
  v700 = v27 | v25;
  if ( (v27 | v25) < 0 )
  {
    goto LABEL_48;
  }
  puResult = (unsigned int)v10;
  v6 = RtlUIntAdd(v26, v26, &puResult);
  v700 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_48;
  }
  v28 = RtlUIntAdd(uAugend, puResult, &uAugend);
  v6 = v29 | v28;
  v700 = v29 | v28;
  if ( (v29 | v28) < 0 )
  {
    goto LABEL_48;
  }
  v719[1] = uAugend;
  v30 = uAugend;
  v31 = GetProcessHeap();
  v32 = HeapAlloc(v31, 8u, v30);
  v10 = 0LL;
  if ( !v32 )
  {
    v6 = -1073741801;
    v700 = -1073741801;
    goto LABEL_48;
  }
  *(_QWORD *)&v719[2] = v32;
  v719[0] = 0;
  LODWORD(pullResult_4) = 0;
  v714 = 0LL;
  v33 = 0;
  pcchLength = (size_t)v32;
  v6 = RtlULongLongAdd((ULONGLONG)v32, 4uLL, (ULONGLONG *)&pullResult_4);
  v700 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_47;
  }
  if ( (unsigned __int64)(v35 + 2) > *(_QWORD *)&v719[2] + (unsigned __int64)v719[1] )
  {
    goto LABEL_485;
  }
  *v35 = v36;
  *pullResult_4 = 0;
  v34 = ++v719[0];
  LODWORD(pullResult_4) = 0;
  v714 = 0LL;
  v37 = uAddend[0];
  if ( *(_QWORD *)&v719[2] )
  {
    v40 = *(UINT **)&v719[2];
    pcchLength = *(_QWORD *)&v719[2];
    while ( v33 < v34 )
    {
      uAddend[0] = 0;
      v6 = RtlUIntAdd(4u, *v40, uAddend);
      v700 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_47;
      }
      v6 = RtlULongLongAdd(v41, uAddend[0], &pcchLength);
      v700 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_47;
      }
      ++v33;
      v40 = (UINT *)pcchLength;
    }
    v6 = RtlULongLongAdd((ULONGLONG)v40, 4uLL, (ULONGLONG *)&pullResult_4);
    v700 = v6;
    if ( v6 < 0 )
    {
      goto LABEL_47;
    }
    if ( (unsigned __int64)v42 + v43 + 4 > *(_QWORD *)&v719[2] + (unsigned __int64)v719[1] )
    {
      goto LABEL_42;
    }
    *v42 = v43;
    memcpy_0(pullResult_4, v9, v43);
    v38 = v719[0];
  }
  else
  {
    uAddend[0] = 0;
    v6 = RtlUIntAdd(4u, v37, uAddend);
    v700 = v6;
    if ( v6 < 0 )
    {
      goto LABEL_48;
    }
    v6 = RtlUIntAdd(v719[1], uAddend[0], &v719[1]);
    v700 = v6;
    v38 = v719[0];
    if ( v6 < 0 )
    {
      goto LABEL_47;
    }
  }
  v39 = v38 + 1;
  v719[0] = v39;
  LODWORD(pullResult_4) = 0;
  v714 = 0LL;
  if ( !v711 )
  {
LABEL_45:
    v6 = -1073741811;
    goto LABEL_46;
  }
  if ( *(_QWORD *)&v719[2] )
  {
    v69 = *(UINT **)&v719[2];
    pcchLength = *(_QWORD *)&v719[2];
    for ( i = 0; i < v39; ++i )
    {
      uAddend[0] = 0;
      v6 = RtlUIntAdd(4u, *v69, uAddend);
      v700 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_47;
      }
      v6 = RtlULongLongAdd(v71, uAddend[0], &pcchLength);
      v700 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_47;
      }
      v69 = (UINT *)pcchLength;
    }
    v6 = RtlULongLongAdd((ULONGLONG)v69, 4uLL, (ULONGLONG *)&pullResult_4);
    v700 = v6;
    v67 = 0;
    if ( v6 < 0 )
    {
      goto LABEL_47;
    }
    if ( (unsigned __int64)v72 + v73 + 4 > *(_QWORD *)&v719[2] + (unsigned __int64)v719[1] )
    {
      goto LABEL_42;
    }
    *v72 = v73;
    memcpy_0(pullResult_4, v7, v73);
    v66 = ++v719[0];
  }
  else
  {
    uAddend[0] = 0;
    v6 = RtlUIntAdd(4u, v711, uAddend);
    v700 = v6;
    if ( v6 < 0 )
    {
      goto LABEL_48;
    }
    v6 = RtlUIntAdd(v719[1], uAddend[0], &v719[1]);
    v700 = v6;
    if ( v6 < 0 )
    {
      goto LABEL_47;
    }
    v66 = ++v719[0];
    v67 = 0;
  }
  LODWORD(pullResult_4) = 0;
  v714 = 0LL;
  if ( *(_QWORD *)&v719[2] )
  {
    v75 = *(UINT **)&v719[2];
    pcchLength = *(_QWORD *)&v719[2];
    v76 = 0;
    while ( v76 < v66 )
    {
      uAddend[0] = 0;
      v6 = RtlUIntAdd(4u, *v75, uAddend);
      v700 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_47;
      }
      v6 = RtlULongLongAdd(v77, uAddend[0], &pcchLength);
      v700 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_47;
      }
      v76 = v78 + 1;
      v75 = (UINT *)pcchLength;
    }
    v6 = RtlULongLongAdd((ULONGLONG)v75, 4uLL, (ULONGLONG *)&pullResult_4);
    v700 = v6;
    if ( v6 < 0 )
    {
      goto LABEL_47;
    }
    if ( (unsigned __int64)(v79 + 3) > *(_QWORD *)&v719[2] + (unsigned __int64)v719[1] )
    {
      goto LABEL_42;
    }
    *v79 = 8;
    *(_QWORD *)pullResult_4 = Size;
    ++v719[0];
  }
  else
  {
    uAddend[0] = 0;
    v6 = RtlUIntAdd(4u, 8u, uAddend);
    v700 = v6;
    if ( v6 < 0 )
    {
      goto LABEL_48;
    }
    v6 = RtlUIntAdd(v719[1], uAddend[0], &v719[1]);
    v700 = v6;
    if ( v6 < 0 )
    {
      goto LABEL_47;
    }
    ++v719[0];
    v67 = 0;
  }
  ullAugend = 0LL;
  if ( StringCchLengthW(L"WindowsInkWorkspace-Enabled", v68, &ullAugend) < 0 )
  {
LABEL_17:
    v6 = -1073741762;
LABEL_46:
    v700 = v6;
    goto LABEL_47;
  }
  v6 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
  v700 = v6;
  if ( v6 >= 0 )
  {
    LODWORD(pullResult_4) = 0;
    v714 = 0LL;
    if ( !(2 * (_DWORD)ullAugend) )
    {
      v6 = -1073741811;
LABEL_115:
      v700 = v6;
      goto LABEL_116;
    }
    if ( !*(_QWORD *)&v719[2] )
    {
      uAddend[0] = 0;
      v6 = RtlUIntAdd(4u, 2 * ullAugend, uAddend);
      v700 = v6;
      if ( v6 >= 0 )
      {
        v6 = RtlUIntAdd(v719[1], uAddend[0], &v719[1]);
        v700 = v6;
        v74 = v719[0];
        if ( v6 >= 0 )
        {
          v74 = ++v719[0];
          v6 = 0;
          v700 = 0;
        }
      }
      goto LABEL_116;
    }
    v80 = *(UINT **)&v719[2];
    pcchLength = *(_QWORD *)&v719[2];
    while ( v67 < v74 )
    {
      uAddend[0] = 0;
      v6 = RtlUIntAdd(4u, *v80, uAddend);
      v700 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_116;
      }
      v6 = RtlULongLongAdd(v81, uAddend[0], &pcchLength);
      v700 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_116;
      }
      ++v67;
      v80 = (UINT *)pcchLength;
    }
    v6 = RtlULongLongAdd((ULONGLONG)v80, 4uLL, (ULONGLONG *)&pullResult_4);
    v700 = v6;
    if ( v6 >= 0 )
    {
      if ( (unsigned __int64)v82 + v83 + 4 <= *(_QWORD *)&v719[2] + (unsigned __int64)v719[1] )
      {
        *v82 = v83;
        memcpy_0(pullResult_4, L"WindowsInkWorkspace-Enabled", (unsigned int)v83);
        v74 = ++v719[0];
        goto LABEL_116;
      }
      v6 = -1073741789;
      goto LABEL_115;
    }
  }
LABEL_116:
  if ( v6 < 0 )
  {
    goto LABEL_47;
  }
  LODWORD(pullResult_4) = 0;
  v714 = 0LL;
  if ( *(_QWORD *)&v719[2] )
  {
    v87 = *(UINT **)&v719[2];
    pcchLength = *(_QWORD *)&v719[2];
    v88 = 0;
    while ( v88 < v74 )
    {
      uAddend[0] = 0;
      v6 = RtlUIntAdd(4u, *v87, uAddend);
      v700 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_47;
      }
      v6 = RtlULongLongAdd(v89, uAddend[0], &pcchLength);
      v700 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_47;
      }
      v88 = v90 + 1;
      v87 = (UINT *)pcchLength;
    }
    v6 = RtlULongLongAdd((ULONGLONG)v87, 4uLL, (ULONGLONG *)&pullResult_4);
    v700 = v6;
    if ( v6 < 0 )
    {
      goto LABEL_47;
    }
    if ( (unsigned __int64)(v91 + 2) > *(_QWORD *)&v719[2] + (unsigned __int64)v719[1] )
    {
      goto LABEL_42;
    }
    *v91 = v84;
    *pullResult_4 = 0;
    v85 = ++v719[0];
  }
  else
  {
    uAddend[0] = 0;
    v6 = RtlUIntAdd(4u, 4u, uAddend);
    v700 = v6;
    if ( v6 < 0 )
    {
      goto LABEL_48;
    }
    v6 = RtlUIntAdd(v719[1], uAddend[0], &v719[1]);
    v700 = v6;
    if ( v6 < 0 )
    {
      goto LABEL_47;
    }
    v85 = ++v719[0];
  }
  LODWORD(pullResult_4) = 0;
  v714 = 0LL;
  if ( *(_QWORD *)&v719[2] )
  {
    v92 = *(UINT **)&v719[2];
    pcchLength = *(_QWORD *)&v719[2];
    v93 = 0;
    while ( v93 < v85 )
    {
      uAddend[0] = 0;
      v6 = RtlUIntAdd(4u, *v92, uAddend);
      v700 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_47;
      }
      v6 = RtlULongLongAdd(v94, uAddend[0], &pcchLength);
      v700 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_47;
      }
      v93 = v95 + 1;
      v92 = (UINT *)pcchLength;
    }
    v6 = RtlULongLongAdd((ULONGLONG)v92, 4uLL, (ULONGLONG *)&pullResult_4);
    v700 = v6;
    v10 = 0LL;
    if ( v6 < 0 )
    {
      goto LABEL_48;
    }
    if ( (unsigned __int64)(v96 + 2) > *(_QWORD *)&v719[2] + (unsigned __int64)v719[1] )
    {
LABEL_485:
      v6 = -1073741789;
      goto LABEL_273;
    }
    *v96 = v86;
    *pullResult_4 = v86;
  }
  else
  {
    uAddend[0] = 0;
    v6 = RtlUIntAdd(v84, v84, uAddend);
    v700 = v6;
    if ( v6 < 0 )
    {
      goto LABEL_48;
    }
    v6 = RtlUIntAdd(v719[1], uAddend[0], &v719[1]);
    v700 = v6;
    if ( v6 < 0 )
    {
      goto LABEL_48;
    }
  }
  ++v719[0];
  uAddend[0] = (unsigned int)v10;
  v6 = RtlUIntAdd(v86, v86, uAddend);
  v700 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_48;
  }
  uAugend = uAddend[0];
  uAddend[0] = (unsigned int)v10;
  v6 = RtlUIntAdd(v97, 8u, uAddend);
  v700 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_48;
  }
  v6 = RtlUIntAdd(v98, uAddend[0], &uAugend);
  v700 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_48;
  }
  uAddend[0] = (unsigned int)v10;
  v6 = RtlUIntAdd(v99, v99, uAddend);
  v700 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_48;
  }
  v6 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
  v700 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_48;
  }
  uAddend[0] = (unsigned int)v10;
  v6 = RtlUIntAdd(v100, v100, uAddend);
  v700 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_48;
  }
  v6 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
  v700 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_48;
  }
  uAddend[0] = (unsigned int)v10;
  v6 = RtlUIntAdd(v101, v101, uAddend);
  v700 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_48;
  }
  v6 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
  v700 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_48;
  }
  uAddend[0] = (unsigned int)v10;
  v6 = RtlUIntAdd(v102, v102, uAddend);
  v700 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_48;
  }
  v6 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
  v700 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_48;
  }
  v705 = uAugend;
  v704 = v10;
  v103 = v10;
  v762 = (ULONGLONG)v10;
  v712 = v10;
  puResult = (unsigned int)v10;
  *(_QWORD *)&v732[1] = v10;
  v711 = (unsigned int)v10;
  v713 = v10;
  v764 = (ULONGLONG)v10;
  pcchLength = __rdtsc();
  v733 = 8;
  v105 = RtlUIntAdd(8u, v719[1], &v733);
  if ( v105 >= 0 )
  {
    v106 = (v733 + 7) & 0xFFFFFFF8;
    if ( v106 < v733 )
    {
      v6 = -805306219;
LABEL_159:
      v700 = v6;
      goto LABEL_48;
    }
    v733 = (v733 + 7) & 0xFFFFFFF8;
    v107 = v106;
    v108 = GetProcessHeap();
    v109 = (char *)HeapAlloc(v108, 8u, v107);
    v110 = v109;
    v10 = 0LL;
    if ( v109 )
    {
      ullAugend = (size_t)v109;
      *(_DWORD *)v109 = v719[0];
      v105 = RtlULongLongAdd((ULONGLONG)v109, 4uLL, &ullAugend);
      if ( v105 >= 0 )
      {
        v112 = ullAugend;
        *(_DWORD *)ullAugend = v719[1];
        v105 = RtlULongLongAdd(v112, v111, &ullAugend);
        if ( v105 >= 0 )
        {
          *(_QWORD *)&v110[v733 - 8] = pcchLength;
          memcpy_0((void *)ullAugend, *(const void **)&v719[2], v719[1]);
          v704 = v110;
          v104 = v733;
          v10 = 0LL;
LABEL_167:
          v722 = v7;
          v718 = v9;
          goto LABEL_168;
        }
      }
      v113 = GetProcessHeap();
      HeapFree(v113, 0, v110);
      v10 = 0LL;
    }
    else
    {
      v105 = STATUS_NO_MEMORY;
    }
    v104 = (unsigned int)v103;
    goto LABEL_167;
  }
LABEL_168:
  v6 = v105 | 0x10000000;
  v700 = v6;
  if ( v6 < 0 )
  {
LABEL_245:
    v210 = v704;
    goto LABEL_246;
  }
  ullAugend = (size_t)v10;
  v114 = (unsigned __int8 *)v704;
  if ( !v704 )
  {
    v6 = -805306355;
    goto LABEL_159;
  }
  v115 = v104;
  Src = (void *)v104;
  if ( v104 )
  {
    dwBytes = v104 + 8LL;
    v116 = DirectUI::HAlloc((DirectUI *)dwBytes);
    pcchLength = (size_t)v116;
    if ( v116 )
    {
      v117 = 0;
      v709 = 0;
      v118 = 0LL;
      if ( v115 )
      {
        v119 = 0;
        v120 = (char)Src;
        do
        {
          v117 = v119 ^ v114[v118];
          v709 = v117;
          ++v118;
          v119 = v117;
        }
        while ( v118 < (unsigned __int64)Src );
      }
      else
      {
        v120 = (char)Src;
      }
      v763 = 0xC81ECB17B1B54A58uLL;
      v121 = v114;
      v122 = (ULONGLONG)v116;
      ullAddend = (ULONGLONG)v116;
      uAddend[0] = 0;
      v123 = -1;
      v726 = 0;
      v701 = 0;
      v124 = v120 & 7;
      if ( v124 )
      {
        v125 = 0;
        v702 = 0;
        v126 = 0;
        uAddend[0] = 0;
        v127 = v724;
        v128 = v705;
        while ( 1 )
        {
          v129 = *v121++;
          if ( v126 >= 4 )
          {
            v125 |= v129 << v127;
            v130 = v702;
          }
          else
          {
            v130 = (v129 << (v127 - 32)) | v702;
            v702 = v130;
          }
          v131 = uAddend[0] + 1;
          uAddend[0] = v131;
          v127 -= 8;
          if ( v131 >= v124 )
          {
            break;
          }
          v126 = v131;
        }
        v726 = v125;
        v132 = v130 ^ 0xB17A307A;
        v133 = v125 ^ 0x42F6B18D;
        v134 = v130 ^ 0xB17A307A;
        v135 = v133;
        uAddend[0] = 0;
        v117 = v709;
        v136 = v726;
        do
        {
          v705 = v128;
          v701 = v130;
          v729 = ullAddend + 1;
          if ( (int)uAddend[0] >= 4 )
          {
            v135 = (v135 << 8) | HIBYTE(v135);
            v137 = v135;
          }
          else
          {
            v134 = (v134 << 8) | HIBYTE(v134);
            v137 = v134;
          }
          *(_BYTE *)ullAddend = v137;
          ++uAddend[0];
          ullAddend = v729;
          v128 = v705;
        }
        while ( (int)uAddend[0] < v124 );
        v726 = v136;
        uAddend[0] = v130 ^ 0xB17A307A;
        v704 = v114;
        v718 = v9;
        v722 = v7;
        v122 = v729;
        ullAddend = v729;
        v103 = (unsigned int *)v762;
        if ( (unsigned int)v124 <= 4 )
        {
          v123 = 0;
          if ( (unsigned int)v124 >= 4 )
          {
            goto LABEL_195;
          }
          uAddend[0] = v132 >> (8 * (4 - v124)) << (8 * (4 - v124));
        }
        else
        {
          v123 = v133 >> (8 * (8 - v124)) << (8 * (8 - v124));
        }
        v122 = ullAddend;
      }
LABEL_195:
      v714 = (unsigned __int8 *)((unsigned __int64)Src >> 3);
      if ( (unsigned __int64)Src >> 3 )
      {
        v138 = HIDWORD(v763);
        LODWORD(ullAddend) = WORD1(v763);
        uAugend = WORD2(v763);
        v706 = HIWORD(v763);
        v727[0] = HIDWORD(v763) ^ 0xB1B54A58;
        v729 = v122 + 7;
        v139 = v121 + 2;
        v140 = uAddend[0];
        v141 = v701;
        v142 = v726;
        v143 = (char *)v714;
        v144 = HIDWORD(v763) ^ 0xB1B54A58;
        do
        {
          v145 = v139[1] | ((*v139 | ((*(v139 - 1) | (*(v139 - 2) << 8)) << 8)) << 8);
          v146 = v139[5] | ((v139[4] | ((v139[3] | (v139[2] << 8)) << 8)) << 8);
          v147 = v146 ^ v123;
          v714 = v139 + 8;
          v148 = v138 ^ (v147 - 19032) ^ v145 ^ v140;
          v149 = (ullAddend * __ROR4__(v148 ^ v138, 15) + __ROR4__(v148, 7)) ^ v147;
          v150 = (uAugend * __ROR4__(v149 - 1313519016, 9) - __ROR4__(v149, 10)) ^ v148;
          v151 = (v706 * __ROR4__(uAugend ^ v150, 28) + __ROR4__(v150, 27)) ^ v149;
          v152 = (v138 - (v151 ^ 0xB1B54A58)) ^ v150;
          v153 = (WORD1(v763) * (v152 - 19032) - (v152 >> 6)) ^ v151;
          v154 = (19032 * (uAugend ^ __ROR4__(v153, 15))) ^ v152;
          v155 = (uAugend * (v706 + __ROR4__(~v154, 3))) ^ v153;
          v156 = (v155 - v138 - 19032) ^ v154;
          v157 = (WORD1(v763) * (HIWORD(v763) ^ v156)) ^ __ROR4__(v156, 10) ^ v155;
          v158 = (__ROR4__(v157 ^ 0x4A58, 26) * uAugend) ^ __ROR4__(v157, 3) ^ v156;
          v159 = (19032 * (__ROR4__(v158, 15) - HIWORD(v763))) ^ v157;
          v160 = (v159 >> 15) ^ (19032 * ((8 * (v159 - uAugend)) | ((v159 - uAugend) >> 29))) ^ (v159 >> 1) ^ (19032 * (HIWORD(v763) ^ v159)) ^ v158;
          v161 = (WORD1(v763) * (v160 - uAugend) - (v160 >> 13)) ^ v159;
          v162 = (__ROR4__(-1313519016 - v161, 9) * uAugend) ^ __ROR4__(v161, 11) ^ v160;
          v163 = (v162 - HIWORD(v763) + 1313519016) ^ v161;
          v164 = (19032 * (WORD1(v763) ^ v163) - __ROR4__(v163, 7)) ^ v162;
          v165 = (__ROR4__(HIWORD(v763) ^ v164, 28) * WORD1(v763) - __ROR4__(v164, 16)) ^ v163;
          v166 = (__ROR4__(-1313519016 - v165, 10) * uAugend + __ROR4__(v165, 4)) ^ v164;
          v167 = (__ROR4__(v166 + 1313519016, 4) * HIWORD(v763)) ^ __ROR4__(v166, 9) ^ v165;
          v168 = (19032 * __ROR4__(v167 ^ HIDWORD(v763), 24) - __ROR4__(v167, 30)) ^ v166;
          v169 = (__ROR4__(HIDWORD(v763) - v168, 11) * WORD1(v763) - __ROR4__(v168, 12)) ^ v167;
          v170 = (v169 >> 8) ^ (uAugend * (v169 ^ WORD1(v763))) ^ v168;
          v171 = v170 ^ v144 ^ v169;
          v140 = v141 ^ v170;
          v172 = v142 ^ v171;
          v727[0] = v172;
          v173 = (_BYTE *)v729;
          *(_BYTE *)(v729 - 4) = v140;
          *v173 = v172;
          *(v173 - 5) = BYTE1(v140);
          *(v173 - 1) = BYTE1(v172);
          *(v173 - 6) = (unsigned __int16)(v140 >> 8) >> 8;
          *(v173 - 2) = (unsigned __int16)(v172 >> 8) >> 8;
          *(v173 - 7) = __ROR4__((((v140 >> 8) | (v140 << 24)) >> 8) | (((v140 >> 8) | (v140 << 24)) << 24), 8);
          *(v173 - 3) = __ROR4__((((v172 >> 8) | (v172 << 24)) >> 8) | (((v172 >> 8) | (v172 << 24)) << 24), 8);
          v123 = v727[0];
          v141 = v145;
          v142 = v146;
          v729 += 8LL;
          --v143;
          v138 = HIDWORD(v763);
          v139 = v714;
        }
        while ( v143 );
        v117 = v709;
        v7 = v722;
        v9 = v718;
        v103 = (unsigned int *)v762;
        v114 = (unsigned __int8 *)v704;
      }
      *(_QWORD *)((char *)Src + pcchLength) = v117;
      v174 = GetProcessHeap();
      v175 = HeapAlloc(v174, 8u, 0x30uLL);
      if ( v175 )
      {
        *(_DWORD *)v175 = dwBytes;
        v176 = GetProcessHeap();
        v177 = HeapAlloc(v176, 8u, (unsigned int)dwBytes);
        if ( v177 )
        {
          v175[1] = v177;
          memcpy_0(v177, (const void *)pcchLength, (unsigned int)dwBytes);
          v704 = v114;
          v714 = v114;
          v706 = v705;
          *((_DWORD *)v175 + 4) = 160;
          v178 = GetProcessHeap();
          v179 = HeapAlloc(v178, 8u, 0xA0uLL);
          if ( v179 )
          {
            v175[3] = v179;
            v704 = v114;
            v705 = v706;
            v180 = (_OWORD *)v175[3];
            *v180 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
            v180[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
            v180[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
            v180[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
            v180[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
            v180[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
            v180[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
            v180[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
            v180[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
            v180[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
            *((_DWORD *)v175 + 8) = 8;
            v181 = GetProcessHeap();
            v182 = HeapAlloc(v181, 8u, 8uLL);
            v183 = 0;
            if ( v182 )
            {
              v175[5] = v182;
              *v182 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
              v103 = (unsigned int *)v175;
              ullAugend = 0LL;
              goto LABEL_213;
            }
            v705 = v706;
            v704 = v714;
          }
        }
        v183 = -1073741801;
        v714 = (unsigned __int8 *)v175[1];
        if ( v714 )
        {
          v184 = GetProcessHeap();
          HeapFree(v184, 0, v714);
          v175[1] = 0LL;
        }
        v714 = (unsigned __int8 *)v175[3];
        if ( v714 )
        {
          v185 = GetProcessHeap();
          HeapFree(v185, 0, v714);
          v175[3] = 0LL;
        }
        v714 = (unsigned __int8 *)v175[5];
        if ( v714 )
        {
          v186 = GetProcessHeap();
          HeapFree(v186, 0, v714);
          v175[5] = 0LL;
        }
        v187 = GetProcessHeap();
        HeapFree(v187, 0, v175);
      }
      else
      {
        v183 = -1073741801;
      }
LABEL_213:
      v188 = v704;
      v718 = v9;
      v722 = v7;
      v762 = (ULONGLONG)v103;
      v189 = GetProcessHeap();
      HeapFree(v189, 0, (LPVOID)pcchLength);
      v190 = ullAugend;
      if ( ullAugend )
      {
        v714 = *(unsigned __int8 **)(ullAugend + 8);
        if ( v714 )
        {
          v191 = GetProcessHeap();
          HeapFree(v191, 0, v714);
          v190 = ullAugend;
          *(_QWORD *)(ullAugend + 8) = 0LL;
        }
        v714 = *(unsigned __int8 **)(v190 + 24);
        if ( v714 )
        {
          v192 = GetProcessHeap();
          HeapFree(v192, 0, v714);
          v190 = ullAugend;
          *(_QWORD *)(ullAugend + 24) = 0LL;
        }
        v714 = *(unsigned __int8 **)(v190 + 40);
        if ( v714 )
        {
          v193 = GetProcessHeap();
          HeapFree(v193, 0, v714);
          *(_QWORD *)(ullAugend + 40) = 0LL;
        }
        v194 = GetProcessHeap();
        HeapFree(v194, 0, (LPVOID)ullAugend);
        v762 = (ULONGLONG)v103;
        v722 = v7;
        v718 = v9;
        v704 = v188;
      }
      pcchLength = (size_t)v188;
      v6 = v183 | 0x10000000;
      v700 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_244;
      }
      v740 = 0;
      uAugend = 4;
      v195 = RtlUIntAdd(4u, *v103, &uAugend);
      if ( v195 >= 0 )
      {
        v195 = RtlUIntAdd(uAugend, 4u, &uAugend);
        if ( v195 >= 0 )
        {
          v195 = RtlUIntAdd(uAugend, v103[4], &uAugend);
          if ( v195 >= 0 )
          {
            v195 = RtlUIntAdd(uAugend, 4u, &uAugend);
            if ( v195 >= 0 )
            {
              v195 = RtlUIntAdd(uAugend, v103[8], &uAugend);
              if ( v195 >= 0 )
              {
                v740 = uAugend;
                v196 = uAugend;
                v197 = GetProcessHeap();
                v198 = HeapAlloc(v197, 8u, v196);
                v199 = v198;
                v10 = 0LL;
                if ( !v198 )
                {
                  v6 = -805306345;
LABEL_275:
                  v700 = v6;
                  goto LABEL_245;
                }
                v763 = (ULONGLONG)v198;
                *v198 = *v103;
                v195 = RtlULongLongAdd((ULONGLONG)v198, 4uLL, &v763);
                v201 = v200;
                if ( v195 < 0 )
                {
                  goto LABEL_237;
                }
                memcpy_0((void *)v763, *((const void **)v103 + 1), *v103);
                v195 = RtlULongLongAdd(v763, *v103, &v763);
                v201 = v199;
                if ( v195 < 0 )
                {
                  goto LABEL_237;
                }
                v202 = v763;
                *(_DWORD *)v763 = v103[4];
                v195 = RtlULongLongAdd(v202, 4uLL, &v763);
                v201 = v199;
                if ( v195 < 0 )
                {
                  goto LABEL_237;
                }
                memcpy_0((void *)v763, *((const void **)v103 + 3), v103[4]);
                v195 = RtlULongLongAdd(v763, v103[4], &v763);
                v201 = v199;
                if ( v195 < 0
                  || (v203 = v763,
                      *(_DWORD *)v763 = v103[8],
                      v195 = RtlULongLongAdd(v203, 4uLL, &v763),
                      v201 = v199,
                      v195 < 0)
                  || (memcpy_0((void *)v763, *((const void **)v103 + 5), v103[8]),
                      v195 = RtlULongLongAdd(v763, v103[8], &v763),
                      v201 = v199,
                      v195 < 0) )
                {
LABEL_237:
                  if ( v201 )
                  {
                    v204 = GetProcessHeap();
                    HeapFree(v204, 0, v199);
                  }
                }
                else
                {
                  v712 = v199;
                  puResult = v740;
                }
              }
            }
          }
        }
      }
      v6 = v195 | 0x10000000;
      v700 = v6;
      if ( v6 < 0 )
      {
LABEL_244:
        v10 = 0LL;
        goto LABEL_245;
      }
      v736 = 8;
      v205 = RtlUIntAdd(8u, v705, &v736);
      v6 = v208 | v205;
      v700 = v208 | v205;
      if ( (v208 | v205) < 0 )
      {
        v10 = 0LL;
        goto LABEL_245;
      }
      v209 = (v736 + 7) & 0xFFFFFFF8;
      if ( v209 < v736 )
      {
        v6 = -1073741675;
LABEL_243:
        v700 = v6;
        goto LABEL_244;
      }
      v741 = (v736 + 7) & 0xFFFFFFF8;
      v712 = v206;
      v704 = v207;
      v6 = RtlUIntAdd(v209, 8u, &v741);
      v700 = v6;
      if ( v6 < 0 )
      {
        v210 = v234;
        v10 = 0LL;
        goto LABEL_246;
      }
      v235 = v234;
      v704 = v234;
      v712 = v233;
      v10 = 0LL;
      if ( !*(_QWORD *)&v719[2] )
      {
LABEL_278:
        v6 = -1073741811;
        goto LABEL_275;
      }
      v236 = 1;
      v712 = v233;
      if ( v719[0] <= 1 )
      {
        v6 = -1073741811;
        v700 = -1073741811;
        v210 = v704;
        goto LABEL_246;
      }
      v237 = *(_DWORD **)&v719[2];
      ullAugend = *(_QWORD *)&v719[2];
      v762 = (ULONGLONG)v103;
      v722 = v7;
      v718 = v9;
      v704 = v235;
      while ( (unsigned int)v10 < v236 )
      {
        LODWORD(ullAddend) = *v237;
        v6 = RtlULongLongAdd((ULONGLONG)v237, 4uLL, &ullAugend);
        v700 = v6;
        if ( v6 < 0 )
        {
          goto LABEL_244;
        }
        v6 = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
        v700 = v6;
        if ( v6 < 0 )
        {
          goto LABEL_244;
        }
        LODWORD(v10) = v236 + v238;
        v237 = (_DWORD *)ullAugend;
      }
      v727[0] = *v237;
      v6 = RtlULongLongAdd((ULONGLONG)v237, 4uLL, &ullAugend);
      v700 = v6;
      v10 = 0LL;
      if ( v6 < 0 )
      {
        goto LABEL_245;
      }
      v712 = v239;
      if ( !*(_QWORD *)&v719[2] )
      {
        goto LABEL_278;
      }
      v712 = v239;
      if ( v719[0] <= 2 )
      {
        goto LABEL_278;
      }
      v240 = *(_DWORD **)&v719[2];
      ullAugend = *(_QWORD *)&v719[2];
      while ( (unsigned int)v10 < 2 )
      {
        LODWORD(ullAddend) = *v240;
        v6 = RtlULongLongAdd((ULONGLONG)v240, 4uLL, &ullAugend);
        v700 = v6;
        if ( v6 < 0 )
        {
          goto LABEL_244;
        }
        v6 = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
        v700 = v6;
        if ( v6 < 0 )
        {
          goto LABEL_244;
        }
        LODWORD(v10) = v241 + v242;
        v240 = (_DWORD *)ullAugend;
      }
      v6 = RtlULongLongAdd((ULONGLONG)v240, 4uLL, &ullAugend);
      v700 = v6;
      v10 = 0LL;
      if ( v6 < 0 )
      {
        goto LABEL_245;
      }
      v712 = v243;
      uAugend = 4;
      v6 = RtlUIntAdd(4u, v741, &uAugend);
      v700 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_245;
      }
      v6 = RtlUIntAdd(uAugend, v244, &uAugend);
      v700 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_245;
      }
      v6 = RtlUIntAdd(uAugend, v727[0], &uAugend);
      v700 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_245;
      }
      v6 = RtlUIntAdd(uAugend, (_DWORD)v10 + 4, &uAugend);
      v700 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_245;
      }
      v6 = RtlUIntAdd(uAugend, v245, &uAugend);
      v700 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_245;
      }
      v247 = uAugend;
      v712 = v246;
      if ( uAugend > 0x400000 )
      {
        v6 = -2147418113;
        goto LABEL_275;
      }
      v711 = uAugend;
      v248 = GetProcessHeap();
      v249 = HeapAlloc(v248, 8u, v247);
      v250 = *(LPVOID *)&v732[1];
      if ( v249 )
      {
        v250 = v249;
      }
      *(_QWORD *)&v732[1] = v250;
      v6 = v249 != 0LL ? 0x10000000 : -805306345;
      v700 = v6;
      if ( !v249 )
      {
        goto LABEL_244;
      }
      v756 = 0LL;
      v757 = 0LL;
      phModule = 0LL;
      if ( !v712 || !v250 )
      {
        v6 = -2147024809;
        goto LABEL_243;
      }
      *(_QWORD *)&v756 = v712;
      LODWORD(v757) = puResult;
      *((_QWORD *)&v756 + 1) = v250;
      *(_QWORD *)((char *)&v757 + 4) = v711;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
      {
        v253 = ProcAddress(134LL, &v756);
        v6 = v253 | 0x10000000;
        v700 = v253 | 0x10000000;
        if ( v253 >= 0 )
        {
          v254 = DWORD1(v757);
LABEL_326:
          ullAugend = 0LL;
          v705 = 0;
          *(_QWORD *)uAddend = *(_QWORD *)&v732[1];
          if ( v254 < 4 )
          {
LABEL_327:
            v6 = -805306306;
            goto LABEL_243;
          }
          v706 = **(_DWORD **)&v732[1];
          v255 = RtlULongLongAdd(*(ULONGLONG *)&v732[1], 4uLL, (ULONGLONG *)uAddend);
          v10 = 0LL;
          if ( v255 >= 0 )
          {
            v255 = RtlUIntAdd(0, 4u, &v705);
            if ( v255 >= 0 )
            {
              if ( v256 - v705 < (unsigned int)v257 )
              {
LABEL_331:
                v6 = -805306306;
                goto LABEL_275;
              }
              dwBytes = *(_QWORD *)uAddend;
              pcchLength = v257;
              v255 = RtlULongLongAdd(*(ULONGLONG *)uAddend, v257, (ULONGLONG *)uAddend);
              if ( v255 >= 0 )
              {
                v255 = RtlUIntAdd(v705, v258, &v705);
                if ( v255 >= 0 )
                {
                  if ( v259 - v705 < 4 )
                  {
                    goto LABEL_331;
                  }
                  LODWORD(ullAddend) = **(_DWORD **)uAddend;
                  v255 = RtlULongLongAdd(*(ULONGLONG *)uAddend, 4uLL, (ULONGLONG *)uAddend);
                  if ( v255 >= 0 )
                  {
                    v255 = RtlUIntAdd(v705, 4u, &v705);
                    if ( v255 >= 0 )
                    {
                      if ( v260 - v705 < (unsigned int)v261 )
                      {
                        goto LABEL_327;
                      }
                      Src = *(void **)uAddend;
                      v729 = v261;
                      v255 = RtlULongLongAdd(*(ULONGLONG *)uAddend, (unsigned int)v261, (ULONGLONG *)uAddend);
                      if ( v255 >= 0 )
                      {
                        v255 = RtlUIntAdd(v705, v262, &v705);
                        if ( v255 >= 0 )
                        {
                          if ( v263 - v705 < 4 )
                          {
                            goto LABEL_327;
                          }
                          v727[0] = **(_DWORD **)uAddend;
                          v255 = RtlULongLongAdd(*(ULONGLONG *)uAddend, 4uLL, (ULONGLONG *)uAddend);
                          if ( v255 >= 0 )
                          {
                            v255 = RtlUIntAdd(v705, 4u, &v705);
                            if ( v255 >= 0 )
                            {
                              if ( v264 - v705 < v265 )
                              {
                                goto LABEL_327;
                              }
                              v255 = RtlUIntAdd(v705, v265, &v705);
                              if ( v255 >= 0 )
                              {
                                if ( v266 != v705 || v267 + v268 + v706 + 12LL != v266 )
                                {
                                  goto LABEL_327;
                                }
                                v269 = GetProcessHeap();
                                v270 = (ULONGLONG)HeapAlloc(v269, 8u, 0x30uLL);
                                v763 = v270;
                                if ( !v270 )
                                {
                                  v255 = STATUS_NO_MEMORY;
LABEL_369:
                                  v284 = (unsigned int *)ullAugend;
LABEL_370:
                                  v10 = 0LL;
                                  if ( v255 < 0 )
                                  {
                                    v285 = 0LL;
                                    v713 = 0LL;
                                    if ( v284 )
                                    {
                                      v714 = (unsigned __int8 *)*((_QWORD *)v284 + 1);
                                      if ( v714 )
                                      {
                                        v286 = GetProcessHeap();
                                        HeapFree(v286, 0, v714);
                                        v284 = (unsigned int *)ullAugend;
                                        *(_QWORD *)(ullAugend + 8) = 0LL;
                                      }
                                      v714 = (unsigned __int8 *)*((_QWORD *)v284 + 3);
                                      if ( v714 )
                                      {
                                        v287 = GetProcessHeap();
                                        HeapFree(v287, 0, v714);
                                        v284 = (unsigned int *)ullAugend;
                                        *(_QWORD *)(ullAugend + 24) = 0LL;
                                      }
                                      v714 = (unsigned __int8 *)*((_QWORD *)v284 + 5);
                                      if ( v714 )
                                      {
                                        v288 = GetProcessHeap();
                                        HeapFree(v288, 0, v714);
                                        *(_QWORD *)(ullAugend + 40) = 0LL;
                                      }
                                      v289 = GetProcessHeap();
                                      HeapFree(v289, 0, (LPVOID)ullAugend);
                                      v10 = 0LL;
                                      v285 = 0LL;
                                      v713 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v285 = v284;
                                    v713 = v284;
                                  }
                                  goto LABEL_382;
                                }
                                v255 = 0;
                                if ( dwBytes )
                                {
                                  *(_DWORD *)v270 = v706;
                                  v271 = GetProcessHeap();
                                  v272 = HeapAlloc(v271, 8u, pcchLength);
                                  if ( !v272 )
                                  {
                                    goto LABEL_358;
                                  }
                                  *(_QWORD *)(v763 + 8) = v272;
                                  memcpy_0(v272, (const void *)dwBytes, pcchLength);
                                  v270 = v763;
                                  v762 = (ULONGLONG)v103;
                                  v722 = v7;
                                  v718 = v9;
                                }
                                else
                                {
                                  *(_DWORD *)v270 = 0;
                                  *(_QWORD *)(v270 + 8) = 0LL;
                                }
                                v763 = v270;
                                if ( !Src )
                                {
                                  *(_DWORD *)(v270 + 16) = 0;
                                  *(_QWORD *)(v270 + 24) = 0LL;
LABEL_356:
                                  if ( *(_QWORD *)uAddend )
                                  {
                                    v275 = (unsigned __int8 *)v727[0];
                                    *(_DWORD *)(v270 + 32) = v727[0];
                                    v276 = (unsigned int)v275;
                                    v714 = v275;
                                    v277 = GetProcessHeap();
                                    v278 = HeapAlloc(v277, 8u, v276);
                                    if ( !v278 )
                                    {
                                      goto LABEL_358;
                                    }
                                    *(_QWORD *)(v763 + 40) = v278;
                                    v255 = 0;
                                    memcpy_0(v278, *(const void **)uAddend, (size_t)v714);
                                    v270 = v763;
                                    v762 = (ULONGLONG)v103;
                                    v722 = v7;
                                    v718 = v9;
                                  }
                                  else
                                  {
                                    *(_DWORD *)(v270 + 32) = 0;
                                    *(_QWORD *)(v270 + 40) = 0LL;
                                  }
                                  v284 = (unsigned int *)v270;
                                  ullAugend = v270;
                                  goto LABEL_370;
                                }
                                *(_DWORD *)(v270 + 16) = ullAddend;
                                v273 = GetProcessHeap();
                                v274 = HeapAlloc(v273, 8u, v729);
                                if ( v274 )
                                {
                                  *(_QWORD *)(v763 + 24) = v274;
                                  v255 = 0;
                                  memcpy_0(v274, Src, v729);
                                  v270 = v763;
                                  v762 = (ULONGLONG)v103;
                                  v722 = v7;
                                  v718 = v9;
                                  goto LABEL_356;
                                }
LABEL_358:
                                v255 = STATUS_NO_MEMORY;
                                v279 = v763;
                                v714 = *(unsigned __int8 **)(v763 + 8);
                                if ( v714 )
                                {
                                  v280 = GetProcessHeap();
                                  HeapFree(v280, 0, v714);
                                  v279 = v763;
                                  *(_QWORD *)(v763 + 8) = 0LL;
                                }
                                v714 = *(unsigned __int8 **)(v279 + 24);
                                if ( v714 )
                                {
                                  v281 = GetProcessHeap();
                                  HeapFree(v281, 0, v714);
                                  v279 = v763;
                                  *(_QWORD *)(v763 + 24) = 0LL;
                                }
                                v714 = *(unsigned __int8 **)(v279 + 40);
                                if ( v714 )
                                {
                                  v282 = GetProcessHeap();
                                  HeapFree(v282, 0, v714);
                                  *(_QWORD *)(v763 + 40) = 0LL;
                                }
                                v283 = GetProcessHeap();
                                HeapFree(v283, 0, (LPVOID)v763);
                                goto LABEL_369;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v10 = 0LL;
                }
              }
            }
          }
          v285 = (unsigned int *)v713;
LABEL_382:
          v6 = v255 | 0x10000000;
          v700 = v6;
          if ( v6 < 0 )
          {
            goto LABEL_245;
          }
          if ( !v285 || (v729 = *((_QWORD *)v285 + 1)) == 0 || *v285 == (_DWORD)v10 )
          {
            v6 = -805306355;
            goto LABEL_275;
          }
          v290 = (DirectUI *)(*v285 - 8LL);
          *(_QWORD *)v727 = v290;
          v291 = (DirectUI *)DirectUI::HAlloc(v290);
          v293 = v291;
          dwBytes = (SIZE_T)v291;
          v10 = 0LL;
          if ( !v291 )
          {
LABEL_413:
            v764 = 0LL;
            v6 = -805306367;
            goto LABEL_275;
          }
          LOBYTE(v292) = 0;
          v709 = 0;
          v764 = 0x7F1137FAB69605ELL;
          v294 = (unsigned __int8 *)v729;
          Src = (void *)v729;
          pcchLength = (size_t)v291;
          v295 = (unsigned __int8)v290 & 7;
          if ( ((unsigned __int8)v290 & 7) != 0 )
          {
            v705 = 0;
            uAugend = 0;
            uAddend[0] = 0;
            v296 = v724;
            v711 = v724;
            v297 = v704;
            v298 = v713;
            v299 = 0;
            while ( 1 )
            {
              v300 = *v294++;
              if ( uAddend[0] >= 4 )
              {
                v299 |= v300 << v296;
                v301 = uAugend;
              }
              else
              {
                v301 = (v300 << (v296 - 32)) | uAugend;
                uAugend = v301;
              }
              ++uAddend[0];
              v711 -= 8;
              if ( (int)uAddend[0] >= v295 )
              {
                break;
              }
              v296 = v711;
            }
            Src = v294;
            v302 = v301 ^ 0x92F65A5;
            v292 = v299;
            v303 = v299 ^ 0x699A899C;
            v706 = v301 ^ 0x92F65A5;
            v711 = v299 ^ 0x699A899C;
            uAddend[0] = 0;
            v293 = (DirectUI *)dwBytes;
            v304 = Src;
            v305 = uAugend;
            do
            {
              v704 = v297;
              v714 = (unsigned __int8 *)(pcchLength + 1);
              if ( (int)uAddend[0] >= 4 )
              {
                v306 = (v711 << 8) | HIBYTE(v711);
                v711 = v306;
              }
              else
              {
                v306 = (v706 << 8) | HIBYTE(v706);
                v706 = v306;
              }
              *(_BYTE *)pcchLength = v306;
              ++uAddend[0];
              pcchLength = (size_t)v714;
              v297 = v704;
            }
            while ( (int)uAddend[0] < v295 );
            v705 = v292;
            uAugend = v305;
            Src = v304;
            v713 = v298;
            v762 = (ULONGLONG)v103;
            v718 = v9;
            v722 = v7;
            v291 = (DirectUI *)v714;
            LOBYTE(v292) = v709;
            if ( (unsigned int)v295 <= 4 )
            {
              v711 = 0;
              if ( (unsigned int)v295 < 4 )
              {
                v302 = v302 >> (8 * (4 - v295)) << (8 * (4 - v295));
              }
            }
            else
            {
              v711 = v303 >> (8 * (8 - v295)) << (8 * (8 - v295));
            }
          }
          else
          {
            uAugend = 0;
            v705 = -1;
            v711 = 0;
            v302 = 0;
          }
          v714 = (unsigned __int8 *)(*(_QWORD *)v727 >> 3);
          if ( *(_QWORD *)v727 >> 3 )
          {
            v307 = HIDWORD(v764);
            v308 = WORD2(v764);
            LODWORD(ullAddend) = WORD2(v764);
            v309 = WORD1(v764);
            puResult = 24670;
            v706 = HIWORD(v764);
            pcchLength = (size_t)v291 + 7;
            v310 = (unsigned __int8 *)Src + 2;
            v311 = v711;
            LODWORD(v292) = uAugend;
            v312 = v705;
            v313 = (char *)v714;
            do
            {
              v314 = v310[1] | ((*v310 | ((*(v310 - 1) | (*(v310 - 2) << 8)) << 8)) << 8);
              v315 = v310[5] | ((v310[4] | ((v310[3] | (v310[2] << 8)) << 8)) << 8);
              v316 = v314 ^ v302;
              v714 = v310 + 8;
              v317 = v307 ^ v316 ^ 0xAB69605E ^ v315 ^ v311;
              v318 = (v308 * __ROR4__(v317 + 1419157410, 27) + __ROR4__(v317, 22)) ^ v316;
              v319 = (v309 * __ROR4__(v318 + v307, 9) - __ROR4__(v318, 30)) ^ v317;
              v320 = (puResult * (v319 - v308) - (v319 >> 13)) ^ v318;
              v321 = (v706 * __ROR4__(v309 ^ v320, 26) - __ROR4__(v320, 30)) ^ v319;
              v322 = (v307 - (v321 ^ 0xAB69605E)) ^ v320;
              v323 = (v309 * (v308 ^ v322)) ^ __ROR4__(v322, 6) ^ v321;
              v324 = (__ROR4__(v323 + v307, 15) * puResult + __ROR4__(v323, 30)) ^ v322;
              v325 = (HIWORD(v764) * __ROR4__(v324 + 1419157410, 14) - __ROR4__(v324, 24)) ^ v323;
              v326 = (v308 * __ROR4__(v325 ^ 0xAB69605E, 12)) ^ __ROR4__(v325, 10) ^ v324;
              v327 = (v326 >> 10) ^ (WORD1(v764) * (HIWORD(v764) ^ v326)) ^ v325;
              v328 = (HIWORD(v764) * (puResult + __ROR4__(~v327, 5))) ^ v326;
              v329 = (v328 - HIWORD(v764)) ^ 0xAB69605E ^ v327;
              v330 = ((v329 >> 2) + v308 * __ROR4__(HIWORD(v764) ^ v329, 30)) ^ v328;
              v331 = (WORD1(v764) * __ROR4__(v330 - v307, 6) + __ROR4__(v330, 25)) ^ v329;
              v332 = (puResult * (v308 ^ v331) + __ROR4__(v331, 9)) ^ v330;
              v333 = (v706 * __ROR4__(WORD1(v764) ^ v332, 27) + __ROR4__(v332, 25)) ^ v331;
              v334 = v307 ^ v333 ^ 0xAB69605E ^ v332;
              v335 = (v308 * (__ROR4__(v334, 3) - WORD1(v764))) ^ v333;
              v336 = (__ROR4__(v335 - v307, 1) * puResult - __ROR4__(v335, 6)) ^ v334;
              v337 = (HIWORD(v764) * __ROR4__(v336 - 1419157410, 29) + __ROR4__(v336, 18)) ^ v335;
              v338 = (v308 * __ROR4__(v337 - 1419157410, 17) - __ROR4__(v337, 14)) ^ v336;
              v339 = (v338 >> 3) ^ (WORD1(v764) * (v338 ^ puResult)) ^ v337;
              v302 = (__ROR4__(v307 ^ v339, 28) * puResult) ^ __ROR4__(v339, 30) ^ v292 ^ v338;
              v311 = v312 ^ v339;
              v340 = (_BYTE *)pcchLength;
              *(_BYTE *)(pcchLength - 4) = v302;
              *v340 = v311;
              *(v340 - 5) = BYTE1(v302);
              *(v340 - 1) = BYTE1(v311);
              *(v340 - 6) = (unsigned __int16)(v302 >> 8) >> 8;
              *(v340 - 2) = (unsigned __int16)(v311 >> 8) >> 8;
              *(v340 - 7) = __ROR4__((((v302 >> 8) | (v302 << 24)) >> 8) | (((v302 >> 8) | (v302 << 24)) << 24), 8);
              *(v340 - 3) = __ROR4__((((v311 >> 8) | (v311 << 24)) >> 8) | (((v311 >> 8) | (v311 << 24)) << 24), 8);
              v292 = v314;
              v312 = v315;
              pcchLength += 8LL;
              --v313;
              v310 = v714;
              v308 = ullAddend;
              v309 = WORD1(v764);
            }
            while ( v313 );
            LOBYTE(v292) = v709;
            v7 = v722;
            v9 = v718;
            v103 = (unsigned int *)v762;
            v293 = (DirectUI *)dwBytes;
          }
          for ( j = 0LL; j < *(_QWORD *)v727; ++j )
          {
            LOBYTE(v292) = *((_BYTE *)v293 + j) ^ v292;
          }
          v718 = v712;
          v762 = (ULONGLONG)v704;
          v342 = v713;
          if ( (unsigned __int8)v292 != *(_QWORD *)(*(_QWORD *)v727 + v729) )
          {
            DirectUI::HFree(v293, (void *)v292);
            v10 = 0LL;
            goto LABEL_413;
          }
          uAugend = 0;
          v763 = (ULONGLONG)v293;
          if ( v727[0] < 4 )
          {
            goto LABEL_415;
          }
          LODWORD(ullAddend) = *(_DWORD *)v293;
          v343 = RtlULongLongAdd((ULONGLONG)v293, 4uLL, &v763);
          v764 = v344;
          v713 = v345;
          v210 = (void *)v762;
          v704 = (LPVOID)v762;
          v712 = v718;
          if ( v343 < 0 )
          {
            goto LABEL_417;
          }
          v343 = RtlUIntAdd(0, 4u, &uAugend);
          v764 = (ULONGLONG)v293;
          v713 = v342;
          v210 = (void *)v762;
          v704 = (LPVOID)v762;
          v712 = v718;
          if ( v343 < 0 )
          {
            goto LABEL_417;
          }
          if ( v727[0] - uAugend < 4 )
          {
            v210 = (void *)v762;
            goto LABEL_416;
          }
          v711 = *(_DWORD *)v763;
          v343 = RtlULongLongAdd(v763, 4uLL, &v763);
          v764 = v346;
          v713 = v347;
          v210 = (void *)v762;
          v704 = (LPVOID)v762;
          v712 = v718;
          if ( v343 < 0 )
          {
            goto LABEL_417;
          }
          v343 = RtlUIntAdd(uAugend, 4u, &uAugend);
          v764 = (ULONGLONG)v293;
          v713 = v342;
          v210 = (void *)v762;
          v704 = (LPVOID)v762;
          v712 = v718;
          if ( v343 < 0 )
          {
            goto LABEL_417;
          }
          if ( v727[0] - uAugend < v711 )
          {
            goto LABEL_415;
          }
          v343 = RtlUIntAdd(uAugend, v711, &uAugend);
          v764 = (ULONGLONG)v293;
          v713 = v342;
          v210 = (void *)v762;
          v704 = (LPVOID)v762;
          v712 = v718;
          if ( v343 < 0 )
          {
            goto LABEL_417;
          }
          pcchLength = v711;
          if ( (unsigned __int64)v293 + v727[0] < v711 + v763 || (unsigned __int64)v293 + v727[0] - v763 - v711 >= 8 )
          {
LABEL_415:
            v210 = (void *)v762;
LABEL_416:
            v713 = v342;
            v764 = (ULONGLONG)v293;
            v343 = STATUS_DATA_ERROR;
            v704 = v210;
            v712 = v718;
LABEL_417:
            v10 = 0LL;
LABEL_418:
            v6 = v343 | 0x10000000;
            v700 = v6;
LABEL_246:
            if ( !v210 )
            {
              goto LABEL_248;
            }
            goto LABEL_247;
          }
          dwBytes = 0LL;
          v729 = 0LL;
          Src = 0LL;
          *(_QWORD *)v727 = 0LL;
          v343 = 0;
          uAddend[0] = 0;
          v764 = (ULONGLONG)v293;
          v713 = v342;
          v704 = (LPVOID)v762;
          v712 = v718;
          if ( v763 )
          {
            v714 = (unsigned __int8 *)v763;
            v343 = RtlULongLongAdd(v763, pcchLength, &v729);
            v764 = v348;
            v713 = v349;
            v704 = (LPVOID)v762;
            v712 = v718;
            if ( v343 < 0 )
            {
              goto LABEL_450;
            }
            v764 = v348;
            v713 = v349;
            v704 = (LPVOID)v762;
            v712 = v718;
            v350 = v729;
            v351 = v714;
            v10 = 0LL;
            while ( (unsigned __int64)v351 < v350 )
            {
              v343 = RtlULongLongAdd((ULONGLONG)v351, 4uLL, (ULONGLONG *)&Src);
              if ( v343 < 0 )
              {
                goto LABEL_450;
              }
              if ( (unsigned __int64)Src > v353 )
              {
                goto LABEL_439;
              }
              v706 = (unsigned int)v10;
              v343 = RtlUIntAdd(4u, *v352, &v706);
              if ( v343 < 0 )
              {
                goto LABEL_440;
              }
              v343 = RtlULongLongAdd(v354, v706, (ULONGLONG *)v727);
              if ( v343 < 0 )
              {
                goto LABEL_450;
              }
              v351 = *(unsigned __int8 **)v727;
              if ( *(_QWORD *)v727 > v350 )
              {
                goto LABEL_439;
              }
              ++uAddend[0];
            }
            if ( v351 != (unsigned __int8 *)v350 )
            {
LABEL_439:
              v343 = STATUS_INVALID_PARAMETER;
              goto LABEL_440;
            }
          }
          if ( v711 )
          {
            v355 = GetProcessHeap();
            v356 = pcchLength;
            v357 = HeapAlloc(v355, 8u, pcchLength);
            dwBytes = (SIZE_T)v357;
            if ( !v357 )
            {
              v343 = STATUS_NO_MEMORY;
              goto LABEL_450;
            }
            v343 = 0;
          }
          else
          {
            v356 = pcchLength;
            v357 = (void *)dwBytes;
          }
          if ( v763 )
          {
            memcpy_0(v357, (const void *)v763, v356);
          }
          lpMem[1] = (LPVOID)dwBytes;
          lpMem[0] = (LPVOID)__PAIR64__(v711, uAddend[0]);
LABEL_450:
          v10 = 0LL;
          if ( v343 < 0 )
          {
LABEL_440:
            v210 = v704;
          }
          else
          {
            v210 = v704;
            if ( (_DWORD)ullAddend != LODWORD(lpMem[0]) )
            {
              v343 = STATUS_DATA_ERROR;
            }
          }
          goto LABEL_418;
        }
        v10 = 0LL;
      }
      else
      {
        LastError = GetLastError();
        v10 = 0LL;
        v700 = LastError;
        v6 = LastError;
        if ( LastError > 0 )
        {
          v6 = (unsigned __int16)LastError | 0x80070000;
          v700 = v6;
        }
        if ( v6 >= 0 )
        {
          v6 = -2147467259;
          v700 = -2147467259;
        }
      }
      if ( v6 == -805306333 )
      {
        v6 = -2147024774;
        goto LABEL_275;
      }
      if ( v6 < 0 )
      {
        goto LABEL_245;
      }
      v254 = v711;
      goto LABEL_326;
    }
  }
  v6 = -805306367;
  v700 = -805306367;
LABEL_247:
  v211 = GetProcessHeap();
  HeapFree(v211, 0, v704);
  v10 = 0LL;
LABEL_248:
  if ( v103 )
  {
    v212 = (void *)*((_QWORD *)v103 + 1);
    if ( v212 )
    {
      v213 = GetProcessHeap();
      HeapFree(v213, 0, v212);
      *((_QWORD *)v103 + 1) = 0LL;
    }
    v214 = (void *)*((_QWORD *)v103 + 3);
    if ( v214 )
    {
      v215 = GetProcessHeap();
      HeapFree(v215, 0, v214);
      *((_QWORD *)v103 + 3) = 0LL;
    }
    v216 = (void *)*((_QWORD *)v103 + 5);
    if ( v216 )
    {
      v217 = GetProcessHeap();
      HeapFree(v217, 0, v216);
      *((_QWORD *)v103 + 5) = 0LL;
    }
    v218 = GetProcessHeap();
    HeapFree(v218, 0, v103);
    v10 = 0LL;
  }
  v219 = v712;
  if ( v712 )
  {
    v220 = GetProcessHeap();
    HeapFree(v220, 0, v219);
    v10 = 0LL;
  }
  v221 = *(void **)&v732[1];
  if ( *(_QWORD *)&v732[1] )
  {
    v222 = GetProcessHeap();
    HeapFree(v222, 0, v221);
    v10 = 0LL;
  }
  v223 = v713;
  if ( v713 )
  {
    v224 = (void *)*((_QWORD *)v713 + 1);
    if ( v224 )
    {
      v225 = GetProcessHeap();
      HeapFree(v225, 0, v224);
      v223[1] = 0LL;
    }
    v226 = (void *)v223[3];
    if ( v226 )
    {
      v227 = GetProcessHeap();
      HeapFree(v227, 0, v226);
      v223[3] = 0LL;
    }
    v228 = (void *)v223[5];
    if ( v228 )
    {
      v229 = GetProcessHeap();
      HeapFree(v229, 0, v228);
      v223[5] = 0LL;
    }
    v230 = GetProcessHeap();
    HeapFree(v230, 0, v223);
    v10 = 0LL;
  }
  v231 = (void *)v764;
  if ( v764 )
  {
    v232 = GetProcessHeap();
    HeapFree(v232, 0, v231);
    v10 = 0LL;
  }
  if ( v6 >= 0 )
  {
    if ( !LODWORD(lpMem[0]) )
    {
LABEL_272:
      v6 = -1073425151;
LABEL_273:
      v700 = v6;
      goto LABEL_48;
    }
    if ( lpMem[1] == v10 || LODWORD(lpMem[0]) <= (unsigned int)v10 )
    {
      goto LABEL_487;
    }
    pcchLength = (size_t)lpMem[1];
    v6 = RtlULongLongAdd((ULONGLONG)lpMem[1], 4uLL, &pcchLength);
    v700 = v6;
    if ( v6 >= 0 )
    {
      v360 = (int *)pcchLength;
      if ( !v358 )
      {
        v360 = (int *)v10;
      }
      if ( v358 != (_DWORD)v359 )
      {
        goto LABEL_485;
      }
      v6 = *v360;
      v700 = v6;
      if ( v6 == -805306333 )
      {
        uAddend[0] = -2147024774;
      }
      else
      {
        uAddend[0] = v6;
        if ( v6 != -2147024774 )
        {
          uAddend[0] = v6;
          if ( v6 < 0 )
          {
            goto LABEL_48;
          }
        }
      }
      if ( LODWORD(lpMem[0]) != 6 )
      {
        goto LABEL_272;
      }
      if ( lpMem[1] == v10 )
      {
        goto LABEL_487;
      }
      v361 = lpMem[1];
      ullAugend = (size_t)lpMem[1];
      v362 = (int)v10;
      v363 = v359;
      while ( !v362 )
      {
        v6 = RtlULongLongAdd((ULONGLONG)v361, v363, &ullAugend);
        v700 = v6;
        if ( v6 < 0 )
        {
          goto LABEL_48;
        }
        v6 = RtlULongLongAdd(ullAugend, v364, &ullAugend);
        v700 = v6;
        if ( v6 < 0 )
        {
          goto LABEL_48;
        }
        v362 = v365 + 1;
        v361 = (LPVOID)ullAugend;
      }
      v6 = RtlULongLongAdd((ULONGLONG)v361, v363, &ullAugend);
      v700 = v6;
      if ( v6 >= 0 )
      {
        v367 = (LPVOID *)ullAugend;
        if ( !v366 )
        {
          v367 = (LPVOID *)v10;
        }
        if ( v366 != 8 )
        {
          goto LABEL_485;
        }
        v714 = (unsigned __int8 *)*v367;
        if ( lpMem[1] == v10 )
        {
          goto LABEL_487;
        }
        v368 = lpMem[1];
        ullAugend = (size_t)lpMem[1];
        v369 = (unsigned int)v10;
        while ( v369 < 2 )
        {
          v6 = RtlULongLongAdd((ULONGLONG)v368, v363, &ullAugend);
          v700 = v6;
          if ( v6 < 0 )
          {
            goto LABEL_48;
          }
          v6 = RtlULongLongAdd(ullAugend, v370, &ullAugend);
          v700 = v6;
          if ( v6 < 0 )
          {
            goto LABEL_48;
          }
          v369 = v371 + 1;
          v368 = (LPVOID)ullAugend;
        }
        v6 = RtlULongLongAdd((ULONGLONG)v368, v363, &ullAugend);
        v700 = v6;
        if ( v6 >= 0 )
        {
          v373 = (_DWORD *)ullAugend;
          if ( !v372 )
          {
            v373 = v10;
          }
          if ( v372 != (_DWORD)v363 )
          {
            goto LABEL_485;
          }
          LODWORD(ullAddend) = *v373;
          if ( lpMem[1] == v10 )
          {
LABEL_487:
            v6 = -1073741811;
            goto LABEL_273;
          }
          v374 = lpMem[1];
          ullAugend = (size_t)lpMem[1];
          v375 = (unsigned int)v10;
          while ( v375 < 3 )
          {
            v6 = RtlULongLongAdd((ULONGLONG)v374, v363, &ullAugend);
            v700 = v6;
            if ( v6 < 0 )
            {
              goto LABEL_48;
            }
            v6 = RtlULongLongAdd(ullAugend, v376, &ullAugend);
            v700 = v6;
            if ( v6 < 0 )
            {
              goto LABEL_48;
            }
            v375 = v377 + 1;
            v374 = (LPVOID)ullAugend;
          }
          v6 = RtlULongLongAdd((ULONGLONG)v374, v363, &ullAugend);
          v700 = v6;
          if ( v6 < 0 )
          {
            goto LABEL_47;
          }
          v380 = ullAugend;
          if ( !v379 )
          {
            v380 = 0LL;
          }
          pcchLength = v380;
          if ( lpMem[1] )
          {
            v381 = lpMem[1];
            ullAugend = (size_t)lpMem[1];
            v382 = 0;
            while ( v382 < (unsigned int)v378 )
            {
              v6 = RtlULongLongAdd((ULONGLONG)v381, 4uLL, &ullAugend);
              v700 = v6;
              if ( v6 < 0 )
              {
                goto LABEL_47;
              }
              v6 = RtlULongLongAdd(ullAugend, v383, &ullAugend);
              v700 = v6;
              if ( v6 < 0 )
              {
                goto LABEL_47;
              }
              v382 = v384 + 1;
              v381 = (LPVOID)ullAugend;
              v378 = 4LL;
            }
            v6 = RtlULongLongAdd((ULONGLONG)v381, v378, &ullAugend);
            v700 = v6;
            if ( v6 < 0 )
            {
              goto LABEL_47;
            }
            v387 = (UINT *)ullAugend;
            if ( !v385 )
            {
              v387 = 0LL;
            }
            if ( v385 != v386 )
            {
              goto LABEL_42;
            }
            v727[0] = *v387;
            if ( lpMem[1] )
            {
              v388 = lpMem[1];
              ullAugend = (size_t)lpMem[1];
              v389 = 0;
              while ( v389 < 5 )
              {
                v6 = RtlULongLongAdd((ULONGLONG)v388, 4uLL, &ullAugend);
                v700 = v6;
                if ( v6 < 0 )
                {
                  goto LABEL_47;
                }
                v6 = RtlULongLongAdd(ullAugend, v390, &ullAugend);
                v700 = v6;
                if ( v6 < 0 )
                {
                  goto LABEL_47;
                }
                v389 = v391 + 1;
                v388 = (LPVOID)ullAugend;
              }
              v392 = RtlULongLongAdd((ULONGLONG)v388, 4uLL, &ullAugend);
              v6 = v392;
              v700 = v392;
              if ( v392 < 0 )
              {
                v700 = v392;
                goto LABEL_47;
              }
              v395 = (int *)ullAugend;
              if ( !v393 )
              {
                v395 = 0LL;
              }
              if ( v393 == 4 )
              {
                if ( (unsigned __int8 *)Size != v714 )
                {
                  v6 = -1073425151;
                  goto LABEL_46;
                }
                v742 = *v395;
                v746 = ullAddend;
                if ( v727[0] > 4 || (unsigned int)v394 > 4 )
                {
                  v6 = -2147024774;
                  goto LABEL_46;
                }
                memcpy_0(v753, (const void *)pcchLength, v394);
                v10 = 0LL;
                if ( uAddend[0] )
                {
                  v6 = uAddend[0];
                  v700 = uAddend[0];
                }
                goto LABEL_48;
              }
LABEL_42:
              v6 = -1073741789;
              goto LABEL_46;
            }
          }
          goto LABEL_45;
        }
      }
    }
  }
LABEL_48:
  *(_QWORD *)v719 = 0LL;
  v44 = *(void **)&v719[2];
  if ( *(_QWORD *)&v719[2] )
  {
    v45 = GetProcessHeap();
    HeapFree(v45, 0, v44);
    v10 = 0LL;
    *(_QWORD *)&v719[2] = 0LL;
  }
  lpMem[0] = 0LL;
  v46 = lpMem[1];
  if ( lpMem[1] )
  {
    v47 = GetProcessHeap();
    HeapFree(v47, 0, v46);
    v10 = 0LL;
    lpMem[1] = 0LL;
  }
  if ( v9 )
  {
    v48 = GetProcessHeap();
    HeapFree(v48, 0, v9);
    v10 = 0LL;
  }
  if ( v7 )
  {
    v49 = GetProcessHeap();
    HeapFree(v49, 0, v7);
    v10 = 0LL;
  }
  if ( v6 < 0 )
  {
    v4 = v765;
    goto LABEL_885;
  }
  if ( v742 != (_DWORD)v10 )
  {
    v50 = v10;
    *(_OWORD *)v725 = 0LL;
    *(_OWORD *)v749 = 0LL;
    v51 = GetProcessHeap();
    v52 = HeapAlloc(v51, 8u, 0xA0uLL);
    v10 = 0LL;
    if ( !v52 )
    {
      v52 = 0LL;
      goto LABEL_875;
    }
    *v52 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v52[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v52[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v52[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v52[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v52[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v52[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v52[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v52[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v52[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    puResult = 160;
    v53 = GetProcessHeap();
    v54 = (unsigned int *)HeapAlloc(v53, 8u, 8uLL);
    v50 = v54;
    v10 = 0LL;
    if ( !v54 )
    {
      v50 = 0LL;
      goto LABEL_875;
    }
    *(_QWORD *)v54 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v711 = 8;
    v714 = (unsigned __int8 *)__rdtsc();
    uAugend = 0;
    v706 = 0;
    if ( RtlUIntAdd(4u, 4u, &v706) >= 0 && RtlUIntAdd(0, v706, &uAugend) >= 0 )
    {
      v706 = (unsigned int)v10;
      if ( RtlUIntAdd((_DWORD)v10 + 4, 0xA0u, &v706) >= 0 )
      {
        v55 = RtlUIntAdd(uAugend, v706, &uAugend);
        if ( (v57 | v55) >= 0 )
        {
          v706 = (unsigned int)v10;
          if ( RtlUIntAdd((_DWORD)v10 + 4, v56, &v706) >= 0 )
          {
            v58 = RtlUIntAdd(uAugend, v706, &uAugend);
            if ( (v60 | v58) >= 0 )
            {
              v706 = (unsigned int)v10;
              if ( RtlUIntAdd((_DWORD)v10 + 4, v59, &v706) >= 0 )
              {
                v61 = RtlUIntAdd(uAugend, v706, &uAugend);
                if ( (v62 | v61) >= 0 )
                {
                  v725[1] = uAugend;
                  v63 = uAugend;
                  v64 = GetProcessHeap();
                  v65 = HeapAlloc(v64, 8u, v63);
                  v10 = 0LL;
                  if ( v65 )
                  {
                    *(_QWORD *)&v725[2] = v65;
                    v725[0] = 0;
                    LODWORD(v730) = 0;
                    v729 = 0LL;
                    dwBytes = (SIZE_T)v65;
                    v718 = v50;
                    v396 = v711;
                    v722 = v52;
                    v397 = RtlULongLongAdd((ULONGLONG)v65, 4uLL, &v730);
                    v10 = 0LL;
                    if ( v397 >= 0 && (unsigned __int64)(v399 + 2) <= *(_QWORD *)&v725[2] + (unsigned __int64)v725[1] )
                    {
                      *v399 = 4;
                      *(_DWORD *)v730 = 4;
                      v400 = ++v725[0];
                      v401 = 0;
                      LODWORD(v717) = 0;
                      pcchLength = 0LL;
                      if ( v398 )
                      {
                        if ( *(_QWORD *)&v725[2] )
                        {
                          v402 = *(UINT **)&v725[2];
                          for ( Size = *(_QWORD *)&v725[2]; ; v402 = (UINT *)Size )
                          {
                            uAddend[0] = v401;
                            if ( v401 >= v400 )
                            {
                              break;
                            }
                            v706 = 0;
                            if ( RtlUIntAdd(4u, *v402, &v706) < 0 )
                            {
                              goto LABEL_874;
                            }
                            v404 = RtlULongLongAdd(v403, v706, &Size);
                            v10 = 0LL;
                            if ( v404 < 0 )
                            {
                              goto LABEL_875;
                            }
                            v401 = uAddend[0] + 1;
                          }
                          if ( RtlULongLongAdd((ULONGLONG)v402, 4uLL, &v717) >= 0
                            && (unsigned __int64)v406 + v405 + 4 <= *(_QWORD *)&v725[2] + (unsigned __int64)v725[1] )
                          {
                            *v406 = v405;
                            memcpy_0((void *)v717, v52, v405);
                            v10 = 0LL;
                            goto LABEL_541;
                          }
LABEL_874:
                          v10 = 0LL;
                          goto LABEL_875;
                        }
                        v706 = 0;
                        if ( RtlUIntAdd(4u, v398, &v706) >= 0 && RtlUIntAdd(v725[1], v706, &v725[1]) >= 0 )
                        {
LABEL_541:
                          v407 = ++v725[0];
                          LODWORD(v717) = 0;
                          pcchLength = 0LL;
                          if ( v50 )
                          {
                            if ( !v396 )
                            {
                              goto LABEL_875;
                            }
                          }
                          else if ( v396 )
                          {
                            goto LABEL_875;
                          }
                          if ( *(unsigned int **)&v725[2] == v10 )
                          {
                            v706 = (unsigned int)v10;
                            if ( RtlUIntAdd(4u, v396, &v706) < 0 || RtlUIntAdd(v725[1], v706, &v725[1]) < 0 )
                            {
                              goto LABEL_875;
                            }
                          }
                          else
                          {
                            v408 = *(UINT **)&v725[2];
                            Size = *(_QWORD *)&v725[2];
                            while ( (unsigned int)v10 < v407 )
                            {
                              v706 = 0;
                              if ( RtlUIntAdd(4u, *v408, &v706) < 0 || RtlULongLongAdd(v409, v706, &Size) < 0 )
                              {
                                goto LABEL_874;
                              }
                              LODWORD(v10) = v410 + 1;
                              v408 = (UINT *)Size;
                            }
                            v411 = RtlULongLongAdd((ULONGLONG)v408, 4uLL, &v717);
                            v10 = 0LL;
                            if ( v411 < 0
                              || (unsigned __int64)v412 + v396 + 4 > *(_QWORD *)&v725[2] + (unsigned __int64)v725[1] )
                            {
                              goto LABEL_875;
                            }
                            *v412 = v396;
                            if ( v50 )
                            {
                              memcpy_0((void *)v717, v50, v396);
                              v10 = 0LL;
                            }
                          }
                          v413 = ++v725[0];
                          LODWORD(v717) = 0;
                          pcchLength = 0LL;
                          if ( *(unsigned int **)&v725[2] == v10 )
                          {
                            v706 = (unsigned int)v10;
                            if ( RtlUIntAdd(4u, 8u, &v706) < 0 || RtlUIntAdd(v725[1], v706, &v725[1]) < 0 )
                            {
                              goto LABEL_875;
                            }
                          }
                          else
                          {
                            v414 = *(UINT **)&v725[2];
                            Size = *(_QWORD *)&v725[2];
                            while ( (unsigned int)v10 < v413 )
                            {
                              v706 = 0;
                              if ( RtlUIntAdd(4u, *v414, &v706) < 0 || RtlULongLongAdd(v415, v706, &Size) < 0 )
                              {
                                goto LABEL_874;
                              }
                              LODWORD(v10) = v416 + 1;
                              v414 = (UINT *)Size;
                            }
                            v417 = RtlULongLongAdd((ULONGLONG)v414, 4uLL, &v717);
                            v10 = 0LL;
                            if ( v417 < 0
                              || (unsigned __int64)(v418 + 3) > *(_QWORD *)&v725[2] + (unsigned __int64)v725[1] )
                            {
                              goto LABEL_875;
                            }
                            *v418 = 8;
                            *(_QWORD *)v717 = v714;
                          }
                          ++v725[0];
                          v706 = (unsigned int)v10;
                          if ( RtlUIntAdd(4u, 4u, &v706) >= 0 )
                          {
                            uAddend[0] = v706;
                            v706 = (unsigned int)v10;
                            if ( RtlUIntAdd(v419, v419 + 4, &v706) >= 0 && RtlUIntAdd(v420, v706, uAddend) >= 0 )
                            {
                              v727[0] = uAddend[0];
                              v704 = v10;
                              v726 = (unsigned int)v10;
                              v421 = v10;
                              ullAugend = (size_t)v10;
                              v712 = v10;
                              v705 = (unsigned int)v10;
                              Src = v10;
                              uAddend[0] = (unsigned int)v10;
                              v713 = v10;
                              v763 = (ULONGLONG)v10;
                              v714 = (unsigned __int8 *)__rdtsc();
                              v734 = 8;
                              v422 = RtlUIntAdd(8u, v725[1], &v734);
                              if ( v422 < 0 )
                              {
                                goto LABEL_583;
                              }
                              v424 = (v734 + 7) & 0xFFFFFFF8;
                              if ( v424 < v734 )
                              {
                                goto LABEL_875;
                              }
                              v734 = (v734 + 7) & 0xFFFFFFF8;
                              v425 = v424;
                              v426 = GetProcessHeap();
                              v427 = HeapAlloc(v426, 8u, v425);
                              pcchLength = (size_t)v427;
                              v10 = 0LL;
                              if ( v427 )
                              {
                                *(_QWORD *)&v732[1] = v427;
                                *v427 = v725[0];
                                v422 = RtlULongLongAdd((ULONGLONG)v427, 4uLL, (ULONGLONG *)&v732[1]);
                                Size = v429;
                                if ( v422 >= 0 )
                                {
                                  v430 = *(_QWORD *)&v732[1];
                                  **(_DWORD **)&v732[1] = v725[1];
                                  v422 = RtlULongLongAdd(v430, v428, (ULONGLONG *)&v732[1]);
                                  Size = v431;
                                  if ( v422 >= 0 )
                                  {
                                    *(_QWORD *)(v734 + v431 - 8) = v714;
                                    memcpy_0(*(void **)&v732[1], *(const void **)&v725[2], v725[1]);
                                    v704 = (LPVOID)pcchLength;
                                    v423 = v734;
                                    v726 = v734;
                                    v10 = 0LL;
LABEL_582:
                                    v718 = v50;
                                    v722 = v52;
LABEL_583:
                                    v433 = v422 | 0x10000000;
                                    if ( v433 < 0 )
                                    {
LABEL_656:
                                      v524 = v704;
                                      goto LABEL_657;
                                    }
                                    v762 = (ULONGLONG)v10;
                                    v434 = (unsigned __int8 *)v704;
                                    if ( v704 )
                                    {
                                      if ( !v423
                                        || (dwBytes = v423 + 8LL,
                                            v435 = DirectUI::HAlloc((DirectUI *)dwBytes),
                                            (v729 = (ULONGLONG)v435) == 0) )
                                      {
                                        v433 = -805306367;
                                        v524 = v704;
                                        goto LABEL_658;
                                      }
                                      v436 = 0;
                                      v709 = 0;
                                      v437 = 0LL;
                                      if ( v726 )
                                      {
                                        v438 = 0;
                                        do
                                        {
                                          v436 = v438 ^ v434[v437];
                                          v709 = v436;
                                          ++v437;
                                          v438 = v436;
                                        }
                                        while ( v437 < v726 );
                                      }
                                      v765 = 0xC81ECB17B1B54A58uLL;
                                      v439 = v434;
                                      pcchLength = (size_t)v435;
                                      v440 = 0;
                                      v441 = 0;
                                      v711 = -1;
                                      puResult = 0;
                                      uAugend = 0;
                                      v714 = (unsigned __int8 *)(v726 & 7);
                                      if ( (v726 & 7) != 0 )
                                      {
                                        v442 = 0;
                                        uAugend = 0;
                                        v711 = 0;
                                        v443 = v724;
                                        while ( 1 )
                                        {
                                          v444 = *v439++;
                                          if ( v440 >= 4 )
                                          {
                                            v442 |= v444 << v443;
                                            v445 = uAugend;
                                          }
                                          else
                                          {
                                            v445 = (v444 << (v443 - 32)) | uAugend;
                                            uAugend = v445;
                                          }
                                          v446 = v711 + 1;
                                          v711 = v446;
                                          v443 -= 8;
                                          if ( v446 >= (unsigned __int8)(v726 & 7) )
                                          {
                                            break;
                                          }
                                          v440 = v446;
                                        }
                                        puResult = v442;
                                        v441 = v445 ^ 0xB17A307A;
                                        v447 = v442 ^ 0x42F6B18D;
                                        v448 = v445 ^ 0xB17A307A;
                                        v449 = v447;
                                        v450 = 0;
                                        v711 = 0;
                                        v6 = v700;
                                        v451 = puResult;
                                        v452 = (_BYTE *)pcchLength;
                                        while ( 1 )
                                        {
                                          uAugend = v445;
                                          Size = (ULONGLONG)(v452 + 1);
                                          if ( v450 >= 4 )
                                          {
                                            v449 = (v449 << 8) | HIBYTE(v449);
                                            v453 = v449;
                                          }
                                          else
                                          {
                                            v448 = (v448 << 8) | HIBYTE(v448);
                                            v453 = v448;
                                          }
                                          *v452 = v453;
                                          ++v711;
                                          v452 = (_BYTE *)Size;
                                          v445 = uAugend;
                                          if ( (int)v711 >= (int)v714 )
                                          {
                                            break;
                                          }
                                          v450 = v711;
                                        }
                                        puResult = v451;
                                        v704 = v434;
                                        v722 = v52;
                                        v718 = v50;
                                        pcchLength = Size;
                                        v436 = v709;
                                        v421 = (unsigned int *)ullAugend;
                                        if ( (unsigned int)v714 <= 4 )
                                        {
                                          v711 = 0;
                                          if ( (unsigned int)v714 < 4 )
                                          {
                                            v441 = v441 >> (8 * (4 - (_BYTE)v714)) << (8 * (4 - (_BYTE)v714));
                                          }
                                        }
                                        else
                                        {
                                          v711 = v447 >> (8 * (8 - (_BYTE)v714)) << (8 * (8 - (_BYTE)v714));
                                        }
                                      }
                                      v714 = (unsigned __int8 *)((unsigned __int64)v726 >> 3);
                                      if ( v714 )
                                      {
                                        LODWORD(ullAddend) = HIDWORD(v765) ^ 0xB1B54A58;
                                        pcchLength += 7LL;
                                        v454 = v439 + 2;
                                        v455 = v711;
                                        v456 = uAugend;
                                        v457 = puResult;
                                        v458 = (char *)v714;
                                        v459 = HIDWORD(v765) ^ 0xB1B54A58;
                                        v460 = WORD2(v765);
                                        do
                                        {
                                          v461 = v454[1] | ((*v454 | ((*(v454 - 1) | (*(v454 - 2) << 8)) << 8)) << 8);
                                          v462 = v454[5] | ((v454[4] | ((v454[3] | (v454[2] << 8)) << 8)) << 8);
                                          v463 = v462 ^ v455;
                                          v714 = v454 + 8;
                                          v464 = v461 ^ HIDWORD(v765) ^ (v463 - 19032) ^ v441;
                                          v465 = (__ROR4__(HIDWORD(v765) ^ v464, 15) * WORD1(v765) + __ROR4__(v464, 7)) ^ v463;
                                          v466 = (__ROR4__(v465 - 1313519016, 9) * v460 - __ROR4__(v465, 10)) ^ v464;
                                          v467 = (__ROR4__(v466 ^ v460, 28) * HIWORD(v765) + __ROR4__(v466, 27)) ^ v465;
                                          v468 = (HIDWORD(v765) - (v467 ^ 0xB1B54A58)) ^ v466;
                                          v469 = (WORD1(v765) * (v468 - 19032) - (v468 >> 6)) ^ v467;
                                          v470 = (19032 * (v460 ^ __ROR4__(v469, 15))) ^ v468;
                                          v471 = (v460 * (HIWORD(v765) + __ROR4__(~v470, 3))) ^ v469;
                                          v472 = (v471 - 19032 - HIDWORD(v765)) ^ v470;
                                          v473 = (WORD1(v765) * (v472 ^ HIWORD(v765))) ^ __ROR4__(v472, 10) ^ v471;
                                          v474 = (__ROR4__(v473 ^ 0x4A58, 26) * v460) ^ __ROR4__(v473, 3) ^ v472;
                                          v475 = (19032 * (__ROR4__(v474, 15) - HIWORD(v765))) ^ v473;
                                          v476 = (v475 >> 15) ^ (19032 * ((8 * (v475 - v460)) | ((v475 - v460) >> 29))) ^ (v475 >> 1) ^ (19032 * (v475 ^ HIWORD(v765))) ^ v474;
                                          v477 = (WORD1(v765) * (v476 - v460) - (v476 >> 13)) ^ v475;
                                          v478 = (__ROR4__(-1313519016 - v477, 9) * v460) ^ __ROR4__(v477, 11) ^ v476;
                                          v479 = (v478 - HIWORD(v765) + 1313519016) ^ v477;
                                          v480 = (19032 * (v479 ^ WORD1(v765)) - __ROR4__(v479, 7)) ^ v478;
                                          v481 = (__ROR4__(v480 ^ HIWORD(v765), 28) * WORD1(v765) - __ROR4__(v480, 16)) ^ v479;
                                          v482 = (__ROR4__(-1313519016 - v481, 10) * v460 + __ROR4__(v481, 4)) ^ v480;
                                          v483 = (__ROR4__(v482 + 1313519016, 4) * HIWORD(v765)) ^ __ROR4__(v482, 9) ^ v481;
                                          v484 = (19032 * __ROR4__(v483 ^ HIDWORD(v765), 24) - __ROR4__(v483, 30)) ^ v482;
                                          v485 = (__ROR4__(HIDWORD(v765) - v484, 11) * WORD1(v765) - __ROR4__(v484, 12)) ^ v483;
                                          v486 = (v485 >> 8) ^ (v460 * (v485 ^ WORD1(v765))) ^ v484;
                                          v487 = v486 ^ v459 ^ v485;
                                          v488 = v456 ^ v486;
                                          LODWORD(ullAddend) = v488;
                                          v455 = v457 ^ v487;
                                          v489 = (_BYTE *)pcchLength;
                                          *(_BYTE *)(pcchLength - 4) = v488;
                                          *v489 = v455;
                                          *(v489 - 5) = BYTE1(v488);
                                          v490 = (((v488 >> 8) | (v488 << 24)) >> 8) | (((v488 >> 8) | (v488 << 24)) << 24);
                                          *(v489 - 1) = BYTE1(v455);
                                          *(v489 - 6) = v490;
                                          *(v489 - 2) = (unsigned __int16)(v455 >> 8) >> 8;
                                          *(v489 - 7) = __ROR4__(v490, 8);
                                          *(v489 - 3) = __ROR4__(
                                                          (((v455 >> 8) | (v455 << 24)) >> 8) | (((v455 >> 8) | (v455 << 24)) << 24),
                                                          8);
                                          v441 = ullAddend;
                                          v456 = v461;
                                          v457 = v462;
                                          pcchLength += 8LL;
                                          --v458;
                                          v454 = v714;
                                        }
                                        while ( v458 );
                                        v436 = v709;
                                        v6 = v700;
                                        v50 = (unsigned int *)v718;
                                        v52 = v722;
                                        v421 = (unsigned int *)ullAugend;
                                        v434 = (unsigned __int8 *)v704;
                                      }
                                      *(_QWORD *)(v729 + v726) = v436;
                                      v491 = GetProcessHeap();
                                      v492 = HeapAlloc(v491, 8u, 0x30uLL);
                                      if ( v492 )
                                      {
                                        *(_DWORD *)v492 = dwBytes;
                                        v493 = GetProcessHeap();
                                        v494 = HeapAlloc(v493, 8u, (unsigned int)dwBytes);
                                        if ( !v494 )
                                        {
                                          goto LABEL_616;
                                        }
                                        v492[1] = v494;
                                        memcpy_0(v494, (const void *)v729, (unsigned int)dwBytes);
                                        v704 = v434;
                                        v714 = v434;
                                        *((_DWORD *)v492 + 4) = 160;
                                        v495 = GetProcessHeap();
                                        v496 = HeapAlloc(v495, 8u, 0xA0uLL);
                                        if ( !v496 )
                                        {
                                          goto LABEL_616;
                                        }
                                        v492[3] = v496;
                                        v704 = v434;
                                        *v496 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                        v496[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                        v496[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                        v496[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                        v496[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                        v496[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                        v496[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                        v496[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                        v496[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                        v496[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                        *((_DWORD *)v492 + 8) = 8;
                                        v497 = GetProcessHeap();
                                        v498 = HeapAlloc(v497, 8u, 8uLL);
                                        v499 = 0;
                                        if ( !v498 )
                                        {
                                          v704 = v714;
LABEL_616:
                                          v499 = -1073741801;
                                          v714 = (unsigned __int8 *)v492[1];
                                          if ( v714 )
                                          {
                                            v500 = GetProcessHeap();
                                            HeapFree(v500, 0, v714);
                                            v492[1] = 0LL;
                                          }
                                          v714 = (unsigned __int8 *)v492[3];
                                          if ( v714 )
                                          {
                                            v501 = GetProcessHeap();
                                            HeapFree(v501, 0, v714);
                                            v492[3] = 0LL;
                                          }
                                          v714 = (unsigned __int8 *)v492[5];
                                          if ( v714 )
                                          {
                                            v502 = GetProcessHeap();
                                            HeapFree(v502, 0, v714);
                                            v492[5] = 0LL;
                                          }
                                          v503 = GetProcessHeap();
                                          HeapFree(v503, 0, v492);
                                          goto LABEL_625;
                                        }
                                        v492[5] = v498;
                                        *v498 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                        v421 = (unsigned int *)v492;
                                        v762 = 0LL;
                                      }
                                      else
                                      {
                                        v499 = -1073741801;
                                      }
LABEL_625:
                                      v504 = v704;
                                      v722 = v52;
                                      v718 = v50;
                                      ullAugend = (size_t)v421;
                                      v505 = GetProcessHeap();
                                      HeapFree(v505, 0, (LPVOID)v729);
                                      v506 = v762;
                                      if ( v762 )
                                      {
                                        v714 = *(unsigned __int8 **)(v762 + 8);
                                        if ( v714 )
                                        {
                                          v507 = GetProcessHeap();
                                          HeapFree(v507, 0, v714);
                                          v506 = v762;
                                          *(_QWORD *)(v762 + 8) = 0LL;
                                        }
                                        v714 = *(unsigned __int8 **)(v506 + 24);
                                        if ( v714 )
                                        {
                                          v508 = GetProcessHeap();
                                          HeapFree(v508, 0, v714);
                                          v506 = v762;
                                          *(_QWORD *)(v762 + 24) = 0LL;
                                        }
                                        v714 = *(unsigned __int8 **)(v506 + 40);
                                        if ( v714 )
                                        {
                                          v509 = GetProcessHeap();
                                          HeapFree(v509, 0, v714);
                                          *(_QWORD *)(v762 + 40) = 0LL;
                                        }
                                        v510 = GetProcessHeap();
                                        HeapFree(v510, 0, (LPVOID)v762);
                                        ullAugend = (size_t)v421;
                                        v718 = v50;
                                        v722 = v52;
                                        v704 = v504;
                                      }
                                      pcchLength = (size_t)v504;
                                      v433 = v499 | 0x10000000;
                                      if ( v433 < 0 )
                                      {
                                        goto LABEL_655;
                                      }
                                      v743 = 0;
                                      uAugend = 4;
                                      v511 = RtlUIntAdd(4u, *v421, &uAugend);
                                      if ( v511 >= 0 )
                                      {
                                        v511 = RtlUIntAdd(uAugend, 4u, &uAugend);
                                        if ( v511 >= 0 )
                                        {
                                          v511 = RtlUIntAdd(uAugend, v421[4], &uAugend);
                                          if ( v511 >= 0 )
                                          {
                                            v511 = RtlUIntAdd(uAugend, 4u, &uAugend);
                                            if ( v511 >= 0 )
                                            {
                                              v511 = RtlUIntAdd(uAugend, v421[8], &uAugend);
                                              if ( v511 >= 0 )
                                              {
                                                v743 = uAugend;
                                                v512 = uAugend;
                                                v513 = GetProcessHeap();
                                                v514 = HeapAlloc(v513, 8u, v512);
                                                v515 = v514;
                                                v10 = 0LL;
                                                if ( !v514 )
                                                {
                                                  v433 = -805306345;
                                                  goto LABEL_656;
                                                }
                                                v764 = (ULONGLONG)v514;
                                                *v514 = *v421;
                                                v511 = RtlULongLongAdd((ULONGLONG)v514, 4uLL, &v764);
                                                v517 = v516;
                                                if ( v511 < 0 )
                                                {
                                                  goto LABEL_649;
                                                }
                                                memcpy_0((void *)v764, *((const void **)v421 + 1), *v421);
                                                v511 = RtlULongLongAdd(v764, *v421, &v764);
                                                v517 = v515;
                                                if ( v511 < 0 )
                                                {
                                                  goto LABEL_649;
                                                }
                                                v518 = v764;
                                                *(_DWORD *)v764 = v421[4];
                                                v511 = RtlULongLongAdd(v518, 4uLL, &v764);
                                                v517 = v515;
                                                if ( v511 < 0 )
                                                {
                                                  goto LABEL_649;
                                                }
                                                memcpy_0((void *)v764, *((const void **)v421 + 3), v421[4]);
                                                v511 = RtlULongLongAdd(v764, v421[4], &v764);
                                                v517 = v515;
                                                if ( v511 < 0
                                                  || (v519 = v764,
                                                      *(_DWORD *)v764 = v421[8],
                                                      v511 = RtlULongLongAdd(v519, 4uLL, &v764),
                                                      v517 = v515,
                                                      v511 < 0)
                                                  || (memcpy_0((void *)v764, *((const void **)v421 + 5), v421[8]),
                                                      v511 = RtlULongLongAdd(v764, v421[8], &v764),
                                                      v517 = v515,
                                                      v511 < 0) )
                                                {
LABEL_649:
                                                  if ( v517 )
                                                  {
                                                    v520 = GetProcessHeap();
                                                    HeapFree(v520, 0, v515);
                                                  }
                                                }
                                                else
                                                {
                                                  v712 = v515;
                                                  v705 = v743;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      v433 = v511 | 0x10000000;
                                      if ( v433 < 0 )
                                      {
                                        goto LABEL_655;
                                      }
                                      v737 = 8;
                                      v521 = RtlUIntAdd(8u, v727[0], &v737);
                                      v433 = v521 | 0x10000000;
                                      if ( v521 < 0 )
                                      {
                                        v10 = 0LL;
                                        goto LABEL_656;
                                      }
                                      v523 = (v737 + 7) & 0xFFFFFFF8;
                                      if ( v523 < v737 )
                                      {
                                        v433 = -1073741675;
LABEL_655:
                                        v10 = 0LL;
                                        goto LABEL_656;
                                      }
                                      v744 = (v737 + 7) & 0xFFFFFFF8;
                                      v712 = v522;
                                      v433 = RtlUIntAdd(v523, 8u, &v744);
                                      if ( v433 < 0 )
                                      {
                                        v524 = v556;
                                        v10 = 0LL;
                                        goto LABEL_657;
                                      }
                                      v557 = v556;
                                      v704 = v556;
                                      v712 = v555;
                                      v705 = v554;
                                      v10 = 0LL;
                                      if ( !*(_QWORD *)&v725[2] )
                                      {
                                        goto LABEL_699;
                                      }
                                      v558 = 1;
                                      v712 = v555;
                                      if ( v725[0] <= 1 )
                                      {
                                        goto LABEL_699;
                                      }
                                      v559 = *(_DWORD **)&v725[2];
                                      v762 = *(_QWORD *)&v725[2];
                                      ullAugend = (size_t)v421;
                                      v718 = v50;
                                      v722 = v52;
                                      v704 = v557;
                                      while ( (unsigned int)v10 < v558 )
                                      {
                                        LODWORD(ullAddend) = *v559;
                                        v433 = RtlULongLongAdd((ULONGLONG)v559, 4uLL, &v762);
                                        if ( v433 < 0 )
                                        {
                                          goto LABEL_655;
                                        }
                                        v433 = RtlULongLongAdd(v762, (unsigned int)ullAddend, &v762);
                                        if ( v433 < 0 )
                                        {
                                          goto LABEL_655;
                                        }
                                        LODWORD(v10) = v558 + v560;
                                        v559 = (_DWORD *)v762;
                                      }
                                      v727[0] = *v559;
                                      v433 = RtlULongLongAdd((ULONGLONG)v559, 4uLL, &v762);
                                      v10 = 0LL;
                                      if ( v433 < 0 )
                                      {
                                        goto LABEL_656;
                                      }
                                      v712 = v561;
                                      if ( !*(_QWORD *)&v725[2] || (v712 = v561, v725[0] <= 2) )
                                      {
LABEL_699:
                                        v433 = -1073741811;
                                        goto LABEL_656;
                                      }
                                      v562 = *(_DWORD **)&v725[2];
                                      v762 = *(_QWORD *)&v725[2];
                                      while ( (unsigned int)v10 < 2 )
                                      {
                                        LODWORD(ullAddend) = *v562;
                                        v433 = RtlULongLongAdd((ULONGLONG)v562, 4uLL, &v762);
                                        if ( v433 < 0 )
                                        {
                                          goto LABEL_655;
                                        }
                                        v433 = RtlULongLongAdd(v762, (unsigned int)ullAddend, &v762);
                                        if ( v433 < 0 )
                                        {
                                          goto LABEL_655;
                                        }
                                        LODWORD(v10) = v563 + v564;
                                        v562 = (_DWORD *)v762;
                                      }
                                      v433 = RtlULongLongAdd((ULONGLONG)v562, 4uLL, &v762);
                                      v10 = 0LL;
                                      if ( v433 < 0 )
                                      {
                                        goto LABEL_656;
                                      }
                                      v712 = v565;
                                      uAugend = 4;
                                      v433 = RtlUIntAdd(4u, v744, &uAugend);
                                      if ( v433 < 0 )
                                      {
                                        goto LABEL_656;
                                      }
                                      v433 = RtlUIntAdd(uAugend, v566, &uAugend);
                                      if ( v433 < 0 )
                                      {
                                        goto LABEL_656;
                                      }
                                      v433 = RtlUIntAdd(uAugend, v727[0], &uAugend);
                                      if ( v433 < 0 )
                                      {
                                        goto LABEL_656;
                                      }
                                      v433 = RtlUIntAdd(uAugend, (_DWORD)v10 + 4, &uAugend);
                                      if ( v433 < 0 )
                                      {
                                        goto LABEL_656;
                                      }
                                      v433 = RtlUIntAdd(uAugend, v567, &uAugend);
                                      if ( v433 < 0 )
                                      {
                                        goto LABEL_656;
                                      }
                                      v569 = uAugend;
                                      v712 = v568;
                                      if ( uAugend > 0x400000 )
                                      {
                                        v433 = -2147418113;
                                        goto LABEL_656;
                                      }
                                      uAddend[0] = uAugend;
                                      v570 = GetProcessHeap();
                                      v571 = HeapAlloc(v570, 8u, v569);
                                      v572 = Src;
                                      if ( v571 )
                                      {
                                        v572 = v571;
                                      }
                                      Src = v572;
                                      v433 = v571 != 0LL ? 0x10000000 : -805306345;
                                      if ( !v571 )
                                      {
                                        goto LABEL_655;
                                      }
                                      v758 = 0LL;
                                      v759 = 0LL;
                                      hModule = 0LL;
                                      if ( !v712 || !v572 )
                                      {
                                        v433 = -2147024809;
                                        goto LABEL_655;
                                      }
                                      *(_QWORD *)&v758 = v712;
                                      LODWORD(v759) = v705;
                                      *((_QWORD *)&v758 + 1) = v572;
                                      *(_QWORD *)((char *)&v759 + 4) = uAddend[0];
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                        && (v574 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                      {
                                        v575 = v574(134LL, &v758);
                                        v433 = v575 | 0x10000000;
                                        if ( v575 >= 0 )
                                        {
                                          v576 = DWORD1(v759);
LABEL_746:
                                          v577 = 0LL;
                                          v729 = 0LL;
                                          v705 = 0;
                                          v764 = (ULONGLONG)Src;
                                          if ( v576 < 4 )
                                          {
LABEL_747:
                                            v433 = -805306306;
                                            goto LABEL_655;
                                          }
                                          v706 = *(_DWORD *)Src;
                                          v578 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, &v764);
                                          v10 = 0LL;
                                          if ( v578 >= 0 )
                                          {
                                            v578 = RtlUIntAdd(0, 4u, &v705);
                                            if ( v578 >= 0 )
                                            {
                                              if ( v579 - v705 < (unsigned int)v580 )
                                              {
LABEL_751:
                                                v433 = -805306306;
                                                goto LABEL_656;
                                              }
                                              v714 = (unsigned __int8 *)v764;
                                              Size = v580;
                                              v578 = RtlULongLongAdd(v764, v580, &v764);
                                              if ( v578 >= 0 )
                                              {
                                                v578 = RtlUIntAdd(v705, v581, &v705);
                                                if ( v578 >= 0 )
                                                {
                                                  if ( v582 - v705 < 4 )
                                                  {
                                                    goto LABEL_751;
                                                  }
                                                  LODWORD(ullAddend) = *(_DWORD *)v764;
                                                  v578 = RtlULongLongAdd(v764, 4uLL, &v764);
                                                  if ( v578 >= 0 )
                                                  {
                                                    v578 = RtlUIntAdd(v705, 4u, &v705);
                                                    if ( v578 >= 0 )
                                                    {
                                                      if ( v583 - v705 < (unsigned int)v584 )
                                                      {
                                                        goto LABEL_747;
                                                      }
                                                      dwBytes = v764;
                                                      pcchLength = v584;
                                                      v578 = RtlULongLongAdd(v764, (unsigned int)v584, &v764);
                                                      if ( v578 >= 0 )
                                                      {
                                                        v578 = RtlUIntAdd(v705, v585, &v705);
                                                        if ( v578 >= 0 )
                                                        {
                                                          if ( v586 - v705 < 4 )
                                                          {
                                                            goto LABEL_747;
                                                          }
                                                          v727[0] = *(_DWORD *)v764;
                                                          v578 = RtlULongLongAdd(v764, 4uLL, &v764);
                                                          if ( v578 >= 0 )
                                                          {
                                                            v578 = RtlUIntAdd(v705, 4u, &v705);
                                                            if ( v578 >= 0 )
                                                            {
                                                              if ( v587 - v705 < v588 )
                                                              {
                                                                goto LABEL_747;
                                                              }
                                                              v578 = RtlUIntAdd(v705, v588, &v705);
                                                              if ( v578 >= 0 )
                                                              {
                                                                if ( v589 != v705 || v706 + v590 + v591 + 12LL != v589 )
                                                                {
                                                                  goto LABEL_747;
                                                                }
                                                                v592 = GetProcessHeap();
                                                                v593 = HeapAlloc(v592, 8u, 0x30uLL);
                                                                v594 = (ULONGLONG)v593;
                                                                v762 = (ULONGLONG)v593;
                                                                v10 = 0LL;
                                                                if ( !v593 )
                                                                {
                                                                  v578 = STATUS_NO_MEMORY;
LABEL_789:
                                                                  v610 = 0LL;
                                                                  v713 = 0LL;
                                                                  if ( v577 )
                                                                  {
                                                                    v714 = (unsigned __int8 *)v577[1];
                                                                    if ( v714 )
                                                                    {
                                                                      v611 = GetProcessHeap();
                                                                      HeapFree(v611, 0, v714);
                                                                      v577[1] = 0LL;
                                                                    }
                                                                    v714 = (unsigned __int8 *)v577[3];
                                                                    if ( v714 )
                                                                    {
                                                                      v612 = GetProcessHeap();
                                                                      HeapFree(v612, 0, v714);
                                                                      v577[3] = 0LL;
                                                                    }
                                                                    v714 = (unsigned __int8 *)v577[5];
                                                                    if ( v714 )
                                                                    {
                                                                      v613 = GetProcessHeap();
                                                                      HeapFree(v613, 0, v714);
                                                                      v577[5] = 0LL;
                                                                    }
                                                                    v614 = GetProcessHeap();
                                                                    HeapFree(v614, 0, v577);
                                                                    v10 = 0LL;
                                                                    v610 = 0LL;
                                                                    v713 = 0LL;
                                                                  }
LABEL_799:
                                                                  v433 = v578 | 0x10000000;
                                                                  if ( v433 < 0 )
                                                                  {
                                                                    goto LABEL_656;
                                                                  }
                                                                  if ( !v610
                                                                    || (v615 = (unsigned __int8 *)*((_QWORD *)v610 + 1),
                                                                        (v729 = (ULONGLONG)v615) == 0)
                                                                    || *v610 == (_DWORD)v10 )
                                                                  {
                                                                    v433 = -805306355;
                                                                    goto LABEL_656;
                                                                  }
                                                                  v616 = (DirectUI *)(*v610 - 8LL);
                                                                  v765 = (unsigned __int64)v616;
                                                                  v617 = (SIZE_T)DirectUI::HAlloc(v616);
                                                                  v619 = (DirectUI *)v617;
                                                                  dwBytes = v617;
                                                                  v10 = 0LL;
                                                                  if ( !v617 )
                                                                  {
LABEL_828:
                                                                    v433 = -805306367;
                                                                    v763 = 0LL;
                                                                    goto LABEL_656;
                                                                  }
                                                                  LOBYTE(v618) = 0;
                                                                  v709 = 0;
                                                                  v762 = 0x7F1137FAB69605ELL;
                                                                  *(_QWORD *)&v732[1] = v615;
                                                                  pcchLength = v617;
                                                                  v620 = (unsigned __int8)v616 & 7;
                                                                  if ( ((unsigned __int8)v616 & 7) == 0 )
                                                                  {
                                                                    v631 = 0;
                                                                    v621 = 0;
                                                                    v624 = 0;
LABEL_820:
                                                                    v714 = (unsigned __int8 *)(v765 >> 3);
                                                                    if ( v765 >> 3 )
                                                                    {
                                                                      v632 = HIDWORD(v762);
                                                                      v633 = WORD2(v762);
                                                                      LODWORD(ullAddend) = WORD2(v762);
                                                                      v711 = WORD1(v762);
                                                                      puResult = 24670;
                                                                      uAddend[0] = HIWORD(v762);
                                                                      v634 = HIDWORD(v762) ^ 0xAB69605E;
                                                                      v635 = (_BYTE *)(v617 + 7);
                                                                      v636 = (unsigned __int8 *)(*(_QWORD *)&v732[1]
                                                                                               + 2LL);
                                                                      v637 = (char *)v714;
                                                                      do
                                                                      {
                                                                        v638 = v636[1] | ((*v636 | ((*(v636 - 1) | (*(v636 - 2) << 8)) << 8)) << 8);
                                                                        v639 = v636[5] | ((v636[4] | ((v636[3] | (v636[2] << 8)) << 8)) << 8);
                                                                        v640 = v638 ^ v624;
                                                                        v636 += 8;
                                                                        v641 = v640 ^ v632 ^ 0xAB69605E ^ v639 ^ v621;
                                                                        v642 = (v633 * __ROR4__(v641 + 1419157410, 27)
                                                                              + __ROR4__(v641, 22)) ^ v640;
                                                                        v643 = (v711 * __ROR4__(v642 + v632, 9)
                                                                              - __ROR4__(v642, 30)) ^ v641;
                                                                        v644 = (puResult * (v643 - v633) - (v643 >> 13)) ^ v642;
                                                                        v645 = (uAddend[0]
                                                                              * __ROR4__(v644 ^ WORD1(v762), 26)
                                                                              - __ROR4__(v644, 30)) ^ v643;
                                                                        v646 = (v632 - (v645 ^ 0xAB69605E)) ^ v644;
                                                                        v647 = (v711 * (v646 ^ v633)) ^ __ROR4__(v646, 6) ^ v645;
                                                                        v648 = (puResult * __ROR4__(v647 + v632, 15)
                                                                              + __ROR4__(v647, 30)) ^ v646;
                                                                        v649 = (uAddend[0]
                                                                              * __ROR4__(v648 + 1419157410, 14)
                                                                              - __ROR4__(v648, 24)) ^ v647;
                                                                        v650 = (v633 * __ROR4__(v649 ^ 0xAB69605E, 12)) ^ __ROR4__(v649, 10) ^ v648;
                                                                        v651 = (v650 >> 10) ^ (WORD1(v762)
                                                                                             * (HIWORD(v762) ^ v650)) ^ v649;
                                                                        v652 = (HIWORD(v762)
                                                                              * (puResult + __ROR4__(~v651, 5))) ^ v650;
                                                                        v653 = (v652 - HIWORD(v762)) ^ 0xAB69605E ^ v651;
                                                                        v654 = ((v653 >> 2)
                                                                              + v633 * __ROR4__(v653 ^ HIWORD(v762), 30)) ^ v652;
                                                                        v655 = (v711 * __ROR4__(v654 - v632, 6)
                                                                              + __ROR4__(v654, 25)) ^ v653;
                                                                        v656 = (puResult * (v655 ^ v633)
                                                                              + __ROR4__(v655, 9)) ^ v654;
                                                                        v657 = (uAddend[0]
                                                                              * __ROR4__(v656 ^ WORD1(v762), 27)
                                                                              + __ROR4__(v656, 25)) ^ v655;
                                                                        v658 = v657 ^ v634 ^ v656;
                                                                        v659 = (v633 * (__ROR4__(v658, 3) - WORD1(v762))) ^ v657;
                                                                        v660 = (puResult * __ROR4__(v659 - v632, 1)
                                                                              - __ROR4__(v659, 6)) ^ v658;
                                                                        v661 = (uAddend[0]
                                                                              * __ROR4__(v660 - 1419157410, 29)
                                                                              + __ROR4__(v660, 18)) ^ v659;
                                                                        v662 = (v633 * __ROR4__(v661 - 1419157410, 17)
                                                                              - __ROR4__(v661, 14)) ^ v660;
                                                                        v663 = (v662 >> 3) ^ (WORD1(v762)
                                                                                            * (v662 ^ puResult)) ^ v661;
                                                                        v624 = v631 ^ (puResult
                                                                                     * __ROR4__(v663 ^ v632, 28)) ^ __ROR4__(v663, 30) ^ v662;
                                                                        v621 = v731 ^ v663;
                                                                        *(v635 - 4) = v624;
                                                                        *v635 = v621;
                                                                        *(v635 - 5) = BYTE1(v624);
                                                                        *(v635 - 1) = BYTE1(v621);
                                                                        *(v635 - 6) = (unsigned __int16)(v624 >> 8) >> 8;
                                                                        *(v635 - 2) = (unsigned __int16)(v621 >> 8) >> 8;
                                                                        *(v635 - 7) = __ROR4__(
                                                                                        (((v624 >> 8) | (v624 << 24)) >> 8) | (((v624 >> 8) | (v624 << 24)) << 24),
                                                                                        8);
                                                                        *(v635 - 3) = __ROR4__(
                                                                                        (((v621 >> 8) | (v621 << 24)) >> 8) | (((v621 >> 8) | (v621 << 24)) << 24),
                                                                                        8);
                                                                        v631 = v638;
                                                                        v731 = v639;
                                                                        v635 += 8;
                                                                        --v637;
                                                                        v633 = ullAddend;
                                                                      }
                                                                      while ( v637 );
                                                                      v618 = v709;
                                                                      v6 = v700;
                                                                      v50 = (unsigned int *)v718;
                                                                      v52 = v722;
                                                                      v421 = (unsigned int *)ullAugend;
                                                                      v619 = (DirectUI *)dwBytes;
                                                                    }
                                                                    for ( k = 0LL; k < v765; ++k )
                                                                    {
                                                                      LOBYTE(v618) = *((_BYTE *)v619 + k) ^ v618;
                                                                    }
                                                                    ullAugend = (size_t)v712;
                                                                    v762 = (ULONGLONG)v704;
                                                                    v665 = v713;
                                                                    if ( (unsigned __int8)v618 != *(_QWORD *)(v765 + v729) )
                                                                    {
                                                                      DirectUI::HFree(v619, (void *)v618);
                                                                      v10 = 0LL;
                                                                      goto LABEL_828;
                                                                    }
                                                                    v724 = 0;
                                                                    v764 = (ULONGLONG)v619;
                                                                    if ( (unsigned int)v765 >= 4 )
                                                                    {
                                                                      LODWORD(ullAddend) = *(_DWORD *)v619;
                                                                      v666 = RtlULongLongAdd(
                                                                               (ULONGLONG)v619,
                                                                               4uLL,
                                                                               &v764);
                                                                      v763 = v667;
                                                                      v713 = v668;
                                                                      v524 = (void *)v762;
                                                                      v712 = (LPVOID)ullAugend;
                                                                      if ( v666 < 0 )
                                                                      {
                                                                        goto LABEL_871;
                                                                      }
                                                                      v666 = RtlUIntAdd(0, 4u, &v724);
                                                                      v763 = (ULONGLONG)v619;
                                                                      v713 = v665;
                                                                      v712 = (LPVOID)ullAugend;
                                                                      if ( v666 < 0 )
                                                                      {
                                                                        goto LABEL_871;
                                                                      }
                                                                      if ( (unsigned int)v765 - v724 < 4 )
                                                                      {
                                                                        v712 = (LPVOID)ullAugend;
LABEL_870:
                                                                        v666 = STATUS_DATA_ERROR;
                                                                        v713 = v665;
                                                                        v763 = (ULONGLONG)v619;
                                                                        goto LABEL_871;
                                                                      }
                                                                      uAddend[0] = *(_DWORD *)v764;
                                                                      v666 = RtlULongLongAdd(v764, 4uLL, &v764);
                                                                      v763 = v669;
                                                                      v713 = v670;
                                                                      v712 = (LPVOID)ullAugend;
                                                                      if ( v666 < 0 )
                                                                      {
                                                                        goto LABEL_871;
                                                                      }
                                                                      v666 = RtlUIntAdd(v724, 4u, &v724);
                                                                      v763 = (ULONGLONG)v619;
                                                                      v713 = v665;
                                                                      v712 = (LPVOID)ullAugend;
                                                                      if ( v666 < 0 )
                                                                      {
                                                                        goto LABEL_871;
                                                                      }
                                                                      if ( (unsigned int)v765 - v724 < uAddend[0] )
                                                                      {
LABEL_869:
                                                                        v712 = (LPVOID)ullAugend;
                                                                        goto LABEL_870;
                                                                      }
                                                                      v666 = RtlUIntAdd(v724, uAddend[0], &v724);
                                                                      v763 = (ULONGLONG)v619;
                                                                      v713 = v665;
                                                                      v524 = (void *)v762;
                                                                      v712 = (LPVOID)ullAugend;
                                                                      if ( v666 < 0 )
                                                                      {
LABEL_871:
                                                                        v10 = 0LL;
LABEL_872:
                                                                        v433 = v666 | 0x10000000;
LABEL_657:
                                                                        if ( !v524 )
                                                                        {
LABEL_659:
                                                                          if ( v421 )
                                                                          {
                                                                            v526 = (void *)*((_QWORD *)v421 + 1);
                                                                            if ( v526 )
                                                                            {
                                                                              v527 = GetProcessHeap();
                                                                              HeapFree(v527, 0, v526);
                                                                              *((_QWORD *)v421 + 1) = 0LL;
                                                                            }
                                                                            v528 = (void *)*((_QWORD *)v421 + 3);
                                                                            if ( v528 )
                                                                            {
                                                                              v529 = GetProcessHeap();
                                                                              HeapFree(v529, 0, v528);
                                                                              *((_QWORD *)v421 + 3) = 0LL;
                                                                            }
                                                                            v530 = (void *)*((_QWORD *)v421 + 5);
                                                                            if ( v530 )
                                                                            {
                                                                              v531 = GetProcessHeap();
                                                                              HeapFree(v531, 0, v530);
                                                                              *((_QWORD *)v421 + 5) = 0LL;
                                                                            }
                                                                            v532 = GetProcessHeap();
                                                                            HeapFree(v532, 0, v421);
                                                                            v10 = 0LL;
                                                                          }
                                                                          v533 = v712;
                                                                          if ( v712 )
                                                                          {
                                                                            v534 = GetProcessHeap();
                                                                            HeapFree(v534, 0, v533);
                                                                            v10 = 0LL;
                                                                          }
                                                                          v535 = Src;
                                                                          if ( Src )
                                                                          {
                                                                            v536 = GetProcessHeap();
                                                                            HeapFree(v536, 0, v535);
                                                                            v10 = 0LL;
                                                                          }
                                                                          v537 = v713;
                                                                          if ( v713 )
                                                                          {
                                                                            v538 = (void *)*((_QWORD *)v713 + 1);
                                                                            if ( v538 )
                                                                            {
                                                                              v539 = GetProcessHeap();
                                                                              HeapFree(v539, 0, v538);
                                                                              v537[1] = 0LL;
                                                                            }
                                                                            v540 = (void *)v537[3];
                                                                            if ( v540 )
                                                                            {
                                                                              v541 = GetProcessHeap();
                                                                              HeapFree(v541, 0, v540);
                                                                              v537[3] = 0LL;
                                                                            }
                                                                            v542 = (void *)v537[5];
                                                                            if ( v542 )
                                                                            {
                                                                              v543 = GetProcessHeap();
                                                                              HeapFree(v543, 0, v542);
                                                                              v537[5] = 0LL;
                                                                            }
                                                                            v544 = GetProcessHeap();
                                                                            HeapFree(v544, 0, v537);
                                                                            v10 = 0LL;
                                                                          }
                                                                          v545 = (void *)v763;
                                                                          if ( v763 )
                                                                          {
                                                                            v546 = GetProcessHeap();
                                                                            HeapFree(v546, 0, v545);
                                                                            v10 = 0LL;
                                                                          }
                                                                          if ( v433 >= 0 )
                                                                          {
                                                                            if ( LODWORD(v749[0]) )
                                                                            {
                                                                              v547 = (_DWORD *)v749[1];
                                                                              if ( v749[1] )
                                                                              {
                                                                                Size = v749[1];
                                                                                if ( RtlULongLongAdd(
                                                                                       v749[1],
                                                                                       4uLL,
                                                                                       &Size) >= 0 )
                                                                                {
                                                                                  v550 = (_DWORD *)Size;
                                                                                  if ( *v547 == (_DWORD)v10 )
                                                                                  {
                                                                                    v550 = v10;
                                                                                  }
                                                                                  if ( *v547 == 4
                                                                                    && *v550 >= (int)v10
                                                                                    && v547
                                                                                    && v549 > v548 )
                                                                                  {
                                                                                    for ( ullAugend = (size_t)v547;
                                                                                          ;
                                                                                          v547 = (_DWORD *)ullAugend )
                                                                                    {
                                                                                      v551 = RtlULongLongAdd(
                                                                                               (ULONGLONG)v547,
                                                                                               4uLL,
                                                                                               &ullAugend);
                                                                                      if ( v553 >= v552
                                                                                        || v551 < 0
                                                                                        || RtlULongLongAdd(
                                                                                             ullAugend,
                                                                                             (unsigned int)*v547,
                                                                                             &ullAugend) < 0 )
                                                                                      {
                                                                                        break;
                                                                                      }
                                                                                    }
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                          goto LABEL_875;
                                                                        }
LABEL_658:
                                                                        v525 = GetProcessHeap();
                                                                        HeapFree(v525, 0, v524);
                                                                        v10 = 0LL;
                                                                        goto LABEL_659;
                                                                      }
                                                                      pcchLength = uAddend[0];
                                                                      if ( (unsigned __int64)v619 + (unsigned int)v765 >= uAddend[0] + v764
                                                                        && (unsigned __int64)v619
                                                                         + (unsigned int)v765
                                                                         - (unsigned __int64)uAddend[0]
                                                                         - v764 < 8 )
                                                                      {
                                                                        dwBytes = 0LL;
                                                                        Size = 0LL;
                                                                        v729 = 0LL;
                                                                        v738 = 0LL;
                                                                        v666 = 0;
                                                                        v711 = 0;
                                                                        v763 = (ULONGLONG)v619;
                                                                        v713 = v665;
                                                                        v524 = (void *)v762;
                                                                        v712 = (LPVOID)ullAugend;
                                                                        if ( v764 )
                                                                        {
                                                                          v714 = (unsigned __int8 *)v764;
                                                                          v666 = RtlULongLongAdd(
                                                                                   v764,
                                                                                   pcchLength,
                                                                                   &Size);
                                                                          v763 = v672;
                                                                          v713 = v671;
                                                                          v712 = (LPVOID)ullAugend;
                                                                          if ( v666 < 0 )
                                                                          {
                                                                            goto LABEL_865;
                                                                          }
                                                                          v763 = v672;
                                                                          v713 = v671;
                                                                          v712 = (LPVOID)ullAugend;
                                                                          v673 = Size;
                                                                          v674 = v714;
                                                                          v10 = 0LL;
                                                                          while ( (unsigned __int64)v674 < v673 )
                                                                          {
                                                                            v666 = RtlULongLongAdd(
                                                                                     (ULONGLONG)v674,
                                                                                     4uLL,
                                                                                     &v729);
                                                                            if ( v666 < 0 )
                                                                            {
                                                                              goto LABEL_865;
                                                                            }
                                                                            if ( v729 > v676 )
                                                                            {
                                                                              goto LABEL_855;
                                                                            }
                                                                            v706 = (unsigned int)v10;
                                                                            v666 = RtlUIntAdd(4u, *v675, &v706);
                                                                            if ( v666 < 0 )
                                                                            {
                                                                              goto LABEL_872;
                                                                            }
                                                                            v666 = RtlULongLongAdd(v677, v706, &v738);
                                                                            if ( v666 < 0 )
                                                                            {
                                                                              goto LABEL_865;
                                                                            }
                                                                            v674 = (LPVOID)v738;
                                                                            if ( v738 > v673 )
                                                                            {
                                                                              goto LABEL_855;
                                                                            }
                                                                            ++v711;
                                                                          }
                                                                          if ( v674 != (LPVOID)v673 )
                                                                          {
LABEL_855:
                                                                            v666 = STATUS_INVALID_PARAMETER;
                                                                            goto LABEL_872;
                                                                          }
                                                                        }
                                                                        if ( !uAddend[0] )
                                                                        {
                                                                          v679 = pcchLength;
                                                                          v680 = (void *)dwBytes;
                                                                          goto LABEL_862;
                                                                        }
                                                                        v678 = GetProcessHeap();
                                                                        v679 = pcchLength;
                                                                        v680 = HeapAlloc(v678, 8u, pcchLength);
                                                                        dwBytes = (SIZE_T)v680;
                                                                        if ( v680 )
                                                                        {
                                                                          v666 = 0;
LABEL_862:
                                                                          if ( v764 )
                                                                          {
                                                                            memcpy_0(v680, (const void *)v764, v679);
                                                                          }
                                                                          v749[1] = dwBytes;
                                                                          v749[0] = __PAIR64__(uAddend[0], v711);
                                                                          goto LABEL_865;
                                                                        }
                                                                        v666 = STATUS_NO_MEMORY;
LABEL_865:
                                                                        v10 = 0LL;
                                                                        if ( v666 >= 0
                                                                          && (_DWORD)ullAddend != LODWORD(v749[0]) )
                                                                        {
                                                                          v666 = STATUS_DATA_ERROR;
                                                                        }
                                                                        goto LABEL_872;
                                                                      }
                                                                    }
                                                                    v524 = (void *)v762;
                                                                    goto LABEL_869;
                                                                  }
                                                                  v731 = 0;
                                                                  v621 = 0;
                                                                  uAddend[0] = 0;
                                                                  if ( v620 )
                                                                  {
                                                                    v622 = v704;
                                                                    v623 = v713;
                                                                    do
                                                                    {
                                                                      puResult = *v615++;
                                                                      if ( uAddend[0] >= 4 )
                                                                      {
                                                                        puResult <<= v724;
                                                                        v731 |= puResult;
                                                                      }
                                                                      else
                                                                      {
                                                                        puResult <<= v724 - 32;
                                                                        v621 |= puResult;
                                                                      }
                                                                      ++uAddend[0];
                                                                      v724 -= 8;
                                                                    }
                                                                    while ( (int)uAddend[0] < v620 );
                                                                    uAugend = v621;
                                                                    *(_QWORD *)&v732[1] = v615;
                                                                    v624 = v621 ^ 0x92F65A5;
                                                                    LODWORD(ullAddend) = v731 ^ 0x699A899C;
                                                                    v625 = v621 ^ 0x92F65A5;
                                                                    v626 = v731 ^ 0x699A899C;
                                                                    v627 = 0;
                                                                    v706 = 0;
                                                                    v628 = v731 ^ 0x699A899C;
                                                                    v629 = *(_QWORD *)&v732[1];
                                                                    v618 = uAugend;
                                                                    do
                                                                    {
                                                                      v704 = v622;
                                                                      Size = pcchLength + 1;
                                                                      if ( v627 >= 4 )
                                                                      {
                                                                        v626 = (v626 << 8) | HIBYTE(v626);
                                                                        v630 = v626;
                                                                      }
                                                                      else
                                                                      {
                                                                        v625 = (v625 << 8) | HIBYTE(v625);
                                                                        v630 = v625;
                                                                      }
                                                                      *(_BYTE *)pcchLength = v630;
                                                                      v627 = v706 + 1;
                                                                      v706 = v627;
                                                                      pcchLength = Size;
                                                                      v622 = v704;
                                                                    }
                                                                    while ( v627 < v620 );
                                                                    uAugend = v618;
                                                                    *(_QWORD *)&v732[1] = v629;
                                                                    v713 = v623;
                                                                    ullAugend = (size_t)v421;
                                                                    v722 = v52;
                                                                    v718 = v50;
                                                                    v617 = Size;
                                                                    LOBYTE(v618) = v709;
                                                                    v6 = v700;
                                                                    v619 = (DirectUI *)dwBytes;
                                                                    if ( (unsigned int)v620 > 4 )
                                                                    {
                                                                      v621 = v628 >> (8 * (8 - v620)) << (8 * (8 - v620));
LABEL_819:
                                                                      v631 = uAugend;
                                                                      goto LABEL_820;
                                                                    }
                                                                    v621 = 0;
                                                                    if ( (unsigned int)v620 >= 4 )
                                                                    {
                                                                      goto LABEL_819;
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    v624 = 154101157;
                                                                    uAugend = 0;
                                                                    v731 = 0;
                                                                  }
                                                                  v624 = v624 >> (8 * (4 - v620)) << (8 * (4 - v620));
                                                                  goto LABEL_819;
                                                                }
                                                                v578 = 0;
                                                                v595 = v714;
                                                                if ( v714 )
                                                                {
                                                                  *(_DWORD *)v593 = v706;
                                                                  v596 = GetProcessHeap();
                                                                  v597 = HeapAlloc(v596, 8u, Size);
                                                                  if ( !v597 )
                                                                  {
                                                                    goto LABEL_778;
                                                                  }
                                                                  *(_QWORD *)(v762 + 8) = v597;
                                                                  memcpy_0(v597, v595, Size);
                                                                  v594 = v762;
                                                                  ullAugend = (size_t)v421;
                                                                  v718 = v50;
                                                                  v722 = v52;
                                                                  v598 = v704;
                                                                  v10 = 0LL;
                                                                }
                                                                else
                                                                {
                                                                  *(_DWORD *)v593 = 0;
                                                                  v593[1] = 0LL;
                                                                  v598 = v704;
                                                                }
                                                                v762 = v594;
                                                                if ( !dwBytes )
                                                                {
                                                                  *(_DWORD *)(v594 + 16) = 0;
                                                                  *(_QWORD *)(v594 + 24) = 0LL;
LABEL_776:
                                                                  if ( v764 )
                                                                  {
                                                                    v601 = (unsigned __int8 *)v727[0];
                                                                    *(_DWORD *)(v594 + 32) = v727[0];
                                                                    v602 = (unsigned int)v601;
                                                                    v714 = v601;
                                                                    v603 = GetProcessHeap();
                                                                    v604 = HeapAlloc(v603, 8u, v602);
                                                                    if ( !v604 )
                                                                    {
                                                                      goto LABEL_778;
                                                                    }
                                                                    *(_QWORD *)(v762 + 40) = v604;
                                                                    v578 = 0;
                                                                    memcpy_0(v604, (const void *)v764, (size_t)v714);
                                                                    v594 = v762;
                                                                    ullAugend = (size_t)v421;
                                                                    v718 = v50;
                                                                    v722 = v52;
                                                                    v704 = v598;
                                                                    v10 = 0LL;
                                                                  }
                                                                  else
                                                                  {
                                                                    *(_DWORD *)(v594 + 32) = 0;
                                                                    *(_QWORD *)(v594 + 40) = 0LL;
                                                                  }
                                                                  v610 = (unsigned int *)v594;
                                                                  v713 = (LPVOID)v594;
                                                                  goto LABEL_799;
                                                                }
                                                                *(_DWORD *)(v594 + 16) = ullAddend;
                                                                v599 = GetProcessHeap();
                                                                v600 = HeapAlloc(v599, 8u, pcchLength);
                                                                if ( v600 )
                                                                {
                                                                  *(_QWORD *)(v762 + 24) = v600;
                                                                  v578 = 0;
                                                                  memcpy_0(v600, (const void *)dwBytes, pcchLength);
                                                                  v594 = v762;
                                                                  ullAugend = (size_t)v421;
                                                                  v718 = v50;
                                                                  v722 = v52;
                                                                  v704 = v598;
                                                                  v10 = 0LL;
                                                                  goto LABEL_776;
                                                                }
LABEL_778:
                                                                v578 = STATUS_NO_MEMORY;
                                                                v605 = (_QWORD *)v762;
                                                                v714 = *(unsigned __int8 **)(v762 + 8);
                                                                if ( v714 )
                                                                {
                                                                  v606 = GetProcessHeap();
                                                                  HeapFree(v606, 0, v714);
                                                                  v605[1] = 0LL;
                                                                }
                                                                v714 = (unsigned __int8 *)v605[3];
                                                                if ( v714 )
                                                                {
                                                                  v607 = GetProcessHeap();
                                                                  HeapFree(v607, 0, v714);
                                                                  v605[3] = 0LL;
                                                                }
                                                                v714 = (unsigned __int8 *)v605[5];
                                                                if ( v714 )
                                                                {
                                                                  v608 = GetProcessHeap();
                                                                  HeapFree(v608, 0, v714);
                                                                  v605[5] = 0LL;
                                                                }
                                                                v609 = GetProcessHeap();
                                                                HeapFree(v609, 0, v605);
                                                                v577 = (_QWORD *)v729;
                                                                v10 = 0LL;
                                                                goto LABEL_789;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  v10 = 0LL;
                                                }
                                              }
                                            }
                                          }
                                          v610 = (unsigned int *)v713;
                                          goto LABEL_799;
                                        }
                                        v10 = 0LL;
                                      }
                                      else
                                      {
                                        v573 = GetLastError();
                                        v10 = 0LL;
                                        v433 = v573;
                                        if ( v573 > 0 )
                                        {
                                          v433 = (unsigned __int16)v573 | 0x80070000;
                                        }
                                        if ( v433 >= 0 )
                                        {
                                          v433 = -2147467259;
                                        }
                                      }
                                      if ( v433 == -805306333 )
                                      {
                                        v433 = -2147024774;
                                        goto LABEL_656;
                                      }
                                      if ( v433 < 0 )
                                      {
                                        goto LABEL_656;
                                      }
                                      v576 = uAddend[0];
                                      goto LABEL_746;
                                    }
                                    goto LABEL_875;
                                  }
                                }
                                v432 = GetProcessHeap();
                                HeapFree(v432, 0, (LPVOID)Size);
                                v10 = 0LL;
                              }
                              else
                              {
                                v422 = STATUS_NO_MEMORY;
                              }
                              v423 = (unsigned int)v421;
                              goto LABEL_582;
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
LABEL_875:
    *(_QWORD *)v725 = 0LL;
    v681 = *(void **)&v725[2];
    if ( *(_QWORD *)&v725[2] )
    {
      v682 = GetProcessHeap();
      HeapFree(v682, 0, v681);
      v10 = 0LL;
      *(_QWORD *)&v725[2] = 0LL;
    }
    v749[0] = 0LL;
    v683 = (void *)v749[1];
    if ( v749[1] )
    {
      v684 = GetProcessHeap();
      HeapFree(v684, 0, v683);
      v10 = 0LL;
      v749[1] = 0LL;
    }
    if ( v52 )
    {
      v685 = GetProcessHeap();
      HeapFree(v685, 0, v52);
      v10 = 0LL;
    }
    if ( v50 )
    {
      v686 = GetProcessHeap();
      HeapFree(v686, 0, v50);
      v10 = 0LL;
    }
  }
  v4 = v746;
  v738 = (ULONGLONG)v10;
  v751 = (int *)v753;
LABEL_885:
  v2 = v745;
  v3 = v754;
LABEL_886:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v738);
  if ( v6 < 0 )
  {
    switch ( v6 )
    {
      case -805306316:
        v732[0] = -1073418222;
LABEL_895:
        v687 = 1;
        goto LABEL_899;
      case -805306139:
      case -1073425151:
        v732[0] = -1073418201;
        goto LABEL_895;
      case -805306306:
        v732[0] = -1073418200;
        goto LABEL_895;
    }
    v732[0] = v6;
    if ( v6 != -2147024774 )
    {
      goto LABEL_895;
    }
LABEL_894:
    v732[0] = -1073418210;
    goto LABEL_895;
  }
  if ( v4 != 4 )
  {
    goto LABEL_894;
  }
  v687 = *v751;
LABEL_899:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v751);
  if ( v732[0] < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1358LL,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)v732[0]);
  }
  if ( v687 )
  {
    v747 = 2;
    if ( (int)PolicyManager_GetPolicyInt(
                (__int64)L"WindowsInkWorkspace",
                (__int64)L"AllowWindowsInkWorkspace",
                (__int64)&v747) >= 0
      && v747 > 0 )
    {
      v688 = (__int64 *)&v3[27];
      if ( !v3[27].Ptr )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        v689 = CWRLObjectWithGITSite::SiteUnk(v3, &v760);
        v690 = IUnknown_QueryService(
                 (IUnknown *)*v689,
                 &stru_180435F60,
                 &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                 &ppvOut);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v760);
        if ( (v690 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1368LL,
            (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
            (const char *)v690);
LABEL_912:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
          return v690;
        }
        v739 = 0LL;
        v691 = ppvOut;
        v692 = *(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v739);
        v767 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Internal.ShellExperience.PenWorkspace",
          0x2Eu,
          0x2Du);
        v693 = v692(v691, v767, &v739);
        v690 = v693;
        v767 = 0LL;
        if ( v693 < 0 )
        {
          v694 = 1373LL;
LABEL_911:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v694,
            (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
            (const char *)(unsigned int)v693);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v739);
          goto LABEL_912;
        }
        v693 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>(
                 &v739,
                 v688);
        v690 = v693;
        if ( v693 < 0 )
        {
          v694 = 1375LL;
          goto LABEL_911;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v739);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      }
      if ( (unsigned int)dword_1804C6188 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1804C6188, 0x400000000000LL) )
        {
          v761[0] = 0x2000000LL;
          v750 = v2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
            v696,
            byte_18046B931,
            v697,
            v698,
            (__int64)&v750,
            (__int64)v761);
        }
      }
      v699 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v688 + 48LL))(*v688, v2);
      v690 = v699;
      if ( v699 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1383LL,
          (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          (const char *)(unsigned int)v699);
        return v690;
      }
    }
  }
  return 0LL;
}
