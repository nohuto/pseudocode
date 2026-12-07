/*
 * XREFs of ?IsAppExecutionRestrictedToStore@@YA_NXZ
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 * Callees:
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

bool IsAppExecutionRestrictedToStore(void)
{
  int v0; // r14d
  UINT v1; // ebx
  HLOCAL v2; // rax
  int v3; // r15d
  void *v4; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // rax
  void *v7; // r13
  HANDLE v8; // rax
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  UINT v11; // r10d
  NTSTATUS v12; // eax
  UINT v13; // r9d
  UINT v14; // r10d
  NTSTATUS v15; // eax
  UINT v16; // r10d
  NTSTATUS v17; // eax
  size_t v18; // rdx
  NTSTATUS v19; // eax
  UINT v20; // r10d
  NTSTATUS v21; // eax
  UINT v22; // r10d
  NTSTATUS v23; // eax
  unsigned int v24; // esi
  HANDLE v25; // rax
  LPVOID v26; // rax
  UINT v27; // r11d
  _DWORD *v28; // r9
  int v29; // r10d
  _DWORD *v30; // rax
  UINT v31; // r10d
  NTSTATUS v32; // eax
  UINT v33; // r11d
  UINT *v34; // r9
  UINT v35; // esi
  UINT v36; // edx
  ULONGLONG v37; // r9
  _DWORD *v38; // r9
  size_t v39; // r10
  void *v40; // rsi
  HANDLE v41; // rax
  void *v42; // rsi
  HANDLE v43; // rax
  HANDLE v44; // rax
  HANDLE v45; // rax
  void *v46; // r12
  HANDLE v47; // rax
  _OWORD *v48; // r13
  NTSTATUS v49; // eax
  UINT v50; // r11d
  UINT *v51; // r9
  UINT v52; // esi
  UINT v53; // edx
  ULONGLONG v54; // r9
  unsigned int *v55; // r9
  unsigned int v56; // r10d
  NTSTATUS v57; // eax
  size_t v58; // rdx
  UINT v59; // r11d
  UINT *v60; // r9
  UINT v61; // r10d
  UINT v62; // edx
  ULONGLONG v63; // r9
  int v64; // r10d
  _DWORD *v65; // r9
  _QWORD *v66; // rax
  ULONGLONG v67; // rcx
  UINT v68; // r11d
  NTSTATUS v69; // eax
  UINT *v70; // r9
  UINT v71; // esi
  UINT v72; // edx
  ULONGLONG v73; // r9
  _DWORD *v74; // r9
  __int64 v75; // r10
  void *v76; // rcx
  NTSTATUS v77; // eax
  UINT v78; // r10d
  UINT v79; // r11d
  UINT *v80; // r9
  UINT v81; // r10d
  UINT v82; // edx
  ULONGLONG v83; // r9
  int v84; // r10d
  UINT *v85; // r9
  _DWORD *v86; // rax
  UINT v87; // r10d
  UINT *v88; // r9
  UINT v89; // r10d
  UINT v90; // edx
  ULONGLONG v91; // r9
  int v92; // r10d
  UINT *v93; // r9
  _DWORD *v94; // rax
  UINT v95; // ecx
  UINT v96; // r9d
  UINT v97; // r10d
  UINT v98; // r10d
  UINT v99; // r10d
  UINT v100; // r10d
  UINT *v101; // rsi
  UINT v102; // r9d
  NTSTATUS v103; // r15d
  UINT v104; // ecx
  UINT v105; // esi
  HANDLE v106; // rax
  char *v107; // rax
  char *v108; // rsi
  unsigned int v109; // r9d
  size_t v110; // rcx
  HANDLE v111; // rax
  unsigned __int8 *v112; // r15
  unsigned __int64 v113; // rcx
  char v114; // al
  ULONGLONG v115; // rcx
  int v116; // r8d
  unsigned __int8 *v117; // rdx
  unsigned int v118; // r11d
  int v119; // r9d
  int v120; // r10d
  char v121; // r11
  unsigned int v122; // esi
  UINT v123; // eax
  int v124; // r8d
  int v125; // ecx
  unsigned int v126; // r8d
  unsigned int v127; // edi
  unsigned int v128; // ebx
  char v129; // cl
  int v130; // r15d
  int v131; // edi
  _BYTE *v132; // r12
  char *v133; // rsi
  unsigned __int8 *v134; // rcx
  int v135; // r13d
  int v136; // r10d
  int v137; // r9d
  int v138; // r8d
  int v139; // r11d
  int v140; // r8d
  int v141; // r11d
  int v142; // r8d
  unsigned int v143; // r11d
  int v144; // r8d
  int v145; // r11d
  int v146; // r8d
  int v147; // r11d
  int v148; // r8d
  int v149; // r11d
  unsigned int v150; // r8d
  unsigned int v151; // r11d
  int v152; // r8d
  int v153; // r11d
  int v154; // r8d
  UINT v155; // r11d
  int v156; // r8d
  int v157; // r11d
  int v158; // r8d
  int v159; // r11d
  unsigned int v160; // r8d
  int v161; // r11d
  int v162; // r8d
  int v163; // r8d
  unsigned int v164; // r8d
  unsigned int v165; // edx
  HANDLE v166; // rax
  _QWORD *v167; // rcx
  void *v168; // rax
  signed int v169; // r15d
  _QWORD *v170; // r15
  HANDLE v171; // rax
  void *v172; // rax
  HANDLE v173; // rax
  LPVOID v174; // rax
  _QWORD *v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  UINT *v180; // rax
  HANDLE v181; // rax
  size_t v182; // rax
  HANDLE v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  LPVOID v187; // rax
  _OWORD *v188; // rcx
  HANDLE v189; // rax
  LPVOID v190; // rax
  UINT *v191; // rdx
  UINT v192; // edx
  UINT v193; // r11d
  NTSTATUS v194; // r15d
  UINT v195; // r11d
  unsigned int v196; // esi
  HANDLE v197; // rax
  _DWORD *v198; // rax
  unsigned int *v199; // rsi
  NTSTATUS v200; // eax
  size_t v201; // rcx
  ULONGLONG v202; // rcx
  NTSTATUS v203; // eax
  size_t v204; // r9
  ULONGLONG v205; // rcx
  NTSTATUS v206; // eax
  size_t v207; // r9
  HANDLE v208; // rax
  NTSTATUS v209; // eax
  void *v210; // r9
  void *v211; // r10
  UINT v212; // ecx
  NTSTATUS v213; // r15d
  void *v214; // r9
  void *v215; // r10
  void *v216; // r15
  unsigned int *v217; // rcx
  int v218; // r10d
  unsigned int v219; // esi
  int v220; // r10d
  void *v221; // r9
  unsigned int *v222; // rcx
  unsigned int v223; // r10d
  unsigned int v224; // esi
  int v225; // r10d
  void *v226; // r9
  void *v227; // r9
  UINT v228; // r11d
  UINT v229; // r10d
  UINT v230; // esi
  HANDLE v231; // rax
  LPVOID v232; // rax
  size_t v233; // r10
  signed int v234; // eax
  FARPROC v235; // rax
  int v236; // eax
  UINT v237; // r9d
  void *v238; // rsi
  NTSTATUS v239; // r15d
  int v240; // r9d
  int v241; // r9d
  int v242; // r9d
  SIZE_T v243; // r11
  UINT v244; // r11d
  int v245; // r9d
  int v246; // r9d
  UINT v247; // r10d
  int v248; // r9d
  int v249; // r10d
  int v250; // r11d
  HANDLE v251; // rax
  _DWORD *v252; // rax
  _DWORD *v253; // rcx
  const void *v254; // rsi
  HANDLE v255; // rax
  void *v256; // rcx
  LPVOID v257; // rax
  HANDLE v258; // rax
  HANDLE v259; // rax
  HANDLE v260; // rax
  HANDLE v261; // rax
  void **v262; // rax
  void **v263; // r9
  HANDLE v264; // rax
  void *v265; // rcx
  void *v266; // rax
  unsigned int v267; // r15d
  HANDLE v268; // rax
  void *v269; // rcx
  HANDLE v270; // rax
  HANDLE v271; // rax
  HANDLE v272; // rax
  HANDLE v273; // rax
  char v274; // r15
  char *v275; // rax
  unsigned __int64 v276; // rdx
  DirectUI *v277; // r9
  DirectUI *v278; // r10
  int v279; // r11d
  unsigned int v280; // ecx
  char v281; // r14
  unsigned int v282; // r9d
  void *v283; // rax
  void *v284; // r8
  int v285; // r15d
  int v286; // ecx
  signed int v287; // r15d
  int v288; // edi
  unsigned int v289; // r15d
  size_t v290; // rbx
  unsigned int v291; // r10d
  unsigned int v292; // r10d
  unsigned int v293; // r14d
  UINT v294; // ecx
  int v295; // r13d
  _BYTE *v296; // r12
  unsigned int v297; // ebx
  UINT v298; // r14d
  char *v299; // rsi
  int v300; // r9d
  unsigned __int8 *v301; // rcx
  unsigned int v302; // r11d
  int v303; // r15d
  int v304; // r10d
  int v305; // eax
  int v306; // r10d
  unsigned int v307; // r8d
  int v308; // r15d
  unsigned int v309; // r8d
  UINT v310; // r15d
  int v311; // r8d
  unsigned int v312; // r15d
  int v313; // r8d
  UINT v314; // r15d
  int v315; // r8d
  unsigned int v316; // r15d
  int v317; // r8d
  UINT v318; // r15d
  unsigned int v319; // ebx
  int v320; // r15d
  int v321; // ebx
  UINT v322; // r15d
  int v323; // ebx
  unsigned int v324; // r8d
  int v325; // ebx
  UINT v326; // r8d
  int v327; // ebx
  unsigned int v328; // r8d
  UINT v329; // ebx
  int v330; // eax
  int v331; // r15d
  ULONGLONG j; // rax
  void *v333; // r10
  ULONGLONG v334; // r9
  void *v335; // r10
  ULONGLONG v336; // r9
  void *v337; // r10
  unsigned int *v338; // r11
  ULONGLONG v339; // r9
  void *v340; // r10
  ULONGLONG v341; // r11
  ULONGLONG v342; // r9
  void *v343; // r10
  UINT *v344; // r9
  SIZE_T v345; // r10
  UINT v346; // r11d
  UINT v347; // edx
  ULONGLONG v348; // r9
  UINT v349; // ecx
  HANDLE v350; // rax
  DirectUI *v351; // r9
  HANDLE v352; // rax
  HANDLE v353; // rax
  HANDLE v354; // rax
  HANDLE v355; // rax
  HANDLE v356; // rax
  void *v357; // rsi
  HANDLE v358; // rax
  void *v359; // rsi
  HANDLE v360; // rax
  _QWORD *v361; // rsi
  HANDLE v362; // rax
  HANDLE v363; // rax
  HANDLE v364; // rax
  HANDLE v365; // rax
  void *v366; // rsi
  HANDLE v367; // rax
  int v368; // r9d
  ULONGLONG v369; // r10
  int *v370; // r15
  LPVOID v371; // rcx
  int v372; // r9d
  ULONGLONG v373; // r11
  unsigned int v374; // r10d
  int v375; // r9d
  int v376; // r9d
  ULONGLONG v377; // r11
  size_t *v378; // rax
  LPVOID v379; // rcx
  unsigned int v380; // r9d
  unsigned int v381; // r10d
  int v382; // r9d
  int v383; // r9d
  ULONGLONG v384; // r11
  _DWORD *v385; // rax
  LPVOID v386; // rcx
  unsigned int v387; // r9d
  unsigned int v388; // r10d
  int v389; // r9d
  ULONGLONG v390; // r10
  int v391; // r11d
  void *v392; // rax
  LPVOID v393; // rcx
  unsigned int v394; // r9d
  unsigned int v395; // r10d
  int v396; // r9d
  int v397; // r9d
  int v398; // r10d
  _DWORD *v399; // rax
  LPVOID v400; // rcx
  unsigned int v401; // r10d
  unsigned int v402; // r9d
  int v403; // r10d
  NTSTATUS v404; // eax
  int v405; // r10d
  size_t v406; // r11
  int *v407; // rax
  HANDLE v408; // rax
  _QWORD *v409; // rax
  UINT v410; // r11d
  NTSTATUS v411; // eax
  UINT v412; // r9d
  UINT v413; // r11d
  int v414; // r10d
  NTSTATUS v415; // eax
  UINT v416; // r11d
  int v417; // r10d
  NTSTATUS v418; // eax
  int v419; // r10d
  unsigned int v420; // esi
  HANDLE v421; // rax
  void *v422; // rax
  UINT v423; // esi
  UINT v424; // r9d
  UINT *v425; // r10
  UINT v426; // r11d
  _DWORD *v427; // rax
  UINT v428; // r10d
  void *v429; // rsi
  HANDLE v430; // rax
  void *v431; // rbx
  HANDLE v432; // rax
  HANDLE v433; // rax
  HANDLE v434; // rax
  UINT v435; // r11d
  UINT *v436; // r11
  UINT v437; // eax
  UINT v438; // edx
  ULONGLONG v439; // r11
  unsigned int v440; // r9d
  unsigned int *v441; // r11
  UINT v442; // r9d
  UINT v443; // r11d
  UINT *v444; // r10
  UINT v445; // r11d
  UINT v446; // edx
  ULONGLONG v447; // r10
  int v448; // r11d
  UINT *v449; // r10
  UINT v450; // r9d
  UINT v451; // r11d
  UINT *v452; // r10
  UINT v453; // r11d
  UINT v454; // edx
  ULONGLONG v455; // r10
  int v456; // r11d
  _DWORD *v457; // r10
  _QWORD *v458; // rax
  SIZE_T v459; // rcx
  UINT v460; // ecx
  UINT v461; // r9d
  NTSTATUS v462; // esi
  UINT v463; // r9d
  UINT v464; // ecx
  UINT v465; // esi
  HANDLE v466; // rax
  _DWORD *v467; // rax
  NTSTATUS v468; // eax
  unsigned int v469; // r10d
  ULONGLONG v470; // rcx
  size_t v471; // rcx
  NTSTATUS v472; // eax
  ULONGLONG v473; // r9
  HANDLE v474; // rax
  int v475; // esi
  unsigned __int8 *v476; // rsi
  unsigned __int64 v477; // rcx
  char v478; // al
  size_t v479; // rcx
  int v480; // r8d
  unsigned __int8 *v481; // rdx
  unsigned int v482; // r11d
  int v483; // r9d
  int v484; // r10d
  char v485; // r8
  int v486; // eax
  int v487; // ecx
  size_t v488; // rax
  unsigned int v489; // r8d
  unsigned int v490; // edi
  unsigned int v491; // ebx
  char v492; // cl
  int v493; // esi
  int v494; // edi
  _BYTE *v495; // r15
  ULONGLONG v496; // r14
  unsigned __int8 *v497; // rcx
  int v498; // r12d
  int v499; // r10d
  int v500; // r9d
  int v501; // r8d
  int v502; // r11d
  int v503; // r8d
  int v504; // r11d
  int v505; // r8d
  unsigned int v506; // r11d
  int v507; // r8d
  int v508; // r11d
  int v509; // r8d
  int v510; // r11d
  int v511; // r8d
  int v512; // r11d
  unsigned int v513; // r8d
  unsigned int v514; // r11d
  int v515; // r8d
  int v516; // r11d
  int v517; // r8d
  int v518; // r11d
  int v519; // r8d
  int v520; // r11d
  int v521; // r8d
  int v522; // r11d
  unsigned int v523; // r8d
  int v524; // r11d
  int v525; // eax
  unsigned int v526; // r8d
  unsigned int v527; // edx
  HANDLE v528; // rax
  void *v529; // rax
  _QWORD *v530; // rbx
  signed int v531; // esi
  unsigned int v532; // esi
  HANDLE v533; // rax
  void *v534; // rax
  void *v535; // rsi
  HANDLE v536; // rax
  _OWORD *v537; // rax
  HANDLE v538; // rax
  HANDLE v539; // rax
  HANDLE v540; // rax
  HANDLE v541; // rax
  UINT *v542; // rax
  UINT *v543; // rbx
  HANDLE v544; // rax
  _QWORD *v545; // rax
  HANDLE v546; // rax
  ULONGLONG v547; // rax
  HANDLE v548; // rax
  HANDLE v549; // rax
  HANDLE v550; // rax
  HANDLE v551; // rax
  void *v552; // r9
  UINT v553; // edx
  NTSTATUS v554; // esi
  UINT v555; // r11d
  UINT v556; // r11d
  unsigned int v557; // ebx
  HANDLE v558; // rax
  _DWORD *v559; // rax
  const void **v560; // rbx
  NTSTATUS v561; // eax
  size_t v562; // rcx
  ULONGLONG v563; // rcx
  NTSTATUS v564; // eax
  size_t v565; // r9
  ULONGLONG v566; // rcx
  NTSTATUS v567; // eax
  size_t v568; // r9
  HANDLE v569; // rax
  NTSTATUS v570; // eax
  void *v571; // r9
  UINT v572; // ecx
  void *v573; // rbx
  HANDLE v574; // rax
  _QWORD *v575; // rbx
  void *v576; // rdi
  HANDLE v577; // rax
  void *v578; // rdi
  HANDLE v579; // rax
  void *v580; // rdi
  HANDLE v581; // rax
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  _QWORD *v587; // rbx
  void *v588; // rdi
  HANDLE v589; // rax
  void *v590; // rdi
  HANDLE v591; // rax
  void *v592; // rdi
  HANDLE v593; // rax
  HANDLE v594; // rax
  void *v595; // rbx
  HANDLE v596; // rax
  _DWORD *v597; // rbx
  unsigned int v598; // r9d
  ULONGLONG v599; // r11
  int *v600; // rax
  NTSTATUS v601; // eax
  int v602; // r9d
  void *v603; // rbx
  void *v604; // r9
  void *v605; // r10
  void *v606; // rsi
  UINT *v607; // rcx
  int v608; // r10d
  UINT v609; // ebx
  int v610; // r10d
  void *v611; // r9
  unsigned int *v612; // rcx
  unsigned int v613; // r10d
  unsigned int v614; // ebx
  int v615; // r10d
  void *v616; // r9
  UINT v617; // r10d
  void *v618; // r9
  unsigned int v619; // ebx
  HANDLE v620; // rax
  LPVOID v621; // rax
  SIZE_T v622; // r10
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v625; // eax
  UINT v626; // r9d
  ULONGLONG v627; // rbx
  NTSTATUS v628; // esi
  int v629; // r9d
  int v630; // r9d
  int v631; // r9d
  void *v632; // r11
  UINT v633; // r11d
  int v634; // r9d
  int v635; // r9d
  UINT v636; // r10d
  int v637; // r9d
  int v638; // r10d
  int v639; // r11d
  HANDLE v640; // rax
  ULONGLONG *v641; // rax
  ULONGLONG *v642; // rbx
  HANDLE v643; // rax
  void *v644; // rax
  HANDLE v645; // rax
  HANDLE v646; // rax
  HANDLE v647; // rax
  HANDLE v648; // rax
  ULONGLONG *v649; // rbx
  ULONGLONG *v650; // r9
  void *v651; // rbx
  _QWORD *v652; // rax
  HANDLE v653; // rax
  void *v654; // rcx
  ULONGLONG v655; // rcx
  unsigned int v656; // esi
  HANDLE v657; // rax
  void *v658; // rcx
  HANDLE v659; // rax
  HANDLE v660; // rax
  HANDLE v661; // rax
  HANDLE v662; // rax
  unsigned __int8 *v663; // rsi
  char v664; // bl
  size_t v665; // rax
  unsigned __int64 v666; // rdx
  DirectUI *v667; // r10
  char v668; // r11
  unsigned int v669; // ebx
  int v670; // r11d
  void *v671; // rax
  void *v672; // r8
  void *v673; // r9
  UINT v674; // ecx
  UINT v675; // ecx
  _BYTE *v676; // r15
  size_t v677; // rdi
  UINT v678; // esi
  unsigned int v679; // r10d
  signed int v680; // ecx
  unsigned int v681; // r14d
  UINT v682; // ebx
  char v683; // al
  int v684; // r9d
  int v685; // r14d
  _BYTE *v686; // r13
  ULONGLONG v687; // rdx
  unsigned int v688; // r15d
  unsigned __int8 *v689; // r12
  int v690; // r11d
  int v691; // r10d
  int v692; // eax
  int v693; // r11d
  int v694; // esi
  int v695; // r10d
  int v696; // r8d
  UINT v697; // esi
  unsigned int v698; // r8d
  UINT v699; // esi
  int v700; // r8d
  unsigned int v701; // esi
  UINT v702; // r8d
  UINT v703; // esi
  int v704; // r8d
  UINT v705; // esi
  int v706; // r8d
  UINT v707; // esi
  unsigned int v708; // ebx
  UINT v709; // esi
  int v710; // ebx
  UINT v711; // esi
  int v712; // ebx
  int v713; // esi
  UINT v714; // ebx
  UINT v715; // esi
  int v716; // ebx
  UINT v717; // esi
  UINT v718; // ebx
  int v719; // ecx
  UINT v720; // eax
  unsigned __int64 i; // rax
  void *v722; // r11
  void *v723; // r9
  NTSTATUS v724; // eax
  NTSTATUS v725; // esi
  void *v726; // r10
  void *v727; // r9
  void *v728; // r11
  void *v729; // r10
  void *v730; // r9
  void *v731; // r11
  NTSTATUS v732; // eax
  void *v733; // r9
  void *v734; // r10
  void *v735; // r11
  SIZE_T v736; // r10
  ULONGLONG v737; // r9
  ULONGLONG v738; // r11
  UINT *v739; // r9
  unsigned __int64 v740; // r10
  UINT v741; // r11d
  UINT v742; // edx
  ULONGLONG v743; // r9
  HANDLE v744; // rax
  size_t v745; // rdi
  void *v746; // rcx
  UINT v748[2]; // [rsp+38h] [rbp-D0h] BYREF
  size_t ullAugend; // [rsp+40h] [rbp-C8h] BYREF
  UINT uAddend[2]; // [rsp+48h] [rbp-C0h] BYREF
  ULONGLONG uAugend; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v752; // [rsp+58h] [rbp-B0h]
  UINT puResult[2]; // [rsp+60h] [rbp-A8h] BYREF
  ULONGLONG v754; // [rsp+68h] [rbp-A0h] BYREF
  UINT v755[2]; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v756; // [rsp+78h] [rbp-90h]
  ULONGLONG v757; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v758; // [rsp+88h] [rbp-80h]
  void *Src; // [rsp+90h] [rbp-78h] BYREF
  ULONGLONG pullResult; // [rsp+98h] [rbp-70h] BYREF
  _QWORD *v761; // [rsp+A0h] [rbp-68h]
  LPVOID v762; // [rsp+A8h] [rbp-60h]
  UINT v763[4]; // [rsp+B0h] [rbp-58h] BYREF
  ULONGLONG v764; // [rsp+C0h] [rbp-48h] BYREF
  size_t pcchLength; // [rsp+C8h] [rbp-40h] BYREF
  ULONGLONG v766; // [rsp+D0h] [rbp-38h] BYREF
  SIZE_T dwBytes; // [rsp+D8h] [rbp-30h] BYREF
  UINT v768; // [rsp+E0h] [rbp-28h]
  UINT v769; // [rsp+E4h] [rbp-24h] BYREF
  UINT v770[4]; // [rsp+E8h] [rbp-20h] BYREF
  int v771; // [rsp+F8h] [rbp-10h]
  UINT v772; // [rsp+FCh] [rbp-Ch] BYREF
  UINT v773; // [rsp+100h] [rbp-8h] BYREF
  LPVOID lpMem[2]; // [rsp+108h] [rbp+0h]
  SIZE_T Size; // [rsp+118h] [rbp+10h] BYREF
  ULONGLONG v776; // [rsp+120h] [rbp+18h] BYREF
  UINT v777; // [rsp+128h] [rbp+20h] BYREF
  UINT v778; // [rsp+12Ch] [rbp+24h] BYREF
  UINT v779; // [rsp+130h] [rbp+28h]
  UINT v780; // [rsp+134h] [rbp+2Ch] BYREF
  UINT v781; // [rsp+138h] [rbp+30h]
  int v782; // [rsp+13Ch] [rbp+34h]
  UINT v783; // [rsp+140h] [rbp+38h] BYREF
  UINT v784; // [rsp+144h] [rbp+3Ch]
  ULONGLONG v785[2]; // [rsp+148h] [rbp+40h]
  int *v786; // [rsp+158h] [rbp+50h] BYREF
  HMODULE phModule; // [rsp+160h] [rbp+58h] BYREF
  HMODULE hModule; // [rsp+168h] [rbp+60h] BYREF
  void *v789; // [rsp+170h] [rbp+68h]
  __int128 v790; // [rsp+178h] [rbp+70h] BYREF
  __int128 v791; // [rsp+188h] [rbp+80h]
  __int128 v792; // [rsp+198h] [rbp+90h] BYREF
  __int128 v793; // [rsp+1A8h] [rbp+A0h]
  LPVOID v794; // [rsp+1D8h] [rbp+D0h]
  LPVOID v795; // [rsp+1E0h] [rbp+D8h]
  LPVOID v796; // [rsp+1E8h] [rbp+E0h]
  ULONGLONG v797; // [rsp+1F0h] [rbp+E8h] BYREF

  v0 = 0;
  v1 = 0;
  v786 = 0LL;
  v768 = 0;
  v779 = 0;
  Size = 0LL;
  v782 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((void **)&Size, v2);
  v789 = (void *)Size;
  if ( Size )
  {
    v748[1] = 0;
    v4 = 0LL;
    *(_OWORD *)v763 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v771 = -1;
    v7 = v6;
    v758 = v6;
    v769 = 56;
    v3 = -1073741801;
    if ( !v6 )
    {
      v7 = 0LL;
LABEL_49:
      v748[0] = v3;
      goto LABEL_50;
    }
    uAddend[0] = 160;
    *v6 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v6[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v6[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v6[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v6[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v6[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v6[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v6[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v6[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v6[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v8 = GetProcessHeap();
    v761 = HeapAlloc(v8, 8u, 8uLL);
    v4 = v761;
    if ( !v761 )
    {
      v748[0] = -1073741801;
      v4 = 0LL;
      v761 = 0LL;
      v755[0] = 0;
      goto LABEL_50;
    }
    *v761 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v755[0] = 8;
    v754 = __rdtsc();
    LODWORD(uAugend) = 0;
    puResult[0] = 0;
    v9 = RtlUIntAdd(4u, 4u, puResult);
    v748[0] = v9;
    v3 = v9;
    if ( v9 < 0 )
    {
      goto LABEL_50;
    }
    v10 = RtlUIntAdd(0, puResult[0], (UINT *)&uAugend);
    v3 = v10 | 0x10000000;
    v748[0] = v10 | 0x10000000;
    if ( v10 < 0 )
    {
      goto LABEL_50;
    }
    puResult[0] = 0;
    v748[0] = RtlUIntAdd(v11, 0xA0u, puResult);
    v3 = v748[0];
    if ( (v748[0] & 0x80000000) != 0 )
    {
      goto LABEL_50;
    }
    v12 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
    v3 = v12 | 0x10000000;
    v748[0] = v12 | 0x10000000;
    if ( v12 < 0 )
    {
      goto LABEL_50;
    }
    puResult[0] = 0;
    v748[0] = RtlUIntAdd(v14, v13, puResult);
    v3 = v748[0];
    if ( (v748[0] & 0x80000000) != 0 )
    {
      goto LABEL_50;
    }
    v15 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
    v3 = v15 | 0x10000000;
    v748[0] = v15 | 0x10000000;
    if ( v15 < 0 )
    {
      goto LABEL_50;
    }
    puResult[0] = 0;
    v748[0] = RtlUIntAdd(v16, v16 + 4, puResult);
    v3 = v748[0];
    if ( (v748[0] & 0x80000000) != 0 )
    {
      goto LABEL_50;
    }
    v17 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
    v3 = v17 | 0x10000000;
    v748[0] = v17 | 0x10000000;
    if ( v17 < 0 )
    {
      goto LABEL_50;
    }
    pcchLength = 0LL;
    if ( StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v18, &pcchLength) < 0 )
    {
LABEL_17:
      v3 = -1073741762;
      goto LABEL_49;
    }
    puResult[0] = 0;
    v748[0] = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
    v3 = v748[0];
    if ( (v748[0] & 0x80000000) != 0 )
    {
      goto LABEL_50;
    }
    v19 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
    v3 = v19 | 0x10000000;
    v748[0] = v19 | 0x10000000;
    if ( v19 < 0 )
    {
      goto LABEL_50;
    }
    puResult[0] = 0;
    v748[0] = RtlUIntAdd(v20, v20, puResult);
    v3 = v748[0];
    if ( (v748[0] & 0x80000000) != 0 )
    {
      goto LABEL_50;
    }
    v21 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
    v3 = v21 | 0x10000000;
    v748[0] = v21 | 0x10000000;
    if ( v21 < 0 )
    {
      goto LABEL_50;
    }
    puResult[0] = 0;
    v748[0] = RtlUIntAdd(v22, v22, puResult);
    v3 = v748[0];
    if ( (v748[0] & 0x80000000) != 0 )
    {
      goto LABEL_50;
    }
    v23 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
    v3 = v23 | 0x10000000;
    v748[0] = v23 | 0x10000000;
    if ( v23 < 0 )
    {
      goto LABEL_50;
    }
    v763[1] = uAugend;
    v24 = uAugend;
    v25 = GetProcessHeap();
    v26 = HeapAlloc(v25, 8u, v24);
    if ( !v26 )
    {
      v3 = -1073741801;
      goto LABEL_49;
    }
    *(_QWORD *)&v763[2] = v26;
    v763[0] = 0;
    LODWORD(pullResult) = 0;
    Src = 0LL;
    pcchLength = *(_QWORD *)&v763[2];
    v748[0] = RtlULongLongAdd(*(ULONGLONG *)&v763[2], 4uLL, &pullResult);
    v3 = v748[0];
    if ( (v748[0] & 0x80000000) != 0 )
    {
      goto LABEL_50;
    }
    if ( (unsigned __int64)(v28 + 2) > *(_QWORD *)&v763[2] + (unsigned __int64)v763[1] )
    {
LABEL_29:
      v3 = -1073741789;
      goto LABEL_49;
    }
    v30 = (_DWORD *)pullResult;
    *v28 = v29;
    *v30 = 0;
    v27 = ++v763[0];
    LODWORD(pullResult) = 0;
    Src = 0LL;
    if ( !v7 )
    {
      goto LABEL_48;
    }
    v31 = uAddend[0];
    if ( *(_QWORD *)&v763[2] )
    {
      v34 = *(UINT **)&v763[2];
      v35 = 0;
      pcchLength = *(_QWORD *)&v763[2];
      while ( v35 < v27 )
      {
        v36 = *v34;
        uAddend[0] = 0;
        v748[0] = RtlUIntAdd(4u, v36, uAddend);
        v3 = v748[0];
        if ( (v748[0] & 0x80000000) != 0 )
        {
          goto LABEL_50;
        }
        v748[0] = RtlULongLongAdd(v37, uAddend[0], &pcchLength);
        v3 = v748[0];
        if ( (v748[0] & 0x80000000) != 0 )
        {
          goto LABEL_50;
        }
        v34 = (UINT *)pcchLength;
        ++v35;
      }
      v748[0] = RtlULongLongAdd((ULONGLONG)v34, 4uLL, &pullResult);
      v3 = v748[0];
      if ( (v748[0] & 0x80000000) == 0 )
      {
        if ( (unsigned __int64)v38 + v39 + 4 > *(_QWORD *)&v763[2] + (unsigned __int64)v763[1] )
        {
          goto LABEL_29;
        }
        *v38 = v39;
        memcpy_0((void *)pullResult, v7, v39);
        v33 = v763[0];
        goto LABEL_36;
      }
    }
    else
    {
      uAddend[0] = 0;
      v748[0] = RtlUIntAdd(4u, v31, uAddend);
      v3 = v748[0];
      if ( (v748[0] & 0x80000000) != 0 )
      {
        goto LABEL_50;
      }
      v32 = RtlUIntAdd(v763[1], uAddend[0], &v763[1]);
      v33 = v763[0];
      v3 = v32;
      v748[0] = v32;
      if ( v32 >= 0 )
      {
LABEL_36:
        v763[0] = ++v33;
        goto LABEL_46;
      }
    }
    if ( v3 < 0 )
    {
      goto LABEL_50;
    }
LABEL_46:
    LODWORD(pullResult) = 0;
    Src = 0LL;
    if ( v4 )
    {
      if ( !v755[0] )
      {
        goto LABEL_48;
      }
    }
    else if ( v755[0] )
    {
      goto LABEL_48;
    }
    if ( *(_QWORD *)&v763[2] )
    {
      v51 = *(UINT **)&v763[2];
      v52 = 0;
      pcchLength = *(_QWORD *)&v763[2];
      while ( v52 < v33 )
      {
        v53 = *v51;
        uAddend[0] = 0;
        v748[0] = RtlUIntAdd(4u, v53, uAddend);
        v3 = v748[0];
        if ( (v748[0] & 0x80000000) != 0 )
        {
          goto LABEL_50;
        }
        v748[0] = RtlULongLongAdd(v54, uAddend[0], &pcchLength);
        v3 = v748[0];
        if ( (v748[0] & 0x80000000) != 0 )
        {
          goto LABEL_50;
        }
        v51 = (UINT *)pcchLength;
        ++v52;
      }
      v748[0] = RtlULongLongAdd((ULONGLONG)v51, 4uLL, &pullResult);
      v3 = v748[0];
      if ( (v748[0] & 0x80000000) == 0 )
      {
        if ( (unsigned __int64)v55 + v56 + 4 > *(_QWORD *)&v763[2] + (unsigned __int64)v763[1] )
        {
          goto LABEL_29;
        }
        *v55 = v56;
        if ( v4 )
        {
          memcpy_0((void *)pullResult, v4, v56);
        }
        v50 = v763[0];
LABEL_66:
        v763[0] = ++v50;
        goto LABEL_78;
      }
    }
    else
    {
      uAddend[0] = 0;
      v748[0] = RtlUIntAdd(4u, v755[0], uAddend);
      v3 = v748[0];
      if ( (v748[0] & 0x80000000) != 0 )
      {
        goto LABEL_50;
      }
      v49 = RtlUIntAdd(v763[1], uAddend[0], &v763[1]);
      v50 = v763[0];
      v3 = v49;
      v748[0] = v49;
      if ( v49 >= 0 )
      {
        goto LABEL_66;
      }
    }
    if ( v3 < 0 )
    {
      goto LABEL_50;
    }
LABEL_78:
    LODWORD(pullResult) = 0;
    Src = 0LL;
    if ( *(_QWORD *)&v763[2] )
    {
      v60 = *(UINT **)&v763[2];
      v61 = 0;
      pcchLength = *(_QWORD *)&v763[2];
      while ( v61 < v50 )
      {
        v62 = *v60;
        uAddend[0] = 0;
        v748[0] = RtlUIntAdd(4u, v62, uAddend);
        v3 = v748[0];
        if ( (v748[0] & 0x80000000) != 0 )
        {
          goto LABEL_50;
        }
        v748[0] = RtlULongLongAdd(v63, uAddend[0], &pcchLength);
        v3 = v748[0];
        if ( (v748[0] & 0x80000000) != 0 )
        {
          goto LABEL_50;
        }
        v60 = (UINT *)pcchLength;
        v61 = v64 + 1;
      }
      v748[0] = RtlULongLongAdd((ULONGLONG)v60, 4uLL, &pullResult);
      v3 = v748[0];
      if ( (v748[0] & 0x80000000) == 0 )
      {
        if ( (unsigned __int64)(v65 + 3) > *(_QWORD *)&v763[2] + (unsigned __int64)v763[1] )
        {
          goto LABEL_29;
        }
        v66 = (_QWORD *)pullResult;
        v67 = v754;
        *v65 = 8;
        *v66 = v67;
        v59 = v763[0];
LABEL_81:
        v763[0] = v59 + 1;
        goto LABEL_91;
      }
    }
    else
    {
      uAddend[0] = 0;
      v748[0] = RtlUIntAdd(4u, 8u, uAddend);
      v3 = v748[0];
      if ( (v748[0] & 0x80000000) != 0 )
      {
        goto LABEL_50;
      }
      v57 = RtlUIntAdd(v763[1], uAddend[0], &v763[1]);
      v59 = v763[0];
      v3 = v57;
      v748[0] = v57;
      if ( v57 >= 0 )
      {
        goto LABEL_81;
      }
    }
    if ( v3 < 0 )
    {
      goto LABEL_50;
    }
LABEL_91:
    ullAugend = 0LL;
    if ( StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v58, &ullAugend) < 0 )
    {
      goto LABEL_17;
    }
    v748[0] = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
    v3 = v748[0];
    if ( (v748[0] & 0x80000000) == 0 )
    {
      LODWORD(pullResult) = 0;
      Src = 0LL;
      if ( !(2 * (_DWORD)ullAugend) )
      {
        v3 = -1073741811;
LABEL_108:
        v748[0] = v3;
        goto LABEL_109;
      }
      if ( !*(_QWORD *)&v763[2] )
      {
        uAddend[0] = 0;
        v748[0] = RtlUIntAdd(4u, 2 * ullAugend, uAddend);
        v3 = v748[0];
        if ( (v748[0] & 0x80000000) == 0 )
        {
          v69 = RtlUIntAdd(v763[1], uAddend[0], &v763[1]);
          v68 = v763[0];
          v3 = v69;
          v748[0] = v69;
          if ( v69 >= 0 )
          {
            v68 = v763[0] + 1;
            v748[0] = 0;
            ++v763[0];
            v3 = 0;
          }
        }
        goto LABEL_109;
      }
      v70 = *(UINT **)&v763[2];
      v71 = 0;
      pcchLength = *(_QWORD *)&v763[2];
      while ( v71 < v68 )
      {
        v72 = *v70;
        uAddend[0] = 0;
        v748[0] = RtlUIntAdd(4u, v72, uAddend);
        v3 = v748[0];
        if ( (v748[0] & 0x80000000) != 0 )
        {
          goto LABEL_109;
        }
        v748[0] = RtlULongLongAdd(v73, uAddend[0], &pcchLength);
        v3 = v748[0];
        if ( (v748[0] & 0x80000000) != 0 )
        {
          goto LABEL_109;
        }
        v70 = (UINT *)pcchLength;
        ++v71;
      }
      v748[0] = RtlULongLongAdd((ULONGLONG)v70, 4uLL, &pullResult);
      v3 = v748[0];
      if ( (v748[0] & 0x80000000) == 0 )
      {
        if ( (unsigned __int64)v74 + v75 + 4 <= *(_QWORD *)&v763[2] + (unsigned __int64)v763[1] )
        {
          v76 = (void *)pullResult;
          *v74 = v75;
          memcpy_0(v76, L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", (unsigned int)v75);
          v68 = ++v763[0];
          goto LABEL_109;
        }
        v3 = -1073741789;
        goto LABEL_108;
      }
    }
LABEL_109:
    if ( v3 < 0 )
    {
      goto LABEL_50;
    }
    LODWORD(pullResult) = 0;
    Src = 0LL;
    if ( *(_QWORD *)&v763[2] )
    {
      v80 = *(UINT **)&v763[2];
      v81 = 0;
      pcchLength = *(_QWORD *)&v763[2];
      while ( v81 < v68 )
      {
        v82 = *v80;
        uAddend[0] = 0;
        v748[0] = RtlUIntAdd(4u, v82, uAddend);
        v3 = v748[0];
        if ( (v748[0] & 0x80000000) != 0 )
        {
          goto LABEL_50;
        }
        v748[0] = RtlULongLongAdd(v83, uAddend[0], &pcchLength);
        v3 = v748[0];
        if ( (v748[0] & 0x80000000) != 0 )
        {
          goto LABEL_50;
        }
        v80 = (UINT *)pcchLength;
        v81 = v84 + 1;
      }
      v748[0] = RtlULongLongAdd((ULONGLONG)v80, 4uLL, &pullResult);
      v3 = v748[0];
      if ( (v748[0] & 0x80000000) == 0 )
      {
        if ( (unsigned __int64)(v85 + 2) > *(_QWORD *)&v763[2] + (unsigned __int64)v763[1] )
        {
          goto LABEL_29;
        }
        v86 = (_DWORD *)pullResult;
        *v85 = v78;
        *v86 = 0;
        v79 = v763[0];
LABEL_113:
        v763[0] = ++v79;
        goto LABEL_123;
      }
    }
    else
    {
      uAddend[0] = 0;
      v748[0] = RtlUIntAdd(4u, 4u, uAddend);
      v3 = v748[0];
      if ( (v748[0] & 0x80000000) != 0 )
      {
        goto LABEL_50;
      }
      v77 = RtlUIntAdd(v763[1], uAddend[0], &v763[1]);
      v79 = v763[0];
      v3 = v77;
      v748[0] = v77;
      if ( v77 >= 0 )
      {
        goto LABEL_113;
      }
    }
    if ( v3 < 0 )
    {
      goto LABEL_50;
    }
LABEL_123:
    LODWORD(pullResult) = 0;
    Src = 0LL;
    if ( *(_QWORD *)&v763[2] )
    {
      v88 = *(UINT **)&v763[2];
      v89 = 0;
      pcchLength = *(_QWORD *)&v763[2];
      while ( v89 < v79 )
      {
        v90 = *v88;
        uAddend[0] = 0;
        v748[0] = RtlUIntAdd(4u, v90, uAddend);
        v3 = v748[0];
        if ( (v748[0] & 0x80000000) != 0 )
        {
          goto LABEL_50;
        }
        v748[0] = RtlULongLongAdd(v91, uAddend[0], &pcchLength);
        v3 = v748[0];
        if ( (v748[0] & 0x80000000) != 0 )
        {
          goto LABEL_50;
        }
        v88 = (UINT *)pcchLength;
        v89 = v92 + 1;
      }
      v748[0] = RtlULongLongAdd((ULONGLONG)v88, 4uLL, &pullResult);
      v3 = v748[0];
      if ( (v748[0] & 0x80000000) == 0 )
      {
        if ( (unsigned __int64)(v93 + 2) > *(_QWORD *)&v763[2] + (unsigned __int64)v763[1] )
        {
          goto LABEL_29;
        }
        v94 = (_DWORD *)pullResult;
        *v93 = v87;
        *v94 = v87;
LABEL_126:
        ++v763[0];
        goto LABEL_136;
      }
    }
    else
    {
      uAddend[0] = 0;
      v748[0] = RtlUIntAdd(v78, v78, uAddend);
      v3 = v748[0];
      if ( (v748[0] & 0x80000000) != 0 )
      {
        goto LABEL_50;
      }
      v748[0] = RtlUIntAdd(v763[1], uAddend[0], &v763[1]);
      v3 = v748[0];
      if ( (v748[0] & 0x80000000) == 0 )
      {
        goto LABEL_126;
      }
    }
    if ( v3 < 0 )
    {
      goto LABEL_50;
    }
LABEL_136:
    uAddend[0] = 0;
    v748[0] = RtlUIntAdd(v87, v87, uAddend);
    v3 = v748[0];
    if ( (v748[0] & 0x80000000) != 0 )
    {
      goto LABEL_50;
    }
    LODWORD(uAugend) = uAddend[0];
    uAddend[0] = 0;
    v748[0] = RtlUIntAdd(v95, 8u, uAddend);
    v3 = v748[0];
    if ( (v748[0] & 0x80000000) != 0 )
    {
      goto LABEL_50;
    }
    v748[0] = RtlUIntAdd(v96, uAddend[0], (UINT *)&uAugend);
    v3 = v748[0];
    if ( (v748[0] & 0x80000000) != 0 )
    {
      goto LABEL_148;
    }
    uAddend[0] = 0;
    v748[0] = RtlUIntAdd(v97, v97, uAddend);
    v3 = v748[0];
    if ( (v748[0] & 0x80000000) != 0 )
    {
      goto LABEL_50;
    }
    v748[0] = RtlUIntAdd(uAugend, uAddend[0], (UINT *)&uAugend);
    v3 = v748[0];
    if ( (v748[0] & 0x80000000) != 0 )
    {
      goto LABEL_148;
    }
    uAddend[0] = 0;
    v748[0] = RtlUIntAdd(v98, v98, uAddend);
    v3 = v748[0];
    if ( (v748[0] & 0x80000000) != 0 )
    {
      goto LABEL_50;
    }
    v748[0] = RtlUIntAdd(uAugend, uAddend[0], (UINT *)&uAugend);
    v3 = v748[0];
    if ( (v748[0] & 0x80000000) != 0 )
    {
      goto LABEL_148;
    }
    uAddend[0] = 0;
    v748[0] = RtlUIntAdd(v99, v99, uAddend);
    v3 = v748[0];
    if ( (v748[0] & 0x80000000) != 0 )
    {
      goto LABEL_50;
    }
    v748[0] = RtlUIntAdd(uAugend, uAddend[0], (UINT *)&uAugend);
    v3 = v748[0];
    if ( (v748[0] & 0x80000000) != 0 )
    {
      goto LABEL_148;
    }
    uAddend[0] = 0;
    v748[0] = RtlUIntAdd(v100, v100, uAddend);
    v3 = v748[0];
    if ( (v748[0] & 0x80000000) != 0 )
    {
      goto LABEL_50;
    }
    v748[0] = RtlUIntAdd(uAugend, uAddend[0], (UINT *)&uAugend);
    v3 = v748[0];
    if ( (v748[0] & 0x80000000) != 0 )
    {
LABEL_148:
      if ( v3 < 0 )
      {
        goto LABEL_50;
      }
    }
    else
    {
      v748[1] = uAugend;
    }
    v795 = 0LL;
    puResult[0] = 0;
    v101 = 0LL;
    v756 = 0LL;
    v755[0] = 0;
    pcchLength = 0LL;
    uAddend[0] = 0;
    v762 = 0LL;
    v757 = 0LL;
    Src = (void *)__rdtsc();
    v773 = 8;
    v103 = RtlUIntAdd(8u, v763[1], &v773);
    if ( v103 < 0 )
    {
LABEL_160:
      v3 = v103 | 0x10000000;
      v748[0] = v3;
      if ( v3 < 0 )
      {
        v199 = 0LL;
LABEL_428:
        if ( !v795 )
        {
LABEL_430:
          if ( v199 )
          {
            Src = (void *)*((_QWORD *)v199 + 1);
            if ( Src )
            {
              v353 = GetProcessHeap();
              HeapFree(v353, 0, Src);
              *((_QWORD *)v199 + 1) = 0LL;
            }
            Src = (void *)*((_QWORD *)v199 + 3);
            if ( Src )
            {
              v354 = GetProcessHeap();
              HeapFree(v354, 0, Src);
              *((_QWORD *)v199 + 3) = 0LL;
            }
            Src = (void *)*((_QWORD *)v199 + 5);
            if ( Src )
            {
              v355 = GetProcessHeap();
              HeapFree(v355, 0, Src);
              *((_QWORD *)v199 + 5) = 0LL;
            }
            v356 = GetProcessHeap();
            HeapFree(v356, 0, v199);
          }
          v357 = v756;
          if ( v756 )
          {
            v358 = GetProcessHeap();
            HeapFree(v358, 0, v357);
          }
          v359 = (void *)pcchLength;
          if ( pcchLength )
          {
            v360 = GetProcessHeap();
            HeapFree(v360, 0, v359);
          }
          v361 = v762;
          if ( v762 )
          {
            pcchLength = *((_QWORD *)v762 + 1);
            if ( pcchLength )
            {
              v362 = GetProcessHeap();
              HeapFree(v362, 0, (LPVOID)pcchLength);
              v361[1] = 0LL;
            }
            pcchLength = v361[3];
            if ( pcchLength )
            {
              v363 = GetProcessHeap();
              HeapFree(v363, 0, (LPVOID)pcchLength);
              v361[3] = 0LL;
            }
            pcchLength = v361[5];
            if ( pcchLength )
            {
              v364 = GetProcessHeap();
              HeapFree(v364, 0, (LPVOID)pcchLength);
              v361[5] = 0LL;
            }
            v365 = GetProcessHeap();
            HeapFree(v365, 0, v361);
          }
          v366 = (void *)v757;
          if ( v757 )
          {
            v367 = GetProcessHeap();
            HeapFree(v367, 0, v366);
          }
          if ( v3 < 0 )
          {
            goto LABEL_50;
          }
          if ( !LODWORD(lpMem[0]) )
          {
            goto LABEL_454;
          }
          if ( !lpMem[1] )
          {
            goto LABEL_48;
          }
          pcchLength = (size_t)lpMem[1];
          v748[0] = RtlULongLongAdd((ULONGLONG)lpMem[1], 4uLL, &pcchLength);
          v3 = v748[0];
          if ( (v748[0] & 0x80000000) != 0 )
          {
            goto LABEL_50;
          }
          v370 = (int *)pcchLength;
          if ( !v368 )
          {
            v370 = 0LL;
          }
          if ( v368 != (_DWORD)v369 )
          {
            goto LABEL_29;
          }
          v3 = *v370;
          v748[0] = v3;
          if ( v3 == -805306333 )
          {
            uAddend[0] = -2147024774;
          }
          else
          {
            uAddend[0] = v3;
            if ( v3 != -2147024774 )
            {
              uAddend[0] = v3;
              if ( v3 < 0 )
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
          v371 = lpMem[1];
          v372 = 0;
          ullAugend = (size_t)lpMem[1];
          v373 = v369;
          while ( !v372 )
          {
            v748[0] = RtlULongLongAdd((ULONGLONG)v371, v373, &ullAugend);
            v3 = v748[0];
            if ( (v748[0] & 0x80000000) != 0 )
            {
              goto LABEL_50;
            }
            v748[0] = RtlULongLongAdd(ullAugend, v374, &ullAugend);
            v3 = v748[0];
            if ( (v748[0] & 0x80000000) != 0 )
            {
              goto LABEL_50;
            }
            v371 = (LPVOID)ullAugend;
            v372 = v375 + 1;
          }
          v748[0] = RtlULongLongAdd((ULONGLONG)v371, v373, &ullAugend);
          v3 = v748[0];
          if ( (v748[0] & 0x80000000) != 0 )
          {
LABEL_50:
            *(_QWORD *)v763 = 0LL;
            v40 = *(void **)&v763[2];
            if ( *(_QWORD *)&v763[2] )
            {
              v41 = GetProcessHeap();
              HeapFree(v41, 0, v40);
              *(_QWORD *)&v763[2] = 0LL;
            }
            lpMem[0] = 0LL;
            v42 = lpMem[1];
            if ( lpMem[1] )
            {
              v43 = GetProcessHeap();
              HeapFree(v43, 0, v42);
              lpMem[1] = 0LL;
            }
            if ( v7 )
            {
              v44 = GetProcessHeap();
              HeapFree(v44, 0, v7);
            }
            if ( v4 )
            {
              v45 = GetProcessHeap();
              HeapFree(v45, 0, v4);
            }
            if ( v3 < 0 )
            {
              v1 = v768;
              goto LABEL_902;
            }
            if ( !v782 )
            {
              goto LABEL_545;
            }
            *(_OWORD *)v770 = 0LL;
            v46 = 0LL;
            *(_OWORD *)v785 = 0LL;
            v47 = GetProcessHeap();
            v48 = HeapAlloc(v47, 8u, 0xA0uLL);
            if ( !v48 )
            {
              v48 = 0LL;
              v755[0] = 0;
              goto LABEL_537;
            }
            v755[0] = 160;
            *v48 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
            v48[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
            v48[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
            v48[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
            v48[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
            v48[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
            v48[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
            v48[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
            v48[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
            v48[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
            v408 = GetProcessHeap();
            v409 = HeapAlloc(v408, 8u, 8uLL);
            v46 = v409;
            if ( !v409 )
            {
              v46 = 0LL;
              uAddend[0] = 0;
              goto LABEL_537;
            }
            *v409 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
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
            if ( RtlUIntAdd(v410, 0xA0u, puResult) < 0 )
            {
              goto LABEL_537;
            }
            v411 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
            if ( (v414 | v411) < 0 )
            {
              goto LABEL_537;
            }
            puResult[0] = 0;
            if ( RtlUIntAdd(v413, v412, puResult) < 0 )
            {
              goto LABEL_537;
            }
            v415 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
            if ( (v417 | v415) < 0 )
            {
              goto LABEL_537;
            }
            puResult[0] = 0;
            if ( RtlUIntAdd(v416, v416 + 4, puResult) < 0 )
            {
              goto LABEL_537;
            }
            v418 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
            if ( (v419 | v418) < 0 )
            {
              goto LABEL_537;
            }
            v770[1] = uAugend;
            v420 = uAugend;
            v421 = GetProcessHeap();
            v422 = HeapAlloc(v421, 8u, v420);
            if ( !v422 )
            {
              goto LABEL_537;
            }
            *(_QWORD *)&v770[2] = v422;
            LODWORD(v776) = 0;
            Size = 0LL;
            v770[0] = 0;
            v423 = uAddend[0];
            Src = v422;
            v758 = v46;
            v761 = v48;
            if ( RtlULongLongAdd((ULONGLONG)v422, 4uLL, &v776) < 0 )
            {
              goto LABEL_537;
            }
            if ( (unsigned __int64)(v425 + 2) > *(_QWORD *)&v770[2] + (unsigned __int64)v770[1] )
            {
              goto LABEL_537;
            }
            v427 = (_DWORD *)v776;
            *v425 = v426;
            *v427 = v426;
            v428 = ++v770[0];
            LODWORD(v766) = 0;
            pcchLength = 0LL;
            if ( !v424 )
            {
              goto LABEL_537;
            }
            if ( *(_QWORD *)&v770[2] )
            {
              v436 = *(UINT **)&v770[2];
              v437 = 0;
              v754 = *(_QWORD *)&v770[2];
              while ( 1 )
              {
                v755[0] = v437;
                if ( v437 >= v428 )
                {
                  break;
                }
                v438 = *v436;
                uAddend[0] = 0;
                if ( RtlUIntAdd(4u, v438, uAddend) < 0 || RtlULongLongAdd(v439, uAddend[0], &v754) < 0 )
                {
                  goto LABEL_537;
                }
                v436 = (UINT *)v754;
                v437 = v755[0] + 1;
              }
              if ( RtlULongLongAdd((ULONGLONG)v436, 4uLL, &v766) < 0
                || (unsigned __int64)v441 + v440 + 4 > *(_QWORD *)&v770[2] + (unsigned __int64)v770[1] )
              {
                goto LABEL_537;
              }
              *v441 = v440;
              memcpy_0((void *)v766, v48, v440);
              v435 = 4;
            }
            else
            {
              uAddend[0] = 0;
              if ( RtlUIntAdd(v426, v424, uAddend) < 0 || RtlUIntAdd(v770[1], uAddend[0], &v770[1]) < 0 )
              {
                goto LABEL_537;
              }
            }
            v442 = v770[0] + 1;
            LODWORD(v766) = 0;
            ++v770[0];
            pcchLength = 0LL;
            if ( v46 )
            {
              if ( !v423 )
              {
                goto LABEL_537;
              }
            }
            else if ( v423 )
            {
              goto LABEL_537;
            }
            if ( *(_QWORD *)&v770[2] )
            {
              v444 = *(UINT **)&v770[2];
              v445 = 0;
              v754 = *(_QWORD *)&v770[2];
              while ( v445 < v442 )
              {
                v446 = *v444;
                uAddend[0] = 0;
                if ( RtlUIntAdd(4u, v446, uAddend) < 0 || RtlULongLongAdd(v447, uAddend[0], &v754) < 0 )
                {
                  goto LABEL_537;
                }
                v444 = (UINT *)v754;
                v445 = v448 + 1;
              }
              if ( RtlULongLongAdd((ULONGLONG)v444, 4uLL, &v766) < 0
                || (unsigned __int64)v449 + v423 + 4 > *(_QWORD *)&v770[2] + (unsigned __int64)v770[1] )
              {
                goto LABEL_537;
              }
              *v449 = v423;
              if ( v46 )
              {
                memcpy_0((void *)v766, v46, v423);
                v443 = 4;
              }
            }
            else
            {
              uAddend[0] = 0;
              if ( RtlUIntAdd(v435, v423, uAddend) < 0 || RtlUIntAdd(v770[1], uAddend[0], &v770[1]) < 0 )
              {
                goto LABEL_537;
              }
            }
            v450 = v770[0] + 1;
            LODWORD(v766) = 0;
            ++v770[0];
            pcchLength = 0LL;
            if ( *(_QWORD *)&v770[2] )
            {
              v452 = *(UINT **)&v770[2];
              v453 = 0;
              v754 = *(_QWORD *)&v770[2];
              while ( v453 < v450 )
              {
                v454 = *v452;
                uAddend[0] = 0;
                if ( RtlUIntAdd(4u, v454, uAddend) < 0 || RtlULongLongAdd(v455, uAddend[0], &v754) < 0 )
                {
                  goto LABEL_537;
                }
                v452 = (UINT *)v754;
                v453 = v456 + 1;
              }
              if ( RtlULongLongAdd((ULONGLONG)v452, 4uLL, &v766) < 0
                || (unsigned __int64)(v457 + 3) > *(_QWORD *)&v770[2] + (unsigned __int64)v770[1] )
              {
                goto LABEL_537;
              }
              v458 = (_QWORD *)v766;
              v459 = dwBytes;
              *v457 = 8;
              *v458 = v459;
            }
            else
            {
              uAddend[0] = 0;
              if ( RtlUIntAdd(v443, 8u, uAddend) < 0 || RtlUIntAdd(v770[1], uAddend[0], &v770[1]) < 0 )
              {
                goto LABEL_537;
              }
            }
            ++v770[0];
            uAddend[0] = 0;
            if ( RtlUIntAdd(v451, v451, uAddend) < 0
              || (v755[0] = uAddend[0], uAddend[0] = 0, RtlUIntAdd(v460, 8u, uAddend) < 0)
              || RtlUIntAdd(v461, uAddend[0], v755) < 0 )
            {
LABEL_537:
              *(_QWORD *)v770 = 0LL;
              v429 = *(void **)&v770[2];
              if ( *(_QWORD *)&v770[2] )
              {
                v430 = GetProcessHeap();
                HeapFree(v430, 0, v429);
                *(_QWORD *)&v770[2] = 0LL;
              }
              v785[0] = 0LL;
              v431 = (void *)v785[1];
              if ( v785[1] )
              {
                v432 = GetProcessHeap();
                HeapFree(v432, 0, v431);
                v785[1] = 0LL;
              }
              if ( v48 )
              {
                v433 = GetProcessHeap();
                HeapFree(v433, 0, v48);
              }
              if ( v46 )
              {
                v434 = GetProcessHeap();
                HeapFree(v434, 0, v46);
              }
LABEL_545:
              v1 = v779;
              v786 = (int *)v789;
              Size = 0LL;
              goto LABEL_902;
            }
            v768 = v755[0];
            v755[0] = 0;
            v794 = 0LL;
            v795 = 0LL;
            v756 = 0LL;
            puResult[0] = 0;
            dwBytes = 0LL;
            uAddend[0] = 0;
            v762 = 0LL;
            v796 = 0LL;
            pcchLength = __rdtsc();
            v772 = 8;
            v462 = RtlUIntAdd(8u, v770[1], &v772);
            if ( v462 < 0 )
            {
LABEL_601:
              v475 = v462 | 0x10000000;
              if ( v475 < 0 )
              {
LABEL_682:
                v573 = v794;
                goto LABEL_683;
              }
              v476 = (unsigned __int8 *)v794;
              v757 = 0LL;
              if ( v794 )
              {
                if ( !v463 || (Size = v463 + 8LL, (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)Size)) == 0) )
                {
                  v573 = v794;
                  v475 = -805306367;
                  goto LABEL_684;
                }
                v477 = 0LL;
                LOBYTE(v752) = 0;
                if ( v755[0] )
                {
                  v478 = 0;
                  do
                  {
                    v478 ^= v476[v477++];
                  }
                  while ( v477 < v755[0] );
                  LOBYTE(v752) = v478;
                }
                v479 = pcchLength;
                v795 = (LPVOID)0xC81ECB17B1B54A58LL;
                v480 = -1;
                ullAugend = pcchLength;
                LODWORD(uAugend) = 0;
                v481 = v476;
                v482 = 0;
                v483 = v755[0] & 7;
                if ( (v755[0] & 7) != 0 )
                {
                  LODWORD(uAugend) = 0;
                  v484 = 0;
                  v485 = v769;
                  do
                  {
                    v486 = *v481++;
                    if ( v482 >= 4 )
                    {
                      v487 = (v486 << v485) | uAugend;
                      LODWORD(uAugend) = v487;
                    }
                    else
                    {
                      v487 = uAugend;
                      v484 |= v486 << (v485 - 32);
                    }
                    ++v482;
                    v485 -= 8;
                  }
                  while ( (int)v482 < v483 );
                  v488 = ullAugend;
                  v482 = v484 ^ 0xB17A307A;
                  v489 = v487 ^ 0x42F6B18D;
                  v490 = v484 ^ 0xB17A307A;
                  v491 = v487 ^ 0x42F6B18D;
                  do
                  {
                    LODWORD(uAugend) = v487;
                    v754 = v488 + 1;
                    if ( v0 >= 4 )
                    {
                      v491 = (v491 << 8) | HIBYTE(v491);
                      v492 = v491;
                    }
                    else
                    {
                      v490 = (v490 << 8) | HIBYTE(v490);
                      v492 = v490;
                    }
                    ++v0;
                    *(_BYTE *)ullAugend = v492;
                    v488 = v754;
                    v487 = uAugend;
                    ullAugend = v754;
                  }
                  while ( v0 < v483 );
                  v794 = v476;
                  v479 = v754;
                  v761 = v48;
                  v758 = v46;
                  ullAugend = v754;
                  v0 = 0;
                  if ( (unsigned int)v483 > 4 )
                  {
                    v480 = v489 >> (8 * (8 - v483)) << (8 * (8 - v483));
                    v479 = v754;
LABEL_622:
                    v493 = v484;
                    goto LABEL_623;
                  }
                  v480 = 0;
                  if ( (unsigned int)v483 >= 4 )
                  {
                    goto LABEL_622;
                  }
                  v493 = v484;
                  v482 = v482 >> (8 * (4 - v483)) << (8 * (4 - v483));
                  v479 = ullAugend;
                }
                else
                {
                  v493 = 0;
                }
LABEL_623:
                v754 = (unsigned __int64)v755[0] >> 3;
                if ( v754 )
                {
                  v494 = uAugend;
                  v495 = (_BYTE *)(v479 + 7);
                  v496 = v754;
                  v497 = v481 + 2;
                  v498 = WORD2(v795);
                  LODWORD(v764) = 19032;
                  LODWORD(v797) = WORD1(v795);
                  do
                  {
                    v499 = v497[1] | ((*v497 | ((*(v497 - 1) | (*(v497 - 2) << 8)) << 8)) << 8);
                    v500 = v497[5] | ((v497[4] | ((v497[3] | (v497[2] << 8)) << 8)) << 8);
                    v754 = (ULONGLONG)(v497 + 8);
                    v501 = v500 ^ v480;
                    v502 = v499 ^ HIDWORD(v795) ^ (v501 - 19032) ^ v482;
                    v503 = (__ROR4__(v502, 7) + WORD1(v795) * __ROR4__(v502 ^ HIDWORD(v795), 15)) ^ v501;
                    v504 = (v498 * __ROR4__(v503 - 1313519016, 9) - __ROR4__(v503, 10)) ^ v502;
                    v505 = (__ROR4__(v504, 27) + HIWORD(v795) * __ROR4__(v504 ^ v498, 28)) ^ v503;
                    v506 = (HIDWORD(v795) - (v505 ^ 0xB1B54A58)) ^ v504;
                    v507 = (WORD1(v795) * (v506 - 19032) - (v506 >> 6)) ^ v505;
                    v508 = (19032 * (v498 ^ __ROR4__(v507, 15))) ^ v506;
                    v509 = (v498 * (HIWORD(v795) + __ROR4__(~v508, 3))) ^ v507;
                    v510 = (v509 - HIDWORD(v795) - 19032) ^ v508;
                    v511 = (v797 * (v510 ^ HIWORD(v795))) ^ __ROR4__(v510, 10) ^ v509;
                    v512 = __ROR4__(v511, 3) ^ (v498 * __ROR4__(v511 ^ 0x4A58, 26)) ^ v510;
                    v513 = (19032 * (__ROR4__(v512, 15) - HIWORD(v795))) ^ v511;
                    v514 = (v513 >> 15) ^ (19032 * ((8 * (v513 - v498)) | ((v513 - v498) >> 29))) ^ (v513 >> 1) ^ (19032 * (v513 ^ HIWORD(v795))) ^ v512;
                    v515 = (WORD1(v795) * (v514 - v498) - (v514 >> 13)) ^ v513;
                    v516 = __ROR4__(v515, 11) ^ (v498 * __ROR4__(-1313519016 - v515, 9)) ^ v514;
                    v517 = (v516 - HIWORD(v795) + 1313519016) ^ v515;
                    v518 = (19032 * (v517 ^ WORD1(v795)) - __ROR4__(v517, 7)) ^ v516;
                    v519 = (WORD1(v795) * __ROR4__(v518 ^ HIWORD(v795), 28) - __ROR4__(v518, 16)) ^ v517;
                    v520 = (__ROR4__(v519, 4) + v498 * __ROR4__(-1313519016 - v519, 10)) ^ v518;
                    v521 = __ROR4__(v520, 9) ^ (HIWORD(v795) * __ROR4__(v520 + 1313519016, 4)) ^ v519;
                    v522 = (19032 * __ROR4__(v521 ^ HIDWORD(v795), 24) - __ROR4__(v521, 30)) ^ v520;
                    v523 = (WORD1(v795) * __ROR4__(HIDWORD(v795) - v522, 11) - __ROR4__(v522, 12)) ^ v521;
                    v524 = (v523 >> 8) ^ (v498 * (v523 ^ WORD1(v795))) ^ v522;
                    v525 = v524 ^ HIDWORD(v795);
                    v482 = v493 ^ v524;
                    *(v495 - 4) = v482;
                    v526 = v494 ^ v525 ^ v523 ^ 0xB1B54A58;
                    *v495 = v526;
                    LODWORD(v764) = v526;
                    v495 += 8;
                    v493 = v499;
                    v494 = v500;
                    *(v495 - 13) = BYTE1(v482);
                    v527 = (v526 >> 8) | (v526 << 24);
                    *(v495 - 9) = BYTE1(v526);
                    v497 = (unsigned __int8 *)v754;
                    *(v495 - 14) = (unsigned __int16)(v482 >> 8) >> 8;
                    *(v495 - 10) = (unsigned __int16)(v526 >> 8) >> 8;
                    *(v495 - 15) = __ROR4__(
                                     (((v482 >> 8) | (v482 << 24)) >> 8) | (((v482 >> 8) | (v482 << 24)) << 24),
                                     8);
                    v480 = v764;
                    *(v495 - 11) = __ROR4__((v527 >> 8) | (v527 << 24), 8);
                    --v496;
                  }
                  while ( v496 );
                  v3 = v748[0];
                  v46 = v758;
                  v0 = 0;
                  v48 = v761;
                }
                *(_QWORD *)(pcchLength + v755[0]) = (unsigned __int8)v752;
                v528 = GetProcessHeap();
                v529 = HeapAlloc(v528, 8u, 0x30uLL);
                Src = v529;
                v530 = 0LL;
                if ( v529 )
                {
                  v530 = v529;
                }
                ullAugend = (size_t)v530;
                v754 = 0LL;
                v531 = v529 == 0LL ? 0xC0000017 : 0;
                if ( Src )
                {
                  v532 = Size;
                  *(_DWORD *)v530 = Size;
                  v533 = GetProcessHeap();
                  v534 = HeapAlloc(v533, 8u, v532);
                  if ( !v534 )
                  {
                    goto LABEL_632;
                  }
                  v530[1] = v534;
                  memcpy_0(v534, (const void *)pcchLength, v532);
                  v535 = v794;
                  Size = (SIZE_T)v794;
                  v530 = (_QWORD *)ullAugend;
                  *(_DWORD *)(ullAugend + 16) = 160;
                  v536 = GetProcessHeap();
                  v537 = HeapAlloc(v536, 8u, 0xA0uLL);
                  if ( v537 )
                  {
                    v530[3] = v537;
                    v794 = v535;
                    *v537 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                    v537[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                    v537[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                    v537[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                    v537[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                    v537[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                    v537[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                    v537[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                    v537[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                    v537[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                    *((_DWORD *)v530 + 8) = 8;
                    v544 = GetProcessHeap();
                    v545 = HeapAlloc(v544, 8u, 8uLL);
                    if ( v545 )
                    {
                      v530[5] = v545;
                      v531 = 0;
                      *v545 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                      v542 = (UINT *)v530;
                      goto LABEL_643;
                    }
                    v531 = -1073741801;
                    v794 = (LPVOID)Size;
                  }
                  else
                  {
LABEL_632:
                    v531 = -1073741801;
                  }
                }
                if ( v530 )
                {
                  v754 = v530[1];
                  if ( v754 )
                  {
                    v538 = GetProcessHeap();
                    HeapFree(v538, 0, (LPVOID)v754);
                    v530[1] = 0LL;
                  }
                  v754 = v530[3];
                  if ( v754 )
                  {
                    v539 = GetProcessHeap();
                    HeapFree(v539, 0, (LPVOID)v754);
                    v530[3] = 0LL;
                  }
                  v754 = v530[5];
                  if ( v754 )
                  {
                    v540 = GetProcessHeap();
                    HeapFree(v540, 0, (LPVOID)v754);
                    v530[5] = 0LL;
                  }
                  v541 = GetProcessHeap();
                  HeapFree(v541, 0, v530);
                }
                if ( v531 < 0 )
                {
                  v543 = 0LL;
LABEL_651:
                  v761 = v48;
                  v758 = v46;
                  v795 = v543;
                  v546 = GetProcessHeap();
                  HeapFree(v546, 0, (LPVOID)pcchLength);
                  v547 = v757;
                  if ( v757 )
                  {
                    v754 = *(_QWORD *)(v757 + 8);
                    if ( v754 )
                    {
                      v548 = GetProcessHeap();
                      HeapFree(v548, 0, (LPVOID)v754);
                      v547 = v757;
                      *(_QWORD *)(v757 + 8) = 0LL;
                    }
                    v754 = *(_QWORD *)(v547 + 24);
                    if ( v754 )
                    {
                      v549 = GetProcessHeap();
                      HeapFree(v549, 0, (LPVOID)v754);
                      v547 = v757;
                      *(_QWORD *)(v757 + 24) = 0LL;
                    }
                    v754 = *(_QWORD *)(v547 + 40);
                    if ( v754 )
                    {
                      v550 = GetProcessHeap();
                      HeapFree(v550, 0, (LPVOID)v754);
                      *(_QWORD *)(v757 + 40) = 0LL;
                    }
                    v551 = GetProcessHeap();
                    HeapFree(v551, 0, (LPVOID)v757);
                    v552 = v794;
                    v795 = v543;
                    v758 = v46;
                    v761 = v48;
                  }
                  else
                  {
                    v552 = v794;
                  }
                  v475 = v531 | 0x10000000;
                  Src = v552;
                  v764 = (ULONGLONG)v543;
                  if ( v475 < 0 )
                  {
                    goto LABEL_682;
                  }
                  v553 = *v543;
                  v781 = 0;
                  LODWORD(uAugend) = 4;
                  v554 = RtlUIntAdd(4u, v553, (UINT *)&uAugend);
                  if ( v554 >= 0 )
                  {
                    v554 = RtlUIntAdd(uAugend, v555, (UINT *)&uAugend);
                    if ( v554 >= 0 )
                    {
                      v554 = RtlUIntAdd(uAugend, v543[4], (UINT *)&uAugend);
                      if ( v554 >= 0 )
                      {
                        v554 = RtlUIntAdd(uAugend, v556, (UINT *)&uAugend);
                        if ( v554 >= 0 )
                        {
                          v554 = RtlUIntAdd(uAugend, v543[8], (UINT *)&uAugend);
                          if ( v554 >= 0 )
                          {
                            v781 = uAugend;
                            v557 = uAugend;
                            v558 = GetProcessHeap();
                            v559 = HeapAlloc(v558, 8u, v557);
                            pcchLength = (size_t)v559;
                            if ( !v559 )
                            {
                              v475 = -805306345;
                              goto LABEL_682;
                            }
                            v560 = (const void **)v795;
                            v757 = (ULONGLONG)v559;
                            *v559 = *(_DWORD *)v795;
                            v561 = RtlULongLongAdd((ULONGLONG)v559, 4uLL, &v757);
                            ullAugend = v562;
                            v554 = v561;
                            if ( v561 < 0 )
                            {
                              goto LABEL_676;
                            }
                            memcpy_0((void *)v757, v560[1], *(unsigned int *)v560);
                            v554 = RtlULongLongAdd(v757, *(unsigned int *)v560, &v757);
                            v562 = pcchLength;
                            ullAugend = pcchLength;
                            if ( v554 < 0 )
                            {
                              goto LABEL_676;
                            }
                            v563 = v757;
                            *(_DWORD *)v757 = *((_DWORD *)v560 + 4);
                            v564 = RtlULongLongAdd(v563, 4uLL, &v757);
                            v562 = v565;
                            v554 = v564;
                            ullAugend = v565;
                            if ( v564 < 0 )
                            {
                              goto LABEL_676;
                            }
                            memcpy_0((void *)v757, v560[3], *((unsigned int *)v560 + 4));
                            v554 = RtlULongLongAdd(v757, *((unsigned int *)v560 + 4), &v757);
                            v562 = pcchLength;
                            ullAugend = pcchLength;
                            if ( v554 < 0 )
                            {
                              goto LABEL_676;
                            }
                            v566 = v757;
                            *(_DWORD *)v757 = *((_DWORD *)v560 + 8);
                            v567 = RtlULongLongAdd(v566, 4uLL, &v757);
                            v562 = v568;
                            v554 = v567;
                            ullAugend = v568;
                            if ( v567 < 0
                              || (memcpy_0((void *)v757, v560[5], *((unsigned int *)v560 + 8)),
                                  v554 = RtlULongLongAdd(v757, *((unsigned int *)v560 + 8), &v757),
                                  ullAugend = pcchLength,
                                  v562 = pcchLength,
                                  v554 < 0) )
                            {
LABEL_676:
                              if ( v562 )
                              {
                                v569 = GetProcessHeap();
                                HeapFree(v569, 0, (LPVOID)ullAugend);
                              }
                            }
                            else
                            {
                              v756 = (LPVOID)pcchLength;
                              puResult[0] = v781;
                            }
                          }
                        }
                      }
                    }
                  }
                  v475 = v554 | 0x10000000;
                  if ( v475 < 0 )
                  {
                    goto LABEL_682;
                  }
                  v778 = 8;
                  v570 = RtlUIntAdd(8u, v768, &v778);
                  v475 = v570 | 0x10000000;
                  if ( v570 < 0 )
                  {
                    goto LABEL_682;
                  }
                  v572 = (v778 + 7) & 0xFFFFFFF8;
                  if ( v572 < v778 )
                  {
                    v475 = -1073741675;
                    goto LABEL_682;
                  }
                  v603 = (void *)v764;
                  v795 = (LPVOID)v764;
                  v780 = (v778 + 7) & 0xFFFFFFF8;
                  v756 = v571;
                  v475 = RtlUIntAdd(v572, 8u, &v780);
                  if ( v475 < 0 )
                  {
                    goto LABEL_727;
                  }
                  v606 = v605;
                  v795 = v603;
                  v756 = v604;
                  if ( !*(_QWORD *)&v770[2] || (v795 = v603, v756 = v604, v770[0] <= 1) )
                  {
                    v475 = -1073741811;
LABEL_727:
                    v573 = v605;
                    goto LABEL_683;
                  }
                  v607 = *(UINT **)&v770[2];
                  v608 = 0;
                  ullAugend = *(_QWORD *)&v770[2];
                  v758 = v46;
                  v761 = v48;
                  v794 = v606;
                  while ( !v608 )
                  {
                    v609 = *v607;
                    v475 = RtlULongLongAdd((ULONGLONG)v607, 4uLL, &ullAugend);
                    if ( v475 < 0 )
                    {
                      goto LABEL_682;
                    }
                    v475 = RtlULongLongAdd(ullAugend, v609, &ullAugend);
                    if ( v475 < 0 )
                    {
                      goto LABEL_682;
                    }
                    v607 = (UINT *)ullAugend;
                    v608 = v610 + 1;
                  }
                  v768 = *v607;
                  v475 = RtlULongLongAdd((ULONGLONG)v607, 4uLL, &ullAugend);
                  if ( v475 < 0 )
                  {
                    goto LABEL_682;
                  }
                  v756 = v611;
                  if ( !*(_QWORD *)&v770[2] || (v756 = v611, v770[0] <= 2) )
                  {
                    v475 = -1073741811;
                    goto LABEL_682;
                  }
                  v612 = *(unsigned int **)&v770[2];
                  v613 = 0;
                  ullAugend = *(_QWORD *)&v770[2];
                  while ( v613 < 2 )
                  {
                    v614 = *v612;
                    v475 = RtlULongLongAdd((ULONGLONG)v612, 4uLL, &ullAugend);
                    if ( v475 < 0 )
                    {
                      goto LABEL_682;
                    }
                    v475 = RtlULongLongAdd(ullAugend, v614, &ullAugend);
                    if ( v475 < 0 )
                    {
                      goto LABEL_682;
                    }
                    v612 = (unsigned int *)ullAugend;
                    v613 = v615 + 1;
                  }
                  v475 = RtlULongLongAdd((ULONGLONG)v612, 4uLL, &ullAugend);
                  if ( v475 < 0 )
                  {
                    goto LABEL_682;
                  }
                  v756 = v616;
                  LODWORD(uAugend) = 4;
                  v475 = RtlUIntAdd(4u, v780, (UINT *)&uAugend);
                  if ( v475 < 0 )
                  {
                    goto LABEL_682;
                  }
                  v475 = RtlUIntAdd(uAugend, 4u, (UINT *)&uAugend);
                  if ( v475 < 0 )
                  {
                    goto LABEL_682;
                  }
                  v475 = RtlUIntAdd(uAugend, v768, (UINT *)&uAugend);
                  if ( v475 < 0 )
                  {
                    goto LABEL_682;
                  }
                  v475 = RtlUIntAdd(uAugend, 4u, (UINT *)&uAugend);
                  if ( v475 < 0 )
                  {
                    goto LABEL_682;
                  }
                  v475 = RtlUIntAdd(uAugend, v617, (UINT *)&uAugend);
                  if ( v475 < 0 )
                  {
                    goto LABEL_682;
                  }
                  v756 = v618;
                  if ( (unsigned int)uAugend > 0x400000 )
                  {
                    v475 = -2147418113;
                    goto LABEL_682;
                  }
                  uAddend[0] = uAugend;
                  v619 = uAugend;
                  v620 = GetProcessHeap();
                  v621 = HeapAlloc(v620, 8u, v619);
                  v622 = 0LL;
                  if ( v621 )
                  {
                    v622 = (SIZE_T)v621;
                  }
                  dwBytes = v622;
                  v475 = v621 != 0LL ? 0x10000000 : -805306345;
                  if ( !v621 )
                  {
                    goto LABEL_682;
                  }
                  hModule = 0LL;
                  v790 = 0LL;
                  v791 = 0LL;
                  if ( !v756 || !v622 )
                  {
                    v475 = -2147024809;
                    goto LABEL_682;
                  }
                  LODWORD(v791) = puResult[0];
                  *(_QWORD *)((char *)&v791 + 4) = uAddend[0];
                  *(_QWORD *)&v790 = v756;
                  *((_QWORD *)&v790 + 1) = v622;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v625 = ProcAddress(134LL, &v790);
                    v475 = v625 | 0x10000000;
                    if ( v625 >= 0 )
                    {
                      v626 = DWORD1(v791);
                      goto LABEL_771;
                    }
                  }
                  else
                  {
                    LastError = GetLastError();
                    v475 = LastError;
                    if ( LastError > 0 )
                    {
                      v475 = (unsigned __int16)LastError | 0x80070000;
                    }
                    if ( v475 >= 0 )
                    {
                      v475 = -2147467259;
                    }
                  }
                  if ( v475 == -805306333 )
                  {
                    v475 = -2147024774;
                    goto LABEL_682;
                  }
                  if ( v475 < 0 )
                  {
                    goto LABEL_682;
                  }
                  v626 = uAddend[0];
LABEL_771:
                  v757 = dwBytes;
                  v748[1] = 0;
                  if ( v626 < 4 )
                  {
LABEL_772:
                    v475 = -805306306;
                    goto LABEL_682;
                  }
                  v627 = *(unsigned int *)dwBytes;
                  v768 = *(_DWORD *)dwBytes;
                  v628 = RtlULongLongAdd(dwBytes, 4uLL, &v757);
                  if ( v628 < 0 )
                  {
                    goto LABEL_828;
                  }
                  v628 = RtlUIntAdd(0, 4u, &v748[1]);
                  if ( v628 < 0 )
                  {
                    goto LABEL_828;
                  }
                  if ( v629 - v748[1] < (unsigned int)v627 )
                  {
                    goto LABEL_772;
                  }
                  pcchLength = v757;
                  v754 = v627;
                  v628 = RtlULongLongAdd(v757, (unsigned int)v627, &v757);
                  if ( v628 < 0 )
                  {
                    goto LABEL_828;
                  }
                  v628 = RtlUIntAdd(v748[1], v627, &v748[1]);
                  if ( v628 < 0 )
                  {
                    goto LABEL_828;
                  }
                  if ( v630 - v748[1] < 4 )
                  {
                    goto LABEL_772;
                  }
                  LODWORD(v764) = *(_DWORD *)v757;
                  v628 = RtlULongLongAdd(v757, 4uLL, &v757);
                  if ( v628 < 0 )
                  {
                    goto LABEL_828;
                  }
                  v628 = RtlUIntAdd(v748[1], 4u, &v748[1]);
                  if ( v628 < 0 )
                  {
                    goto LABEL_828;
                  }
                  if ( v631 - v748[1] < (unsigned int)v632 )
                  {
                    goto LABEL_772;
                  }
                  Size = v757;
                  Src = v632;
                  v628 = RtlULongLongAdd(v757, (unsigned int)v632, &v757);
                  if ( v628 < 0 )
                  {
                    goto LABEL_828;
                  }
                  v628 = RtlUIntAdd(v748[1], v633, &v748[1]);
                  if ( v628 < 0 )
                  {
                    goto LABEL_828;
                  }
                  if ( v634 - v748[1] < 4 )
                  {
                    goto LABEL_772;
                  }
                  LODWORD(v797) = *(_DWORD *)v757;
                  v628 = RtlULongLongAdd(v757, 4uLL, &v757);
                  if ( v628 < 0 )
                  {
                    goto LABEL_828;
                  }
                  v628 = RtlUIntAdd(v748[1], 4u, &v748[1]);
                  if ( v628 < 0 )
                  {
                    goto LABEL_828;
                  }
                  if ( v635 - v748[1] < v636 )
                  {
                    goto LABEL_772;
                  }
                  v628 = RtlUIntAdd(v748[1], v636, &v748[1]);
                  if ( v628 < 0 )
                  {
                    goto LABEL_828;
                  }
                  if ( v637 != v748[1] || (unsigned int)(v638 + v639 + v627) + 12LL != v637 )
                  {
                    goto LABEL_772;
                  }
                  v640 = GetProcessHeap();
                  v641 = (ULONGLONG *)HeapAlloc(v640, 8u, 0x30uLL);
                  *(_QWORD *)uAddend = v641;
                  v642 = 0LL;
                  if ( v641 )
                  {
                    v642 = v641;
                  }
                  v762 = v642;
                  ullAugend = 0LL;
                  v628 = v641 == 0LL ? 0xC0000017 : 0;
                  if ( !*(_QWORD *)uAddend )
                  {
                    goto LABEL_797;
                  }
                  if ( pcchLength )
                  {
                    *(_DWORD *)v642 = v768;
                    v643 = GetProcessHeap();
                    v644 = HeapAlloc(v643, 8u, v754);
                    if ( !v644 )
                    {
                      v628 = STATUS_NO_MEMORY;
LABEL_797:
                      if ( v642 )
                      {
                        v754 = v642[1];
                        if ( v754 )
                        {
                          v645 = GetProcessHeap();
                          HeapFree(v645, 0, (LPVOID)v754);
                          v642[1] = 0LL;
                        }
                        v754 = v642[3];
                        if ( v754 )
                        {
                          v646 = GetProcessHeap();
                          HeapFree(v646, 0, (LPVOID)v754);
                          v642[3] = 0LL;
                        }
                        v754 = v642[5];
                        if ( v754 )
                        {
                          v647 = GetProcessHeap();
                          HeapFree(v647, 0, (LPVOID)v754);
                          v642[5] = 0LL;
                        }
                        v648 = GetProcessHeap();
                        HeapFree(v648, 0, v642);
                      }
                      v649 = 0LL;
                      goto LABEL_806;
                    }
                    v642[1] = (ULONGLONG)v644;
                    v628 = 0;
                    memcpy_0(v644, (const void *)pcchLength, v754);
                    v651 = v795;
                    v758 = v46;
                    v761 = v48;
                  }
                  else
                  {
                    *(_DWORD *)v642 = 0;
                    v642[1] = 0LL;
                    v651 = v795;
                  }
                  v652 = v762;
                  if ( Size )
                  {
                    *((_DWORD *)v762 + 4) = v764;
                    v653 = GetProcessHeap();
                    v654 = HeapAlloc(v653, 8u, (SIZE_T)Src);
                    if ( !v654 )
                    {
LABEL_816:
                      v642 = (ULONGLONG *)v762;
                      v628 = STATUS_NO_MEMORY;
                      goto LABEL_797;
                    }
                    *((_QWORD *)v762 + 3) = v654;
                    v628 = 0;
                    memcpy_0(v654, (const void *)Size, (size_t)Src);
                    v652 = v762;
                    v795 = v651;
                    v758 = v46;
                    v761 = v48;
                  }
                  else
                  {
                    *((_DWORD *)v762 + 4) = 0;
                    v652[3] = 0LL;
                  }
                  if ( v757 )
                  {
                    v655 = (unsigned int)v797;
                    *((_DWORD *)v652 + 8) = v797;
                    v656 = v655;
                    v754 = v655;
                    v657 = GetProcessHeap();
                    v658 = HeapAlloc(v657, 8u, v656);
                    if ( !v658 )
                    {
                      goto LABEL_816;
                    }
                    *((_QWORD *)v762 + 5) = v658;
                    v628 = 0;
                    memcpy_0(v658, (const void *)v757, v754);
                    v652 = v762;
                    v795 = v651;
                    v758 = v46;
                    v761 = v48;
                  }
                  else
                  {
                    *((_DWORD *)v652 + 8) = 0;
                    v652[5] = 0LL;
                  }
                  v649 = v652;
LABEL_806:
                  if ( v628 >= 0 )
                  {
                    v650 = v649;
                    v762 = v649;
                    goto LABEL_829;
                  }
                  v762 = 0LL;
                  v650 = 0LL;
                  if ( !v649 )
                  {
LABEL_829:
                    v475 = v628 | 0x10000000;
                    if ( v475 < 0 )
                    {
                      goto LABEL_682;
                    }
                    if ( !v650 || (v663 = (unsigned __int8 *)v650[1], (Src = v663) == 0LL) || !*(_DWORD *)v650 )
                    {
                      v475 = -805306355;
                      goto LABEL_682;
                    }
                    *(_QWORD *)puResult = *(unsigned int *)v650 - 8LL;
                    v664 = puResult[0];
                    v665 = (size_t)DirectUI::HAlloc(*(DirectUI **)puResult);
                    pcchLength = v665;
                    v667 = (DirectUI *)v665;
                    if ( !v665 )
                    {
LABEL_857:
                      v475 = -805306367;
                      v796 = 0LL;
                      goto LABEL_682;
                    }
                    v668 = v664;
                    v797 = 0x7F1137FAB69605ELL;
                    ullAugend = (size_t)v663;
                    LOBYTE(v666) = 0;
                    LOBYTE(v752) = 0;
                    v669 = 0;
                    v754 = v665;
                    v670 = v668 & 7;
                    if ( v670 )
                    {
                      v771 = 0;
                      v671 = v795;
                      v672 = v794;
                      v673 = v762;
                      do
                      {
                        v674 = *v663++;
                        v755[0] = v674;
                        if ( (unsigned int)v0 >= 4 )
                        {
                          v755[0] <<= v769;
                          v675 = v755[0] | v771;
                          v771 |= v755[0];
                        }
                        else
                        {
                          v755[0] <<= v769 - 32;
                          v669 |= v755[0];
                          v675 = v771;
                        }
                        v769 -= 8;
                        ++v0;
                      }
                      while ( v0 < v670 );
                      v676 = (_BYTE *)v754;
                      ullAugend = (size_t)v663;
                      v677 = (size_t)v663;
                      v678 = v669 ^ 0x92F65A5;
                      LODWORD(uAugend) = v669;
                      v666 = v669 ^ 0x92F65A5;
                      v679 = v669;
                      v768 = v675 ^ 0x699A899C;
                      LODWORD(v764) = v675 ^ 0x699A899C;
                      v680 = 0;
                      v681 = v764;
                      v682 = v768;
                      uAddend[0] = 0;
                      do
                      {
                        v795 = v671;
                        v754 = (ULONGLONG)(v676 + 1);
                        if ( v680 >= 4 )
                        {
                          v681 = (v681 << 8) | HIBYTE(v681);
                          v683 = v681;
                        }
                        else
                        {
                          v666 = ((_DWORD)v666 << 8) | BYTE3(v666);
                          v683 = v666;
                        }
                        *v676 = v683;
                        v676 = (_BYTE *)v754;
                        v680 = uAddend[0] + 1;
                        v671 = v795;
                        uAddend[0] = v680;
                      }
                      while ( v680 < v670 );
                      LOBYTE(v666) = v752;
                      v665 = v754;
                      v3 = v748[0];
                      v0 = 0;
                      LODWORD(uAugend) = v679;
                      v667 = (DirectUI *)pcchLength;
                      ullAugend = v677;
                      v762 = v673;
                      v794 = v672;
                      v761 = v48;
                      v758 = v46;
                      if ( (unsigned int)v670 <= 4 )
                      {
                        v669 = 0;
                        if ( (unsigned int)v670 < 4 )
                        {
                          v678 = v678 >> (8 * (4 - v670)) << (8 * (4 - v670));
                        }
                      }
                      else
                      {
                        v669 = v682 >> (8 * (8 - v670)) << (8 * (8 - v670));
                      }
                      v684 = uAugend;
                    }
                    else
                    {
                      v684 = 0;
                      v678 = 0;
                    }
                    v754 = *(_QWORD *)puResult >> 3;
                    if ( *(_QWORD *)puResult >> 3 )
                    {
                      v685 = HIDWORD(v797);
                      v686 = (_BYTE *)(v665 + 7);
                      v687 = v754;
                      v688 = HIDWORD(v797) ^ 0xAB69605E;
                      v689 = (unsigned __int8 *)(ullAugend + 2);
                      uAddend[0] = WORD2(v797);
                      v768 = WORD1(v797);
                      v755[0] = 24670;
                      do
                      {
                        v690 = *(v689 - 1) | (*(v689 - 2) << 8);
                        v691 = v689[2] << 8;
                        v692 = *v689;
                        v689 += 8;
                        v693 = *(v689 - 7) | ((v692 | (v690 << 8)) << 8);
                        v694 = v693 ^ v678;
                        v695 = *(v689 - 3) | ((*(v689 - 4) | ((*(v689 - 5) | v691) << 8)) << 8);
                        v696 = v694 ^ v695 ^ v669 ^ v688;
                        v697 = (__ROR4__(v696, 22) + uAddend[0] * __ROR4__(v696 + 1419157410, 27)) ^ v694;
                        v698 = (WORD1(v797) * __ROR4__(v685 + v697, 9) - __ROR4__(v697, 30)) ^ v696;
                        v699 = (v755[0] * (v698 - uAddend[0]) - (v698 >> 13)) ^ v697;
                        v700 = (HIWORD(v797) * __ROR4__(WORD1(v797) ^ v699, 26) - __ROR4__(v699, 30)) ^ v698;
                        v701 = (v685 - (v700 ^ 0xAB69605E)) ^ v699;
                        v702 = (v768 * (uAddend[0] ^ v701)) ^ __ROR4__(v701, 6) ^ v700;
                        v703 = (__ROR4__(v702, 30) + v755[0] * __ROR4__(v685 + v702, 15)) ^ v701;
                        v704 = (HIWORD(v797) * __ROR4__(v703 + 1419157410, 14) - __ROR4__(v703, 24)) ^ v702;
                        v705 = __ROR4__(v704, 10) ^ (uAddend[0] * __ROR4__(v704 ^ 0xAB69605E, 12)) ^ v703;
                        v706 = (v705 >> 10) ^ (WORD1(v797) * (HIWORD(v797) ^ v705)) ^ v704;
                        v707 = (HIWORD(v797) * (v755[0] + __ROR4__(~v706, 5))) ^ v705;
                        v708 = v706 ^ (v707 - HIWORD(v797)) ^ 0xAB69605E;
                        v709 = ((v708 >> 2) + uAddend[0] * __ROR4__(HIWORD(v797) ^ v708, 30)) ^ v707;
                        v710 = (__ROR4__(v709, 25) + WORD1(v797) * __ROR4__(v709 - v685, 6)) ^ v708;
                        v711 = (v755[0] * (uAddend[0] ^ v710) + __ROR4__(v710, 9)) ^ v709;
                        v712 = (__ROR4__(v711, 25) + HIWORD(v797) * __ROR4__(WORD1(v797) ^ v711, 27)) ^ v710;
                        v713 = v712 ^ v688 ^ v711;
                        v714 = (uAddend[0] * (__ROR4__(v713, 3) - WORD1(v797))) ^ v712;
                        v715 = (v755[0] * __ROR4__(v714 - v685, 1) - __ROR4__(v714, 6)) ^ v713;
                        v716 = (__ROR4__(v715, 18) + HIWORD(v797) * __ROR4__(v715 - 1419157410, 29)) ^ v714;
                        v717 = (uAddend[0] * __ROR4__(v716 - 1419157410, 17) - __ROR4__(v716, 14)) ^ v715;
                        v718 = (v717 >> 3) ^ (WORD1(v797) * (v717 ^ v755[0])) ^ v716;
                        v719 = v718 ^ v685;
                        v720 = v718;
                        v669 = v771 ^ v718;
                        v771 = v695;
                        v678 = v684 ^ __ROR4__(v720, 30) ^ (v755[0] * __ROR4__(v719, 28)) ^ v717;
                        *(v686 - 4) = v678;
                        *v686 = v669;
                        v686 += 8;
                        *(v686 - 13) = BYTE1(v678);
                        *(v686 - 9) = BYTE1(v669);
                        *(v686 - 14) = (unsigned __int16)(v678 >> 8) >> 8;
                        *(v686 - 10) = (unsigned __int16)(v669 >> 8) >> 8;
                        *(v686 - 15) = __ROR4__(
                                         (((v678 >> 8) | (v678 << 24)) >> 8) | (((v678 >> 8) | (v678 << 24)) << 24),
                                         8);
                        v684 = v693;
                        *(v686 - 11) = __ROR4__(
                                         (((v669 >> 8) | (v669 << 24)) >> 8) | (((v669 >> 8) | (v669 << 24)) << 24),
                                         8);
                        --v687;
                      }
                      while ( v687 );
                      v666 = (unsigned __int8)v752;
                      v0 = 0;
                      v3 = v748[0];
                      v46 = v758;
                      v48 = v761;
                      v667 = (DirectUI *)pcchLength;
                    }
                    for ( i = 0LL; i < *(_QWORD *)puResult; ++i )
                    {
                      LOBYTE(v666) = *((_BYTE *)v667 + i) ^ v666;
                    }
                    v722 = v795;
                    v757 = (ULONGLONG)v756;
                    v723 = v762;
                    v758 = v794;
                    if ( (unsigned __int8)v666 != *(_QWORD *)((char *)Src + *(_QWORD *)puResult) )
                    {
                      DirectUI::HFree(v667, (void *)v666);
                      goto LABEL_857;
                    }
                    v769 = 0;
                    ullAugend = (size_t)v667;
                    if ( puResult[0] >= 4 )
                    {
                      v768 = *(_DWORD *)v667;
                      v724 = RtlULongLongAdd((ULONGLONG)v667, 4uLL, &ullAugend);
                      v573 = v758;
                      v725 = v724;
                      v756 = (LPVOID)v757;
                      v796 = v726;
                      v762 = v727;
                      v795 = v728;
                      if ( v724 < 0 )
                      {
                        goto LABEL_899;
                      }
                      v725 = RtlUIntAdd(0, 4u, &v769);
                      v756 = (LPVOID)v757;
                      v796 = v667;
                      v762 = v723;
                      v795 = v722;
                      if ( v725 < 0 )
                      {
                        goto LABEL_899;
                      }
                      if ( puResult[0] - v769 < 4 )
                      {
                        v756 = (LPVOID)v757;
LABEL_897:
                        v795 = v722;
                        v762 = v723;
                        v796 = v667;
LABEL_898:
                        v725 = STATUS_DATA_ERROR;
                        goto LABEL_899;
                      }
                      uAddend[0] = *(_DWORD *)ullAugend;
                      v725 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                      v796 = v729;
                      v756 = (LPVOID)v757;
                      v762 = v730;
                      v795 = v731;
                      if ( v725 < 0 )
                      {
                        goto LABEL_899;
                      }
                      v725 = RtlUIntAdd(v769, 4u, &v769);
                      v796 = v667;
                      v756 = (LPVOID)v757;
                      v762 = v723;
                      v795 = v722;
                      if ( v725 < 0 )
                      {
                        goto LABEL_899;
                      }
                      if ( puResult[0] - v769 < uAddend[0] )
                      {
LABEL_896:
                        v756 = (LPVOID)v757;
                        goto LABEL_897;
                      }
                      v732 = RtlUIntAdd(v769, uAddend[0], &v769);
                      v573 = v758;
                      v725 = v732;
                      v756 = (LPVOID)v757;
                      v796 = v667;
                      v762 = v723;
                      v795 = v722;
                      if ( v732 < 0 )
                      {
                        goto LABEL_899;
                      }
                      pcchLength = uAddend[0];
                      if ( (unsigned __int64)v667 + puResult[0] >= uAddend[0] + ullAugend
                        && (unsigned __int64)v667 + puResult[0] - ullAugend - uAddend[0] < 8 )
                      {
                        v725 = 0;
                        v573 = v758;
                        v756 = (LPVOID)v757;
                        v764 = 0LL;
                        v754 = 0LL;
                        Src = 0LL;
                        Size = 0LL;
                        v755[0] = 0;
                        v796 = v667;
                        v762 = v723;
                        v795 = v722;
                        if ( !ullAugend )
                        {
                          goto LABEL_884;
                        }
                        v797 = ullAugend;
                        v725 = RtlULongLongAdd(ullAugend, pcchLength, &v754);
                        v796 = v734;
                        v756 = (LPVOID)v757;
                        v762 = v733;
                        v795 = v735;
                        if ( v725 >= 0 )
                        {
                          v796 = v734;
                          v736 = v754;
                          v762 = v733;
                          v737 = v797;
                          v795 = v735;
                          v738 = 4LL;
                          v756 = (LPVOID)v757;
                          while ( v737 < v736 )
                          {
                            v725 = RtlULongLongAdd(v737, v738, (ULONGLONG *)&Src);
                            if ( v725 < 0 )
                            {
                              goto LABEL_892;
                            }
                            if ( (unsigned __int64)Src > v740 )
                            {
                              goto LABEL_882;
                            }
                            v742 = *v739;
                            puResult[0] = 0;
                            v725 = RtlUIntAdd(v741, v742, puResult);
                            if ( v725 < 0 )
                            {
                              goto LABEL_899;
                            }
                            v725 = RtlULongLongAdd(v743, puResult[0], &Size);
                            if ( v725 < 0 )
                            {
                              goto LABEL_892;
                            }
                            v737 = Size;
                            if ( Size > v736 )
                            {
                              goto LABEL_882;
                            }
                            ++v755[0];
                          }
                          if ( v737 != v736 )
                          {
LABEL_882:
                            v725 = STATUS_INVALID_PARAMETER;
                            goto LABEL_899;
                          }
LABEL_884:
                          if ( uAddend[0] )
                          {
                            v744 = GetProcessHeap();
                            v745 = pcchLength;
                            v764 = (ULONGLONG)HeapAlloc(v744, 8u, pcchLength);
                            v746 = (void *)v764;
                            if ( !v764 )
                            {
                              v725 = STATUS_NO_MEMORY;
                              goto LABEL_892;
                            }
                            v725 = 0;
                          }
                          else
                          {
                            v745 = pcchLength;
                            v746 = 0LL;
                          }
                          if ( ullAugend )
                          {
                            memcpy_0(v746, (const void *)ullAugend, v745);
                          }
                          v785[1] = v764;
                          v785[0] = __PAIR64__(uAddend[0], v755[0]);
LABEL_892:
                          if ( v725 < 0 || v768 == LODWORD(v785[0]) )
                          {
                            goto LABEL_899;
                          }
                          goto LABEL_898;
                        }
LABEL_899:
                        v475 = v725 | 0x10000000;
LABEL_683:
                        if ( !v573 )
                        {
LABEL_685:
                          v575 = v795;
                          if ( v795 )
                          {
                            v576 = (void *)*((_QWORD *)v795 + 1);
                            if ( v576 )
                            {
                              v577 = GetProcessHeap();
                              HeapFree(v577, 0, v576);
                              v575[1] = 0LL;
                            }
                            v578 = (void *)v575[3];
                            if ( v578 )
                            {
                              v579 = GetProcessHeap();
                              HeapFree(v579, 0, v578);
                              v575[3] = 0LL;
                            }
                            v580 = (void *)v575[5];
                            if ( v580 )
                            {
                              v581 = GetProcessHeap();
                              HeapFree(v581, 0, v580);
                              v575[5] = 0LL;
                            }
                            v582 = GetProcessHeap();
                            HeapFree(v582, 0, v575);
                          }
                          v583 = v756;
                          if ( v756 )
                          {
                            v584 = GetProcessHeap();
                            HeapFree(v584, 0, v583);
                          }
                          v585 = (void *)dwBytes;
                          if ( dwBytes )
                          {
                            v586 = GetProcessHeap();
                            HeapFree(v586, 0, v585);
                          }
                          v587 = v762;
                          if ( v762 )
                          {
                            v588 = (void *)*((_QWORD *)v762 + 1);
                            if ( v588 )
                            {
                              v589 = GetProcessHeap();
                              HeapFree(v589, 0, v588);
                              v587[1] = 0LL;
                            }
                            v590 = (void *)v587[3];
                            if ( v590 )
                            {
                              v591 = GetProcessHeap();
                              HeapFree(v591, 0, v590);
                              v587[3] = 0LL;
                            }
                            v592 = (void *)v587[5];
                            if ( v592 )
                            {
                              v593 = GetProcessHeap();
                              HeapFree(v593, 0, v592);
                              v587[5] = 0LL;
                            }
                            v594 = GetProcessHeap();
                            HeapFree(v594, 0, v587);
                          }
                          v595 = v796;
                          if ( v796 )
                          {
                            v596 = GetProcessHeap();
                            HeapFree(v596, 0, v595);
                          }
                          if ( v475 >= 0 )
                          {
                            if ( LODWORD(v785[0]) )
                            {
                              v597 = (_DWORD *)v785[1];
                              if ( v785[1] )
                              {
                                v754 = v785[1];
                                if ( RtlULongLongAdd(v785[1], 4uLL, &v754) >= 0 )
                                {
                                  v600 = (int *)v754;
                                  if ( !*v597 )
                                  {
                                    v600 = 0LL;
                                  }
                                  if ( *v597 == (_DWORD)v599 && *v600 >= 0 && v597 && v598 > 1 )
                                  {
                                    for ( ullAugend = (size_t)v597; ; v597 = (_DWORD *)ullAugend )
                                    {
                                      v601 = RtlULongLongAdd((ULONGLONG)v597, v599, &ullAugend);
                                      if ( v602
                                        || v601 < 0
                                        || RtlULongLongAdd(ullAugend, (unsigned int)*v597, &ullAugend) < 0 )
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
                        v574 = GetProcessHeap();
                        HeapFree(v574, 0, v573);
                        goto LABEL_685;
                      }
                    }
                    v573 = v758;
                    goto LABEL_896;
                  }
                  v754 = v649[1];
                  if ( v754 )
                  {
                    v659 = GetProcessHeap();
                    HeapFree(v659, 0, (LPVOID)v754);
                    v649[1] = 0LL;
                  }
                  v754 = v649[3];
                  if ( v754 )
                  {
                    v660 = GetProcessHeap();
                    HeapFree(v660, 0, (LPVOID)v754);
                    v649[3] = 0LL;
                  }
                  v754 = v649[5];
                  if ( v754 )
                  {
                    v661 = GetProcessHeap();
                    HeapFree(v661, 0, (LPVOID)v754);
                    v649[5] = 0LL;
                  }
                  v662 = GetProcessHeap();
                  HeapFree(v662, 0, v649);
                  v762 = 0LL;
LABEL_828:
                  v650 = 0LL;
                  goto LABEL_829;
                }
                v542 = 0LL;
LABEL_643:
                v543 = v542;
                v757 = 0LL;
                goto LABEL_651;
              }
              goto LABEL_537;
            }
            v464 = (v772 + 7) & 0xFFFFFFF8;
            if ( v464 < v772 )
            {
              goto LABEL_537;
            }
            v772 = (v772 + 7) & 0xFFFFFFF8;
            v465 = v464;
            v466 = GetProcessHeap();
            v467 = HeapAlloc(v466, 8u, v465);
            Src = v467;
            if ( v467 )
            {
              *v467 = v770[0];
              ullAugend = (size_t)v467;
              v468 = RtlULongLongAdd((ULONGLONG)v467, 4uLL, &ullAugend);
              v754 = v470;
              v462 = v468;
              if ( v468 >= 0 )
              {
                v471 = ullAugend;
                *(_DWORD *)ullAugend = v770[1];
                v472 = RtlULongLongAdd(v471, v469, &ullAugend);
                v754 = v473;
                v462 = v472;
                if ( v472 >= 0 )
                {
                  *(_QWORD *)(v772 + v473 - 8) = pcchLength;
                  memcpy_0((void *)ullAugend, *(const void **)&v770[2], v770[1]);
                  v463 = v772;
                  v794 = Src;
                  v755[0] = v772;
LABEL_600:
                  v758 = v46;
                  v761 = v48;
                  goto LABEL_601;
                }
              }
              v474 = GetProcessHeap();
              HeapFree(v474, 0, (LPVOID)v754);
            }
            else
            {
              v462 = STATUS_NO_MEMORY;
            }
            v463 = 0;
            goto LABEL_600;
          }
          v378 = (size_t *)ullAugend;
          if ( !v376 )
          {
            v378 = 0LL;
          }
          if ( v376 != 8 )
          {
            goto LABEL_29;
          }
          pcchLength = *v378;
          if ( lpMem[1] )
          {
            v379 = lpMem[1];
            v380 = 0;
            ullAugend = (size_t)lpMem[1];
            while ( v380 < 2 )
            {
              v748[0] = RtlULongLongAdd((ULONGLONG)v379, v377, &ullAugend);
              v3 = v748[0];
              if ( (v748[0] & 0x80000000) != 0 )
              {
                goto LABEL_50;
              }
              v748[0] = RtlULongLongAdd(ullAugend, v381, &ullAugend);
              v3 = v748[0];
              if ( (v748[0] & 0x80000000) != 0 )
              {
                goto LABEL_50;
              }
              v379 = (LPVOID)ullAugend;
              v380 = v382 + 1;
            }
            v748[0] = RtlULongLongAdd((ULONGLONG)v379, v377, &ullAugend);
            v3 = v748[0];
            if ( (v748[0] & 0x80000000) != 0 )
            {
              goto LABEL_50;
            }
            v385 = (_DWORD *)ullAugend;
            if ( !v383 )
            {
              v385 = 0LL;
            }
            if ( v383 != (_DWORD)v384 )
            {
              goto LABEL_29;
            }
            LODWORD(v764) = *v385;
            if ( lpMem[1] )
            {
              v386 = lpMem[1];
              v387 = 0;
              ullAugend = (size_t)lpMem[1];
              while ( v387 < 3 )
              {
                v748[0] = RtlULongLongAdd((ULONGLONG)v386, v384, &ullAugend);
                v3 = v748[0];
                if ( (v748[0] & 0x80000000) != 0 )
                {
                  goto LABEL_50;
                }
                v748[0] = RtlULongLongAdd(ullAugend, v388, &ullAugend);
                v3 = v748[0];
                if ( (v748[0] & 0x80000000) != 0 )
                {
                  goto LABEL_50;
                }
                v386 = (LPVOID)ullAugend;
                v387 = v389 + 1;
              }
              v748[0] = RtlULongLongAdd((ULONGLONG)v386, 4uLL, &ullAugend);
              v3 = v748[0];
              if ( (v748[0] & 0x80000000) != 0 )
              {
                goto LABEL_50;
              }
              v392 = (void *)ullAugend;
              if ( !v391 )
              {
                v392 = 0LL;
              }
              Src = v392;
              if ( !lpMem[1] )
              {
                goto LABEL_48;
              }
              v393 = lpMem[1];
              v394 = 0;
              ullAugend = (size_t)lpMem[1];
              while ( v394 < (unsigned int)v390 )
              {
                v748[0] = RtlULongLongAdd((ULONGLONG)v393, 4uLL, &ullAugend);
                v3 = v748[0];
                if ( (v748[0] & 0x80000000) != 0 )
                {
                  goto LABEL_50;
                }
                v748[0] = RtlULongLongAdd(ullAugend, v395, &ullAugend);
                v3 = v748[0];
                if ( (v748[0] & 0x80000000) != 0 )
                {
                  goto LABEL_50;
                }
                v393 = (LPVOID)ullAugend;
                v394 = v396 + 1;
                v390 = 4LL;
              }
              v748[0] = RtlULongLongAdd((ULONGLONG)v393, v390, &ullAugend);
              v3 = v748[0];
              if ( (v748[0] & 0x80000000) != 0 )
              {
                goto LABEL_50;
              }
              v399 = (_DWORD *)ullAugend;
              if ( !v397 )
              {
                v399 = 0LL;
              }
              if ( v397 != v398 )
              {
                goto LABEL_29;
              }
              LODWORD(v797) = *v399;
              if ( lpMem[1] )
              {
                v400 = lpMem[1];
                v401 = 0;
                ullAugend = (size_t)lpMem[1];
                while ( v401 < 5 )
                {
                  v748[0] = RtlULongLongAdd((ULONGLONG)v400, 4uLL, &ullAugend);
                  v3 = v748[0];
                  if ( (v748[0] & 0x80000000) != 0 )
                  {
                    goto LABEL_50;
                  }
                  v748[0] = RtlULongLongAdd(ullAugend, v402, &ullAugend);
                  v3 = v748[0];
                  if ( (v748[0] & 0x80000000) != 0 )
                  {
                    goto LABEL_50;
                  }
                  v400 = (LPVOID)ullAugend;
                  v401 = v403 + 1;
                }
                v404 = RtlULongLongAdd((ULONGLONG)v400, 4uLL, &ullAugend);
                v748[0] = v404;
                v3 = v404;
                if ( v404 < 0 )
                {
                  v748[0] = v404;
                }
                else
                {
                  v407 = (int *)ullAugend;
                  if ( !v405 )
                  {
                    v407 = 0LL;
                  }
                  if ( v405 != 4 )
                  {
                    goto LABEL_29;
                  }
                  if ( v754 != pcchLength )
                  {
LABEL_454:
                    v3 = -1073425151;
                    goto LABEL_49;
                  }
                  v782 = *v407;
                  v779 = v764;
                  if ( (unsigned int)v797 > 4 || (unsigned int)v406 > 4 )
                  {
                    v3 = -2147024774;
                    goto LABEL_49;
                  }
                  memcpy_0(v789, Src, v406);
                  if ( uAddend[0] )
                  {
                    v3 = uAddend[0];
                    v748[0] = uAddend[0];
                  }
                }
                goto LABEL_50;
              }
            }
          }
LABEL_48:
          v3 = -1073741811;
          goto LABEL_49;
        }
LABEL_429:
        v352 = GetProcessHeap();
        HeapFree(v352, 0, v795);
        goto LABEL_430;
      }
      v112 = (unsigned __int8 *)v795;
      ullAugend = 0LL;
      if ( !v795 )
      {
        v3 = -805306355;
        goto LABEL_49;
      }
      if ( !v102 || (dwBytes = v102 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)dwBytes)) == 0LL) )
      {
        v3 = -805306367;
        v199 = 0LL;
        v748[0] = -805306367;
        goto LABEL_429;
      }
      v113 = 0LL;
      LOBYTE(v752) = 0;
      if ( puResult[0] )
      {
        v114 = 0;
        do
        {
          v114 ^= v112[v113++];
        }
        while ( v113 < puResult[0] );
        LOBYTE(v752) = v114;
      }
      v115 = (ULONGLONG)Src;
      v794 = (LPVOID)0xC81ECB17B1B54A58LL;
      v116 = -1;
      v796 = Src;
      LODWORD(uAugend) = 0;
      v117 = v112;
      v118 = 0;
      v119 = puResult[0] & 7;
      if ( (puResult[0] & 7) != 0 )
      {
        LODWORD(uAugend) = 0;
        v120 = 0;
        v121 = v769;
        v122 = 0;
        v123 = v748[1];
        do
        {
          v124 = *v117++;
          if ( v122 >= 4 )
          {
            v125 = (v124 << v121) | uAugend;
            LODWORD(uAugend) = v125;
          }
          else
          {
            v125 = uAugend;
            v120 |= v124 << (v121 - 32);
          }
          ++v122;
          v121 -= 8;
        }
        while ( (int)v122 < v119 );
        v748[0] = 0;
        v118 = v120 ^ 0xB17A307A;
        v126 = v125 ^ 0x42F6B18D;
        v127 = v120 ^ 0xB17A307A;
        v128 = v125 ^ 0x42F6B18D;
        v101 = 0LL;
        do
        {
          v748[1] = v123;
          LODWORD(uAugend) = v125;
          v764 = (ULONGLONG)v796 + 1;
          if ( (int)v748[0] >= 4 )
          {
            v128 = (v128 << 8) | HIBYTE(v128);
            v129 = v128;
          }
          else
          {
            v127 = (v127 << 8) | HIBYTE(v127);
            v129 = v127;
          }
          *(_BYTE *)v796 = v129;
          ++v748[0];
          v123 = v748[1];
          v796 = (LPVOID)v764;
          v125 = uAugend;
        }
        while ( (int)v748[0] < v119 );
        v115 = v764;
        v796 = (LPVOID)v764;
        v795 = v112;
        v758 = v7;
        v761 = v4;
        if ( (unsigned int)v119 > 4 )
        {
          v116 = v126 >> (8 * (8 - v119)) << (8 * (8 - v119));
          v115 = (ULONGLONG)v796;
LABEL_182:
          v130 = v120;
          goto LABEL_183;
        }
        v116 = 0;
        if ( (unsigned int)v119 >= 4 )
        {
          goto LABEL_182;
        }
        v130 = v120;
        v118 = v118 >> (8 * (4 - v119)) << (8 * (4 - v119));
        v115 = (ULONGLONG)v796;
      }
      else
      {
        v130 = 0;
      }
LABEL_183:
      v796 = (LPVOID)((unsigned __int64)puResult[0] >> 3);
      if ( v796 )
      {
        v131 = uAugend;
        v132 = (_BYTE *)(v115 + 7);
        v133 = (char *)v796;
        v134 = v117 + 2;
        v135 = WORD2(v794);
        LODWORD(v797) = 19032;
        v748[0] = WORD1(v794);
        LODWORD(v764) = HIWORD(v794);
        do
        {
          v136 = v134[1] | ((*v134 | ((*(v134 - 1) | (*(v134 - 2) << 8)) << 8)) << 8);
          v137 = v134[5] | ((v134[4] | ((v134[3] | (v134[2] << 8)) << 8)) << 8);
          v796 = v134 + 8;
          v138 = v137 ^ v116;
          v139 = v136 ^ HIDWORD(v794) ^ (v138 - 19032) ^ v118;
          v140 = (__ROR4__(v139, 7) + WORD1(v794) * __ROR4__(HIDWORD(v794) ^ v139, 15)) ^ v138;
          v141 = (v135 * __ROR4__(v140 - 1313519016, 9) - __ROR4__(v140, 10)) ^ v139;
          v142 = (__ROR4__(v141, 27) + HIWORD(v794) * __ROR4__(v135 ^ v141, 28)) ^ v140;
          v143 = (HIDWORD(v794) - (v142 ^ 0xB1B54A58)) ^ v141;
          v144 = (WORD1(v794) * (v143 - 19032) - (v143 >> 6)) ^ v142;
          v145 = (19032 * (v135 ^ __ROR4__(v144, 15))) ^ v143;
          v146 = (v135 * (HIWORD(v794) + __ROR4__(~v145, 3))) ^ v144;
          v147 = (v146 - HIDWORD(v794) - 19032) ^ v145;
          v148 = (v748[0] * (v764 ^ v147)) ^ __ROR4__(v147, 10) ^ v146;
          v149 = __ROR4__(v148, 3) ^ (v135 * __ROR4__(v148 ^ 0x4A58, 26)) ^ v147;
          v150 = (19032 * (__ROR4__(v149, 15) - HIWORD(v794))) ^ v148;
          v151 = (v150 >> 15) ^ (19032 * ((8 * (v150 - v135)) | ((v150 - v135) >> 29))) ^ (v150 >> 1) ^ (19032 * (HIWORD(v794) ^ v150)) ^ v149;
          v152 = (WORD1(v794) * (v151 - v135) - (v151 >> 13)) ^ v150;
          v153 = __ROR4__(v152, 11) ^ (v135 * __ROR4__(-1313519016 - v152, 9)) ^ v151;
          v154 = (v153 - HIWORD(v794) + 1313519016) ^ v152;
          v155 = (19032 * (v748[0] ^ v154) - __ROR4__(v154, 7)) ^ v153;
          v156 = (WORD1(v794) * __ROR4__(HIWORD(v794) ^ v155, 28) - __ROR4__(v155, 16)) ^ v154;
          v157 = (__ROR4__(v156, 4) + v135 * __ROR4__(-1313519016 - v156, 10)) ^ v155;
          v158 = __ROR4__(v157, 9) ^ (HIWORD(v794) * __ROR4__(v157 + 1313519016, 4)) ^ v156;
          v159 = (19032 * __ROR4__(v158 ^ HIDWORD(v794), 24) - __ROR4__(v158, 30)) ^ v157;
          v160 = (WORD1(v794) * __ROR4__(HIDWORD(v794) - v159, 11) - __ROR4__(v159, 12)) ^ v158;
          v161 = (v160 >> 8) ^ (v135 * (v160 ^ WORD1(v794))) ^ v159;
          v162 = v161 ^ v160;
          v118 = v130 ^ v161;
          v163 = HIDWORD(v794) ^ v162;
          *(v132 - 4) = v118;
          v164 = v131 ^ v163 ^ 0xB1B54A58;
          *v132 = v164;
          LODWORD(v797) = v164;
          v132 += 8;
          v130 = v136;
          v131 = v137;
          *(v132 - 13) = BYTE1(v118);
          v165 = (v164 >> 8) | (v164 << 24);
          *(v132 - 9) = BYTE1(v164);
          v134 = (unsigned __int8 *)v796;
          *(v132 - 14) = (unsigned __int16)(v118 >> 8) >> 8;
          *(v132 - 10) = (unsigned __int16)(v164 >> 8) >> 8;
          *(v132 - 15) = __ROR4__((((v118 >> 8) | (v118 << 24)) >> 8) | (((v118 >> 8) | (v118 << 24)) << 24), 8);
          v116 = v797;
          *(v132 - 11) = __ROR4__((v165 >> 8) | (v165 << 24), 8);
          --v133;
        }
        while ( v133 );
        v4 = v761;
        v0 = 0;
        v7 = v758;
        v101 = 0LL;
      }
      *(_QWORD *)((char *)Src + puResult[0]) = (unsigned __int8)v752;
      v166 = GetProcessHeap();
      v167 = HeapAlloc(v166, 8u, 0x30uLL);
      v761 = v167;
      v168 = 0LL;
      if ( v167 )
      {
        v168 = v167;
      }
      v796 = v168;
      v758 = 0LL;
      v169 = v167 == 0LL ? 0xC0000017 : 0;
      if ( v167 )
      {
        v170 = v796;
        *(_DWORD *)v796 = dwBytes;
        v171 = GetProcessHeap();
        v172 = HeapAlloc(v171, 8u, (unsigned int)dwBytes);
        if ( v172
          && (v170[1] = v172,
              memcpy_0(v172, Src, (unsigned int)dwBytes),
              v761 = v795,
              puResult[0] = v748[1],
              *((_DWORD *)v170 + 4) = 160,
              v173 = GetProcessHeap(),
              (v174 = HeapAlloc(v173, 8u, 0xA0uLL)) != 0LL) )
        {
          v170[3] = v174;
          v188 = (_OWORD *)v170[3];
          v795 = v761;
          v748[1] = puResult[0];
          *v188 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
          v188[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
          v188[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
          v188[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
          v188[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
          v188[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
          v188[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
          v188[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
          v188[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
          v188[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
          *((_DWORD *)v170 + 8) = 8;
          v189 = GetProcessHeap();
          v190 = HeapAlloc(v189, 8u, 8uLL);
          if ( v190 )
          {
            v170[5] = v190;
            v191 = (UINT *)v796;
            v169 = 0;
            **((_QWORD **)v796 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v180 = v191;
            goto LABEL_203;
          }
          v169 = -1073741801;
          v748[1] = puResult[0];
          v795 = v761;
        }
        else
        {
          v169 = -1073741801;
        }
      }
      v175 = v796;
      if ( v796 )
      {
        dwBytes = *((_QWORD *)v796 + 1);
        if ( dwBytes )
        {
          v176 = GetProcessHeap();
          HeapFree(v176, 0, (LPVOID)dwBytes);
          v175 = v796;
          *((_QWORD *)v796 + 1) = 0LL;
        }
        dwBytes = v175[3];
        if ( dwBytes )
        {
          v177 = GetProcessHeap();
          HeapFree(v177, 0, (LPVOID)dwBytes);
          v175 = v796;
          *((_QWORD *)v796 + 3) = 0LL;
        }
        dwBytes = v175[5];
        if ( dwBytes )
        {
          v178 = GetProcessHeap();
          HeapFree(v178, 0, (LPVOID)dwBytes);
          *((_QWORD *)v796 + 5) = 0LL;
        }
        v179 = GetProcessHeap();
        HeapFree(v179, 0, v796);
      }
      if ( v169 < 0 )
      {
LABEL_204:
        v758 = v7;
        v761 = v4;
        v794 = v101;
        v181 = GetProcessHeap();
        HeapFree(v181, 0, Src);
        v182 = ullAugend;
        if ( ullAugend )
        {
          Src = *(void **)(ullAugend + 8);
          if ( Src )
          {
            v183 = GetProcessHeap();
            HeapFree(v183, 0, Src);
            v182 = ullAugend;
            *(_QWORD *)(ullAugend + 8) = 0LL;
          }
          Src = *(void **)(v182 + 24);
          if ( Src )
          {
            v184 = GetProcessHeap();
            HeapFree(v184, 0, Src);
            v182 = ullAugend;
            *(_QWORD *)(ullAugend + 24) = 0LL;
          }
          Src = *(void **)(v182 + 40);
          if ( Src )
          {
            v185 = GetProcessHeap();
            HeapFree(v185, 0, Src);
            *(_QWORD *)(ullAugend + 40) = 0LL;
          }
          v186 = GetProcessHeap();
          HeapFree(v186, 0, (LPVOID)ullAugend);
          v187 = v795;
          v794 = v101;
          v761 = v4;
          v758 = v7;
        }
        else
        {
          v187 = v795;
        }
        v3 = v169 | 0x10000000;
        dwBytes = (SIZE_T)v187;
        v748[0] = v3;
        v796 = v101;
        if ( v3 < 0 )
        {
          goto LABEL_288;
        }
        v192 = *v101;
        v784 = 0;
        LODWORD(uAugend) = 4;
        v194 = RtlUIntAdd(4u, v192, (UINT *)&uAugend);
        if ( v194 >= 0 )
        {
          v194 = RtlUIntAdd(uAugend, v193, (UINT *)&uAugend);
          if ( v194 >= 0 )
          {
            v194 = RtlUIntAdd(uAugend, v101[4], (UINT *)&uAugend);
            if ( v194 >= 0 )
            {
              v194 = RtlUIntAdd(uAugend, v195, (UINT *)&uAugend);
              if ( v194 >= 0 )
              {
                v194 = RtlUIntAdd(uAugend, v101[8], (UINT *)&uAugend);
                if ( v194 >= 0 )
                {
                  v784 = uAugend;
                  v196 = uAugend;
                  v197 = GetProcessHeap();
                  v198 = HeapAlloc(v197, 8u, v196);
                  v199 = (unsigned int *)v794;
                  Src = v198;
                  if ( !v198 )
                  {
                    v213 = STATUS_NO_MEMORY;
                    goto LABEL_242;
                  }
                  *v198 = *(_DWORD *)v794;
                  v764 = (ULONGLONG)v198;
                  v200 = RtlULongLongAdd((ULONGLONG)v198, 4uLL, &v764);
                  ullAugend = v201;
                  v194 = v200;
                  if ( v200 < 0 )
                  {
                    goto LABEL_235;
                  }
                  memcpy_0((void *)v764, *((const void **)v199 + 1), *v199);
                  v194 = RtlULongLongAdd(v764, *v199, &v764);
                  v201 = (size_t)Src;
                  ullAugend = (size_t)Src;
                  if ( v194 < 0 )
                  {
                    goto LABEL_235;
                  }
                  v202 = v764;
                  *(_DWORD *)v764 = v199[4];
                  v203 = RtlULongLongAdd(v202, 4uLL, &v764);
                  v201 = v204;
                  v194 = v203;
                  ullAugend = v204;
                  if ( v203 < 0 )
                  {
                    goto LABEL_235;
                  }
                  memcpy_0((void *)v764, *((const void **)v199 + 3), v199[4]);
                  v194 = RtlULongLongAdd(v764, v199[4], &v764);
                  v201 = (size_t)Src;
                  ullAugend = (size_t)Src;
                  if ( v194 < 0 )
                  {
                    goto LABEL_235;
                  }
                  v205 = v764;
                  *(_DWORD *)v764 = v199[8];
                  v206 = RtlULongLongAdd(v205, 4uLL, &v764);
                  v201 = v207;
                  v194 = v206;
                  ullAugend = v207;
                  if ( v206 < 0
                    || (memcpy_0((void *)v764, *((const void **)v199 + 5), v199[8]),
                        v194 = RtlULongLongAdd(v764, v199[8], &v764),
                        ullAugend = (size_t)Src,
                        v201 = (size_t)Src,
                        v194 < 0) )
                  {
LABEL_235:
                    if ( v201 )
                    {
                      v208 = GetProcessHeap();
                      HeapFree(v208, 0, (LPVOID)ullAugend);
                    }
                  }
                  else
                  {
                    v756 = Src;
                    v755[0] = v784;
                  }
                }
              }
            }
          }
        }
        v3 = v194 | 0x10000000;
        v748[0] = v3;
        if ( v3 < 0 )
        {
          goto LABEL_288;
        }
        v777 = 8;
        v209 = RtlUIntAdd(8u, v748[1], &v777);
        v3 = v209 | 0x10000000;
        v748[0] = v209 | 0x10000000;
        if ( v209 < 0 )
        {
          goto LABEL_288;
        }
        v212 = (v777 + 7) & 0xFFFFFFF8;
        if ( v212 < v777 )
        {
          v3 = -1073741675;
LABEL_287:
          v748[0] = v3;
          goto LABEL_288;
        }
        v199 = (unsigned int *)v796;
        v783 = (v777 + 7) & 0xFFFFFFF8;
        v756 = v210;
        v795 = v211;
        v748[0] = RtlUIntAdd(v212, 8u, &v783);
        v3 = v748[0];
        if ( (v748[0] & 0x80000000) != 0 )
        {
          goto LABEL_428;
        }
        v216 = v215;
        v795 = v215;
        v756 = v214;
        if ( !*(_QWORD *)&v763[2] )
        {
          v3 = -1073741811;
          goto LABEL_357;
        }
        v794 = v199;
        v756 = v214;
        if ( v763[0] <= 1 )
        {
          v3 = -1073741811;
          v795 = v215;
          goto LABEL_287;
        }
        v217 = *(unsigned int **)&v763[2];
        v218 = 0;
        ullAugend = *(_QWORD *)&v763[2];
        v761 = v4;
        v758 = v7;
        v795 = v216;
        while ( !v218 )
        {
          v219 = *v217;
          v748[0] = RtlULongLongAdd((ULONGLONG)v217, 4uLL, &ullAugend);
          v3 = v748[0];
          if ( (v748[0] & 0x80000000) != 0 )
          {
            goto LABEL_288;
          }
          v748[0] = RtlULongLongAdd(ullAugend, v219, &ullAugend);
          v3 = v748[0];
          if ( (v748[0] & 0x80000000) != 0 )
          {
            goto LABEL_288;
          }
          v217 = (unsigned int *)ullAugend;
          v218 = v220 + 1;
        }
        LODWORD(v764) = *v217;
        v748[0] = RtlULongLongAdd((ULONGLONG)v217, 4uLL, &ullAugend);
        v3 = v748[0];
        if ( (v748[0] & 0x80000000) != 0 )
        {
          goto LABEL_288;
        }
        v756 = v221;
        if ( !*(_QWORD *)&v763[2] || (v756 = v221, v763[0] <= 2) )
        {
          v3 = -1073741811;
          goto LABEL_287;
        }
        v222 = *(unsigned int **)&v763[2];
        v223 = 0;
        ullAugend = *(_QWORD *)&v763[2];
        while ( v223 < 2 )
        {
          v224 = *v222;
          v748[0] = RtlULongLongAdd((ULONGLONG)v222, 4uLL, &ullAugend);
          v3 = v748[0];
          if ( (v748[0] & 0x80000000) != 0 )
          {
            goto LABEL_288;
          }
          v748[0] = RtlULongLongAdd(ullAugend, v224, &ullAugend);
          v3 = v748[0];
          if ( (v748[0] & 0x80000000) != 0 )
          {
            goto LABEL_288;
          }
          v222 = (unsigned int *)ullAugend;
          v223 = v225 + 1;
        }
        v748[0] = RtlULongLongAdd((ULONGLONG)v222, 4uLL, &ullAugend);
        v3 = v748[0];
        if ( (v748[0] & 0x80000000) != 0 )
        {
          goto LABEL_288;
        }
        v756 = v226;
        LODWORD(uAugend) = 4;
        v748[0] = RtlUIntAdd(4u, v783, (UINT *)&uAugend);
        v3 = v748[0];
        if ( (v748[0] & 0x80000000) != 0 )
        {
          goto LABEL_269;
        }
        v748[0] = RtlUIntAdd(uAugend, 4u, (UINT *)&uAugend);
        v3 = v748[0];
        if ( (v748[0] & 0x80000000) != 0
          || (v748[0] = RtlUIntAdd(uAugend, v764, (UINT *)&uAugend), v3 = v748[0], (v748[0] & 0x80000000) != 0)
          || (v748[0] = RtlUIntAdd(uAugend, 4u, (UINT *)&uAugend), v3 = v748[0], (v748[0] & 0x80000000) != 0)
          || (v748[0] = RtlUIntAdd(uAugend, v229, (UINT *)&uAugend), v3 = v748[0], (v748[0] & 0x80000000) != 0) )
        {
LABEL_269:
          if ( v3 < 0 )
          {
LABEL_288:
            v199 = (unsigned int *)v794;
            goto LABEL_428;
          }
        }
        else
        {
          v228 = uAugend;
        }
        v756 = v227;
        if ( v228 > 0x400000 )
        {
          v3 = -2147418113;
          goto LABEL_287;
        }
        uAddend[0] = v228;
        v230 = v228;
        v231 = GetProcessHeap();
        v232 = HeapAlloc(v231, 8u, v230);
        v233 = 0LL;
        if ( v232 )
        {
          v233 = (size_t)v232;
        }
        pcchLength = v233;
        v3 = v232 != 0LL ? 0x10000000 : -805306345;
        v748[0] = v3;
        if ( !v232 )
        {
          goto LABEL_288;
        }
        phModule = 0LL;
        v792 = 0LL;
        v793 = 0LL;
        if ( !v756 || !v233 )
        {
          v3 = -2147024809;
          goto LABEL_287;
        }
        LODWORD(v793) = v755[0];
        *(_QWORD *)((char *)&v793 + 4) = uAddend[0];
        *(_QWORD *)&v792 = v756;
        *((_QWORD *)&v792 + 1) = v233;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
          && (v235 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
        {
          v236 = v235(134LL, &v792);
          v3 = v236 | 0x10000000;
          v748[0] = v236 | 0x10000000;
          if ( v236 >= 0 )
          {
            v237 = DWORD1(v793);
            goto LABEL_294;
          }
        }
        else
        {
          v234 = GetLastError();
          v748[0] = v234;
          v3 = v234;
          if ( v234 > 0 )
          {
            v3 = (unsigned __int16)v234 | 0x80070000;
            v748[0] = v3;
          }
          if ( v3 >= 0 )
          {
            v3 = -2147467259;
            v748[0] = -2147467259;
          }
        }
        if ( v3 == -805306333 )
        {
          v3 = -2147024774;
          goto LABEL_287;
        }
        if ( v3 < 0 )
        {
          goto LABEL_288;
        }
        v237 = uAddend[0];
LABEL_294:
        *(_QWORD *)v755 = pcchLength;
        ullAugend = 0LL;
        v748[1] = 0;
        if ( v237 < 4 )
        {
LABEL_295:
          v3 = -805306306;
          goto LABEL_287;
        }
        v238 = (void *)*(unsigned int *)pcchLength;
        LODWORD(v764) = *(_DWORD *)pcchLength;
        v239 = RtlULongLongAdd(pcchLength, 4uLL, (ULONGLONG *)v755);
        if ( v239 < 0 )
        {
          goto LABEL_352;
        }
        v239 = RtlUIntAdd(0, 4u, &v748[1]);
        if ( v239 < 0 )
        {
          goto LABEL_352;
        }
        if ( v240 - v748[1] < (unsigned int)v238 )
        {
          goto LABEL_295;
        }
        uAugend = *(_QWORD *)v755;
        Src = v238;
        v239 = RtlULongLongAdd(*(ULONGLONG *)v755, (unsigned int)v238, (ULONGLONG *)v755);
        if ( v239 < 0 )
        {
          goto LABEL_352;
        }
        v239 = RtlUIntAdd(v748[1], (UINT)v238, &v748[1]);
        if ( v239 < 0 )
        {
          goto LABEL_352;
        }
        if ( v241 - v748[1] < 4 )
        {
          goto LABEL_295;
        }
        LODWORD(v797) = **(_DWORD **)v755;
        v239 = RtlULongLongAdd(*(ULONGLONG *)v755, 4uLL, (ULONGLONG *)v755);
        if ( v239 < 0 )
        {
          goto LABEL_352;
        }
        v239 = RtlUIntAdd(v748[1], 4u, &v748[1]);
        if ( v239 < 0 )
        {
          goto LABEL_352;
        }
        if ( v242 - v748[1] < (unsigned int)v243 )
        {
          goto LABEL_295;
        }
        *(_QWORD *)puResult = *(_QWORD *)v755;
        dwBytes = v243;
        v239 = RtlULongLongAdd(*(ULONGLONG *)v755, (unsigned int)v243, (ULONGLONG *)v755);
        if ( v239 < 0 )
        {
          goto LABEL_352;
        }
        v239 = RtlUIntAdd(v748[1], v244, &v748[1]);
        if ( v239 < 0 )
        {
          goto LABEL_352;
        }
        if ( v245 - v748[1] < 4 )
        {
          goto LABEL_295;
        }
        uAddend[0] = **(_DWORD **)v755;
        v239 = RtlULongLongAdd(*(ULONGLONG *)v755, 4uLL, (ULONGLONG *)v755);
        if ( v239 < 0 )
        {
          goto LABEL_352;
        }
        v239 = RtlUIntAdd(v748[1], 4u, &v748[1]);
        if ( v239 < 0 )
        {
          goto LABEL_352;
        }
        if ( v246 - v748[1] < v247 )
        {
          goto LABEL_295;
        }
        v239 = RtlUIntAdd(v748[1], v247, &v748[1]);
        if ( v239 < 0 )
        {
LABEL_352:
          v199 = (unsigned int *)v794;
          goto LABEL_353;
        }
        if ( v248 != v748[1] || (unsigned int)(v249 + v250 + (_DWORD)v238) + 12LL != v248 )
        {
          goto LABEL_295;
        }
        v251 = GetProcessHeap();
        v252 = HeapAlloc(v251, 8u, 0x30uLL);
        v253 = 0LL;
        if ( v252 )
        {
          v253 = v252;
        }
        v796 = v253;
        v762 = 0LL;
        v239 = v252 == 0LL ? 0xC0000017 : 0;
        if ( !v252 )
        {
          goto LABEL_320;
        }
        v254 = (const void *)uAugend;
        if ( uAugend )
        {
          *v253 = v764;
          v255 = GetProcessHeap();
          v256 = HeapAlloc(v255, 8u, (SIZE_T)Src);
          if ( !v256 )
          {
            v239 = STATUS_NO_MEMORY;
LABEL_320:
            v199 = (unsigned int *)v794;
LABEL_321:
            v257 = v796;
            if ( v796 )
            {
              Src = (void *)*((_QWORD *)v796 + 1);
              if ( Src )
              {
                v258 = GetProcessHeap();
                HeapFree(v258, 0, Src);
                v257 = v796;
                *((_QWORD *)v796 + 1) = 0LL;
              }
              Src = (void *)*((_QWORD *)v257 + 3);
              if ( Src )
              {
                v259 = GetProcessHeap();
                HeapFree(v259, 0, Src);
                v257 = v796;
                *((_QWORD *)v796 + 3) = 0LL;
              }
              Src = (void *)*((_QWORD *)v257 + 5);
              if ( Src )
              {
                v260 = GetProcessHeap();
                HeapFree(v260, 0, Src);
                *((_QWORD *)v796 + 5) = 0LL;
              }
              v261 = GetProcessHeap();
              HeapFree(v261, 0, v796);
            }
            v262 = 0LL;
            goto LABEL_330;
          }
          *((_QWORD *)v796 + 1) = v256;
          v239 = 0;
          memcpy_0(v256, v254, (size_t)Src);
          v199 = (unsigned int *)v794;
          v253 = v796;
          v761 = v4;
          v758 = v7;
        }
        else
        {
          v199 = (unsigned int *)v794;
          *v253 = 0;
          *((_QWORD *)v253 + 1) = 0LL;
        }
        if ( *(_QWORD *)puResult )
        {
          v253[4] = v797;
          v264 = GetProcessHeap();
          v265 = HeapAlloc(v264, 8u, dwBytes);
          if ( !v265 )
          {
LABEL_340:
            v239 = STATUS_NO_MEMORY;
            goto LABEL_321;
          }
          *((_QWORD *)v796 + 3) = v265;
          v239 = 0;
          memcpy_0(v265, *(const void **)puResult, dwBytes);
          v253 = v796;
          v794 = v199;
          v761 = v4;
          v758 = v7;
        }
        else
        {
          v253[4] = 0;
          *((_QWORD *)v253 + 3) = 0LL;
        }
        if ( *(_QWORD *)v755 )
        {
          v266 = (void *)uAddend[0];
          v253[8] = uAddend[0];
          v267 = (unsigned int)v266;
          Src = v266;
          v268 = GetProcessHeap();
          v269 = HeapAlloc(v268, 8u, v267);
          if ( !v269 )
          {
            goto LABEL_340;
          }
          *((_QWORD *)v796 + 5) = v269;
          v239 = 0;
          memcpy_0(v269, *(const void **)v755, (size_t)Src);
          v253 = v796;
          v794 = v199;
          v761 = v4;
          v758 = v7;
        }
        else
        {
          v253[8] = 0;
          *((_QWORD *)v253 + 5) = 0LL;
        }
        v262 = (void **)v253;
        ullAugend = (size_t)v253;
LABEL_330:
        if ( v239 >= 0 )
        {
          v263 = v262;
          v762 = v262;
          goto LABEL_354;
        }
        v762 = 0LL;
        v263 = 0LL;
        if ( !v262 )
        {
LABEL_354:
          v3 = v239 | 0x10000000;
          v748[0] = v3;
          if ( v3 < 0 )
          {
            goto LABEL_428;
          }
          if ( !v263 || (*(_QWORD *)puResult = v263[1]) == 0LL || !*(_DWORD *)v263 )
          {
            v3 = -805306355;
            goto LABEL_357;
          }
          v797 = *(unsigned int *)v263 - 8LL;
          v274 = v797;
          v275 = (char *)DirectUI::HAlloc((DirectUI *)v797);
          dwBytes = (SIZE_T)v275;
          v277 = (DirectUI *)v275;
          if ( !v275 )
          {
            goto LABEL_386;
          }
          v278 = *(DirectUI **)puResult;
          v796 = (LPVOID)0x7F1137FAB69605ELL;
          LOBYTE(v276) = 0;
          LOBYTE(v752) = 0;
          ullAugend = *(_QWORD *)puResult;
          Src = v275;
          LODWORD(uAugend) = 0;
          v279 = v274 & 7;
          if ( (v274 & 7) != 0 )
          {
            v280 = 0;
            uAddend[0] = 0;
            v281 = v769;
            v282 = 0;
            v283 = v795;
            v284 = v762;
            while ( 1 )
            {
              v285 = *(unsigned __int8 *)v278;
              v278 = (DirectUI *)((char *)v278 + 1);
              if ( v280 >= 4 )
              {
                v286 = uAugend;
                v282 |= v285 << v281;
              }
              else
              {
                v286 = (v285 << (v281 - 32)) | uAugend;
                LODWORD(uAugend) = v286;
              }
              v281 -= 8;
              v287 = uAddend[0] + 1;
              uAddend[0] = v287;
              if ( v287 >= v279 )
              {
                break;
              }
              v280 = v287;
            }
            v288 = uAugend;
            v289 = v286 ^ 0x92F65A5;
            ullAugend = (size_t)v278;
            v276 = v282;
            v290 = (size_t)v278;
            v291 = v282;
            v277 = (DirectUI *)dwBytes;
            v292 = v291 ^ 0x699A899C;
            v755[0] = v292;
            uAddend[0] = 0;
            v293 = v286 ^ 0x92F65A5;
            do
            {
              v795 = v283;
              ullAugend = (size_t)Src + 1;
              if ( (int)uAddend[0] >= 4 )
              {
                v294 = (v755[0] << 8) | HIBYTE(v755[0]);
                v755[0] = v294;
              }
              else
              {
                v293 = (v293 << 8) | HIBYTE(v293);
                LOBYTE(v294) = v293;
              }
              *(_BYTE *)Src = v294;
              ++uAddend[0];
              v283 = v795;
              Src = (void *)ullAugend;
            }
            while ( (int)uAddend[0] < v279 );
            v748[1] = v276;
            v275 = (char *)ullAugend;
            LOBYTE(v276) = v752;
            v0 = 0;
            LODWORD(uAugend) = v288;
            ullAugend = v290;
            v762 = v284;
            v794 = v199;
            v758 = v7;
            v761 = v4;
            if ( (unsigned int)v279 <= 4 )
            {
              uAddend[0] = 0;
              if ( (unsigned int)v279 < 4 )
              {
                v289 = v289 >> (8 * (4 - v279)) << (8 * (4 - v279));
              }
            }
            else
            {
              uAddend[0] = v292 >> (8 * (8 - v279)) << (8 * (8 - v279));
            }
          }
          else
          {
            v748[1] = -1;
            v289 = 0;
            uAddend[0] = 0;
          }
          Src = (void *)(v797 >> 3);
          if ( v797 >> 3 )
          {
            v295 = HIDWORD(v796);
            v296 = v275 + 7;
            v297 = uAddend[0];
            LODWORD(v276) = uAugend;
            v298 = v748[1];
            v299 = (char *)Src;
            v755[0] = 24670;
            v300 = WORD2(v796);
            v301 = (unsigned __int8 *)(ullAugend + 2);
            LODWORD(v764) = WORD2(v796);
            do
            {
              v302 = v301[1] | ((*v301 | ((*(v301 - 1) | (*(v301 - 2) << 8)) << 8)) << 8);
              v303 = v302 ^ v289;
              v304 = v301[4] | ((v301[3] | (v301[2] << 8)) << 8);
              v305 = v301[5];
              Src = v301 + 8;
              v306 = v305 | (v304 << 8);
              v307 = v303 ^ v306 ^ v297 ^ v295 ^ 0xAB69605E;
              v308 = (__ROR4__(v307, 22) + v300 * __ROR4__(v307 + 1419157410, 27)) ^ v303;
              v309 = (WORD1(v796) * __ROR4__(v308 + v295, 9) - __ROR4__(v308, 30)) ^ v307;
              v310 = (v755[0] * (v309 - v300) - (v309 >> 13)) ^ v308;
              v311 = (HIWORD(v796) * __ROR4__(WORD1(v796) ^ v310, 26) - __ROR4__(v310, 30)) ^ v309;
              v312 = (v295 - (v311 ^ 0xAB69605E)) ^ v310;
              v313 = (WORD1(v796) * (v300 ^ v312)) ^ __ROR4__(v312, 6) ^ v311;
              v314 = (__ROR4__(v313, 30) + v755[0] * __ROR4__(v313 + v295, 15)) ^ v312;
              v315 = (HIWORD(v796) * __ROR4__(v314 + 1419157410, 14) - __ROR4__(v314, 24)) ^ v313;
              v316 = __ROR4__(v315, 10) ^ (v300 * __ROR4__(v315 ^ 0xAB69605E, 12)) ^ v314;
              v317 = (v316 >> 10) ^ (WORD1(v796) * (v316 ^ HIWORD(v796))) ^ v315;
              v318 = (HIWORD(v796) * (v755[0] + __ROR4__(~v317, 5))) ^ v316;
              v319 = v317 ^ (v318 - HIWORD(v796)) ^ 0xAB69605E;
              v320 = ((v319 >> 2) + v300 * __ROR4__(v319 ^ HIWORD(v796), 30)) ^ v318;
              v321 = (__ROR4__(v320, 25) + WORD1(v796) * __ROR4__(v320 - v295, 6)) ^ v319;
              v322 = (v755[0] * (v300 ^ v321) + __ROR4__(v321, 9)) ^ v320;
              v323 = (__ROR4__(v322, 25) + HIWORD(v796) * __ROR4__(WORD1(v796) ^ v322, 27)) ^ v321;
              v324 = v295 ^ v322 ^ v323 ^ 0xAB69605E;
              v325 = (v300 * (__ROR4__(v324, 3) - WORD1(v796))) ^ v323;
              v326 = (v755[0] * __ROR4__(v325 - v295, 1) - __ROR4__(v325, 6)) ^ v324;
              v327 = (__ROR4__(v326, 18) + HIWORD(v796) * __ROR4__(v326 - 1419157410, 29)) ^ v325;
              v328 = (v300 * __ROR4__(v327 - 1419157410, 17) - __ROR4__(v327, 14)) ^ v326;
              v329 = (v328 >> 3) ^ (WORD1(v796) * (v755[0] ^ v328)) ^ v327;
              v330 = __ROR4__(v329, 30);
              v331 = __ROR4__(v295 ^ v329, 28);
              v297 = v298 ^ v329;
              v298 = v306;
              v289 = v276 ^ v328 ^ v330 ^ (v755[0] * v331);
              *(v296 - 4) = v289;
              *v296 = v297;
              v296 += 8;
              v276 = v302;
              *(v296 - 13) = BYTE1(v289);
              *(v296 - 9) = BYTE1(v297);
              v301 = (unsigned __int8 *)Src;
              *(v296 - 14) = (unsigned __int16)(v289 >> 8) >> 8;
              *(v296 - 10) = (unsigned __int16)(v297 >> 8) >> 8;
              *(v296 - 15) = __ROR4__((((v289 >> 8) | (v289 << 24)) >> 8) | (((v289 >> 8) | (v289 << 24)) << 24), 8);
              v300 = v764;
              *(v296 - 11) = __ROR4__((((v297 >> 8) | (v297 << 24)) >> 8) | (((v297 >> 8) | (v297 << 24)) << 24), 8);
              --v299;
            }
            while ( v299 );
            LOBYTE(v276) = v752;
            v4 = v761;
            v0 = 0;
            v7 = v758;
            v199 = (unsigned int *)v794;
            v277 = (DirectUI *)dwBytes;
          }
          for ( j = 0LL; j < v797; ++j )
          {
            LOBYTE(v276) = *((_BYTE *)v277 + j) ^ v276;
          }
          v796 = v756;
          v333 = v762;
          v758 = v795;
          if ( (unsigned __int8)v276 != *(_QWORD *)(v797 + *(_QWORD *)puResult) )
          {
            DirectUI::HFree(v277, (void *)v276);
LABEL_386:
            v3 = -805306367;
            v757 = 0LL;
            v748[0] = -805306367;
            goto LABEL_428;
          }
          LODWORD(uAugend) = 0;
          ullAugend = (size_t)v277;
          if ( (unsigned int)v797 < 4 )
          {
            v795 = v758;
            v756 = v796;
LABEL_424:
            v762 = v333;
            v757 = (ULONGLONG)v277;
LABEL_425:
            v213 = STATUS_DATA_ERROR;
            goto LABEL_242;
          }
          LODWORD(v764) = *(_DWORD *)v277;
          v213 = RtlULongLongAdd((ULONGLONG)v277, 4uLL, &ullAugend);
          v795 = v758;
          v757 = v334;
          v762 = v335;
          v756 = v796;
          if ( v213 < 0 )
          {
            goto LABEL_242;
          }
          v213 = RtlUIntAdd(0, 4u, (UINT *)&uAugend);
          v756 = v796;
          v757 = (ULONGLONG)v277;
          v762 = v333;
          v795 = v758;
          if ( v213 < 0 )
          {
            goto LABEL_242;
          }
          if ( (unsigned int)(v797 - uAugend) < 4 )
          {
            v795 = v758;
LABEL_423:
            v756 = v796;
            goto LABEL_424;
          }
          v748[1] = *(_DWORD *)ullAugend;
          v213 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
          v757 = v336;
          v795 = v758;
          v756 = v796;
          v762 = v337;
          if ( v213 < 0 )
          {
            goto LABEL_242;
          }
          v213 = RtlUIntAdd(uAugend, 4u, (UINT *)&uAugend);
          v757 = (ULONGLONG)v277;
          v795 = v758;
          v756 = v796;
          v762 = v333;
          if ( v213 < 0 )
          {
            goto LABEL_242;
          }
          if ( (unsigned int)(v797 - uAugend) < v748[1] )
          {
            goto LABEL_422;
          }
          v213 = RtlUIntAdd(uAugend, v748[1], (UINT *)&uAugend);
          v757 = (ULONGLONG)v277;
          v199 = v338;
          v795 = v758;
          v756 = v796;
          v762 = v333;
          if ( v213 < 0 )
          {
            goto LABEL_242;
          }
          if ( (unsigned __int64)v277 + (unsigned int)v797 < v748[1] + ullAugend
            || (unsigned __int64)v277 + (unsigned int)v797 - ullAugend - v748[1] >= 8 )
          {
LABEL_422:
            v199 = v338;
            v795 = v758;
            goto LABEL_423;
          }
          v213 = 0;
          v795 = v758;
          v199 = v338;
          v756 = v796;
          *(_QWORD *)puResult = 0LL;
          Src = 0LL;
          dwBytes = 0LL;
          v797 = 0LL;
          uAddend[0] = 0;
          v757 = (ULONGLONG)v277;
          v762 = v333;
          if ( !ullAugend )
          {
            goto LABEL_411;
          }
          *(_QWORD *)v755 = ullAugend;
          v213 = RtlULongLongAdd(ullAugend, v748[1], (ULONGLONG *)&Src);
          v757 = v339;
          v762 = v340;
          v795 = v758;
          v756 = v796;
          if ( v213 >= 0 )
          {
            v757 = v339;
            v341 = 4LL;
            v342 = *(_QWORD *)v755;
            v762 = v340;
            v343 = Src;
            v795 = v758;
            v756 = v796;
            while ( v342 < (unsigned __int64)v343 )
            {
              v213 = RtlULongLongAdd(v342, v341, &dwBytes);
              if ( v213 < 0 )
              {
                goto LABEL_419;
              }
              if ( dwBytes > v345 )
              {
                goto LABEL_409;
              }
              v347 = *v344;
              v755[0] = 0;
              v213 = RtlUIntAdd(v346, v347, v755);
              if ( v213 < 0 )
              {
                goto LABEL_242;
              }
              v213 = RtlULongLongAdd(v348, v755[0], &v797);
              if ( v213 < 0 )
              {
                goto LABEL_419;
              }
              v342 = v797;
              if ( v797 > (unsigned __int64)v343 )
              {
                goto LABEL_409;
              }
              ++uAddend[0];
            }
            if ( (void *)v342 != v343 )
            {
LABEL_409:
              v213 = STATUS_INVALID_PARAMETER;
              goto LABEL_242;
            }
LABEL_411:
            v349 = v748[1];
            if ( v748[1] )
            {
              v350 = GetProcessHeap();
              *(_QWORD *)puResult = HeapAlloc(v350, 8u, v748[1]);
              v351 = *(DirectUI **)puResult;
              if ( !*(_QWORD *)puResult )
              {
                v213 = STATUS_NO_MEMORY;
                goto LABEL_419;
              }
              v349 = v748[1];
              v213 = 0;
            }
            else
            {
              v351 = 0LL;
            }
            if ( ullAugend )
            {
              memcpy_0(v351, (const void *)ullAugend, v349);
            }
            lpMem[1] = *(LPVOID *)puResult;
            lpMem[0] = (LPVOID)__PAIR64__(v748[1], uAddend[0]);
LABEL_419:
            if ( v213 < 0 || (_DWORD)v764 == LODWORD(lpMem[0]) )
            {
              goto LABEL_242;
            }
            goto LABEL_425;
          }
LABEL_242:
          v3 = v213 | 0x10000000;
LABEL_357:
          v748[0] = v3;
          goto LABEL_428;
        }
        Src = v262[1];
        if ( Src )
        {
          v270 = GetProcessHeap();
          HeapFree(v270, 0, Src);
          v262 = (void **)ullAugend;
          *(_QWORD *)(ullAugend + 8) = 0LL;
        }
        Src = v262[3];
        if ( Src )
        {
          v271 = GetProcessHeap();
          HeapFree(v271, 0, Src);
          v262 = (void **)ullAugend;
          *(_QWORD *)(ullAugend + 24) = 0LL;
        }
        Src = v262[5];
        if ( Src )
        {
          v272 = GetProcessHeap();
          HeapFree(v272, 0, Src);
          *(_QWORD *)(ullAugend + 40) = 0LL;
        }
        v273 = GetProcessHeap();
        HeapFree(v273, 0, (LPVOID)ullAugend);
        v762 = 0LL;
LABEL_353:
        v263 = 0LL;
        goto LABEL_354;
      }
      v180 = 0LL;
LABEL_203:
      v101 = v180;
      ullAugend = 0LL;
      goto LABEL_204;
    }
    v104 = (v773 + 7) & 0xFFFFFFF8;
    if ( v104 < v773 )
    {
      v3 = -805306219;
      goto LABEL_49;
    }
    v773 = (v773 + 7) & 0xFFFFFFF8;
    v105 = v104;
    v106 = GetProcessHeap();
    v107 = (char *)HeapAlloc(v106, 8u, v105);
    v108 = v107;
    if ( v107 )
    {
      *(_DWORD *)v107 = v763[0];
      ullAugend = (size_t)v107;
      v103 = RtlULongLongAdd((ULONGLONG)v107, 4uLL, &ullAugend);
      if ( v103 >= 0 )
      {
        v110 = ullAugend;
        *(_DWORD *)ullAugend = v763[1];
        v103 = RtlULongLongAdd(v110, v109, &ullAugend);
        if ( v103 >= 0 )
        {
          *(_QWORD *)&v108[v773 - 8] = Src;
          memcpy_0((void *)ullAugend, *(const void **)&v763[2], v763[1]);
          v102 = v773;
          puResult[0] = v773;
          v795 = v108;
LABEL_159:
          v101 = 0LL;
          v761 = v4;
          v758 = v7;
          goto LABEL_160;
        }
      }
      v111 = GetProcessHeap();
      HeapFree(v111, 0, v108);
    }
    else
    {
      v103 = STATUS_NO_MEMORY;
    }
    v102 = 0;
    goto LABEL_159;
  }
  v3 = -2147024882;
LABEL_902:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&Size);
  if ( v3 >= 0 && v1 == 4 )
  {
    v0 = *v786;
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v786);
  return v0 == 1;
}
