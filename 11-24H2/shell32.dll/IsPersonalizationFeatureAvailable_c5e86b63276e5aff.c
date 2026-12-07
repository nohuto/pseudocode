/*
 * XREFs of IsPersonalizationFeatureAvailable
 * Callers:
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

char IsPersonalizationFeatureAvailable()
{
  int v0; // r14d
  UINT v1; // ebx
  UINT v2; // edi
  HLOCAL v3; // rax
  int v4; // r15d
  void *v5; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  void *v8; // r13
  HANDLE v9; // rax
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  UINT v12; // r10d
  NTSTATUS v13; // eax
  UINT v14; // r9d
  UINT v15; // r10d
  NTSTATUS v16; // eax
  UINT v17; // r10d
  NTSTATUS v18; // eax
  size_t v19; // rdx
  NTSTATUS v20; // eax
  UINT v21; // r10d
  NTSTATUS v22; // eax
  UINT v23; // r10d
  NTSTATUS v24; // eax
  unsigned int v25; // esi
  HANDLE v26; // rax
  LPVOID v27; // rax
  UINT v28; // r11d
  _DWORD *v29; // r9
  int v30; // r10d
  _DWORD *v31; // rax
  UINT v32; // r10d
  NTSTATUS v33; // eax
  UINT v34; // r11d
  UINT *v35; // r9
  UINT v36; // esi
  UINT v37; // edx
  ULONGLONG v38; // r9
  _DWORD *v39; // r9
  size_t v40; // r10
  void *v41; // rsi
  HANDLE v42; // rax
  void *v43; // rsi
  HANDLE v44; // rax
  HANDLE v45; // rax
  HANDLE v46; // rax
  void *v47; // r12
  HANDLE v48; // rax
  _OWORD *v49; // r13
  NTSTATUS v50; // eax
  UINT v51; // r11d
  UINT *v52; // r9
  UINT v53; // esi
  UINT v54; // edx
  ULONGLONG v55; // r9
  unsigned int *v56; // r9
  unsigned int v57; // r10d
  NTSTATUS v58; // eax
  size_t v59; // rdx
  UINT v60; // r11d
  UINT *v61; // r9
  UINT v62; // r10d
  UINT v63; // edx
  ULONGLONG v64; // r9
  int v65; // r10d
  _DWORD *v66; // r9
  _QWORD *v67; // rax
  ULONGLONG v68; // rcx
  UINT v69; // r11d
  NTSTATUS v70; // eax
  UINT *v71; // r9
  UINT v72; // esi
  UINT v73; // edx
  ULONGLONG v74; // r9
  _DWORD *v75; // r9
  __int64 v76; // r10
  void *v77; // rcx
  NTSTATUS v78; // eax
  UINT v79; // r10d
  UINT v80; // r11d
  UINT *v81; // r9
  UINT v82; // r10d
  UINT v83; // edx
  ULONGLONG v84; // r9
  int v85; // r10d
  UINT *v86; // r9
  _DWORD *v87; // rax
  UINT v88; // r10d
  UINT *v89; // r9
  UINT v90; // r10d
  UINT v91; // edx
  ULONGLONG v92; // r9
  int v93; // r10d
  UINT *v94; // r9
  _DWORD *v95; // rax
  UINT v96; // ecx
  UINT v97; // r9d
  UINT v98; // r10d
  UINT v99; // r10d
  UINT v100; // r10d
  UINT v101; // r10d
  UINT *v102; // rsi
  UINT v103; // r9d
  NTSTATUS v104; // r15d
  UINT v105; // ecx
  UINT v106; // esi
  HANDLE v107; // rax
  char *v108; // rax
  char *v109; // rsi
  unsigned int v110; // r9d
  size_t v111; // rcx
  HANDLE v112; // rax
  unsigned __int8 *v113; // r15
  unsigned __int64 v114; // rcx
  char v115; // al
  ULONGLONG v116; // rcx
  int v117; // r8d
  unsigned __int8 *v118; // rdx
  unsigned int v119; // r11d
  int v120; // r9d
  int v121; // r10d
  char v122; // r11
  unsigned int v123; // esi
  UINT v124; // eax
  int v125; // r8d
  int v126; // ecx
  unsigned int v127; // r8d
  unsigned int v128; // edi
  unsigned int v129; // ebx
  char v130; // cl
  int v131; // r15d
  int v132; // edi
  _BYTE *v133; // r12
  char *v134; // rsi
  unsigned __int8 *v135; // rcx
  int v136; // r13d
  int v137; // r10d
  int v138; // r9d
  int v139; // r8d
  int v140; // r11d
  int v141; // r8d
  int v142; // r11d
  int v143; // r8d
  unsigned int v144; // r11d
  int v145; // r8d
  int v146; // r11d
  int v147; // r8d
  int v148; // r11d
  int v149; // r8d
  int v150; // r11d
  unsigned int v151; // r8d
  unsigned int v152; // r11d
  int v153; // r8d
  int v154; // r11d
  int v155; // r8d
  UINT v156; // r11d
  int v157; // r8d
  int v158; // r11d
  int v159; // r8d
  int v160; // r11d
  unsigned int v161; // r8d
  int v162; // r11d
  int v163; // r8d
  int v164; // r8d
  unsigned int v165; // r8d
  unsigned int v166; // edx
  HANDLE v167; // rax
  _QWORD *v168; // rcx
  void *v169; // rax
  signed int v170; // r15d
  _QWORD *v171; // r15
  HANDLE v172; // rax
  void *v173; // rax
  HANDLE v174; // rax
  LPVOID v175; // rax
  _QWORD *v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  HANDLE v180; // rax
  UINT *v181; // rax
  HANDLE v182; // rax
  size_t v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  LPVOID v188; // rax
  _OWORD *v189; // rcx
  HANDLE v190; // rax
  LPVOID v191; // rax
  UINT *v192; // rdx
  UINT v193; // edx
  UINT v194; // r11d
  NTSTATUS v195; // r15d
  UINT v196; // r11d
  unsigned int v197; // esi
  HANDLE v198; // rax
  _DWORD *v199; // rax
  const void **v200; // rsi
  NTSTATUS v201; // eax
  size_t v202; // rcx
  ULONGLONG v203; // rcx
  NTSTATUS v204; // eax
  size_t v205; // r9
  ULONGLONG v206; // rcx
  NTSTATUS v207; // eax
  size_t v208; // r9
  HANDLE v209; // rax
  NTSTATUS v210; // eax
  void *v211; // r9
  void *v212; // r10
  UINT v213; // ecx
  NTSTATUS v214; // r15d
  void *v215; // r9
  void *v216; // r10
  void *v217; // r15
  unsigned int *v218; // rcx
  int v219; // r10d
  unsigned int v220; // esi
  int v221; // r10d
  void *v222; // r9
  unsigned int *v223; // rcx
  unsigned int v224; // r10d
  unsigned int v225; // esi
  int v226; // r10d
  void *v227; // r9
  void *v228; // r9
  UINT v229; // r11d
  UINT v230; // r10d
  UINT v231; // esi
  HANDLE v232; // rax
  LPVOID v233; // rax
  size_t v234; // r10
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v237; // eax
  UINT v238; // r9d
  void *v239; // rsi
  NTSTATUS v240; // r15d
  int v241; // r9d
  int v242; // r9d
  int v243; // r9d
  SIZE_T v244; // r11
  UINT v245; // r11d
  int v246; // r9d
  int v247; // r9d
  UINT v248; // r10d
  int v249; // r9d
  int v250; // r10d
  int v251; // r11d
  HANDLE v252; // rax
  _DWORD *v253; // rax
  _DWORD *v254; // rcx
  const void *v255; // rsi
  HANDLE v256; // rax
  void *v257; // rcx
  LPVOID v258; // rax
  HANDLE v259; // rax
  HANDLE v260; // rax
  HANDLE v261; // rax
  HANDLE v262; // rax
  void **v263; // rax
  void **v264; // r9
  HANDLE v265; // rax
  void *v266; // rcx
  void *v267; // rax
  unsigned int v268; // r15d
  HANDLE v269; // rax
  void *v270; // rcx
  HANDLE v271; // rax
  HANDLE v272; // rax
  HANDLE v273; // rax
  HANDLE v274; // rax
  char v275; // r15
  char *v276; // rax
  unsigned __int64 v277; // rdx
  DirectUI *v278; // r9
  unsigned __int8 *v279; // r10
  int v280; // r11d
  unsigned int v281; // ecx
  char v282; // r14
  unsigned int v283; // r9d
  void *v284; // rax
  void *v285; // r8
  int v286; // r15d
  int v287; // ecx
  signed int v288; // r15d
  int v289; // edi
  unsigned int v290; // r15d
  size_t v291; // rbx
  unsigned int v292; // r10d
  unsigned int v293; // r10d
  unsigned int v294; // r14d
  UINT v295; // ecx
  int v296; // r13d
  _BYTE *v297; // r12
  unsigned int v298; // ebx
  UINT v299; // r14d
  char *v300; // rsi
  int v301; // r9d
  unsigned __int8 *v302; // rcx
  unsigned int v303; // r11d
  int v304; // r15d
  int v305; // r10d
  int v306; // eax
  int v307; // r10d
  unsigned int v308; // r8d
  int v309; // r15d
  unsigned int v310; // r8d
  UINT v311; // r15d
  int v312; // r8d
  unsigned int v313; // r15d
  int v314; // r8d
  UINT v315; // r15d
  int v316; // r8d
  unsigned int v317; // r15d
  int v318; // r8d
  UINT v319; // r15d
  unsigned int v320; // ebx
  int v321; // r15d
  int v322; // ebx
  UINT v323; // r15d
  int v324; // ebx
  unsigned int v325; // r8d
  int v326; // ebx
  UINT v327; // r8d
  int v328; // ebx
  unsigned int v329; // r8d
  UINT v330; // ebx
  int v331; // eax
  int v332; // r15d
  ULONGLONG i; // rax
  void *v334; // r10
  ULONGLONG v335; // r9
  void *v336; // r10
  ULONGLONG v337; // r9
  void *v338; // r10
  const void **v339; // r11
  ULONGLONG v340; // r9
  void *v341; // r10
  ULONGLONG v342; // r11
  ULONGLONG v343; // r9
  void *v344; // r10
  UINT *v345; // r9
  SIZE_T v346; // r10
  UINT v347; // r11d
  UINT v348; // edx
  ULONGLONG v349; // r9
  UINT v350; // ecx
  HANDLE v351; // rax
  void *v352; // r9
  HANDLE v353; // rax
  HANDLE v354; // rax
  HANDLE v355; // rax
  HANDLE v356; // rax
  HANDLE v357; // rax
  void *v358; // rsi
  HANDLE v359; // rax
  void *v360; // rsi
  HANDLE v361; // rax
  _QWORD *v362; // rsi
  HANDLE v363; // rax
  HANDLE v364; // rax
  HANDLE v365; // rax
  HANDLE v366; // rax
  void *v367; // rsi
  HANDLE v368; // rax
  int v369; // r9d
  ULONGLONG v370; // r10
  int *v371; // r15
  LPVOID v372; // rcx
  int v373; // r9d
  ULONGLONG v374; // r11
  unsigned int v375; // r10d
  int v376; // r9d
  int v377; // r9d
  ULONGLONG v378; // r11
  size_t *v379; // rax
  LPVOID v380; // rcx
  unsigned int v381; // r9d
  unsigned int v382; // r10d
  int v383; // r9d
  int v384; // r9d
  ULONGLONG v385; // r11
  _DWORD *v386; // rax
  LPVOID v387; // rcx
  unsigned int v388; // r9d
  unsigned int v389; // r10d
  int v390; // r9d
  ULONGLONG v391; // r10
  int v392; // r11d
  void *v393; // rax
  LPVOID v394; // rcx
  unsigned int v395; // r9d
  unsigned int v396; // r10d
  int v397; // r9d
  int v398; // r9d
  int v399; // r10d
  _DWORD *v400; // rax
  LPVOID v401; // rcx
  unsigned int v402; // r10d
  unsigned int v403; // r9d
  int v404; // r10d
  NTSTATUS v405; // eax
  int v406; // r10d
  size_t v407; // r11
  int *v408; // rax
  HANDLE v409; // rax
  _QWORD *v410; // rax
  UINT v411; // r11d
  NTSTATUS v412; // eax
  UINT v413; // r9d
  UINT v414; // r11d
  int v415; // r10d
  NTSTATUS v416; // eax
  UINT v417; // r11d
  int v418; // r10d
  NTSTATUS v419; // eax
  int v420; // r10d
  unsigned int v421; // esi
  HANDLE v422; // rax
  void *v423; // rax
  UINT v424; // esi
  UINT v425; // r9d
  UINT *v426; // r10
  UINT v427; // r11d
  _DWORD *v428; // rax
  UINT v429; // r10d
  void *v430; // rsi
  HANDLE v431; // rax
  void *v432; // rbx
  HANDLE v433; // rax
  HANDLE v434; // rax
  HANDLE v435; // rax
  UINT v436; // r11d
  UINT *v437; // r11
  UINT v438; // eax
  UINT v439; // edx
  ULONGLONG v440; // r11
  unsigned int v441; // r9d
  unsigned int *v442; // r11
  UINT v443; // r9d
  UINT v444; // r11d
  UINT *v445; // r10
  UINT v446; // r11d
  UINT v447; // edx
  ULONGLONG v448; // r10
  int v449; // r11d
  UINT *v450; // r10
  UINT v451; // r9d
  UINT v452; // r11d
  UINT *v453; // r10
  UINT v454; // r11d
  UINT v455; // edx
  ULONGLONG v456; // r10
  int v457; // r11d
  _DWORD *v458; // r10
  _QWORD *v459; // rax
  SIZE_T v460; // rcx
  UINT v461; // ecx
  UINT v462; // r9d
  NTSTATUS v463; // esi
  UINT v464; // r9d
  UINT v465; // ecx
  UINT v466; // esi
  HANDLE v467; // rax
  _DWORD *v468; // rax
  NTSTATUS v469; // eax
  unsigned int v470; // r10d
  ULONGLONG v471; // rcx
  size_t v472; // rcx
  NTSTATUS v473; // eax
  ULONGLONG v474; // r9
  HANDLE v475; // rax
  int v476; // esi
  unsigned __int8 *v477; // rsi
  unsigned __int64 v478; // rcx
  char v479; // al
  ULONGLONG v480; // rcx
  int v481; // r8d
  unsigned __int8 *v482; // rdx
  unsigned int v483; // r11d
  int v484; // r9d
  int v485; // r10d
  char v486; // r8
  int v487; // eax
  int v488; // ecx
  size_t v489; // rax
  unsigned int v490; // r8d
  unsigned int v491; // edi
  unsigned int v492; // ebx
  char v493; // cl
  int v494; // esi
  int v495; // edi
  ULONGLONG v496; // r14
  int v497; // r15d
  unsigned int v498; // r13d
  unsigned __int8 *v499; // rcx
  int v500; // r10d
  int v501; // r9d
  int v502; // r8d
  int v503; // r11d
  int v504; // r8d
  int v505; // r11d
  int v506; // r8d
  unsigned int v507; // r11d
  int v508; // r8d
  int v509; // r11d
  int v510; // r8d
  int v511; // r11d
  UINT v512; // r8d
  int v513; // r11d
  unsigned int v514; // r8d
  unsigned int v515; // r11d
  int v516; // r8d
  int v517; // r11d
  int v518; // r8d
  int v519; // r11d
  int v520; // r8d
  int v521; // r11d
  int v522; // r8d
  int v523; // r11d
  unsigned int v524; // r8d
  int v525; // r11d
  int v526; // eax
  unsigned int v527; // r8d
  _BYTE *v528; // rdi
  unsigned int v529; // edx
  HANDLE v530; // rax
  _QWORD *v531; // rax
  _QWORD *v532; // rbx
  signed int v533; // esi
  unsigned int v534; // esi
  HANDLE v535; // rax
  void *v536; // rax
  void *v537; // rsi
  HANDLE v538; // rax
  _OWORD *v539; // rax
  HANDLE v540; // rax
  HANDLE v541; // rax
  HANDLE v542; // rax
  HANDLE v543; // rax
  UINT *v544; // rax
  UINT *v545; // rbx
  HANDLE v546; // rax
  _QWORD *v547; // rax
  HANDLE v548; // rax
  ULONGLONG v549; // rax
  HANDLE v550; // rax
  HANDLE v551; // rax
  HANDLE v552; // rax
  HANDLE v553; // rax
  void *v554; // r9
  UINT v555; // edx
  NTSTATUS v556; // esi
  UINT v557; // r11d
  UINT v558; // r11d
  unsigned int v559; // ebx
  HANDLE v560; // rax
  _DWORD *v561; // rax
  const void **v562; // rbx
  NTSTATUS v563; // eax
  size_t v564; // rcx
  ULONGLONG v565; // rcx
  NTSTATUS v566; // eax
  size_t v567; // r9
  ULONGLONG v568; // rcx
  NTSTATUS v569; // eax
  size_t v570; // r9
  HANDLE v571; // rax
  NTSTATUS v572; // eax
  void *v573; // r9
  UINT v574; // ecx
  void *v575; // rbx
  HANDLE v576; // rax
  _QWORD *v577; // rbx
  void *v578; // rdi
  HANDLE v579; // rax
  void *v580; // rdi
  HANDLE v581; // rax
  void *v582; // rdi
  HANDLE v583; // rax
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  void *v587; // rbx
  HANDLE v588; // rax
  _QWORD *v589; // rbx
  void *v590; // rdi
  HANDLE v591; // rax
  void *v592; // rdi
  HANDLE v593; // rax
  void *v594; // rdi
  HANDLE v595; // rax
  HANDLE v596; // rax
  void *v597; // rbx
  HANDLE v598; // rax
  _DWORD *v599; // rbx
  unsigned int v600; // r9d
  ULONGLONG v601; // r11
  int *v602; // rax
  NTSTATUS v603; // eax
  int v604; // r9d
  void *v605; // rbx
  void *v606; // r9
  void *v607; // r10
  void *v608; // rsi
  UINT *v609; // rcx
  int v610; // r10d
  UINT v611; // ebx
  int v612; // r10d
  void *v613; // r9
  unsigned int *v614; // rcx
  unsigned int v615; // r10d
  unsigned int v616; // ebx
  int v617; // r10d
  void *v618; // r9
  UINT v619; // r10d
  void *v620; // r9
  unsigned int v621; // ebx
  HANDLE v622; // rax
  LPVOID v623; // rax
  SIZE_T v624; // r10
  signed int v625; // eax
  FARPROC v626; // rax
  int v627; // eax
  UINT v628; // r9d
  ULONGLONG v629; // rbx
  NTSTATUS v630; // esi
  int v631; // r9d
  int v632; // r9d
  int v633; // r9d
  void *v634; // r11
  UINT v635; // r11d
  int v636; // r9d
  int v637; // r9d
  UINT v638; // r10d
  int v639; // r9d
  int v640; // r10d
  int v641; // r11d
  HANDLE v642; // rax
  ULONGLONG *v643; // rax
  ULONGLONG *v644; // rbx
  HANDLE v645; // rax
  void *v646; // rax
  HANDLE v647; // rax
  HANDLE v648; // rax
  HANDLE v649; // rax
  HANDLE v650; // rax
  ULONGLONG *v651; // rbx
  ULONGLONG *v652; // r9
  void *v653; // rbx
  _QWORD *v654; // rax
  HANDLE v655; // rax
  void *v656; // rcx
  ULONGLONG v657; // rcx
  unsigned int v658; // esi
  HANDLE v659; // rax
  void *v660; // rcx
  HANDLE v661; // rax
  HANDLE v662; // rax
  HANDLE v663; // rax
  HANDLE v664; // rax
  unsigned __int8 *v665; // rsi
  char v666; // bl
  size_t v667; // rax
  unsigned __int64 v668; // rdx
  DirectUI *v669; // r10
  char v670; // r11
  unsigned int v671; // ebx
  int v672; // r11d
  void *v673; // rax
  void *v674; // r8
  void *v675; // r9
  UINT v676; // ecx
  UINT v677; // ecx
  _BYTE *v678; // r15
  size_t v679; // rdi
  UINT v680; // esi
  unsigned int v681; // r10d
  signed int v682; // ecx
  unsigned int v683; // r14d
  UINT v684; // ebx
  char v685; // al
  int v686; // r9d
  int v687; // r14d
  _BYTE *v688; // r13
  ULONGLONG v689; // rdx
  unsigned int v690; // r15d
  unsigned __int8 *v691; // r12
  int v692; // r11d
  int v693; // r10d
  int v694; // eax
  int v695; // r11d
  int v696; // esi
  int v697; // r10d
  int v698; // r8d
  UINT v699; // esi
  unsigned int v700; // r8d
  UINT v701; // esi
  int v702; // r8d
  unsigned int v703; // esi
  UINT v704; // r8d
  UINT v705; // esi
  int v706; // r8d
  UINT v707; // esi
  int v708; // r8d
  UINT v709; // esi
  unsigned int v710; // ebx
  UINT v711; // esi
  int v712; // ebx
  UINT v713; // esi
  int v714; // ebx
  int v715; // esi
  UINT v716; // ebx
  UINT v717; // esi
  int v718; // ebx
  UINT v719; // esi
  UINT v720; // ebx
  int v721; // ecx
  UINT v722; // eax
  unsigned __int64 j; // rax
  void *v724; // r11
  void *v725; // r9
  NTSTATUS v726; // eax
  NTSTATUS v727; // esi
  void *v728; // r10
  void *v729; // r9
  void *v730; // r11
  void *v731; // r10
  void *v732; // r9
  void *v733; // r11
  NTSTATUS v734; // eax
  void *v735; // r9
  void *v736; // r10
  void *v737; // r11
  SIZE_T v738; // r10
  ULONGLONG v739; // r9
  ULONGLONG v740; // r11
  UINT *v741; // r9
  unsigned __int64 v742; // r10
  UINT v743; // r11d
  UINT v744; // edx
  ULONGLONG v745; // r9
  HANDLE v746; // rax
  size_t v747; // rdi
  void *v748; // rcx
  UINT v750[2]; // [rsp+38h] [rbp-D0h] BYREF
  size_t ullAugend; // [rsp+40h] [rbp-C8h] BYREF
  UINT uAddend[2]; // [rsp+48h] [rbp-C0h] BYREF
  ULONGLONG uAugend; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v754; // [rsp+58h] [rbp-B0h]
  UINT puResult[2]; // [rsp+60h] [rbp-A8h] BYREF
  ULONGLONG v756; // [rsp+68h] [rbp-A0h] BYREF
  UINT v757[2]; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v758; // [rsp+78h] [rbp-90h]
  ULONGLONG v759; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v760; // [rsp+88h] [rbp-80h]
  void *Src; // [rsp+90h] [rbp-78h] BYREF
  ULONGLONG pullResult; // [rsp+98h] [rbp-70h] BYREF
  _QWORD *v763; // [rsp+A0h] [rbp-68h]
  LPVOID v764; // [rsp+A8h] [rbp-60h]
  UINT v765[4]; // [rsp+B0h] [rbp-58h] BYREF
  ULONGLONG v766; // [rsp+C0h] [rbp-48h] BYREF
  size_t pcchLength; // [rsp+C8h] [rbp-40h] BYREF
  ULONGLONG v768; // [rsp+D0h] [rbp-38h] BYREF
  UINT v769; // [rsp+D8h] [rbp-30h]
  SIZE_T dwBytes; // [rsp+E0h] [rbp-28h] BYREF
  UINT v771; // [rsp+E8h] [rbp-20h] BYREF
  UINT v772[4]; // [rsp+F0h] [rbp-18h] BYREF
  int v773; // [rsp+100h] [rbp-8h]
  int v774; // [rsp+104h] [rbp-4h]
  UINT v775; // [rsp+108h] [rbp+0h] BYREF
  UINT v776; // [rsp+10Ch] [rbp+4h] BYREF
  LPVOID lpMem[2]; // [rsp+110h] [rbp+8h]
  SIZE_T Size; // [rsp+120h] [rbp+18h] BYREF
  ULONGLONG v779; // [rsp+128h] [rbp+20h] BYREF
  UINT v780; // [rsp+130h] [rbp+28h] BYREF
  UINT v781; // [rsp+134h] [rbp+2Ch] BYREF
  UINT v782; // [rsp+138h] [rbp+30h] BYREF
  UINT v783; // [rsp+13Ch] [rbp+34h]
  UINT v784; // [rsp+140h] [rbp+38h] BYREF
  int v785; // [rsp+144h] [rbp+3Ch] BYREF
  UINT v786; // [rsp+148h] [rbp+40h]
  int v787; // [rsp+14Ch] [rbp+44h]
  UINT v788; // [rsp+150h] [rbp+48h]
  ULONGLONG v789[2]; // [rsp+158h] [rbp+50h]
  UINT *v790; // [rsp+168h] [rbp+60h] BYREF
  void *v791; // [rsp+170h] [rbp+68h]
  HMODULE phModule; // [rsp+178h] [rbp+70h] BYREF
  HMODULE hModule; // [rsp+180h] [rbp+78h] BYREF
  __int128 v794; // [rsp+188h] [rbp+80h] BYREF
  __int128 v795; // [rsp+198h] [rbp+90h]
  __int128 v796; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v797; // [rsp+1B8h] [rbp+B0h]
  LPVOID v798; // [rsp+1E0h] [rbp+D8h]
  LPVOID v799; // [rsp+1E8h] [rbp+E0h]
  LPVOID v800; // [rsp+1F0h] [rbp+E8h]
  ULONGLONG v801; // [rsp+1F8h] [rbp+F0h] BYREF
  UINT v802; // [rsp+200h] [rbp+F8h]

  v0 = 0;
  v1 = 0;
  v802 = 0;
  v2 = 0;
  v785 = 0;
  v769 = 0;
  v790 = 0LL;
  v774 = 0;
  v786 = 0;
  Size = 0LL;
  v787 = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((HLOCAL *)&Size, v3);
  v791 = (void *)Size;
  if ( !Size )
  {
    v4 = -2147024882;
    goto LABEL_902;
  }
  v750[1] = 0;
  v5 = 0LL;
  *(_OWORD *)v765 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v773 = -1;
  v8 = v7;
  v760 = v7;
  v771 = 56;
  v4 = -1073741801;
  if ( !v7 )
  {
    v8 = 0LL;
LABEL_49:
    v750[0] = v4;
    goto LABEL_50;
  }
  uAddend[0] = 160;
  *v7 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v7[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v7[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v7[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v7[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v7[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v7[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v7[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v7[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v7[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v9 = GetProcessHeap();
  v763 = HeapAlloc(v9, 8u, 8uLL);
  v5 = v763;
  if ( !v763 )
  {
    v750[0] = -1073741801;
    v5 = 0LL;
    v763 = 0LL;
    v757[0] = 0;
    goto LABEL_50;
  }
  *v763 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v757[0] = 8;
  v756 = __rdtsc();
  LODWORD(uAugend) = 0;
  puResult[0] = 0;
  v10 = RtlUIntAdd(4u, 4u, puResult);
  v750[0] = v10;
  v4 = v10;
  if ( v10 < 0 )
  {
    goto LABEL_50;
  }
  v11 = RtlUIntAdd(0, puResult[0], (UINT *)&uAugend);
  v4 = v11 | 0x10000000;
  v750[0] = v11 | 0x10000000;
  if ( v11 < 0 )
  {
    goto LABEL_50;
  }
  puResult[0] = 0;
  v750[0] = RtlUIntAdd(v12, 0xA0u, puResult);
  v4 = v750[0];
  if ( (v750[0] & 0x80000000) != 0 )
  {
    goto LABEL_50;
  }
  v13 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
  v4 = v13 | 0x10000000;
  v750[0] = v13 | 0x10000000;
  if ( v13 < 0 )
  {
    goto LABEL_50;
  }
  puResult[0] = 0;
  v750[0] = RtlUIntAdd(v15, v14, puResult);
  v4 = v750[0];
  if ( (v750[0] & 0x80000000) != 0 )
  {
    goto LABEL_50;
  }
  v16 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
  v4 = v16 | 0x10000000;
  v750[0] = v16 | 0x10000000;
  if ( v16 < 0 )
  {
    goto LABEL_50;
  }
  puResult[0] = 0;
  v750[0] = RtlUIntAdd(v17, v17 + 4, puResult);
  v4 = v750[0];
  if ( (v750[0] & 0x80000000) != 0 )
  {
    goto LABEL_50;
  }
  v18 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
  v4 = v18 | 0x10000000;
  v750[0] = v18 | 0x10000000;
  if ( v18 < 0 )
  {
    goto LABEL_50;
  }
  pcchLength = 0LL;
  if ( StringCchLengthW(L"Personalization-Enabled", v19, &pcchLength) < 0 )
  {
LABEL_17:
    v4 = -1073741762;
    goto LABEL_49;
  }
  puResult[0] = 0;
  v750[0] = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
  v4 = v750[0];
  if ( (v750[0] & 0x80000000) != 0 )
  {
    goto LABEL_50;
  }
  v20 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
  v4 = v20 | 0x10000000;
  v750[0] = v20 | 0x10000000;
  if ( v20 < 0 )
  {
    goto LABEL_50;
  }
  puResult[0] = 0;
  v750[0] = RtlUIntAdd(v21, v21, puResult);
  v4 = v750[0];
  if ( (v750[0] & 0x80000000) != 0 )
  {
    goto LABEL_50;
  }
  v22 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
  v4 = v22 | 0x10000000;
  v750[0] = v22 | 0x10000000;
  if ( v22 < 0 )
  {
    goto LABEL_50;
  }
  puResult[0] = 0;
  v750[0] = RtlUIntAdd(v23, v23, puResult);
  v4 = v750[0];
  if ( (v750[0] & 0x80000000) != 0 )
  {
    goto LABEL_50;
  }
  v24 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
  v4 = v24 | 0x10000000;
  v750[0] = v24 | 0x10000000;
  if ( v24 < 0 )
  {
    goto LABEL_50;
  }
  v765[1] = uAugend;
  v25 = uAugend;
  v26 = GetProcessHeap();
  v27 = HeapAlloc(v26, 8u, v25);
  if ( !v27 )
  {
    v4 = -1073741801;
    goto LABEL_49;
  }
  *(_QWORD *)&v765[2] = v27;
  v765[0] = 0;
  LODWORD(pullResult) = 0;
  Src = 0LL;
  pcchLength = *(_QWORD *)&v765[2];
  v750[0] = RtlULongLongAdd(*(ULONGLONG *)&v765[2], 4uLL, &pullResult);
  v4 = v750[0];
  if ( (v750[0] & 0x80000000) != 0 )
  {
    goto LABEL_50;
  }
  if ( (unsigned __int64)(v29 + 2) > *(_QWORD *)&v765[2] + (unsigned __int64)v765[1] )
  {
LABEL_29:
    v4 = -1073741789;
    goto LABEL_49;
  }
  v31 = (_DWORD *)pullResult;
  *v29 = v30;
  *v31 = 0;
  v28 = ++v765[0];
  LODWORD(pullResult) = 0;
  Src = 0LL;
  if ( !v8 )
  {
    goto LABEL_48;
  }
  v32 = uAddend[0];
  if ( *(_QWORD *)&v765[2] )
  {
    v35 = *(UINT **)&v765[2];
    v36 = 0;
    pcchLength = *(_QWORD *)&v765[2];
    while ( v36 < v28 )
    {
      v37 = *v35;
      uAddend[0] = 0;
      v750[0] = RtlUIntAdd(4u, v37, uAddend);
      v4 = v750[0];
      if ( (v750[0] & 0x80000000) != 0 )
      {
        goto LABEL_50;
      }
      v750[0] = RtlULongLongAdd(v38, uAddend[0], &pcchLength);
      v4 = v750[0];
      if ( (v750[0] & 0x80000000) != 0 )
      {
        goto LABEL_50;
      }
      v35 = (UINT *)pcchLength;
      ++v36;
    }
    v750[0] = RtlULongLongAdd((ULONGLONG)v35, 4uLL, &pullResult);
    v4 = v750[0];
    if ( (v750[0] & 0x80000000) == 0 )
    {
      if ( (unsigned __int64)v39 + v40 + 4 > *(_QWORD *)&v765[2] + (unsigned __int64)v765[1] )
      {
        goto LABEL_29;
      }
      *v39 = v40;
      memcpy_0((void *)pullResult, v8, v40);
      v34 = v765[0];
      goto LABEL_36;
    }
  }
  else
  {
    uAddend[0] = 0;
    v750[0] = RtlUIntAdd(4u, v32, uAddend);
    v4 = v750[0];
    if ( (v750[0] & 0x80000000) != 0 )
    {
      goto LABEL_50;
    }
    v33 = RtlUIntAdd(v765[1], uAddend[0], &v765[1]);
    v34 = v765[0];
    v4 = v33;
    v750[0] = v33;
    if ( v33 >= 0 )
    {
LABEL_36:
      v765[0] = ++v34;
      goto LABEL_46;
    }
  }
  if ( v4 < 0 )
  {
    goto LABEL_50;
  }
LABEL_46:
  LODWORD(pullResult) = 0;
  Src = 0LL;
  if ( v5 )
  {
    if ( !v757[0] )
    {
      goto LABEL_48;
    }
  }
  else if ( v757[0] )
  {
    goto LABEL_48;
  }
  if ( *(_QWORD *)&v765[2] )
  {
    v52 = *(UINT **)&v765[2];
    v53 = 0;
    pcchLength = *(_QWORD *)&v765[2];
    while ( v53 < v34 )
    {
      v54 = *v52;
      uAddend[0] = 0;
      v750[0] = RtlUIntAdd(4u, v54, uAddend);
      v4 = v750[0];
      if ( (v750[0] & 0x80000000) != 0 )
      {
        goto LABEL_50;
      }
      v750[0] = RtlULongLongAdd(v55, uAddend[0], &pcchLength);
      v4 = v750[0];
      if ( (v750[0] & 0x80000000) != 0 )
      {
        goto LABEL_50;
      }
      v52 = (UINT *)pcchLength;
      ++v53;
    }
    v750[0] = RtlULongLongAdd((ULONGLONG)v52, 4uLL, &pullResult);
    v4 = v750[0];
    if ( (v750[0] & 0x80000000) == 0 )
    {
      if ( (unsigned __int64)v56 + v57 + 4 > *(_QWORD *)&v765[2] + (unsigned __int64)v765[1] )
      {
        goto LABEL_29;
      }
      *v56 = v57;
      if ( v5 )
      {
        memcpy_0((void *)pullResult, v5, v57);
      }
      v51 = v765[0];
LABEL_66:
      v765[0] = ++v51;
      goto LABEL_78;
    }
  }
  else
  {
    uAddend[0] = 0;
    v750[0] = RtlUIntAdd(4u, v757[0], uAddend);
    v4 = v750[0];
    if ( (v750[0] & 0x80000000) != 0 )
    {
      goto LABEL_50;
    }
    v50 = RtlUIntAdd(v765[1], uAddend[0], &v765[1]);
    v51 = v765[0];
    v4 = v50;
    v750[0] = v50;
    if ( v50 >= 0 )
    {
      goto LABEL_66;
    }
  }
  if ( v4 < 0 )
  {
    goto LABEL_50;
  }
LABEL_78:
  LODWORD(pullResult) = 0;
  Src = 0LL;
  if ( *(_QWORD *)&v765[2] )
  {
    v61 = *(UINT **)&v765[2];
    v62 = 0;
    pcchLength = *(_QWORD *)&v765[2];
    while ( v62 < v51 )
    {
      v63 = *v61;
      uAddend[0] = 0;
      v750[0] = RtlUIntAdd(4u, v63, uAddend);
      v4 = v750[0];
      if ( (v750[0] & 0x80000000) != 0 )
      {
        goto LABEL_50;
      }
      v750[0] = RtlULongLongAdd(v64, uAddend[0], &pcchLength);
      v4 = v750[0];
      if ( (v750[0] & 0x80000000) != 0 )
      {
        goto LABEL_50;
      }
      v61 = (UINT *)pcchLength;
      v62 = v65 + 1;
    }
    v750[0] = RtlULongLongAdd((ULONGLONG)v61, 4uLL, &pullResult);
    v4 = v750[0];
    if ( (v750[0] & 0x80000000) == 0 )
    {
      if ( (unsigned __int64)(v66 + 3) > *(_QWORD *)&v765[2] + (unsigned __int64)v765[1] )
      {
        goto LABEL_29;
      }
      v67 = (_QWORD *)pullResult;
      v68 = v756;
      *v66 = 8;
      *v67 = v68;
      v60 = v765[0];
LABEL_81:
      v765[0] = v60 + 1;
      goto LABEL_91;
    }
  }
  else
  {
    uAddend[0] = 0;
    v750[0] = RtlUIntAdd(4u, 8u, uAddend);
    v4 = v750[0];
    if ( (v750[0] & 0x80000000) != 0 )
    {
      goto LABEL_50;
    }
    v58 = RtlUIntAdd(v765[1], uAddend[0], &v765[1]);
    v60 = v765[0];
    v4 = v58;
    v750[0] = v58;
    if ( v58 >= 0 )
    {
      goto LABEL_81;
    }
  }
  if ( v4 < 0 )
  {
    goto LABEL_50;
  }
LABEL_91:
  ullAugend = 0LL;
  if ( StringCchLengthW(L"Personalization-Enabled", v59, &ullAugend) < 0 )
  {
    goto LABEL_17;
  }
  v750[0] = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
  v4 = v750[0];
  if ( (v750[0] & 0x80000000) == 0 )
  {
    LODWORD(pullResult) = 0;
    Src = 0LL;
    if ( !(2 * (_DWORD)ullAugend) )
    {
      v4 = -1073741811;
LABEL_108:
      v750[0] = v4;
      goto LABEL_109;
    }
    if ( !*(_QWORD *)&v765[2] )
    {
      uAddend[0] = 0;
      v750[0] = RtlUIntAdd(4u, 2 * ullAugend, uAddend);
      v4 = v750[0];
      if ( (v750[0] & 0x80000000) == 0 )
      {
        v70 = RtlUIntAdd(v765[1], uAddend[0], &v765[1]);
        v69 = v765[0];
        v4 = v70;
        v750[0] = v70;
        if ( v70 >= 0 )
        {
          v69 = v765[0] + 1;
          v750[0] = 0;
          ++v765[0];
          v4 = 0;
        }
      }
      goto LABEL_109;
    }
    v71 = *(UINT **)&v765[2];
    v72 = 0;
    pcchLength = *(_QWORD *)&v765[2];
    while ( v72 < v69 )
    {
      v73 = *v71;
      uAddend[0] = 0;
      v750[0] = RtlUIntAdd(4u, v73, uAddend);
      v4 = v750[0];
      if ( (v750[0] & 0x80000000) != 0 )
      {
        goto LABEL_109;
      }
      v750[0] = RtlULongLongAdd(v74, uAddend[0], &pcchLength);
      v4 = v750[0];
      if ( (v750[0] & 0x80000000) != 0 )
      {
        goto LABEL_109;
      }
      v71 = (UINT *)pcchLength;
      ++v72;
    }
    v750[0] = RtlULongLongAdd((ULONGLONG)v71, 4uLL, &pullResult);
    v4 = v750[0];
    if ( (v750[0] & 0x80000000) == 0 )
    {
      if ( (unsigned __int64)v75 + v76 + 4 <= *(_QWORD *)&v765[2] + (unsigned __int64)v765[1] )
      {
        v77 = (void *)pullResult;
        *v75 = v76;
        memcpy_0(v77, L"Personalization-Enabled", (unsigned int)v76);
        v69 = ++v765[0];
        goto LABEL_109;
      }
      v4 = -1073741789;
      goto LABEL_108;
    }
  }
LABEL_109:
  if ( v4 < 0 )
  {
    goto LABEL_50;
  }
  LODWORD(pullResult) = 0;
  Src = 0LL;
  if ( *(_QWORD *)&v765[2] )
  {
    v81 = *(UINT **)&v765[2];
    v82 = 0;
    pcchLength = *(_QWORD *)&v765[2];
    while ( v82 < v69 )
    {
      v83 = *v81;
      uAddend[0] = 0;
      v750[0] = RtlUIntAdd(4u, v83, uAddend);
      v4 = v750[0];
      if ( (v750[0] & 0x80000000) != 0 )
      {
        goto LABEL_50;
      }
      v750[0] = RtlULongLongAdd(v84, uAddend[0], &pcchLength);
      v4 = v750[0];
      if ( (v750[0] & 0x80000000) != 0 )
      {
        goto LABEL_50;
      }
      v81 = (UINT *)pcchLength;
      v82 = v85 + 1;
    }
    v750[0] = RtlULongLongAdd((ULONGLONG)v81, 4uLL, &pullResult);
    v4 = v750[0];
    if ( (v750[0] & 0x80000000) == 0 )
    {
      if ( (unsigned __int64)(v86 + 2) > *(_QWORD *)&v765[2] + (unsigned __int64)v765[1] )
      {
        goto LABEL_29;
      }
      v87 = (_DWORD *)pullResult;
      *v86 = v79;
      *v87 = 0;
      v80 = v765[0];
LABEL_113:
      v765[0] = ++v80;
      goto LABEL_123;
    }
  }
  else
  {
    uAddend[0] = 0;
    v750[0] = RtlUIntAdd(4u, 4u, uAddend);
    v4 = v750[0];
    if ( (v750[0] & 0x80000000) != 0 )
    {
      goto LABEL_50;
    }
    v78 = RtlUIntAdd(v765[1], uAddend[0], &v765[1]);
    v80 = v765[0];
    v4 = v78;
    v750[0] = v78;
    if ( v78 >= 0 )
    {
      goto LABEL_113;
    }
  }
  if ( v4 < 0 )
  {
    goto LABEL_50;
  }
LABEL_123:
  LODWORD(pullResult) = 0;
  Src = 0LL;
  if ( *(_QWORD *)&v765[2] )
  {
    v89 = *(UINT **)&v765[2];
    v90 = 0;
    pcchLength = *(_QWORD *)&v765[2];
    while ( v90 < v80 )
    {
      v91 = *v89;
      uAddend[0] = 0;
      v750[0] = RtlUIntAdd(4u, v91, uAddend);
      v4 = v750[0];
      if ( (v750[0] & 0x80000000) != 0 )
      {
        goto LABEL_50;
      }
      v750[0] = RtlULongLongAdd(v92, uAddend[0], &pcchLength);
      v4 = v750[0];
      if ( (v750[0] & 0x80000000) != 0 )
      {
        goto LABEL_50;
      }
      v89 = (UINT *)pcchLength;
      v90 = v93 + 1;
    }
    v750[0] = RtlULongLongAdd((ULONGLONG)v89, 4uLL, &pullResult);
    v4 = v750[0];
    if ( (v750[0] & 0x80000000) == 0 )
    {
      if ( (unsigned __int64)(v94 + 2) > *(_QWORD *)&v765[2] + (unsigned __int64)v765[1] )
      {
        goto LABEL_29;
      }
      v95 = (_DWORD *)pullResult;
      *v94 = v88;
      *v95 = v88;
LABEL_126:
      ++v765[0];
      goto LABEL_136;
    }
  }
  else
  {
    uAddend[0] = 0;
    v750[0] = RtlUIntAdd(v79, v79, uAddend);
    v4 = v750[0];
    if ( (v750[0] & 0x80000000) != 0 )
    {
      goto LABEL_50;
    }
    v750[0] = RtlUIntAdd(v765[1], uAddend[0], &v765[1]);
    v4 = v750[0];
    if ( (v750[0] & 0x80000000) == 0 )
    {
      goto LABEL_126;
    }
  }
  if ( v4 < 0 )
  {
    goto LABEL_50;
  }
LABEL_136:
  uAddend[0] = 0;
  v750[0] = RtlUIntAdd(v88, v88, uAddend);
  v4 = v750[0];
  if ( (v750[0] & 0x80000000) != 0 )
  {
    goto LABEL_50;
  }
  LODWORD(uAugend) = uAddend[0];
  uAddend[0] = 0;
  v750[0] = RtlUIntAdd(v96, 8u, uAddend);
  v4 = v750[0];
  if ( (v750[0] & 0x80000000) != 0 )
  {
    goto LABEL_50;
  }
  v750[0] = RtlUIntAdd(v97, uAddend[0], (UINT *)&uAugend);
  v4 = v750[0];
  if ( (v750[0] & 0x80000000) != 0 )
  {
    goto LABEL_148;
  }
  uAddend[0] = 0;
  v750[0] = RtlUIntAdd(v98, v98, uAddend);
  v4 = v750[0];
  if ( (v750[0] & 0x80000000) != 0 )
  {
    goto LABEL_50;
  }
  v750[0] = RtlUIntAdd(uAugend, uAddend[0], (UINT *)&uAugend);
  v4 = v750[0];
  if ( (v750[0] & 0x80000000) != 0 )
  {
    goto LABEL_148;
  }
  uAddend[0] = 0;
  v750[0] = RtlUIntAdd(v99, v99, uAddend);
  v4 = v750[0];
  if ( (v750[0] & 0x80000000) != 0 )
  {
    goto LABEL_50;
  }
  v750[0] = RtlUIntAdd(uAugend, uAddend[0], (UINT *)&uAugend);
  v4 = v750[0];
  if ( (v750[0] & 0x80000000) != 0 )
  {
    goto LABEL_148;
  }
  uAddend[0] = 0;
  v750[0] = RtlUIntAdd(v100, v100, uAddend);
  v4 = v750[0];
  if ( (v750[0] & 0x80000000) != 0 )
  {
    goto LABEL_50;
  }
  v750[0] = RtlUIntAdd(uAugend, uAddend[0], (UINT *)&uAugend);
  v4 = v750[0];
  if ( (v750[0] & 0x80000000) != 0 )
  {
    goto LABEL_148;
  }
  uAddend[0] = 0;
  v750[0] = RtlUIntAdd(v101, v101, uAddend);
  v4 = v750[0];
  if ( (v750[0] & 0x80000000) != 0 )
  {
    goto LABEL_50;
  }
  v750[0] = RtlUIntAdd(uAugend, uAddend[0], (UINT *)&uAugend);
  v4 = v750[0];
  if ( (v750[0] & 0x80000000) != 0 )
  {
LABEL_148:
    if ( v4 < 0 )
    {
      goto LABEL_50;
    }
  }
  else
  {
    v750[1] = uAugend;
  }
  v799 = 0LL;
  puResult[0] = 0;
  v102 = 0LL;
  v758 = 0LL;
  v757[0] = 0;
  pcchLength = 0LL;
  uAddend[0] = 0;
  v764 = 0LL;
  v759 = 0LL;
  Src = (void *)__rdtsc();
  v775 = 8;
  v104 = RtlUIntAdd(8u, v765[1], &v775);
  if ( v104 >= 0 )
  {
    v105 = (v775 + 7) & 0xFFFFFFF8;
    if ( v105 < v775 )
    {
      v4 = -805306219;
      goto LABEL_49;
    }
    v775 = (v775 + 7) & 0xFFFFFFF8;
    v106 = v105;
    v107 = GetProcessHeap();
    v108 = (char *)HeapAlloc(v107, 8u, v106);
    v109 = v108;
    if ( v108 )
    {
      *(_DWORD *)v108 = v765[0];
      ullAugend = (size_t)v108;
      v104 = RtlULongLongAdd((ULONGLONG)v108, 4uLL, &ullAugend);
      if ( v104 >= 0 )
      {
        v111 = ullAugend;
        *(_DWORD *)ullAugend = v765[1];
        v104 = RtlULongLongAdd(v111, v110, &ullAugend);
        if ( v104 >= 0 )
        {
          *(_QWORD *)&v109[v775 - 8] = Src;
          memcpy_0((void *)ullAugend, *(const void **)&v765[2], v765[1]);
          v103 = v775;
          puResult[0] = v775;
          v799 = v109;
LABEL_159:
          v102 = 0LL;
          v763 = v5;
          v760 = v8;
          goto LABEL_160;
        }
      }
      v112 = GetProcessHeap();
      HeapFree(v112, 0, v109);
    }
    else
    {
      v104 = STATUS_NO_MEMORY;
    }
    v103 = 0;
    goto LABEL_159;
  }
LABEL_160:
  v4 = v104 | 0x10000000;
  v750[0] = v4;
  if ( v4 < 0 )
  {
    v200 = 0LL;
LABEL_428:
    if ( !v799 )
    {
      goto LABEL_430;
    }
    goto LABEL_429;
  }
  v113 = (unsigned __int8 *)v799;
  ullAugend = 0LL;
  if ( !v799 )
  {
    v4 = -805306355;
    goto LABEL_49;
  }
  if ( v103 )
  {
    dwBytes = v103 + 8LL;
    Src = DirectUI::HAlloc((DirectUI *)dwBytes);
    if ( Src )
    {
      v114 = 0LL;
      LOBYTE(v754) = 0;
      if ( puResult[0] )
      {
        v115 = 0;
        do
        {
          v115 ^= v113[v114++];
        }
        while ( v114 < puResult[0] );
        LOBYTE(v754) = v115;
      }
      v116 = (ULONGLONG)Src;
      v798 = (LPVOID)0xC81ECB17B1B54A58LL;
      v117 = -1;
      v800 = Src;
      LODWORD(uAugend) = 0;
      v118 = v113;
      v119 = 0;
      v120 = puResult[0] & 7;
      if ( (puResult[0] & 7) != 0 )
      {
        LODWORD(uAugend) = 0;
        v121 = 0;
        v122 = v771;
        v123 = 0;
        v124 = v750[1];
        do
        {
          v125 = *v118++;
          if ( v123 >= 4 )
          {
            v126 = (v125 << v122) | uAugend;
            LODWORD(uAugend) = v126;
          }
          else
          {
            v126 = uAugend;
            v121 |= v125 << (v122 - 32);
          }
          ++v123;
          v122 -= 8;
        }
        while ( (int)v123 < v120 );
        v750[0] = 0;
        v119 = v121 ^ 0xB17A307A;
        v127 = v126 ^ 0x42F6B18D;
        v128 = v121 ^ 0xB17A307A;
        v129 = v126 ^ 0x42F6B18D;
        v102 = 0LL;
        do
        {
          v750[1] = v124;
          LODWORD(uAugend) = v126;
          v766 = (ULONGLONG)v800 + 1;
          if ( (int)v750[0] >= 4 )
          {
            v129 = (v129 << 8) | HIBYTE(v129);
            v130 = v129;
          }
          else
          {
            v128 = (v128 << 8) | HIBYTE(v128);
            v130 = v128;
          }
          *(_BYTE *)v800 = v130;
          ++v750[0];
          v124 = v750[1];
          v800 = (LPVOID)v766;
          v126 = uAugend;
        }
        while ( (int)v750[0] < v120 );
        v116 = v766;
        v800 = (LPVOID)v766;
        v799 = v113;
        v760 = v8;
        v763 = v5;
        if ( (unsigned int)v120 > 4 )
        {
          v117 = v127 >> (8 * (8 - v120)) << (8 * (8 - v120));
          v116 = (ULONGLONG)v800;
LABEL_182:
          v131 = v121;
          goto LABEL_183;
        }
        v117 = 0;
        if ( (unsigned int)v120 >= 4 )
        {
          goto LABEL_182;
        }
        v131 = v121;
        v119 = v119 >> (8 * (4 - v120)) << (8 * (4 - v120));
        v116 = (ULONGLONG)v800;
      }
      else
      {
        v131 = 0;
      }
LABEL_183:
      v800 = (LPVOID)((unsigned __int64)puResult[0] >> 3);
      if ( v800 )
      {
        v132 = uAugend;
        v133 = (_BYTE *)(v116 + 7);
        v134 = (char *)v800;
        v135 = v118 + 2;
        v136 = WORD2(v798);
        LODWORD(v801) = 19032;
        v750[0] = WORD1(v798);
        LODWORD(v766) = HIWORD(v798);
        do
        {
          v137 = v135[1] | ((*v135 | ((*(v135 - 1) | (*(v135 - 2) << 8)) << 8)) << 8);
          v138 = v135[5] | ((v135[4] | ((v135[3] | (v135[2] << 8)) << 8)) << 8);
          v800 = v135 + 8;
          v139 = v138 ^ v117;
          v140 = v137 ^ HIDWORD(v798) ^ (v139 - 19032) ^ v119;
          v141 = (__ROR4__(v140, 7) + WORD1(v798) * __ROR4__(HIDWORD(v798) ^ v140, 15)) ^ v139;
          v142 = (v136 * __ROR4__(v141 - 1313519016, 9) - __ROR4__(v141, 10)) ^ v140;
          v143 = (__ROR4__(v142, 27) + HIWORD(v798) * __ROR4__(v136 ^ v142, 28)) ^ v141;
          v144 = (HIDWORD(v798) - (v143 ^ 0xB1B54A58)) ^ v142;
          v145 = (WORD1(v798) * (v144 - 19032) - (v144 >> 6)) ^ v143;
          v146 = (19032 * (v136 ^ __ROR4__(v145, 15))) ^ v144;
          v147 = (v136 * (HIWORD(v798) + __ROR4__(~v146, 3))) ^ v145;
          v148 = (v147 - HIDWORD(v798) - 19032) ^ v146;
          v149 = (v750[0] * (v766 ^ v148)) ^ __ROR4__(v148, 10) ^ v147;
          v150 = __ROR4__(v149, 3) ^ (v136 * __ROR4__(v149 ^ 0x4A58, 26)) ^ v148;
          v151 = (19032 * (__ROR4__(v150, 15) - HIWORD(v798))) ^ v149;
          v152 = (v151 >> 15) ^ (19032 * ((8 * (v151 - v136)) | ((v151 - v136) >> 29))) ^ (v151 >> 1) ^ (19032 * (HIWORD(v798) ^ v151)) ^ v150;
          v153 = (WORD1(v798) * (v152 - v136) - (v152 >> 13)) ^ v151;
          v154 = __ROR4__(v153, 11) ^ (v136 * __ROR4__(-1313519016 - v153, 9)) ^ v152;
          v155 = (v154 - HIWORD(v798) + 1313519016) ^ v153;
          v156 = (19032 * (v750[0] ^ v155) - __ROR4__(v155, 7)) ^ v154;
          v157 = (WORD1(v798) * __ROR4__(HIWORD(v798) ^ v156, 28) - __ROR4__(v156, 16)) ^ v155;
          v158 = (__ROR4__(v157, 4) + v136 * __ROR4__(-1313519016 - v157, 10)) ^ v156;
          v159 = __ROR4__(v158, 9) ^ (HIWORD(v798) * __ROR4__(v158 + 1313519016, 4)) ^ v157;
          v160 = (19032 * __ROR4__(v159 ^ HIDWORD(v798), 24) - __ROR4__(v159, 30)) ^ v158;
          v161 = (WORD1(v798) * __ROR4__(HIDWORD(v798) - v160, 11) - __ROR4__(v160, 12)) ^ v159;
          v162 = (v161 >> 8) ^ (v136 * (v161 ^ WORD1(v798))) ^ v160;
          v163 = v162 ^ v161;
          v119 = v131 ^ v162;
          v164 = HIDWORD(v798) ^ v163;
          *(v133 - 4) = v119;
          v165 = v132 ^ v164 ^ 0xB1B54A58;
          *v133 = v165;
          LODWORD(v801) = v165;
          v133 += 8;
          v131 = v137;
          v132 = v138;
          *(v133 - 13) = BYTE1(v119);
          v166 = (v165 >> 8) | (v165 << 24);
          *(v133 - 9) = BYTE1(v165);
          v135 = (unsigned __int8 *)v800;
          *(v133 - 14) = (unsigned __int16)(v119 >> 8) >> 8;
          *(v133 - 10) = (unsigned __int16)(v165 >> 8) >> 8;
          *(v133 - 15) = __ROR4__((((v119 >> 8) | (v119 << 24)) >> 8) | (((v119 >> 8) | (v119 << 24)) << 24), 8);
          v117 = v801;
          *(v133 - 11) = __ROR4__((v166 >> 8) | (v166 << 24), 8);
          --v134;
        }
        while ( v134 );
        v5 = v763;
        v0 = 0;
        v8 = v760;
        v102 = 0LL;
      }
      *(_QWORD *)((char *)Src + puResult[0]) = (unsigned __int8)v754;
      v167 = GetProcessHeap();
      v168 = HeapAlloc(v167, 8u, 0x30uLL);
      v763 = v168;
      v169 = 0LL;
      if ( v168 )
      {
        v169 = v168;
      }
      v800 = v169;
      v760 = 0LL;
      v170 = v168 == 0LL ? 0xC0000017 : 0;
      if ( v168 )
      {
        v171 = v800;
        *(_DWORD *)v800 = dwBytes;
        v172 = GetProcessHeap();
        v173 = HeapAlloc(v172, 8u, (unsigned int)dwBytes);
        if ( v173
          && (v171[1] = v173,
              memcpy_0(v173, Src, (unsigned int)dwBytes),
              v763 = v799,
              puResult[0] = v750[1],
              *((_DWORD *)v171 + 4) = 160,
              v174 = GetProcessHeap(),
              (v175 = HeapAlloc(v174, 8u, 0xA0uLL)) != 0LL) )
        {
          v171[3] = v175;
          v189 = (_OWORD *)v171[3];
          v799 = v763;
          v750[1] = puResult[0];
          *v189 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
          v189[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
          v189[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
          v189[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
          v189[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
          v189[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
          v189[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
          v189[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
          v189[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
          v189[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
          *((_DWORD *)v171 + 8) = 8;
          v190 = GetProcessHeap();
          v191 = HeapAlloc(v190, 8u, 8uLL);
          if ( v191 )
          {
            v171[5] = v191;
            v192 = (UINT *)v800;
            v170 = 0;
            **((_QWORD **)v800 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v181 = v192;
            goto LABEL_203;
          }
          v170 = -1073741801;
          v750[1] = puResult[0];
          v799 = v763;
        }
        else
        {
          v170 = -1073741801;
        }
      }
      v176 = v800;
      if ( v800 )
      {
        dwBytes = *((_QWORD *)v800 + 1);
        if ( dwBytes )
        {
          v177 = GetProcessHeap();
          HeapFree(v177, 0, (LPVOID)dwBytes);
          v176 = v800;
          *((_QWORD *)v800 + 1) = 0LL;
        }
        dwBytes = v176[3];
        if ( dwBytes )
        {
          v178 = GetProcessHeap();
          HeapFree(v178, 0, (LPVOID)dwBytes);
          v176 = v800;
          *((_QWORD *)v800 + 3) = 0LL;
        }
        dwBytes = v176[5];
        if ( dwBytes )
        {
          v179 = GetProcessHeap();
          HeapFree(v179, 0, (LPVOID)dwBytes);
          *((_QWORD *)v800 + 5) = 0LL;
        }
        v180 = GetProcessHeap();
        HeapFree(v180, 0, v800);
      }
      if ( v170 < 0 )
      {
LABEL_204:
        v760 = v8;
        v763 = v5;
        v798 = v102;
        v182 = GetProcessHeap();
        HeapFree(v182, 0, Src);
        v183 = ullAugend;
        if ( ullAugend )
        {
          Src = *(void **)(ullAugend + 8);
          if ( Src )
          {
            v184 = GetProcessHeap();
            HeapFree(v184, 0, Src);
            v183 = ullAugend;
            *(_QWORD *)(ullAugend + 8) = 0LL;
          }
          Src = *(void **)(v183 + 24);
          if ( Src )
          {
            v185 = GetProcessHeap();
            HeapFree(v185, 0, Src);
            v183 = ullAugend;
            *(_QWORD *)(ullAugend + 24) = 0LL;
          }
          Src = *(void **)(v183 + 40);
          if ( Src )
          {
            v186 = GetProcessHeap();
            HeapFree(v186, 0, Src);
            *(_QWORD *)(ullAugend + 40) = 0LL;
          }
          v187 = GetProcessHeap();
          HeapFree(v187, 0, (LPVOID)ullAugend);
          v188 = v799;
          v798 = v102;
          v763 = v5;
          v760 = v8;
        }
        else
        {
          v188 = v799;
        }
        v4 = v170 | 0x10000000;
        dwBytes = (SIZE_T)v188;
        v750[0] = v4;
        v800 = v102;
        if ( v4 < 0 )
        {
          goto LABEL_288;
        }
        v193 = *v102;
        v788 = 0;
        LODWORD(uAugend) = 4;
        v195 = RtlUIntAdd(4u, v193, (UINT *)&uAugend);
        if ( v195 >= 0 )
        {
          v195 = RtlUIntAdd(uAugend, v194, (UINT *)&uAugend);
          if ( v195 >= 0 )
          {
            v195 = RtlUIntAdd(uAugend, v102[4], (UINT *)&uAugend);
            if ( v195 >= 0 )
            {
              v195 = RtlUIntAdd(uAugend, v196, (UINT *)&uAugend);
              if ( v195 >= 0 )
              {
                v195 = RtlUIntAdd(uAugend, v102[8], (UINT *)&uAugend);
                if ( v195 >= 0 )
                {
                  v788 = uAugend;
                  v197 = uAugend;
                  v198 = GetProcessHeap();
                  v199 = HeapAlloc(v198, 8u, v197);
                  v200 = (const void **)v798;
                  Src = v199;
                  if ( !v199 )
                  {
                    v214 = STATUS_NO_MEMORY;
                    goto LABEL_242;
                  }
                  *v199 = *(_DWORD *)v798;
                  v766 = (ULONGLONG)v199;
                  v201 = RtlULongLongAdd((ULONGLONG)v199, 4uLL, &v766);
                  ullAugend = v202;
                  v195 = v201;
                  if ( v201 < 0 )
                  {
                    goto LABEL_235;
                  }
                  memcpy_0((void *)v766, v200[1], *(unsigned int *)v200);
                  v195 = RtlULongLongAdd(v766, *(unsigned int *)v200, &v766);
                  v202 = (size_t)Src;
                  ullAugend = (size_t)Src;
                  if ( v195 < 0 )
                  {
                    goto LABEL_235;
                  }
                  v203 = v766;
                  *(_DWORD *)v766 = *((_DWORD *)v200 + 4);
                  v204 = RtlULongLongAdd(v203, 4uLL, &v766);
                  v202 = v205;
                  v195 = v204;
                  ullAugend = v205;
                  if ( v204 < 0 )
                  {
                    goto LABEL_235;
                  }
                  memcpy_0((void *)v766, v200[3], *((unsigned int *)v200 + 4));
                  v195 = RtlULongLongAdd(v766, *((unsigned int *)v200 + 4), &v766);
                  v202 = (size_t)Src;
                  ullAugend = (size_t)Src;
                  if ( v195 < 0 )
                  {
                    goto LABEL_235;
                  }
                  v206 = v766;
                  *(_DWORD *)v766 = *((_DWORD *)v200 + 8);
                  v207 = RtlULongLongAdd(v206, 4uLL, &v766);
                  v202 = v208;
                  v195 = v207;
                  ullAugend = v208;
                  if ( v207 < 0
                    || (memcpy_0((void *)v766, v200[5], *((unsigned int *)v200 + 8)),
                        v195 = RtlULongLongAdd(v766, *((unsigned int *)v200 + 8), &v766),
                        ullAugend = (size_t)Src,
                        v202 = (size_t)Src,
                        v195 < 0) )
                  {
LABEL_235:
                    if ( v202 )
                    {
                      v209 = GetProcessHeap();
                      HeapFree(v209, 0, (LPVOID)ullAugend);
                    }
                  }
                  else
                  {
                    v758 = Src;
                    v757[0] = v788;
                  }
                }
              }
            }
          }
        }
        v4 = v195 | 0x10000000;
        v750[0] = v4;
        if ( v4 < 0 )
        {
          goto LABEL_288;
        }
        v780 = 8;
        v210 = RtlUIntAdd(8u, v750[1], &v780);
        v4 = v210 | 0x10000000;
        v750[0] = v210 | 0x10000000;
        if ( v210 < 0 )
        {
          goto LABEL_288;
        }
        v213 = (v780 + 7) & 0xFFFFFFF8;
        if ( v213 < v780 )
        {
          v4 = -1073741675;
LABEL_287:
          v750[0] = v4;
          goto LABEL_288;
        }
        v200 = (const void **)v800;
        v782 = (v780 + 7) & 0xFFFFFFF8;
        v758 = v211;
        v799 = v212;
        v750[0] = RtlUIntAdd(v213, 8u, &v782);
        v4 = v750[0];
        if ( (v750[0] & 0x80000000) != 0 )
        {
          goto LABEL_428;
        }
        v217 = v216;
        v799 = v216;
        v758 = v215;
        if ( !*(_QWORD *)&v765[2] )
        {
          v4 = -1073741811;
          goto LABEL_357;
        }
        v798 = v200;
        v758 = v215;
        if ( v765[0] <= 1 )
        {
          v4 = -1073741811;
          v799 = v216;
          goto LABEL_287;
        }
        v218 = *(unsigned int **)&v765[2];
        v219 = 0;
        ullAugend = *(_QWORD *)&v765[2];
        v763 = v5;
        v760 = v8;
        v799 = v217;
        while ( !v219 )
        {
          v220 = *v218;
          v750[0] = RtlULongLongAdd((ULONGLONG)v218, 4uLL, &ullAugend);
          v4 = v750[0];
          if ( (v750[0] & 0x80000000) != 0 )
          {
            goto LABEL_288;
          }
          v750[0] = RtlULongLongAdd(ullAugend, v220, &ullAugend);
          v4 = v750[0];
          if ( (v750[0] & 0x80000000) != 0 )
          {
            goto LABEL_288;
          }
          v218 = (unsigned int *)ullAugend;
          v219 = v221 + 1;
        }
        LODWORD(v766) = *v218;
        v750[0] = RtlULongLongAdd((ULONGLONG)v218, 4uLL, &ullAugend);
        v4 = v750[0];
        if ( (v750[0] & 0x80000000) != 0 )
        {
          goto LABEL_288;
        }
        v758 = v222;
        if ( !*(_QWORD *)&v765[2] || (v758 = v222, v765[0] <= 2) )
        {
          v4 = -1073741811;
          goto LABEL_287;
        }
        v223 = *(unsigned int **)&v765[2];
        v224 = 0;
        ullAugend = *(_QWORD *)&v765[2];
        while ( v224 < 2 )
        {
          v225 = *v223;
          v750[0] = RtlULongLongAdd((ULONGLONG)v223, 4uLL, &ullAugend);
          v4 = v750[0];
          if ( (v750[0] & 0x80000000) != 0 )
          {
            goto LABEL_288;
          }
          v750[0] = RtlULongLongAdd(ullAugend, v225, &ullAugend);
          v4 = v750[0];
          if ( (v750[0] & 0x80000000) != 0 )
          {
            goto LABEL_288;
          }
          v223 = (unsigned int *)ullAugend;
          v224 = v226 + 1;
        }
        v750[0] = RtlULongLongAdd((ULONGLONG)v223, 4uLL, &ullAugend);
        v4 = v750[0];
        if ( (v750[0] & 0x80000000) != 0 )
        {
          goto LABEL_288;
        }
        v758 = v227;
        LODWORD(uAugend) = 4;
        v750[0] = RtlUIntAdd(4u, v782, (UINT *)&uAugend);
        v4 = v750[0];
        if ( (v750[0] & 0x80000000) != 0 )
        {
          goto LABEL_269;
        }
        v750[0] = RtlUIntAdd(uAugend, 4u, (UINT *)&uAugend);
        v4 = v750[0];
        if ( (v750[0] & 0x80000000) != 0
          || (v750[0] = RtlUIntAdd(uAugend, v766, (UINT *)&uAugend), v4 = v750[0], (v750[0] & 0x80000000) != 0)
          || (v750[0] = RtlUIntAdd(uAugend, 4u, (UINT *)&uAugend), v4 = v750[0], (v750[0] & 0x80000000) != 0)
          || (v750[0] = RtlUIntAdd(uAugend, v230, (UINT *)&uAugend), v4 = v750[0], (v750[0] & 0x80000000) != 0) )
        {
LABEL_269:
          if ( v4 < 0 )
          {
LABEL_288:
            v200 = (const void **)v798;
            goto LABEL_428;
          }
        }
        else
        {
          v229 = uAugend;
        }
        v758 = v228;
        if ( v229 > 0x400000 )
        {
          v4 = -2147418113;
          goto LABEL_287;
        }
        uAddend[0] = v229;
        v231 = v229;
        v232 = GetProcessHeap();
        v233 = HeapAlloc(v232, 8u, v231);
        v234 = 0LL;
        if ( v233 )
        {
          v234 = (size_t)v233;
        }
        pcchLength = v234;
        v4 = v233 != 0LL ? 0x10000000 : -805306345;
        v750[0] = v4;
        if ( !v233 )
        {
          goto LABEL_288;
        }
        phModule = 0LL;
        v796 = 0LL;
        v797 = 0LL;
        if ( !v758 || !v234 )
        {
          v4 = -2147024809;
          goto LABEL_287;
        }
        LODWORD(v797) = v757[0];
        *(_QWORD *)((char *)&v797 + 4) = uAddend[0];
        *(_QWORD *)&v796 = v758;
        *((_QWORD *)&v796 + 1) = v234;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
        {
          v237 = ProcAddress(134LL, &v796);
          v4 = v237 | 0x10000000;
          v750[0] = v237 | 0x10000000;
          if ( v237 >= 0 )
          {
            v238 = DWORD1(v797);
            goto LABEL_294;
          }
        }
        else
        {
          LastError = GetLastError();
          v750[0] = LastError;
          v4 = LastError;
          if ( LastError > 0 )
          {
            v4 = (unsigned __int16)LastError | 0x80070000;
            v750[0] = v4;
          }
          if ( v4 >= 0 )
          {
            v4 = -2147467259;
            v750[0] = -2147467259;
          }
        }
        if ( v4 == -805306333 )
        {
          v4 = -2147024774;
          goto LABEL_287;
        }
        if ( v4 < 0 )
        {
          goto LABEL_288;
        }
        v238 = uAddend[0];
LABEL_294:
        *(_QWORD *)v757 = pcchLength;
        ullAugend = 0LL;
        v750[1] = 0;
        if ( v238 < 4 )
        {
LABEL_295:
          v4 = -805306306;
          goto LABEL_287;
        }
        v239 = (void *)*(unsigned int *)pcchLength;
        LODWORD(v766) = *(_DWORD *)pcchLength;
        v240 = RtlULongLongAdd(pcchLength, 4uLL, (ULONGLONG *)v757);
        if ( v240 < 0 )
        {
          goto LABEL_352;
        }
        v240 = RtlUIntAdd(0, 4u, &v750[1]);
        if ( v240 < 0 )
        {
          goto LABEL_352;
        }
        if ( v241 - v750[1] < (unsigned int)v239 )
        {
          goto LABEL_295;
        }
        uAugend = *(_QWORD *)v757;
        Src = v239;
        v240 = RtlULongLongAdd(*(ULONGLONG *)v757, (unsigned int)v239, (ULONGLONG *)v757);
        if ( v240 < 0 )
        {
          goto LABEL_352;
        }
        v240 = RtlUIntAdd(v750[1], (UINT)v239, &v750[1]);
        if ( v240 < 0 )
        {
          goto LABEL_352;
        }
        if ( v242 - v750[1] < 4 )
        {
          goto LABEL_295;
        }
        LODWORD(v801) = **(_DWORD **)v757;
        v240 = RtlULongLongAdd(*(ULONGLONG *)v757, 4uLL, (ULONGLONG *)v757);
        if ( v240 < 0 )
        {
          goto LABEL_352;
        }
        v240 = RtlUIntAdd(v750[1], 4u, &v750[1]);
        if ( v240 < 0 )
        {
          goto LABEL_352;
        }
        if ( v243 - v750[1] < (unsigned int)v244 )
        {
          goto LABEL_295;
        }
        *(_QWORD *)puResult = *(_QWORD *)v757;
        dwBytes = v244;
        v240 = RtlULongLongAdd(*(ULONGLONG *)v757, (unsigned int)v244, (ULONGLONG *)v757);
        if ( v240 < 0 )
        {
          goto LABEL_352;
        }
        v240 = RtlUIntAdd(v750[1], v245, &v750[1]);
        if ( v240 < 0 )
        {
          goto LABEL_352;
        }
        if ( v246 - v750[1] < 4 )
        {
          goto LABEL_295;
        }
        uAddend[0] = **(_DWORD **)v757;
        v240 = RtlULongLongAdd(*(ULONGLONG *)v757, 4uLL, (ULONGLONG *)v757);
        if ( v240 < 0 )
        {
          goto LABEL_352;
        }
        v240 = RtlUIntAdd(v750[1], 4u, &v750[1]);
        if ( v240 < 0 )
        {
          goto LABEL_352;
        }
        if ( v247 - v750[1] < v248 )
        {
          goto LABEL_295;
        }
        v240 = RtlUIntAdd(v750[1], v248, &v750[1]);
        if ( v240 < 0 )
        {
LABEL_352:
          v200 = (const void **)v798;
          goto LABEL_353;
        }
        if ( v249 != v750[1] || (unsigned int)(v250 + v251 + (_DWORD)v239) + 12LL != v249 )
        {
          goto LABEL_295;
        }
        v252 = GetProcessHeap();
        v253 = HeapAlloc(v252, 8u, 0x30uLL);
        v254 = 0LL;
        if ( v253 )
        {
          v254 = v253;
        }
        v800 = v254;
        v764 = 0LL;
        v240 = v253 == 0LL ? 0xC0000017 : 0;
        if ( !v253 )
        {
          goto LABEL_320;
        }
        v255 = (const void *)uAugend;
        if ( uAugend )
        {
          *v254 = v766;
          v256 = GetProcessHeap();
          v257 = HeapAlloc(v256, 8u, (SIZE_T)Src);
          if ( !v257 )
          {
            v240 = STATUS_NO_MEMORY;
LABEL_320:
            v200 = (const void **)v798;
LABEL_321:
            v258 = v800;
            if ( v800 )
            {
              Src = (void *)*((_QWORD *)v800 + 1);
              if ( Src )
              {
                v259 = GetProcessHeap();
                HeapFree(v259, 0, Src);
                v258 = v800;
                *((_QWORD *)v800 + 1) = 0LL;
              }
              Src = (void *)*((_QWORD *)v258 + 3);
              if ( Src )
              {
                v260 = GetProcessHeap();
                HeapFree(v260, 0, Src);
                v258 = v800;
                *((_QWORD *)v800 + 3) = 0LL;
              }
              Src = (void *)*((_QWORD *)v258 + 5);
              if ( Src )
              {
                v261 = GetProcessHeap();
                HeapFree(v261, 0, Src);
                *((_QWORD *)v800 + 5) = 0LL;
              }
              v262 = GetProcessHeap();
              HeapFree(v262, 0, v800);
            }
            v263 = 0LL;
            goto LABEL_330;
          }
          *((_QWORD *)v800 + 1) = v257;
          v240 = 0;
          memcpy_0(v257, v255, (size_t)Src);
          v200 = (const void **)v798;
          v254 = v800;
          v763 = v5;
          v760 = v8;
        }
        else
        {
          v200 = (const void **)v798;
          *v254 = 0;
          *((_QWORD *)v254 + 1) = 0LL;
        }
        if ( *(_QWORD *)puResult )
        {
          v254[4] = v801;
          v265 = GetProcessHeap();
          v266 = HeapAlloc(v265, 8u, dwBytes);
          if ( !v266 )
          {
LABEL_340:
            v240 = STATUS_NO_MEMORY;
            goto LABEL_321;
          }
          *((_QWORD *)v800 + 3) = v266;
          v240 = 0;
          memcpy_0(v266, *(const void **)puResult, dwBytes);
          v254 = v800;
          v798 = v200;
          v763 = v5;
          v760 = v8;
        }
        else
        {
          v254[4] = 0;
          *((_QWORD *)v254 + 3) = 0LL;
        }
        if ( *(_QWORD *)v757 )
        {
          v267 = (void *)uAddend[0];
          v254[8] = uAddend[0];
          v268 = (unsigned int)v267;
          Src = v267;
          v269 = GetProcessHeap();
          v270 = HeapAlloc(v269, 8u, v268);
          if ( !v270 )
          {
            goto LABEL_340;
          }
          *((_QWORD *)v800 + 5) = v270;
          v240 = 0;
          memcpy_0(v270, *(const void **)v757, (size_t)Src);
          v254 = v800;
          v798 = v200;
          v763 = v5;
          v760 = v8;
        }
        else
        {
          v254[8] = 0;
          *((_QWORD *)v254 + 5) = 0LL;
        }
        v263 = (void **)v254;
        ullAugend = (size_t)v254;
LABEL_330:
        if ( v240 >= 0 )
        {
          v264 = v263;
          v764 = v263;
          goto LABEL_354;
        }
        v764 = 0LL;
        v264 = 0LL;
        if ( !v263 )
        {
LABEL_354:
          v4 = v240 | 0x10000000;
          v750[0] = v4;
          if ( v4 < 0 )
          {
            goto LABEL_428;
          }
          if ( !v264 || (*(_QWORD *)puResult = v264[1]) == 0LL || !*(_DWORD *)v264 )
          {
            v4 = -805306355;
            goto LABEL_357;
          }
          v801 = *(unsigned int *)v264 - 8LL;
          v275 = v801;
          v276 = (char *)DirectUI::HAlloc((DirectUI *)v801);
          dwBytes = (SIZE_T)v276;
          v278 = (DirectUI *)v276;
          if ( !v276 )
          {
            goto LABEL_386;
          }
          v279 = *(unsigned __int8 **)puResult;
          v800 = (LPVOID)0x7F1137FAB69605ELL;
          LOBYTE(v277) = 0;
          LOBYTE(v754) = 0;
          ullAugend = *(_QWORD *)puResult;
          Src = v276;
          LODWORD(uAugend) = 0;
          v280 = v275 & 7;
          if ( (v275 & 7) != 0 )
          {
            v281 = 0;
            uAddend[0] = 0;
            v282 = v771;
            v283 = 0;
            v284 = v799;
            v285 = v764;
            while ( 1 )
            {
              v286 = *v279++;
              if ( v281 >= 4 )
              {
                v287 = uAugend;
                v283 |= v286 << v282;
              }
              else
              {
                v287 = (v286 << (v282 - 32)) | uAugend;
                LODWORD(uAugend) = v287;
              }
              v282 -= 8;
              v288 = uAddend[0] + 1;
              uAddend[0] = v288;
              if ( v288 >= v280 )
              {
                break;
              }
              v281 = v288;
            }
            v289 = uAugend;
            v290 = v287 ^ 0x92F65A5;
            ullAugend = (size_t)v279;
            v277 = v283;
            v291 = (size_t)v279;
            v292 = v283;
            v278 = (DirectUI *)dwBytes;
            v293 = v292 ^ 0x699A899C;
            v757[0] = v293;
            uAddend[0] = 0;
            v294 = v287 ^ 0x92F65A5;
            do
            {
              v799 = v284;
              ullAugend = (size_t)Src + 1;
              if ( (int)uAddend[0] >= 4 )
              {
                v295 = (v757[0] << 8) | HIBYTE(v757[0]);
                v757[0] = v295;
              }
              else
              {
                v294 = (v294 << 8) | HIBYTE(v294);
                LOBYTE(v295) = v294;
              }
              *(_BYTE *)Src = v295;
              ++uAddend[0];
              v284 = v799;
              Src = (void *)ullAugend;
            }
            while ( (int)uAddend[0] < v280 );
            v750[1] = v277;
            v276 = (char *)ullAugend;
            LOBYTE(v277) = v754;
            v0 = 0;
            LODWORD(uAugend) = v289;
            ullAugend = v291;
            v764 = v285;
            v798 = v200;
            v760 = v8;
            v763 = v5;
            if ( (unsigned int)v280 <= 4 )
            {
              uAddend[0] = 0;
              if ( (unsigned int)v280 < 4 )
              {
                v290 = v290 >> (8 * (4 - v280)) << (8 * (4 - v280));
              }
            }
            else
            {
              uAddend[0] = v293 >> (8 * (8 - v280)) << (8 * (8 - v280));
            }
          }
          else
          {
            v750[1] = -1;
            v290 = 0;
            uAddend[0] = 0;
          }
          Src = (void *)(v801 >> 3);
          if ( v801 >> 3 )
          {
            v296 = HIDWORD(v800);
            v297 = v276 + 7;
            v298 = uAddend[0];
            LODWORD(v277) = uAugend;
            v299 = v750[1];
            v300 = (char *)Src;
            v757[0] = 24670;
            v301 = WORD2(v800);
            v302 = (unsigned __int8 *)(ullAugend + 2);
            LODWORD(v766) = WORD2(v800);
            do
            {
              v303 = v302[1] | ((*v302 | ((*(v302 - 1) | (*(v302 - 2) << 8)) << 8)) << 8);
              v304 = v303 ^ v290;
              v305 = v302[4] | ((v302[3] | (v302[2] << 8)) << 8);
              v306 = v302[5];
              Src = v302 + 8;
              v307 = v306 | (v305 << 8);
              v308 = v304 ^ v307 ^ v298 ^ v296 ^ 0xAB69605E;
              v309 = (__ROR4__(v308, 22) + v301 * __ROR4__(v308 + 1419157410, 27)) ^ v304;
              v310 = (WORD1(v800) * __ROR4__(v309 + v296, 9) - __ROR4__(v309, 30)) ^ v308;
              v311 = (v757[0] * (v310 - v301) - (v310 >> 13)) ^ v309;
              v312 = (HIWORD(v800) * __ROR4__(WORD1(v800) ^ v311, 26) - __ROR4__(v311, 30)) ^ v310;
              v313 = (v296 - (v312 ^ 0xAB69605E)) ^ v311;
              v314 = (WORD1(v800) * (v301 ^ v313)) ^ __ROR4__(v313, 6) ^ v312;
              v315 = (__ROR4__(v314, 30) + v757[0] * __ROR4__(v314 + v296, 15)) ^ v313;
              v316 = (HIWORD(v800) * __ROR4__(v315 + 1419157410, 14) - __ROR4__(v315, 24)) ^ v314;
              v317 = __ROR4__(v316, 10) ^ (v301 * __ROR4__(v316 ^ 0xAB69605E, 12)) ^ v315;
              v318 = (v317 >> 10) ^ (WORD1(v800) * (v317 ^ HIWORD(v800))) ^ v316;
              v319 = (HIWORD(v800) * (v757[0] + __ROR4__(~v318, 5))) ^ v317;
              v320 = v318 ^ (v319 - HIWORD(v800)) ^ 0xAB69605E;
              v321 = ((v320 >> 2) + v301 * __ROR4__(HIWORD(v800) ^ v320, 30)) ^ v319;
              v322 = (__ROR4__(v321, 25) + WORD1(v800) * __ROR4__(v321 - v296, 6)) ^ v320;
              v323 = (v757[0] * (v301 ^ v322) + __ROR4__(v322, 9)) ^ v321;
              v324 = (__ROR4__(v323, 25) + HIWORD(v800) * __ROR4__(WORD1(v800) ^ v323, 27)) ^ v322;
              v325 = v296 ^ v323 ^ v324 ^ 0xAB69605E;
              v326 = (v301 * (__ROR4__(v325, 3) - WORD1(v800))) ^ v324;
              v327 = (v757[0] * __ROR4__(v326 - v296, 1) - __ROR4__(v326, 6)) ^ v325;
              v328 = (__ROR4__(v327, 18) + HIWORD(v800) * __ROR4__(v327 - 1419157410, 29)) ^ v326;
              v329 = (v301 * __ROR4__(v328 - 1419157410, 17) - __ROR4__(v328, 14)) ^ v327;
              v330 = (v329 >> 3) ^ (WORD1(v800) * (v757[0] ^ v329)) ^ v328;
              v331 = __ROR4__(v330, 30);
              v332 = __ROR4__(v296 ^ v330, 28);
              v298 = v299 ^ v330;
              v299 = v307;
              v290 = v277 ^ v329 ^ v331 ^ (v757[0] * v332);
              *(v297 - 4) = v290;
              *v297 = v298;
              v297 += 8;
              v277 = v303;
              *(v297 - 13) = BYTE1(v290);
              *(v297 - 9) = BYTE1(v298);
              v302 = (unsigned __int8 *)Src;
              *(v297 - 14) = (unsigned __int16)(v290 >> 8) >> 8;
              *(v297 - 10) = (unsigned __int16)(v298 >> 8) >> 8;
              *(v297 - 15) = __ROR4__((((v290 >> 8) | (v290 << 24)) >> 8) | (((v290 >> 8) | (v290 << 24)) << 24), 8);
              v301 = v766;
              *(v297 - 11) = __ROR4__((((v298 >> 8) | (v298 << 24)) >> 8) | (((v298 >> 8) | (v298 << 24)) << 24), 8);
              --v300;
            }
            while ( v300 );
            LOBYTE(v277) = v754;
            v5 = v763;
            v0 = 0;
            v8 = v760;
            v200 = (const void **)v798;
            v278 = (DirectUI *)dwBytes;
          }
          for ( i = 0LL; i < v801; ++i )
          {
            LOBYTE(v277) = *((_BYTE *)v278 + i) ^ v277;
          }
          v800 = v758;
          v334 = v764;
          v760 = v799;
          if ( (unsigned __int8)v277 != *(_QWORD *)(v801 + *(_QWORD *)puResult) )
          {
            DirectUI::HFree(v278, (void *)v277);
LABEL_386:
            v4 = -805306367;
            v759 = 0LL;
            v750[0] = -805306367;
            goto LABEL_428;
          }
          LODWORD(uAugend) = 0;
          ullAugend = (size_t)v278;
          if ( (unsigned int)v801 < 4 )
          {
            v799 = v760;
            v758 = v800;
LABEL_424:
            v764 = v334;
            v759 = (ULONGLONG)v278;
LABEL_425:
            v214 = STATUS_DATA_ERROR;
            goto LABEL_242;
          }
          LODWORD(v766) = *(_DWORD *)v278;
          v214 = RtlULongLongAdd((ULONGLONG)v278, 4uLL, &ullAugend);
          v799 = v760;
          v759 = v335;
          v764 = v336;
          v758 = v800;
          if ( v214 < 0 )
          {
            goto LABEL_242;
          }
          v214 = RtlUIntAdd(0, 4u, (UINT *)&uAugend);
          v758 = v800;
          v759 = (ULONGLONG)v278;
          v764 = v334;
          v799 = v760;
          if ( v214 < 0 )
          {
            goto LABEL_242;
          }
          if ( (unsigned int)(v801 - uAugend) < 4 )
          {
            v799 = v760;
LABEL_423:
            v758 = v800;
            goto LABEL_424;
          }
          v750[1] = *(_DWORD *)ullAugend;
          v214 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
          v759 = v337;
          v799 = v760;
          v758 = v800;
          v764 = v338;
          if ( v214 < 0 )
          {
            goto LABEL_242;
          }
          v214 = RtlUIntAdd(uAugend, 4u, (UINT *)&uAugend);
          v759 = (ULONGLONG)v278;
          v799 = v760;
          v758 = v800;
          v764 = v334;
          if ( v214 < 0 )
          {
            goto LABEL_242;
          }
          if ( (unsigned int)(v801 - uAugend) < v750[1] )
          {
            goto LABEL_422;
          }
          v214 = RtlUIntAdd(uAugend, v750[1], (UINT *)&uAugend);
          v759 = (ULONGLONG)v278;
          v200 = v339;
          v799 = v760;
          v758 = v800;
          v764 = v334;
          if ( v214 < 0 )
          {
            goto LABEL_242;
          }
          if ( (unsigned __int64)v278 + (unsigned int)v801 < v750[1] + ullAugend
            || (unsigned __int64)v278 + (unsigned int)v801 - ullAugend - v750[1] >= 8 )
          {
LABEL_422:
            v200 = v339;
            v799 = v760;
            goto LABEL_423;
          }
          v214 = 0;
          v799 = v760;
          v200 = v339;
          v758 = v800;
          *(_QWORD *)puResult = 0LL;
          Src = 0LL;
          dwBytes = 0LL;
          v801 = 0LL;
          uAddend[0] = 0;
          v759 = (ULONGLONG)v278;
          v764 = v334;
          if ( !ullAugend )
          {
            goto LABEL_411;
          }
          *(_QWORD *)v757 = ullAugend;
          v214 = RtlULongLongAdd(ullAugend, v750[1], (ULONGLONG *)&Src);
          v759 = v340;
          v764 = v341;
          v799 = v760;
          v758 = v800;
          if ( v214 >= 0 )
          {
            v759 = v340;
            v342 = 4LL;
            v343 = *(_QWORD *)v757;
            v764 = v341;
            v344 = Src;
            v799 = v760;
            v758 = v800;
            while ( v343 < (unsigned __int64)v344 )
            {
              v214 = RtlULongLongAdd(v343, v342, &dwBytes);
              if ( v214 < 0 )
              {
                goto LABEL_419;
              }
              if ( dwBytes > v346 )
              {
                goto LABEL_409;
              }
              v348 = *v345;
              v757[0] = 0;
              v214 = RtlUIntAdd(v347, v348, v757);
              if ( v214 < 0 )
              {
                goto LABEL_242;
              }
              v214 = RtlULongLongAdd(v349, v757[0], &v801);
              if ( v214 < 0 )
              {
                goto LABEL_419;
              }
              v343 = v801;
              if ( v801 > (unsigned __int64)v344 )
              {
                goto LABEL_409;
              }
              ++uAddend[0];
            }
            if ( (void *)v343 != v344 )
            {
LABEL_409:
              v214 = STATUS_INVALID_PARAMETER;
              goto LABEL_242;
            }
LABEL_411:
            v350 = v750[1];
            if ( v750[1] )
            {
              v351 = GetProcessHeap();
              *(_QWORD *)puResult = HeapAlloc(v351, 8u, v750[1]);
              v352 = *(void **)puResult;
              if ( !*(_QWORD *)puResult )
              {
                v214 = STATUS_NO_MEMORY;
                goto LABEL_419;
              }
              v350 = v750[1];
              v214 = 0;
            }
            else
            {
              v352 = 0LL;
            }
            if ( ullAugend )
            {
              memcpy_0(v352, (const void *)ullAugend, v350);
            }
            lpMem[1] = *(LPVOID *)puResult;
            lpMem[0] = (LPVOID)__PAIR64__(v750[1], uAddend[0]);
LABEL_419:
            if ( v214 < 0 || (_DWORD)v766 == LODWORD(lpMem[0]) )
            {
              goto LABEL_242;
            }
            goto LABEL_425;
          }
LABEL_242:
          v4 = v214 | 0x10000000;
LABEL_357:
          v750[0] = v4;
          goto LABEL_428;
        }
        Src = v263[1];
        if ( Src )
        {
          v271 = GetProcessHeap();
          HeapFree(v271, 0, Src);
          v263 = (void **)ullAugend;
          *(_QWORD *)(ullAugend + 8) = 0LL;
        }
        Src = v263[3];
        if ( Src )
        {
          v272 = GetProcessHeap();
          HeapFree(v272, 0, Src);
          v263 = (void **)ullAugend;
          *(_QWORD *)(ullAugend + 24) = 0LL;
        }
        Src = v263[5];
        if ( Src )
        {
          v273 = GetProcessHeap();
          HeapFree(v273, 0, Src);
          *(_QWORD *)(ullAugend + 40) = 0LL;
        }
        v274 = GetProcessHeap();
        HeapFree(v274, 0, (LPVOID)ullAugend);
        v764 = 0LL;
LABEL_353:
        v264 = 0LL;
        goto LABEL_354;
      }
      v181 = 0LL;
LABEL_203:
      v102 = v181;
      ullAugend = 0LL;
      goto LABEL_204;
    }
  }
  v4 = -805306367;
  v200 = 0LL;
  v750[0] = -805306367;
LABEL_429:
  v353 = GetProcessHeap();
  HeapFree(v353, 0, v799);
LABEL_430:
  if ( v200 )
  {
    Src = (void *)v200[1];
    if ( Src )
    {
      v354 = GetProcessHeap();
      HeapFree(v354, 0, Src);
      v200[1] = 0LL;
    }
    Src = (void *)v200[3];
    if ( Src )
    {
      v355 = GetProcessHeap();
      HeapFree(v355, 0, Src);
      v200[3] = 0LL;
    }
    Src = (void *)v200[5];
    if ( Src )
    {
      v356 = GetProcessHeap();
      HeapFree(v356, 0, Src);
      v200[5] = 0LL;
    }
    v357 = GetProcessHeap();
    HeapFree(v357, 0, v200);
  }
  v358 = v758;
  if ( v758 )
  {
    v359 = GetProcessHeap();
    HeapFree(v359, 0, v358);
  }
  v360 = (void *)pcchLength;
  if ( pcchLength )
  {
    v361 = GetProcessHeap();
    HeapFree(v361, 0, v360);
  }
  v362 = v764;
  if ( v764 )
  {
    pcchLength = *((_QWORD *)v764 + 1);
    if ( pcchLength )
    {
      v363 = GetProcessHeap();
      HeapFree(v363, 0, (LPVOID)pcchLength);
      v362[1] = 0LL;
    }
    pcchLength = v362[3];
    if ( pcchLength )
    {
      v364 = GetProcessHeap();
      HeapFree(v364, 0, (LPVOID)pcchLength);
      v362[3] = 0LL;
    }
    pcchLength = v362[5];
    if ( pcchLength )
    {
      v365 = GetProcessHeap();
      HeapFree(v365, 0, (LPVOID)pcchLength);
      v362[5] = 0LL;
    }
    v366 = GetProcessHeap();
    HeapFree(v366, 0, v362);
  }
  v367 = (void *)v759;
  if ( v759 )
  {
    v368 = GetProcessHeap();
    HeapFree(v368, 0, v367);
  }
  if ( v4 >= 0 )
  {
    if ( !LODWORD(lpMem[0]) )
    {
      goto LABEL_454;
    }
    if ( !lpMem[1] )
    {
      goto LABEL_48;
    }
    pcchLength = (size_t)lpMem[1];
    v750[0] = RtlULongLongAdd((ULONGLONG)lpMem[1], 4uLL, &pcchLength);
    v4 = v750[0];
    if ( (v750[0] & 0x80000000) == 0 )
    {
      v371 = (int *)pcchLength;
      if ( !v369 )
      {
        v371 = 0LL;
      }
      if ( v369 != (_DWORD)v370 )
      {
        goto LABEL_29;
      }
      v4 = *v371;
      v750[0] = v4;
      if ( v4 == -805306333 )
      {
        uAddend[0] = -2147024774;
      }
      else
      {
        uAddend[0] = v4;
        if ( v4 != -2147024774 )
        {
          uAddend[0] = v4;
          if ( v4 < 0 )
          {
            goto LABEL_50;
          }
        }
      }
      if ( LODWORD(lpMem[0]) != 6 )
      {
        goto LABEL_454;
      }
      if ( !lpMem[1] )
      {
        goto LABEL_48;
      }
      v372 = lpMem[1];
      v373 = 0;
      ullAugend = (size_t)lpMem[1];
      v374 = v370;
      while ( !v373 )
      {
        v750[0] = RtlULongLongAdd((ULONGLONG)v372, v374, &ullAugend);
        v4 = v750[0];
        if ( (v750[0] & 0x80000000) != 0 )
        {
          goto LABEL_50;
        }
        v750[0] = RtlULongLongAdd(ullAugend, v375, &ullAugend);
        v4 = v750[0];
        if ( (v750[0] & 0x80000000) != 0 )
        {
          goto LABEL_50;
        }
        v372 = (LPVOID)ullAugend;
        v373 = v376 + 1;
      }
      v750[0] = RtlULongLongAdd((ULONGLONG)v372, v374, &ullAugend);
      v4 = v750[0];
      if ( (v750[0] & 0x80000000) == 0 )
      {
        v379 = (size_t *)ullAugend;
        if ( !v377 )
        {
          v379 = 0LL;
        }
        if ( v377 != 8 )
        {
          goto LABEL_29;
        }
        pcchLength = *v379;
        if ( lpMem[1] )
        {
          v380 = lpMem[1];
          v381 = 0;
          ullAugend = (size_t)lpMem[1];
          while ( v381 < 2 )
          {
            v750[0] = RtlULongLongAdd((ULONGLONG)v380, v378, &ullAugend);
            v4 = v750[0];
            if ( (v750[0] & 0x80000000) != 0 )
            {
              goto LABEL_50;
            }
            v750[0] = RtlULongLongAdd(ullAugend, v382, &ullAugend);
            v4 = v750[0];
            if ( (v750[0] & 0x80000000) != 0 )
            {
              goto LABEL_50;
            }
            v380 = (LPVOID)ullAugend;
            v381 = v383 + 1;
          }
          v750[0] = RtlULongLongAdd((ULONGLONG)v380, v378, &ullAugend);
          v4 = v750[0];
          if ( (v750[0] & 0x80000000) != 0 )
          {
            goto LABEL_50;
          }
          v386 = (_DWORD *)ullAugend;
          if ( !v384 )
          {
            v386 = 0LL;
          }
          if ( v384 != (_DWORD)v385 )
          {
            goto LABEL_29;
          }
          LODWORD(v766) = *v386;
          if ( lpMem[1] )
          {
            v387 = lpMem[1];
            v388 = 0;
            ullAugend = (size_t)lpMem[1];
            while ( v388 < 3 )
            {
              v750[0] = RtlULongLongAdd((ULONGLONG)v387, v385, &ullAugend);
              v4 = v750[0];
              if ( (v750[0] & 0x80000000) != 0 )
              {
                goto LABEL_50;
              }
              v750[0] = RtlULongLongAdd(ullAugend, v389, &ullAugend);
              v4 = v750[0];
              if ( (v750[0] & 0x80000000) != 0 )
              {
                goto LABEL_50;
              }
              v387 = (LPVOID)ullAugend;
              v388 = v390 + 1;
            }
            v750[0] = RtlULongLongAdd((ULONGLONG)v387, 4uLL, &ullAugend);
            v4 = v750[0];
            if ( (v750[0] & 0x80000000) != 0 )
            {
              goto LABEL_50;
            }
            v393 = (void *)ullAugend;
            if ( !v392 )
            {
              v393 = 0LL;
            }
            Src = v393;
            if ( !lpMem[1] )
            {
              goto LABEL_48;
            }
            v394 = lpMem[1];
            v395 = 0;
            ullAugend = (size_t)lpMem[1];
            while ( v395 < (unsigned int)v391 )
            {
              v750[0] = RtlULongLongAdd((ULONGLONG)v394, 4uLL, &ullAugend);
              v4 = v750[0];
              if ( (v750[0] & 0x80000000) != 0 )
              {
                goto LABEL_50;
              }
              v750[0] = RtlULongLongAdd(ullAugend, v396, &ullAugend);
              v4 = v750[0];
              if ( (v750[0] & 0x80000000) != 0 )
              {
                goto LABEL_50;
              }
              v394 = (LPVOID)ullAugend;
              v395 = v397 + 1;
              v391 = 4LL;
            }
            v750[0] = RtlULongLongAdd((ULONGLONG)v394, v391, &ullAugend);
            v4 = v750[0];
            if ( (v750[0] & 0x80000000) != 0 )
            {
              goto LABEL_50;
            }
            v400 = (_DWORD *)ullAugend;
            if ( !v398 )
            {
              v400 = 0LL;
            }
            if ( v398 != v399 )
            {
              goto LABEL_29;
            }
            LODWORD(v801) = *v400;
            if ( lpMem[1] )
            {
              v401 = lpMem[1];
              v402 = 0;
              ullAugend = (size_t)lpMem[1];
              while ( v402 < 5 )
              {
                v750[0] = RtlULongLongAdd((ULONGLONG)v401, 4uLL, &ullAugend);
                v4 = v750[0];
                if ( (v750[0] & 0x80000000) != 0 )
                {
                  goto LABEL_50;
                }
                v750[0] = RtlULongLongAdd(ullAugend, v403, &ullAugend);
                v4 = v750[0];
                if ( (v750[0] & 0x80000000) != 0 )
                {
                  goto LABEL_50;
                }
                v401 = (LPVOID)ullAugend;
                v402 = v404 + 1;
              }
              v405 = RtlULongLongAdd((ULONGLONG)v401, 4uLL, &ullAugend);
              v750[0] = v405;
              v4 = v405;
              if ( v405 < 0 )
              {
                v750[0] = v405;
              }
              else
              {
                v408 = (int *)ullAugend;
                if ( !v406 )
                {
                  v408 = 0LL;
                }
                if ( v406 != 4 )
                {
                  goto LABEL_29;
                }
                if ( v756 != pcchLength )
                {
LABEL_454:
                  v4 = -1073425151;
                  goto LABEL_49;
                }
                v787 = *v408;
                v786 = v766;
                if ( (unsigned int)v801 > 4 || (unsigned int)v407 > 4 )
                {
                  v4 = -2147024774;
                  goto LABEL_49;
                }
                memcpy_0(v791, Src, v407);
                if ( uAddend[0] )
                {
                  v4 = uAddend[0];
                  v750[0] = uAddend[0];
                }
              }
              goto LABEL_50;
            }
          }
        }
LABEL_48:
        v4 = -1073741811;
        goto LABEL_49;
      }
    }
  }
LABEL_50:
  *(_QWORD *)v765 = 0LL;
  v41 = *(void **)&v765[2];
  if ( *(_QWORD *)&v765[2] )
  {
    v42 = GetProcessHeap();
    HeapFree(v42, 0, v41);
    *(_QWORD *)&v765[2] = 0LL;
  }
  lpMem[0] = 0LL;
  v43 = lpMem[1];
  if ( lpMem[1] )
  {
    v44 = GetProcessHeap();
    HeapFree(v44, 0, v43);
    lpMem[1] = 0LL;
  }
  if ( v8 )
  {
    v45 = GetProcessHeap();
    HeapFree(v45, 0, v8);
  }
  if ( v5 )
  {
    v46 = GetProcessHeap();
    HeapFree(v46, 0, v5);
  }
  if ( v4 >= 0 )
  {
    if ( !v787 )
    {
LABEL_545:
      v1 = v786;
      v2 = v802;
      v790 = (UINT *)v791;
      Size = 0LL;
      goto LABEL_902;
    }
    *(_OWORD *)v772 = 0LL;
    v47 = 0LL;
    *(_OWORD *)v789 = 0LL;
    v48 = GetProcessHeap();
    v49 = HeapAlloc(v48, 8u, 0xA0uLL);
    if ( !v49 )
    {
      v49 = 0LL;
      v757[0] = 0;
      goto LABEL_537;
    }
    v757[0] = 160;
    *v49 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v49[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v49[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v49[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v49[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v49[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v49[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v49[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v49[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v49[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v409 = GetProcessHeap();
    v410 = HeapAlloc(v409, 8u, 8uLL);
    v47 = v410;
    if ( !v410 )
    {
      v47 = 0LL;
      uAddend[0] = 0;
      goto LABEL_537;
    }
    *v410 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    uAddend[0] = 8;
    dwBytes = __rdtsc();
    LODWORD(uAugend) = 0;
    puResult[0] = 0;
    if ( RtlUIntAdd(4u, 4u, puResult) < 0 )
    {
      goto LABEL_537;
    }
    if ( RtlUIntAdd(0, puResult[0], (UINT *)&uAugend) < 0 )
    {
      goto LABEL_537;
    }
    puResult[0] = 0;
    if ( RtlUIntAdd(v411, 0xA0u, puResult) < 0 )
    {
      goto LABEL_537;
    }
    v412 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
    if ( (v415 | v412) < 0 )
    {
      goto LABEL_537;
    }
    puResult[0] = 0;
    if ( RtlUIntAdd(v414, v413, puResult) < 0 )
    {
      goto LABEL_537;
    }
    v416 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
    if ( (v418 | v416) < 0 )
    {
      goto LABEL_537;
    }
    puResult[0] = 0;
    if ( RtlUIntAdd(v417, v417 + 4, puResult) < 0 )
    {
      goto LABEL_537;
    }
    v419 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
    if ( (v420 | v419) < 0 )
    {
      goto LABEL_537;
    }
    v772[1] = uAugend;
    v421 = uAugend;
    v422 = GetProcessHeap();
    v423 = HeapAlloc(v422, 8u, v421);
    if ( !v423 )
    {
      goto LABEL_537;
    }
    *(_QWORD *)&v772[2] = v423;
    LODWORD(v779) = 0;
    Size = 0LL;
    v772[0] = 0;
    v424 = uAddend[0];
    Src = v423;
    v760 = v47;
    v763 = v49;
    if ( RtlULongLongAdd((ULONGLONG)v423, 4uLL, &v779) < 0 )
    {
      goto LABEL_537;
    }
    if ( (unsigned __int64)(v426 + 2) > *(_QWORD *)&v772[2] + (unsigned __int64)v772[1] )
    {
      goto LABEL_537;
    }
    v428 = (_DWORD *)v779;
    *v426 = v427;
    *v428 = v427;
    v429 = ++v772[0];
    LODWORD(v768) = 0;
    pcchLength = 0LL;
    if ( !v425 )
    {
      goto LABEL_537;
    }
    if ( *(_QWORD *)&v772[2] )
    {
      v437 = *(UINT **)&v772[2];
      v438 = 0;
      v756 = *(_QWORD *)&v772[2];
      while ( 1 )
      {
        v757[0] = v438;
        if ( v438 >= v429 )
        {
          break;
        }
        v439 = *v437;
        uAddend[0] = 0;
        if ( RtlUIntAdd(4u, v439, uAddend) < 0 || RtlULongLongAdd(v440, uAddend[0], &v756) < 0 )
        {
          goto LABEL_537;
        }
        v437 = (UINT *)v756;
        v438 = v757[0] + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v437, 4uLL, &v768) < 0
        || (unsigned __int64)v442 + v441 + 4 > *(_QWORD *)&v772[2] + (unsigned __int64)v772[1] )
      {
        goto LABEL_537;
      }
      *v442 = v441;
      memcpy_0((void *)v768, v49, v441);
      v436 = 4;
    }
    else
    {
      uAddend[0] = 0;
      if ( RtlUIntAdd(v427, v425, uAddend) < 0 || RtlUIntAdd(v772[1], uAddend[0], &v772[1]) < 0 )
      {
        goto LABEL_537;
      }
    }
    v443 = v772[0] + 1;
    LODWORD(v768) = 0;
    ++v772[0];
    pcchLength = 0LL;
    if ( v47 )
    {
      if ( !v424 )
      {
        goto LABEL_537;
      }
    }
    else if ( v424 )
    {
      goto LABEL_537;
    }
    if ( *(_QWORD *)&v772[2] )
    {
      v445 = *(UINT **)&v772[2];
      v446 = 0;
      v756 = *(_QWORD *)&v772[2];
      while ( v446 < v443 )
      {
        v447 = *v445;
        uAddend[0] = 0;
        if ( RtlUIntAdd(4u, v447, uAddend) < 0 || RtlULongLongAdd(v448, uAddend[0], &v756) < 0 )
        {
          goto LABEL_537;
        }
        v445 = (UINT *)v756;
        v446 = v449 + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v445, 4uLL, &v768) < 0
        || (unsigned __int64)v450 + v424 + 4 > *(_QWORD *)&v772[2] + (unsigned __int64)v772[1] )
      {
        goto LABEL_537;
      }
      *v450 = v424;
      if ( v47 )
      {
        memcpy_0((void *)v768, v47, v424);
        v444 = 4;
      }
    }
    else
    {
      uAddend[0] = 0;
      if ( RtlUIntAdd(v436, v424, uAddend) < 0 || RtlUIntAdd(v772[1], uAddend[0], &v772[1]) < 0 )
      {
        goto LABEL_537;
      }
    }
    v451 = v772[0] + 1;
    LODWORD(v768) = 0;
    ++v772[0];
    pcchLength = 0LL;
    if ( *(_QWORD *)&v772[2] )
    {
      v453 = *(UINT **)&v772[2];
      v454 = 0;
      v756 = *(_QWORD *)&v772[2];
      while ( v454 < v451 )
      {
        v455 = *v453;
        uAddend[0] = 0;
        if ( RtlUIntAdd(4u, v455, uAddend) < 0 || RtlULongLongAdd(v456, uAddend[0], &v756) < 0 )
        {
          goto LABEL_537;
        }
        v453 = (UINT *)v756;
        v454 = v457 + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v453, 4uLL, &v768) < 0
        || (unsigned __int64)(v458 + 3) > *(_QWORD *)&v772[2] + (unsigned __int64)v772[1] )
      {
        goto LABEL_537;
      }
      v459 = (_QWORD *)v768;
      v460 = dwBytes;
      *v458 = 8;
      *v459 = v460;
    }
    else
    {
      uAddend[0] = 0;
      if ( RtlUIntAdd(v444, 8u, uAddend) < 0 || RtlUIntAdd(v772[1], uAddend[0], &v772[1]) < 0 )
      {
        goto LABEL_537;
      }
    }
    ++v772[0];
    uAddend[0] = 0;
    if ( RtlUIntAdd(v452, v452, uAddend) < 0
      || (v757[0] = uAddend[0], uAddend[0] = 0, RtlUIntAdd(v461, 8u, uAddend) < 0)
      || RtlUIntAdd(v462, uAddend[0], v757) < 0 )
    {
LABEL_537:
      *(_QWORD *)v772 = 0LL;
      v430 = *(void **)&v772[2];
      if ( *(_QWORD *)&v772[2] )
      {
        v431 = GetProcessHeap();
        HeapFree(v431, 0, v430);
        *(_QWORD *)&v772[2] = 0LL;
      }
      v789[0] = 0LL;
      v432 = (void *)v789[1];
      if ( v789[1] )
      {
        v433 = GetProcessHeap();
        HeapFree(v433, 0, v432);
        v789[1] = 0LL;
      }
      if ( v49 )
      {
        v434 = GetProcessHeap();
        HeapFree(v434, 0, v49);
      }
      if ( v47 )
      {
        v435 = GetProcessHeap();
        HeapFree(v435, 0, v47);
      }
      goto LABEL_545;
    }
    v769 = v757[0];
    v757[0] = 0;
    v798 = 0LL;
    v799 = 0LL;
    v758 = 0LL;
    puResult[0] = 0;
    dwBytes = 0LL;
    uAddend[0] = 0;
    v764 = 0LL;
    v800 = 0LL;
    pcchLength = __rdtsc();
    v776 = 8;
    v463 = RtlUIntAdd(8u, v772[1], &v776);
    if ( v463 < 0 )
    {
LABEL_601:
      v476 = v463 | 0x10000000;
      if ( v476 < 0 )
      {
LABEL_682:
        v575 = v798;
        goto LABEL_683;
      }
      v477 = (unsigned __int8 *)v798;
      v759 = 0LL;
      if ( v798 )
      {
        if ( !v464 || (Size = v464 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)Size)) == 0LL) )
        {
          v575 = v798;
          v476 = -805306367;
          goto LABEL_684;
        }
        v478 = 0LL;
        LOBYTE(v754) = 0;
        if ( v757[0] )
        {
          v479 = 0;
          do
          {
            v479 ^= v477[v478++];
          }
          while ( v478 < v757[0] );
          LOBYTE(v754) = v479;
        }
        v480 = (ULONGLONG)Src;
        v799 = (LPVOID)0xC81ECB17B1B54A58LL;
        v481 = -1;
        ullAugend = (size_t)Src;
        LODWORD(uAugend) = 0;
        v482 = v477;
        v483 = 0;
        v484 = v757[0] & 7;
        if ( (v757[0] & 7) != 0 )
        {
          LODWORD(uAugend) = 0;
          v485 = 0;
          v486 = v771;
          do
          {
            v487 = *v482++;
            if ( v483 >= 4 )
            {
              v488 = (v487 << v486) | uAugend;
              LODWORD(uAugend) = v488;
            }
            else
            {
              v488 = uAugend;
              v485 |= v487 << (v486 - 32);
            }
            ++v483;
            v486 -= 8;
          }
          while ( (int)v483 < v484 );
          v489 = ullAugend;
          v483 = v485 ^ 0xB17A307A;
          v490 = v488 ^ 0x42F6B18D;
          v491 = v485 ^ 0xB17A307A;
          v492 = v488 ^ 0x42F6B18D;
          do
          {
            LODWORD(uAugend) = v488;
            v756 = v489 + 1;
            if ( v0 >= 4 )
            {
              v492 = (v492 << 8) | HIBYTE(v492);
              v493 = v492;
            }
            else
            {
              v491 = (v491 << 8) | HIBYTE(v491);
              v493 = v491;
            }
            ++v0;
            *(_BYTE *)ullAugend = v493;
            v489 = v756;
            v488 = uAugend;
            ullAugend = v756;
          }
          while ( v0 < v484 );
          v798 = v477;
          v480 = v756;
          v763 = v49;
          v760 = v47;
          ullAugend = v756;
          v0 = 0;
          if ( (unsigned int)v484 > 4 )
          {
            v481 = v490 >> (8 * (8 - v484)) << (8 * (8 - v484));
            v480 = v756;
LABEL_622:
            v494 = v485;
            goto LABEL_623;
          }
          v481 = 0;
          if ( (unsigned int)v484 >= 4 )
          {
            goto LABEL_622;
          }
          v494 = v485;
          v483 = v483 >> (8 * (4 - v484)) << (8 * (4 - v484));
          v480 = ullAugend;
        }
        else
        {
          v494 = 0;
        }
LABEL_623:
        v756 = (unsigned __int64)v757[0] >> 3;
        if ( v756 )
        {
          v495 = uAugend;
          v496 = v756;
          v497 = WORD2(v799);
          LODWORD(v801) = 19032;
          v750[1] = WORD1(v799);
          v498 = HIDWORD(v799) ^ 0xB1B54A58;
          pcchLength = v480 + 7;
          v499 = v482 + 2;
          do
          {
            v500 = v499[1] | ((*v499 | ((*(v499 - 1) | (*(v499 - 2) << 8)) << 8)) << 8);
            v501 = v499[5] | ((v499[4] | ((v499[3] | (v499[2] << 8)) << 8)) << 8);
            v756 = (ULONGLONG)(v499 + 8);
            v502 = v501 ^ v481;
            v503 = v500 ^ HIDWORD(v799) ^ (v502 - 19032) ^ v483;
            v504 = (__ROR4__(v503, 7) + WORD1(v799) * __ROR4__(v503 ^ HIDWORD(v799), 15)) ^ v502;
            v505 = (v497 * __ROR4__(v504 - 1313519016, 9) - __ROR4__(v504, 10)) ^ v503;
            v506 = (__ROR4__(v505, 27) + HIWORD(v799) * __ROR4__(v505 ^ v497, 28)) ^ v504;
            v507 = (HIDWORD(v799) - (v506 ^ 0xB1B54A58)) ^ v505;
            v508 = (WORD1(v799) * (v507 - 19032) - (v507 >> 6)) ^ v506;
            v509 = (19032 * (v497 ^ __ROR4__(v508, 15))) ^ v507;
            v510 = (v497 * (HIWORD(v799) + __ROR4__(~v509, 3))) ^ v508;
            v511 = (v510 - HIDWORD(v799) - 19032) ^ v509;
            v512 = (v750[1] * (v511 ^ HIWORD(v799))) ^ __ROR4__(v511, 10) ^ v510;
            v513 = __ROR4__(v512, 3) ^ (v497 * __ROR4__(v512 ^ 0x4A58, 26)) ^ v511;
            v514 = (19032 * (__ROR4__(v513, 15) - HIWORD(v799))) ^ v512;
            v515 = (v514 >> 15) ^ (19032 * ((8 * (v514 - v497)) | ((v514 - v497) >> 29))) ^ (v514 >> 1) ^ (19032 * (v514 ^ HIWORD(v799))) ^ v513;
            v516 = (WORD1(v799) * (v515 - v497) - (v515 >> 13)) ^ v514;
            v517 = __ROR4__(v516, 11) ^ (v497 * __ROR4__(-1313519016 - v516, 9)) ^ v515;
            v518 = (v517 - HIWORD(v799) + 1313519016) ^ v516;
            v519 = (19032 * (v518 ^ WORD1(v799)) - __ROR4__(v518, 7)) ^ v517;
            v520 = (WORD1(v799) * __ROR4__(v519 ^ HIWORD(v799), 28) - __ROR4__(v519, 16)) ^ v518;
            v521 = (__ROR4__(v520, 4) + v497 * __ROR4__(-1313519016 - v520, 10)) ^ v519;
            v522 = __ROR4__(v521, 9) ^ (HIWORD(v799) * __ROR4__(v521 + 1313519016, 4)) ^ v520;
            v523 = (19032 * __ROR4__(v522 ^ HIDWORD(v799), 24) - __ROR4__(v522, 30)) ^ v521;
            v524 = (WORD1(v799) * __ROR4__(HIDWORD(v799) - v523, 11) - __ROR4__(v523, 12)) ^ v522;
            v525 = (v524 >> 8) ^ (v497 * (v524 ^ WORD1(v799))) ^ v523;
            v526 = v525 ^ v498;
            v483 = v494 ^ v525;
            v527 = v495 ^ v526 ^ v524;
            v528 = (_BYTE *)pcchLength;
            pcchLength += 8LL;
            v494 = v500;
            LODWORD(v766) = v527;
            *(v528 - 4) = v483;
            *v528 = v527;
            *(v528 - 5) = BYTE1(v483);
            v529 = (v527 >> 8) | (v527 << 24);
            *(v528 - 1) = BYTE1(v527);
            v499 = (unsigned __int8 *)v756;
            *(v528 - 6) = (unsigned __int16)(v483 >> 8) >> 8;
            *(v528 - 2) = (unsigned __int16)(v527 >> 8) >> 8;
            *(v528 - 7) = __ROR4__((((v483 >> 8) | (v483 << 24)) >> 8) | (((v483 >> 8) | (v483 << 24)) << 24), 8);
            v481 = v766;
            *(v528 - 3) = __ROR4__((v529 >> 8) | (v529 << 24), 8);
            v495 = v501;
            --v496;
          }
          while ( v496 );
          v4 = v750[0];
          v47 = v760;
          v0 = 0;
          v49 = v763;
        }
        *(_QWORD *)((char *)Src + v757[0]) = (unsigned __int8)v754;
        v530 = GetProcessHeap();
        v531 = HeapAlloc(v530, 8u, 0x30uLL);
        pcchLength = (size_t)v531;
        v532 = 0LL;
        if ( v531 )
        {
          v532 = v531;
        }
        ullAugend = (size_t)v532;
        v756 = 0LL;
        v533 = v531 == 0LL ? 0xC0000017 : 0;
        if ( pcchLength )
        {
          v534 = Size;
          *(_DWORD *)v532 = Size;
          v535 = GetProcessHeap();
          v536 = HeapAlloc(v535, 8u, v534);
          if ( !v536 )
          {
            goto LABEL_632;
          }
          v532[1] = v536;
          memcpy_0(v536, Src, v534);
          v537 = v798;
          Size = (SIZE_T)v798;
          v532 = (_QWORD *)ullAugend;
          *(_DWORD *)(ullAugend + 16) = 160;
          v538 = GetProcessHeap();
          v539 = HeapAlloc(v538, 8u, 0xA0uLL);
          if ( v539 )
          {
            v532[3] = v539;
            v798 = v537;
            *v539 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
            v539[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
            v539[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
            v539[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
            v539[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
            v539[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
            v539[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
            v539[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
            v539[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
            v539[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
            *((_DWORD *)v532 + 8) = 8;
            v546 = GetProcessHeap();
            v547 = HeapAlloc(v546, 8u, 8uLL);
            if ( v547 )
            {
              v532[5] = v547;
              v533 = 0;
              *v547 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
              v544 = (UINT *)v532;
              goto LABEL_643;
            }
            v533 = -1073741801;
            v798 = (LPVOID)Size;
          }
          else
          {
LABEL_632:
            v533 = -1073741801;
          }
        }
        if ( v532 )
        {
          v756 = v532[1];
          if ( v756 )
          {
            v540 = GetProcessHeap();
            HeapFree(v540, 0, (LPVOID)v756);
            v532[1] = 0LL;
          }
          v756 = v532[3];
          if ( v756 )
          {
            v541 = GetProcessHeap();
            HeapFree(v541, 0, (LPVOID)v756);
            v532[3] = 0LL;
          }
          v756 = v532[5];
          if ( v756 )
          {
            v542 = GetProcessHeap();
            HeapFree(v542, 0, (LPVOID)v756);
            v532[5] = 0LL;
          }
          v543 = GetProcessHeap();
          HeapFree(v543, 0, v532);
        }
        if ( v533 < 0 )
        {
          v545 = 0LL;
LABEL_651:
          v763 = v49;
          v760 = v47;
          v799 = v545;
          v548 = GetProcessHeap();
          HeapFree(v548, 0, Src);
          v549 = v759;
          if ( v759 )
          {
            v756 = *(_QWORD *)(v759 + 8);
            if ( v756 )
            {
              v550 = GetProcessHeap();
              HeapFree(v550, 0, (LPVOID)v756);
              v549 = v759;
              *(_QWORD *)(v759 + 8) = 0LL;
            }
            v756 = *(_QWORD *)(v549 + 24);
            if ( v756 )
            {
              v551 = GetProcessHeap();
              HeapFree(v551, 0, (LPVOID)v756);
              v549 = v759;
              *(_QWORD *)(v759 + 24) = 0LL;
            }
            v756 = *(_QWORD *)(v549 + 40);
            if ( v756 )
            {
              v552 = GetProcessHeap();
              HeapFree(v552, 0, (LPVOID)v756);
              *(_QWORD *)(v759 + 40) = 0LL;
            }
            v553 = GetProcessHeap();
            HeapFree(v553, 0, (LPVOID)v759);
            v554 = v798;
            v799 = v545;
            v760 = v47;
            v763 = v49;
          }
          else
          {
            v554 = v798;
          }
          v476 = v533 | 0x10000000;
          Src = v554;
          v766 = (ULONGLONG)v545;
          if ( v476 < 0 )
          {
            goto LABEL_682;
          }
          v555 = *v545;
          v783 = 0;
          LODWORD(uAugend) = 4;
          v556 = RtlUIntAdd(4u, v555, (UINT *)&uAugend);
          if ( v556 >= 0 )
          {
            v556 = RtlUIntAdd(uAugend, v557, (UINT *)&uAugend);
            if ( v556 >= 0 )
            {
              v556 = RtlUIntAdd(uAugend, v545[4], (UINT *)&uAugend);
              if ( v556 >= 0 )
              {
                v556 = RtlUIntAdd(uAugend, v558, (UINT *)&uAugend);
                if ( v556 >= 0 )
                {
                  v556 = RtlUIntAdd(uAugend, v545[8], (UINT *)&uAugend);
                  if ( v556 >= 0 )
                  {
                    v783 = uAugend;
                    v559 = uAugend;
                    v560 = GetProcessHeap();
                    v561 = HeapAlloc(v560, 8u, v559);
                    pcchLength = (size_t)v561;
                    if ( !v561 )
                    {
                      v476 = -805306345;
                      goto LABEL_682;
                    }
                    v562 = (const void **)v799;
                    v759 = (ULONGLONG)v561;
                    *v561 = *(_DWORD *)v799;
                    v563 = RtlULongLongAdd((ULONGLONG)v561, 4uLL, &v759);
                    ullAugend = v564;
                    v556 = v563;
                    if ( v563 < 0 )
                    {
                      goto LABEL_676;
                    }
                    memcpy_0((void *)v759, v562[1], *(unsigned int *)v562);
                    v556 = RtlULongLongAdd(v759, *(unsigned int *)v562, &v759);
                    v564 = pcchLength;
                    ullAugend = pcchLength;
                    if ( v556 < 0 )
                    {
                      goto LABEL_676;
                    }
                    v565 = v759;
                    *(_DWORD *)v759 = *((_DWORD *)v562 + 4);
                    v566 = RtlULongLongAdd(v565, 4uLL, &v759);
                    v564 = v567;
                    v556 = v566;
                    ullAugend = v567;
                    if ( v566 < 0 )
                    {
                      goto LABEL_676;
                    }
                    memcpy_0((void *)v759, v562[3], *((unsigned int *)v562 + 4));
                    v556 = RtlULongLongAdd(v759, *((unsigned int *)v562 + 4), &v759);
                    v564 = pcchLength;
                    ullAugend = pcchLength;
                    if ( v556 < 0 )
                    {
                      goto LABEL_676;
                    }
                    v568 = v759;
                    *(_DWORD *)v759 = *((_DWORD *)v562 + 8);
                    v569 = RtlULongLongAdd(v568, 4uLL, &v759);
                    v564 = v570;
                    v556 = v569;
                    ullAugend = v570;
                    if ( v569 < 0
                      || (memcpy_0((void *)v759, v562[5], *((unsigned int *)v562 + 8)),
                          v556 = RtlULongLongAdd(v759, *((unsigned int *)v562 + 8), &v759),
                          ullAugend = pcchLength,
                          v564 = pcchLength,
                          v556 < 0) )
                    {
LABEL_676:
                      if ( v564 )
                      {
                        v571 = GetProcessHeap();
                        HeapFree(v571, 0, (LPVOID)ullAugend);
                      }
                    }
                    else
                    {
                      v758 = (LPVOID)pcchLength;
                      puResult[0] = v783;
                    }
                  }
                }
              }
            }
          }
          v476 = v556 | 0x10000000;
          if ( v476 < 0 )
          {
            goto LABEL_682;
          }
          v781 = 8;
          v572 = RtlUIntAdd(8u, v769, &v781);
          v476 = v572 | 0x10000000;
          if ( v572 < 0 )
          {
            goto LABEL_682;
          }
          v574 = (v781 + 7) & 0xFFFFFFF8;
          if ( v574 < v781 )
          {
            v476 = -1073741675;
            goto LABEL_682;
          }
          v605 = (void *)v766;
          v799 = (LPVOID)v766;
          v784 = (v781 + 7) & 0xFFFFFFF8;
          v758 = v573;
          v476 = RtlUIntAdd(v574, 8u, &v784);
          if ( v476 < 0 )
          {
            goto LABEL_727;
          }
          v608 = v607;
          v799 = v605;
          v758 = v606;
          if ( !*(_QWORD *)&v772[2] || (v799 = v605, v758 = v606, v772[0] <= 1) )
          {
            v476 = -1073741811;
LABEL_727:
            v575 = v607;
            goto LABEL_683;
          }
          v609 = *(UINT **)&v772[2];
          v610 = 0;
          ullAugend = *(_QWORD *)&v772[2];
          v760 = v47;
          v763 = v49;
          v798 = v608;
          while ( !v610 )
          {
            v611 = *v609;
            v476 = RtlULongLongAdd((ULONGLONG)v609, 4uLL, &ullAugend);
            if ( v476 < 0 )
            {
              goto LABEL_682;
            }
            v476 = RtlULongLongAdd(ullAugend, v611, &ullAugend);
            if ( v476 < 0 )
            {
              goto LABEL_682;
            }
            v609 = (UINT *)ullAugend;
            v610 = v612 + 1;
          }
          v769 = *v609;
          v476 = RtlULongLongAdd((ULONGLONG)v609, 4uLL, &ullAugend);
          if ( v476 < 0 )
          {
            goto LABEL_682;
          }
          v758 = v613;
          if ( !*(_QWORD *)&v772[2] || (v758 = v613, v772[0] <= 2) )
          {
            v476 = -1073741811;
            goto LABEL_682;
          }
          v614 = *(unsigned int **)&v772[2];
          v615 = 0;
          ullAugend = *(_QWORD *)&v772[2];
          while ( v615 < 2 )
          {
            v616 = *v614;
            v476 = RtlULongLongAdd((ULONGLONG)v614, 4uLL, &ullAugend);
            if ( v476 < 0 )
            {
              goto LABEL_682;
            }
            v476 = RtlULongLongAdd(ullAugend, v616, &ullAugend);
            if ( v476 < 0 )
            {
              goto LABEL_682;
            }
            v614 = (unsigned int *)ullAugend;
            v615 = v617 + 1;
          }
          v476 = RtlULongLongAdd((ULONGLONG)v614, 4uLL, &ullAugend);
          if ( v476 < 0 )
          {
            goto LABEL_682;
          }
          v758 = v618;
          LODWORD(uAugend) = 4;
          v476 = RtlUIntAdd(4u, v784, (UINT *)&uAugend);
          if ( v476 < 0 )
          {
            goto LABEL_682;
          }
          v476 = RtlUIntAdd(uAugend, 4u, (UINT *)&uAugend);
          if ( v476 < 0 )
          {
            goto LABEL_682;
          }
          v476 = RtlUIntAdd(uAugend, v769, (UINT *)&uAugend);
          if ( v476 < 0 )
          {
            goto LABEL_682;
          }
          v476 = RtlUIntAdd(uAugend, 4u, (UINT *)&uAugend);
          if ( v476 < 0 )
          {
            goto LABEL_682;
          }
          v476 = RtlUIntAdd(uAugend, v619, (UINT *)&uAugend);
          if ( v476 < 0 )
          {
            goto LABEL_682;
          }
          v758 = v620;
          if ( (unsigned int)uAugend > 0x400000 )
          {
            v476 = -2147418113;
            goto LABEL_682;
          }
          uAddend[0] = uAugend;
          v621 = uAugend;
          v622 = GetProcessHeap();
          v623 = HeapAlloc(v622, 8u, v621);
          v624 = 0LL;
          if ( v623 )
          {
            v624 = (SIZE_T)v623;
          }
          dwBytes = v624;
          v476 = v623 != 0LL ? 0x10000000 : -805306345;
          if ( !v623 )
          {
            goto LABEL_682;
          }
          hModule = 0LL;
          v794 = 0LL;
          v795 = 0LL;
          if ( !v758 || !v624 )
          {
            v476 = -2147024809;
            goto LABEL_682;
          }
          LODWORD(v795) = puResult[0];
          *(_QWORD *)((char *)&v795 + 4) = uAddend[0];
          *(_QWORD *)&v794 = v758;
          *((_QWORD *)&v794 + 1) = v624;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v626 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v627 = v626(134LL, &v794);
            v476 = v627 | 0x10000000;
            if ( v627 >= 0 )
            {
              v628 = DWORD1(v795);
              goto LABEL_771;
            }
          }
          else
          {
            v625 = GetLastError();
            v476 = v625;
            if ( v625 > 0 )
            {
              v476 = (unsigned __int16)v625 | 0x80070000;
            }
            if ( v476 >= 0 )
            {
              v476 = -2147467259;
            }
          }
          if ( v476 == -805306333 )
          {
            v476 = -2147024774;
            goto LABEL_682;
          }
          if ( v476 < 0 )
          {
            goto LABEL_682;
          }
          v628 = uAddend[0];
LABEL_771:
          v759 = dwBytes;
          v750[1] = 0;
          if ( v628 < 4 )
          {
LABEL_772:
            v476 = -805306306;
            goto LABEL_682;
          }
          v629 = *(unsigned int *)dwBytes;
          v769 = *(_DWORD *)dwBytes;
          v630 = RtlULongLongAdd(dwBytes, 4uLL, &v759);
          if ( v630 < 0 )
          {
            goto LABEL_828;
          }
          v630 = RtlUIntAdd(0, 4u, &v750[1]);
          if ( v630 < 0 )
          {
            goto LABEL_828;
          }
          if ( v631 - v750[1] < (unsigned int)v629 )
          {
            goto LABEL_772;
          }
          pcchLength = v759;
          v756 = v629;
          v630 = RtlULongLongAdd(v759, (unsigned int)v629, &v759);
          if ( v630 < 0 )
          {
            goto LABEL_828;
          }
          v630 = RtlUIntAdd(v750[1], v629, &v750[1]);
          if ( v630 < 0 )
          {
            goto LABEL_828;
          }
          if ( v632 - v750[1] < 4 )
          {
            goto LABEL_772;
          }
          LODWORD(v766) = *(_DWORD *)v759;
          v630 = RtlULongLongAdd(v759, 4uLL, &v759);
          if ( v630 < 0 )
          {
            goto LABEL_828;
          }
          v630 = RtlUIntAdd(v750[1], 4u, &v750[1]);
          if ( v630 < 0 )
          {
            goto LABEL_828;
          }
          if ( v633 - v750[1] < (unsigned int)v634 )
          {
            goto LABEL_772;
          }
          Size = v759;
          Src = v634;
          v630 = RtlULongLongAdd(v759, (unsigned int)v634, &v759);
          if ( v630 < 0 )
          {
            goto LABEL_828;
          }
          v630 = RtlUIntAdd(v750[1], v635, &v750[1]);
          if ( v630 < 0 )
          {
            goto LABEL_828;
          }
          if ( v636 - v750[1] < 4 )
          {
            goto LABEL_772;
          }
          LODWORD(v801) = *(_DWORD *)v759;
          v630 = RtlULongLongAdd(v759, 4uLL, &v759);
          if ( v630 < 0 )
          {
            goto LABEL_828;
          }
          v630 = RtlUIntAdd(v750[1], 4u, &v750[1]);
          if ( v630 < 0 )
          {
            goto LABEL_828;
          }
          if ( v637 - v750[1] < v638 )
          {
            goto LABEL_772;
          }
          v630 = RtlUIntAdd(v750[1], v638, &v750[1]);
          if ( v630 < 0 )
          {
            goto LABEL_828;
          }
          if ( v639 != v750[1] || (unsigned int)(v640 + v641 + v629) + 12LL != v639 )
          {
            goto LABEL_772;
          }
          v642 = GetProcessHeap();
          v643 = (ULONGLONG *)HeapAlloc(v642, 8u, 0x30uLL);
          *(_QWORD *)uAddend = v643;
          v644 = 0LL;
          if ( v643 )
          {
            v644 = v643;
          }
          v764 = v644;
          ullAugend = 0LL;
          v630 = v643 == 0LL ? 0xC0000017 : 0;
          if ( !*(_QWORD *)uAddend )
          {
            goto LABEL_797;
          }
          if ( pcchLength )
          {
            *(_DWORD *)v644 = v769;
            v645 = GetProcessHeap();
            v646 = HeapAlloc(v645, 8u, v756);
            if ( !v646 )
            {
              v630 = STATUS_NO_MEMORY;
LABEL_797:
              if ( v644 )
              {
                v756 = v644[1];
                if ( v756 )
                {
                  v647 = GetProcessHeap();
                  HeapFree(v647, 0, (LPVOID)v756);
                  v644[1] = 0LL;
                }
                v756 = v644[3];
                if ( v756 )
                {
                  v648 = GetProcessHeap();
                  HeapFree(v648, 0, (LPVOID)v756);
                  v644[3] = 0LL;
                }
                v756 = v644[5];
                if ( v756 )
                {
                  v649 = GetProcessHeap();
                  HeapFree(v649, 0, (LPVOID)v756);
                  v644[5] = 0LL;
                }
                v650 = GetProcessHeap();
                HeapFree(v650, 0, v644);
              }
              v651 = 0LL;
              goto LABEL_806;
            }
            v644[1] = (ULONGLONG)v646;
            v630 = 0;
            memcpy_0(v646, (const void *)pcchLength, v756);
            v653 = v799;
            v760 = v47;
            v763 = v49;
          }
          else
          {
            *(_DWORD *)v644 = 0;
            v644[1] = 0LL;
            v653 = v799;
          }
          v654 = v764;
          if ( Size )
          {
            *((_DWORD *)v764 + 4) = v766;
            v655 = GetProcessHeap();
            v656 = HeapAlloc(v655, 8u, (SIZE_T)Src);
            if ( !v656 )
            {
LABEL_816:
              v644 = (ULONGLONG *)v764;
              v630 = STATUS_NO_MEMORY;
              goto LABEL_797;
            }
            *((_QWORD *)v764 + 3) = v656;
            v630 = 0;
            memcpy_0(v656, (const void *)Size, (size_t)Src);
            v654 = v764;
            v799 = v653;
            v760 = v47;
            v763 = v49;
          }
          else
          {
            *((_DWORD *)v764 + 4) = 0;
            v654[3] = 0LL;
          }
          if ( v759 )
          {
            v657 = (unsigned int)v801;
            *((_DWORD *)v654 + 8) = v801;
            v658 = v657;
            v756 = v657;
            v659 = GetProcessHeap();
            v660 = HeapAlloc(v659, 8u, v658);
            if ( !v660 )
            {
              goto LABEL_816;
            }
            *((_QWORD *)v764 + 5) = v660;
            v630 = 0;
            memcpy_0(v660, (const void *)v759, v756);
            v654 = v764;
            v799 = v653;
            v760 = v47;
            v763 = v49;
          }
          else
          {
            *((_DWORD *)v654 + 8) = 0;
            v654[5] = 0LL;
          }
          v651 = v654;
LABEL_806:
          if ( v630 >= 0 )
          {
            v652 = v651;
            v764 = v651;
            goto LABEL_829;
          }
          v764 = 0LL;
          v652 = 0LL;
          if ( !v651 )
          {
LABEL_829:
            v476 = v630 | 0x10000000;
            if ( v476 < 0 )
            {
              goto LABEL_682;
            }
            if ( !v652 || (v665 = (unsigned __int8 *)v652[1], (Src = v665) == 0LL) || !*(_DWORD *)v652 )
            {
              v476 = -805306355;
              goto LABEL_682;
            }
            *(_QWORD *)puResult = *(unsigned int *)v652 - 8LL;
            v666 = puResult[0];
            v667 = (size_t)DirectUI::HAlloc(*(DirectUI **)puResult);
            pcchLength = v667;
            v669 = (DirectUI *)v667;
            if ( !v667 )
            {
LABEL_857:
              v476 = -805306367;
              v800 = 0LL;
              goto LABEL_682;
            }
            v670 = v666;
            v801 = 0x7F1137FAB69605ELL;
            ullAugend = (size_t)v665;
            LOBYTE(v668) = 0;
            LOBYTE(v754) = 0;
            v671 = 0;
            v756 = v667;
            v672 = v670 & 7;
            if ( v672 )
            {
              v773 = 0;
              v673 = v799;
              v674 = v798;
              v675 = v764;
              do
              {
                v676 = *v665++;
                v757[0] = v676;
                if ( (unsigned int)v0 >= 4 )
                {
                  v757[0] <<= v771;
                  v677 = v757[0] | v773;
                  v773 |= v757[0];
                }
                else
                {
                  v757[0] <<= v771 - 32;
                  v671 |= v757[0];
                  v677 = v773;
                }
                v771 -= 8;
                ++v0;
              }
              while ( v0 < v672 );
              v678 = (_BYTE *)v756;
              ullAugend = (size_t)v665;
              v679 = (size_t)v665;
              v680 = v671 ^ 0x92F65A5;
              LODWORD(uAugend) = v671;
              v668 = v671 ^ 0x92F65A5;
              v681 = v671;
              v769 = v677 ^ 0x699A899C;
              LODWORD(v766) = v677 ^ 0x699A899C;
              v682 = 0;
              v683 = v766;
              v684 = v769;
              uAddend[0] = 0;
              do
              {
                v799 = v673;
                v756 = (ULONGLONG)(v678 + 1);
                if ( v682 >= 4 )
                {
                  v683 = (v683 << 8) | HIBYTE(v683);
                  v685 = v683;
                }
                else
                {
                  v668 = ((_DWORD)v668 << 8) | BYTE3(v668);
                  v685 = v668;
                }
                *v678 = v685;
                v678 = (_BYTE *)v756;
                v682 = uAddend[0] + 1;
                v673 = v799;
                uAddend[0] = v682;
              }
              while ( v682 < v672 );
              LOBYTE(v668) = v754;
              v667 = v756;
              v4 = v750[0];
              LOBYTE(v0) = 0;
              LODWORD(uAugend) = v681;
              v669 = (DirectUI *)pcchLength;
              ullAugend = v679;
              v764 = v675;
              v798 = v674;
              v763 = v49;
              v760 = v47;
              if ( (unsigned int)v672 <= 4 )
              {
                v671 = 0;
                if ( (unsigned int)v672 < 4 )
                {
                  v680 = v680 >> (8 * (4 - v672)) << (8 * (4 - v672));
                }
              }
              else
              {
                v671 = v684 >> (8 * (8 - v672)) << (8 * (8 - v672));
              }
              v686 = uAugend;
            }
            else
            {
              v686 = 0;
              v680 = 0;
            }
            v756 = *(_QWORD *)puResult >> 3;
            if ( *(_QWORD *)puResult >> 3 )
            {
              v687 = HIDWORD(v801);
              v688 = (_BYTE *)(v667 + 7);
              v689 = v756;
              v690 = HIDWORD(v801) ^ 0xAB69605E;
              v691 = (unsigned __int8 *)(ullAugend + 2);
              uAddend[0] = WORD2(v801);
              v769 = WORD1(v801);
              v757[0] = 24670;
              do
              {
                v692 = *(v691 - 1) | (*(v691 - 2) << 8);
                v693 = v691[2] << 8;
                v694 = *v691;
                v691 += 8;
                v695 = *(v691 - 7) | ((v694 | (v692 << 8)) << 8);
                v696 = v695 ^ v680;
                v697 = *(v691 - 3) | ((*(v691 - 4) | ((*(v691 - 5) | v693) << 8)) << 8);
                v698 = v696 ^ v697 ^ v671 ^ v690;
                v699 = (__ROR4__(v698, 22) + uAddend[0] * __ROR4__(v698 + 1419157410, 27)) ^ v696;
                v700 = (WORD1(v801) * __ROR4__(v687 + v699, 9) - __ROR4__(v699, 30)) ^ v698;
                v701 = (v757[0] * (v700 - uAddend[0]) - (v700 >> 13)) ^ v699;
                v702 = (HIWORD(v801) * __ROR4__(WORD1(v801) ^ v701, 26) - __ROR4__(v701, 30)) ^ v700;
                v703 = (v687 - (v702 ^ 0xAB69605E)) ^ v701;
                v704 = (v769 * (uAddend[0] ^ v703)) ^ __ROR4__(v703, 6) ^ v702;
                v705 = (__ROR4__(v704, 30) + v757[0] * __ROR4__(v687 + v704, 15)) ^ v703;
                v706 = (HIWORD(v801) * __ROR4__(v705 + 1419157410, 14) - __ROR4__(v705, 24)) ^ v704;
                v707 = __ROR4__(v706, 10) ^ (uAddend[0] * __ROR4__(v706 ^ 0xAB69605E, 12)) ^ v705;
                v708 = (v707 >> 10) ^ (WORD1(v801) * (HIWORD(v801) ^ v707)) ^ v706;
                v709 = (HIWORD(v801) * (v757[0] + __ROR4__(~v708, 5))) ^ v707;
                v710 = v708 ^ (v709 - HIWORD(v801)) ^ 0xAB69605E;
                v711 = ((v710 >> 2) + uAddend[0] * __ROR4__(HIWORD(v801) ^ v710, 30)) ^ v709;
                v712 = (__ROR4__(v711, 25) + WORD1(v801) * __ROR4__(v711 - v687, 6)) ^ v710;
                v713 = (v757[0] * (uAddend[0] ^ v712) + __ROR4__(v712, 9)) ^ v711;
                v714 = (__ROR4__(v713, 25) + HIWORD(v801) * __ROR4__(WORD1(v801) ^ v713, 27)) ^ v712;
                v715 = v714 ^ v690 ^ v713;
                v716 = (uAddend[0] * (__ROR4__(v715, 3) - WORD1(v801))) ^ v714;
                v717 = (v757[0] * __ROR4__(v716 - v687, 1) - __ROR4__(v716, 6)) ^ v715;
                v718 = (__ROR4__(v717, 18) + HIWORD(v801) * __ROR4__(v717 - 1419157410, 29)) ^ v716;
                v719 = (uAddend[0] * __ROR4__(v718 - 1419157410, 17) - __ROR4__(v718, 14)) ^ v717;
                v720 = (v719 >> 3) ^ (WORD1(v801) * (v719 ^ v757[0])) ^ v718;
                v721 = v720 ^ v687;
                v722 = v720;
                v671 = v773 ^ v720;
                v773 = v697;
                v680 = v686 ^ __ROR4__(v722, 30) ^ (v757[0] * __ROR4__(v721, 28)) ^ v719;
                *(v688 - 4) = v680;
                *v688 = v671;
                v688 += 8;
                *(v688 - 13) = BYTE1(v680);
                *(v688 - 9) = BYTE1(v671);
                *(v688 - 14) = (unsigned __int16)(v680 >> 8) >> 8;
                *(v688 - 10) = (unsigned __int16)(v671 >> 8) >> 8;
                *(v688 - 15) = __ROR4__((((v680 >> 8) | (v680 << 24)) >> 8) | (((v680 >> 8) | (v680 << 24)) << 24), 8);
                v686 = v695;
                *(v688 - 11) = __ROR4__((((v671 >> 8) | (v671 << 24)) >> 8) | (((v671 >> 8) | (v671 << 24)) << 24), 8);
                --v689;
              }
              while ( v689 );
              v668 = (unsigned __int8)v754;
              LOBYTE(v0) = 0;
              v4 = v750[0];
              v47 = v760;
              v49 = v763;
              v669 = (DirectUI *)pcchLength;
            }
            for ( j = 0LL; j < *(_QWORD *)puResult; ++j )
            {
              LOBYTE(v668) = *((_BYTE *)v669 + j) ^ v668;
            }
            v724 = v799;
            v759 = (ULONGLONG)v758;
            v725 = v764;
            v760 = v798;
            if ( (unsigned __int8)v668 != *(_QWORD *)((char *)Src + *(_QWORD *)puResult) )
            {
              DirectUI::HFree(v669, (void *)v668);
              goto LABEL_857;
            }
            v771 = 0;
            ullAugend = (size_t)v669;
            if ( puResult[0] >= 4 )
            {
              v769 = *(_DWORD *)v669;
              v726 = RtlULongLongAdd((ULONGLONG)v669, 4uLL, &ullAugend);
              v575 = v760;
              v727 = v726;
              v758 = (LPVOID)v759;
              v800 = v728;
              v764 = v729;
              v799 = v730;
              if ( v726 < 0 )
              {
                goto LABEL_899;
              }
              v727 = RtlUIntAdd(0, 4u, &v771);
              v758 = (LPVOID)v759;
              v800 = v669;
              v764 = v725;
              v799 = v724;
              if ( v727 < 0 )
              {
                goto LABEL_899;
              }
              if ( puResult[0] - v771 < 4 )
              {
                v758 = (LPVOID)v759;
LABEL_897:
                v799 = v724;
                v764 = v725;
                v800 = v669;
LABEL_898:
                v727 = STATUS_DATA_ERROR;
                goto LABEL_899;
              }
              uAddend[0] = *(_DWORD *)ullAugend;
              v727 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
              v800 = v731;
              v758 = (LPVOID)v759;
              v764 = v732;
              v799 = v733;
              if ( v727 < 0 )
              {
                goto LABEL_899;
              }
              v727 = RtlUIntAdd(v771, 4u, &v771);
              v800 = v669;
              v758 = (LPVOID)v759;
              v764 = v725;
              v799 = v724;
              if ( v727 < 0 )
              {
                goto LABEL_899;
              }
              if ( puResult[0] - v771 < uAddend[0] )
              {
LABEL_896:
                v758 = (LPVOID)v759;
                goto LABEL_897;
              }
              v734 = RtlUIntAdd(v771, uAddend[0], &v771);
              v575 = v760;
              v727 = v734;
              v758 = (LPVOID)v759;
              v800 = v669;
              v764 = v725;
              v799 = v724;
              if ( v734 < 0 )
              {
                goto LABEL_899;
              }
              pcchLength = uAddend[0];
              if ( (unsigned __int64)v669 + puResult[0] >= uAddend[0] + ullAugend
                && (unsigned __int64)v669 + puResult[0] - ullAugend - uAddend[0] < 8 )
              {
                v727 = 0;
                v575 = v760;
                v758 = (LPVOID)v759;
                v766 = 0LL;
                v756 = 0LL;
                Src = 0LL;
                Size = 0LL;
                v757[0] = 0;
                v800 = v669;
                v764 = v725;
                v799 = v724;
                if ( !ullAugend )
                {
                  goto LABEL_884;
                }
                v801 = ullAugend;
                v727 = RtlULongLongAdd(ullAugend, pcchLength, &v756);
                v800 = v736;
                v758 = (LPVOID)v759;
                v764 = v735;
                v799 = v737;
                if ( v727 >= 0 )
                {
                  v800 = v736;
                  v738 = v756;
                  v764 = v735;
                  v739 = v801;
                  v799 = v737;
                  v740 = 4LL;
                  v758 = (LPVOID)v759;
                  while ( v739 < v738 )
                  {
                    v727 = RtlULongLongAdd(v739, v740, (ULONGLONG *)&Src);
                    if ( v727 < 0 )
                    {
                      goto LABEL_892;
                    }
                    if ( (unsigned __int64)Src > v742 )
                    {
                      goto LABEL_882;
                    }
                    v744 = *v741;
                    puResult[0] = 0;
                    v727 = RtlUIntAdd(v743, v744, puResult);
                    if ( v727 < 0 )
                    {
                      goto LABEL_899;
                    }
                    v727 = RtlULongLongAdd(v745, puResult[0], &Size);
                    if ( v727 < 0 )
                    {
                      goto LABEL_892;
                    }
                    v739 = Size;
                    if ( Size > v738 )
                    {
                      goto LABEL_882;
                    }
                    ++v757[0];
                  }
                  if ( v739 != v738 )
                  {
LABEL_882:
                    v727 = STATUS_INVALID_PARAMETER;
                    goto LABEL_899;
                  }
LABEL_884:
                  if ( uAddend[0] )
                  {
                    v746 = GetProcessHeap();
                    v747 = pcchLength;
                    v766 = (ULONGLONG)HeapAlloc(v746, 8u, pcchLength);
                    v748 = (void *)v766;
                    if ( !v766 )
                    {
                      v727 = STATUS_NO_MEMORY;
                      goto LABEL_892;
                    }
                    v727 = 0;
                  }
                  else
                  {
                    v747 = pcchLength;
                    v748 = 0LL;
                  }
                  if ( ullAugend )
                  {
                    memcpy_0(v748, (const void *)ullAugend, v747);
                  }
                  v789[1] = v766;
                  v789[0] = __PAIR64__(uAddend[0], v757[0]);
LABEL_892:
                  if ( v727 < 0 || v769 == LODWORD(v789[0]) )
                  {
                    goto LABEL_899;
                  }
                  goto LABEL_898;
                }
LABEL_899:
                v476 = v727 | 0x10000000;
LABEL_683:
                if ( !v575 )
                {
LABEL_685:
                  v577 = v799;
                  if ( v799 )
                  {
                    v578 = (void *)*((_QWORD *)v799 + 1);
                    if ( v578 )
                    {
                      v579 = GetProcessHeap();
                      HeapFree(v579, 0, v578);
                      v577[1] = 0LL;
                    }
                    v580 = (void *)v577[3];
                    if ( v580 )
                    {
                      v581 = GetProcessHeap();
                      HeapFree(v581, 0, v580);
                      v577[3] = 0LL;
                    }
                    v582 = (void *)v577[5];
                    if ( v582 )
                    {
                      v583 = GetProcessHeap();
                      HeapFree(v583, 0, v582);
                      v577[5] = 0LL;
                    }
                    v584 = GetProcessHeap();
                    HeapFree(v584, 0, v577);
                  }
                  v585 = v758;
                  if ( v758 )
                  {
                    v586 = GetProcessHeap();
                    HeapFree(v586, 0, v585);
                  }
                  v587 = (void *)dwBytes;
                  if ( dwBytes )
                  {
                    v588 = GetProcessHeap();
                    HeapFree(v588, 0, v587);
                  }
                  v589 = v764;
                  if ( v764 )
                  {
                    v590 = (void *)*((_QWORD *)v764 + 1);
                    if ( v590 )
                    {
                      v591 = GetProcessHeap();
                      HeapFree(v591, 0, v590);
                      v589[1] = 0LL;
                    }
                    v592 = (void *)v589[3];
                    if ( v592 )
                    {
                      v593 = GetProcessHeap();
                      HeapFree(v593, 0, v592);
                      v589[3] = 0LL;
                    }
                    v594 = (void *)v589[5];
                    if ( v594 )
                    {
                      v595 = GetProcessHeap();
                      HeapFree(v595, 0, v594);
                      v589[5] = 0LL;
                    }
                    v596 = GetProcessHeap();
                    HeapFree(v596, 0, v589);
                  }
                  v597 = v800;
                  if ( v800 )
                  {
                    v598 = GetProcessHeap();
                    HeapFree(v598, 0, v597);
                  }
                  if ( v476 >= 0 )
                  {
                    if ( LODWORD(v789[0]) )
                    {
                      v599 = (_DWORD *)v789[1];
                      if ( v789[1] )
                      {
                        v756 = v789[1];
                        if ( RtlULongLongAdd(v789[1], 4uLL, &v756) >= 0 )
                        {
                          v602 = (int *)v756;
                          if ( !*v599 )
                          {
                            v602 = 0LL;
                          }
                          if ( *v599 == (_DWORD)v601 && *v602 >= 0 && v599 && v600 > 1 )
                          {
                            for ( ullAugend = (size_t)v599; ; v599 = (_DWORD *)ullAugend )
                            {
                              v603 = RtlULongLongAdd((ULONGLONG)v599, v601, &ullAugend);
                              if ( v604 || v603 < 0 || RtlULongLongAdd(ullAugend, (unsigned int)*v599, &ullAugend) < 0 )
                              {
                                break;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  goto LABEL_537;
                }
LABEL_684:
                v576 = GetProcessHeap();
                HeapFree(v576, 0, v575);
                goto LABEL_685;
              }
            }
            v575 = v760;
            goto LABEL_896;
          }
          v756 = v651[1];
          if ( v756 )
          {
            v661 = GetProcessHeap();
            HeapFree(v661, 0, (LPVOID)v756);
            v651[1] = 0LL;
          }
          v756 = v651[3];
          if ( v756 )
          {
            v662 = GetProcessHeap();
            HeapFree(v662, 0, (LPVOID)v756);
            v651[3] = 0LL;
          }
          v756 = v651[5];
          if ( v756 )
          {
            v663 = GetProcessHeap();
            HeapFree(v663, 0, (LPVOID)v756);
            v651[5] = 0LL;
          }
          v664 = GetProcessHeap();
          HeapFree(v664, 0, v651);
          v764 = 0LL;
LABEL_828:
          v652 = 0LL;
          goto LABEL_829;
        }
        v544 = 0LL;
LABEL_643:
        v545 = v544;
        v759 = 0LL;
        goto LABEL_651;
      }
      goto LABEL_537;
    }
    v465 = (v776 + 7) & 0xFFFFFFF8;
    if ( v465 < v776 )
    {
      goto LABEL_537;
    }
    v776 = (v776 + 7) & 0xFFFFFFF8;
    v466 = v465;
    v467 = GetProcessHeap();
    v468 = HeapAlloc(v467, 8u, v466);
    Src = v468;
    if ( v468 )
    {
      *v468 = v772[0];
      ullAugend = (size_t)v468;
      v469 = RtlULongLongAdd((ULONGLONG)v468, 4uLL, &ullAugend);
      v756 = v471;
      v463 = v469;
      if ( v469 >= 0 )
      {
        v472 = ullAugend;
        *(_DWORD *)ullAugend = v772[1];
        v473 = RtlULongLongAdd(v472, v470, &ullAugend);
        v756 = v474;
        v463 = v473;
        if ( v473 >= 0 )
        {
          *(_QWORD *)(v776 + v474 - 8) = pcchLength;
          memcpy_0((void *)ullAugend, *(const void **)&v772[2], v772[1]);
          v464 = v776;
          v798 = Src;
          v757[0] = v776;
LABEL_600:
          v760 = v47;
          v763 = v49;
          goto LABEL_601;
        }
      }
      v475 = GetProcessHeap();
      HeapFree(v475, 0, (LPVOID)v756);
    }
    else
    {
      v463 = STATUS_NO_MEMORY;
    }
    v464 = 0;
    goto LABEL_600;
  }
  v1 = v769;
  v2 = v769;
LABEL_902:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&Size);
  if ( v4 >= 0 )
  {
    if ( v1 == 4 )
    {
      v2 = *v790;
      goto LABEL_914;
    }
    goto LABEL_910;
  }
  if ( v4 != -805306316 )
  {
    if ( v4 == -805306139 || v4 == -1073425151 )
    {
      v774 = -1073418201;
      goto LABEL_914;
    }
    if ( v4 == -805306306 )
    {
      v774 = -1073418200;
      goto LABEL_914;
    }
    v774 = v4;
    if ( v4 != -2147024774 )
    {
      goto LABEL_914;
    }
LABEL_910:
    v774 = -1073418210;
    goto LABEL_914;
  }
  v774 = -1073418222;
LABEL_914:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v790);
  if ( v774 >= 0
    && v2
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               &v785) >= 0
     && v785) )
  {
    LOBYTE(v0) = 1;
  }
  return v0;
}
