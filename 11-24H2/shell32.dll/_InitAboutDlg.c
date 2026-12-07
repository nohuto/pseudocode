/*
 * XREFs of ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z
 *     ?_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z
 *     ?RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

void __fastcall _InitAboutDlg(HWND a1, struct ABOUT_PARAMS *a2)
{
  HWND v3; // rsi
  PropSheetAccAnnotation *v4; // rax
  WCHAR v5; // ax
  WCHAR *i; // rbx
  const WCHAR *v7; // rax
  WCHAR *v8; // rbx
  const WCHAR *v9; // r8
  HWND DlgItem; // rax
  HWND v11; // rax
  const WCHAR *v12; // rax
  WCHAR *v13; // rbx
  const WCHAR *v14; // rax
  WCHAR *v15; // rbx
  unsigned __int16 *v16; // rbx
  int StringAndRealloc; // eax
  int v18; // edi
  int v19; // ebx
  HLOCAL v20; // rax
  signed int v21; // r14d
  void *v22; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v24; // rax
  void *v25; // r12
  HANDLE v26; // rax
  NTSTATUS v27; // eax
  NTSTATUS v28; // eax
  UINT v29; // r10d
  NTSTATUS v30; // eax
  UINT v31; // r9d
  UINT v32; // r10d
  NTSTATUS v33; // eax
  UINT v34; // r10d
  NTSTATUS v35; // eax
  size_t v36; // rdx
  NTSTATUS v37; // eax
  UINT v38; // r10d
  NTSTATUS v39; // eax
  UINT v40; // r10d
  NTSTATUS v41; // eax
  UINT v42; // esi
  HANDLE v43; // rax
  LPVOID v44; // rax
  UINT v45; // r11d
  int v46; // eax
  UINT *v47; // r9
  UINT v48; // r10d
  _DWORD *v49; // rax
  NTSTATUS v50; // eax
  UINT v51; // r11d
  UINT *v52; // r9
  UINT v53; // r10d
  UINT v54; // edx
  ULONGLONG v55; // r9
  int v56; // r10d
  _DWORD *v57; // r9
  UINT v58; // r10d
  void *v59; // rsi
  HANDLE v60; // rax
  void *v61; // rsi
  HANDLE v62; // rax
  HANDLE v63; // rax
  HANDLE v64; // rax
  _OWORD *v65; // r15
  HANDLE v66; // rax
  _OWORD *v67; // r12
  HANDLE v68; // rax
  _QWORD *v69; // rax
  UINT v70; // r10d
  NTSTATUS v71; // eax
  UINT v72; // r10d
  int v73; // r11d
  NTSTATUS v74; // eax
  UINT v75; // r10d
  int v76; // r11d
  NTSTATUS v77; // eax
  int v78; // r11d
  UINT v79; // esi
  HANDLE v80; // rax
  LPVOID v81; // rsi
  ULONGLONG v82; // r9
  UINT v83; // esi
  NTSTATUS v84; // eax
  UINT v85; // r11d
  UINT *v86; // r9
  UINT v87; // esi
  UINT v88; // edx
  ULONGLONG v89; // r9
  unsigned int *v90; // r9
  unsigned int v91; // r10d
  NTSTATUS v92; // eax
  size_t v93; // rdx
  UINT v94; // r11d
  UINT *v95; // r9
  UINT v96; // r10d
  UINT v97; // edx
  ULONGLONG v98; // r9
  int v99; // r10d
  _DWORD *v100; // r9
  ULONGLONG *v101; // rax
  ULONGLONG v102; // rcx
  UINT v103; // esi
  UINT v104; // r11d
  NTSTATUS v105; // eax
  UINT *v106; // r9
  UINT v107; // edx
  ULONGLONG v108; // r9
  _DWORD *v109; // r9
  __int64 v110; // r10
  void *v111; // rcx
  NTSTATUS v112; // eax
  UINT v113; // r10d
  UINT v114; // r11d
  UINT *v115; // r9
  UINT v116; // r10d
  UINT v117; // edx
  ULONGLONG v118; // r9
  int v119; // r10d
  UINT *v120; // r9
  _DWORD *v121; // rax
  unsigned int *v122; // r13
  UINT v123; // r10d
  UINT *v124; // r9
  UINT v125; // r10d
  UINT v126; // edx
  ULONGLONG v127; // r9
  int v128; // r10d
  UINT *v129; // r9
  UINT *v130; // rax
  UINT v131; // ecx
  UINT v132; // r9d
  UINT v133; // r10d
  UINT v134; // r10d
  UINT v135; // r10d
  UINT v136; // r10d
  unsigned __int8 *v137; // rsi
  UINT v138; // r9d
  void *v139; // r10
  NTSTATUS v140; // r14d
  UINT v141; // ecx
  UINT v142; // esi
  HANDLE v143; // rax
  unsigned __int8 *v144; // rax
  NTSTATUS v145; // eax
  unsigned int v146; // r9d
  size_t v147; // rcx
  size_t v148; // rcx
  NTSTATUS v149; // eax
  HANDLE v150; // rax
  unsigned __int64 v151; // r14
  unsigned __int8 v152; // al
  unsigned __int64 v153; // rcx
  ULONGLONG v154; // r11
  unsigned int v155; // r14d
  UINT v156; // r9d
  unsigned __int8 *v157; // r8
  size_t v158; // rcx
  signed int v159; // r10d
  char v160; // r11
  unsigned int v161; // eax
  UINT v162; // edx
  int v163; // r9d
  UINT v164; // ecx
  unsigned int v165; // edi
  unsigned int v166; // ebx
  unsigned int v167; // r9d
  unsigned int v168; // r13d
  char v169; // dl
  unsigned __int8 *v170; // rdx
  UINT v171; // edi
  int v172; // r13d
  int v173; // r15d
  char *v174; // rax
  unsigned int v175; // esi
  int v176; // r11d
  int v177; // r10d
  int v178; // r9d
  int v179; // r14d
  int v180; // r9d
  int v181; // r14d
  int v182; // r9d
  unsigned int v183; // r14d
  int v184; // r9d
  int v185; // r14d
  int v186; // r9d
  int v187; // r14d
  int v188; // r9d
  int v189; // r14d
  unsigned int v190; // r9d
  unsigned int v191; // r14d
  int v192; // r9d
  int v193; // r14d
  int v194; // r9d
  int v195; // r14d
  int v196; // r9d
  int v197; // r14d
  int v198; // r9d
  int v199; // r14d
  unsigned int v200; // r9d
  int v201; // r14d
  int v202; // r9d
  _BYTE *v203; // rdi
  unsigned int v204; // r8d
  unsigned int v205; // r8d
  HANDLE v206; // rax
  LPVOID v207; // rcx
  size_t v208; // rax
  signed int v209; // r14d
  size_t v210; // r14
  HANDLE v211; // rax
  void *v212; // rax
  HANDLE v213; // rax
  LPVOID v214; // rax
  size_t v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  unsigned int *v220; // rax
  HANDLE v221; // rax
  _QWORD *v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  UINT v227; // edx
  UINT v228; // ecx
  NTSTATUS v229; // r14d
  _OWORD *v230; // rcx
  HANDLE v231; // rax
  LPVOID v232; // rax
  size_t v233; // rdx
  UINT v234; // esi
  HANDLE v235; // rax
  _DWORD *v236; // rax
  void *v237; // rsi
  void *v238; // rcx
  void *v239; // rax
  ULONGLONG v240; // rcx
  ULONGLONG v241; // rcx
  HANDLE v242; // rax
  NTSTATUS v243; // eax
  void *v244; // r9
  unsigned __int8 *v245; // r10
  UINT v246; // ecx
  void *v247; // r9
  _DWORD *v248; // rcx
  int v249; // r10d
  int v250; // r10d
  void *v251; // r9
  _DWORD *v252; // rcx
  unsigned int v253; // r10d
  int v254; // r10d
  void *v255; // r9
  UINT v256; // ecx
  void *v257; // r9
  UINT v258; // r11d
  UINT v259; // r10d
  HANDLE v260; // rax
  void *v261; // rsi
  HANDLE v262; // rax
  void *v263; // rsi
  HANDLE v264; // rax
  void *v265; // rsi
  HANDLE v266; // rax
  HANDLE v267; // rax
  void *v268; // rsi
  HANDLE v269; // rax
  void *v270; // rsi
  HANDLE v271; // rax
  _QWORD *v272; // rsi
  void *v273; // r13
  HANDLE v274; // rax
  void *v275; // r13
  HANDLE v276; // rax
  void *v277; // r13
  HANDLE v278; // rax
  HANDLE v279; // rax
  void *v280; // rsi
  HANDLE v281; // rax
  UINT v282; // esi
  HANDLE v283; // rax
  LPVOID v284; // rax
  ULONGLONG v285; // r10
  signed int v286; // eax
  FARPROC v287; // rax
  int v288; // eax
  UINT v289; // r9d
  size_t v290; // rsi
  NTSTATUS v291; // r14d
  _QWORD *v292; // rax
  int v293; // r9d
  int v294; // r9d
  int v295; // r9d
  ULONGLONG v296; // r11
  UINT v297; // r11d
  int v298; // r9d
  int v299; // r9d
  UINT v300; // r10d
  int v301; // r9d
  int v302; // r10d
  int v303; // r11d
  HANDLE v304; // rax
  _DWORD *v305; // rax
  _DWORD *v306; // rcx
  const void *v307; // rsi
  HANDLE v308; // rax
  void *v309; // rcx
  void *v310; // rsi
  _QWORD *v311; // rax
  HANDLE v312; // rax
  HANDLE v313; // rax
  HANDLE v314; // rax
  HANDLE v315; // rax
  unsigned int *v316; // r9
  HANDLE v317; // rax
  void *v318; // rcx
  unsigned __int8 *v319; // rax
  unsigned int v320; // r14d
  HANDLE v321; // rax
  void *v322; // rcx
  HANDLE v323; // rax
  HANDLE v324; // rax
  HANDLE v325; // rax
  HANDLE v326; // rax
  char v327; // r14
  void *v328; // rdx
  DirectUI *v329; // r9
  unsigned __int8 *v330; // rax
  ULONGLONG v331; // r8
  int v332; // r11d
  int v333; // r14d
  void *v334; // r8
  char v335; // cl
  int v336; // r10d
  UINT v337; // ecx
  int v338; // r10d
  size_t v339; // rbx
  int v340; // edi
  UINT v341; // r14d
  unsigned int v342; // r10d
  unsigned int v343; // r9d
  size_t v344; // rax
  char v345; // cl
  unsigned int v346; // esi
  int v347; // r12d
  _BYTE *v348; // r15
  UINT v349; // ebx
  unsigned __int8 *v350; // rcx
  char *v351; // r13
  int v352; // r9d
  int v353; // r11d
  int v354; // r14d
  int v355; // r10d
  int v356; // eax
  unsigned int v357; // r10d
  unsigned int v358; // r8d
  int v359; // r14d
  unsigned int v360; // r8d
  UINT v361; // r14d
  int v362; // r8d
  unsigned int v363; // r14d
  int v364; // r8d
  UINT v365; // r14d
  int v366; // r8d
  unsigned int v367; // r14d
  int v368; // r8d
  UINT v369; // r14d
  unsigned int v370; // esi
  int v371; // r14d
  int v372; // esi
  UINT v373; // r14d
  int v374; // esi
  unsigned int v375; // r8d
  int v376; // esi
  UINT v377; // r8d
  int v378; // esi
  unsigned int v379; // r8d
  UINT v380; // esi
  int v381; // eax
  int v382; // r14d
  ULONGLONG k; // rax
  NTSTATUS v384; // r14d
  ULONGLONG v385; // r9
  void *v386; // r10
  ULONGLONG v387; // r9
  void *v388; // r10
  ULONGLONG v389; // r9
  void *v390; // r10
  const void *v391; // rsi
  ULONGLONG v392; // r9
  void *v393; // r10
  LPVOID v394; // r9
  ULONGLONG v395; // r10
  UINT *v396; // r9
  ULONGLONG v397; // r10
  UINT v398; // r11d
  UINT v399; // edx
  ULONGLONG v400; // r9
  UINT v401; // ecx
  HANDLE v402; // rax
  void *v403; // r9
  int v404; // r9d
  ULONGLONG v405; // r10
  signed int *v406; // r14
  LPVOID v407; // rcx
  int v408; // r9d
  ULONGLONG v409; // r11
  unsigned int v410; // r10d
  int v411; // r9d
  int v412; // r9d
  ULONGLONG v413; // r11
  LPVOID *v414; // rax
  LPVOID v415; // rcx
  unsigned int v416; // r9d
  unsigned int v417; // r10d
  int v418; // r9d
  int v419; // r9d
  ULONGLONG v420; // r11
  _DWORD *v421; // rax
  LPVOID v422; // rcx
  ULONGLONG v423; // r13
  NTSTATUS v424; // eax
  unsigned int v425; // r10d
  unsigned int v426; // r9d
  unsigned int *v427; // rcx
  unsigned int v428; // r9d
  unsigned int v429; // esi
  int v430; // r9d
  int v431; // r9d
  UINT *v432; // rax
  unsigned int *v433; // rcx
  unsigned int v434; // r9d
  unsigned int v435; // esi
  int v436; // r9d
  int v437; // r9d
  size_t v438; // r10
  const void *v439; // r11
  int *v440; // rax
  void *v441; // rsi
  HANDLE v442; // rax
  void *v443; // rbx
  HANDLE v444; // rax
  HANDLE v445; // rax
  HANDLE v446; // rax
  NTSTATUS v447; // eax
  UINT *v448; // r9
  UINT v449; // r10d
  _DWORD *v450; // rax
  UINT v451; // r9d
  unsigned int *v452; // r13
  UINT v453; // r10d
  UINT *v454; // r10
  UINT v455; // r11d
  UINT v456; // edx
  ULONGLONG v457; // r10
  int v458; // r11d
  _DWORD *v459; // r10
  UINT v460; // r9d
  UINT v461; // r10d
  UINT *v462; // r10
  UINT v463; // r11d
  UINT v464; // edx
  ULONGLONG v465; // r10
  int v466; // r11d
  UINT *v467; // r10
  UINT v468; // r9d
  UINT v469; // r10d
  UINT *v470; // r10
  UINT v471; // r11d
  UINT v472; // edx
  ULONGLONG v473; // r10
  int v474; // r11d
  _DWORD *v475; // r10
  _QWORD *v476; // rax
  unsigned __int8 *v477; // rcx
  UINT v478; // ecx
  UINT v479; // r9d
  NTSTATUS v480; // esi
  UINT v481; // r9d
  UINT v482; // ecx
  UINT v483; // esi
  HANDLE v484; // rax
  _DWORD *v485; // rax
  NTSTATUS v486; // eax
  unsigned int v487; // r10d
  ULONGLONG v488; // rcx
  ULONGLONG v489; // rcx
  NTSTATUS v490; // eax
  ULONGLONG v491; // r9
  HANDLE v492; // rax
  int v493; // esi
  unsigned __int8 *v494; // rsi
  unsigned __int8 v495; // al
  unsigned __int64 v496; // rcx
  size_t v497; // rcx
  unsigned int v498; // r8d
  UINT v499; // r9d
  unsigned __int8 *v500; // r10
  int v501; // r11d
  int v502; // r9d
  char v503; // r8
  unsigned int v504; // r14d
  int v505; // edx
  UINT v506; // ecx
  int v507; // edi
  unsigned int v508; // r9d
  unsigned int v509; // ebx
  signed int v510; // edx
  _BYTE *v511; // rax
  unsigned int v512; // r13d
  char v513; // cl
  ULONGLONG v514; // rsi
  _BYTE *v515; // r14
  UINT v516; // edi
  unsigned __int8 *v517; // rdx
  int v518; // r13d
  int v519; // r15d
  unsigned int v520; // esi
  char *v521; // rax
  int v522; // r11d
  int v523; // r10d
  int v524; // r9d
  int v525; // r8d
  int v526; // r9d
  int v527; // r8d
  int v528; // r9d
  unsigned int v529; // r8d
  int v530; // r9d
  int v531; // r8d
  int v532; // r9d
  int v533; // r8d
  UINT v534; // r9d
  int v535; // r8d
  unsigned int v536; // r9d
  unsigned int v537; // r8d
  int v538; // r9d
  int v539; // r8d
  int v540; // r9d
  int v541; // r8d
  int v542; // r9d
  int v543; // r8d
  int v544; // r9d
  int v545; // r8d
  unsigned int v546; // r9d
  int v547; // r8d
  int v548; // ecx
  unsigned int v549; // r8d
  unsigned int v550; // r9d
  unsigned int v551; // edx
  unsigned int v552; // r8d
  int v553; // r9d
  int v554; // ecx
  HANDLE v555; // rax
  LPVOID v556; // rbx
  size_t v557; // rax
  signed int v558; // esi
  size_t v559; // rsi
  size_t v560; // rbx
  HANDLE v561; // rax
  void *v562; // rax
  void *v563; // rbx
  size_t v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  ULONGLONG v569; // rax
  HANDLE v570; // rax
  ULONGLONG v571; // rax
  HANDLE v572; // rax
  HANDLE v573; // rax
  HANDLE v574; // rax
  HANDLE v575; // rax
  ULONGLONG v576; // rbx
  UINT v577; // edx
  UINT v578; // ecx
  NTSTATUS v579; // esi
  HANDLE v580; // rax
  _OWORD *v581; // rax
  HANDLE v582; // rax
  LPVOID v583; // rax
  size_t v584; // rdx
  UINT v585; // ebx
  HANDLE v586; // rax
  _DWORD *v587; // rax
  void *v588; // rbx
  void *v589; // rcx
  void *v590; // rax
  ULONGLONG v591; // rcx
  ULONGLONG v592; // rcx
  HANDLE v593; // rax
  NTSTATUS v594; // eax
  void *v595; // r9
  UINT v596; // ecx
  void *v597; // rbx
  HANDLE v598; // rax
  void *v599; // rbx
  HANDLE v600; // rax
  void *v601; // rbx
  HANDLE v602; // rax
  void *v603; // rbx
  HANDLE v604; // rax
  HANDLE v605; // rax
  void *v606; // rbx
  HANDLE v607; // rax
  void *v608; // rbx
  HANDLE v609; // rax
  _QWORD *v610; // rbx
  void *v611; // rdi
  HANDLE v612; // rax
  void *v613; // rdi
  HANDLE v614; // rax
  void *v615; // rdi
  HANDLE v616; // rax
  HANDLE v617; // rax
  void *v618; // rbx
  HANDLE v619; // rax
  _DWORD *v620; // rbx
  unsigned int v621; // r9d
  ULONGLONG v622; // r10
  int *v623; // rax
  NTSTATUS v624; // eax
  int v625; // r9d
  void *v626; // r9
  void *v627; // r10
  void *v628; // rsi
  UINT *v629; // rcx
  int v630; // r10d
  UINT v631; // ebx
  int v632; // r10d
  void *v633; // r9
  unsigned int *v634; // rcx
  unsigned int v635; // r10d
  unsigned int v636; // ebx
  int v637; // r10d
  void *v638; // r9
  UINT v639; // ecx
  UINT v640; // r10d
  void *v641; // r9
  UINT v642; // ebx
  HANDLE v643; // rax
  LPVOID v644; // rax
  ULONGLONG v645; // r10
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v648; // eax
  UINT v649; // r9d
  ULONGLONG v650; // rbx
  NTSTATUS v651; // esi
  int v652; // r9d
  int v653; // r9d
  int v654; // r9d
  ULONGLONG v655; // r11
  UINT v656; // r11d
  int v657; // r9d
  int v658; // r9d
  UINT v659; // r10d
  int v660; // r9d
  int v661; // r10d
  int v662; // r11d
  HANDLE v663; // rax
  _QWORD *v664; // rax
  _QWORD *v665; // rbx
  HANDLE v666; // rax
  void *v667; // rax
  HANDLE v668; // rax
  HANDLE v669; // rax
  HANDLE v670; // rax
  HANDLE v671; // rax
  _QWORD *v672; // rbx
  unsigned int *v673; // r9
  void *v674; // rbx
  ULONGLONG v675; // rax
  HANDLE v676; // rax
  void *v677; // rcx
  unsigned __int8 *v678; // rcx
  unsigned int v679; // esi
  HANDLE v680; // rax
  void *v681; // rcx
  HANDLE v682; // rax
  HANDLE v683; // rax
  HANDLE v684; // rax
  HANDLE v685; // rax
  ULONGLONG v686; // rsi
  char v687; // bl
  void *v688; // rdx
  unsigned __int8 *v689; // r9
  ULONGLONG v690; // rax
  unsigned __int8 *v691; // r11
  int v692; // r10d
  UINT v693; // ecx
  UINT v694; // ebx
  void *v695; // rax
  void *v696; // r8
  int v697; // esi
  _BYTE *v698; // r14
  unsigned int v699; // esi
  UINT v700; // r9d
  UINT v701; // edi
  signed int v702; // ecx
  UINT v703; // ebx
  char v704; // al
  int v705; // r14d
  _BYTE *v706; // r15
  char *v707; // r13
  unsigned int v708; // r12d
  UINT v709; // r9d
  unsigned __int8 *v710; // rcx
  unsigned int v711; // r11d
  int v712; // esi
  int v713; // r10d
  int v714; // eax
  UINT v715; // r10d
  int v716; // r8d
  int v717; // esi
  unsigned int v718; // r8d
  UINT v719; // esi
  int v720; // r8d
  unsigned int v721; // esi
  int v722; // r8d
  UINT v723; // esi
  int v724; // r8d
  unsigned int v725; // esi
  int v726; // r8d
  UINT v727; // esi
  unsigned int v728; // ebx
  int v729; // esi
  int v730; // ebx
  UINT v731; // esi
  int v732; // ebx
  int v733; // r8d
  int v734; // ebx
  UINT v735; // r8d
  int v736; // ebx
  unsigned int v737; // r8d
  UINT v738; // ebx
  int v739; // esi
  UINT v740; // eax
  ULONGLONG j; // rax
  void *v742; // r10
  NTSTATUS v743; // eax
  NTSTATUS v744; // esi
  void *v745; // r9
  void *v746; // r10
  void *v747; // r9
  void *v748; // r10
  NTSTATUS v749; // eax
  void *v750; // r9
  void *v751; // r10
  LPVOID v752; // r9
  ULONGLONG v753; // r10
  UINT *v754; // r9
  ULONGLONG v755; // r10
  UINT v756; // r11d
  UINT v757; // edx
  ULONGLONG v758; // r9
  HANDLE v759; // rax
  size_t v760; // rdi
  void *v761; // rcx
  int v762; // eax
  void *v763; // rbx
  HWND v764; // rax
  HWND v765; // rax
  DWORD *pcbData; // [rsp+28h] [rbp-D8h]
  int v767; // [rsp+40h] [rbp-C0h]
  unsigned int v768; // [rsp+40h] [rbp-C0h]
  unsigned int v769; // [rsp+40h] [rbp-C0h]
  UINT uAddend; // [rsp+44h] [rbp-BCh] BYREF
  UINT uAugend; // [rsp+48h] [rbp-B8h] BYREF
  UINT v772; // [rsp+4Ch] [rbp-B4h] BYREF
  size_t ullAugend; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v774; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v775; // [rsp+60h] [rbp-A0h]
  LPVOID v776; // [rsp+68h] [rbp-98h]
  UINT puResult[2]; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v778; // [rsp+78h] [rbp-88h]
  unsigned __int8 *v779; // [rsp+80h] [rbp-80h]
  _DWORD *pullResult_4; // [rsp+88h] [rbp-78h] BYREF
  int v781; // [rsp+90h] [rbp-70h]
  ULONGLONG v782; // [rsp+98h] [rbp-68h] BYREF
  UINT v783[4]; // [rsp+A0h] [rbp-60h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-50h] BYREF
  ULONGLONG v785; // [rsp+B8h] [rbp-48h] BYREF
  _OWORD *v786; // [rsp+C0h] [rbp-40h]
  ULONGLONG dwBytes; // [rsp+C8h] [rbp-38h] BYREF
  ULONGLONG v788; // [rsp+D0h] [rbp-30h] BYREF
  ULONGLONG v789; // [rsp+D8h] [rbp-28h] BYREF
  UINT v790; // [rsp+E0h] [rbp-20h] BYREF
  UINT v791[2]; // [rsp+E8h] [rbp-18h] BYREF
  UINT v792; // [rsp+F0h] [rbp-10h]
  UINT v793[4]; // [rsp+F8h] [rbp-8h] BYREF
  ULONGLONG ullAddend; // [rsp+108h] [rbp+8h]
  ULONGLONG v795; // [rsp+110h] [rbp+10h] BYREF
  ULONGLONG Size; // [rsp+118h] [rbp+18h] BYREF
  ULONGLONG v797; // [rsp+120h] [rbp+20h] BYREF
  UINT v798; // [rsp+128h] [rbp+28h]
  int v799; // [rsp+12Ch] [rbp+2Ch]
  UINT v800; // [rsp+130h] [rbp+30h] BYREF
  UINT v801; // [rsp+134h] [rbp+34h] BYREF
  LPVOID lpMem[2]; // [rsp+138h] [rbp+38h]
  LPCWSTR lpString; // [rsp+148h] [rbp+48h] BYREF
  ULONGLONG v804; // [rsp+150h] [rbp+50h] BYREF
  UINT v805; // [rsp+158h] [rbp+58h] BYREF
  UINT v806; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned __int16 *v807; // [rsp+160h] [rbp+60h] BYREF
  UINT v808; // [rsp+168h] [rbp+68h]
  int v809; // [rsp+16Ch] [rbp+6Ch]
  UINT v810; // [rsp+170h] [rbp+70h] BYREF
  UINT v811; // [rsp+174h] [rbp+74h]
  int v812; // [rsp+178h] [rbp+78h]
  UINT v813; // [rsp+17Ch] [rbp+7Ch] BYREF
  ULONGLONG v814[2]; // [rsp+180h] [rbp+80h]
  int *v815; // [rsp+190h] [rbp+90h] BYREF
  HMODULE phModule; // [rsp+198h] [rbp+98h] BYREF
  void *v817; // [rsp+1A0h] [rbp+A0h]
  HWND v818; // [rsp+1A8h] [rbp+A8h]
  HMODULE hModule; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v820; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v821; // [rsp+1C8h] [rbp+C8h]
  __int128 v822; // [rsp+1D8h] [rbp+D8h] BYREF
  __int128 v823; // [rsp+1E8h] [rbp+E8h]
  DWORD v824; // [rsp+210h] [rbp+110h] BYREF
  HKEY phkResult; // [rsp+218h] [rbp+118h] BYREF
  ULONGLONG v826; // [rsp+220h] [rbp+120h] BYREF
  ULONGLONG v827; // [rsp+228h] [rbp+128h] BYREF
  LPVOID v828; // [rsp+230h] [rbp+130h]
  int pvData; // [rsp+238h] [rbp+138h] BYREF
  int v830; // [rsp+23Ch] [rbp+13Ch]
  __int16 v831; // [rsp+240h] [rbp+140h] BYREF
  WCHAR Buffer[31]; // [rsp+242h] [rbp+142h] BYREF
  WCHAR v833[200]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR v834[64]; // [rsp+410h] [rbp+310h] BYREF
  WCHAR String[512]; // [rsp+490h] [rbp+390h] BYREF

  v818 = a1;
  phkResult = 0LL;
  v824 = 0;
  v3 = a1;
  *((_DWORD *)a2 + 6) = GetDpiForWindow(a1);
  _UpdateLineVisibility(v3, a2);
  _ApplyLayout(v3, a2);
  v4 = (PropSheetAccAnnotation *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *(_QWORD *)v4 = 0LL;
    *((_QWORD *)v4 + 1) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  *((_QWORD *)a2 + 8) = v4;
  if ( v4 )
  {
    PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(v4, v3);
  }
  StringCchCopyW((char *)v833, 200LL, *((char **)a2 + 1));
  v5 = v833[0];
  for ( i = v833; ; v5 = *i )
  {
    if ( !v5 )
    {
      if ( GetWindowTextW(v3, String, 512) )
      {
        StringCchPrintfW(v834, 64LL, String, v833);
        SetWindowTextW(v3, v834);
      }
      goto LABEL_12;
    }
    if ( v5 == 35 )
    {
      break;
    }
    ++i;
  }
  *i = 0;
  SetWindowTextW(v3, v833);
  if ( i[1] )
  {
    SetDlgItemTextW(v3, 13568, i + 1);
    goto LABEL_14;
  }
LABEL_12:
  v7 = (const WCHAR *)BrandingFormatString((__int64)L"%MICROSOFT_COMPANYNAME% %WINDOWS_GENERIC%");
  v8 = (WCHAR *)v7;
  if ( v7 )
  {
    SetDlgItemTextW(v3, 13568, v7);
    GlobalFree(v8);
  }
LABEL_14:
  v9 = (const WCHAR *)*((_QWORD *)a2 + 2);
  if ( v9 && *v9 )
  {
    SetDlgItemTextW(v3, 13581, v9);
  }
  else
  {
    DlgItem = GetDlgItem(v3, 13581);
    ShowWindow(DlgItem, 0);
  }
  SendDlgItemMessageW(v3, 12297, 0x170u, *(_QWORD *)a2, 0LL);
  if ( !*(_QWORD *)a2 )
  {
    v11 = GetDlgItem(v3, 12297);
    ShowWindow(v11, 0);
  }
  v12 = (const WCHAR *)BrandingFormatString((__int64)L"%WINDOWS_COPYRIGHT%");
  v13 = (WCHAR *)v12;
  if ( v12 )
  {
    SetDlgItemTextW(v3, 13578, v12);
    GlobalFree(v13);
  }
  GetDlgItemTextW(v3, 13587, String, 512);
  v14 = (const WCHAR *)BrandingFormatString((__int64)String);
  v15 = (WCHAR *)v14;
  if ( v14 )
  {
    SetDlgItemTextW(v3, 13587, v14);
    GlobalFree(v15);
  }
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x20019u, &phkResult) )
  {
    v824 = 256;
    lpString = (LPCWSTR)LocalAlloc(0x40u, 0x100uLL);
    if ( !lpString )
    {
LABEL_960:
      RegCloseKey(phkResult);
      goto LABEL_961;
    }
    pvData = 0;
    if ( LoadStringW(g_hinst, 0x3Cu, String, 512) )
    {
      RegGetStringAndRealloc(phkResult, L"DisplayVersion", (unsigned __int16 **)&lpString, &v824);
      v807 = (unsigned __int16 *)LocalAlloc(0x40u, 0x100uLL);
      v16 = v807;
      if ( v807 )
      {
        RegGetStringAndRealloc(phkResult, L"CurrentBuild", &v807, &v824);
        v16 = v807;
      }
      SHQueryValueExW(phkResult, L"UBR", 0LL, 0LL, &pvData, &v824);
      v831 = 0;
      if ( GetSystemMetrics(22) )
      {
        v831 = 32;
        LoadStringW(g_hinst, 0x3Du, Buffer, 31);
      }
      LODWORD(pcbData) = pvData;
      StringCchPrintfW(v833, 200LL, String, lpString, v16, pcbData, &v831);
      SetDlgItemTextW(v3, 13579, v833);
      LocalFree(v16);
    }
    if ( !(unsigned int)RegGetStringAndRealloc(phkResult, L"RegisteredOwner", (unsigned __int16 **)&lpString, &v824) )
    {
      SetDlgItemTextW(v3, 13575, lpString);
    }
    StringAndRealloc = RegGetStringAndRealloc(
                         phkResult,
                         L"RegisteredOrganization",
                         (unsigned __int16 **)&lpString,
                         &v824);
    v807 = (unsigned __int16 *)lpString;
    if ( !StringAndRealloc )
    {
      SetDlgItemTextW(v3, 13576, lpString);
    }
    v830 = 0;
    v815 = 0LL;
    v18 = 0;
    v799 = 0;
    v19 = 0;
    v809 = 0;
    v804 = 0LL;
    v812 = 0;
    v20 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((HLOCAL *)&v804, v20);
    v817 = (void *)v804;
    if ( !v804 )
    {
      v21 = -2147024882;
      goto LABEL_937;
    }
    v772 = 0;
    v22 = 0LL;
    *(_OWORD *)v783 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    ProcessHeap = GetProcessHeap();
    v24 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v790 = -1;
    v25 = v24;
    v786 = v24;
    v798 = 56;
    v21 = -1073741801;
    if ( !v24 )
    {
      v25 = 0LL;
LABEL_86:
      v767 = v21;
      goto LABEL_87;
    }
    *v24 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v24[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v24[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v24[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v24[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v24[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v24[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v24[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v24[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v24[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v26 = GetProcessHeap();
    v789 = (ULONGLONG)HeapAlloc(v26, 8u, 8uLL);
    v22 = (void *)v789;
    if ( !v789 )
    {
      v767 = -1073741801;
      v22 = 0LL;
      v789 = 0LL;
      uAddend = 0;
      goto LABEL_87;
    }
    *(_QWORD *)v789 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    uAddend = 8;
    v788 = __rdtsc();
    uAugend = 0;
    puResult[0] = 0;
    v27 = RtlUIntAdd(4u, 4u, puResult);
    v767 = v27;
    v21 = v27;
    if ( v27 < 0 )
    {
      goto LABEL_87;
    }
    v28 = RtlUIntAdd(0, puResult[0], &uAugend);
    v21 = v28 | 0x10000000;
    v767 = v28 | 0x10000000;
    if ( v28 < 0 )
    {
      goto LABEL_87;
    }
    puResult[0] = 0;
    v767 = RtlUIntAdd(v29, 0xA0u, puResult);
    v21 = v767;
    if ( v767 < 0 )
    {
      goto LABEL_87;
    }
    v30 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
    v21 = v30 | 0x10000000;
    v767 = v30 | 0x10000000;
    if ( v30 < 0 )
    {
      goto LABEL_87;
    }
    puResult[0] = 0;
    v767 = RtlUIntAdd(v32, v31, puResult);
    v21 = v767;
    if ( v767 < 0 )
    {
      goto LABEL_87;
    }
    v33 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
    v21 = v33 | 0x10000000;
    v767 = v33 | 0x10000000;
    if ( v33 < 0 )
    {
      goto LABEL_87;
    }
    puResult[0] = 0;
    v767 = RtlUIntAdd(v34, v34 + 4, puResult);
    v21 = v767;
    if ( v767 < 0 )
    {
      goto LABEL_87;
    }
    v35 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
    v21 = v35 | 0x10000000;
    v767 = v35 | 0x10000000;
    if ( v35 < 0 )
    {
      goto LABEL_87;
    }
    pcchLength = 0LL;
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v36, &pcchLength) < 0 )
    {
LABEL_139:
      v21 = -1073741762;
      goto LABEL_86;
    }
    puResult[0] = 0;
    v767 = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
    v21 = v767;
    if ( v767 < 0 )
    {
      goto LABEL_87;
    }
    v37 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
    v21 = v37 | 0x10000000;
    v767 = v37 | 0x10000000;
    if ( v37 < 0 )
    {
      goto LABEL_87;
    }
    puResult[0] = 0;
    v767 = RtlUIntAdd(v38, v38, puResult);
    v21 = v767;
    if ( v767 < 0 )
    {
      goto LABEL_87;
    }
    v39 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
    v21 = v39 | 0x10000000;
    v767 = v39 | 0x10000000;
    if ( v39 < 0 )
    {
      goto LABEL_87;
    }
    puResult[0] = 0;
    v767 = RtlUIntAdd(v40, v40, puResult);
    v21 = v767;
    if ( v767 < 0 )
    {
      goto LABEL_87;
    }
    v41 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
    v21 = v41 | 0x10000000;
    v767 = v41 | 0x10000000;
    if ( v41 < 0 )
    {
      goto LABEL_87;
    }
    v783[1] = uAugend;
    v42 = uAugend;
    v43 = GetProcessHeap();
    v44 = HeapAlloc(v43, 8u, v42);
    if ( !v44 )
    {
      v46 = -1073741801;
      goto LABEL_63;
    }
    *(_QWORD *)&v783[2] = v44;
    v783[0] = 0;
    LODWORD(pullResult_4) = 0;
    v779 = 0LL;
    pcchLength = *(_QWORD *)&v783[2];
    v767 = RtlULongLongAdd(*(ULONGLONG *)&v783[2], 4uLL, (ULONGLONG *)&pullResult_4);
    v21 = v767;
    if ( v767 < 0 )
    {
      goto LABEL_87;
    }
    if ( (unsigned __int64)(v47 + 2) > *(_QWORD *)&v783[2] + (unsigned __int64)v783[1] )
    {
      goto LABEL_560;
    }
    v49 = pullResult_4;
    *v47 = v48;
    *v49 = 0;
    v45 = ++v783[0];
    LODWORD(pullResult_4) = 0;
    v779 = 0LL;
    if ( !v25 )
    {
      goto LABEL_85;
    }
    if ( *(_QWORD *)&v783[2] )
    {
      v52 = *(UINT **)&v783[2];
      v53 = 0;
      pcchLength = *(_QWORD *)&v783[2];
      while ( v53 < v45 )
      {
        v54 = *v52;
        puResult[0] = 0;
        v767 = RtlUIntAdd(4u, v54, puResult);
        v21 = v767;
        if ( v767 < 0 )
        {
          goto LABEL_87;
        }
        v767 = RtlULongLongAdd(v55, puResult[0], &pcchLength);
        v21 = v767;
        if ( v767 < 0 )
        {
          goto LABEL_87;
        }
        v52 = (UINT *)pcchLength;
        v53 = v56 + 1;
      }
      v767 = RtlULongLongAdd((ULONGLONG)v52, 4uLL, (ULONGLONG *)&pullResult_4);
      v21 = v767;
      if ( v767 >= 0 )
      {
        if ( (unsigned __int64)(v57 + 41) > *(_QWORD *)&v783[2] + (unsigned __int64)v783[1] )
        {
          goto LABEL_560;
        }
        *v57 = 160;
        memcpy_0(pullResult_4, v25, 0xA0uLL);
        v51 = v783[0];
        goto LABEL_73;
      }
    }
    else
    {
      puResult[0] = 0;
      v767 = RtlUIntAdd(v48, 0xA0u, puResult);
      v21 = v767;
      if ( v767 < 0 )
      {
        goto LABEL_87;
      }
      v50 = RtlUIntAdd(v783[1], puResult[0], &v783[1]);
      v51 = v783[0];
      v21 = v50;
      v767 = v50;
      if ( v50 >= 0 )
      {
LABEL_73:
        v783[0] = ++v51;
        goto LABEL_83;
      }
    }
    if ( v21 < 0 )
    {
      goto LABEL_87;
    }
LABEL_83:
    v58 = uAddend;
    LODWORD(pullResult_4) = 0;
    v779 = 0LL;
    if ( v22 )
    {
      if ( !uAddend )
      {
        goto LABEL_85;
      }
    }
    else if ( uAddend )
    {
LABEL_85:
      v21 = -1073741811;
      goto LABEL_86;
    }
    if ( *(_QWORD *)&v783[2] )
    {
      v86 = *(UINT **)&v783[2];
      v87 = 0;
      pcchLength = *(_QWORD *)&v783[2];
      while ( v87 < v51 )
      {
        v88 = *v86;
        uAddend = 0;
        v767 = RtlUIntAdd(4u, v88, &uAddend);
        v21 = v767;
        if ( v767 < 0 )
        {
          goto LABEL_87;
        }
        v767 = RtlULongLongAdd(v89, uAddend, &pcchLength);
        v21 = v767;
        if ( v767 < 0 )
        {
          goto LABEL_87;
        }
        v86 = (UINT *)pcchLength;
        ++v87;
      }
      v767 = RtlULongLongAdd((ULONGLONG)v86, 4uLL, (ULONGLONG *)&pullResult_4);
      v21 = v767;
      if ( v767 >= 0 )
      {
        if ( (unsigned __int64)v90 + v91 + 4 > *(_QWORD *)&v783[2] + (unsigned __int64)v783[1] )
        {
          goto LABEL_560;
        }
        *v90 = v91;
        if ( v22 )
        {
          memcpy_0(pullResult_4, v22, v91);
        }
        v85 = v783[0];
        goto LABEL_113;
      }
    }
    else
    {
      uAddend = 0;
      v767 = RtlUIntAdd(4u, v58, &uAddend);
      v21 = v767;
      if ( v767 < 0 )
      {
        goto LABEL_87;
      }
      v84 = RtlUIntAdd(v783[1], uAddend, &v783[1]);
      v85 = v783[0];
      v21 = v84;
      v767 = v84;
      if ( v84 >= 0 )
      {
LABEL_113:
        v783[0] = ++v85;
LABEL_125:
        LODWORD(pullResult_4) = 0;
        v779 = 0LL;
        if ( !*(_QWORD *)&v783[2] )
        {
          uAddend = 0;
          v767 = RtlUIntAdd(4u, 8u, &uAddend);
          v21 = v767;
          if ( v767 < 0 )
          {
            goto LABEL_87;
          }
          v92 = RtlUIntAdd(v783[1], uAddend, &v783[1]);
          v94 = v783[0];
          v21 = v92;
          v767 = v92;
          if ( v92 >= 0 )
          {
            goto LABEL_128;
          }
LABEL_137:
          if ( v21 < 0 )
          {
            goto LABEL_87;
          }
LABEL_138:
          ullAugend = 0LL;
          if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v93, &ullAugend) < 0 )
          {
            goto LABEL_139;
          }
          v103 = 0;
          v767 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
          v21 = v767;
          if ( v767 >= 0 )
          {
            LODWORD(pullResult_4) = 0;
            v779 = 0LL;
            if ( 2 * (_DWORD)ullAugend )
            {
              if ( *(_QWORD *)&v783[2] )
              {
                v106 = *(UINT **)&v783[2];
                pcchLength = *(_QWORD *)&v783[2];
                while ( v103 < v104 )
                {
                  v107 = *v106;
                  uAddend = 0;
                  v767 = RtlUIntAdd(4u, v107, &uAddend);
                  v21 = v767;
                  if ( v767 < 0 )
                  {
                    goto LABEL_157;
                  }
                  v21 = RtlULongLongAdd(v108, uAddend, &pcchLength);
                  v767 = v21;
                  if ( v21 < 0 )
                  {
                    goto LABEL_157;
                  }
                  v106 = (UINT *)pcchLength;
                  ++v103;
                }
                v767 = RtlULongLongAdd((ULONGLONG)v106, 4uLL, (ULONGLONG *)&pullResult_4);
                v21 = v767;
                if ( v767 >= 0 )
                {
                  if ( (unsigned __int64)v109 + v110 + 4 <= *(_QWORD *)&v783[2] + (unsigned __int64)v783[1] )
                  {
                    v111 = pullResult_4;
                    *v109 = v110;
                    memcpy_0(v111, L"Security-SPP-AllowBrandingOverride", (unsigned int)v110);
                    v104 = ++v783[0];
                  }
                  else
                  {
                    v21 = -1073741789;
                    v767 = -1073741789;
                  }
                }
              }
              else
              {
                uAddend = 0;
                v767 = RtlUIntAdd(4u, 2 * ullAugend, &uAddend);
                v21 = v767;
                if ( v767 >= 0 )
                {
                  v105 = RtlUIntAdd(v783[1], uAddend, &v783[1]);
                  v104 = v783[0];
                  v21 = v105;
                  v767 = v105;
                  if ( v105 >= 0 )
                  {
                    v104 = v783[0] + 1;
                    v767 = 0;
                    ++v783[0];
                    v21 = 0;
                  }
                }
              }
            }
            else
            {
              v21 = -1073741811;
              v767 = -1073741811;
            }
          }
LABEL_157:
          if ( v21 < 0 )
          {
            goto LABEL_87;
          }
          LODWORD(pullResult_4) = 0;
          v779 = 0LL;
          if ( *(_QWORD *)&v783[2] )
          {
            v115 = *(UINT **)&v783[2];
            v116 = 0;
            pcchLength = *(_QWORD *)&v783[2];
            while ( v116 < v104 )
            {
              v117 = *v115;
              uAddend = 0;
              v767 = RtlUIntAdd(4u, v117, &uAddend);
              v21 = v767;
              if ( v767 < 0 )
              {
                goto LABEL_87;
              }
              v767 = RtlULongLongAdd(v118, uAddend, &pcchLength);
              v21 = v767;
              if ( v767 < 0 )
              {
                goto LABEL_87;
              }
              v115 = (UINT *)pcchLength;
              v116 = v119 + 1;
            }
            v767 = RtlULongLongAdd((ULONGLONG)v115, 4uLL, (ULONGLONG *)&pullResult_4);
            v21 = v767;
            if ( v767 >= 0 )
            {
              if ( (unsigned __int64)(v120 + 2) > *(_QWORD *)&v783[2] + (unsigned __int64)v783[1] )
              {
                goto LABEL_182;
              }
              v121 = pullResult_4;
              *v120 = v113;
              *v121 = 0;
              v114 = v783[0];
              goto LABEL_161;
            }
          }
          else
          {
            uAddend = 0;
            v767 = RtlUIntAdd(4u, 4u, &uAddend);
            v21 = v767;
            if ( v767 < 0 )
            {
              goto LABEL_87;
            }
            v112 = RtlUIntAdd(v783[1], uAddend, &v783[1]);
            v114 = v783[0];
            v21 = v112;
            v767 = v112;
            if ( v112 >= 0 )
            {
LABEL_161:
              v783[0] = ++v114;
LABEL_171:
              LODWORD(pullResult_4) = 0;
              v779 = 0LL;
              if ( !*(_QWORD *)&v783[2] )
              {
                v122 = 0LL;
                uAddend = 0;
                v767 = RtlUIntAdd(v113, v113, &uAddend);
                v21 = v767;
                if ( v767 < 0 )
                {
                  goto LABEL_87;
                }
                v767 = RtlUIntAdd(v783[1], uAddend, &v783[1]);
                v21 = v767;
                if ( v767 >= 0 )
                {
                  ++v783[0];
                  goto LABEL_186;
                }
LABEL_185:
                if ( v21 < 0 )
                {
                  goto LABEL_87;
                }
LABEL_186:
                uAddend = 0;
                v767 = RtlUIntAdd(v123, v123, &uAddend);
                v21 = v767;
                if ( v767 < 0 )
                {
                  goto LABEL_87;
                }
                uAugend = uAddend;
                uAddend = 0;
                v767 = RtlUIntAdd(v131, 8u, &uAddend);
                v21 = v767;
                if ( v767 < 0 )
                {
                  goto LABEL_87;
                }
                v767 = RtlUIntAdd(v132, uAddend, &uAugend);
                v21 = v767;
                if ( v767 < 0 )
                {
                  goto LABEL_198;
                }
                uAddend = 0;
                v767 = RtlUIntAdd(v133, v133, &uAddend);
                v21 = v767;
                if ( v767 < 0 )
                {
                  goto LABEL_87;
                }
                v767 = RtlUIntAdd(uAugend, uAddend, &uAugend);
                v21 = v767;
                if ( v767 < 0 )
                {
                  goto LABEL_198;
                }
                uAddend = 0;
                v767 = RtlUIntAdd(v134, v134, &uAddend);
                v21 = v767;
                if ( v767 < 0 )
                {
                  goto LABEL_87;
                }
                v767 = RtlUIntAdd(uAugend, uAddend, &uAugend);
                v21 = v767;
                if ( v767 < 0 )
                {
                  goto LABEL_198;
                }
                uAddend = 0;
                v767 = RtlUIntAdd(v135, v135, &uAddend);
                v21 = v767;
                if ( v767 < 0 )
                {
                  goto LABEL_87;
                }
                v767 = RtlUIntAdd(uAugend, uAddend, &uAugend);
                v21 = v767;
                if ( v767 < 0 )
                {
                  goto LABEL_198;
                }
                uAddend = 0;
                v767 = RtlUIntAdd(v136, v136, &uAddend);
                v21 = v767;
                if ( v767 < 0 )
                {
                  goto LABEL_87;
                }
                v767 = RtlUIntAdd(uAugend, uAddend, &uAugend);
                v21 = v767;
                if ( v767 < 0 )
                {
LABEL_198:
                  if ( v21 < 0 )
                  {
                    goto LABEL_87;
                  }
                }
                else
                {
                  v772 = uAugend;
                }
                v774 = 0LL;
                v776 = 0LL;
                v137 = 0LL;
                v781 = 0;
                v795 = 0LL;
                puResult[0] = 0;
                v778 = 0LL;
                v782 = 0LL;
                v827 = 0LL;
                dwBytes = __rdtsc();
                v800 = 8;
                v140 = RtlUIntAdd(8u, v783[1], &v800);
                if ( v140 < 0 )
                {
LABEL_210:
                  v21 = v140 | 0x10000000;
                  v767 = v21;
                  if ( v21 < 0 )
                  {
                    goto LABEL_318;
                  }
                  v828 = v139;
                  if ( !v137 )
                  {
                    v21 = -805306355;
                    goto LABEL_86;
                  }
                  v151 = v138;
                  Size = v138;
                  if ( !v138
                    || (dwBytes = v138 + 8LL, (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)dwBytes)) == 0) )
                  {
                    v21 = -805306367;
                    v767 = -805306367;
                    goto LABEL_319;
                  }
                  v152 = 0;
                  v153 = 0LL;
                  v775 = 0;
                  if ( v151 )
                  {
                    do
                    {
                      v152 ^= v137[v153++];
                    }
                    while ( v153 < v151 );
                    v775 = v152;
                  }
                  v154 = Size;
                  v155 = 0;
                  v768 = 0;
                  v156 = -1;
                  uAugend = 0;
                  v157 = v137;
                  v826 = 0xC81ECB17B1B54A58uLL;
                  ullAugend = pcchLength;
                  v158 = pcchLength;
                  v159 = Size & 7;
                  if ( (Size & 7) != 0 )
                  {
                    uAugend = 0;
                    v160 = 56;
                    v161 = 0;
                    v162 = v772;
                    do
                    {
                      v163 = *v157++;
                      if ( v161 >= 4 )
                      {
                        v164 = uAugend;
                        v155 |= v163 << v160;
                      }
                      else
                      {
                        v164 = (v163 << (v160 - 32)) | uAugend;
                        uAugend = v164;
                      }
                      ++v161;
                      v160 -= 8;
                    }
                    while ( (int)v161 < v159 );
                    v154 = Size;
                    v769 = v155;
                    v165 = v155;
                    v155 = v164 ^ 0xB17A307A;
                    v166 = v164 ^ 0xB17A307A;
                    v167 = v769 ^ 0x42F6B18D;
                    v168 = v769 ^ 0x42F6B18D;
                    uAddend = 0;
                    v152 = v775;
                    do
                    {
                      uAugend = v164;
                      v772 = v162;
                      ullAddend = ullAugend + 1;
                      if ( (int)uAddend >= 4 )
                      {
                        v168 = (v168 << 8) | HIBYTE(v168);
                        v169 = v168;
                      }
                      else
                      {
                        v166 = (v166 << 8) | HIBYTE(v166);
                        v169 = v166;
                      }
                      *(_BYTE *)ullAugend = v169;
                      ++uAddend;
                      v164 = uAugend;
                      ullAugend = ullAddend;
                      v162 = v772;
                    }
                    while ( (int)uAddend < v159 );
                    v158 = ullAddend;
                    v122 = (unsigned int *)v827;
                    v768 = v165;
                    ullAugend = ullAddend;
                    v774 = v137;
                    v786 = v25;
                    v789 = (ULONGLONG)v22;
                    if ( (unsigned int)v159 <= 4 )
                    {
                      v156 = 0;
                      if ( (unsigned int)v159 >= 4 )
                      {
                        goto LABEL_234;
                      }
                      v155 = v155 >> (8 * (4 - v159)) << (8 * (4 - v159));
                    }
                    else
                    {
                      v156 = v167 >> (8 * (8 - v159)) << (8 * (8 - v159));
                    }
                    v158 = ullAugend;
                  }
LABEL_234:
                  v779 = (unsigned __int8 *)(v154 >> 3);
                  if ( v154 >> 3 )
                  {
                    v170 = v157 + 2;
                    v171 = uAugend;
                    v172 = v768;
                    v173 = WORD2(v826);
                    LODWORD(ullAddend) = WORD1(v826);
                    uAddend = HIWORD(v826);
                    v791[0] = HIDWORD(v826) ^ 0xB1B54A58;
                    v174 = (char *)v779;
                    v175 = HIDWORD(v826) ^ 0xB1B54A58;
                    ullAugend = v158 + 7;
                    do
                    {
                      v176 = v170[1] | ((*v170 | ((*(v170 - 1) | (*(v170 - 2) << 8)) << 8)) << 8);
                      v177 = v170[5] | ((v170[4] | ((v170[3] | (v170[2] << 8)) << 8)) << 8);
                      v779 = v170 + 8;
                      v178 = v177 ^ v156;
                      v179 = v176 ^ HIDWORD(v826) ^ (v178 - 19032) ^ v155;
                      v180 = (__ROR4__(v179, 7) + WORD1(v826) * __ROR4__(v179 ^ HIDWORD(v826), 15)) ^ v178;
                      v181 = (v173 * __ROR4__(v180 - 1313519016, 9) - __ROR4__(v180, 10)) ^ v179;
                      v182 = (__ROR4__(v181, 27) + HIWORD(v826) * __ROR4__(v173 ^ v181, 28)) ^ v180;
                      v183 = (HIDWORD(v826) - (v182 ^ 0xB1B54A58)) ^ v181;
                      v184 = (WORD1(v826) * (v183 - 19032) - (v183 >> 6)) ^ v182;
                      v185 = (19032 * (v173 ^ __ROR4__(v184, 15))) ^ v183;
                      v186 = (v173 * (HIWORD(v826) + __ROR4__(~v185, 3))) ^ v184;
                      v187 = (v186 - HIDWORD(v826) - 19032) ^ v185;
                      v188 = (ullAddend * (uAddend ^ v187)) ^ __ROR4__(v187, 10) ^ v186;
                      v189 = __ROR4__(v188, 3) ^ (v173 * __ROR4__(v188 ^ 0x4A58, 26)) ^ v187;
                      v190 = (19032 * (__ROR4__(v189, 15) - HIWORD(v826))) ^ v188;
                      v191 = (v190 >> 15) ^ (19032 * ((8 * (v190 - v173)) | ((v190 - v173) >> 29))) ^ (v190 >> 1) ^ (19032 * (HIWORD(v826) ^ v190)) ^ v189;
                      v192 = (WORD1(v826) * (v191 - v173) - (v191 >> 13)) ^ v190;
                      v193 = __ROR4__(v192, 11) ^ (v173 * __ROR4__(-1313519016 - v192, 9)) ^ v191;
                      v194 = (v193 - HIWORD(v826) + 1313519016) ^ v192;
                      v195 = (19032 * (v194 ^ WORD1(v826)) - __ROR4__(v194, 7)) ^ v193;
                      v196 = (WORD1(v826) * __ROR4__(v195 ^ HIWORD(v826), 28) - __ROR4__(v195, 16)) ^ v194;
                      v197 = (__ROR4__(v196, 4) + v173 * __ROR4__(-1313519016 - v196, 10)) ^ v195;
                      v198 = __ROR4__(v197, 9) ^ (HIWORD(v826) * __ROR4__(v197 + 1313519016, 4)) ^ v196;
                      v199 = (19032 * __ROR4__(v198 ^ HIDWORD(v826), 24) - __ROR4__(v198, 30)) ^ v197;
                      v200 = (WORD1(v826) * __ROR4__(HIDWORD(v826) - v199, 11) - __ROR4__(v199, 12)) ^ v198;
                      v201 = (v200 >> 8) ^ (v173 * (v200 ^ WORD1(v826))) ^ v199;
                      v202 = v201 ^ v175 ^ v200;
                      v155 = v171 ^ v201;
                      v203 = (_BYTE *)ullAugend;
                      ullAugend += 8LL;
                      v204 = v172 ^ v202;
                      v791[0] = v172 ^ v202;
                      v172 = v177;
                      *(v203 - 4) = v155;
                      *v203 = v204;
                      *(v203 - 5) = BYTE1(v155);
                      v205 = (v204 >> 8) | (v204 << 24);
                      *(v203 - 1) = v205;
                      v170 = v779;
                      *(v203 - 6) = (unsigned __int16)(v155 >> 8) >> 8;
                      *(v203 - 2) = BYTE1(v205);
                      *(v203 - 7) = __ROR4__(
                                      (((v155 >> 8) | (v155 << 24)) >> 8) | (((v155 >> 8) | (v155 << 24)) << 24),
                                      8);
                      v156 = v791[0];
                      *(v203 - 3) = __ROR4__((v205 >> 8) | (v205 << 24), 8);
                      v171 = v176;
                      --v174;
                    }
                    while ( v174 );
                    v152 = v775;
                    v22 = (void *)v789;
                    v25 = v786;
                    v122 = (unsigned int *)v827;
                    v137 = (unsigned __int8 *)v774;
                    v154 = Size;
                  }
                  *(_QWORD *)(pcchLength + v154) = v152;
                  v206 = GetProcessHeap();
                  v207 = HeapAlloc(v206, 8u, 0x30uLL);
                  Size = (ULONGLONG)v207;
                  v208 = 0LL;
                  if ( v207 )
                  {
                    v208 = (size_t)v207;
                  }
                  ullAugend = v208;
                  v779 = 0LL;
                  v209 = v207 == 0LL ? 0xC0000017 : 0;
                  if ( v207 )
                  {
                    v210 = ullAugend;
                    *(_DWORD *)ullAugend = dwBytes;
                    v211 = GetProcessHeap();
                    v212 = HeapAlloc(v211, 8u, (unsigned int)dwBytes);
                    if ( v212
                      && (*(_QWORD *)(v210 + 8) = v212,
                          memcpy_0(v212, (const void *)pcchLength, (unsigned int)dwBytes),
                          uAddend = v772,
                          *(_DWORD *)(v210 + 16) = 160,
                          v213 = GetProcessHeap(),
                          (v214 = HeapAlloc(v213, 8u, 0xA0uLL)) != 0LL) )
                    {
                      *(_QWORD *)(v210 + 24) = v214;
                      v230 = *(_OWORD **)(v210 + 24);
                      v772 = uAddend;
                      *v230 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                      v230[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                      v230[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                      v230[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                      v230[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                      v230[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                      v230[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                      v230[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                      v230[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                      v230[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                      *(_DWORD *)(v210 + 32) = 8;
                      v231 = GetProcessHeap();
                      v232 = HeapAlloc(v231, 8u, 8uLL);
                      if ( v232 )
                      {
                        *(_QWORD *)(v210 + 40) = v232;
                        v233 = ullAugend;
                        v209 = 0;
                        **(_QWORD **)(ullAugend + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                        v220 = (unsigned int *)v233;
                        goto LABEL_254;
                      }
                      v209 = -1073741801;
                      v772 = uAddend;
                    }
                    else
                    {
                      v209 = -1073741801;
                    }
                  }
                  v215 = ullAugend;
                  if ( ullAugend )
                  {
                    v779 = *(unsigned __int8 **)(ullAugend + 8);
                    if ( v779 )
                    {
                      v216 = GetProcessHeap();
                      HeapFree(v216, 0, v779);
                      v215 = ullAugend;
                      *(_QWORD *)(ullAugend + 8) = 0LL;
                    }
                    v779 = *(unsigned __int8 **)(v215 + 24);
                    if ( v779 )
                    {
                      v217 = GetProcessHeap();
                      HeapFree(v217, 0, v779);
                      v215 = ullAugend;
                      *(_QWORD *)(ullAugend + 24) = 0LL;
                    }
                    v779 = *(unsigned __int8 **)(v215 + 40);
                    if ( v779 )
                    {
                      v218 = GetProcessHeap();
                      HeapFree(v218, 0, v779);
                      *(_QWORD *)(ullAugend + 40) = 0LL;
                    }
                    v219 = GetProcessHeap();
                    HeapFree(v219, 0, (LPVOID)ullAugend);
                  }
                  if ( v209 < 0 )
                  {
                    goto LABEL_255;
                  }
                  v220 = (unsigned int *)v828;
LABEL_254:
                  v122 = v220;
                  v828 = 0LL;
LABEL_255:
                  v774 = v137;
                  v786 = v25;
                  v789 = (ULONGLONG)v22;
                  v827 = (ULONGLONG)v122;
                  v221 = GetProcessHeap();
                  HeapFree(v221, 0, (LPVOID)pcchLength);
                  v222 = v828;
                  if ( v828 )
                  {
                    v779 = (unsigned __int8 *)*((_QWORD *)v828 + 1);
                    if ( v779 )
                    {
                      v223 = GetProcessHeap();
                      HeapFree(v223, 0, v779);
                      v222 = v828;
                      *((_QWORD *)v828 + 1) = 0LL;
                    }
                    v779 = (unsigned __int8 *)v222[3];
                    if ( v779 )
                    {
                      v224 = GetProcessHeap();
                      HeapFree(v224, 0, v779);
                      v222 = v828;
                      *((_QWORD *)v828 + 3) = 0LL;
                    }
                    v779 = (unsigned __int8 *)v222[5];
                    if ( v779 )
                    {
                      v225 = GetProcessHeap();
                      HeapFree(v225, 0, v779);
                      *((_QWORD *)v828 + 5) = 0LL;
                    }
                    v226 = GetProcessHeap();
                    HeapFree(v226, 0, v828);
                    v827 = (ULONGLONG)v122;
                    v789 = (ULONGLONG)v22;
                    v786 = v25;
                    v774 = v137;
                  }
                  v21 = v209 | 0x10000000;
                  pcchLength = (size_t)v137;
                  v767 = v21;
                  if ( v21 < 0 )
                  {
                    goto LABEL_318;
                  }
                  v227 = *v122;
                  v808 = 0;
                  uAugend = 4;
                  v229 = RtlUIntAdd(4u, v227, &uAugend);
                  if ( v229 >= 0 )
                  {
                    v229 = RtlUIntAdd(uAugend, v228, &uAugend);
                    if ( v229 >= 0 )
                    {
                      v229 = RtlUIntAdd(uAugend, v122[4], &uAugend);
                      if ( v229 >= 0 )
                      {
                        v229 = RtlUIntAdd(uAugend, 4u, &uAugend);
                        if ( v229 >= 0 )
                        {
                          v229 = RtlUIntAdd(uAugend, v122[8], &uAugend);
                          if ( v229 >= 0 )
                          {
                            v808 = uAugend;
                            v234 = uAugend;
                            v235 = GetProcessHeap();
                            v236 = HeapAlloc(v235, 8u, v234);
                            v237 = v236;
                            if ( !v236 )
                            {
                              v21 = -805306345;
LABEL_360:
                              v767 = v21;
LABEL_361:
                              v137 = (unsigned __int8 *)v774;
                              goto LABEL_318;
                            }
                            *v236 = *v122;
                            v826 = (ULONGLONG)v236;
                            v229 = RtlULongLongAdd((ULONGLONG)v236, 4uLL, &v826);
                            v239 = v238;
                            if ( v229 < 0 )
                            {
                              goto LABEL_282;
                            }
                            memcpy_0((void *)v826, *((const void **)v122 + 1), *v122);
                            v229 = RtlULongLongAdd(v826, *v122, &v826);
                            v239 = v237;
                            if ( v229 < 0 )
                            {
                              goto LABEL_282;
                            }
                            v240 = v826;
                            *(_DWORD *)v826 = v122[4];
                            v229 = RtlULongLongAdd(v240, 4uLL, &v826);
                            v239 = v237;
                            if ( v229 < 0 )
                            {
                              goto LABEL_282;
                            }
                            memcpy_0((void *)v826, *((const void **)v122 + 3), v122[4]);
                            v229 = RtlULongLongAdd(v826, v122[4], &v826);
                            v239 = v237;
                            if ( v229 < 0
                              || (v241 = v826,
                                  *(_DWORD *)v826 = v122[8],
                                  v229 = RtlULongLongAdd(v241, 4uLL, &v826),
                                  v239 = v237,
                                  v229 < 0)
                              || (memcpy_0((void *)v826, *((const void **)v122 + 5), v122[8]),
                                  v229 = RtlULongLongAdd(v826, v122[8], &v826),
                                  v239 = v237,
                                  v229 < 0) )
                            {
LABEL_282:
                              if ( v239 )
                              {
                                v242 = GetProcessHeap();
                                HeapFree(v242, 0, v237);
                              }
                              v137 = (unsigned __int8 *)v774;
                            }
                            else
                            {
                              v776 = v237;
                              v137 = (unsigned __int8 *)v774;
                              v781 = v808;
                            }
                          }
                        }
                      }
                    }
                  }
                  v21 = v229 | 0x10000000;
                  v767 = v21;
                  if ( v21 < 0 )
                  {
                    goto LABEL_318;
                  }
                  v805 = 8;
                  v243 = RtlUIntAdd(8u, v772, &v805);
                  v21 = v243 | 0x10000000;
                  v767 = v243 | 0x10000000;
                  if ( v243 < 0 )
                  {
                    goto LABEL_318;
                  }
                  v246 = (v805 + 7) & 0xFFFFFFF8;
                  if ( v246 < v805 )
                  {
                    v21 = -1073741675;
LABEL_317:
                    v767 = v21;
                    goto LABEL_318;
                  }
                  v813 = (v805 + 7) & 0xFFFFFFF8;
                  v776 = v244;
                  v137 = v245;
                  v767 = RtlUIntAdd(v246, 8u, &v813);
                  v21 = v767;
                  if ( v767 < 0 )
                  {
                    goto LABEL_318;
                  }
                  v776 = v247;
                  if ( !*(_QWORD *)&v783[2] || (v776 = v247, v783[0] <= 1) )
                  {
LABEL_293:
                    v21 = -1073741811;
                    goto LABEL_317;
                  }
                  v248 = *(_DWORD **)&v783[2];
                  v249 = 0;
                  ullAugend = *(_QWORD *)&v783[2];
                  v827 = (ULONGLONG)v122;
                  v789 = (ULONGLONG)v22;
                  v786 = v25;
                  v774 = v137;
                  while ( !v249 )
                  {
                    LODWORD(ullAddend) = *v248;
                    v767 = RtlULongLongAdd((ULONGLONG)v248, 4uLL, &ullAugend);
                    v21 = v767;
                    if ( v767 < 0 )
                    {
                      goto LABEL_318;
                    }
                    v767 = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
                    v21 = v767;
                    if ( v767 < 0 )
                    {
                      goto LABEL_318;
                    }
                    v248 = (_DWORD *)ullAugend;
                    v249 = v250 + 1;
                  }
                  v791[0] = *v248;
                  v767 = RtlULongLongAdd((ULONGLONG)v248, 4uLL, &ullAugend);
                  v21 = v767;
                  if ( v767 < 0 )
                  {
                    goto LABEL_318;
                  }
                  v776 = v251;
                  if ( !*(_QWORD *)&v783[2] )
                  {
                    goto LABEL_293;
                  }
                  v776 = v251;
                  if ( v783[0] <= 2 )
                  {
                    goto LABEL_293;
                  }
                  v252 = *(_DWORD **)&v783[2];
                  v253 = 0;
                  ullAugend = *(_QWORD *)&v783[2];
                  while ( v253 < 2 )
                  {
                    LODWORD(ullAddend) = *v252;
                    v767 = RtlULongLongAdd((ULONGLONG)v252, 4uLL, &ullAugend);
                    v21 = v767;
                    if ( v767 < 0 )
                    {
                      goto LABEL_318;
                    }
                    v767 = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
                    v21 = v767;
                    if ( v767 < 0 )
                    {
                      goto LABEL_318;
                    }
                    v252 = (_DWORD *)ullAugend;
                    v253 = v254 + 1;
                  }
                  v767 = RtlULongLongAdd((ULONGLONG)v252, 4uLL, &ullAugend);
                  v21 = v767;
                  if ( v767 < 0 )
                  {
LABEL_318:
                    if ( !v137 )
                    {
LABEL_320:
                      if ( v122 )
                      {
                        v261 = (void *)*((_QWORD *)v122 + 1);
                        if ( v261 )
                        {
                          v262 = GetProcessHeap();
                          HeapFree(v262, 0, v261);
                          *((_QWORD *)v122 + 1) = 0LL;
                        }
                        v263 = (void *)*((_QWORD *)v122 + 3);
                        if ( v263 )
                        {
                          v264 = GetProcessHeap();
                          HeapFree(v264, 0, v263);
                          *((_QWORD *)v122 + 3) = 0LL;
                        }
                        v265 = (void *)*((_QWORD *)v122 + 5);
                        if ( v265 )
                        {
                          v266 = GetProcessHeap();
                          HeapFree(v266, 0, v265);
                          *((_QWORD *)v122 + 5) = 0LL;
                        }
                        v267 = GetProcessHeap();
                        HeapFree(v267, 0, v122);
                      }
                      v268 = v776;
                      if ( v776 )
                      {
                        v269 = GetProcessHeap();
                        HeapFree(v269, 0, v268);
                      }
                      v270 = (void *)v795;
                      if ( v795 )
                      {
                        v271 = GetProcessHeap();
                        HeapFree(v271, 0, v270);
                      }
                      v272 = v778;
                      if ( v778 )
                      {
                        v273 = (void *)*((_QWORD *)v778 + 1);
                        if ( v273 )
                        {
                          v274 = GetProcessHeap();
                          HeapFree(v274, 0, v273);
                          v272[1] = 0LL;
                        }
                        v275 = (void *)v272[3];
                        if ( v275 )
                        {
                          v276 = GetProcessHeap();
                          HeapFree(v276, 0, v275);
                          v272[3] = 0LL;
                        }
                        v277 = (void *)v272[5];
                        if ( v277 )
                        {
                          v278 = GetProcessHeap();
                          HeapFree(v278, 0, v277);
                          v272[5] = 0LL;
                        }
                        v279 = GetProcessHeap();
                        HeapFree(v279, 0, v272);
                      }
                      v280 = (void *)v782;
                      if ( v782 )
                      {
                        v281 = GetProcessHeap();
                        HeapFree(v281, 0, v280);
                      }
                      if ( v21 >= 0 )
                      {
                        if ( !LODWORD(lpMem[0]) )
                        {
LABEL_344:
                          v21 = -1073425151;
                          goto LABEL_86;
                        }
                        if ( !lpMem[1] )
                        {
                          goto LABEL_85;
                        }
                        pcchLength = (size_t)lpMem[1];
                        v767 = RtlULongLongAdd((ULONGLONG)lpMem[1], 4uLL, &pcchLength);
                        v21 = v767;
                        if ( v767 >= 0 )
                        {
                          v406 = (signed int *)pcchLength;
                          if ( !v404 )
                          {
                            v406 = 0LL;
                          }
                          if ( v404 != (_DWORD)v405 )
                          {
                            goto LABEL_560;
                          }
                          v21 = *v406;
                          v767 = v21;
                          if ( v21 == -805306333 )
                          {
                            uAddend = -2147024774;
                          }
                          else
                          {
                            uAddend = v21;
                            if ( v21 != -2147024774 )
                            {
                              uAddend = v21;
                              if ( v21 < 0 )
                              {
                                goto LABEL_87;
                              }
                            }
                          }
                          if ( LODWORD(lpMem[0]) != 6 )
                          {
                            goto LABEL_344;
                          }
                          if ( !lpMem[1] )
                          {
                            goto LABEL_85;
                          }
                          v407 = lpMem[1];
                          v408 = 0;
                          ullAugend = (size_t)lpMem[1];
                          v409 = v405;
                          while ( !v408 )
                          {
                            v767 = RtlULongLongAdd((ULONGLONG)v407, v409, &ullAugend);
                            v21 = v767;
                            if ( v767 < 0 )
                            {
                              goto LABEL_87;
                            }
                            v767 = RtlULongLongAdd(ullAugend, v410, &ullAugend);
                            v21 = v767;
                            if ( v767 < 0 )
                            {
                              goto LABEL_87;
                            }
                            v407 = (LPVOID)ullAugend;
                            v408 = v411 + 1;
                          }
                          v767 = RtlULongLongAdd((ULONGLONG)v407, v409, &ullAugend);
                          v21 = v767;
                          if ( v767 >= 0 )
                          {
                            v414 = (LPVOID *)ullAugend;
                            if ( !v412 )
                            {
                              v414 = 0LL;
                            }
                            if ( v412 != 8 )
                            {
                              goto LABEL_560;
                            }
                            v779 = (unsigned __int8 *)*v414;
                            if ( !lpMem[1] )
                            {
                              goto LABEL_85;
                            }
                            v415 = lpMem[1];
                            v416 = 0;
                            ullAugend = (size_t)lpMem[1];
                            while ( v416 < 2 )
                            {
                              v767 = RtlULongLongAdd((ULONGLONG)v415, v413, &ullAugend);
                              v21 = v767;
                              if ( v767 < 0 )
                              {
                                goto LABEL_87;
                              }
                              v767 = RtlULongLongAdd(ullAugend, v417, &ullAugend);
                              v21 = v767;
                              if ( v767 < 0 )
                              {
                                goto LABEL_87;
                              }
                              v415 = (LPVOID)ullAugend;
                              v416 = v418 + 1;
                            }
                            v767 = RtlULongLongAdd((ULONGLONG)v415, v413, &ullAugend);
                            v21 = v767;
                            if ( v767 >= 0 )
                            {
                              v421 = (_DWORD *)ullAugend;
                              if ( !v419 )
                              {
                                v421 = 0LL;
                              }
                              if ( v419 != (_DWORD)v420 )
                              {
                                goto LABEL_560;
                              }
                              LODWORD(ullAddend) = *v421;
                              if ( !lpMem[1] )
                              {
                                goto LABEL_85;
                              }
                              v422 = lpMem[1];
                              ullAugend = (size_t)lpMem[1];
                              v423 = v420;
                              while ( 1 )
                              {
                                v424 = RtlULongLongAdd((ULONGLONG)v422, v423, &ullAugend);
                                v767 = v424;
                                v21 = v424;
                                if ( v426 >= 3 )
                                {
                                  break;
                                }
                                if ( v424 < 0 )
                                {
                                  goto LABEL_87;
                                }
                                v767 = RtlULongLongAdd(ullAugend, v425, &ullAugend);
                                v21 = v767;
                                if ( v767 < 0 )
                                {
                                  goto LABEL_87;
                                }
                                v422 = (LPVOID)ullAugend;
                              }
                              if ( v424 >= 0 )
                              {
                                if ( !lpMem[1] )
                                {
                                  goto LABEL_85;
                                }
                                v427 = (unsigned int *)lpMem[1];
                                v428 = 0;
                                ullAugend = (size_t)lpMem[1];
                                while ( v428 < (unsigned int)v423 )
                                {
                                  v429 = *v427;
                                  v767 = RtlULongLongAdd((ULONGLONG)v427, v423, &ullAugend);
                                  v21 = v767;
                                  if ( v767 < 0 )
                                  {
                                    goto LABEL_87;
                                  }
                                  v767 = RtlULongLongAdd(ullAugend, v429, &ullAugend);
                                  v21 = v767;
                                  if ( v767 < 0 )
                                  {
                                    goto LABEL_87;
                                  }
                                  v427 = (unsigned int *)ullAugend;
                                  v428 = v430 + 1;
                                }
                                v767 = RtlULongLongAdd((ULONGLONG)v427, v423, &ullAugend);
                                v21 = v767;
                                if ( v767 >= 0 )
                                {
                                  v432 = (UINT *)ullAugend;
                                  if ( !v431 )
                                  {
                                    v432 = 0LL;
                                  }
                                  if ( v431 != (_DWORD)v423 )
                                  {
                                    goto LABEL_560;
                                  }
                                  v791[0] = *v432;
                                  if ( !lpMem[1] )
                                  {
                                    goto LABEL_85;
                                  }
                                  v433 = (unsigned int *)lpMem[1];
                                  v434 = 0;
                                  ullAugend = (size_t)lpMem[1];
                                  while ( v434 < 5 )
                                  {
                                    v435 = *v433;
                                    v767 = RtlULongLongAdd((ULONGLONG)v433, v423, &ullAugend);
                                    v21 = v767;
                                    if ( v767 < 0 )
                                    {
                                      goto LABEL_87;
                                    }
                                    v767 = RtlULongLongAdd(ullAugend, v435, &ullAugend);
                                    v21 = v767;
                                    if ( v767 < 0 )
                                    {
                                      goto LABEL_87;
                                    }
                                    v433 = (unsigned int *)ullAugend;
                                    v434 = v436 + 1;
                                  }
                                  v46 = RtlULongLongAdd((ULONGLONG)v433, v423, &ullAugend);
                                  v767 = v46;
                                  v21 = v46;
                                  if ( v46 < 0 )
                                  {
LABEL_64:
                                    v767 = v46;
                                    goto LABEL_87;
                                  }
                                  v440 = (int *)ullAugend;
                                  if ( !v437 )
                                  {
                                    v440 = 0LL;
                                  }
                                  if ( v437 != (_DWORD)v423 )
                                  {
                                    goto LABEL_560;
                                  }
                                  if ( (unsigned __int8 *)v788 != v779 )
                                  {
                                    goto LABEL_344;
                                  }
                                  v812 = *v440;
                                  v809 = ullAddend;
                                  if ( v791[0] > (unsigned int)v423 || (unsigned int)v438 > (unsigned int)v423 )
                                  {
                                    v21 = -2147024774;
                                    goto LABEL_86;
                                  }
                                  memcpy_0(v817, v439, v438);
                                  v46 = uAddend;
                                  if ( uAddend )
                                  {
LABEL_63:
                                    v21 = v46;
                                    goto LABEL_64;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
LABEL_87:
                      *(_QWORD *)v783 = 0LL;
                      v59 = *(void **)&v783[2];
                      if ( *(_QWORD *)&v783[2] )
                      {
                        v60 = GetProcessHeap();
                        HeapFree(v60, 0, v59);
                        *(_QWORD *)&v783[2] = 0LL;
                      }
                      v61 = lpMem[1];
                      lpMem[0] = 0LL;
                      if ( lpMem[1] )
                      {
                        v62 = GetProcessHeap();
                        HeapFree(v62, 0, v61);
                        lpMem[1] = 0LL;
                      }
                      if ( v25 )
                      {
                        v63 = GetProcessHeap();
                        HeapFree(v63, 0, v25);
                      }
                      if ( v22 )
                      {
                        v64 = GetProcessHeap();
                        HeapFree(v64, 0, v22);
                      }
                      if ( v21 < 0 )
                      {
                        v19 = 0;
                        v18 = 0;
                        goto LABEL_936;
                      }
                      if ( !v812 )
                      {
LABEL_576:
                        v19 = v809;
                        v18 = v830;
                        v815 = (int *)v817;
                        v804 = 0LL;
LABEL_936:
                        v3 = v818;
LABEL_937:
                        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v804);
                        if ( v21 >= 0 )
                        {
                          if ( v19 != 4 )
                          {
LABEL_945:
                            v799 = -1073418210;
                            goto LABEL_949;
                          }
                          v18 = *v815;
                        }
                        else
                        {
                          switch ( v21 )
                          {
                            case -805306316:
                              v799 = -1073418222;
                              break;
                            case -805306139:
                            case -1073425151:
                              v799 = -1073418201;
                              break;
                            case -805306306:
                              v799 = -1073418200;
                              break;
                            default:
                              v799 = v21;
                              if ( v21 == -2147024774 )
                              {
                                goto LABEL_945;
                              }
                              break;
                          }
                        }
LABEL_949:
                        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v815);
                        if ( v799 < 0 || v18 != 1 )
                        {
                          goto LABEL_957;
                        }
                        if ( LoadStringW(g_hinst, 0xCA00u, String, 512) )
                        {
                          SetDlgItemTextW(v3, 13586, String);
                        }
                        if ( LoadStringW(g_hinst, 0xCA02u, v833, 200) )
                        {
                          v762 = RegGetStringAndRealloc(
                                   phkResult,
                                   L"EditionSubManufacturer",
                                   (unsigned __int16 **)&lpString,
                                   &v824);
                          v763 = (void *)lpString;
                          if ( !v762 && (int)StringCchPrintfW(String, 512LL, v833, lpString) >= 0 )
                          {
                            SetDlgItemTextW(v3, 51715, String);
LABEL_959:
                            LocalFree(v763);
                            goto LABEL_960;
                          }
                        }
                        else
                        {
LABEL_957:
                          v763 = v807;
                        }
                        v764 = GetDlgItem(v3, 51715);
                        ShowWindow(v764, 0);
                        goto LABEL_959;
                      }
                      *(_OWORD *)v793 = 0LL;
                      v65 = 0LL;
                      *(_OWORD *)v814 = 0LL;
                      v66 = GetProcessHeap();
                      v67 = HeapAlloc(v66, 8u, 0xA0uLL);
                      if ( !v67 )
                      {
                        v67 = 0LL;
                        goto LABEL_568;
                      }
                      *v67 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                      v67[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                      v67[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                      v67[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                      v67[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                      v67[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                      v67[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                      v67[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                      v67[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                      v67[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                      v68 = GetProcessHeap();
                      v69 = HeapAlloc(v68, 8u, 8uLL);
                      v65 = v69;
                      if ( !v69 )
                      {
                        v65 = 0LL;
                        goto LABEL_568;
                      }
                      *v69 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                      uAddend = 8;
                      v779 = (unsigned __int8 *)__rdtsc();
                      uAugend = 0;
                      puResult[0] = 0;
                      if ( RtlUIntAdd(4u, 4u, puResult) < 0 )
                      {
                        goto LABEL_568;
                      }
                      if ( RtlUIntAdd(0, puResult[0], &uAugend) < 0 )
                      {
                        goto LABEL_568;
                      }
                      puResult[0] = 0;
                      if ( RtlUIntAdd(v70, 0xA0u, puResult) < 0 )
                      {
                        goto LABEL_568;
                      }
                      v71 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
                      if ( (v73 | v71) < 0 )
                      {
                        goto LABEL_568;
                      }
                      puResult[0] = 0;
                      if ( RtlUIntAdd(v72, 8u, puResult) < 0 )
                      {
                        goto LABEL_568;
                      }
                      v74 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
                      if ( (v76 | v74) < 0 )
                      {
                        goto LABEL_568;
                      }
                      puResult[0] = 0;
                      if ( RtlUIntAdd(v75, 8u, puResult) < 0 )
                      {
                        goto LABEL_568;
                      }
                      v77 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
                      if ( (v78 | v77) < 0 )
                      {
                        goto LABEL_568;
                      }
                      v793[1] = uAugend;
                      v79 = uAugend;
                      v80 = GetProcessHeap();
                      v81 = HeapAlloc(v80, 8u, v79);
                      if ( !v81 )
                      {
                        goto LABEL_568;
                      }
                      *(_QWORD *)&v793[2] = v81;
                      v82 = (ULONGLONG)v81;
                      LODWORD(v797) = 0;
                      dwBytes = (ULONGLONG)v81;
                      v83 = uAddend;
                      Size = 0LL;
                      v793[0] = 0;
                      v786 = v65;
                      v789 = (ULONGLONG)v67;
                      v447 = RtlULongLongAdd(v82, 4uLL, &v797);
                      if ( v447 < 0 || (unsigned __int64)(v448 + 2) > *(_QWORD *)&v793[2] + (unsigned __int64)v793[1] )
                      {
                        goto LABEL_568;
                      }
                      v450 = (_DWORD *)v797;
                      *v448 = v449;
                      *v450 = v449;
                      v451 = ++v793[0];
                      LODWORD(v785) = 0;
                      pcchLength = 0LL;
                      if ( *(_QWORD *)&v793[2] )
                      {
                        v454 = *(UINT **)&v793[2];
                        v455 = 0;
                        v788 = *(_QWORD *)&v793[2];
                        while ( v455 < v451 )
                        {
                          v456 = *v454;
                          uAddend = 0;
                          if ( RtlUIntAdd(4u, v456, &uAddend) < 0 || RtlULongLongAdd(v457, uAddend, &v788) < 0 )
                          {
                            goto LABEL_568;
                          }
                          v454 = (UINT *)v788;
                          v455 = v458 + 1;
                        }
                        if ( RtlULongLongAdd((ULONGLONG)v454, 4uLL, &v785) < 0
                          || (unsigned __int64)(v459 + 41) > *(_QWORD *)&v793[2] + (unsigned __int64)v793[1] )
                        {
                          goto LABEL_568;
                        }
                        *v459 = 160;
                        v452 = 0LL;
                        memcpy_0((void *)v785, v67, 0xA0uLL);
                        v453 = 4;
                      }
                      else
                      {
                        uAddend = 0;
                        v452 = 0LL;
                        if ( RtlUIntAdd(v449, 0xA0u, &uAddend) < 0 || RtlUIntAdd(v793[1], uAddend, &v793[1]) < 0 )
                        {
                          goto LABEL_568;
                        }
                      }
                      v460 = v793[0] + 1;
                      LODWORD(v785) = 0;
                      ++v793[0];
                      pcchLength = 0LL;
                      if ( v65 )
                      {
                        if ( !v83 )
                        {
                          goto LABEL_568;
                        }
                      }
                      else if ( v83 )
                      {
                        goto LABEL_568;
                      }
                      if ( *(_QWORD *)&v793[2] )
                      {
                        v462 = *(UINT **)&v793[2];
                        v463 = 0;
                        v788 = *(_QWORD *)&v793[2];
                        while ( v463 < v460 )
                        {
                          v464 = *v462;
                          uAddend = 0;
                          if ( RtlUIntAdd(4u, v464, &uAddend) < 0 || RtlULongLongAdd(v465, uAddend, &v788) < 0 )
                          {
                            goto LABEL_568;
                          }
                          v462 = (UINT *)v788;
                          v463 = v466 + 1;
                        }
                        if ( RtlULongLongAdd((ULONGLONG)v462, 4uLL, &v785) < 0
                          || (unsigned __int64)v467 + v83 + 4 > *(_QWORD *)&v793[2] + (unsigned __int64)v793[1] )
                        {
                          goto LABEL_568;
                        }
                        *v467 = v83;
                        if ( v65 )
                        {
                          memcpy_0((void *)v785, v65, v83);
                        }
                        v461 = 4;
                      }
                      else
                      {
                        uAddend = 0;
                        if ( RtlUIntAdd(v453, v83, &uAddend) < 0 || RtlUIntAdd(v793[1], uAddend, &v793[1]) < 0 )
                        {
                          goto LABEL_568;
                        }
                      }
                      v468 = v793[0] + 1;
                      LODWORD(v785) = 0;
                      ++v793[0];
                      pcchLength = 0LL;
                      if ( *(_QWORD *)&v793[2] )
                      {
                        v470 = *(UINT **)&v793[2];
                        v471 = 0;
                        v788 = *(_QWORD *)&v793[2];
                        while ( v471 < v468 )
                        {
                          v472 = *v470;
                          uAddend = 0;
                          if ( RtlUIntAdd(4u, v472, &uAddend) < 0 || RtlULongLongAdd(v473, uAddend, &v788) < 0 )
                          {
                            goto LABEL_568;
                          }
                          v470 = (UINT *)v788;
                          v471 = v474 + 1;
                        }
                        if ( RtlULongLongAdd((ULONGLONG)v470, 4uLL, &v785) < 0
                          || (unsigned __int64)(v475 + 3) > *(_QWORD *)&v793[2] + (unsigned __int64)v793[1] )
                        {
                          goto LABEL_568;
                        }
                        v476 = (_QWORD *)v785;
                        v477 = v779;
                        *v475 = 8;
                        v469 = 4;
                        *v476 = v477;
                      }
                      else
                      {
                        uAddend = 0;
                        if ( RtlUIntAdd(v461, 8u, &uAddend) < 0 || RtlUIntAdd(v793[1], uAddend, &v793[1]) < 0 )
                        {
                          goto LABEL_568;
                        }
                      }
                      ++v793[0];
                      uAddend = 0;
                      if ( RtlUIntAdd(v469, v469, &uAddend) < 0
                        || (puResult[0] = uAddend, uAddend = 0, RtlUIntAdd(v478, 8u, &uAddend) < 0)
                        || RtlUIntAdd(v479, uAddend, puResult) < 0 )
                      {
LABEL_568:
                        v441 = *(void **)&v793[2];
                        *(_QWORD *)v793 = 0LL;
                        if ( *(_QWORD *)&v793[2] )
                        {
                          v442 = GetProcessHeap();
                          HeapFree(v442, 0, v441);
                          v441 = 0LL;
                          *(_QWORD *)&v793[2] = 0LL;
                        }
                        v814[0] = 0LL;
                        v443 = (void *)v814[1];
                        if ( v814[1] )
                        {
                          v444 = GetProcessHeap();
                          HeapFree(v444, 0, v443);
                          v814[1] = (ULONGLONG)v441;
                        }
                        if ( v67 )
                        {
                          v445 = GetProcessHeap();
                          HeapFree(v445, 0, v67);
                        }
                        if ( v65 )
                        {
                          v446 = GetProcessHeap();
                          HeapFree(v446, 0, v65);
                        }
                        goto LABEL_576;
                      }
                      v776 = 0LL;
                      v772 = 0;
                      v804 = 0LL;
                      uAddend = 0;
                      v778 = 0LL;
                      v828 = 0LL;
                      v792 = puResult[0];
                      v774 = 0LL;
                      puResult[0] = 0;
                      ullAugend = 0LL;
                      v779 = (unsigned __int8 *)__rdtsc();
                      v801 = 8;
                      v480 = RtlUIntAdd(8u, v793[1], &v801);
                      if ( v480 < 0 )
                      {
LABEL_635:
                        v493 = v480 | 0x10000000;
                        if ( v493 < 0 )
                        {
LABEL_714:
                          v597 = v774;
                          goto LABEL_715;
                        }
                        v494 = (unsigned __int8 *)v774;
                        v827 = 0LL;
                        if ( v774 )
                        {
                          dwBytes = v481;
                          if ( !v481
                            || (Size = v481 + 8LL, (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)Size)) == 0) )
                          {
                            v597 = v774;
                            v493 = -805306367;
                            goto LABEL_716;
                          }
                          v495 = 0;
                          v496 = 0LL;
                          v775 = 0;
                          if ( puResult[0] )
                          {
                            do
                            {
                              v495 ^= v494[v496++];
                            }
                            while ( v496 < puResult[0] );
                            v775 = v495;
                          }
                          v497 = pcchLength;
                          v781 = 0;
                          v498 = 0;
                          uAugend = 0;
                          v826 = 0xC81ECB17B1B54A58uLL;
                          v499 = -1;
                          v795 = pcchLength;
                          v500 = v494;
                          v501 = puResult[0] & 7;
                          if ( (puResult[0] & 7) != 0 )
                          {
                            uAugend = 0;
                            v502 = 0;
                            v503 = 56;
                            v504 = 0;
                            do
                            {
                              v505 = *v500++;
                              if ( v504 >= 4 )
                              {
                                v506 = uAugend;
                                v502 |= v505 << v503;
                              }
                              else
                              {
                                v506 = (v505 << (v503 - 32)) | uAugend;
                                uAugend = v506;
                              }
                              ++v504;
                              v503 -= 8;
                            }
                            while ( (int)v504 < v501 );
                            v21 = v767;
                            v781 = v502;
                            v498 = v506 ^ 0xB17A307A;
                            v507 = v502;
                            v508 = v502 ^ 0x42F6B18D;
                            v509 = v506 ^ 0xB17A307A;
                            v510 = 0;
                            v791[0] = 0;
                            v511 = (_BYTE *)v795;
                            v512 = v508;
                            do
                            {
                              uAugend = v506;
                              v788 = (ULONGLONG)(v511 + 1);
                              if ( v510 >= 4 )
                              {
                                v512 = (v512 << 8) | HIBYTE(v512);
                                v513 = v512;
                              }
                              else
                              {
                                v509 = (v509 << 8) | HIBYTE(v509);
                                v513 = v509;
                              }
                              *v511 = v513;
                              v511 = (_BYTE *)v788;
                              v510 = v791[0] + 1;
                              v506 = uAugend;
                              v791[0] = v510;
                            }
                            while ( v510 < v501 );
                            v452 = (unsigned int *)ullAugend;
                            v497 = v788;
                            v781 = v507;
                            v795 = v788;
                            v495 = v775;
                            v774 = v494;
                            v789 = (ULONGLONG)v67;
                            v786 = v65;
                            if ( (unsigned int)v501 <= 4 )
                            {
                              v499 = 0;
                              if ( (unsigned int)v501 >= 4 )
                              {
                                goto LABEL_658;
                              }
                              v498 = v498 >> (8 * (4 - v501)) << (8 * (4 - v501));
                            }
                            else
                            {
                              v499 = v508 >> (8 * (8 - v501)) << (8 * (8 - v501));
                            }
                            v497 = v795;
                          }
LABEL_658:
                          v514 = puResult[0];
                          v779 = (unsigned __int8 *)((unsigned __int64)puResult[0] >> 3);
                          if ( v779 )
                          {
                            v515 = (_BYTE *)(v497 + 7);
                            v516 = uAugend;
                            v517 = v500 + 2;
                            v518 = v781;
                            v519 = WORD2(v826);
                            v791[0] = WORD1(v826);
                            LODWORD(ullAddend) = HIDWORD(v826) ^ 0xB1B54A58;
                            v520 = HIDWORD(v826) ^ 0xB1B54A58;
                            v521 = (char *)v779;
                            do
                            {
                              v522 = v517[1] | ((*v517 | ((*(v517 - 1) | (*(v517 - 2) << 8)) << 8)) << 8);
                              v523 = v517[5] | ((v517[4] | ((v517[3] | (v517[2] << 8)) << 8)) << 8);
                              v779 = v517 + 8;
                              v524 = v523 ^ v499;
                              v525 = v522 ^ HIDWORD(v826) ^ (v524 - 19032) ^ v498;
                              v526 = (__ROR4__(v525, 7) + WORD1(v826) * __ROR4__(HIDWORD(v826) ^ v525, 15)) ^ v524;
                              v527 = (v519 * __ROR4__(v526 - 1313519016, 9) - __ROR4__(v526, 10)) ^ v525;
                              v528 = (__ROR4__(v527, 27) + HIWORD(v826) * __ROR4__(v527 ^ v519, 28)) ^ v526;
                              v529 = (HIDWORD(v826) - (v528 ^ 0xB1B54A58)) ^ v527;
                              v530 = (WORD1(v826) * (v529 - 19032) - (v529 >> 6)) ^ v528;
                              v531 = (19032 * (v519 ^ __ROR4__(v530, 15))) ^ v529;
                              v532 = (v519 * (HIWORD(v826) + __ROR4__(~v531, 3))) ^ v530;
                              v533 = (v532 - 19032 - HIDWORD(v826)) ^ v531;
                              v534 = (v791[0] * (v533 ^ HIWORD(v826))) ^ __ROR4__(v533, 10) ^ v532;
                              v535 = __ROR4__(v534, 3) ^ (v519 * __ROR4__(v534 ^ 0x4A58, 26)) ^ v533;
                              v536 = (19032 * (__ROR4__(v535, 15) - HIWORD(v826))) ^ v534;
                              v537 = (v536 >> 15) ^ (19032 * ((8 * (v536 - v519)) | ((v536 - v519) >> 29))) ^ (v536 >> 1) ^ (19032 * (v536 ^ HIWORD(v826))) ^ v535;
                              v538 = (WORD1(v826) * (v537 - v519) - (v537 >> 13)) ^ v536;
                              v539 = __ROR4__(v538, 11) ^ (v519 * __ROR4__(-1313519016 - v538, 9)) ^ v537;
                              v540 = (v539 - HIWORD(v826) + 1313519016) ^ v538;
                              v541 = (19032 * (v540 ^ WORD1(v826)) - __ROR4__(v540, 7)) ^ v539;
                              v542 = (WORD1(v826) * __ROR4__(v541 ^ HIWORD(v826), 28) - __ROR4__(v541, 16)) ^ v540;
                              v543 = (__ROR4__(v542, 4) + v519 * __ROR4__(-1313519016 - v542, 10)) ^ v541;
                              v544 = __ROR4__(v543, 9) ^ (HIWORD(v826) * __ROR4__(v543 + 1313519016, 4)) ^ v542;
                              v545 = (19032 * __ROR4__(v544 ^ HIDWORD(v826), 24) - __ROR4__(v544, 30)) ^ v543;
                              v546 = (WORD1(v826) * __ROR4__(HIDWORD(v826) - v545, 11) - __ROR4__(v545, 12)) ^ v544;
                              v547 = (v546 >> 8) ^ (v519 * (WORD1(v826) ^ v546)) ^ v545;
                              v548 = v547 ^ v520;
                              v549 = v516 ^ v547;
                              *(v515 - 4) = v549;
                              v550 = v518 ^ v548 ^ v546;
                              LODWORD(ullAddend) = v549;
                              *v515 = v550;
                              puResult[0] = v550;
                              v515 += 8;
                              v551 = (v549 >> 8) | (v549 << 24);
                              *(v515 - 13) = BYTE1(v549);
                              v552 = (v550 >> 8) | (v550 << 24);
                              *(v515 - 9) = BYTE1(v550);
                              v516 = v522;
                              v553 = (v551 >> 8) | (v551 << 24);
                              v517 = v779;
                              v518 = v523;
                              *(v515 - 14) = v553;
                              v554 = (v552 >> 8) | (v552 << 24);
                              v498 = ullAddend;
                              *(v515 - 10) = v554;
                              *(v515 - 15) = __ROR4__(v553, 8);
                              v499 = puResult[0];
                              *(v515 - 11) = __ROR4__(v554, 8);
                              --v521;
                            }
                            while ( v521 );
                            v495 = v775;
                            v21 = v767;
                            v65 = v786;
                            v67 = (_OWORD *)v789;
                            v452 = (unsigned int *)ullAugend;
                            v514 = dwBytes;
                          }
                          *(_QWORD *)(pcchLength + v514) = v495;
                          v555 = GetProcessHeap();
                          v556 = HeapAlloc(v555, 8u, 0x30uLL);
                          v557 = 0LL;
                          if ( v556 )
                          {
                            v557 = (size_t)v556;
                          }
                          ullAugend = v557;
                          v779 = 0LL;
                          v558 = v556 == 0LL ? 0xC0000017 : 0;
                          if ( v556 )
                          {
                            v559 = ullAugend;
                            v560 = (unsigned int)Size;
                            *(_DWORD *)ullAugend = Size;
                            v561 = GetProcessHeap();
                            v562 = HeapAlloc(v561, 8u, (unsigned int)v560);
                            if ( v562 )
                            {
                              *(_QWORD *)(v559 + 8) = v562;
                              memcpy_0(v562, (const void *)pcchLength, v560);
                              v563 = v774;
                              *(_DWORD *)(v559 + 16) = 160;
                              v580 = GetProcessHeap();
                              v581 = HeapAlloc(v580, 8u, 0xA0uLL);
                              if ( v581 )
                              {
                                *(_QWORD *)(v559 + 24) = v581;
                                *v581 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                v581[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                v581[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                v581[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                v581[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                v581[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                v581[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                v581[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                v581[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                v581[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                *(_DWORD *)(v559 + 32) = 8;
                                v582 = GetProcessHeap();
                                v583 = HeapAlloc(v582, 8u, 8uLL);
                                if ( v583 )
                                {
                                  *(_QWORD *)(v559 + 40) = v583;
                                  v584 = ullAugend;
                                  v558 = 0;
                                  **(_QWORD **)(ullAugend + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                  v569 = v584;
                                  goto LABEL_678;
                                }
                              }
                              v558 = -1073741801;
LABEL_668:
                              v564 = ullAugend;
                              if ( ullAugend )
                              {
                                v779 = *(unsigned __int8 **)(ullAugend + 8);
                                if ( v779 )
                                {
                                  v565 = GetProcessHeap();
                                  HeapFree(v565, 0, v779);
                                  v564 = ullAugend;
                                  *(_QWORD *)(ullAugend + 8) = 0LL;
                                }
                                v779 = *(unsigned __int8 **)(v564 + 24);
                                if ( v779 )
                                {
                                  v566 = GetProcessHeap();
                                  HeapFree(v566, 0, v779);
                                  v564 = ullAugend;
                                  *(_QWORD *)(ullAugend + 24) = 0LL;
                                }
                                v779 = *(unsigned __int8 **)(v564 + 40);
                                if ( v779 )
                                {
                                  v567 = GetProcessHeap();
                                  HeapFree(v567, 0, v779);
                                  *(_QWORD *)(ullAugend + 40) = 0LL;
                                }
                                v568 = GetProcessHeap();
                                HeapFree(v568, 0, (LPVOID)ullAugend);
                              }
                              if ( v558 < 0 )
                              {
LABEL_679:
                                v774 = v563;
                                v789 = (ULONGLONG)v67;
                                v786 = v65;
                                ullAugend = (size_t)v452;
                                v570 = GetProcessHeap();
                                HeapFree(v570, 0, (LPVOID)pcchLength);
                                v571 = v827;
                                if ( v827 )
                                {
                                  v779 = *(unsigned __int8 **)(v827 + 8);
                                  if ( v779 )
                                  {
                                    v572 = GetProcessHeap();
                                    HeapFree(v572, 0, v779);
                                    v571 = v827;
                                    *(_QWORD *)(v827 + 8) = 0LL;
                                  }
                                  v779 = *(unsigned __int8 **)(v571 + 24);
                                  if ( v779 )
                                  {
                                    v573 = GetProcessHeap();
                                    HeapFree(v573, 0, v779);
                                    v571 = v827;
                                    *(_QWORD *)(v827 + 24) = 0LL;
                                  }
                                  v779 = *(unsigned __int8 **)(v571 + 40);
                                  if ( v779 )
                                  {
                                    v574 = GetProcessHeap();
                                    HeapFree(v574, 0, v779);
                                    *(_QWORD *)(v827 + 40) = 0LL;
                                  }
                                  v575 = GetProcessHeap();
                                  HeapFree(v575, 0, (LPVOID)v827);
                                  ullAugend = (size_t)v452;
                                  v786 = v65;
                                  v789 = (ULONGLONG)v67;
                                  v774 = v563;
                                }
                                v493 = v558 | 0x10000000;
                                pcchLength = (size_t)v563;
                                v576 = (ULONGLONG)v67;
                                if ( v493 < 0 )
                                {
                                  goto LABEL_714;
                                }
                                v577 = *v452;
                                v811 = 0;
                                uAugend = 4;
                                v579 = RtlUIntAdd(4u, v577, &uAugend);
                                if ( v579 >= 0 )
                                {
                                  v579 = RtlUIntAdd(uAugend, v578, &uAugend);
                                  if ( v579 >= 0 )
                                  {
                                    v579 = RtlUIntAdd(uAugend, v452[4], &uAugend);
                                    if ( v579 >= 0 )
                                    {
                                      v579 = RtlUIntAdd(uAugend, 4u, &uAugend);
                                      if ( v579 >= 0 )
                                      {
                                        v579 = RtlUIntAdd(uAugend, v452[8], &uAugend);
                                        if ( v579 >= 0 )
                                        {
                                          v811 = uAugend;
                                          v585 = uAugend;
                                          v586 = GetProcessHeap();
                                          v587 = HeapAlloc(v586, 8u, v585);
                                          v588 = v587;
                                          if ( !v587 )
                                          {
                                            v493 = -805306345;
                                            goto LABEL_714;
                                          }
                                          *v587 = *v452;
                                          v782 = (ULONGLONG)v587;
                                          v579 = RtlULongLongAdd((ULONGLONG)v587, 4uLL, &v782);
                                          v590 = v589;
                                          if ( v579 < 0 )
                                          {
                                            goto LABEL_707;
                                          }
                                          memcpy_0((void *)v782, *((const void **)v452 + 1), *v452);
                                          v579 = RtlULongLongAdd(v782, *v452, &v782);
                                          v590 = v588;
                                          if ( v579 < 0 )
                                          {
                                            goto LABEL_707;
                                          }
                                          v591 = v782;
                                          *(_DWORD *)v782 = v452[4];
                                          v579 = RtlULongLongAdd(v591, 4uLL, &v782);
                                          v590 = v588;
                                          if ( v579 < 0 )
                                          {
                                            goto LABEL_707;
                                          }
                                          memcpy_0((void *)v782, *((const void **)v452 + 3), v452[4]);
                                          v579 = RtlULongLongAdd(v782, v452[4], &v782);
                                          v590 = v588;
                                          if ( v579 < 0
                                            || (v592 = v782,
                                                *(_DWORD *)v782 = v452[8],
                                                v579 = RtlULongLongAdd(v592, 4uLL, &v782),
                                                v590 = v588,
                                                v579 < 0)
                                            || (memcpy_0((void *)v782, *((const void **)v452 + 5), v452[8]),
                                                v579 = RtlULongLongAdd(v782, v452[8], &v782),
                                                v590 = v588,
                                                v579 < 0) )
                                          {
LABEL_707:
                                            if ( v590 )
                                            {
                                              v593 = GetProcessHeap();
                                              HeapFree(v593, 0, v588);
                                            }
                                          }
                                          else
                                          {
                                            v772 = v811;
                                            v776 = v588;
                                          }
                                          v576 = (ULONGLONG)v67;
                                        }
                                      }
                                    }
                                  }
                                }
                                v493 = v579 | 0x10000000;
                                if ( v493 < 0 )
                                {
                                  goto LABEL_714;
                                }
                                v806 = 8;
                                v594 = RtlUIntAdd(8u, v792, &v806);
                                v493 = v594 | 0x10000000;
                                if ( v594 < 0 )
                                {
                                  goto LABEL_714;
                                }
                                v596 = (v806 + 7) & 0xFFFFFFF8;
                                if ( v596 < v806 )
                                {
                                  v493 = -1073741675;
                                  goto LABEL_714;
                                }
                                v810 = (v806 + 7) & 0xFFFFFFF8;
                                v776 = v595;
                                v67 = (_OWORD *)v576;
                                v493 = RtlUIntAdd(v596, 8u, &v810);
                                if ( v493 < 0 )
                                {
                                  goto LABEL_759;
                                }
                                v628 = v627;
                                v776 = v626;
                                if ( !*(_QWORD *)&v793[2] || (v776 = v626, v793[0] <= 1) )
                                {
                                  v493 = -1073741811;
LABEL_759:
                                  v597 = v627;
                                  goto LABEL_715;
                                }
                                v629 = *(UINT **)&v793[2];
                                v630 = 0;
                                v827 = *(_QWORD *)&v793[2];
                                ullAugend = (size_t)v452;
                                v786 = v65;
                                v789 = v576;
                                v774 = v628;
                                while ( !v630 )
                                {
                                  v631 = *v629;
                                  v493 = RtlULongLongAdd((ULONGLONG)v629, 4uLL, &v827);
                                  if ( v493 < 0 )
                                  {
                                    goto LABEL_714;
                                  }
                                  v493 = RtlULongLongAdd(v827, v631, &v827);
                                  if ( v493 < 0 )
                                  {
                                    goto LABEL_714;
                                  }
                                  v629 = (UINT *)v827;
                                  v630 = v632 + 1;
                                }
                                v792 = *v629;
                                v493 = RtlULongLongAdd((ULONGLONG)v629, 4uLL, &v827);
                                if ( v493 < 0 )
                                {
                                  goto LABEL_714;
                                }
                                v776 = v633;
                                if ( !*(_QWORD *)&v793[2] || (v776 = v633, v793[0] <= 2) )
                                {
                                  v493 = -1073741811;
                                  goto LABEL_714;
                                }
                                v634 = *(unsigned int **)&v793[2];
                                v635 = 0;
                                v827 = *(_QWORD *)&v793[2];
                                while ( v635 < 2 )
                                {
                                  v636 = *v634;
                                  v493 = RtlULongLongAdd((ULONGLONG)v634, 4uLL, &v827);
                                  if ( v493 < 0 )
                                  {
                                    goto LABEL_714;
                                  }
                                  v493 = RtlULongLongAdd(v827, v636, &v827);
                                  if ( v493 < 0 )
                                  {
                                    goto LABEL_714;
                                  }
                                  v634 = (unsigned int *)v827;
                                  v635 = v637 + 1;
                                }
                                v493 = RtlULongLongAdd((ULONGLONG)v634, 4uLL, &v827);
                                if ( v493 < 0 )
                                {
                                  goto LABEL_714;
                                }
                                v776 = v638;
                                uAugend = 4;
                                v493 = RtlUIntAdd(4u, v810, &uAugend);
                                if ( v493 < 0 )
                                {
                                  goto LABEL_714;
                                }
                                v493 = RtlUIntAdd(uAugend, v639, &uAugend);
                                if ( v493 < 0 )
                                {
                                  goto LABEL_714;
                                }
                                v493 = RtlUIntAdd(uAugend, v792, &uAugend);
                                if ( v493 < 0 )
                                {
                                  goto LABEL_714;
                                }
                                v493 = RtlUIntAdd(uAugend, 4u, &uAugend);
                                if ( v493 < 0 )
                                {
                                  goto LABEL_714;
                                }
                                v493 = RtlUIntAdd(uAugend, v640, &uAugend);
                                if ( v493 < 0 )
                                {
                                  goto LABEL_714;
                                }
                                v776 = v641;
                                if ( uAugend > 0x400000 )
                                {
                                  v493 = -2147418113;
                                  goto LABEL_714;
                                }
                                uAddend = uAugend;
                                v642 = uAugend;
                                v643 = GetProcessHeap();
                                v644 = HeapAlloc(v643, 8u, v642);
                                v645 = v804;
                                if ( v644 )
                                {
                                  v645 = (ULONGLONG)v644;
                                }
                                v804 = v645;
                                v493 = v644 != 0LL ? 0x10000000 : -805306345;
                                if ( !v644 )
                                {
                                  goto LABEL_714;
                                }
                                hModule = 0LL;
                                v822 = 0LL;
                                v823 = 0LL;
                                if ( !v776 || !v645 )
                                {
                                  v493 = -2147024809;
                                  goto LABEL_714;
                                }
                                LODWORD(v823) = v772;
                                *(_QWORD *)((char *)&v823 + 4) = uAddend;
                                *(_QWORD *)&v822 = v776;
                                *((_QWORD *)&v822 + 1) = v645;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                  && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v648 = ProcAddress(134LL, &v822);
                                  v493 = v648 | 0x10000000;
                                  if ( v648 >= 0 )
                                  {
                                    v649 = DWORD1(v823);
                                    goto LABEL_803;
                                  }
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  v493 = LastError;
                                  if ( LastError > 0 )
                                  {
                                    v493 = (unsigned __int16)LastError | 0x80070000;
                                  }
                                  if ( v493 >= 0 )
                                  {
                                    v493 = -2147467259;
                                  }
                                }
                                if ( v493 == -805306333 )
                                {
                                  v493 = -2147024774;
                                  goto LABEL_714;
                                }
                                if ( v493 < 0 )
                                {
                                  goto LABEL_714;
                                }
                                v649 = uAddend;
LABEL_803:
                                v782 = v804;
                                v795 = 0LL;
                                v772 = 0;
                                if ( v649 < 4 )
                                {
LABEL_804:
                                  v493 = -805306306;
                                  goto LABEL_714;
                                }
                                v650 = *(unsigned int *)v804;
                                v792 = *(_DWORD *)v804;
                                v651 = RtlULongLongAdd(v804, 4uLL, &v782);
                                if ( v651 < 0 )
                                {
                                  goto LABEL_860;
                                }
                                v651 = RtlUIntAdd(0, 4u, &v772);
                                if ( v651 < 0 )
                                {
                                  goto LABEL_860;
                                }
                                if ( v652 - v772 < (unsigned int)v650 )
                                {
                                  goto LABEL_804;
                                }
                                pcchLength = v782;
                                v788 = v650;
                                v651 = RtlULongLongAdd(v782, (unsigned int)v650, &v782);
                                if ( v651 < 0 )
                                {
                                  goto LABEL_860;
                                }
                                v651 = RtlUIntAdd(v772, v650, &v772);
                                if ( v651 < 0 )
                                {
                                  goto LABEL_860;
                                }
                                if ( v653 - v772 < 4 )
                                {
                                  goto LABEL_804;
                                }
                                LODWORD(ullAddend) = *(_DWORD *)v782;
                                v651 = RtlULongLongAdd(v782, 4uLL, &v782);
                                if ( v651 < 0 )
                                {
                                  goto LABEL_860;
                                }
                                v651 = RtlUIntAdd(v772, 4u, &v772);
                                if ( v651 < 0 )
                                {
                                  goto LABEL_860;
                                }
                                if ( v654 - v772 < (unsigned int)v655 )
                                {
                                  goto LABEL_804;
                                }
                                Size = v782;
                                dwBytes = v655;
                                v651 = RtlULongLongAdd(v782, (unsigned int)v655, &v782);
                                if ( v651 < 0 )
                                {
                                  goto LABEL_860;
                                }
                                v651 = RtlUIntAdd(v772, v656, &v772);
                                if ( v651 < 0 )
                                {
                                  goto LABEL_860;
                                }
                                if ( v657 - v772 < 4 )
                                {
                                  goto LABEL_804;
                                }
                                v791[0] = *(_DWORD *)v782;
                                v651 = RtlULongLongAdd(v782, 4uLL, &v782);
                                if ( v651 < 0 )
                                {
                                  goto LABEL_860;
                                }
                                v651 = RtlUIntAdd(v772, 4u, &v772);
                                if ( v651 < 0 )
                                {
                                  goto LABEL_860;
                                }
                                if ( v658 - v772 < v659 )
                                {
                                  goto LABEL_804;
                                }
                                v651 = RtlUIntAdd(v772, v659, &v772);
                                if ( v651 < 0 )
                                {
LABEL_860:
                                  v673 = 0LL;
                                  goto LABEL_861;
                                }
                                if ( v660 != v772 || (unsigned int)(v650 + v661 + v662) + 12LL != v660 )
                                {
                                  goto LABEL_804;
                                }
                                v663 = GetProcessHeap();
                                v664 = HeapAlloc(v663, 8u, 0x30uLL);
                                v826 = (ULONGLONG)v664;
                                v665 = 0LL;
                                if ( v664 )
                                {
                                  v665 = v664;
                                }
                                v827 = (ULONGLONG)v665;
                                v779 = 0LL;
                                v651 = v664 == 0LL ? 0xC0000017 : 0;
                                if ( !v826 )
                                {
                                  goto LABEL_829;
                                }
                                if ( pcchLength )
                                {
                                  *(_DWORD *)v665 = v792;
                                  v666 = GetProcessHeap();
                                  v667 = HeapAlloc(v666, 8u, v788);
                                  if ( !v667 )
                                  {
                                    v651 = STATUS_NO_MEMORY;
LABEL_829:
                                    if ( v665 )
                                    {
                                      v779 = (unsigned __int8 *)v665[1];
                                      if ( v779 )
                                      {
                                        v668 = GetProcessHeap();
                                        HeapFree(v668, 0, v779);
                                        v665[1] = 0LL;
                                      }
                                      v779 = (unsigned __int8 *)v665[3];
                                      if ( v779 )
                                      {
                                        v669 = GetProcessHeap();
                                        HeapFree(v669, 0, v779);
                                        v665[3] = 0LL;
                                      }
                                      v779 = (unsigned __int8 *)v665[5];
                                      if ( v779 )
                                      {
                                        v670 = GetProcessHeap();
                                        HeapFree(v670, 0, v779);
                                        v665[5] = 0LL;
                                      }
                                      v671 = GetProcessHeap();
                                      HeapFree(v671, 0, v665);
                                    }
                                    v672 = (_QWORD *)v795;
                                    goto LABEL_838;
                                  }
                                  v665[1] = v667;
                                  v651 = 0;
                                  memcpy_0(v667, (const void *)pcchLength, v788);
                                  v674 = v774;
                                  ullAugend = (size_t)v452;
                                  v786 = v65;
                                  v789 = (ULONGLONG)v67;
                                }
                                else
                                {
                                  *(_DWORD *)v665 = 0;
                                  v665[1] = 0LL;
                                  v674 = v774;
                                }
                                v675 = v827;
                                if ( Size )
                                {
                                  *(_DWORD *)(v827 + 16) = ullAddend;
                                  v676 = GetProcessHeap();
                                  v677 = HeapAlloc(v676, 8u, dwBytes);
                                  if ( !v677 )
                                  {
LABEL_848:
                                    v665 = (_QWORD *)v827;
                                    v651 = STATUS_NO_MEMORY;
                                    goto LABEL_829;
                                  }
                                  *(_QWORD *)(v827 + 24) = v677;
                                  v651 = 0;
                                  memcpy_0(v677, (const void *)Size, dwBytes);
                                  v675 = v827;
                                  ullAugend = (size_t)v452;
                                  v786 = v65;
                                  v789 = (ULONGLONG)v67;
                                  v774 = v674;
                                }
                                else
                                {
                                  *(_DWORD *)(v827 + 16) = 0;
                                  *(_QWORD *)(v675 + 24) = 0LL;
                                }
                                if ( v782 )
                                {
                                  v678 = (unsigned __int8 *)v791[0];
                                  *(_DWORD *)(v675 + 32) = v791[0];
                                  v679 = (unsigned int)v678;
                                  v779 = v678;
                                  v680 = GetProcessHeap();
                                  v681 = HeapAlloc(v680, 8u, v679);
                                  if ( !v681 )
                                  {
                                    goto LABEL_848;
                                  }
                                  *(_QWORD *)(v827 + 40) = v681;
                                  v651 = 0;
                                  memcpy_0(v681, (const void *)v782, (size_t)v779);
                                  v675 = v827;
                                  ullAugend = (size_t)v452;
                                  v786 = v65;
                                  v789 = (ULONGLONG)v67;
                                  v774 = v674;
                                }
                                else
                                {
                                  *(_DWORD *)(v675 + 32) = 0;
                                  *(_QWORD *)(v675 + 40) = 0LL;
                                }
                                v672 = (_QWORD *)v675;
LABEL_838:
                                if ( v651 < 0 )
                                {
                                  v778 = 0LL;
                                  v673 = 0LL;
                                  if ( v672 )
                                  {
                                    v779 = (unsigned __int8 *)v672[1];
                                    if ( v779 )
                                    {
                                      v682 = GetProcessHeap();
                                      HeapFree(v682, 0, v779);
                                      v672[1] = 0LL;
                                    }
                                    v779 = (unsigned __int8 *)v672[3];
                                    if ( v779 )
                                    {
                                      v683 = GetProcessHeap();
                                      HeapFree(v683, 0, v779);
                                      v672[3] = 0LL;
                                    }
                                    v779 = (unsigned __int8 *)v672[5];
                                    if ( v779 )
                                    {
                                      v684 = GetProcessHeap();
                                      HeapFree(v684, 0, v779);
                                      v672[5] = 0LL;
                                    }
                                    v685 = GetProcessHeap();
                                    HeapFree(v685, 0, v672);
                                    v673 = 0LL;
                                    v778 = 0LL;
                                  }
                                }
                                else
                                {
                                  v673 = (unsigned int *)v672;
                                  v778 = v672;
                                }
LABEL_861:
                                v493 = v651 | 0x10000000;
                                if ( v493 < 0 )
                                {
                                  goto LABEL_714;
                                }
                                if ( !v673 || (v686 = *((_QWORD *)v673 + 1), (dwBytes = v686) == 0) || !*v673 )
                                {
                                  v493 = -805306355;
                                  goto LABEL_714;
                                }
                                v826 = *v673 - 8LL;
                                v687 = v826;
                                v689 = (unsigned __int8 *)DirectUI::HAlloc((DirectUI *)v826);
                                pcchLength = (size_t)v689;
                                if ( !v689 )
                                {
LABEL_894:
                                  v493 = -805306367;
                                  v828 = 0LL;
                                  goto LABEL_714;
                                }
                                LOBYTE(v688) = 0;
                                v775 = 0;
                                v827 = 0x7F1137FAB69605ELL;
                                v690 = (ULONGLONG)v689;
                                v691 = (unsigned __int8 *)v686;
                                v779 = v689;
                                v692 = v687 & 7;
                                if ( (v687 & 7) != 0 )
                                {
                                  v790 = 0;
                                  v693 = 0;
                                  v791[0] = 0;
                                  v694 = 0;
                                  if ( !v692 )
                                  {
                                    v699 = 154101157;
                                    v781 = 0;
                                    v790 = 0;
LABEL_884:
                                    v699 = v699 >> (8 * (4 - v692)) << (8 * (4 - v692));
                                    goto LABEL_886;
                                  }
                                  v695 = v774;
                                  v696 = v778;
                                  do
                                  {
                                    v697 = *v691++;
                                    if ( v693 >= 4 )
                                    {
                                      v790 |= v697 << v798;
                                    }
                                    else
                                    {
                                      v694 |= v697 << (v798 - 32);
                                    }
                                    v798 -= 8;
                                    v693 = v791[0] + 1;
                                    v791[0] = v693;
                                  }
                                  while ( (int)v693 < v692 );
                                  v698 = v779;
                                  v781 = v694;
                                  v699 = v694 ^ 0x92F65A5;
                                  v700 = v790 ^ 0x699A899C;
                                  v701 = v694;
                                  v688 = (void *)(v694 ^ 0x92F65A5);
                                  v792 = v790 ^ 0x699A899C;
                                  v702 = 0;
                                  v703 = v790 ^ 0x699A899C;
                                  v791[0] = 0;
                                  do
                                  {
                                    v774 = v695;
                                    v788 = (ULONGLONG)(v698 + 1);
                                    if ( v702 >= 4 )
                                    {
                                      v700 = (v700 << 8) | HIBYTE(v700);
                                      v704 = v700;
                                    }
                                    else
                                    {
                                      v688 = (void *)(((_DWORD)v688 << 8) | ((unsigned int)v688 >> 24));
                                      v704 = (char)v688;
                                    }
                                    *v698 = v704;
                                    v698 = (_BYTE *)v788;
                                    v702 = v791[0] + 1;
                                    v695 = v774;
                                    v791[0] = v702;
                                  }
                                  while ( v702 < v692 );
                                  LOBYTE(v688) = v775;
                                  v690 = v788;
                                  v21 = v767;
                                  v689 = (unsigned __int8 *)pcchLength;
                                  v781 = v701;
                                  v778 = v696;
                                  ullAugend = (size_t)v452;
                                  v789 = (ULONGLONG)v67;
                                  v786 = v65;
                                  if ( (unsigned int)v692 > 4 )
                                  {
                                    v694 = v703 >> (8 * (8 - v692)) << (8 * (8 - v692));
                                    goto LABEL_886;
                                  }
                                  v694 = 0;
                                  if ( (unsigned int)v692 < 4 )
                                  {
                                    goto LABEL_884;
                                  }
                                }
                                else
                                {
                                  v699 = 0;
                                  v781 = 0;
                                  v694 = 0;
                                }
LABEL_886:
                                v779 = (unsigned __int8 *)(v826 >> 3);
                                if ( v826 >> 3 )
                                {
                                  v705 = HIDWORD(v827);
                                  v706 = (_BYTE *)(v690 + 7);
                                  LODWORD(v688) = v781;
                                  v707 = (char *)v779;
                                  v708 = HIDWORD(v827) ^ 0xAB69605E;
                                  v709 = WORD2(v827);
                                  uAugend = 24670;
                                  v710 = v691 + 2;
                                  v792 = WORD2(v827);
                                  do
                                  {
                                    v711 = v710[1] | ((*v710 | ((*(v710 - 1) | (*(v710 - 2) << 8)) << 8)) << 8);
                                    v712 = v711 ^ v699;
                                    v713 = v710[4] | ((v710[3] | (v710[2] << 8)) << 8);
                                    v714 = v710[5];
                                    v779 = v710 + 8;
                                    v715 = v714 | (v713 << 8);
                                    v716 = v708 ^ v712 ^ v715 ^ v694;
                                    v717 = (__ROR4__(v716, 22) + v709 * __ROR4__(v716 + 1419157410, 27)) ^ v712;
                                    v718 = (WORD1(v827) * __ROR4__(v705 + v717, 9) - __ROR4__(v717, 30)) ^ v716;
                                    v719 = (uAugend * (v718 - v709) - (v718 >> 13)) ^ v717;
                                    v720 = (HIWORD(v827) * __ROR4__(WORD1(v827) ^ v719, 26) - __ROR4__(v719, 30)) ^ v718;
                                    v721 = (v705 - (v720 ^ 0xAB69605E)) ^ v719;
                                    v722 = (WORD1(v827) * (v709 ^ v721)) ^ __ROR4__(v721, 6) ^ v720;
                                    v723 = (__ROR4__(v722, 30) + uAugend * __ROR4__(v705 + v722, 15)) ^ v721;
                                    v724 = (HIWORD(v827) * __ROR4__(v723 + 1419157410, 14) - __ROR4__(v723, 24)) ^ v722;
                                    v725 = __ROR4__(v724, 10) ^ (v709 * __ROR4__(v724 ^ 0xAB69605E, 12)) ^ v723;
                                    v726 = (v725 >> 10) ^ (WORD1(v827) * (HIWORD(v827) ^ v725)) ^ v724;
                                    v727 = (HIWORD(v827) * (uAugend + __ROR4__(~v726, 5))) ^ v725;
                                    v728 = v726 ^ (v727 - HIWORD(v827)) ^ 0xAB69605E;
                                    v729 = ((v728 >> 2) + v709 * __ROR4__(v728 ^ HIWORD(v827), 30)) ^ v727;
                                    v730 = (__ROR4__(v729, 25) + WORD1(v827) * __ROR4__(v729 - v705, 6)) ^ v728;
                                    v731 = (uAugend * (v730 ^ v709) + __ROR4__(v730, 9)) ^ v729;
                                    v732 = (__ROR4__(v731, 25) + HIWORD(v827) * __ROR4__(v731 ^ WORD1(v827), 27)) ^ v730;
                                    v733 = v708 ^ v731 ^ v732;
                                    v734 = (v709 * (__ROR4__(v733, 3) - WORD1(v827))) ^ v732;
                                    v735 = (uAugend * __ROR4__(v734 - v705, 1) - __ROR4__(v734, 6)) ^ v733;
                                    v736 = (__ROR4__(v735, 18) + HIWORD(v827) * __ROR4__(v735 - 1419157410, 29)) ^ v734;
                                    v737 = (v709 * __ROR4__(v736 - 1419157410, 17) - __ROR4__(v736, 14)) ^ v735;
                                    v738 = (v737 >> 3) ^ (WORD1(v827) * (uAugend ^ v737)) ^ v736;
                                    v739 = v738 ^ v705;
                                    v740 = v738;
                                    v694 = v790 ^ v738;
                                    v790 = v715;
                                    v699 = (unsigned int)v688 ^ v737 ^ __ROR4__(v740, 30) ^ (uAugend * __ROR4__(v739, 28));
                                    *(v706 - 4) = v699;
                                    *v706 = v694;
                                    v706 += 8;
                                    v688 = (void *)v711;
                                    *(v706 - 13) = (unsigned __int64)v699 >> 8;
                                    *(v706 - 9) = BYTE1(v694);
                                    v710 = v779;
                                    *(v706 - 14) = (unsigned __int16)((unsigned __int64)v699 >> 8) >> 8;
                                    *(v706 - 10) = (unsigned __int16)(v694 >> 8) >> 8;
                                    *(v706 - 15) = __ROR4__(
                                                     ((((unsigned __int64)v699 >> 8) | (v699 << 24)) >> 8) | ((((unsigned __int64)v699 >> 8) | (v699 << 24)) << 24),
                                                     8);
                                    v709 = v792;
                                    *(v706 - 11) = __ROR4__(
                                                     (((v694 >> 8) | (v694 << 24)) >> 8) | (((v694 >> 8) | (v694 << 24)) << 24),
                                                     8);
                                    --v707;
                                  }
                                  while ( v707 );
                                  LOBYTE(v688) = v775;
                                  v21 = v767;
                                  v65 = v786;
                                  v67 = (_OWORD *)v789;
                                  v452 = (unsigned int *)ullAugend;
                                  v689 = (unsigned __int8 *)pcchLength;
                                }
                                for ( j = 0LL; j < v826; ++j )
                                {
                                  LOBYTE(v688) = v689[j] ^ (unsigned __int8)v688;
                                }
                                ullAugend = (size_t)v776;
                                v742 = v778;
                                v827 = (ULONGLONG)v774;
                                if ( (unsigned __int8)v688 != *(_QWORD *)(v826 + dwBytes) )
                                {
                                  DirectUI::HFree((DirectUI *)v689, v688);
                                  goto LABEL_894;
                                }
                                v782 = (ULONGLONG)v689;
                                v790 = 0;
                                if ( (unsigned int)v826 >= 4 )
                                {
                                  v792 = *(_DWORD *)v689;
                                  v743 = RtlULongLongAdd((ULONGLONG)v689, 4uLL, &v782);
                                  v597 = (void *)v827;
                                  v744 = v743;
                                  v776 = (LPVOID)ullAugend;
                                  v828 = v745;
                                  v778 = v746;
                                  if ( v743 < 0 )
                                  {
                                    goto LABEL_933;
                                  }
                                  v744 = RtlUIntAdd(0, 4u, &v790);
                                  v776 = (LPVOID)ullAugend;
                                  v828 = v689;
                                  v778 = v742;
                                  if ( v744 < 0 )
                                  {
                                    goto LABEL_933;
                                  }
                                  if ( (unsigned int)v826 - v790 < 4 )
                                  {
                                    v776 = (LPVOID)ullAugend;
LABEL_931:
                                    v778 = v742;
                                    v828 = v689;
LABEL_932:
                                    v744 = STATUS_DATA_ERROR;
                                    goto LABEL_933;
                                  }
                                  v798 = *(_DWORD *)v782;
                                  v744 = RtlULongLongAdd(v782, 4uLL, &v782);
                                  v828 = v747;
                                  v776 = (LPVOID)ullAugend;
                                  v778 = v748;
                                  if ( v744 < 0 )
                                  {
                                    goto LABEL_933;
                                  }
                                  v744 = RtlUIntAdd(v790, 4u, &v790);
                                  v828 = v689;
                                  v776 = (LPVOID)ullAugend;
                                  v778 = v742;
                                  if ( v744 < 0 )
                                  {
                                    goto LABEL_933;
                                  }
                                  if ( (unsigned int)v826 - v790 < v798 )
                                  {
LABEL_930:
                                    v776 = (LPVOID)ullAugend;
                                    goto LABEL_931;
                                  }
                                  v749 = RtlUIntAdd(v790, v798, &v790);
                                  v597 = (void *)v827;
                                  v744 = v749;
                                  v776 = (LPVOID)ullAugend;
                                  v828 = v689;
                                  v778 = v742;
                                  if ( v749 < 0 )
                                  {
                                    goto LABEL_933;
                                  }
                                  pcchLength = v798;
                                  if ( (unsigned __int64)&v689[(unsigned int)v826] >= v798 + v782
                                    && (unsigned __int64)&v689[(unsigned int)v826 - (unsigned __int64)v798 - v782] < 8 )
                                  {
                                    v597 = (void *)v827;
                                    dwBytes = 0LL;
                                    v744 = 0;
                                    v788 = 0LL;
                                    Size = 0LL;
                                    v795 = 0LL;
                                    uAddend = 0;
                                    v828 = v689;
                                    v778 = v742;
                                    v776 = (LPVOID)ullAugend;
                                    if ( !v782 )
                                    {
                                      goto LABEL_918;
                                    }
                                    v779 = (unsigned __int8 *)v782;
                                    v744 = RtlULongLongAdd(v782, pcchLength, &v788);
                                    v828 = v750;
                                    v778 = v751;
                                    v776 = (LPVOID)ullAugend;
                                    if ( v744 >= 0 )
                                    {
                                      v828 = v750;
                                      v752 = v779;
                                      v778 = v751;
                                      v753 = v788;
                                      v776 = (LPVOID)ullAugend;
                                      while ( (unsigned __int64)v752 < v753 )
                                      {
                                        v744 = RtlULongLongAdd((ULONGLONG)v752, 4uLL, &Size);
                                        if ( v744 < 0 )
                                        {
                                          goto LABEL_926;
                                        }
                                        if ( Size > v755 )
                                        {
                                          goto LABEL_916;
                                        }
                                        v757 = *v754;
                                        v791[0] = v756;
                                        v744 = RtlUIntAdd(4u, v757, v791);
                                        if ( v744 < 0 )
                                        {
                                          goto LABEL_933;
                                        }
                                        v744 = RtlULongLongAdd(v758, v791[0], &v795);
                                        if ( v744 < 0 )
                                        {
                                          goto LABEL_926;
                                        }
                                        v752 = (LPVOID)v795;
                                        if ( v795 > v753 )
                                        {
                                          goto LABEL_916;
                                        }
                                        ++uAddend;
                                      }
                                      if ( v752 != (LPVOID)v753 )
                                      {
LABEL_916:
                                        v744 = STATUS_INVALID_PARAMETER;
                                        goto LABEL_933;
                                      }
LABEL_918:
                                      if ( v798 )
                                      {
                                        v759 = GetProcessHeap();
                                        v760 = pcchLength;
                                        dwBytes = (ULONGLONG)HeapAlloc(v759, 8u, pcchLength);
                                        v761 = (void *)dwBytes;
                                        if ( !dwBytes )
                                        {
                                          v744 = STATUS_NO_MEMORY;
                                          goto LABEL_926;
                                        }
                                        v744 = 0;
                                      }
                                      else
                                      {
                                        v760 = pcchLength;
                                        v761 = (void *)dwBytes;
                                      }
                                      if ( v782 )
                                      {
                                        memcpy_0(v761, (const void *)v782, v760);
                                      }
                                      v814[1] = dwBytes;
                                      v814[0] = __PAIR64__(v798, uAddend);
LABEL_926:
                                      if ( v744 < 0 || v792 == LODWORD(v814[0]) )
                                      {
                                        goto LABEL_933;
                                      }
                                      goto LABEL_932;
                                    }
LABEL_933:
                                    v493 = v744 | 0x10000000;
LABEL_715:
                                    if ( !v597 )
                                    {
LABEL_717:
                                      if ( v452 )
                                      {
                                        v599 = (void *)*((_QWORD *)v452 + 1);
                                        if ( v599 )
                                        {
                                          v600 = GetProcessHeap();
                                          HeapFree(v600, 0, v599);
                                          *((_QWORD *)v452 + 1) = 0LL;
                                        }
                                        v601 = (void *)*((_QWORD *)v452 + 3);
                                        if ( v601 )
                                        {
                                          v602 = GetProcessHeap();
                                          HeapFree(v602, 0, v601);
                                          *((_QWORD *)v452 + 3) = 0LL;
                                        }
                                        v603 = (void *)*((_QWORD *)v452 + 5);
                                        if ( v603 )
                                        {
                                          v604 = GetProcessHeap();
                                          HeapFree(v604, 0, v603);
                                          *((_QWORD *)v452 + 5) = 0LL;
                                        }
                                        v605 = GetProcessHeap();
                                        HeapFree(v605, 0, v452);
                                      }
                                      v606 = v776;
                                      if ( v776 )
                                      {
                                        v607 = GetProcessHeap();
                                        HeapFree(v607, 0, v606);
                                      }
                                      v608 = (void *)v804;
                                      if ( v804 )
                                      {
                                        v609 = GetProcessHeap();
                                        HeapFree(v609, 0, v608);
                                      }
                                      v610 = v778;
                                      if ( v778 )
                                      {
                                        v611 = (void *)*((_QWORD *)v778 + 1);
                                        if ( v611 )
                                        {
                                          v612 = GetProcessHeap();
                                          HeapFree(v612, 0, v611);
                                          v610[1] = 0LL;
                                        }
                                        v613 = (void *)v610[3];
                                        if ( v613 )
                                        {
                                          v614 = GetProcessHeap();
                                          HeapFree(v614, 0, v613);
                                          v610[3] = 0LL;
                                        }
                                        v615 = (void *)v610[5];
                                        if ( v615 )
                                        {
                                          v616 = GetProcessHeap();
                                          HeapFree(v616, 0, v615);
                                          v610[5] = 0LL;
                                        }
                                        v617 = GetProcessHeap();
                                        HeapFree(v617, 0, v610);
                                      }
                                      v618 = v828;
                                      if ( v828 )
                                      {
                                        v619 = GetProcessHeap();
                                        HeapFree(v619, 0, v618);
                                      }
                                      if ( v493 >= 0 )
                                      {
                                        if ( LODWORD(v814[0]) )
                                        {
                                          v620 = (_DWORD *)v814[1];
                                          if ( v814[1] )
                                          {
                                            v788 = v814[1];
                                            if ( RtlULongLongAdd(v814[1], 4uLL, &v788) >= 0 )
                                            {
                                              v623 = (int *)v788;
                                              if ( !*v620 )
                                              {
                                                v623 = 0LL;
                                              }
                                              if ( *v620 == (_DWORD)v622 && *v623 >= 0 && v620 && v621 > 1 )
                                              {
                                                for ( ullAugend = (size_t)v620; ; v620 = (_DWORD *)ullAugend )
                                                {
                                                  v624 = RtlULongLongAdd((ULONGLONG)v620, v622, &ullAugend);
                                                  if ( v625
                                                    || v624 < 0
                                                    || RtlULongLongAdd(ullAugend, (unsigned int)*v620, &ullAugend) < 0 )
                                                  {
                                                    break;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      goto LABEL_568;
                                    }
LABEL_716:
                                    v598 = GetProcessHeap();
                                    HeapFree(v598, 0, v597);
                                    goto LABEL_717;
                                  }
                                }
                                v597 = (void *)v827;
                                goto LABEL_930;
                              }
                              v569 = v827;
LABEL_678:
                              v452 = (unsigned int *)v569;
                              v827 = 0LL;
                              goto LABEL_679;
                            }
                            v558 = -1073741801;
                          }
                          v563 = v774;
                          goto LABEL_668;
                        }
                        goto LABEL_568;
                      }
                      v482 = (v801 + 7) & 0xFFFFFFF8;
                      if ( v482 < v801 )
                      {
                        goto LABEL_568;
                      }
                      v801 = (v801 + 7) & 0xFFFFFFF8;
                      v483 = v482;
                      v484 = GetProcessHeap();
                      v485 = HeapAlloc(v484, 8u, v483);
                      pcchLength = (size_t)v485;
                      if ( v485 )
                      {
                        *v485 = v793[0];
                        v795 = (ULONGLONG)v485;
                        v486 = RtlULongLongAdd((ULONGLONG)v485, 4uLL, &v795);
                        v788 = v488;
                        v480 = v486;
                        if ( v486 >= 0 )
                        {
                          v489 = v795;
                          *(_DWORD *)v795 = v793[1];
                          v490 = RtlULongLongAdd(v489, v487, &v795);
                          v788 = v491;
                          v480 = v490;
                          if ( v490 >= 0 )
                          {
                            *(_QWORD *)(v801 + v491 - 8) = v779;
                            memcpy_0((void *)v795, *(const void **)&v793[2], v793[1]);
                            v481 = v801;
                            v774 = (LPVOID)pcchLength;
                            puResult[0] = v801;
LABEL_634:
                            v786 = v65;
                            v789 = (ULONGLONG)v67;
                            goto LABEL_635;
                          }
                        }
                        v492 = GetProcessHeap();
                        HeapFree(v492, 0, (LPVOID)v788);
                      }
                      else
                      {
                        v480 = STATUS_NO_MEMORY;
                      }
                      v481 = 0;
                      goto LABEL_634;
                    }
LABEL_319:
                    v260 = GetProcessHeap();
                    HeapFree(v260, 0, v137);
                    goto LABEL_320;
                  }
                  v776 = v255;
                  uAugend = 4;
                  v767 = RtlUIntAdd(4u, v813, &uAugend);
                  v21 = v767;
                  if ( v767 < 0 )
                  {
                    goto LABEL_314;
                  }
                  v767 = RtlUIntAdd(uAugend, v256, &uAugend);
                  v21 = v767;
                  if ( v767 < 0
                    || (v767 = RtlUIntAdd(uAugend, v791[0], &uAugend), v21 = v767, v767 < 0)
                    || (v767 = RtlUIntAdd(uAugend, 4u, &uAugend), v21 = v767, v767 < 0)
                    || (v767 = RtlUIntAdd(uAugend, v259, &uAugend), v21 = v767, v767 < 0) )
                  {
LABEL_314:
                    if ( v21 < 0 )
                    {
                      goto LABEL_318;
                    }
                  }
                  else
                  {
                    v258 = uAugend;
                  }
                  v776 = v257;
                  if ( v258 > 0x400000 )
                  {
                    v21 = -2147418113;
                    goto LABEL_317;
                  }
                  puResult[0] = v258;
                  v282 = v258;
                  v283 = GetProcessHeap();
                  v284 = HeapAlloc(v283, 8u, v282);
                  v285 = v795;
                  if ( v284 )
                  {
                    v285 = (ULONGLONG)v284;
                  }
                  v795 = v285;
                  v21 = v284 != 0LL ? 0x10000000 : -805306345;
                  v767 = v21;
                  if ( !v284 )
                  {
                    goto LABEL_361;
                  }
                  phModule = 0LL;
                  v820 = 0LL;
                  v821 = 0LL;
                  if ( !v776 || !v285 )
                  {
                    v21 = -2147024809;
                    goto LABEL_360;
                  }
                  LODWORD(v821) = v781;
                  *(_QWORD *)((char *)&v821 + 4) = puResult[0];
                  *(_QWORD *)&v820 = v776;
                  *((_QWORD *)&v820 + 1) = v285;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (v287 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v288 = v287(134LL, &v820);
                    v21 = v288 | 0x10000000;
                    v767 = v288 | 0x10000000;
                    if ( v288 >= 0 )
                    {
                      v289 = DWORD1(v821);
                      goto LABEL_367;
                    }
                  }
                  else
                  {
                    v286 = GetLastError();
                    v767 = v286;
                    v21 = v286;
                    if ( v286 > 0 )
                    {
                      v21 = (unsigned __int16)v286 | 0x80070000;
                      v767 = v21;
                    }
                    if ( v21 >= 0 )
                    {
                      v21 = -2147467259;
                      v767 = -2147467259;
                    }
                  }
                  if ( v21 == -805306333 )
                  {
                    v21 = -2147024774;
                    goto LABEL_360;
                  }
                  if ( v21 < 0 )
                  {
                    goto LABEL_361;
                  }
                  v289 = puResult[0];
LABEL_367:
                  v826 = v795;
                  ullAugend = 0LL;
                  v772 = 0;
                  if ( v289 < 4 )
                  {
LABEL_368:
                    v21 = -805306306;
                    goto LABEL_360;
                  }
                  v290 = *(unsigned int *)v795;
                  LODWORD(ullAddend) = *(_DWORD *)v795;
                  v291 = RtlULongLongAdd(v795, 4uLL, &v826);
                  v292 = 0LL;
                  if ( v291 < 0 )
                  {
                    goto LABEL_425;
                  }
                  v291 = RtlUIntAdd(0, 4u, &v772);
                  v292 = 0LL;
                  if ( v291 < 0 )
                  {
                    goto LABEL_425;
                  }
                  if ( v293 - v772 < (unsigned int)v290 )
                  {
                    goto LABEL_368;
                  }
                  *(_QWORD *)puResult = v826;
                  pcchLength = v290;
                  v291 = RtlULongLongAdd(v826, (unsigned int)v290, &v826);
                  v292 = 0LL;
                  if ( v291 < 0 )
                  {
                    goto LABEL_425;
                  }
                  v291 = RtlUIntAdd(v772, v290, &v772);
                  v292 = 0LL;
                  if ( v291 < 0 )
                  {
                    goto LABEL_425;
                  }
                  if ( v294 - v772 < 4 )
                  {
                    goto LABEL_368;
                  }
                  v791[0] = *(_DWORD *)v826;
                  v291 = RtlULongLongAdd(v826, 4uLL, &v826);
                  v292 = 0LL;
                  if ( v291 < 0 )
                  {
                    goto LABEL_425;
                  }
                  v291 = RtlUIntAdd(v772, 4u, &v772);
                  v292 = 0LL;
                  if ( v291 < 0 )
                  {
                    goto LABEL_425;
                  }
                  if ( v295 - v772 < (unsigned int)v296 )
                  {
                    goto LABEL_368;
                  }
                  Size = v826;
                  dwBytes = v296;
                  v291 = RtlULongLongAdd(v826, (unsigned int)v296, &v826);
                  v292 = 0LL;
                  if ( v291 < 0 )
                  {
                    goto LABEL_425;
                  }
                  v291 = RtlUIntAdd(v772, v297, &v772);
                  v292 = 0LL;
                  if ( v291 < 0 )
                  {
                    goto LABEL_425;
                  }
                  if ( v298 - v772 < 4 )
                  {
                    goto LABEL_368;
                  }
                  uAddend = *(_DWORD *)v826;
                  v291 = RtlULongLongAdd(v826, 4uLL, &v826);
                  v292 = 0LL;
                  if ( v291 < 0 )
                  {
                    goto LABEL_425;
                  }
                  v291 = RtlUIntAdd(v772, 4u, &v772);
                  v292 = 0LL;
                  if ( v291 < 0 )
                  {
                    goto LABEL_425;
                  }
                  if ( v299 - v772 < v300 )
                  {
                    goto LABEL_368;
                  }
                  v291 = RtlUIntAdd(v772, v300, &v772);
                  v292 = 0LL;
                  if ( v291 < 0 )
                  {
LABEL_425:
                    v310 = v774;
                    goto LABEL_426;
                  }
                  if ( v301 != v772 || (unsigned int)(v290 + v302 + v303) + 12LL != v301 )
                  {
                    goto LABEL_368;
                  }
                  v304 = GetProcessHeap();
                  v305 = HeapAlloc(v304, 8u, 0x30uLL);
                  v306 = 0LL;
                  if ( v305 )
                  {
                    v306 = v305;
                  }
                  v828 = v306;
                  v779 = 0LL;
                  v291 = v305 == 0LL ? 0xC0000017 : 0;
                  if ( !v305 )
                  {
                    goto LABEL_393;
                  }
                  v307 = *(const void **)puResult;
                  if ( *(_QWORD *)puResult )
                  {
                    *v306 = ullAddend;
                    v308 = GetProcessHeap();
                    v309 = HeapAlloc(v308, 8u, pcchLength);
                    if ( !v309 )
                    {
                      v291 = STATUS_NO_MEMORY;
LABEL_393:
                      v310 = v774;
LABEL_394:
                      v311 = v828;
                      if ( v828 )
                      {
                        v779 = (unsigned __int8 *)*((_QWORD *)v828 + 1);
                        if ( v779 )
                        {
                          v312 = GetProcessHeap();
                          HeapFree(v312, 0, v779);
                          v311 = v828;
                          *((_QWORD *)v828 + 1) = 0LL;
                        }
                        v779 = (unsigned __int8 *)v311[3];
                        if ( v779 )
                        {
                          v313 = GetProcessHeap();
                          HeapFree(v313, 0, v779);
                          v311 = v828;
                          *((_QWORD *)v828 + 3) = 0LL;
                        }
                        v779 = (unsigned __int8 *)v311[5];
                        if ( v779 )
                        {
                          v314 = GetProcessHeap();
                          HeapFree(v314, 0, v779);
                          *((_QWORD *)v828 + 5) = 0LL;
                        }
                        v315 = GetProcessHeap();
                        HeapFree(v315, 0, v828);
                      }
                      v292 = (_QWORD *)ullAugend;
                      goto LABEL_403;
                    }
                    *((_QWORD *)v828 + 1) = v309;
                    v291 = 0;
                    memcpy_0(v309, v307, pcchLength);
                    v310 = v774;
                    v306 = v828;
                    v827 = (ULONGLONG)v122;
                    v789 = (ULONGLONG)v22;
                    v786 = v25;
                  }
                  else
                  {
                    v310 = v774;
                    *v306 = 0;
                    *((_QWORD *)v306 + 1) = 0LL;
                  }
                  if ( Size )
                  {
                    v306[4] = v791[0];
                    v317 = GetProcessHeap();
                    v318 = HeapAlloc(v317, 8u, dwBytes);
                    if ( !v318 )
                    {
LABEL_413:
                      v291 = STATUS_NO_MEMORY;
                      goto LABEL_394;
                    }
                    *((_QWORD *)v828 + 3) = v318;
                    v291 = 0;
                    memcpy_0(v318, (const void *)Size, dwBytes);
                    v306 = v828;
                    v827 = (ULONGLONG)v122;
                    v789 = (ULONGLONG)v22;
                    v786 = v25;
                    v774 = v310;
                  }
                  else
                  {
                    v306[4] = 0;
                    *((_QWORD *)v306 + 3) = 0LL;
                  }
                  if ( v826 )
                  {
                    v319 = (unsigned __int8 *)uAddend;
                    v306[8] = uAddend;
                    v320 = (unsigned int)v319;
                    v779 = v319;
                    v321 = GetProcessHeap();
                    v322 = HeapAlloc(v321, 8u, v320);
                    if ( !v322 )
                    {
                      goto LABEL_413;
                    }
                    *((_QWORD *)v828 + 5) = v322;
                    v291 = 0;
                    memcpy_0(v322, (const void *)v826, (size_t)v779);
                    v306 = v828;
                    v827 = (ULONGLONG)v122;
                    v789 = (ULONGLONG)v22;
                    v786 = v25;
                    v774 = v310;
                  }
                  else
                  {
                    v306[8] = 0;
                    *((_QWORD *)v306 + 5) = 0LL;
                  }
                  v292 = v306;
                  ullAugend = (size_t)v306;
LABEL_403:
                  v316 = 0LL;
                  if ( v291 < 0 )
                  {
                    v778 = 0LL;
                    if ( !v292 )
                    {
                      goto LABEL_427;
                    }
                    v779 = (unsigned __int8 *)v292[1];
                    if ( v779 )
                    {
                      v323 = GetProcessHeap();
                      HeapFree(v323, 0, v779);
                      v292 = (_QWORD *)ullAugend;
                      *(_QWORD *)(ullAugend + 8) = 0LL;
                    }
                    v779 = (unsigned __int8 *)v292[3];
                    if ( v779 )
                    {
                      v324 = GetProcessHeap();
                      HeapFree(v324, 0, v779);
                      v292 = (_QWORD *)ullAugend;
                      *(_QWORD *)(ullAugend + 24) = 0LL;
                    }
                    v779 = (unsigned __int8 *)v292[5];
                    if ( v779 )
                    {
                      v325 = GetProcessHeap();
                      HeapFree(v325, 0, v779);
                      *(_QWORD *)(ullAugend + 40) = 0LL;
                    }
                    v326 = GetProcessHeap();
                    HeapFree(v326, 0, (LPVOID)ullAugend);
                    v292 = 0LL;
                  }
                  v778 = v292;
LABEL_426:
                  v316 = (unsigned int *)v292;
LABEL_427:
                  v21 = v291 | 0x10000000;
                  v767 = v21;
                  if ( v21 < 0 )
                  {
                    goto LABEL_361;
                  }
                  if ( !v316 || (*(_QWORD *)v791 = *((_QWORD *)v316 + 1)) == 0LL || !*v316 )
                  {
                    v21 = -805306355;
                    goto LABEL_360;
                  }
                  v826 = *v316 - 8LL;
                  v327 = v826;
                  Size = (ULONGLONG)DirectUI::HAlloc((DirectUI *)v826);
                  v329 = (DirectUI *)Size;
                  if ( !Size )
                  {
                    v137 = (unsigned __int8 *)v774;
                    goto LABEL_501;
                  }
                  v330 = *(unsigned __int8 **)v791;
                  LOBYTE(v328) = 0;
                  v775 = 0;
                  v828 = (LPVOID)0x7F1137FAB69605ELL;
                  v331 = Size;
                  ullAugend = *(_QWORD *)v791;
                  pcchLength = Size;
                  v332 = v327 & 7;
                  if ( (v327 & 7) != 0 )
                  {
                    v333 = 0;
                    uAugend = 0;
                    uAddend = 0;
                    if ( !v332 )
                    {
                      v341 = 154101157;
                      uAugend = 0;
                      v346 = 0;
                      v781 = 0;
LABEL_451:
                      v341 = v341 >> (8 * (4 - v332)) << (8 * (4 - v332));
                      goto LABEL_453;
                    }
                    v334 = v778;
                    v335 = 56;
                    for ( puResult[0] = 56; ; v335 = puResult[0] )
                    {
                      v336 = *v330++;
                      if ( uAddend >= 4 )
                      {
                        v338 = v336 << v335;
                        v337 = uAugend;
                        v333 |= v338;
                      }
                      else
                      {
                        v337 = (v336 << (v335 - 32)) | uAugend;
                        uAugend = v337;
                      }
                      puResult[0] -= 8;
                      if ( (int)++uAddend >= v332 )
                      {
                        break;
                      }
                    }
                    ullAugend = (size_t)v330;
                    v339 = (size_t)v330;
                    v781 = v333;
                    v340 = v333;
                    v341 = v337 ^ 0x92F65A5;
                    v328 = (void *)(v337 ^ 0x92F65A5);
                    v342 = v781 ^ 0x699A899C;
                    v343 = v781 ^ 0x699A899C;
                    uAddend = 0;
                    v344 = pcchLength;
                    do
                    {
                      uAugend = v337;
                      dwBytes = v344 + 1;
                      if ( (int)uAddend >= 4 )
                      {
                        v343 = (v343 << 8) | HIBYTE(v343);
                        v345 = v343;
                      }
                      else
                      {
                        v328 = (void *)(((_DWORD)v328 << 8) | ((unsigned int)v328 >> 24));
                        v345 = (char)v328;
                      }
                      *(_BYTE *)pcchLength = v345;
                      v344 = dwBytes;
                      ++uAddend;
                      v337 = uAugend;
                      pcchLength = dwBytes;
                    }
                    while ( (int)uAddend < v332 );
                    LOBYTE(v328) = v775;
                    v329 = (DirectUI *)Size;
                    v781 = v340;
                    ullAugend = v339;
                    v778 = v334;
                    v331 = dwBytes;
                    LODWORD(ullAddend) = v342;
                    v774 = v310;
                    v827 = (ULONGLONG)v122;
                    v786 = v25;
                    v789 = (ULONGLONG)v22;
                    if ( (unsigned int)v332 > 4 )
                    {
                      v346 = v342 >> (8 * (8 - v332)) << (8 * (8 - v332));
                      goto LABEL_453;
                    }
                    v346 = 0;
                    if ( (unsigned int)v332 < 4 )
                    {
                      goto LABEL_451;
                    }
                  }
                  else
                  {
                    v781 = -1;
                    v346 = 0;
                    uAugend = 0;
                    v341 = 0;
                  }
LABEL_453:
                  v779 = (unsigned __int8 *)(v826 >> 3);
                  if ( v826 >> 3 )
                  {
                    v347 = HIDWORD(v828);
                    v348 = (_BYTE *)(v331 + 7);
                    v349 = uAugend;
                    v350 = (unsigned __int8 *)(ullAugend + 2);
                    LODWORD(v328) = v781;
                    v351 = (char *)v779;
                    v352 = WORD2(v828);
                    LODWORD(ullAddend) = WORD2(v828);
                    v772 = 24670;
                    do
                    {
                      v353 = v350[1] | ((*v350 | ((*(v350 - 1) | (*(v350 - 2) << 8)) << 8)) << 8);
                      v354 = v353 ^ v341;
                      v355 = v350[4] | ((v350[3] | (v350[2] << 8)) << 8);
                      v356 = v350[5];
                      v779 = v350 + 8;
                      v357 = v356 | (v355 << 8);
                      v358 = v347 ^ v354 ^ v357 ^ v346 ^ 0xAB69605E;
                      v359 = (__ROR4__(v358, 22) + v352 * __ROR4__(v358 + 1419157410, 27)) ^ v354;
                      v360 = (WORD1(v828) * __ROR4__(v359 + v347, 9) - __ROR4__(v359, 30)) ^ v358;
                      v361 = (v772 * (v360 - v352) - (v360 >> 13)) ^ v359;
                      v362 = (HIWORD(v828) * __ROR4__(WORD1(v828) ^ v361, 26) - __ROR4__(v361, 30)) ^ v360;
                      v363 = (v347 - (v362 ^ 0xAB69605E)) ^ v361;
                      v364 = (WORD1(v828) * (v352 ^ v363)) ^ __ROR4__(v363, 6) ^ v362;
                      v365 = (__ROR4__(v364, 30) + v772 * __ROR4__(v364 + v347, 15)) ^ v363;
                      v366 = (HIWORD(v828) * __ROR4__(v365 + 1419157410, 14) - __ROR4__(v365, 24)) ^ v364;
                      v367 = __ROR4__(v366, 10) ^ (v352 * __ROR4__(v366 ^ 0xAB69605E, 12)) ^ v365;
                      v368 = (v367 >> 10) ^ (WORD1(v828) * (v367 ^ HIWORD(v828))) ^ v366;
                      v369 = (HIWORD(v828) * (v772 + __ROR4__(~v368, 5))) ^ v367;
                      v370 = v368 ^ (v369 - HIWORD(v828)) ^ 0xAB69605E;
                      v371 = ((v370 >> 2) + v352 * __ROR4__(HIWORD(v828) ^ v370, 30)) ^ v369;
                      v372 = (__ROR4__(v371, 25) + WORD1(v828) * __ROR4__(v371 - v347, 6)) ^ v370;
                      v373 = (v772 * (v352 ^ v372) + __ROR4__(v372, 9)) ^ v371;
                      v374 = (__ROR4__(v373, 25) + HIWORD(v828) * __ROR4__(WORD1(v828) ^ v373, 27)) ^ v372;
                      v375 = v347 ^ v373 ^ v374 ^ 0xAB69605E;
                      v376 = (v352 * (__ROR4__(v375, 3) - WORD1(v828))) ^ v374;
                      v377 = (v772 * __ROR4__(v376 - v347, 1) - __ROR4__(v376, 6)) ^ v375;
                      v378 = (__ROR4__(v377, 18) + HIWORD(v828) * __ROR4__(v377 - 1419157410, 29)) ^ v376;
                      v379 = (v352 * __ROR4__(v378 - 1419157410, 17) - __ROR4__(v378, 14)) ^ v377;
                      v380 = (v379 >> 3) ^ (WORD1(v828) * (v772 ^ v379)) ^ v378;
                      v381 = __ROR4__(v380, 30);
                      v382 = __ROR4__(v347 ^ v380, 28);
                      v346 = (unsigned int)v328 ^ v380;
                      v328 = (void *)v357;
                      v341 = v349 ^ v379 ^ v381 ^ (v772 * v382);
                      *(v348 - 4) = v341;
                      *v348 = v346;
                      v348 += 8;
                      v349 = v353;
                      *(v348 - 13) = (unsigned __int64)v341 >> 8;
                      *(v348 - 9) = BYTE1(v346);
                      v350 = v779;
                      *(v348 - 14) = (unsigned __int16)((unsigned __int64)v341 >> 8) >> 8;
                      *(v348 - 10) = (unsigned __int16)(v346 >> 8) >> 8;
                      *(v348 - 15) = __ROR4__(
                                       ((((unsigned __int64)v341 >> 8) | (v341 << 24)) >> 8) | ((((unsigned __int64)v341 >> 8) | (v341 << 24)) << 24),
                                       8);
                      v352 = ullAddend;
                      *(v348 - 11) = __ROR4__(
                                       (((v346 >> 8) | (v346 << 24)) >> 8) | (((v346 >> 8) | (v346 << 24)) << 24),
                                       8);
                      --v351;
                    }
                    while ( v351 );
                    LOBYTE(v328) = v775;
                    v22 = (void *)v789;
                    v25 = v786;
                    v122 = (unsigned int *)v827;
                    v329 = (DirectUI *)Size;
                  }
                  for ( k = 0LL; k < v826; ++k )
                  {
                    LOBYTE(v328) = *((_BYTE *)v329 + k) ^ (unsigned __int8)v328;
                  }
                  v137 = (unsigned __int8 *)v774;
                  v828 = v776;
                  v827 = (ULONGLONG)v774;
                  if ( (unsigned __int8)v328 != *(_QWORD *)(v826 + *(_QWORD *)v791) )
                  {
                    DirectUI::HFree(v329, v328);
LABEL_501:
                    v782 = 0LL;
                    v21 = -805306367;
                    v767 = -805306367;
                    goto LABEL_318;
                  }
                  v789 = (ULONGLONG)v329;
                  uAugend = 0;
                  if ( (unsigned int)v826 < 4 )
                  {
                    v384 = STATUS_DATA_ERROR;
                    v776 = v828;
                    v782 = (ULONGLONG)v329;
LABEL_499:
                    v21 = v384 | 0x10000000;
                    goto LABEL_317;
                  }
                  LODWORD(ullAddend) = *(_DWORD *)v329;
                  v384 = RtlULongLongAdd((ULONGLONG)v329, 4uLL, &v789);
                  v776 = v828;
                  v782 = v385;
                  v778 = v386;
                  if ( v384 < 0 )
                  {
                    goto LABEL_499;
                  }
                  v384 = RtlUIntAdd(0, 4u, &uAugend);
                  v782 = v387;
                  v776 = v828;
                  v778 = v388;
                  if ( v384 < 0 )
                  {
                    goto LABEL_499;
                  }
                  if ( (unsigned int)v826 - uAugend >= 4 )
                  {
                    v772 = *(_DWORD *)v789;
                    v384 = RtlULongLongAdd(v789, 4uLL, &v789);
                    v782 = v389;
                    v776 = v828;
                    v778 = v390;
                    if ( v384 < 0 )
                    {
                      goto LABEL_499;
                    }
                    v384 = RtlUIntAdd(uAugend, 4u, &uAugend);
                    v782 = v387;
                    v776 = v828;
                    v778 = v388;
                    if ( v384 < 0 )
                    {
                      goto LABEL_499;
                    }
                    if ( (unsigned int)v826 - uAugend >= v772 )
                    {
                      v384 = RtlUIntAdd(uAugend, v772, &uAugend);
                      v782 = v387;
                      v776 = v828;
                      v778 = v388;
                      if ( v384 < 0 )
                      {
                        goto LABEL_499;
                      }
                      if ( (unsigned int)v826 + v387 >= v789 + v772 && v387 + (unsigned int)v826 - v789 - v772 < 8 )
                      {
                        v384 = 0;
                        v774 = (LPVOID)v827;
                        v391 = (const void *)v789;
                        pcchLength = 0LL;
                        dwBytes = 0LL;
                        Size = 0LL;
                        v826 = 0LL;
                        uAddend = 0;
                        v782 = v387;
                        v778 = v388;
                        v776 = v828;
                        if ( v789 )
                        {
                          v779 = (unsigned __int8 *)v789;
                          v384 = RtlULongLongAdd(v789, v772, &dwBytes);
                          v782 = v392;
                          v778 = v393;
                          v774 = (LPVOID)v827;
                          v776 = v828;
                          if ( v384 < 0 )
                          {
LABEL_498:
                            v137 = (unsigned __int8 *)v774;
                            goto LABEL_499;
                          }
                          v782 = v392;
                          v137 = (unsigned __int8 *)v827;
                          v394 = v779;
                          v778 = v393;
                          v395 = dwBytes;
                          v774 = (LPVOID)v827;
                          v776 = v828;
                          while ( (unsigned __int64)v394 < v395 )
                          {
                            v384 = RtlULongLongAdd((ULONGLONG)v394, 4uLL, &Size);
                            if ( v384 < 0 )
                            {
                              goto LABEL_494;
                            }
                            if ( Size > v397 )
                            {
                              goto LABEL_483;
                            }
                            v399 = *v396;
                            puResult[0] = v398;
                            v384 = RtlUIntAdd(4u, v399, puResult);
                            if ( v384 < 0 )
                            {
                              goto LABEL_499;
                            }
                            v384 = RtlULongLongAdd(v400, puResult[0], &v826);
                            if ( v384 < 0 )
                            {
                              goto LABEL_494;
                            }
                            v394 = (LPVOID)v826;
                            if ( v826 > v395 )
                            {
                              goto LABEL_483;
                            }
                            ++uAddend;
                          }
                          if ( v394 != (LPVOID)v395 )
                          {
LABEL_483:
                            v384 = STATUS_INVALID_PARAMETER;
                            goto LABEL_499;
                          }
                          v391 = (const void *)v789;
                        }
                        v401 = v772;
                        if ( v772 )
                        {
                          v402 = GetProcessHeap();
                          pcchLength = (size_t)HeapAlloc(v402, 8u, v772);
                          v403 = (void *)pcchLength;
                          if ( !pcchLength )
                          {
                            v384 = STATUS_NO_MEMORY;
                            goto LABEL_494;
                          }
                          v401 = v772;
                          v384 = 0;
                        }
                        else
                        {
                          v403 = (void *)pcchLength;
                        }
                        if ( v391 )
                        {
                          memcpy_0(v403, v391, v401);
                        }
                        lpMem[1] = (LPVOID)pcchLength;
                        lpMem[0] = (LPVOID)__PAIR64__(v772, uAddend);
LABEL_494:
                        if ( v384 >= 0 )
                        {
                          v137 = (unsigned __int8 *)v774;
                          if ( (_DWORD)ullAddend != LODWORD(lpMem[0]) )
                          {
                            v384 = STATUS_DATA_ERROR;
                          }
                          goto LABEL_499;
                        }
                        goto LABEL_498;
                      }
                      v137 = (unsigned __int8 *)v827;
                    }
                  }
                  v384 = STATUS_DATA_ERROR;
                  v776 = v828;
                  v778 = v388;
                  v782 = v387;
                  goto LABEL_499;
                }
                v141 = (v800 + 7) & 0xFFFFFFF8;
                if ( v141 < v800 )
                {
                  v21 = -805306219;
                  goto LABEL_86;
                }
                v800 = (v800 + 7) & 0xFFFFFFF8;
                v142 = v141;
                v143 = GetProcessHeap();
                v144 = (unsigned __int8 *)HeapAlloc(v143, 8u, v142);
                v139 = 0LL;
                v137 = v144;
                if ( v144 )
                {
                  *(_DWORD *)v144 = v783[0];
                  ullAugend = (size_t)v144;
                  v145 = RtlULongLongAdd((ULONGLONG)v144, 4uLL, &ullAugend);
                  pcchLength = v147;
                  v140 = v145;
                  if ( v145 >= 0 )
                  {
                    v148 = ullAugend;
                    *(_DWORD *)ullAugend = v783[1];
                    v149 = RtlULongLongAdd(v148, v146, &ullAugend);
                    pcchLength = (size_t)v137;
                    v140 = v149;
                    if ( v149 >= 0 )
                    {
                      *(_QWORD *)&v137[v800 - 8] = dwBytes;
                      memcpy_0((void *)ullAugend, *(const void **)&v783[2], v783[1]);
                      v138 = v800;
                      v139 = 0LL;
                      v774 = v137;
LABEL_209:
                      v789 = (ULONGLONG)v22;
                      v786 = v25;
                      goto LABEL_210;
                    }
                  }
                  v150 = GetProcessHeap();
                  HeapFree(v150, 0, (LPVOID)pcchLength);
                  v139 = 0LL;
                }
                else
                {
                  v140 = STATUS_NO_MEMORY;
                }
                v138 = 0;
                v137 = 0LL;
                goto LABEL_209;
              }
              v124 = *(UINT **)&v783[2];
              v125 = 0;
              pcchLength = *(_QWORD *)&v783[2];
              while ( v125 < v114 )
              {
                v126 = *v124;
                uAddend = 0;
                v767 = RtlUIntAdd(4u, v126, &uAddend);
                v21 = v767;
                if ( v767 < 0 )
                {
                  goto LABEL_87;
                }
                v767 = RtlULongLongAdd(v127, uAddend, &pcchLength);
                v21 = v767;
                if ( v767 < 0 )
                {
                  goto LABEL_87;
                }
                v124 = (UINT *)pcchLength;
                v125 = v128 + 1;
              }
              v767 = RtlULongLongAdd((ULONGLONG)v124, 4uLL, (ULONGLONG *)&pullResult_4);
              v21 = v767;
              if ( v767 < 0 )
              {
                v122 = 0LL;
                goto LABEL_185;
              }
              if ( (unsigned __int64)(v129 + 2) <= *(_QWORD *)&v783[2] + (unsigned __int64)v783[1] )
              {
                v130 = pullResult_4;
                *v129 = v123;
                *v130 = v123;
                ++v783[0];
                v122 = 0LL;
                goto LABEL_186;
              }
LABEL_182:
              v21 = -1073741789;
              v767 = -1073741789;
              goto LABEL_87;
            }
          }
          if ( v21 < 0 )
          {
            goto LABEL_87;
          }
          goto LABEL_171;
        }
        v95 = *(UINT **)&v783[2];
        v96 = 0;
        pcchLength = *(_QWORD *)&v783[2];
        while ( v96 < v85 )
        {
          v97 = *v95;
          uAddend = 0;
          v767 = RtlUIntAdd(4u, v97, &uAddend);
          v21 = v767;
          if ( v767 < 0 )
          {
            goto LABEL_87;
          }
          v767 = RtlULongLongAdd(v98, uAddend, &pcchLength);
          v21 = v767;
          if ( v767 < 0 )
          {
            goto LABEL_87;
          }
          v95 = (UINT *)pcchLength;
          v96 = v99 + 1;
        }
        v767 = RtlULongLongAdd((ULONGLONG)v95, 4uLL, (ULONGLONG *)&pullResult_4);
        v21 = v767;
        if ( v767 < 0 )
        {
          goto LABEL_137;
        }
        if ( (unsigned __int64)(v100 + 3) <= *(_QWORD *)&v783[2] + (unsigned __int64)v783[1] )
        {
          v101 = (ULONGLONG *)pullResult_4;
          v102 = v788;
          *v100 = 8;
          *v101 = v102;
          v94 = v783[0];
LABEL_128:
          v783[0] = v94 + 1;
          goto LABEL_138;
        }
LABEL_560:
        v21 = -1073741789;
        goto LABEL_86;
      }
    }
    if ( v21 < 0 )
    {
      goto LABEL_87;
    }
    goto LABEL_125;
  }
LABEL_961:
  v765 = GetDlgItem(v3, 1);
  SetFocus(v765);
}
