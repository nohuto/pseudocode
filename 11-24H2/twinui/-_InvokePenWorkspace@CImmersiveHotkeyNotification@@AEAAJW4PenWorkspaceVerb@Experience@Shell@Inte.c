/*
 * XREFs of ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x18022330C
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180011700 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001E3F4 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800250BC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _tlgKeywordOn @ 0x18004110C (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18005A600 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     StringCchLengthW @ 0x1800A7868 (StringCchLengthW.c)
 *     RtlULongLongAdd @ 0x1800B00C0 (RtlULongLongAdd.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C3C94 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1800C4104 (RtlUIntAdd.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x180102F98 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18010B2C4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18022063C (--$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     memcpy_0 @ 0x1803B62D8 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveHotkeyNotification::_InvokePenWorkspace(__int64 *a1, unsigned int a2)
{
  unsigned int v2; // r15d
  __int64 *v3; // rsi
  int v4; // ebx
  HLOCAL v5; // rax
  int v6; // r14d
  _QWORD *v7; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v9; // r12
  const void **v10; // r11
  HANDLE v11; // rax
  int v12; // eax
  int v13; // eax
  unsigned int v14; // r10d
  int v15; // eax
  int v16; // r9d
  unsigned int v17; // r10d
  int v18; // eax
  unsigned int v19; // r10d
  int v20; // eax
  size_t v21; // rdx
  int v22; // r9d
  int v23; // eax
  unsigned int v24; // r10d
  int v25; // eax
  unsigned int v26; // r10d
  int v27; // r9d
  int v28; // eax
  int v29; // r9d
  unsigned int v30; // esi
  HANDLE v31; // rax
  void *v32; // rax
  unsigned int v33; // esi
  unsigned int v34; // r11d
  _DWORD *v35; // r9
  int v36; // r10d
  int v37; // r10d
  int v38; // r11d
  unsigned int v39; // r11d
  int *v40; // r9
  unsigned __int64 v41; // r9
  _DWORD *v42; // r9
  size_t v43; // r10
  void *v44; // rsi
  HANDLE v45; // rax
  void *v46; // rsi
  HANDLE v47; // rax
  HANDLE v48; // rax
  HANDLE v49; // rax
  const void **v50; // r15
  HANDLE v51; // rax
  _OWORD *v52; // r12
  HANDLE v53; // rax
  const void **v54; // rax
  int v55; // eax
  int v56; // r9d
  int v57; // r10d
  int v58; // eax
  int v59; // r9d
  int v60; // r10d
  int v61; // eax
  int v62; // r10d
  unsigned int v63; // esi
  HANDLE v64; // rax
  LPVOID v65; // rax
  unsigned int v66; // r11d
  unsigned int v67; // esi
  size_t v68; // rdx
  int *v69; // r9
  unsigned int i; // esi
  unsigned __int64 v71; // r9
  unsigned int *v72; // r9
  unsigned int v73; // r10d
  unsigned int v74; // r11d
  int *v75; // r9
  unsigned int v76; // r10d
  unsigned __int64 v77; // r9
  int v78; // r10d
  _DWORD *v79; // r9
  int *v80; // r9
  unsigned __int64 v81; // r9
  _DWORD *v82; // r9
  __int64 v83; // r10
  unsigned int v84; // r10d
  unsigned int v85; // r11d
  unsigned int v86; // r10d
  int *v87; // r9
  unsigned int v88; // r10d
  unsigned __int64 v89; // r9
  int v90; // r10d
  unsigned int *v91; // r9
  int *v92; // r9
  unsigned int v93; // r10d
  unsigned __int64 v94; // r9
  int v95; // r10d
  unsigned int *v96; // r9
  unsigned int v97; // ecx
  unsigned int v98; // r9d
  unsigned int v99; // r10d
  unsigned int v100; // r10d
  unsigned int v101; // r10d
  unsigned int v102; // r10d
  const void **v103; // r13
  unsigned int v104; // r9d
  int v105; // r14d
  unsigned int v106; // ecx
  unsigned int v107; // esi
  HANDLE v108; // rax
  char *v109; // rax
  char *v110; // rsi
  unsigned int v111; // r9d
  size_t v112; // rcx
  HANDLE v113; // rax
  unsigned __int8 *v114; // r14
  __int64 v115; // rsi
  char *v116; // rdx
  unsigned __int8 v117; // al
  unsigned __int64 v118; // rcx
  unsigned __int8 v119; // r8
  char v120; // r11
  unsigned __int8 *v121; // r10
  char *v122; // rcx
  int v123; // r9d
  int v124; // r11d
  unsigned int v125; // r9d
  unsigned int v126; // ecx
  char v127; // al
  int v128; // edx
  int v129; // r8d
  int v130; // ecx
  int v131; // r8d
  unsigned int v132; // r8d
  unsigned int v133; // r9d
  unsigned int v134; // ebx
  unsigned int v135; // r13d
  unsigned int v136; // edi
  char v137; // dl
  int v138; // r8d
  unsigned __int8 *v139; // rdx
  unsigned int v140; // edi
  int v141; // r14d
  unsigned int v142; // r13d
  char *v143; // rax
  unsigned int v144; // r12d
  int v145; // r11d
  int v146; // r10d
  int v147; // r9d
  int v148; // edi
  int v149; // r9d
  int v150; // edi
  int v151; // r9d
  unsigned int v152; // edi
  int v153; // r9d
  int v154; // edi
  int v155; // r9d
  int v156; // edi
  int v157; // r9d
  int v158; // edi
  unsigned int v159; // r9d
  unsigned int v160; // edi
  int v161; // r9d
  int v162; // edi
  int v163; // r9d
  int v164; // edi
  int v165; // r9d
  int v166; // edi
  int v167; // r9d
  int v168; // edi
  unsigned int v169; // r9d
  int v170; // edi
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
  size_t v188; // rsi
  HANDLE v189; // rax
  size_t v190; // rax
  HANDLE v191; // rax
  HANDLE v192; // rax
  HANDLE v193; // rax
  HANDLE v194; // rax
  int v195; // r14d
  unsigned int v196; // esi
  HANDLE v197; // rax
  _DWORD *v198; // rax
  void *v199; // rsi
  void *v200; // rcx
  void *v201; // rax
  void *v202; // rcx
  void *v203; // rcx
  HANDLE v204; // rax
  int v205; // eax
  void *v206; // r10
  __int64 v207; // r11
  int v208; // r9d
  unsigned int v209; // ecx
  LPVOID v210; // rax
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
  int v244; // ecx
  int v245; // r9d
  void *v246; // r10
  unsigned int v247; // esi
  HANDLE v248; // rax
  LPVOID v249; // rax
  LPVOID v250; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v253; // eax
  unsigned int v254; // r9d
  int v255; // r14d
  int v256; // r9d
  size_t v257; // r10
  int v258; // r10d
  int v259; // r9d
  int v260; // r9d
  void *v261; // r11
  int v262; // r11d
  int v263; // r9d
  int v264; // r9d
  unsigned int v265; // r10d
  int v266; // r9d
  int v267; // r10d
  int v268; // r11d
  HANDLE v269; // rax
  _DWORD *v270; // rcx
  HANDLE v271; // rax
  void *v272; // rcx
  HANDLE v273; // rax
  void *v274; // rcx
  unsigned __int64 v275; // rax
  unsigned int v276; // r14d
  HANDLE v277; // rax
  void *v278; // rcx
  _QWORD *v279; // rax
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
  SIZE_T v290; // r14
  DirectUI *v291; // rax
  unsigned __int64 v292; // rdx
  DirectUI *v293; // r9
  unsigned __int8 *v294; // r10
  int v295; // r11d
  char v296; // cl
  __int64 v297; // rax
  void *v298; // r8
  unsigned int v299; // r9d
  int v300; // r14d
  int v301; // ecx
  unsigned int v302; // r14d
  unsigned int v303; // r10d
  void *v304; // rbx
  int v305; // edi
  unsigned int v306; // ecx
  int v307; // r15d
  int v308; // r9d
  int v309; // r8d
  unsigned __int8 *v310; // rcx
  unsigned int v311; // ebx
  int v312; // r13d
  char *v313; // r12
  unsigned int v314; // r11d
  int v315; // r10d
  int v316; // r14d
  unsigned int v317; // ebx
  int v318; // r14d
  unsigned int v319; // ebx
  int v320; // r14d
  int v321; // ebx
  unsigned int v322; // r14d
  int v323; // ebx
  int v324; // r14d
  int v325; // ebx
  unsigned int v326; // r14d
  int v327; // ebx
  int v328; // r14d
  unsigned int v329; // ebx
  int v330; // r14d
  int v331; // ebx
  int v332; // r14d
  int v333; // ebx
  unsigned int v334; // r14d
  int v335; // ebx
  int v336; // r14d
  int v337; // ebx
  unsigned int v338; // r14d
  int v339; // ebx
  _BYTE *v340; // rdx
  SIZE_T j; // rax
  void *v342; // r10
  int v343; // r14d
  void *v344; // r9
  void *v345; // r10
  void *v346; // r9
  void *v347; // r10
  void *v348; // r9
  void *v349; // r10
  void *v350; // r10
  LPVOID v351; // r9
  int *v352; // r9
  unsigned __int64 v353; // r10
  unsigned __int64 v354; // r9
  HANDLE v355; // rax
  size_t v356; // rsi
  void *v357; // rcx
  int v358; // r9d
  __int64 v359; // r10
  int *v360; // r14
  LPVOID v361; // rcx
  int v362; // r9d
  __int64 v363; // rsi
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
  __int64 v378; // r10
  int v379; // r11d
  size_t v380; // rax
  LPVOID v381; // rcx
  unsigned int v382; // r9d
  unsigned int v383; // r10d
  int v384; // r9d
  int v385; // r9d
  int v386; // r10d
  _DWORD *v387; // rax
  LPVOID v388; // rcx
  unsigned int v389; // r10d
  unsigned int v390; // r9d
  int v391; // r10d
  int v392; // eax
  int v393; // r10d
  size_t v394; // r11
  int *v395; // rax
  unsigned int v396; // esi
  int v397; // eax
  int v398; // r9d
  _DWORD *v399; // r10
  unsigned int v400; // r10d
  unsigned int v401; // eax
  int *v402; // r11
  unsigned __int64 v403; // r11
  int v404; // eax
  unsigned int v405; // r9d
  unsigned int *v406; // r11
  unsigned int v407; // r9d
  int *v408; // r10
  unsigned __int64 v409; // r10
  int v410; // r11d
  int v411; // eax
  unsigned int *v412; // r10
  unsigned int v413; // r9d
  int *v414; // r10
  unsigned __int64 v415; // r10
  int v416; // r11d
  int v417; // eax
  _DWORD *v418; // r10
  unsigned int v419; // ecx
  unsigned int v420; // r9d
  unsigned int *v421; // r13
  int v422; // esi
  unsigned int v423; // r9d
  unsigned int v424; // ecx
  unsigned int v425; // esi
  HANDLE v426; // rax
  _DWORD *v427; // rax
  unsigned int v428; // r10d
  SIZE_T v429; // rcx
  unsigned __int64 v430; // rcx
  SIZE_T v431; // r9
  HANDLE v432; // rax
  int v433; // esi
  unsigned __int8 *v434; // rsi
  void *v435; // r9
  unsigned __int8 v436; // al
  unsigned __int64 v437; // rcx
  unsigned __int8 v438; // r10
  unsigned __int8 *v439; // r11
  unsigned int v440; // ecx
  unsigned int v441; // r9d
  int v442; // r10d
  char v443; // r14
  int v444; // r9d
  int v445; // ecx
  int v446; // r9d
  unsigned int v447; // r10d
  unsigned int v448; // ebx
  unsigned int v449; // r13d
  int v450; // edx
  int v451; // edi
  _BYTE *v452; // rax
  char v453; // cl
  unsigned __int8 *v454; // rdx
  unsigned int v455; // edi
  int v456; // esi
  int v457; // r13d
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
  size_t v504; // rbx
  HANDLE v505; // rax
  _QWORD *v506; // rax
  HANDLE v507; // rax
  HANDLE v508; // rax
  HANDLE v509; // rax
  HANDLE v510; // rax
  int v511; // esi
  unsigned int v512; // ebx
  HANDLE v513; // rax
  _DWORD *v514; // rax
  void *v515; // rbx
  void *v516; // rcx
  void *v517; // rax
  LPVOID v518; // rcx
  LPVOID v519; // rcx
  HANDLE v520; // rax
  int v521; // eax
  void *v522; // r10
  unsigned int v523; // ecx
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
  int v551; // eax
  unsigned int v552; // r9d
  unsigned int v553; // r10d
  int v554; // r9d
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
  int v566; // ecx
  int v567; // r9d
  void *v568; // r10
  unsigned int v569; // ebx
  HANDLE v570; // rax
  LPVOID v571; // rax
  void *v572; // r11
  signed int v573; // eax
  FARPROC v574; // rax
  int v575; // eax
  unsigned int v576; // r9d
  _QWORD *v577; // rbx
  int v578; // esi
  int v579; // r9d
  SIZE_T v580; // r10
  int v581; // r10d
  int v582; // r9d
  int v583; // r9d
  size_t v584; // r11
  int v585; // r11d
  int v586; // r9d
  int v587; // r9d
  unsigned int v588; // r10d
  int v589; // r9d
  int v590; // r10d
  int v591; // r11d
  HANDLE v592; // rax
  unsigned int *v593; // rax
  unsigned int *v594; // rcx
  unsigned __int8 *v595; // rbx
  HANDLE v596; // rax
  void *v597; // rax
  __int64 v598; // rbx
  HANDLE v599; // rax
  void *v600; // rax
  unsigned __int64 v601; // rax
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
  unsigned int v621; // ebx
  __int64 v622; // rax
  void *v623; // r9
  unsigned int v624; // esi
  unsigned int v625; // r10d
  unsigned int v626; // r14d
  int v627; // ecx
  unsigned int v628; // ebx
  __int64 v629; // rdi
  char v630; // cl
  int v631; // r8d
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
  unsigned int v643; // ebx
  int v644; // esi
  int v645; // ebx
  unsigned int v646; // esi
  int v647; // ebx
  int v648; // esi
  int v649; // ebx
  unsigned int v650; // esi
  int v651; // ebx
  int v652; // esi
  unsigned int v653; // ebx
  int v654; // esi
  int v655; // ebx
  int v656; // esi
  int v657; // ebx
  int v658; // esi
  int v659; // ebx
  int v660; // esi
  int v661; // ebx
  unsigned int v662; // esi
  int v663; // ebx
  unsigned __int64 m; // rax
  void *v665; // r9
  int v666; // esi
  void *v667; // r10
  void *v668; // r9
  void *v669; // r10
  void *v670; // r9
  void *v671; // r9
  void *v672; // r10
  SIZE_T v673; // r10
  unsigned __int8 *v674; // r9
  int *v675; // r9
  unsigned __int64 v676; // r10
  unsigned __int64 v677; // r9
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
  int dwBytes[3]; // [rsp+34h] [rbp-CCh] BYREF
  int v704; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v705; // [rsp+44h] [rbp-BCh] BYREF
  int v706; // [rsp+48h] [rbp-B8h] BYREF
  void *v707; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v708; // [rsp+58h] [rbp-A8h]
  size_t n; // [rsp+60h] [rbp-A0h] BYREF
  size_t v710; // [rsp+68h] [rbp-98h]
  LPVOID v711; // [rsp+70h] [rbp-90h]
  LPVOID v712; // [rsp+78h] [rbp-88h]
  unsigned __int8 *v713; // [rsp+80h] [rbp-80h]
  unsigned int *v714; // [rsp+88h] [rbp-78h] BYREF
  size_t pcchLength; // [rsp+90h] [rbp-70h] BYREF
  void *v716; // [rsp+98h] [rbp-68h] BYREF
  _OWORD *v717; // [rsp+A0h] [rbp-60h]
  LPVOID lpMem[2]; // [rsp+A8h] [rbp-58h] BYREF
  SIZE_T Size; // [rsp+B8h] [rbp-48h]
  SIZE_T k; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD *v721; // [rsp+C8h] [rbp-38h]
  char *v722; // [rsp+D0h] [rbp-30h]
  unsigned int v723; // [rsp+D8h] [rbp-28h] BYREF
  size_t v724[2]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v725; // [rsp+F0h] [rbp-10h]
  SIZE_T v726; // [rsp+F8h] [rbp-8h] BYREF
  void *Src; // [rsp+100h] [rbp+0h] BYREF
  void *v728; // [rsp+108h] [rbp+8h] BYREF
  _DWORD *v729; // [rsp+110h] [rbp+10h] BYREF
  int v730; // [rsp+118h] [rbp+18h]
  _DWORD v731[3]; // [rsp+11Ch] [rbp+1Ch] BYREF
  unsigned int v732; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v733; // [rsp+12Ch] [rbp+2Ch] BYREF
  LPVOID v734[2]; // [rsp+130h] [rbp+30h]
  unsigned int v735; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v736; // [rsp+144h] [rbp+44h] BYREF
  const void **v737; // [rsp+148h] [rbp+48h] BYREF
  __int64 (__fastcall ***v738)(_QWORD, GUID *, __int64 *); // [rsp+150h] [rbp+50h] BYREF
  int v739; // [rsp+158h] [rbp+58h]
  unsigned int v740; // [rsp+15Ch] [rbp+5Ch] BYREF
  int v741; // [rsp+160h] [rbp+60h]
  int v742; // [rsp+164h] [rbp+64h]
  unsigned int v743; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v744; // [rsp+16Ch] [rbp+6Ch]
  int v745; // [rsp+170h] [rbp+70h]
  int v746; // [rsp+174h] [rbp+74h] BYREF
  void *ppvOut; // [rsp+178h] [rbp+78h] BYREF
  LPVOID v748[2]; // [rsp+180h] [rbp+80h]
  int v749; // [rsp+190h] [rbp+90h] BYREF
  int *v750; // [rsp+198h] [rbp+98h] BYREF
  HMODULE hModule; // [rsp+1A0h] [rbp+A0h] BYREF
  void *v752; // [rsp+1A8h] [rbp+A8h]
  __int64 *v753; // [rsp+1B0h] [rbp+B0h]
  HMODULE phModule; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v755; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v756; // [rsp+1D0h] [rbp+D0h]
  __int128 v757; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v758; // [rsp+1F0h] [rbp+F0h]
  void *v759; // [rsp+208h] [rbp+108h] BYREF
  __int64 v760[5]; // [rsp+210h] [rbp+110h] BYREF
  LPVOID v761; // [rsp+238h] [rbp+138h] BYREF
  void *v762; // [rsp+240h] [rbp+140h] BYREF
  LPVOID v763; // [rsp+248h] [rbp+148h] BYREF
  unsigned __int64 v764; // [rsp+250h] [rbp+150h]
  HSTRING_HEADER hstringHeader; // [rsp+258h] [rbp+158h] BYREF
  __int64 v766; // [rsp+270h] [rbp+170h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v2 = a2;
  v744 = a2;
  v3 = a1;
  v753 = a1;
  v4 = 0;
  LODWORD(v764) = 0;
  v750 = 0LL;
  v731[0] = 0;
  v745 = 0;
  v737 = 0LL;
  v741 = 0;
  v5 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((void **)&v737, v5);
  v752 = v737;
  if ( !v737 )
  {
    v6 = -2147024882;
    goto LABEL_886;
  }
  v7 = 0LL;
  v704 = 0;
  *(_OWORD *)lpMem = 0LL;
  *(_OWORD *)v734 = 0LL;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v717 = v9;
  v730 = -1;
  v723 = 56;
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
  LODWORD(v707) = 160;
  v11 = GetProcessHeap();
  v7 = HeapAlloc(v11, 8u, 8uLL);
  v721 = v7;
  v10 = 0LL;
  if ( !v7 )
  {
    v700 = -1073741801;
    v7 = 0LL;
    v721 = 0LL;
    LODWORD(v710) = 0;
    goto LABEL_48;
  }
  *v7 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  LODWORD(v710) = 8;
  k = __rdtsc();
  dwBytes[0] = 0;
  v706 = 0;
  v12 = RtlUIntAdd(4u, 4, &v706);
  v6 = v12;
  v700 = v12;
  if ( v12 < 0 )
    goto LABEL_48;
  v13 = RtlUIntAdd(0, v706, dwBytes);
  v6 = v13 | 0x10000000;
  v700 = v13 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_48;
  v706 = (int)v10;
  v6 = RtlUIntAdd(v14, 160, &v706);
  v700 = v6;
  if ( v6 < 0 )
    goto LABEL_48;
  v15 = RtlUIntAdd(dwBytes[0], v706, dwBytes);
  v6 = v15 | 0x10000000;
  v700 = v15 | 0x10000000;
  if ( v15 < 0 )
    goto LABEL_48;
  v706 = (int)v10;
  v6 = RtlUIntAdd(v17, v16, &v706);
  v700 = v6;
  if ( v6 < 0 )
    goto LABEL_48;
  v18 = RtlUIntAdd(dwBytes[0], v706, dwBytes);
  v6 = v18 | 0x10000000;
  v700 = v18 | 0x10000000;
  if ( v18 < 0 )
    goto LABEL_48;
  v706 = (int)v10;
  v6 = RtlUIntAdd(v19, v19 + 4, &v706);
  v700 = v6;
  if ( v6 < 0 )
    goto LABEL_48;
  v20 = RtlUIntAdd(dwBytes[0], v706, dwBytes);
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
    goto LABEL_17;
  v706 = 0;
  v6 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v706);
  v700 = v6;
  if ( v6 < 0 )
    goto LABEL_47;
  v23 = RtlUIntAdd(dwBytes[0], v706, dwBytes);
  v6 = v23 | 0x10000000;
  v700 = v23 | 0x10000000;
  if ( v23 < 0 )
    goto LABEL_47;
  v706 = 0;
  v6 = RtlUIntAdd(v24, v24, &v706);
  v700 = v6;
  if ( v6 < 0 )
    goto LABEL_48;
  v25 = RtlUIntAdd(dwBytes[0], v706, dwBytes);
  v6 = v27 | v25;
  v700 = v27 | v25;
  if ( (v27 | v25) < 0 )
    goto LABEL_48;
  v706 = (int)v10;
  v6 = RtlUIntAdd(v26, v26, &v706);
  v700 = v6;
  if ( v6 < 0 )
    goto LABEL_48;
  v28 = RtlUIntAdd(dwBytes[0], v706, dwBytes);
  v6 = v29 | v28;
  v700 = v29 | v28;
  if ( (v29 | v28) < 0 )
    goto LABEL_48;
  HIDWORD(lpMem[0]) = dwBytes[0];
  v30 = dwBytes[0];
  v31 = GetProcessHeap();
  v32 = HeapAlloc(v31, 8u, v30);
  v10 = 0LL;
  if ( !v32 )
  {
    v6 = -1073741801;
    v700 = -1073741801;
    goto LABEL_48;
  }
  lpMem[1] = v32;
  LODWORD(lpMem[0]) = 0;
  LODWORD(v714) = 0;
  v713 = 0LL;
  v33 = 0;
  pcchLength = (size_t)v32;
  v6 = RtlULongLongAdd((unsigned __int64)v32, 4LL, (__int64 *)&v714);
  v700 = v6;
  if ( v6 < 0 )
    goto LABEL_47;
  if ( v35 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    goto LABEL_485;
  *v35 = v36;
  *v714 = 0;
  v34 = ++LODWORD(lpMem[0]);
  LODWORD(v714) = 0;
  v713 = 0LL;
  v37 = (int)v707;
  if ( lpMem[1] )
  {
    v40 = (int *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    while ( v33 < v34 )
    {
      LODWORD(v707) = 0;
      v6 = RtlUIntAdd(4u, *v40, (int *)&v707);
      v700 = v6;
      if ( v6 < 0 )
        goto LABEL_47;
      v6 = RtlULongLongAdd(v41, (unsigned int)v707, (__int64 *)&pcchLength);
      v700 = v6;
      if ( v6 < 0 )
        goto LABEL_47;
      ++v33;
      v40 = (int *)pcchLength;
    }
    v6 = RtlULongLongAdd((unsigned __int64)v40, 4LL, (__int64 *)&v714);
    v700 = v6;
    if ( v6 < 0 )
      goto LABEL_47;
    if ( (char *)v42 + v43 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
      goto LABEL_42;
    *v42 = v43;
    memcpy_0(v714, v9, v43);
    v38 = (int)lpMem[0];
  }
  else
  {
    LODWORD(v707) = 0;
    v6 = RtlUIntAdd(4u, v37, (int *)&v707);
    v700 = v6;
    if ( v6 < 0 )
      goto LABEL_48;
    v6 = RtlUIntAdd(HIDWORD(lpMem[0]), (int)v707, (int *)lpMem + 1);
    v700 = v6;
    v38 = (int)lpMem[0];
    if ( v6 < 0 )
      goto LABEL_47;
  }
  v39 = v38 + 1;
  LODWORD(lpMem[0]) = v39;
  LODWORD(v714) = 0;
  v713 = 0LL;
  if ( !(_DWORD)v710 )
  {
LABEL_45:
    v6 = -1073741811;
    goto LABEL_46;
  }
  if ( lpMem[1] )
  {
    v69 = (int *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    for ( i = 0; i < v39; ++i )
    {
      LODWORD(v707) = 0;
      v6 = RtlUIntAdd(4u, *v69, (int *)&v707);
      v700 = v6;
      if ( v6 < 0 )
        goto LABEL_47;
      v6 = RtlULongLongAdd(v71, (unsigned int)v707, (__int64 *)&pcchLength);
      v700 = v6;
      if ( v6 < 0 )
        goto LABEL_47;
      v69 = (int *)pcchLength;
    }
    v6 = RtlULongLongAdd((unsigned __int64)v69, 4LL, (__int64 *)&v714);
    v700 = v6;
    v67 = 0;
    if ( v6 < 0 )
      goto LABEL_47;
    if ( (char *)v72 + v73 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
      goto LABEL_42;
    *v72 = v73;
    memcpy_0(v714, v7, v73);
    v66 = ++LODWORD(lpMem[0]);
  }
  else
  {
    LODWORD(v707) = 0;
    v6 = RtlUIntAdd(4u, v710, (int *)&v707);
    v700 = v6;
    if ( v6 < 0 )
      goto LABEL_48;
    v6 = RtlUIntAdd(HIDWORD(lpMem[0]), (int)v707, (int *)lpMem + 1);
    v700 = v6;
    if ( v6 < 0 )
      goto LABEL_47;
    v66 = ++LODWORD(lpMem[0]);
    v67 = 0;
  }
  LODWORD(v714) = 0;
  v713 = 0LL;
  if ( lpMem[1] )
  {
    v75 = (int *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    v76 = 0;
    while ( v76 < v66 )
    {
      LODWORD(v707) = 0;
      v6 = RtlUIntAdd(4u, *v75, (int *)&v707);
      v700 = v6;
      if ( v6 < 0 )
        goto LABEL_47;
      v6 = RtlULongLongAdd(v77, (unsigned int)v707, (__int64 *)&pcchLength);
      v700 = v6;
      if ( v6 < 0 )
        goto LABEL_47;
      v76 = v78 + 1;
      v75 = (int *)pcchLength;
    }
    v6 = RtlULongLongAdd((unsigned __int64)v75, 4LL, (__int64 *)&v714);
    v700 = v6;
    if ( v6 < 0 )
      goto LABEL_47;
    if ( v79 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
      goto LABEL_42;
    *v79 = 8;
    *(_QWORD *)v714 = k;
    ++LODWORD(lpMem[0]);
  }
  else
  {
    LODWORD(v707) = 0;
    v6 = RtlUIntAdd(4u, 8, (int *)&v707);
    v700 = v6;
    if ( v6 < 0 )
      goto LABEL_48;
    v6 = RtlUIntAdd(HIDWORD(lpMem[0]), (int)v707, (int *)lpMem + 1);
    v700 = v6;
    if ( v6 < 0 )
      goto LABEL_47;
    ++LODWORD(lpMem[0]);
    v67 = 0;
  }
  n = 0LL;
  if ( StringCchLengthW(L"WindowsInkWorkspace-Enabled", v68, &n) < 0 )
  {
LABEL_17:
    v6 = -1073741762;
LABEL_46:
    v700 = v6;
    goto LABEL_47;
  }
  v6 = RtlULongLongAdd(n, 1LL, (__int64 *)&n);
  v700 = v6;
  if ( v6 >= 0 )
  {
    LODWORD(v714) = 0;
    v713 = 0LL;
    if ( !(2 * (_DWORD)n) )
    {
      v6 = -1073741811;
LABEL_115:
      v700 = v6;
      goto LABEL_116;
    }
    if ( !lpMem[1] )
    {
      LODWORD(v707) = 0;
      v6 = RtlUIntAdd(4u, 2 * (int)n, (int *)&v707);
      v700 = v6;
      if ( v6 >= 0 )
      {
        v6 = RtlUIntAdd(HIDWORD(lpMem[0]), (int)v707, (int *)lpMem + 1);
        v700 = v6;
        v74 = (unsigned int)lpMem[0];
        if ( v6 >= 0 )
        {
          v74 = ++LODWORD(lpMem[0]);
          v6 = 0;
          v700 = 0;
        }
      }
      goto LABEL_116;
    }
    v80 = (int *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    while ( v67 < v74 )
    {
      LODWORD(v707) = 0;
      v6 = RtlUIntAdd(4u, *v80, (int *)&v707);
      v700 = v6;
      if ( v6 < 0 )
        goto LABEL_116;
      v6 = RtlULongLongAdd(v81, (unsigned int)v707, (__int64 *)&pcchLength);
      v700 = v6;
      if ( v6 < 0 )
        goto LABEL_116;
      ++v67;
      v80 = (int *)pcchLength;
    }
    v6 = RtlULongLongAdd((unsigned __int64)v80, 4LL, (__int64 *)&v714);
    v700 = v6;
    if ( v6 >= 0 )
    {
      if ( (char *)v82 + v83 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
      {
        *v82 = v83;
        memcpy_0(v714, L"WindowsInkWorkspace-Enabled", (unsigned int)v83);
        v74 = ++LODWORD(lpMem[0]);
        goto LABEL_116;
      }
      v6 = -1073741789;
      goto LABEL_115;
    }
  }
LABEL_116:
  if ( v6 < 0 )
    goto LABEL_47;
  LODWORD(v714) = 0;
  v713 = 0LL;
  if ( lpMem[1] )
  {
    v87 = (int *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    v88 = 0;
    while ( v88 < v74 )
    {
      LODWORD(v707) = 0;
      v6 = RtlUIntAdd(4u, *v87, (int *)&v707);
      v700 = v6;
      if ( v6 < 0 )
        goto LABEL_47;
      v6 = RtlULongLongAdd(v89, (unsigned int)v707, (__int64 *)&pcchLength);
      v700 = v6;
      if ( v6 < 0 )
        goto LABEL_47;
      v88 = v90 + 1;
      v87 = (int *)pcchLength;
    }
    v6 = RtlULongLongAdd((unsigned __int64)v87, 4LL, (__int64 *)&v714);
    v700 = v6;
    if ( v6 < 0 )
      goto LABEL_47;
    if ( v91 + 2 > (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
      goto LABEL_42;
    *v91 = v84;
    *v714 = 0;
    v85 = ++LODWORD(lpMem[0]);
  }
  else
  {
    LODWORD(v707) = 0;
    v6 = RtlUIntAdd(4u, 4, (int *)&v707);
    v700 = v6;
    if ( v6 < 0 )
      goto LABEL_48;
    v6 = RtlUIntAdd(HIDWORD(lpMem[0]), (int)v707, (int *)lpMem + 1);
    v700 = v6;
    if ( v6 < 0 )
      goto LABEL_47;
    v85 = ++LODWORD(lpMem[0]);
  }
  LODWORD(v714) = 0;
  v713 = 0LL;
  if ( lpMem[1] )
  {
    v92 = (int *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    v93 = 0;
    while ( v93 < v85 )
    {
      LODWORD(v707) = 0;
      v6 = RtlUIntAdd(4u, *v92, (int *)&v707);
      v700 = v6;
      if ( v6 < 0 )
        goto LABEL_47;
      v6 = RtlULongLongAdd(v94, (unsigned int)v707, (__int64 *)&pcchLength);
      v700 = v6;
      if ( v6 < 0 )
        goto LABEL_47;
      v93 = v95 + 1;
      v92 = (int *)pcchLength;
    }
    v6 = RtlULongLongAdd((unsigned __int64)v92, 4LL, (__int64 *)&v714);
    v700 = v6;
    v10 = 0LL;
    if ( v6 < 0 )
      goto LABEL_48;
    if ( v96 + 2 > (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    {
LABEL_485:
      v6 = -1073741789;
      goto LABEL_273;
    }
    *v96 = v86;
    *v714 = v86;
  }
  else
  {
    LODWORD(v707) = 0;
    v6 = RtlUIntAdd(v84, v84, (int *)&v707);
    v700 = v6;
    if ( v6 < 0 )
      goto LABEL_48;
    v6 = RtlUIntAdd(HIDWORD(lpMem[0]), (int)v707, (int *)lpMem + 1);
    v700 = v6;
    if ( v6 < 0 )
      goto LABEL_48;
  }
  ++LODWORD(lpMem[0]);
  LODWORD(v707) = (_DWORD)v10;
  v6 = RtlUIntAdd(v86, v86, (int *)&v707);
  v700 = v6;
  if ( v6 < 0 )
    goto LABEL_48;
  dwBytes[0] = (int)v707;
  LODWORD(v707) = (_DWORD)v10;
  v6 = RtlUIntAdd(v97, 8, (int *)&v707);
  v700 = v6;
  if ( v6 < 0 )
    goto LABEL_48;
  v6 = RtlUIntAdd(v98, (int)v707, dwBytes);
  v700 = v6;
  if ( v6 < 0 )
    goto LABEL_48;
  LODWORD(v707) = (_DWORD)v10;
  v6 = RtlUIntAdd(v99, v99, (int *)&v707);
  v700 = v6;
  if ( v6 < 0 )
    goto LABEL_48;
  v6 = RtlUIntAdd(dwBytes[0], (int)v707, dwBytes);
  v700 = v6;
  if ( v6 < 0 )
    goto LABEL_48;
  LODWORD(v707) = (_DWORD)v10;
  v6 = RtlUIntAdd(v100, v100, (int *)&v707);
  v700 = v6;
  if ( v6 < 0 )
    goto LABEL_48;
  v6 = RtlUIntAdd(dwBytes[0], (int)v707, dwBytes);
  v700 = v6;
  if ( v6 < 0 )
    goto LABEL_48;
  LODWORD(v707) = (_DWORD)v10;
  v6 = RtlUIntAdd(v101, v101, (int *)&v707);
  v700 = v6;
  if ( v6 < 0 )
    goto LABEL_48;
  v6 = RtlUIntAdd(dwBytes[0], (int)v707, dwBytes);
  v700 = v6;
  if ( v6 < 0 )
    goto LABEL_48;
  LODWORD(v707) = (_DWORD)v10;
  v6 = RtlUIntAdd(v102, v102, (int *)&v707);
  v700 = v6;
  if ( v6 < 0 )
    goto LABEL_48;
  v6 = RtlUIntAdd(dwBytes[0], (int)v707, dwBytes);
  v700 = v6;
  if ( v6 < 0 )
    goto LABEL_48;
  v704 = dwBytes[0];
  *(_QWORD *)&dwBytes[1] = v10;
  v103 = v10;
  v761 = v10;
  v711 = v10;
  v706 = (int)v10;
  *(_QWORD *)&v731[1] = v10;
  LODWORD(v710) = (_DWORD)v10;
  v712 = v10;
  v763 = v10;
  pcchLength = __rdtsc();
  v732 = 8;
  v105 = RtlUIntAdd(8u, SHIDWORD(lpMem[0]), (int *)&v732);
  if ( v105 >= 0 )
  {
    v106 = (v732 + 7) & 0xFFFFFFF8;
    if ( v106 < v732 )
    {
      v6 = -805306219;
LABEL_159:
      v700 = v6;
      goto LABEL_48;
    }
    v732 = (v732 + 7) & 0xFFFFFFF8;
    v107 = v106;
    v108 = GetProcessHeap();
    v109 = (char *)HeapAlloc(v108, 8u, v107);
    v110 = v109;
    v10 = 0LL;
    if ( v109 )
    {
      n = (size_t)v109;
      *(_DWORD *)v109 = lpMem[0];
      v105 = RtlULongLongAdd((unsigned __int64)v109, 4LL, (__int64 *)&n);
      if ( v105 >= 0 )
      {
        v112 = n;
        *(_DWORD *)n = HIDWORD(lpMem[0]);
        v105 = RtlULongLongAdd(v112, v111, (__int64 *)&n);
        if ( v105 >= 0 )
        {
          *(_QWORD *)&v110[v732 - 8] = pcchLength;
          memcpy_0((void *)n, lpMem[1], HIDWORD(lpMem[0]));
          *(_QWORD *)&dwBytes[1] = v110;
          v104 = v732;
          v10 = 0LL;
LABEL_167:
          v721 = v7;
          v717 = v9;
          goto LABEL_168;
        }
      }
      v113 = GetProcessHeap();
      HeapFree(v113, 0, v110);
      v10 = 0LL;
    }
    else
    {
      v105 = -1073741801;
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
    v210 = *(LPVOID *)&dwBytes[1];
    goto LABEL_246;
  }
  n = (size_t)v10;
  v114 = *(unsigned __int8 **)&dwBytes[1];
  if ( !*(_QWORD *)&dwBytes[1] )
  {
    v6 = -805306355;
    goto LABEL_159;
  }
  v115 = v104;
  Src = (void *)v104;
  if ( v104 )
  {
    Size = v104 + 8LL;
    v116 = (char *)DirectUI::HAlloc((DirectUI *)Size);
    pcchLength = (size_t)v116;
    if ( v116 )
    {
      v117 = 0;
      v708 = 0;
      v118 = 0LL;
      if ( v115 )
      {
        v119 = 0;
        v120 = (char)Src;
        do
        {
          v117 = v119 ^ v114[v118];
          v708 = v117;
          ++v118;
          v119 = v117;
        }
        while ( v118 < (unsigned __int64)Src );
      }
      else
      {
        v120 = (char)Src;
      }
      v762 = (void *)0xC81ECB17B1B54A58LL;
      v121 = v114;
      v122 = v116;
      v722 = v116;
      LODWORD(v707) = 0;
      v123 = -1;
      v725 = 0;
      v701 = 0;
      v124 = v120 & 7;
      if ( v124 )
      {
        v125 = 0;
        v702 = 0;
        v126 = 0;
        LODWORD(v707) = 0;
        v127 = v723;
        v128 = v704;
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
          v131 = (_DWORD)v707 + 1;
          LODWORD(v707) = v131;
          v127 -= 8;
          if ( v131 >= v124 )
            break;
          v126 = v131;
        }
        v725 = v125;
        v132 = v130 ^ 0xB17A307A;
        v133 = v125 ^ 0x42F6B18D;
        v134 = v130 ^ 0xB17A307A;
        v135 = v133;
        LODWORD(v707) = 0;
        v117 = v708;
        v136 = v725;
        do
        {
          v704 = v128;
          v701 = v130;
          v728 = v722 + 1;
          if ( (int)v707 >= 4 )
          {
            v135 = (v135 << 8) | HIBYTE(v135);
            v137 = v135;
          }
          else
          {
            v134 = (v134 << 8) | HIBYTE(v134);
            v137 = v134;
          }
          *v722 = v137;
          LODWORD(v707) = (_DWORD)v707 + 1;
          v722 = (char *)v728;
          v128 = v704;
        }
        while ( (int)v707 < v124 );
        v725 = v136;
        LODWORD(v707) = v130 ^ 0xB17A307A;
        *(_QWORD *)&dwBytes[1] = v114;
        v717 = v9;
        v721 = v7;
        v122 = (char *)v728;
        v722 = (char *)v728;
        v103 = (const void **)v761;
        if ( (unsigned int)v124 <= 4 )
        {
          v123 = 0;
          if ( (unsigned int)v124 >= 4 )
            goto LABEL_195;
          LODWORD(v707) = v132 >> (8 * (4 - v124)) << (8 * (4 - v124));
        }
        else
        {
          v123 = v133 >> (8 * (8 - v124)) << (8 * (8 - v124));
        }
        v122 = v722;
      }
LABEL_195:
      v713 = (unsigned __int8 *)((unsigned __int64)Src >> 3);
      if ( (unsigned __int64)Src >> 3 )
      {
        v138 = HIDWORD(v762);
        LODWORD(v722) = WORD1(v762);
        dwBytes[0] = WORD2(v762);
        v705 = HIWORD(v762);
        LODWORD(v726) = HIDWORD(v762) ^ 0xB1B54A58;
        v728 = v122 + 7;
        v139 = v121 + 2;
        v140 = (unsigned int)v707;
        v141 = v701;
        v142 = v725;
        v143 = (char *)v713;
        v144 = HIDWORD(v762) ^ 0xB1B54A58;
        do
        {
          v145 = v139[1] | ((*v139 | ((*(v139 - 1) | (*(v139 - 2) << 8)) << 8)) << 8);
          v146 = v139[5] | ((v139[4] | ((v139[3] | (v139[2] << 8)) << 8)) << 8);
          v147 = v146 ^ v123;
          v713 = v139 + 8;
          v148 = v138 ^ (v147 - 19032) ^ v145 ^ v140;
          v149 = ((_DWORD)v722 * __ROR4__(v148 ^ v138, 15) + __ROR4__(v148, 7)) ^ v147;
          v150 = (dwBytes[0] * __ROR4__(v149 - 1313519016, 9) - __ROR4__(v149, 10)) ^ v148;
          v151 = (v705 * __ROR4__(dwBytes[0] ^ v150, 28) + __ROR4__(v150, 27)) ^ v149;
          v152 = (v138 - (v151 ^ 0xB1B54A58)) ^ v150;
          v153 = (WORD1(v762) * (v152 - 19032) - (v152 >> 6)) ^ v151;
          v154 = (19032 * (dwBytes[0] ^ __ROR4__(v153, 15))) ^ v152;
          v155 = (dwBytes[0] * (v705 + __ROR4__(~v154, 3))) ^ v153;
          v156 = (v155 - v138 - 19032) ^ v154;
          v157 = (WORD1(v762) * (HIWORD(v762) ^ v156)) ^ __ROR4__(v156, 10) ^ v155;
          v158 = (__ROR4__(v157 ^ 0x4A58, 26) * dwBytes[0]) ^ __ROR4__(v157, 3) ^ v156;
          v159 = (19032 * (__ROR4__(v158, 15) - HIWORD(v762))) ^ v157;
          v160 = (v159 >> 15) ^ (19032 * ((8 * (v159 - dwBytes[0])) | ((v159 - dwBytes[0]) >> 29))) ^ (v159 >> 1) ^ (19032 * (HIWORD(v762) ^ v159)) ^ v158;
          v161 = (WORD1(v762) * (v160 - dwBytes[0]) - (v160 >> 13)) ^ v159;
          v162 = (__ROR4__(-1313519016 - v161, 9) * dwBytes[0]) ^ __ROR4__(v161, 11) ^ v160;
          v163 = (v162 - HIWORD(v762) + 1313519016) ^ v161;
          v164 = (19032 * (WORD1(v762) ^ v163) - __ROR4__(v163, 7)) ^ v162;
          v165 = (__ROR4__(HIWORD(v762) ^ v164, 28) * WORD1(v762) - __ROR4__(v164, 16)) ^ v163;
          v166 = (__ROR4__(-1313519016 - v165, 10) * dwBytes[0] + __ROR4__(v165, 4)) ^ v164;
          v167 = (__ROR4__(v166 + 1313519016, 4) * HIWORD(v762)) ^ __ROR4__(v166, 9) ^ v165;
          v168 = (19032 * __ROR4__(v167 ^ HIDWORD(v762), 24) - __ROR4__(v167, 30)) ^ v166;
          v169 = (__ROR4__(HIDWORD(v762) - v168, 11) * WORD1(v762) - __ROR4__(v168, 12)) ^ v167;
          v170 = (v169 >> 8) ^ (dwBytes[0] * (v169 ^ WORD1(v762))) ^ v168;
          v171 = v170 ^ v144 ^ v169;
          v140 = v141 ^ v170;
          v172 = v142 ^ v171;
          LODWORD(v726) = v172;
          v173 = v728;
          *((char *)v728 - 4) = v140;
          *v173 = v172;
          *(v173 - 5) = BYTE1(v140);
          *(v173 - 1) = BYTE1(v172);
          *(v173 - 6) = (unsigned __int16)(v140 >> 8) >> 8;
          *(v173 - 2) = (unsigned __int16)(v172 >> 8) >> 8;
          *(v173 - 7) = __ROR4__((((v140 >> 8) | (v140 << 24)) >> 8) | (((v140 >> 8) | (v140 << 24)) << 24), 8);
          *(v173 - 3) = __ROR4__((((v172 >> 8) | (v172 << 24)) >> 8) | (((v172 >> 8) | (v172 << 24)) << 24), 8);
          v123 = v726;
          v141 = v145;
          v142 = v146;
          v728 = (char *)v728 + 8;
          --v143;
          v138 = HIDWORD(v762);
          v139 = v713;
        }
        while ( v143 );
        v117 = v708;
        v7 = v721;
        v9 = v717;
        v103 = (const void **)v761;
        v114 = *(unsigned __int8 **)&dwBytes[1];
      }
      *(_QWORD *)((char *)Src + pcchLength) = v117;
      v174 = GetProcessHeap();
      v175 = HeapAlloc(v174, 8u, 0x30uLL);
      if ( v175 )
      {
        *(_DWORD *)v175 = Size;
        v176 = GetProcessHeap();
        v177 = HeapAlloc(v176, 8u, (unsigned int)Size);
        if ( v177 )
        {
          v175[1] = v177;
          memcpy_0(v177, (const void *)pcchLength, (unsigned int)Size);
          *(_QWORD *)&dwBytes[1] = v114;
          v713 = v114;
          v705 = v704;
          *((_DWORD *)v175 + 4) = 160;
          v178 = GetProcessHeap();
          v179 = HeapAlloc(v178, 8u, 0xA0uLL);
          if ( v179 )
          {
            v175[3] = v179;
            *(_QWORD *)&dwBytes[1] = v114;
            v704 = v705;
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
              v103 = (const void **)v175;
              n = 0LL;
              goto LABEL_213;
            }
            v704 = v705;
            *(_QWORD *)&dwBytes[1] = v713;
          }
        }
        v183 = -1073741801;
        v713 = (unsigned __int8 *)v175[1];
        if ( v713 )
        {
          v184 = GetProcessHeap();
          HeapFree(v184, 0, v713);
          v175[1] = 0LL;
        }
        v713 = (unsigned __int8 *)v175[3];
        if ( v713 )
        {
          v185 = GetProcessHeap();
          HeapFree(v185, 0, v713);
          v175[3] = 0LL;
        }
        v713 = (unsigned __int8 *)v175[5];
        if ( v713 )
        {
          v186 = GetProcessHeap();
          HeapFree(v186, 0, v713);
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
      v188 = *(_QWORD *)&dwBytes[1];
      v717 = v9;
      v721 = v7;
      v761 = v103;
      v189 = GetProcessHeap();
      HeapFree(v189, 0, (LPVOID)pcchLength);
      v190 = n;
      if ( n )
      {
        v713 = *(unsigned __int8 **)(n + 8);
        if ( v713 )
        {
          v191 = GetProcessHeap();
          HeapFree(v191, 0, v713);
          v190 = n;
          *(_QWORD *)(n + 8) = 0LL;
        }
        v713 = *(unsigned __int8 **)(v190 + 24);
        if ( v713 )
        {
          v192 = GetProcessHeap();
          HeapFree(v192, 0, v713);
          v190 = n;
          *(_QWORD *)(n + 24) = 0LL;
        }
        v713 = *(unsigned __int8 **)(v190 + 40);
        if ( v713 )
        {
          v193 = GetProcessHeap();
          HeapFree(v193, 0, v713);
          *(_QWORD *)(n + 40) = 0LL;
        }
        v194 = GetProcessHeap();
        HeapFree(v194, 0, (LPVOID)n);
        v761 = v103;
        v721 = v7;
        v717 = v9;
        *(_QWORD *)&dwBytes[1] = v188;
      }
      pcchLength = v188;
      v6 = v183 | 0x10000000;
      v700 = v6;
      if ( v6 < 0 )
        goto LABEL_244;
      v739 = 0;
      dwBytes[0] = 4;
      v195 = RtlUIntAdd(4u, *(_DWORD *)v103, dwBytes);
      if ( v195 >= 0 )
      {
        v195 = RtlUIntAdd(dwBytes[0], 4, dwBytes);
        if ( v195 >= 0 )
        {
          v195 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v103 + 4), dwBytes);
          if ( v195 >= 0 )
          {
            v195 = RtlUIntAdd(dwBytes[0], 4, dwBytes);
            if ( v195 >= 0 )
            {
              v195 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v103 + 8), dwBytes);
              if ( v195 >= 0 )
              {
                v739 = dwBytes[0];
                v196 = dwBytes[0];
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
                v762 = v198;
                *v198 = *(_DWORD *)v103;
                v195 = RtlULongLongAdd((unsigned __int64)v198, 4LL, (__int64 *)&v762);
                v201 = v200;
                if ( v195 < 0 )
                  goto LABEL_237;
                memcpy_0(v762, v103[1], *(unsigned int *)v103);
                v195 = RtlULongLongAdd((unsigned __int64)v762, *(unsigned int *)v103, (__int64 *)&v762);
                v201 = v199;
                if ( v195 < 0 )
                  goto LABEL_237;
                v202 = v762;
                *(_DWORD *)v762 = *((_DWORD *)v103 + 4);
                v195 = RtlULongLongAdd((unsigned __int64)v202, 4LL, (__int64 *)&v762);
                v201 = v199;
                if ( v195 < 0 )
                  goto LABEL_237;
                memcpy_0(v762, v103[3], *((unsigned int *)v103 + 4));
                v195 = RtlULongLongAdd((unsigned __int64)v762, *((unsigned int *)v103 + 4), (__int64 *)&v762);
                v201 = v199;
                if ( v195 < 0
                  || (v203 = v762,
                      *(_DWORD *)v762 = *((_DWORD *)v103 + 8),
                      v195 = RtlULongLongAdd((unsigned __int64)v203, 4LL, (__int64 *)&v762),
                      v201 = v199,
                      v195 < 0)
                  || (memcpy_0(v762, v103[5], *((unsigned int *)v103 + 8)),
                      v195 = RtlULongLongAdd((unsigned __int64)v762, *((unsigned int *)v103 + 8), (__int64 *)&v762),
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
                  v711 = v199;
                  v706 = v739;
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
      v735 = 8;
      v205 = RtlUIntAdd(8u, v704, (int *)&v735);
      v6 = v208 | v205;
      v700 = v208 | v205;
      if ( (v208 | v205) < 0 )
      {
        v10 = 0LL;
        goto LABEL_245;
      }
      v209 = (v735 + 7) & 0xFFFFFFF8;
      if ( v209 < v735 )
      {
        v6 = -1073741675;
LABEL_243:
        v700 = v6;
        goto LABEL_244;
      }
      v740 = (v735 + 7) & 0xFFFFFFF8;
      v711 = v206;
      *(_QWORD *)&dwBytes[1] = v207;
      v6 = RtlUIntAdd(v209, 8, (int *)&v740);
      v700 = v6;
      if ( v6 < 0 )
      {
        v210 = v234;
        v10 = 0LL;
        goto LABEL_246;
      }
      v235 = v234;
      *(_QWORD *)&dwBytes[1] = v234;
      v711 = v233;
      v10 = 0LL;
      if ( !lpMem[1] )
      {
LABEL_278:
        v6 = -1073741811;
        goto LABEL_275;
      }
      v236 = 1;
      v711 = v233;
      if ( LODWORD(lpMem[0]) <= 1 )
      {
        v6 = -1073741811;
        v700 = -1073741811;
        v210 = *(LPVOID *)&dwBytes[1];
        goto LABEL_246;
      }
      v237 = lpMem[1];
      n = (size_t)lpMem[1];
      v761 = v103;
      v721 = v7;
      v717 = v9;
      *(_QWORD *)&dwBytes[1] = v235;
      while ( (unsigned int)v10 < v236 )
      {
        LODWORD(v722) = *v237;
        v6 = RtlULongLongAdd((unsigned __int64)v237, 4LL, (__int64 *)&n);
        v700 = v6;
        if ( v6 < 0 )
          goto LABEL_244;
        v6 = RtlULongLongAdd(n, (unsigned int)v722, (__int64 *)&n);
        v700 = v6;
        if ( v6 < 0 )
          goto LABEL_244;
        LODWORD(v10) = v236 + v238;
        v237 = (_DWORD *)n;
      }
      LODWORD(v726) = *v237;
      v6 = RtlULongLongAdd((unsigned __int64)v237, 4LL, (__int64 *)&n);
      v700 = v6;
      v10 = 0LL;
      if ( v6 < 0 )
        goto LABEL_245;
      v711 = v239;
      if ( !lpMem[1] )
        goto LABEL_278;
      v711 = v239;
      if ( LODWORD(lpMem[0]) <= 2 )
        goto LABEL_278;
      v240 = lpMem[1];
      n = (size_t)lpMem[1];
      while ( (unsigned int)v10 < 2 )
      {
        LODWORD(v722) = *v240;
        v6 = RtlULongLongAdd((unsigned __int64)v240, 4LL, (__int64 *)&n);
        v700 = v6;
        if ( v6 < 0 )
          goto LABEL_244;
        v6 = RtlULongLongAdd(n, (unsigned int)v722, (__int64 *)&n);
        v700 = v6;
        if ( v6 < 0 )
          goto LABEL_244;
        LODWORD(v10) = v241 + v242;
        v240 = (_DWORD *)n;
      }
      v6 = RtlULongLongAdd((unsigned __int64)v240, 4LL, (__int64 *)&n);
      v700 = v6;
      v10 = 0LL;
      if ( v6 < 0 )
        goto LABEL_245;
      v711 = v243;
      dwBytes[0] = 4;
      v6 = RtlUIntAdd(4u, v740, dwBytes);
      v700 = v6;
      if ( v6 < 0 )
        goto LABEL_245;
      v6 = RtlUIntAdd(dwBytes[0], v244, dwBytes);
      v700 = v6;
      if ( v6 < 0 )
        goto LABEL_245;
      v6 = RtlUIntAdd(dwBytes[0], v726, dwBytes);
      v700 = v6;
      if ( v6 < 0 )
        goto LABEL_245;
      v6 = RtlUIntAdd(dwBytes[0], (int)v10 + 4, dwBytes);
      v700 = v6;
      if ( v6 < 0 )
        goto LABEL_245;
      v6 = RtlUIntAdd(dwBytes[0], v245, dwBytes);
      v700 = v6;
      if ( v6 < 0 )
        goto LABEL_245;
      v247 = dwBytes[0];
      v711 = v246;
      if ( dwBytes[0] > 0x400000u )
      {
        v6 = -2147418113;
        goto LABEL_275;
      }
      LODWORD(v710) = dwBytes[0];
      v248 = GetProcessHeap();
      v249 = HeapAlloc(v248, 8u, v247);
      v250 = *(LPVOID *)&v731[1];
      if ( v249 )
        v250 = v249;
      *(_QWORD *)&v731[1] = v250;
      v6 = v249 != 0LL ? 0x10000000 : -805306345;
      v700 = v6;
      if ( !v249 )
        goto LABEL_244;
      v755 = 0LL;
      v756 = 0LL;
      phModule = 0LL;
      if ( !v711 || !v250 )
      {
        v6 = -2147024809;
        goto LABEL_243;
      }
      *(_QWORD *)&v755 = v711;
      LODWORD(v756) = v706;
      *((_QWORD *)&v755 + 1) = v250;
      *(_QWORD *)((char *)&v756 + 4) = (unsigned int)v710;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
      {
        v253 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v755);
        v6 = v253 | 0x10000000;
        v700 = v253 | 0x10000000;
        if ( v253 >= 0 )
        {
          v254 = DWORD1(v756);
LABEL_326:
          n = 0LL;
          v704 = 0;
          v707 = *(void **)&v731[1];
          if ( v254 < 4 )
          {
LABEL_327:
            v6 = -805306306;
            goto LABEL_243;
          }
          v705 = **(_DWORD **)&v731[1];
          v255 = RtlULongLongAdd(*(unsigned __int64 *)&v731[1], 4LL, (__int64 *)&v707);
          v10 = 0LL;
          if ( v255 >= 0 )
          {
            v255 = RtlUIntAdd(0, 4, &v704);
            if ( v255 >= 0 )
            {
              if ( v256 - v704 < (unsigned int)v257 )
              {
LABEL_331:
                v6 = -805306306;
                goto LABEL_275;
              }
              Size = (SIZE_T)v707;
              pcchLength = v257;
              v255 = RtlULongLongAdd((unsigned __int64)v707, v257, (__int64 *)&v707);
              if ( v255 >= 0 )
              {
                v255 = RtlUIntAdd(v704, v258, &v704);
                if ( v255 >= 0 )
                {
                  if ( (unsigned int)(v259 - v704) < 4 )
                    goto LABEL_331;
                  LODWORD(v722) = *(_DWORD *)v707;
                  v255 = RtlULongLongAdd((unsigned __int64)v707, 4LL, (__int64 *)&v707);
                  if ( v255 >= 0 )
                  {
                    v255 = RtlUIntAdd(v704, 4, &v704);
                    if ( v255 >= 0 )
                    {
                      if ( v260 - v704 < (unsigned int)v261 )
                        goto LABEL_327;
                      Src = v707;
                      v728 = v261;
                      v255 = RtlULongLongAdd((unsigned __int64)v707, (unsigned int)v261, (__int64 *)&v707);
                      if ( v255 >= 0 )
                      {
                        v255 = RtlUIntAdd(v704, v262, &v704);
                        if ( v255 >= 0 )
                        {
                          if ( (unsigned int)(v263 - v704) < 4 )
                            goto LABEL_327;
                          LODWORD(v726) = *(_DWORD *)v707;
                          v255 = RtlULongLongAdd((unsigned __int64)v707, 4LL, (__int64 *)&v707);
                          if ( v255 >= 0 )
                          {
                            v255 = RtlUIntAdd(v704, 4, &v704);
                            if ( v255 >= 0 )
                            {
                              if ( v264 - v704 < v265 )
                                goto LABEL_327;
                              v255 = RtlUIntAdd(v704, v265, &v704);
                              if ( v255 >= 0 )
                              {
                                if ( v266 != v704 || v267 + v268 + v705 + 12LL != v266 )
                                  goto LABEL_327;
                                v269 = GetProcessHeap();
                                v270 = HeapAlloc(v269, 8u, 0x30uLL);
                                v762 = v270;
                                if ( !v270 )
                                {
                                  v255 = -1073741801;
LABEL_369:
                                  v284 = (unsigned int *)n;
LABEL_370:
                                  v10 = 0LL;
                                  if ( v255 < 0 )
                                  {
                                    v285 = 0LL;
                                    v712 = 0LL;
                                    if ( v284 )
                                    {
                                      v713 = (unsigned __int8 *)*((_QWORD *)v284 + 1);
                                      if ( v713 )
                                      {
                                        v286 = GetProcessHeap();
                                        HeapFree(v286, 0, v713);
                                        v284 = (unsigned int *)n;
                                        *(_QWORD *)(n + 8) = 0LL;
                                      }
                                      v713 = (unsigned __int8 *)*((_QWORD *)v284 + 3);
                                      if ( v713 )
                                      {
                                        v287 = GetProcessHeap();
                                        HeapFree(v287, 0, v713);
                                        v284 = (unsigned int *)n;
                                        *(_QWORD *)(n + 24) = 0LL;
                                      }
                                      v713 = (unsigned __int8 *)*((_QWORD *)v284 + 5);
                                      if ( v713 )
                                      {
                                        v288 = GetProcessHeap();
                                        HeapFree(v288, 0, v713);
                                        *(_QWORD *)(n + 40) = 0LL;
                                      }
                                      v289 = GetProcessHeap();
                                      HeapFree(v289, 0, (LPVOID)n);
                                      v10 = 0LL;
                                      v285 = 0LL;
                                      v712 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v285 = v284;
                                    v712 = v284;
                                  }
                                  goto LABEL_382;
                                }
                                v255 = 0;
                                if ( Size )
                                {
                                  *v270 = v705;
                                  v271 = GetProcessHeap();
                                  v272 = HeapAlloc(v271, 8u, pcchLength);
                                  if ( !v272 )
                                    goto LABEL_358;
                                  *((_QWORD *)v762 + 1) = v272;
                                  memcpy_0(v272, (const void *)Size, pcchLength);
                                  v270 = v762;
                                  v761 = v103;
                                  v721 = v7;
                                  v717 = v9;
                                }
                                else
                                {
                                  *v270 = 0;
                                  *((_QWORD *)v270 + 1) = 0LL;
                                }
                                v762 = v270;
                                if ( !Src )
                                {
                                  v270[4] = 0;
                                  *((_QWORD *)v270 + 3) = 0LL;
LABEL_356:
                                  if ( v707 )
                                  {
                                    v275 = (unsigned int)v726;
                                    v270[8] = v726;
                                    v276 = v275;
                                    v713 = (unsigned __int8 *)v275;
                                    v277 = GetProcessHeap();
                                    v278 = HeapAlloc(v277, 8u, v276);
                                    if ( !v278 )
                                      goto LABEL_358;
                                    *((_QWORD *)v762 + 5) = v278;
                                    v255 = 0;
                                    memcpy_0(v278, v707, (size_t)v713);
                                    v270 = v762;
                                    v761 = v103;
                                    v721 = v7;
                                    v717 = v9;
                                  }
                                  else
                                  {
                                    v270[8] = 0;
                                    *((_QWORD *)v270 + 5) = 0LL;
                                  }
                                  v284 = v270;
                                  n = (size_t)v270;
                                  goto LABEL_370;
                                }
                                v270[4] = (_DWORD)v722;
                                v273 = GetProcessHeap();
                                v274 = HeapAlloc(v273, 8u, (SIZE_T)v728);
                                if ( v274 )
                                {
                                  *((_QWORD *)v762 + 3) = v274;
                                  v255 = 0;
                                  memcpy_0(v274, Src, (size_t)v728);
                                  v270 = v762;
                                  v761 = v103;
                                  v721 = v7;
                                  v717 = v9;
                                  goto LABEL_356;
                                }
LABEL_358:
                                v255 = -1073741801;
                                v279 = v762;
                                v713 = (unsigned __int8 *)*((_QWORD *)v762 + 1);
                                if ( v713 )
                                {
                                  v280 = GetProcessHeap();
                                  HeapFree(v280, 0, v713);
                                  v279 = v762;
                                  *((_QWORD *)v762 + 1) = 0LL;
                                }
                                v713 = (unsigned __int8 *)v279[3];
                                if ( v713 )
                                {
                                  v281 = GetProcessHeap();
                                  HeapFree(v281, 0, v713);
                                  v279 = v762;
                                  *((_QWORD *)v762 + 3) = 0LL;
                                }
                                v713 = (unsigned __int8 *)v279[5];
                                if ( v713 )
                                {
                                  v282 = GetProcessHeap();
                                  HeapFree(v282, 0, v713);
                                  *((_QWORD *)v762 + 5) = 0LL;
                                }
                                v283 = GetProcessHeap();
                                HeapFree(v283, 0, v762);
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
          v285 = (unsigned int *)v712;
LABEL_382:
          v6 = v255 | 0x10000000;
          v700 = v6;
          if ( v6 < 0 )
            goto LABEL_245;
          if ( !v285 || (v728 = (void *)*((_QWORD *)v285 + 1)) == 0LL || *v285 == (_DWORD)v10 )
          {
            v6 = -805306355;
            goto LABEL_275;
          }
          v290 = *v285 - 8LL;
          v726 = v290;
          v291 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v290);
          v293 = v291;
          Size = (SIZE_T)v291;
          v10 = 0LL;
          if ( !v291 )
          {
LABEL_413:
            v763 = 0LL;
            v6 = -805306367;
            goto LABEL_275;
          }
          LOBYTE(v292) = 0;
          v708 = 0;
          v763 = (LPVOID)0x7F1137FAB69605ELL;
          v294 = (unsigned __int8 *)v728;
          Src = v728;
          pcchLength = (size_t)v291;
          v295 = v290 & 7;
          if ( (v290 & 7) != 0 )
          {
            v704 = 0;
            dwBytes[0] = 0;
            LODWORD(v707) = 0;
            v296 = v723;
            LODWORD(v710) = v723;
            v297 = *(_QWORD *)&dwBytes[1];
            v298 = v712;
            v299 = 0;
            while ( 1 )
            {
              v300 = *v294++;
              if ( (unsigned int)v707 >= 4 )
              {
                v299 |= v300 << v296;
                v301 = dwBytes[0];
              }
              else
              {
                v301 = (v300 << (v296 - 32)) | dwBytes[0];
                dwBytes[0] = v301;
              }
              LODWORD(v707) = (_DWORD)v707 + 1;
              LODWORD(v710) = v710 - 8;
              if ( (int)v707 >= v295 )
                break;
              v296 = v710;
            }
            Src = v294;
            v302 = v301 ^ 0x92F65A5;
            v292 = v299;
            v303 = v299 ^ 0x699A899C;
            v705 = v301 ^ 0x92F65A5;
            LODWORD(v710) = v299 ^ 0x699A899C;
            LODWORD(v707) = 0;
            v293 = (DirectUI *)Size;
            v304 = Src;
            v305 = dwBytes[0];
            do
            {
              *(_QWORD *)&dwBytes[1] = v297;
              v713 = (unsigned __int8 *)(pcchLength + 1);
              if ( (int)v707 >= 4 )
              {
                v306 = ((_DWORD)v710 << 8) | BYTE3(v710);
                LODWORD(v710) = v306;
              }
              else
              {
                v306 = (v705 << 8) | HIBYTE(v705);
                v705 = v306;
              }
              *(_BYTE *)pcchLength = v306;
              LODWORD(v707) = (_DWORD)v707 + 1;
              pcchLength = (size_t)v713;
              v297 = *(_QWORD *)&dwBytes[1];
            }
            while ( (int)v707 < v295 );
            v704 = v292;
            dwBytes[0] = v305;
            Src = v304;
            v712 = v298;
            v761 = v103;
            v717 = v9;
            v721 = v7;
            v291 = (DirectUI *)v713;
            LOBYTE(v292) = v708;
            if ( (unsigned int)v295 <= 4 )
            {
              LODWORD(v710) = 0;
              if ( (unsigned int)v295 < 4 )
                v302 = v302 >> (8 * (4 - v295)) << (8 * (4 - v295));
            }
            else
            {
              LODWORD(v710) = v303 >> (8 * (8 - v295)) << (8 * (8 - v295));
            }
          }
          else
          {
            dwBytes[0] = 0;
            v704 = -1;
            LODWORD(v710) = 0;
            v302 = 0;
          }
          v713 = (unsigned __int8 *)(v726 >> 3);
          if ( v726 >> 3 )
          {
            v307 = HIDWORD(v763);
            v308 = WORD2(v763);
            LODWORD(v722) = WORD2(v763);
            v309 = WORD1(v763);
            v706 = 24670;
            v705 = HIWORD(v763);
            pcchLength = (size_t)v291 + 7;
            v310 = (unsigned __int8 *)Src + 2;
            v311 = v710;
            LODWORD(v292) = dwBytes[0];
            v312 = v704;
            v313 = (char *)v713;
            do
            {
              v314 = v310[1] | ((*v310 | ((*(v310 - 1) | (*(v310 - 2) << 8)) << 8)) << 8);
              v315 = v310[5] | ((v310[4] | ((v310[3] | (v310[2] << 8)) << 8)) << 8);
              v316 = v314 ^ v302;
              v713 = v310 + 8;
              v317 = v307 ^ v316 ^ 0xAB69605E ^ v315 ^ v311;
              v318 = (v308 * __ROR4__(v317 + 1419157410, 27) + __ROR4__(v317, 22)) ^ v316;
              v319 = (v309 * __ROR4__(v318 + v307, 9) - __ROR4__(v318, 30)) ^ v317;
              v320 = (v706 * (v319 - v308) - (v319 >> 13)) ^ v318;
              v321 = (v705 * __ROR4__(v309 ^ v320, 26) - __ROR4__(v320, 30)) ^ v319;
              v322 = (v307 - (v321 ^ 0xAB69605E)) ^ v320;
              v323 = (v309 * (v308 ^ v322)) ^ __ROR4__(v322, 6) ^ v321;
              v324 = (__ROR4__(v323 + v307, 15) * v706 + __ROR4__(v323, 30)) ^ v322;
              v325 = (HIWORD(v763) * __ROR4__(v324 + 1419157410, 14) - __ROR4__(v324, 24)) ^ v323;
              v326 = (v308 * __ROR4__(v325 ^ 0xAB69605E, 12)) ^ __ROR4__(v325, 10) ^ v324;
              v327 = (v326 >> 10) ^ (WORD1(v763) * (HIWORD(v763) ^ v326)) ^ v325;
              v328 = (HIWORD(v763) * (v706 + __ROR4__(~v327, 5))) ^ v326;
              v329 = (v328 - HIWORD(v763)) ^ 0xAB69605E ^ v327;
              v330 = ((v329 >> 2) + v308 * __ROR4__(HIWORD(v763) ^ v329, 30)) ^ v328;
              v331 = (WORD1(v763) * __ROR4__(v330 - v307, 6) + __ROR4__(v330, 25)) ^ v329;
              v332 = (v706 * (v308 ^ v331) + __ROR4__(v331, 9)) ^ v330;
              v333 = (v705 * __ROR4__(WORD1(v763) ^ v332, 27) + __ROR4__(v332, 25)) ^ v331;
              v334 = v307 ^ v333 ^ 0xAB69605E ^ v332;
              v335 = (v308 * (__ROR4__(v334, 3) - WORD1(v763))) ^ v333;
              v336 = (__ROR4__(v335 - v307, 1) * v706 - __ROR4__(v335, 6)) ^ v334;
              v337 = (HIWORD(v763) * __ROR4__(v336 - 1419157410, 29) + __ROR4__(v336, 18)) ^ v335;
              v338 = (v308 * __ROR4__(v337 - 1419157410, 17) - __ROR4__(v337, 14)) ^ v336;
              v339 = (v338 >> 3) ^ (WORD1(v763) * (v338 ^ v706)) ^ v337;
              v302 = (__ROR4__(v307 ^ v339, 28) * v706) ^ __ROR4__(v339, 30) ^ v292 ^ v338;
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
              v310 = v713;
              v308 = (int)v722;
              v309 = WORD1(v763);
            }
            while ( v313 );
            LOBYTE(v292) = v708;
            v7 = v721;
            v9 = v717;
            v103 = (const void **)v761;
            v293 = (DirectUI *)Size;
          }
          for ( j = 0LL; j < v726; ++j )
            LOBYTE(v292) = *((_BYTE *)v293 + j) ^ v292;
          v717 = v711;
          v761 = *(LPVOID *)&dwBytes[1];
          v342 = v712;
          if ( (unsigned __int8)v292 != *(_QWORD *)((char *)v728 + v726) )
          {
            DirectUI::HFree(v293, (void *)v292);
            v10 = 0LL;
            goto LABEL_413;
          }
          dwBytes[0] = 0;
          v762 = v293;
          if ( (unsigned int)v726 < 4 )
            goto LABEL_415;
          LODWORD(v722) = *(_DWORD *)v293;
          v343 = RtlULongLongAdd((unsigned __int64)v293, 4LL, (__int64 *)&v762);
          v763 = v344;
          v712 = v345;
          v210 = v761;
          *(_QWORD *)&dwBytes[1] = v761;
          v711 = v717;
          if ( v343 < 0 )
            goto LABEL_417;
          v343 = RtlUIntAdd(0, 4, dwBytes);
          v763 = v293;
          v712 = v342;
          v210 = v761;
          *(_QWORD *)&dwBytes[1] = v761;
          v711 = v717;
          if ( v343 < 0 )
            goto LABEL_417;
          if ( (unsigned int)(v726 - dwBytes[0]) < 4 )
          {
            v210 = v761;
            goto LABEL_416;
          }
          LODWORD(v710) = *(_DWORD *)v762;
          v343 = RtlULongLongAdd((unsigned __int64)v762, 4LL, (__int64 *)&v762);
          v763 = v346;
          v712 = v347;
          v210 = v761;
          *(_QWORD *)&dwBytes[1] = v761;
          v711 = v717;
          if ( v343 < 0 )
            goto LABEL_417;
          v343 = RtlUIntAdd(dwBytes[0], 4, dwBytes);
          v763 = v293;
          v712 = v342;
          v210 = v761;
          *(_QWORD *)&dwBytes[1] = v761;
          v711 = v717;
          if ( v343 < 0 )
            goto LABEL_417;
          if ( (int)v726 - dwBytes[0] < (unsigned int)v710 )
            goto LABEL_415;
          v343 = RtlUIntAdd(dwBytes[0], v710, dwBytes);
          v763 = v293;
          v712 = v342;
          v210 = v761;
          *(_QWORD *)&dwBytes[1] = v761;
          v711 = v717;
          if ( v343 < 0 )
            goto LABEL_417;
          pcchLength = (unsigned int)v710;
          if ( (char *)v293 + (unsigned int)v726 < (char *)v762 + (unsigned int)v710
            || (unsigned __int64)v293 + (unsigned int)v726 - (_QWORD)v762 - (unsigned int)v710 >= 8 )
          {
LABEL_415:
            v210 = v761;
LABEL_416:
            v712 = v342;
            v763 = v293;
            v343 = -1073741762;
            *(_QWORD *)&dwBytes[1] = v210;
            v711 = v717;
LABEL_417:
            v10 = 0LL;
LABEL_418:
            v6 = v343 | 0x10000000;
            v700 = v6;
LABEL_246:
            if ( !v210 )
              goto LABEL_248;
            goto LABEL_247;
          }
          Size = 0LL;
          v728 = 0LL;
          Src = 0LL;
          v726 = 0LL;
          v343 = 0;
          LODWORD(v707) = 0;
          v763 = v293;
          v712 = v342;
          *(_QWORD *)&dwBytes[1] = v761;
          v711 = v717;
          if ( v762 )
          {
            v713 = (unsigned __int8 *)v762;
            v343 = RtlULongLongAdd((unsigned __int64)v762, pcchLength, (__int64 *)&v728);
            v763 = v348;
            v712 = v349;
            *(_QWORD *)&dwBytes[1] = v761;
            v711 = v717;
            if ( v343 < 0 )
              goto LABEL_450;
            v763 = v348;
            v712 = v349;
            *(_QWORD *)&dwBytes[1] = v761;
            v711 = v717;
            v350 = v728;
            v351 = v713;
            v10 = 0LL;
            while ( v351 < v350 )
            {
              v343 = RtlULongLongAdd((unsigned __int64)v351, 4LL, (__int64 *)&Src);
              if ( v343 < 0 )
                goto LABEL_450;
              if ( (unsigned __int64)Src > v353 )
                goto LABEL_439;
              v705 = (unsigned int)v10;
              v343 = RtlUIntAdd(4u, *v352, (int *)&v705);
              if ( v343 < 0 )
                goto LABEL_440;
              v343 = RtlULongLongAdd(v354, v705, (__int64 *)&v726);
              if ( v343 < 0 )
                goto LABEL_450;
              v351 = (LPVOID)v726;
              if ( v726 > (unsigned __int64)v350 )
                goto LABEL_439;
              LODWORD(v707) = (_DWORD)v707 + 1;
            }
            if ( v351 != v350 )
            {
LABEL_439:
              v343 = -1073741811;
              goto LABEL_440;
            }
          }
          if ( (_DWORD)v710 )
          {
            v355 = GetProcessHeap();
            v356 = pcchLength;
            v357 = HeapAlloc(v355, 8u, pcchLength);
            Size = (SIZE_T)v357;
            if ( !v357 )
            {
              v343 = -1073741801;
              goto LABEL_450;
            }
            v343 = 0;
          }
          else
          {
            v356 = pcchLength;
            v357 = (void *)Size;
          }
          if ( v762 )
            memcpy_0(v357, v762, v356);
          v734[1] = (LPVOID)Size;
          v734[0] = (LPVOID)__PAIR64__(v710, (unsigned int)v707);
LABEL_450:
          v10 = 0LL;
          if ( v343 < 0 )
          {
LABEL_440:
            v210 = *(LPVOID *)&dwBytes[1];
          }
          else
          {
            v210 = *(LPVOID *)&dwBytes[1];
            if ( (_DWORD)v722 != LODWORD(v734[0]) )
              v343 = -1073741762;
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
        goto LABEL_245;
      v254 = v710;
      goto LABEL_326;
    }
  }
  v6 = -805306367;
  v700 = -805306367;
LABEL_247:
  v211 = GetProcessHeap();
  HeapFree(v211, 0, *(LPVOID *)&dwBytes[1]);
  v10 = 0LL;
LABEL_248:
  if ( v103 )
  {
    v212 = (void *)v103[1];
    if ( v212 )
    {
      v213 = GetProcessHeap();
      HeapFree(v213, 0, v212);
      v103[1] = 0LL;
    }
    v214 = (void *)v103[3];
    if ( v214 )
    {
      v215 = GetProcessHeap();
      HeapFree(v215, 0, v214);
      v103[3] = 0LL;
    }
    v216 = (void *)v103[5];
    if ( v216 )
    {
      v217 = GetProcessHeap();
      HeapFree(v217, 0, v216);
      v103[5] = 0LL;
    }
    v218 = GetProcessHeap();
    HeapFree(v218, 0, v103);
    v10 = 0LL;
  }
  v219 = v711;
  if ( v711 )
  {
    v220 = GetProcessHeap();
    HeapFree(v220, 0, v219);
    v10 = 0LL;
  }
  v221 = *(void **)&v731[1];
  if ( *(_QWORD *)&v731[1] )
  {
    v222 = GetProcessHeap();
    HeapFree(v222, 0, v221);
    v10 = 0LL;
  }
  v223 = v712;
  if ( v712 )
  {
    v224 = (void *)*((_QWORD *)v712 + 1);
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
  v231 = v763;
  if ( v763 )
  {
    v232 = GetProcessHeap();
    HeapFree(v232, 0, v231);
    v10 = 0LL;
  }
  if ( v6 >= 0 )
  {
    if ( !LODWORD(v734[0]) )
    {
LABEL_272:
      v6 = -1073425151;
LABEL_273:
      v700 = v6;
      goto LABEL_48;
    }
    if ( v734[1] == v10 || LODWORD(v734[0]) <= (unsigned int)v10 )
      goto LABEL_487;
    pcchLength = (size_t)v734[1];
    v6 = RtlULongLongAdd((unsigned __int64)v734[1], 4LL, (__int64 *)&pcchLength);
    v700 = v6;
    if ( v6 >= 0 )
    {
      v360 = (int *)pcchLength;
      if ( !v358 )
        v360 = (int *)v10;
      if ( v358 != (_DWORD)v359 )
        goto LABEL_485;
      v6 = *v360;
      v700 = v6;
      if ( v6 == -805306333 )
      {
        LODWORD(v707) = -2147024774;
      }
      else
      {
        LODWORD(v707) = v6;
        if ( v6 != -2147024774 )
        {
          LODWORD(v707) = v6;
          if ( v6 < 0 )
            goto LABEL_48;
        }
      }
      if ( LODWORD(v734[0]) != 6 )
        goto LABEL_272;
      if ( v734[1] == v10 )
        goto LABEL_487;
      v361 = v734[1];
      n = (size_t)v734[1];
      v362 = (int)v10;
      v363 = v359;
      while ( !v362 )
      {
        v6 = RtlULongLongAdd((unsigned __int64)v361, v363, (__int64 *)&n);
        v700 = v6;
        if ( v6 < 0 )
          goto LABEL_48;
        v6 = RtlULongLongAdd(n, v364, (__int64 *)&n);
        v700 = v6;
        if ( v6 < 0 )
          goto LABEL_48;
        v362 = v365 + 1;
        v361 = (LPVOID)n;
      }
      v6 = RtlULongLongAdd((unsigned __int64)v361, v363, (__int64 *)&n);
      v700 = v6;
      if ( v6 >= 0 )
      {
        v367 = (LPVOID *)n;
        if ( !v366 )
          v367 = (LPVOID *)v10;
        if ( v366 != 8 )
          goto LABEL_485;
        v713 = (unsigned __int8 *)*v367;
        if ( v734[1] == v10 )
          goto LABEL_487;
        v368 = v734[1];
        n = (size_t)v734[1];
        v369 = (unsigned int)v10;
        while ( v369 < 2 )
        {
          v6 = RtlULongLongAdd((unsigned __int64)v368, v363, (__int64 *)&n);
          v700 = v6;
          if ( v6 < 0 )
            goto LABEL_48;
          v6 = RtlULongLongAdd(n, v370, (__int64 *)&n);
          v700 = v6;
          if ( v6 < 0 )
            goto LABEL_48;
          v369 = v371 + 1;
          v368 = (LPVOID)n;
        }
        v6 = RtlULongLongAdd((unsigned __int64)v368, v363, (__int64 *)&n);
        v700 = v6;
        if ( v6 >= 0 )
        {
          v373 = (_DWORD *)n;
          if ( !v372 )
            v373 = v10;
          if ( v372 != (_DWORD)v363 )
            goto LABEL_485;
          LODWORD(v722) = *v373;
          if ( v734[1] == v10 )
          {
LABEL_487:
            v6 = -1073741811;
            goto LABEL_273;
          }
          v374 = v734[1];
          n = (size_t)v734[1];
          v375 = (unsigned int)v10;
          while ( v375 < 3 )
          {
            v6 = RtlULongLongAdd((unsigned __int64)v374, v363, (__int64 *)&n);
            v700 = v6;
            if ( v6 < 0 )
              goto LABEL_48;
            v6 = RtlULongLongAdd(n, v376, (__int64 *)&n);
            v700 = v6;
            if ( v6 < 0 )
              goto LABEL_48;
            v375 = v377 + 1;
            v374 = (LPVOID)n;
          }
          v6 = RtlULongLongAdd((unsigned __int64)v374, v363, (__int64 *)&n);
          v700 = v6;
          if ( v6 < 0 )
            goto LABEL_47;
          v380 = n;
          if ( !v379 )
            v380 = 0LL;
          pcchLength = v380;
          if ( v734[1] )
          {
            v381 = v734[1];
            n = (size_t)v734[1];
            v382 = 0;
            while ( v382 < (unsigned int)v378 )
            {
              v6 = RtlULongLongAdd((unsigned __int64)v381, 4LL, (__int64 *)&n);
              v700 = v6;
              if ( v6 < 0 )
                goto LABEL_47;
              v6 = RtlULongLongAdd(n, v383, (__int64 *)&n);
              v700 = v6;
              if ( v6 < 0 )
                goto LABEL_47;
              v382 = v384 + 1;
              v381 = (LPVOID)n;
              v378 = 4LL;
            }
            v6 = RtlULongLongAdd((unsigned __int64)v381, v378, (__int64 *)&n);
            v700 = v6;
            if ( v6 < 0 )
              goto LABEL_47;
            v387 = (_DWORD *)n;
            if ( !v385 )
              v387 = 0LL;
            if ( v385 != v386 )
              goto LABEL_42;
            LODWORD(v726) = *v387;
            if ( v734[1] )
            {
              v388 = v734[1];
              n = (size_t)v734[1];
              v389 = 0;
              while ( v389 < 5 )
              {
                v6 = RtlULongLongAdd((unsigned __int64)v388, 4LL, (__int64 *)&n);
                v700 = v6;
                if ( v6 < 0 )
                  goto LABEL_47;
                v6 = RtlULongLongAdd(n, v390, (__int64 *)&n);
                v700 = v6;
                if ( v6 < 0 )
                  goto LABEL_47;
                v389 = v391 + 1;
                v388 = (LPVOID)n;
              }
              v392 = RtlULongLongAdd((unsigned __int64)v388, 4LL, (__int64 *)&n);
              v6 = v392;
              v700 = v392;
              if ( v392 < 0 )
              {
                v700 = v392;
                goto LABEL_47;
              }
              v395 = (int *)n;
              if ( !v393 )
                v395 = 0LL;
              if ( v393 == 4 )
              {
                if ( (unsigned __int8 *)k != v713 )
                {
                  v6 = -1073425151;
                  goto LABEL_46;
                }
                v741 = *v395;
                v745 = (int)v722;
                if ( (unsigned int)v726 > 4 || (unsigned int)v394 > 4 )
                {
                  v6 = -2147024774;
                  goto LABEL_46;
                }
                memcpy_0(v752, (const void *)pcchLength, v394);
                v10 = 0LL;
                if ( (_DWORD)v707 )
                {
                  v6 = (int)v707;
                  v700 = (int)v707;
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
  lpMem[0] = 0LL;
  v44 = lpMem[1];
  if ( lpMem[1] )
  {
    v45 = GetProcessHeap();
    HeapFree(v45, 0, v44);
    v10 = 0LL;
    lpMem[1] = 0LL;
  }
  v734[0] = 0LL;
  v46 = v734[1];
  if ( v734[1] )
  {
    v47 = GetProcessHeap();
    HeapFree(v47, 0, v46);
    v10 = 0LL;
    v734[1] = 0LL;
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
    v4 = v764;
    goto LABEL_885;
  }
  if ( v741 != (_DWORD)v10 )
  {
    v50 = v10;
    *(_OWORD *)v724 = 0LL;
    *(_OWORD *)v748 = 0LL;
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
    v706 = 160;
    v53 = GetProcessHeap();
    v54 = (const void **)HeapAlloc(v53, 8u, 8uLL);
    v50 = v54;
    v10 = 0LL;
    if ( !v54 )
    {
      v50 = 0LL;
      goto LABEL_875;
    }
    *v54 = (const void *)`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    LODWORD(v710) = 8;
    v713 = (unsigned __int8 *)__rdtsc();
    dwBytes[0] = 0;
    v705 = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v705) >= 0 && (int)RtlUIntAdd(0, v705, dwBytes) >= 0 )
    {
      v705 = (unsigned int)v10;
      if ( (int)RtlUIntAdd((int)v10 + 4, 160, (int *)&v705) >= 0 )
      {
        v55 = RtlUIntAdd(dwBytes[0], v705, dwBytes);
        if ( (v57 | v55) >= 0 )
        {
          v705 = (unsigned int)v10;
          if ( (int)RtlUIntAdd((int)v10 + 4, v56, (int *)&v705) >= 0 )
          {
            v58 = RtlUIntAdd(dwBytes[0], v705, dwBytes);
            if ( (v60 | v58) >= 0 )
            {
              v705 = (unsigned int)v10;
              if ( (int)RtlUIntAdd((int)v10 + 4, v59, (int *)&v705) >= 0 )
              {
                v61 = RtlUIntAdd(dwBytes[0], v705, dwBytes);
                if ( (v62 | v61) >= 0 )
                {
                  HIDWORD(v724[0]) = dwBytes[0];
                  v63 = dwBytes[0];
                  v64 = GetProcessHeap();
                  v65 = HeapAlloc(v64, 8u, v63);
                  v10 = 0LL;
                  if ( v65 )
                  {
                    v724[1] = (size_t)v65;
                    LODWORD(v724[0]) = 0;
                    LODWORD(v729) = 0;
                    v728 = 0LL;
                    Size = (SIZE_T)v65;
                    v717 = v50;
                    v396 = v710;
                    v721 = v52;
                    v397 = RtlULongLongAdd((unsigned __int64)v65, 4LL, (__int64 *)&v729);
                    v10 = 0LL;
                    if ( v397 >= 0 && (unsigned __int64)(v399 + 2) <= v724[1] + HIDWORD(v724[0]) )
                    {
                      *v399 = 4;
                      *v729 = 4;
                      v400 = ++LODWORD(v724[0]);
                      v401 = 0;
                      LODWORD(v716) = 0;
                      pcchLength = 0LL;
                      if ( v398 )
                      {
                        if ( v724[1] )
                        {
                          v402 = (int *)v724[1];
                          for ( k = v724[1]; ; v402 = (int *)k )
                          {
                            LODWORD(v707) = v401;
                            if ( v401 >= v400 )
                              break;
                            v705 = 0;
                            if ( (int)RtlUIntAdd(4u, *v402, (int *)&v705) < 0 )
                              goto LABEL_874;
                            v404 = RtlULongLongAdd(v403, v705, (__int64 *)&k);
                            v10 = 0LL;
                            if ( v404 < 0 )
                              goto LABEL_875;
                            v401 = (_DWORD)v707 + 1;
                          }
                          if ( (int)RtlULongLongAdd((unsigned __int64)v402, 4LL, (__int64 *)&v716) >= 0
                            && (unsigned __int64)v406 + v405 + 4 <= v724[1] + HIDWORD(v724[0]) )
                          {
                            *v406 = v405;
                            memcpy_0(v716, v52, v405);
                            v10 = 0LL;
                            goto LABEL_541;
                          }
LABEL_874:
                          v10 = 0LL;
                          goto LABEL_875;
                        }
                        v705 = 0;
                        if ( (int)RtlUIntAdd(4u, v398, (int *)&v705) >= 0
                          && (int)RtlUIntAdd(HIDWORD(v724[0]), v705, (int *)v724 + 1) >= 0 )
                        {
LABEL_541:
                          v407 = ++LODWORD(v724[0]);
                          LODWORD(v716) = 0;
                          pcchLength = 0LL;
                          if ( v50 )
                          {
                            if ( !v396 )
                              goto LABEL_875;
                          }
                          else if ( v396 )
                          {
                            goto LABEL_875;
                          }
                          if ( (const void **)v724[1] == v10 )
                          {
                            v705 = (unsigned int)v10;
                            if ( (int)RtlUIntAdd(4u, v396, (int *)&v705) < 0
                              || (int)RtlUIntAdd(HIDWORD(v724[0]), v705, (int *)v724 + 1) < 0 )
                            {
                              goto LABEL_875;
                            }
                          }
                          else
                          {
                            v408 = (int *)v724[1];
                            k = v724[1];
                            while ( (unsigned int)v10 < v407 )
                            {
                              v705 = 0;
                              if ( (int)RtlUIntAdd(4u, *v408, (int *)&v705) < 0
                                || (int)RtlULongLongAdd(v409, v705, (__int64 *)&k) < 0 )
                              {
                                goto LABEL_874;
                              }
                              LODWORD(v10) = v410 + 1;
                              v408 = (int *)k;
                            }
                            v411 = RtlULongLongAdd((unsigned __int64)v408, 4LL, (__int64 *)&v716);
                            v10 = 0LL;
                            if ( v411 < 0 || (unsigned __int64)v412 + v396 + 4 > v724[1] + HIDWORD(v724[0]) )
                              goto LABEL_875;
                            *v412 = v396;
                            if ( v50 )
                            {
                              memcpy_0(v716, v50, v396);
                              v10 = 0LL;
                            }
                          }
                          v413 = ++LODWORD(v724[0]);
                          LODWORD(v716) = 0;
                          pcchLength = 0LL;
                          if ( (const void **)v724[1] == v10 )
                          {
                            v705 = (unsigned int)v10;
                            if ( (int)RtlUIntAdd(4u, 8, (int *)&v705) < 0
                              || (int)RtlUIntAdd(HIDWORD(v724[0]), v705, (int *)v724 + 1) < 0 )
                            {
                              goto LABEL_875;
                            }
                          }
                          else
                          {
                            v414 = (int *)v724[1];
                            k = v724[1];
                            while ( (unsigned int)v10 < v413 )
                            {
                              v705 = 0;
                              if ( (int)RtlUIntAdd(4u, *v414, (int *)&v705) < 0
                                || (int)RtlULongLongAdd(v415, v705, (__int64 *)&k) < 0 )
                              {
                                goto LABEL_874;
                              }
                              LODWORD(v10) = v416 + 1;
                              v414 = (int *)k;
                            }
                            v417 = RtlULongLongAdd((unsigned __int64)v414, 4LL, (__int64 *)&v716);
                            v10 = 0LL;
                            if ( v417 < 0 || (unsigned __int64)(v418 + 3) > v724[1] + HIDWORD(v724[0]) )
                              goto LABEL_875;
                            *v418 = 8;
                            *(_QWORD *)v716 = v713;
                          }
                          ++LODWORD(v724[0]);
                          v705 = (unsigned int)v10;
                          if ( (int)RtlUIntAdd(4u, 4, (int *)&v705) >= 0 )
                          {
                            LODWORD(v707) = v705;
                            v705 = (unsigned int)v10;
                            if ( (int)RtlUIntAdd(v419, v419 + 4, (int *)&v705) >= 0
                              && (int)RtlUIntAdd(v420, v705, (int *)&v707) >= 0 )
                            {
                              LODWORD(v726) = (_DWORD)v707;
                              *(_QWORD *)&dwBytes[1] = v10;
                              v725 = (unsigned int)v10;
                              v421 = (unsigned int *)v10;
                              n = (size_t)v10;
                              v711 = v10;
                              v704 = (int)v10;
                              Src = v10;
                              LODWORD(v707) = (_DWORD)v10;
                              v712 = v10;
                              v762 = v10;
                              v713 = (unsigned __int8 *)__rdtsc();
                              v733 = 8;
                              v422 = RtlUIntAdd(8u, SHIDWORD(v724[0]), (int *)&v733);
                              if ( v422 < 0 )
                                goto LABEL_583;
                              v424 = (v733 + 7) & 0xFFFFFFF8;
                              if ( v424 < v733 )
                                goto LABEL_875;
                              v733 = (v733 + 7) & 0xFFFFFFF8;
                              v425 = v424;
                              v426 = GetProcessHeap();
                              v427 = HeapAlloc(v426, 8u, v425);
                              pcchLength = (size_t)v427;
                              v10 = 0LL;
                              if ( v427 )
                              {
                                *(_QWORD *)&v731[1] = v427;
                                *v427 = v724[0];
                                v422 = RtlULongLongAdd((unsigned __int64)v427, 4LL, (__int64 *)&v731[1]);
                                k = v429;
                                if ( v422 >= 0 )
                                {
                                  v430 = *(_QWORD *)&v731[1];
                                  **(_DWORD **)&v731[1] = HIDWORD(v724[0]);
                                  v422 = RtlULongLongAdd(v430, v428, (__int64 *)&v731[1]);
                                  k = v431;
                                  if ( v422 >= 0 )
                                  {
                                    *(_QWORD *)(v733 + v431 - 8) = v713;
                                    memcpy_0(*(void **)&v731[1], (const void *)v724[1], HIDWORD(v724[0]));
                                    *(_QWORD *)&dwBytes[1] = pcchLength;
                                    v423 = v733;
                                    v725 = v733;
                                    v10 = 0LL;
LABEL_582:
                                    v717 = v50;
                                    v721 = v52;
LABEL_583:
                                    v433 = v422 | 0x10000000;
                                    if ( v433 < 0 )
                                    {
LABEL_656:
                                      v524 = *(void **)&dwBytes[1];
                                      goto LABEL_657;
                                    }
                                    v761 = v10;
                                    v434 = *(unsigned __int8 **)&dwBytes[1];
                                    if ( *(_QWORD *)&dwBytes[1] )
                                    {
                                      if ( !v423
                                        || (Size = v423 + 8LL,
                                            v435 = DirectUI::HAlloc((DirectUI *)Size),
                                            (v728 = v435) == 0LL) )
                                      {
                                        v433 = -805306367;
                                        v524 = *(void **)&dwBytes[1];
                                        goto LABEL_658;
                                      }
                                      v436 = 0;
                                      v708 = 0;
                                      v437 = 0LL;
                                      if ( v725 )
                                      {
                                        v438 = 0;
                                        do
                                        {
                                          v436 = v438 ^ v434[v437];
                                          v708 = v436;
                                          ++v437;
                                          v438 = v436;
                                        }
                                        while ( v437 < v725 );
                                      }
                                      v764 = 0xC81ECB17B1B54A58uLL;
                                      v439 = v434;
                                      pcchLength = (size_t)v435;
                                      v440 = 0;
                                      v441 = 0;
                                      LODWORD(v710) = -1;
                                      v706 = 0;
                                      dwBytes[0] = 0;
                                      v713 = (unsigned __int8 *)(v725 & 7);
                                      if ( (v725 & 7) != 0 )
                                      {
                                        v442 = 0;
                                        dwBytes[0] = 0;
                                        LODWORD(v710) = 0;
                                        v443 = v723;
                                        while ( 1 )
                                        {
                                          v444 = *v439++;
                                          if ( v440 >= 4 )
                                          {
                                            v442 |= v444 << v443;
                                            v445 = dwBytes[0];
                                          }
                                          else
                                          {
                                            v445 = (v444 << (v443 - 32)) | dwBytes[0];
                                            dwBytes[0] = v445;
                                          }
                                          v446 = v710 + 1;
                                          LODWORD(v710) = v446;
                                          v443 -= 8;
                                          if ( v446 >= (unsigned __int8)(v725 & 7) )
                                            break;
                                          v440 = v446;
                                        }
                                        v706 = v442;
                                        v441 = v445 ^ 0xB17A307A;
                                        v447 = v442 ^ 0x42F6B18D;
                                        v448 = v445 ^ 0xB17A307A;
                                        v449 = v447;
                                        v450 = 0;
                                        LODWORD(v710) = 0;
                                        v6 = v700;
                                        v451 = v706;
                                        v452 = (_BYTE *)pcchLength;
                                        while ( 1 )
                                        {
                                          dwBytes[0] = v445;
                                          k = (SIZE_T)(v452 + 1);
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
                                          LODWORD(v710) = v710 + 1;
                                          v452 = (_BYTE *)k;
                                          v445 = dwBytes[0];
                                          if ( (int)v710 >= (int)v713 )
                                            break;
                                          v450 = v710;
                                        }
                                        v706 = v451;
                                        *(_QWORD *)&dwBytes[1] = v434;
                                        v721 = v52;
                                        v717 = v50;
                                        pcchLength = k;
                                        v436 = v708;
                                        v421 = (unsigned int *)n;
                                        if ( (unsigned int)v713 <= 4 )
                                        {
                                          LODWORD(v710) = 0;
                                          if ( (unsigned int)v713 < 4 )
                                            v441 = v441 >> (8 * (4 - (_BYTE)v713)) << (8 * (4 - (_BYTE)v713));
                                        }
                                        else
                                        {
                                          LODWORD(v710) = v447 >> (8 * (8 - (_BYTE)v713)) << (8 * (8 - (_BYTE)v713));
                                        }
                                      }
                                      v713 = (unsigned __int8 *)((unsigned __int64)v725 >> 3);
                                      if ( v713 )
                                      {
                                        LODWORD(v722) = HIDWORD(v764) ^ 0xB1B54A58;
                                        pcchLength += 7LL;
                                        v454 = v439 + 2;
                                        v455 = v710;
                                        v456 = dwBytes[0];
                                        v457 = v706;
                                        v458 = (char *)v713;
                                        v459 = HIDWORD(v764) ^ 0xB1B54A58;
                                        v460 = WORD2(v764);
                                        do
                                        {
                                          v461 = v454[1] | ((*v454 | ((*(v454 - 1) | (*(v454 - 2) << 8)) << 8)) << 8);
                                          v462 = v454[5] | ((v454[4] | ((v454[3] | (v454[2] << 8)) << 8)) << 8);
                                          v463 = v462 ^ v455;
                                          v713 = v454 + 8;
                                          v464 = v461 ^ HIDWORD(v764) ^ (v463 - 19032) ^ v441;
                                          v465 = (__ROR4__(HIDWORD(v764) ^ v464, 15) * WORD1(v764) + __ROR4__(v464, 7)) ^ v463;
                                          v466 = (__ROR4__(v465 - 1313519016, 9) * v460 - __ROR4__(v465, 10)) ^ v464;
                                          v467 = (__ROR4__(v466 ^ v460, 28) * HIWORD(v764) + __ROR4__(v466, 27)) ^ v465;
                                          v468 = (HIDWORD(v764) - (v467 ^ 0xB1B54A58)) ^ v466;
                                          v469 = (WORD1(v764) * (v468 - 19032) - (v468 >> 6)) ^ v467;
                                          v470 = (19032 * (v460 ^ __ROR4__(v469, 15))) ^ v468;
                                          v471 = (v460 * (HIWORD(v764) + __ROR4__(~v470, 3))) ^ v469;
                                          v472 = (v471 - 19032 - HIDWORD(v764)) ^ v470;
                                          v473 = (WORD1(v764) * (v472 ^ HIWORD(v764))) ^ __ROR4__(v472, 10) ^ v471;
                                          v474 = (__ROR4__(v473 ^ 0x4A58, 26) * v460) ^ __ROR4__(v473, 3) ^ v472;
                                          v475 = (19032 * (__ROR4__(v474, 15) - HIWORD(v764))) ^ v473;
                                          v476 = (v475 >> 15) ^ (19032 * ((8 * (v475 - v460)) | ((v475 - v460) >> 29))) ^ (v475 >> 1) ^ (19032 * (v475 ^ HIWORD(v764))) ^ v474;
                                          v477 = (WORD1(v764) * (v476 - v460) - (v476 >> 13)) ^ v475;
                                          v478 = (__ROR4__(-1313519016 - v477, 9) * v460) ^ __ROR4__(v477, 11) ^ v476;
                                          v479 = (v478 - HIWORD(v764) + 1313519016) ^ v477;
                                          v480 = (19032 * (v479 ^ WORD1(v764)) - __ROR4__(v479, 7)) ^ v478;
                                          v481 = (__ROR4__(v480 ^ HIWORD(v764), 28) * WORD1(v764) - __ROR4__(v480, 16)) ^ v479;
                                          v482 = (__ROR4__(-1313519016 - v481, 10) * v460 + __ROR4__(v481, 4)) ^ v480;
                                          v483 = (__ROR4__(v482 + 1313519016, 4) * HIWORD(v764)) ^ __ROR4__(v482, 9) ^ v481;
                                          v484 = (19032 * __ROR4__(v483 ^ HIDWORD(v764), 24) - __ROR4__(v483, 30)) ^ v482;
                                          v485 = (__ROR4__(HIDWORD(v764) - v484, 11) * WORD1(v764) - __ROR4__(v484, 12)) ^ v483;
                                          v486 = (v485 >> 8) ^ (v460 * (v485 ^ WORD1(v764))) ^ v484;
                                          v487 = v486 ^ v459 ^ v485;
                                          v488 = v456 ^ v486;
                                          LODWORD(v722) = v488;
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
                                          v441 = (unsigned int)v722;
                                          v456 = v461;
                                          v457 = v462;
                                          pcchLength += 8LL;
                                          --v458;
                                          v454 = v713;
                                        }
                                        while ( v458 );
                                        v436 = v708;
                                        v6 = v700;
                                        v50 = (const void **)v717;
                                        v52 = v721;
                                        v421 = (unsigned int *)n;
                                        v434 = *(unsigned __int8 **)&dwBytes[1];
                                      }
                                      *(_QWORD *)((char *)v728 + v725) = v436;
                                      v491 = GetProcessHeap();
                                      v492 = HeapAlloc(v491, 8u, 0x30uLL);
                                      if ( v492 )
                                      {
                                        *(_DWORD *)v492 = Size;
                                        v493 = GetProcessHeap();
                                        v494 = HeapAlloc(v493, 8u, (unsigned int)Size);
                                        if ( !v494 )
                                          goto LABEL_616;
                                        v492[1] = v494;
                                        memcpy_0(v494, v728, (unsigned int)Size);
                                        *(_QWORD *)&dwBytes[1] = v434;
                                        v713 = v434;
                                        *((_DWORD *)v492 + 4) = 160;
                                        v495 = GetProcessHeap();
                                        v496 = HeapAlloc(v495, 8u, 0xA0uLL);
                                        if ( !v496 )
                                          goto LABEL_616;
                                        v492[3] = v496;
                                        *(_QWORD *)&dwBytes[1] = v434;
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
                                          *(_QWORD *)&dwBytes[1] = v713;
LABEL_616:
                                          v499 = -1073741801;
                                          v713 = (unsigned __int8 *)v492[1];
                                          if ( v713 )
                                          {
                                            v500 = GetProcessHeap();
                                            HeapFree(v500, 0, v713);
                                            v492[1] = 0LL;
                                          }
                                          v713 = (unsigned __int8 *)v492[3];
                                          if ( v713 )
                                          {
                                            v501 = GetProcessHeap();
                                            HeapFree(v501, 0, v713);
                                            v492[3] = 0LL;
                                          }
                                          v713 = (unsigned __int8 *)v492[5];
                                          if ( v713 )
                                          {
                                            v502 = GetProcessHeap();
                                            HeapFree(v502, 0, v713);
                                            v492[5] = 0LL;
                                          }
                                          v503 = GetProcessHeap();
                                          HeapFree(v503, 0, v492);
                                          goto LABEL_625;
                                        }
                                        v492[5] = v498;
                                        *v498 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                        v421 = (unsigned int *)v492;
                                        v761 = 0LL;
                                      }
                                      else
                                      {
                                        v499 = -1073741801;
                                      }
LABEL_625:
                                      v504 = *(_QWORD *)&dwBytes[1];
                                      v721 = v52;
                                      v717 = v50;
                                      n = (size_t)v421;
                                      v505 = GetProcessHeap();
                                      HeapFree(v505, 0, v728);
                                      v506 = v761;
                                      if ( v761 )
                                      {
                                        v713 = (unsigned __int8 *)*((_QWORD *)v761 + 1);
                                        if ( v713 )
                                        {
                                          v507 = GetProcessHeap();
                                          HeapFree(v507, 0, v713);
                                          v506 = v761;
                                          *((_QWORD *)v761 + 1) = 0LL;
                                        }
                                        v713 = (unsigned __int8 *)v506[3];
                                        if ( v713 )
                                        {
                                          v508 = GetProcessHeap();
                                          HeapFree(v508, 0, v713);
                                          v506 = v761;
                                          *((_QWORD *)v761 + 3) = 0LL;
                                        }
                                        v713 = (unsigned __int8 *)v506[5];
                                        if ( v713 )
                                        {
                                          v509 = GetProcessHeap();
                                          HeapFree(v509, 0, v713);
                                          *((_QWORD *)v761 + 5) = 0LL;
                                        }
                                        v510 = GetProcessHeap();
                                        HeapFree(v510, 0, v761);
                                        n = (size_t)v421;
                                        v717 = v50;
                                        v721 = v52;
                                        *(_QWORD *)&dwBytes[1] = v504;
                                      }
                                      pcchLength = v504;
                                      v433 = v499 | 0x10000000;
                                      if ( v433 < 0 )
                                        goto LABEL_655;
                                      v742 = 0;
                                      dwBytes[0] = 4;
                                      v511 = RtlUIntAdd(4u, *v421, dwBytes);
                                      if ( v511 >= 0 )
                                      {
                                        v511 = RtlUIntAdd(dwBytes[0], 4, dwBytes);
                                        if ( v511 >= 0 )
                                        {
                                          v511 = RtlUIntAdd(dwBytes[0], v421[4], dwBytes);
                                          if ( v511 >= 0 )
                                          {
                                            v511 = RtlUIntAdd(dwBytes[0], 4, dwBytes);
                                            if ( v511 >= 0 )
                                            {
                                              v511 = RtlUIntAdd(dwBytes[0], v421[8], dwBytes);
                                              if ( v511 >= 0 )
                                              {
                                                v742 = dwBytes[0];
                                                v512 = dwBytes[0];
                                                v513 = GetProcessHeap();
                                                v514 = HeapAlloc(v513, 8u, v512);
                                                v515 = v514;
                                                v10 = 0LL;
                                                if ( !v514 )
                                                {
                                                  v433 = -805306345;
                                                  goto LABEL_656;
                                                }
                                                v763 = v514;
                                                *v514 = *v421;
                                                v511 = RtlULongLongAdd((unsigned __int64)v514, 4LL, (__int64 *)&v763);
                                                v517 = v516;
                                                if ( v511 < 0 )
                                                  goto LABEL_649;
                                                memcpy_0(v763, *((const void **)v421 + 1), *v421);
                                                v511 = RtlULongLongAdd((unsigned __int64)v763, *v421, (__int64 *)&v763);
                                                v517 = v515;
                                                if ( v511 < 0 )
                                                  goto LABEL_649;
                                                v518 = v763;
                                                *(_DWORD *)v763 = v421[4];
                                                v511 = RtlULongLongAdd((unsigned __int64)v518, 4LL, (__int64 *)&v763);
                                                v517 = v515;
                                                if ( v511 < 0 )
                                                  goto LABEL_649;
                                                memcpy_0(v763, *((const void **)v421 + 3), v421[4]);
                                                v511 = RtlULongLongAdd(
                                                         (unsigned __int64)v763,
                                                         v421[4],
                                                         (__int64 *)&v763);
                                                v517 = v515;
                                                if ( v511 < 0
                                                  || (v519 = v763,
                                                      *(_DWORD *)v763 = v421[8],
                                                      v511 = RtlULongLongAdd(
                                                               (unsigned __int64)v519,
                                                               4LL,
                                                               (__int64 *)&v763),
                                                      v517 = v515,
                                                      v511 < 0)
                                                  || (memcpy_0(v763, *((const void **)v421 + 5), v421[8]),
                                                      v511 = RtlULongLongAdd(
                                                               (unsigned __int64)v763,
                                                               v421[8],
                                                               (__int64 *)&v763),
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
                                                  v711 = v515;
                                                  v704 = v742;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      v433 = v511 | 0x10000000;
                                      if ( v433 < 0 )
                                        goto LABEL_655;
                                      v736 = 8;
                                      v521 = RtlUIntAdd(8u, v726, (int *)&v736);
                                      v433 = v521 | 0x10000000;
                                      if ( v521 < 0 )
                                      {
                                        v10 = 0LL;
                                        goto LABEL_656;
                                      }
                                      v523 = (v736 + 7) & 0xFFFFFFF8;
                                      if ( v523 < v736 )
                                      {
                                        v433 = -1073741675;
LABEL_655:
                                        v10 = 0LL;
                                        goto LABEL_656;
                                      }
                                      v743 = (v736 + 7) & 0xFFFFFFF8;
                                      v711 = v522;
                                      v433 = RtlUIntAdd(v523, 8, (int *)&v743);
                                      if ( v433 < 0 )
                                      {
                                        v524 = v556;
                                        v10 = 0LL;
                                        goto LABEL_657;
                                      }
                                      v557 = v556;
                                      *(_QWORD *)&dwBytes[1] = v556;
                                      v711 = v555;
                                      v704 = v554;
                                      v10 = 0LL;
                                      if ( !v724[1] )
                                        goto LABEL_699;
                                      v558 = 1;
                                      v711 = v555;
                                      if ( LODWORD(v724[0]) <= 1 )
                                        goto LABEL_699;
                                      v559 = (_DWORD *)v724[1];
                                      v761 = (LPVOID)v724[1];
                                      n = (size_t)v421;
                                      v717 = v50;
                                      v721 = v52;
                                      *(_QWORD *)&dwBytes[1] = v557;
                                      while ( (unsigned int)v10 < v558 )
                                      {
                                        LODWORD(v722) = *v559;
                                        v433 = RtlULongLongAdd((unsigned __int64)v559, 4LL, (__int64 *)&v761);
                                        if ( v433 < 0 )
                                          goto LABEL_655;
                                        v433 = RtlULongLongAdd(
                                                 (unsigned __int64)v761,
                                                 (unsigned int)v722,
                                                 (__int64 *)&v761);
                                        if ( v433 < 0 )
                                          goto LABEL_655;
                                        LODWORD(v10) = v558 + v560;
                                        v559 = v761;
                                      }
                                      LODWORD(v726) = *v559;
                                      v433 = RtlULongLongAdd((unsigned __int64)v559, 4LL, (__int64 *)&v761);
                                      v10 = 0LL;
                                      if ( v433 < 0 )
                                        goto LABEL_656;
                                      v711 = v561;
                                      if ( !v724[1] || (v711 = v561, LODWORD(v724[0]) <= 2) )
                                      {
LABEL_699:
                                        v433 = -1073741811;
                                        goto LABEL_656;
                                      }
                                      v562 = (_DWORD *)v724[1];
                                      v761 = (LPVOID)v724[1];
                                      while ( (unsigned int)v10 < 2 )
                                      {
                                        LODWORD(v722) = *v562;
                                        v433 = RtlULongLongAdd((unsigned __int64)v562, 4LL, (__int64 *)&v761);
                                        if ( v433 < 0 )
                                          goto LABEL_655;
                                        v433 = RtlULongLongAdd(
                                                 (unsigned __int64)v761,
                                                 (unsigned int)v722,
                                                 (__int64 *)&v761);
                                        if ( v433 < 0 )
                                          goto LABEL_655;
                                        LODWORD(v10) = v563 + v564;
                                        v562 = v761;
                                      }
                                      v433 = RtlULongLongAdd((unsigned __int64)v562, 4LL, (__int64 *)&v761);
                                      v10 = 0LL;
                                      if ( v433 < 0 )
                                        goto LABEL_656;
                                      v711 = v565;
                                      dwBytes[0] = 4;
                                      v433 = RtlUIntAdd(4u, v743, dwBytes);
                                      if ( v433 < 0 )
                                        goto LABEL_656;
                                      v433 = RtlUIntAdd(dwBytes[0], v566, dwBytes);
                                      if ( v433 < 0 )
                                        goto LABEL_656;
                                      v433 = RtlUIntAdd(dwBytes[0], v726, dwBytes);
                                      if ( v433 < 0 )
                                        goto LABEL_656;
                                      v433 = RtlUIntAdd(dwBytes[0], (int)v10 + 4, dwBytes);
                                      if ( v433 < 0 )
                                        goto LABEL_656;
                                      v433 = RtlUIntAdd(dwBytes[0], v567, dwBytes);
                                      if ( v433 < 0 )
                                        goto LABEL_656;
                                      v569 = dwBytes[0];
                                      v711 = v568;
                                      if ( dwBytes[0] > 0x400000u )
                                      {
                                        v433 = -2147418113;
                                        goto LABEL_656;
                                      }
                                      LODWORD(v707) = dwBytes[0];
                                      v570 = GetProcessHeap();
                                      v571 = HeapAlloc(v570, 8u, v569);
                                      v572 = Src;
                                      if ( v571 )
                                        v572 = v571;
                                      Src = v572;
                                      v433 = v571 != 0LL ? 0x10000000 : -805306345;
                                      if ( !v571 )
                                        goto LABEL_655;
                                      v757 = 0LL;
                                      v758 = 0LL;
                                      hModule = 0LL;
                                      if ( !v711 || !v572 )
                                      {
                                        v433 = -2147024809;
                                        goto LABEL_655;
                                      }
                                      *(_QWORD *)&v757 = v711;
                                      LODWORD(v758) = v704;
                                      *((_QWORD *)&v757 + 1) = v572;
                                      *(_QWORD *)((char *)&v758 + 4) = (unsigned int)v707;
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                        && (v574 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                      {
                                        v575 = ((__int64 (__fastcall *)(__int64, __int128 *))v574)(134LL, &v757);
                                        v433 = v575 | 0x10000000;
                                        if ( v575 >= 0 )
                                        {
                                          v576 = DWORD1(v758);
LABEL_746:
                                          v577 = 0LL;
                                          v728 = 0LL;
                                          v704 = 0;
                                          v763 = Src;
                                          if ( v576 < 4 )
                                          {
LABEL_747:
                                            v433 = -805306306;
                                            goto LABEL_655;
                                          }
                                          v705 = *(_DWORD *)Src;
                                          v578 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (__int64 *)&v763);
                                          v10 = 0LL;
                                          if ( v578 >= 0 )
                                          {
                                            v578 = RtlUIntAdd(0, 4, &v704);
                                            if ( v578 >= 0 )
                                            {
                                              if ( v579 - v704 < (unsigned int)v580 )
                                              {
LABEL_751:
                                                v433 = -805306306;
                                                goto LABEL_656;
                                              }
                                              v713 = (unsigned __int8 *)v763;
                                              k = v580;
                                              v578 = RtlULongLongAdd((unsigned __int64)v763, v580, (__int64 *)&v763);
                                              if ( v578 >= 0 )
                                              {
                                                v578 = RtlUIntAdd(v704, v581, &v704);
                                                if ( v578 >= 0 )
                                                {
                                                  if ( (unsigned int)(v582 - v704) < 4 )
                                                    goto LABEL_751;
                                                  LODWORD(v722) = *(_DWORD *)v763;
                                                  v578 = RtlULongLongAdd((unsigned __int64)v763, 4LL, (__int64 *)&v763);
                                                  if ( v578 >= 0 )
                                                  {
                                                    v578 = RtlUIntAdd(v704, 4, &v704);
                                                    if ( v578 >= 0 )
                                                    {
                                                      if ( v583 - v704 < (unsigned int)v584 )
                                                        goto LABEL_747;
                                                      Size = (SIZE_T)v763;
                                                      pcchLength = v584;
                                                      v578 = RtlULongLongAdd(
                                                               (unsigned __int64)v763,
                                                               (unsigned int)v584,
                                                               (__int64 *)&v763);
                                                      if ( v578 >= 0 )
                                                      {
                                                        v578 = RtlUIntAdd(v704, v585, &v704);
                                                        if ( v578 >= 0 )
                                                        {
                                                          if ( (unsigned int)(v586 - v704) < 4 )
                                                            goto LABEL_747;
                                                          LODWORD(v726) = *(_DWORD *)v763;
                                                          v578 = RtlULongLongAdd(
                                                                   (unsigned __int64)v763,
                                                                   4LL,
                                                                   (__int64 *)&v763);
                                                          if ( v578 >= 0 )
                                                          {
                                                            v578 = RtlUIntAdd(v704, 4, &v704);
                                                            if ( v578 >= 0 )
                                                            {
                                                              if ( v587 - v704 < v588 )
                                                                goto LABEL_747;
                                                              v578 = RtlUIntAdd(v704, v588, &v704);
                                                              if ( v578 >= 0 )
                                                              {
                                                                if ( v589 != v704 || v705 + v590 + v591 + 12LL != v589 )
                                                                  goto LABEL_747;
                                                                v592 = GetProcessHeap();
                                                                v593 = (unsigned int *)HeapAlloc(v592, 8u, 0x30uLL);
                                                                v594 = v593;
                                                                v761 = v593;
                                                                v10 = 0LL;
                                                                if ( !v593 )
                                                                {
                                                                  v578 = -1073741801;
LABEL_789:
                                                                  v610 = 0LL;
                                                                  v712 = 0LL;
                                                                  if ( v577 )
                                                                  {
                                                                    v713 = (unsigned __int8 *)v577[1];
                                                                    if ( v713 )
                                                                    {
                                                                      v611 = GetProcessHeap();
                                                                      HeapFree(v611, 0, v713);
                                                                      v577[1] = 0LL;
                                                                    }
                                                                    v713 = (unsigned __int8 *)v577[3];
                                                                    if ( v713 )
                                                                    {
                                                                      v612 = GetProcessHeap();
                                                                      HeapFree(v612, 0, v713);
                                                                      v577[3] = 0LL;
                                                                    }
                                                                    v713 = (unsigned __int8 *)v577[5];
                                                                    if ( v713 )
                                                                    {
                                                                      v613 = GetProcessHeap();
                                                                      HeapFree(v613, 0, v713);
                                                                      v577[5] = 0LL;
                                                                    }
                                                                    v614 = GetProcessHeap();
                                                                    HeapFree(v614, 0, v577);
                                                                    v10 = 0LL;
                                                                    v610 = 0LL;
                                                                    v712 = 0LL;
                                                                  }
LABEL_799:
                                                                  v433 = v578 | 0x10000000;
                                                                  if ( v433 < 0 )
                                                                    goto LABEL_656;
                                                                  if ( !v610
                                                                    || (v615 = (unsigned __int8 *)*((_QWORD *)v610 + 1),
                                                                        (v728 = v615) == 0LL)
                                                                    || *v610 == (_DWORD)v10 )
                                                                  {
                                                                    v433 = -805306355;
                                                                    goto LABEL_656;
                                                                  }
                                                                  v616 = (DirectUI *)(*v610 - 8LL);
                                                                  v764 = (unsigned __int64)v616;
                                                                  v617 = (SIZE_T)DirectUI::HAlloc(v616);
                                                                  v619 = (DirectUI *)v617;
                                                                  Size = v617;
                                                                  v10 = 0LL;
                                                                  if ( !v617 )
                                                                  {
LABEL_828:
                                                                    v433 = -805306367;
                                                                    v762 = 0LL;
                                                                    goto LABEL_656;
                                                                  }
                                                                  LOBYTE(v618) = 0;
                                                                  v708 = 0;
                                                                  v761 = (LPVOID)0x7F1137FAB69605ELL;
                                                                  *(_QWORD *)&v731[1] = v615;
                                                                  pcchLength = v617;
                                                                  v620 = (unsigned __int8)v616 & 7;
                                                                  if ( ((unsigned __int8)v616 & 7) == 0 )
                                                                  {
                                                                    v631 = 0;
                                                                    v621 = 0;
                                                                    v624 = 0;
LABEL_820:
                                                                    v713 = (unsigned __int8 *)(v764 >> 3);
                                                                    if ( v764 >> 3 )
                                                                    {
                                                                      v632 = HIDWORD(v761);
                                                                      v633 = WORD2(v761);
                                                                      LODWORD(v722) = WORD2(v761);
                                                                      LODWORD(v710) = WORD1(v761);
                                                                      v706 = 24670;
                                                                      LODWORD(v707) = HIWORD(v761);
                                                                      v634 = HIDWORD(v761) ^ 0xAB69605E;
                                                                      v635 = (_BYTE *)(v617 + 7);
                                                                      v636 = (unsigned __int8 *)(*(_QWORD *)&v731[1]
                                                                                               + 2LL);
                                                                      v637 = (char *)v713;
                                                                      do
                                                                      {
                                                                        v638 = v636[1] | ((*v636 | ((*(v636 - 1) | (*(v636 - 2) << 8)) << 8)) << 8);
                                                                        v639 = v636[5] | ((v636[4] | ((v636[3] | (v636[2] << 8)) << 8)) << 8);
                                                                        v640 = v638 ^ v624;
                                                                        v636 += 8;
                                                                        v641 = v640 ^ v632 ^ 0xAB69605E ^ v639 ^ v621;
                                                                        v642 = (v633 * __ROR4__(v641 + 1419157410, 27)
                                                                              + __ROR4__(v641, 22)) ^ v640;
                                                                        v643 = (v710 * __ROR4__(v642 + v632, 9)
                                                                              - __ROR4__(v642, 30)) ^ v641;
                                                                        v644 = (v706 * (v643 - v633) - (v643 >> 13)) ^ v642;
                                                                        v645 = ((_DWORD)v707
                                                                              * __ROR4__(v644 ^ WORD1(v761), 26)
                                                                              - __ROR4__(v644, 30)) ^ v643;
                                                                        v646 = (v632 - (v645 ^ 0xAB69605E)) ^ v644;
                                                                        v647 = (v710 * (v646 ^ v633)) ^ __ROR4__(v646, 6) ^ v645;
                                                                        v648 = (v706 * __ROR4__(v647 + v632, 15)
                                                                              + __ROR4__(v647, 30)) ^ v646;
                                                                        v649 = ((_DWORD)v707
                                                                              * __ROR4__(v648 + 1419157410, 14)
                                                                              - __ROR4__(v648, 24)) ^ v647;
                                                                        v650 = (v633 * __ROR4__(v649 ^ 0xAB69605E, 12)) ^ __ROR4__(v649, 10) ^ v648;
                                                                        v651 = (v650 >> 10) ^ (WORD1(v761)
                                                                                             * (HIWORD(v761) ^ v650)) ^ v649;
                                                                        v652 = (HIWORD(v761)
                                                                              * (v706 + __ROR4__(~v651, 5))) ^ v650;
                                                                        v653 = (v652 - HIWORD(v761)) ^ 0xAB69605E ^ v651;
                                                                        v654 = ((v653 >> 2)
                                                                              + v633 * __ROR4__(v653 ^ HIWORD(v761), 30)) ^ v652;
                                                                        v655 = (v710 * __ROR4__(v654 - v632, 6)
                                                                              + __ROR4__(v654, 25)) ^ v653;
                                                                        v656 = (v706 * (v655 ^ v633) + __ROR4__(v655, 9)) ^ v654;
                                                                        v657 = ((_DWORD)v707
                                                                              * __ROR4__(v656 ^ WORD1(v761), 27)
                                                                              + __ROR4__(v656, 25)) ^ v655;
                                                                        v658 = v657 ^ v634 ^ v656;
                                                                        v659 = (v633 * (__ROR4__(v658, 3) - WORD1(v761))) ^ v657;
                                                                        v660 = (v706 * __ROR4__(v659 - v632, 1)
                                                                              - __ROR4__(v659, 6)) ^ v658;
                                                                        v661 = ((_DWORD)v707
                                                                              * __ROR4__(v660 - 1419157410, 29)
                                                                              + __ROR4__(v660, 18)) ^ v659;
                                                                        v662 = (v633 * __ROR4__(v661 - 1419157410, 17)
                                                                              - __ROR4__(v661, 14)) ^ v660;
                                                                        v663 = (v662 >> 3) ^ (WORD1(v761) * (v662 ^ v706)) ^ v661;
                                                                        v624 = v631 ^ (v706 * __ROR4__(v663 ^ v632, 28)) ^ __ROR4__(v663, 30) ^ v662;
                                                                        v621 = v730 ^ v663;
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
                                                                        v730 = v639;
                                                                        v635 += 8;
                                                                        --v637;
                                                                        v633 = (int)v722;
                                                                      }
                                                                      while ( v637 );
                                                                      v618 = v708;
                                                                      v6 = v700;
                                                                      v50 = (const void **)v717;
                                                                      v52 = v721;
                                                                      v421 = (unsigned int *)n;
                                                                      v619 = (DirectUI *)Size;
                                                                    }
                                                                    for ( m = 0LL; m < v764; ++m )
                                                                      LOBYTE(v618) = *((_BYTE *)v619 + m) ^ v618;
                                                                    n = (size_t)v711;
                                                                    v761 = *(LPVOID *)&dwBytes[1];
                                                                    v665 = v712;
                                                                    if ( (unsigned __int8)v618 != *(_QWORD *)((char *)v728 + v764) )
                                                                    {
                                                                      DirectUI::HFree(v619, (void *)v618);
                                                                      v10 = 0LL;
                                                                      goto LABEL_828;
                                                                    }
                                                                    v723 = 0;
                                                                    v763 = v619;
                                                                    if ( (unsigned int)v764 >= 4 )
                                                                    {
                                                                      LODWORD(v722) = *(_DWORD *)v619;
                                                                      v666 = RtlULongLongAdd(
                                                                               (unsigned __int64)v619,
                                                                               4LL,
                                                                               (__int64 *)&v763);
                                                                      v762 = v667;
                                                                      v712 = v668;
                                                                      v524 = v761;
                                                                      v711 = (LPVOID)n;
                                                                      if ( v666 < 0 )
                                                                        goto LABEL_871;
                                                                      v666 = RtlUIntAdd(0, 4, (int *)&v723);
                                                                      v762 = v619;
                                                                      v712 = v665;
                                                                      v711 = (LPVOID)n;
                                                                      if ( v666 < 0 )
                                                                        goto LABEL_871;
                                                                      if ( (unsigned int)v764 - v723 < 4 )
                                                                      {
                                                                        v711 = (LPVOID)n;
LABEL_870:
                                                                        v666 = -1073741762;
                                                                        v712 = v665;
                                                                        v762 = v619;
                                                                        goto LABEL_871;
                                                                      }
                                                                      LODWORD(v707) = *(_DWORD *)v763;
                                                                      v666 = RtlULongLongAdd(
                                                                               (unsigned __int64)v763,
                                                                               4LL,
                                                                               (__int64 *)&v763);
                                                                      v762 = v669;
                                                                      v712 = v670;
                                                                      v711 = (LPVOID)n;
                                                                      if ( v666 < 0 )
                                                                        goto LABEL_871;
                                                                      v666 = RtlUIntAdd(v723, 4, (int *)&v723);
                                                                      v762 = v619;
                                                                      v712 = v665;
                                                                      v711 = (LPVOID)n;
                                                                      if ( v666 < 0 )
                                                                        goto LABEL_871;
                                                                      if ( (unsigned int)v764 - v723 < (unsigned int)v707 )
                                                                      {
LABEL_869:
                                                                        v711 = (LPVOID)n;
                                                                        goto LABEL_870;
                                                                      }
                                                                      v666 = RtlUIntAdd(v723, (int)v707, (int *)&v723);
                                                                      v762 = v619;
                                                                      v712 = v665;
                                                                      v524 = v761;
                                                                      v711 = (LPVOID)n;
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
                                                                          v533 = v711;
                                                                          if ( v711 )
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
                                                                          v537 = v712;
                                                                          if ( v712 )
                                                                          {
                                                                            v538 = (void *)*((_QWORD *)v712 + 1);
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
                                                                          v545 = v762;
                                                                          if ( v762 )
                                                                          {
                                                                            v546 = GetProcessHeap();
                                                                            HeapFree(v546, 0, v545);
                                                                            v10 = 0LL;
                                                                          }
                                                                          if ( v433 >= 0 )
                                                                          {
                                                                            if ( LODWORD(v748[0]) )
                                                                            {
                                                                              v547 = v748[1];
                                                                              if ( v748[1] )
                                                                              {
                                                                                k = (SIZE_T)v748[1];
                                                                                if ( (int)RtlULongLongAdd(
                                                                                            (unsigned __int64)v748[1],
                                                                                            4LL,
                                                                                            (__int64 *)&k) >= 0 )
                                                                                {
                                                                                  v550 = (_DWORD *)k;
                                                                                  if ( *v547 == (_DWORD)v10 )
                                                                                    v550 = v10;
                                                                                  if ( *v547 == 4
                                                                                    && *v550 >= (int)v10
                                                                                    && v547
                                                                                    && v549 > v548 )
                                                                                  {
                                                                                    for ( n = (size_t)v547;
                                                                                          ;
                                                                                          v547 = (_DWORD *)n )
                                                                                    {
                                                                                      v551 = RtlULongLongAdd(
                                                                                               (unsigned __int64)v547,
                                                                                               4LL,
                                                                                               (__int64 *)&n);
                                                                                      if ( v553 >= v552
                                                                                        || v551 < 0
                                                                                        || (int)RtlULongLongAdd(
                                                                                                  n,
                                                                                                  (unsigned int)*v547,
                                                                                                  (__int64 *)&n) < 0 )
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
                                                                      pcchLength = (unsigned int)v707;
                                                                      if ( (char *)v619 + (unsigned int)v764 >= (char *)v763 + (unsigned int)v707
                                                                        && (unsigned __int64)v619
                                                                         + (unsigned int)v764
                                                                         - (unsigned __int64)(unsigned int)v707
                                                                         - (_QWORD)v763 < 8 )
                                                                      {
                                                                        Size = 0LL;
                                                                        k = 0LL;
                                                                        v728 = 0LL;
                                                                        v737 = 0LL;
                                                                        v666 = 0;
                                                                        LODWORD(v710) = 0;
                                                                        v762 = v619;
                                                                        v712 = v665;
                                                                        v524 = v761;
                                                                        v711 = (LPVOID)n;
                                                                        if ( v763 )
                                                                        {
                                                                          v713 = (unsigned __int8 *)v763;
                                                                          v666 = RtlULongLongAdd(
                                                                                   (unsigned __int64)v763,
                                                                                   pcchLength,
                                                                                   (__int64 *)&k);
                                                                          v762 = v672;
                                                                          v712 = v671;
                                                                          v711 = (LPVOID)n;
                                                                          if ( v666 < 0 )
                                                                            goto LABEL_865;
                                                                          v762 = v672;
                                                                          v712 = v671;
                                                                          v711 = (LPVOID)n;
                                                                          v673 = k;
                                                                          v674 = v713;
                                                                          v10 = 0LL;
                                                                          while ( (unsigned __int64)v674 < v673 )
                                                                          {
                                                                            v666 = RtlULongLongAdd(
                                                                                     (unsigned __int64)v674,
                                                                                     4LL,
                                                                                     (__int64 *)&v728);
                                                                            if ( v666 < 0 )
                                                                              goto LABEL_865;
                                                                            if ( (unsigned __int64)v728 > v676 )
                                                                              goto LABEL_855;
                                                                            v705 = (unsigned int)v10;
                                                                            v666 = RtlUIntAdd(4u, *v675, (int *)&v705);
                                                                            if ( v666 < 0 )
                                                                              goto LABEL_872;
                                                                            v666 = RtlULongLongAdd(
                                                                                     v677,
                                                                                     v705,
                                                                                     (__int64 *)&v737);
                                                                            if ( v666 < 0 )
                                                                              goto LABEL_865;
                                                                            v674 = (unsigned __int8 *)v737;
                                                                            if ( (unsigned __int64)v737 > v673 )
                                                                              goto LABEL_855;
                                                                            LODWORD(v710) = v710 + 1;
                                                                          }
                                                                          if ( v674 != (unsigned __int8 *)v673 )
                                                                          {
LABEL_855:
                                                                            v666 = -1073741811;
                                                                            goto LABEL_872;
                                                                          }
                                                                        }
                                                                        if ( !(_DWORD)v707 )
                                                                        {
                                                                          v679 = pcchLength;
                                                                          v680 = (void *)Size;
                                                                          goto LABEL_862;
                                                                        }
                                                                        v678 = GetProcessHeap();
                                                                        v679 = pcchLength;
                                                                        v680 = HeapAlloc(v678, 8u, pcchLength);
                                                                        Size = (SIZE_T)v680;
                                                                        if ( v680 )
                                                                        {
                                                                          v666 = 0;
LABEL_862:
                                                                          if ( v763 )
                                                                            memcpy_0(v680, v763, v679);
                                                                          v748[1] = (LPVOID)Size;
                                                                          v748[0] = (LPVOID)__PAIR64__(
                                                                                              (unsigned int)v707,
                                                                                              v710);
                                                                          goto LABEL_865;
                                                                        }
                                                                        v666 = -1073741801;
LABEL_865:
                                                                        v10 = 0LL;
                                                                        if ( v666 >= 0
                                                                          && (_DWORD)v722 != LODWORD(v748[0]) )
                                                                        {
                                                                          v666 = -1073741762;
                                                                        }
                                                                        goto LABEL_872;
                                                                      }
                                                                    }
                                                                    v524 = v761;
                                                                    goto LABEL_869;
                                                                  }
                                                                  v730 = 0;
                                                                  v621 = 0;
                                                                  LODWORD(v707) = 0;
                                                                  if ( v620 )
                                                                  {
                                                                    v622 = *(_QWORD *)&dwBytes[1];
                                                                    v623 = v712;
                                                                    do
                                                                    {
                                                                      v706 = *v615++;
                                                                      if ( (unsigned int)v707 >= 4 )
                                                                      {
                                                                        v706 <<= v723;
                                                                        v730 |= v706;
                                                                      }
                                                                      else
                                                                      {
                                                                        v706 <<= v723 - 32;
                                                                        v621 |= v706;
                                                                      }
                                                                      LODWORD(v707) = (_DWORD)v707 + 1;
                                                                      v723 -= 8;
                                                                    }
                                                                    while ( (int)v707 < v620 );
                                                                    dwBytes[0] = v621;
                                                                    *(_QWORD *)&v731[1] = v615;
                                                                    v624 = v621 ^ 0x92F65A5;
                                                                    LODWORD(v722) = v730 ^ 0x699A899C;
                                                                    v625 = v621 ^ 0x92F65A5;
                                                                    v626 = v730 ^ 0x699A899C;
                                                                    v627 = 0;
                                                                    v705 = 0;
                                                                    v628 = v730 ^ 0x699A899C;
                                                                    v629 = *(_QWORD *)&v731[1];
                                                                    v618 = (unsigned int)dwBytes[0];
                                                                    do
                                                                    {
                                                                      *(_QWORD *)&dwBytes[1] = v622;
                                                                      k = pcchLength + 1;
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
                                                                      v627 = v705 + 1;
                                                                      v705 = v627;
                                                                      pcchLength = k;
                                                                      v622 = *(_QWORD *)&dwBytes[1];
                                                                    }
                                                                    while ( v627 < v620 );
                                                                    dwBytes[0] = v618;
                                                                    *(_QWORD *)&v731[1] = v629;
                                                                    v712 = v623;
                                                                    n = (size_t)v421;
                                                                    v721 = v52;
                                                                    v717 = v50;
                                                                    v617 = k;
                                                                    LOBYTE(v618) = v708;
                                                                    v6 = v700;
                                                                    v619 = (DirectUI *)Size;
                                                                    if ( (unsigned int)v620 > 4 )
                                                                    {
                                                                      v621 = v628 >> (8 * (8 - v620)) << (8 * (8 - v620));
LABEL_819:
                                                                      v631 = dwBytes[0];
                                                                      goto LABEL_820;
                                                                    }
                                                                    v621 = 0;
                                                                    if ( (unsigned int)v620 >= 4 )
                                                                      goto LABEL_819;
                                                                  }
                                                                  else
                                                                  {
                                                                    v624 = 154101157;
                                                                    dwBytes[0] = 0;
                                                                    v730 = 0;
                                                                  }
                                                                  v624 = v624 >> (8 * (4 - v620)) << (8 * (4 - v620));
                                                                  goto LABEL_819;
                                                                }
                                                                v578 = 0;
                                                                v595 = v713;
                                                                if ( v713 )
                                                                {
                                                                  *v593 = v705;
                                                                  v596 = GetProcessHeap();
                                                                  v597 = HeapAlloc(v596, 8u, k);
                                                                  if ( !v597 )
                                                                    goto LABEL_778;
                                                                  *((_QWORD *)v761 + 1) = v597;
                                                                  memcpy_0(v597, v595, k);
                                                                  v594 = (unsigned int *)v761;
                                                                  n = (size_t)v421;
                                                                  v717 = v50;
                                                                  v721 = v52;
                                                                  v598 = *(_QWORD *)&dwBytes[1];
                                                                  v10 = 0LL;
                                                                }
                                                                else
                                                                {
                                                                  *v593 = 0;
                                                                  *((_QWORD *)v593 + 1) = 0LL;
                                                                  v598 = *(_QWORD *)&dwBytes[1];
                                                                }
                                                                v761 = v594;
                                                                if ( !Size )
                                                                {
                                                                  v594[4] = 0;
                                                                  *((_QWORD *)v594 + 3) = 0LL;
LABEL_776:
                                                                  if ( v763 )
                                                                  {
                                                                    v601 = (unsigned int)v726;
                                                                    v594[8] = v726;
                                                                    v602 = v601;
                                                                    v713 = (unsigned __int8 *)v601;
                                                                    v603 = GetProcessHeap();
                                                                    v604 = HeapAlloc(v603, 8u, v602);
                                                                    if ( !v604 )
                                                                      goto LABEL_778;
                                                                    *((_QWORD *)v761 + 5) = v604;
                                                                    v578 = 0;
                                                                    memcpy_0(v604, v763, (size_t)v713);
                                                                    v594 = (unsigned int *)v761;
                                                                    n = (size_t)v421;
                                                                    v717 = v50;
                                                                    v721 = v52;
                                                                    *(_QWORD *)&dwBytes[1] = v598;
                                                                    v10 = 0LL;
                                                                  }
                                                                  else
                                                                  {
                                                                    v594[8] = 0;
                                                                    *((_QWORD *)v594 + 5) = 0LL;
                                                                  }
                                                                  v610 = v594;
                                                                  v712 = v594;
                                                                  goto LABEL_799;
                                                                }
                                                                v594[4] = (unsigned int)v722;
                                                                v599 = GetProcessHeap();
                                                                v600 = HeapAlloc(v599, 8u, pcchLength);
                                                                if ( v600 )
                                                                {
                                                                  *((_QWORD *)v761 + 3) = v600;
                                                                  v578 = 0;
                                                                  memcpy_0(v600, (const void *)Size, pcchLength);
                                                                  v594 = (unsigned int *)v761;
                                                                  n = (size_t)v421;
                                                                  v717 = v50;
                                                                  v721 = v52;
                                                                  *(_QWORD *)&dwBytes[1] = v598;
                                                                  v10 = 0LL;
                                                                  goto LABEL_776;
                                                                }
LABEL_778:
                                                                v578 = -1073741801;
                                                                v605 = v761;
                                                                v713 = (unsigned __int8 *)*((_QWORD *)v761 + 1);
                                                                if ( v713 )
                                                                {
                                                                  v606 = GetProcessHeap();
                                                                  HeapFree(v606, 0, v713);
                                                                  v605[1] = 0LL;
                                                                }
                                                                v713 = (unsigned __int8 *)v605[3];
                                                                if ( v713 )
                                                                {
                                                                  v607 = GetProcessHeap();
                                                                  HeapFree(v607, 0, v713);
                                                                  v605[3] = 0LL;
                                                                }
                                                                v713 = (unsigned __int8 *)v605[5];
                                                                if ( v713 )
                                                                {
                                                                  v608 = GetProcessHeap();
                                                                  HeapFree(v608, 0, v713);
                                                                  v605[5] = 0LL;
                                                                }
                                                                v609 = GetProcessHeap();
                                                                HeapFree(v609, 0, v605);
                                                                v577 = v728;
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
                                          v610 = (unsigned int *)v712;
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
                                          v433 = (unsigned __int16)v573 | 0x80070000;
                                        if ( v433 >= 0 )
                                          v433 = -2147467259;
                                      }
                                      if ( v433 == -805306333 )
                                      {
                                        v433 = -2147024774;
                                        goto LABEL_656;
                                      }
                                      if ( v433 < 0 )
                                        goto LABEL_656;
                                      v576 = (unsigned int)v707;
                                      goto LABEL_746;
                                    }
                                    goto LABEL_875;
                                  }
                                }
                                v432 = GetProcessHeap();
                                HeapFree(v432, 0, (LPVOID)k);
                                v10 = 0LL;
                              }
                              else
                              {
                                v422 = -1073741801;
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
    v724[0] = 0LL;
    v681 = (void *)v724[1];
    if ( v724[1] )
    {
      v682 = GetProcessHeap();
      HeapFree(v682, 0, v681);
      v10 = 0LL;
      v724[1] = 0LL;
    }
    v748[0] = 0LL;
    v683 = v748[1];
    if ( v748[1] )
    {
      v684 = GetProcessHeap();
      HeapFree(v684, 0, v683);
      v10 = 0LL;
      v748[1] = 0LL;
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
  v4 = v745;
  v737 = v10;
  v750 = (int *)v752;
LABEL_885:
  v2 = v744;
  v3 = v753;
LABEL_886:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v737);
  if ( v6 < 0 )
  {
    switch ( v6 )
    {
      case -805306316:
        v731[0] = -1073418222;
LABEL_895:
        v687 = 1;
        goto LABEL_899;
      case -805306139:
      case -1073425151:
        v731[0] = -1073418201;
        goto LABEL_895;
      case -805306306:
        v731[0] = -1073418200;
        goto LABEL_895;
    }
    v731[0] = v6;
    if ( v6 != -2147024774 )
      goto LABEL_895;
LABEL_894:
    v731[0] = -1073418210;
    goto LABEL_895;
  }
  if ( v4 != 4 )
    goto LABEL_894;
  v687 = *v750;
LABEL_899:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v750);
  if ( v731[0] < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x54E,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)v731[0]);
  if ( v687 )
  {
    v746 = 2;
    if ( (int)PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v746) >= 0 && v746 > 0 )
    {
      v688 = v3 + 27;
      if ( !v3[27] )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        v689 = CWRLObjectWithGITSite::SiteUnk((CWRLObjectWithGITSite *)v3, &v759);
        v690 = IUnknown_QueryService(
                 (IUnknown *)*v689,
                 &stru_180435F60,
                 &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                 &ppvOut);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v759);
        if ( (v690 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x558,
            (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
            (const char *)v690);
LABEL_912:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
          return v690;
        }
        v738 = 0LL;
        v691 = ppvOut;
        v692 = *(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v738);
        v766 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Internal.ShellExperience.PenWorkspace",
          0x2Eu,
          0x2Du);
        v693 = v692(v691, v766, &v738);
        v690 = v693;
        v766 = 0LL;
        if ( v693 < 0 )
        {
          v694 = 1373LL;
LABEL_911:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v694,
            (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
            (const char *)(unsigned int)v693);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v738);
          goto LABEL_912;
        }
        v693 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>(
                 &v738,
                 v688);
        v690 = v693;
        if ( v693 < 0 )
        {
          v694 = 1375LL;
          goto LABEL_911;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v738);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      }
      if ( (unsigned int)dword_1804C6188 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1804C6188, 0x400000000000LL) )
        {
          v760[0] = 0x2000000LL;
          v749 = v2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
            v696,
            byte_18046B931,
            v697,
            v698,
            (__int64)&v749,
            (__int64)v760);
        }
      }
      v699 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v688 + 48LL))(*v688, v2);
      v690 = v699;
      if ( v699 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x567,
          (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          (const char *)(unsigned int)v699);
        return v690;
      }
    }
  }
  return 0LL;
}
