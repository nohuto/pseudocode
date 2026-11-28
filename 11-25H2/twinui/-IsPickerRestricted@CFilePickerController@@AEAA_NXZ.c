/*
 * XREFs of ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x1800E6C84
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x1802BF640 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001E404 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     StringCchLengthW @ 0x1800A7878 (StringCchLengthW.c)
 *     RtlULongLongAdd @ 0x1800B00D0 (RtlULongLongAdd.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C3CA4 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1800C4114 (RtlUIntAdd.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18010AFD4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1803B5AD8 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CFilePickerController::IsPickerRestricted(CFilePickerController *this)
{
  int *v1; // rbx
  int v2; // r14d
  int v3; // edi
  void *v4; // rsi
  int LastError; // r15d
  void *v6; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // r13
  int v9; // eax
  HANDLE v10; // rax
  _QWORD *v11; // rax
  unsigned int v12; // ecx
  int v13; // r9d
  unsigned int v14; // r11d
  unsigned int v15; // r10d
  size_t v16; // rdx
  unsigned int v17; // r9d
  unsigned int v18; // ecx
  unsigned int v19; // r11d
  unsigned int v20; // r10d
  unsigned int v21; // r9d
  unsigned int v22; // r11d
  unsigned int v23; // eax
  unsigned int v24; // ecx
  unsigned int v25; // r15d
  HANDLE v26; // rax
  void *v27; // rax
  int v28; // r9d
  _DWORD *v29; // r10
  _DWORD *v30; // rax
  unsigned int v31; // r11d
  int v32; // eax
  unsigned int v33; // r11d
  int *v34; // r10
  unsigned int v35; // eax
  int v36; // edx
  unsigned __int64 v37; // r10
  unsigned int v38; // r9d
  unsigned int *v39; // r10
  int v40; // eax
  unsigned int v41; // r11d
  int *v42; // r10
  unsigned int v43; // eax
  int v44; // edx
  unsigned __int64 v45; // r10
  unsigned int v46; // r9d
  unsigned int *v47; // r10
  int v48; // eax
  size_t v49; // rdx
  int v50; // r11d
  int *v51; // r9
  unsigned int v52; // r10d
  int v53; // edx
  unsigned __int64 v54; // r9
  int v55; // r10d
  _DWORD *v56; // r9
  SIZE_T *v57; // rax
  SIZE_T v58; // rcx
  unsigned int v59; // r11d
  unsigned int v60; // eax
  int v61; // eax
  int *v62; // r9
  int v63; // edx
  unsigned __int64 v64; // r9
  _DWORD *v65; // r9
  __int64 v66; // r10
  void *v67; // rcx
  int v68; // eax
  unsigned int v69; // r10d
  unsigned int v70; // r11d
  int *v71; // r9
  unsigned int v72; // r10d
  int v73; // edx
  unsigned __int64 v74; // r9
  int v75; // r10d
  unsigned int *v76; // r9
  _DWORD *v77; // rax
  unsigned int v78; // r10d
  int *v79; // r9
  unsigned int v80; // r10d
  int v81; // edx
  unsigned __int64 v82; // r9
  int v83; // r10d
  unsigned int *v84; // r9
  unsigned int *v85; // rax
  unsigned int v86; // ecx
  unsigned int v87; // r9d
  unsigned int v88; // r10d
  unsigned int v89; // r10d
  unsigned int v90; // r10d
  unsigned int v91; // r10d
  unsigned __int64 v92; // rdx
  unsigned int v93; // r9d
  int v94; // r15d
  unsigned int v95; // ecx
  unsigned int v96; // r15d
  HANDLE v97; // rax
  _DWORD *v98; // rax
  int v99; // eax
  unsigned int v100; // r10d
  size_t v101; // rcx
  SIZE_T v102; // rcx
  int v103; // eax
  size_t v104; // r9
  HANDLE v105; // rax
  unsigned __int8 *v106; // r15
  unsigned __int64 v107; // rdx
  char v108; // cl
  int v109; // edx
  SIZE_T v110; // rcx
  int v111; // r8d
  unsigned __int8 *v112; // r9
  unsigned int v113; // r11d
  int v114; // r10d
  unsigned int v115; // ecx
  char v116; // si
  void *v117; // rax
  int v118; // edx
  int v119; // r8d
  int v120; // ecx
  signed int v121; // r8d
  unsigned int v122; // r14d
  unsigned int v123; // edi
  unsigned int v124; // r8d
  unsigned int v125; // ebx
  char v126; // cl
  size_t v127; // r15
  int v128; // r14d
  _BYTE *v129; // r13
  SIZE_T v130; // rsi
  unsigned __int8 *v131; // r12
  int v132; // r15d
  int v133; // r10d
  int v134; // r9d
  int v135; // eax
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
  unsigned int v155; // r11d
  int v156; // r8d
  int v157; // r11d
  int v158; // r8d
  int v159; // r11d
  unsigned int v160; // r8d
  int v161; // eax
  int v162; // r8d
  unsigned int v163; // r8d
  unsigned int v164; // eax
  HANDLE v165; // rax
  LPVOID v166; // rcx
  void *v167; // rax
  signed int v168; // r15d
  _QWORD *v169; // r15
  HANDLE v170; // rax
  void *v171; // rax
  HANDLE v172; // rax
  LPVOID v173; // rax
  _QWORD *v174; // rax
  HANDLE v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  void *v179; // rax
  _OWORD *v180; // rcx
  HANDLE v181; // rax
  LPVOID v182; // rax
  LPVOID v183; // rdx
  HANDLE v184; // rax
  _QWORD *v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  HANDLE v189; // rax
  int *v190; // r9
  void *v191; // r10
  LPVOID v192; // rax
  int v193; // edx
  int v194; // ecx
  int v195; // r15d
  __int64 v196; // r9
  __int64 v197; // r9
  unsigned int v198; // r15d
  HANDLE v199; // rax
  _DWORD *v200; // rax
  int v201; // eax
  void *v202; // rcx
  const void **v203; // r9
  __int64 v204; // r9
  SIZE_T v205; // rcx
  int v206; // eax
  __int64 v207; // r9
  void *v208; // r10
  __int64 v209; // r9
  SIZE_T v210; // rcx
  int v211; // eax
  __int64 v212; // r9
  void *v213; // r10
  HANDLE v214; // rax
  int v215; // eax
  void *v216; // r11
  int v217; // r9d
  unsigned int v218; // ecx
  LPVOID v219; // rax
  HANDLE v220; // rax
  _QWORD *v221; // rax
  HANDLE v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  HANDLE v227; // rax
  _QWORD *v228; // rax
  HANDLE v229; // rax
  HANDLE v230; // rax
  HANDLE v231; // rax
  HANDLE v232; // rax
  HANDLE v233; // rax
  void *v234; // r9
  void *v235; // r10
  void *v236; // r11
  int v237; // eax
  _DWORD *v238; // rcx
  __int64 v239; // r10
  unsigned int v240; // r9d
  void *v241; // r11
  LPVOID v242; // rcx
  unsigned int v243; // r9d
  unsigned int v244; // r10d
  int v245; // r9d
  unsigned int v246; // r10d
  void *v247; // r11
  int v248; // ecx
  void *v249; // r11
  int v250; // r10d
  int v251; // r9d
  unsigned int v252; // eax
  unsigned int v253; // r15d
  HANDLE v254; // rax
  LPVOID v255; // rax
  size_t v256; // rdx
  bool v257; // sf
  FARPROC ProcAddress; // rax
  int v259; // eax
  unsigned int v260; // r9d
  unsigned __int64 v261; // rdx
  int v262; // r11d
  signed int v263; // r15d
  _QWORD *v264; // rax
  int v265; // r9d
  size_t v266; // r10
  int v267; // r10d
  int v268; // r9d
  __int64 v269; // r11
  int v270; // r10d
  int v271; // r9d
  SIZE_T v272; // r11
  int v273; // r11d
  int v274; // r9d
  unsigned int v275; // r10d
  int v276; // r9d
  unsigned int v277; // r10d
  int v278; // r9d
  int v279; // r10d
  int v280; // r11d
  HANDLE v281; // rax
  _DWORD *v282; // rax
  _DWORD *v283; // rcx
  HANDLE v284; // rax
  void *v285; // rcx
  HANDLE v286; // rax
  void *v287; // rcx
  size_t v288; // rax
  unsigned int v289; // r15d
  HANDLE v290; // rax
  void *v291; // rcx
  _QWORD *v292; // rax
  HANDLE v293; // rax
  HANDLE v294; // rax
  HANDLE v295; // rax
  HANDLE v296; // rax
  unsigned int *v297; // r9
  HANDLE v298; // rax
  HANDLE v299; // rax
  HANDLE v300; // rax
  HANDLE v301; // rax
  char v302; // r15
  unsigned __int64 v303; // rdx
  DirectUI *v304; // r11
  SIZE_T v305; // rcx
  size_t v306; // r8
  unsigned __int8 *v307; // rsi
  void *v308; // r8
  void *v309; // r9
  void *v310; // r10
  int v311; // ebx
  void *v312; // rax
  int v313; // ecx
  int v314; // ecx
  int v315; // r14d
  int v316; // edi
  unsigned int v317; // r15d
  void *v318; // r11
  int v319; // ecx
  int v320; // r9d
  _BYTE *v321; // r13
  unsigned int v322; // edi
  unsigned __int8 *v323; // r12
  int v324; // esi
  size_t v325; // rbx
  int v326; // r11d
  int v327; // r10d
  int v328; // eax
  int v329; // r11d
  int v330; // r15d
  int v331; // r10d
  unsigned int v332; // r8d
  int v333; // r15d
  unsigned int v334; // r8d
  int v335; // r15d
  int v336; // r8d
  unsigned int v337; // r15d
  int v338; // r8d
  int v339; // r15d
  int v340; // r8d
  unsigned int v341; // r15d
  int v342; // r8d
  int v343; // r15d
  unsigned int v344; // edi
  int v345; // r15d
  int v346; // edi
  int v347; // r15d
  int v348; // edi
  unsigned int v349; // r8d
  int v350; // edi
  int v351; // r8d
  int v352; // edi
  unsigned int v353; // r8d
  int v354; // edi
  int v355; // eax
  int v356; // r15d
  SIZE_T i; // rax
  int v358; // r15d
  DirectUI *v359; // r11
  void *v360; // r9
  void *v361; // r10
  DirectUI *v362; // r11
  void *v363; // r8
  DirectUI *v364; // r11
  void *v365; // r9
  void *v366; // r10
  void *v367; // r9
  void *v368; // r10
  DirectUI *v369; // r11
  SIZE_T v370; // r9
  SIZE_T v371; // r10
  int *v372; // r9
  SIZE_T v373; // r10
  int v374; // r11d
  int v375; // edx
  unsigned __int64 v376; // r9
  unsigned int v377; // ecx
  HANDLE v378; // rax
  void *v379; // r9
  int v380; // r9d
  int v381; // r10d
  int *v382; // r15
  LPVOID v383; // rcx
  int v384; // r9d
  unsigned int v385; // r11d
  int v386; // r9d
  int v387; // r9d
  size_t *v388; // rax
  LPVOID v389; // rcx
  unsigned int v390; // r9d
  unsigned int v391; // r11d
  int v392; // r9d
  int v393; // r9d
  int v394; // r10d
  int *v395; // rax
  int v396; // r8d
  unsigned int *v397; // rax
  unsigned int j; // edx
  __int64 v399; // r11
  unsigned int *v400; // rcx
  size_t v401; // rax
  _DWORD *v402; // rcx
  unsigned int v403; // r10d
  int v404; // r10d
  int v405; // r10d
  _DWORD *v406; // rax
  _DWORD *v407; // rcx
  unsigned int v408; // r10d
  int v409; // r10d
  void *v410; // r9
  int v411; // r10d
  size_t v412; // r11
  int *v413; // rax
  HANDLE v414; // rax
  HANDLE v415; // rax
  HANDLE v416; // rax
  HANDLE v417; // rax
  _OWORD *v418; // r12
  HANDLE v419; // rax
  _OWORD *v420; // r13
  HANDLE v421; // rax
  _QWORD *v422; // rax
  int v423; // r10d
  unsigned int v424; // r11d
  int v425; // r9d
  int v426; // r10d
  unsigned int v427; // r11d
  int v428; // r9d
  int v429; // r10d
  unsigned int v430; // r11d
  unsigned int v431; // ebx
  HANDLE v432; // rax
  LPVOID v433; // rax
  void *v434; // rbx
  HANDLE v435; // rax
  void *v436; // rbx
  HANDLE v437; // rax
  HANDLE v438; // rax
  HANDLE v439; // rax
  unsigned int v440; // ebx
  int v441; // eax
  int v442; // r9d
  unsigned int *v443; // r10
  unsigned int v444; // r11d
  unsigned int *v445; // rax
  unsigned int v446; // r10d
  unsigned int v447; // eax
  __int64 v448; // r10
  unsigned int v449; // r11d
  int *v450; // r11
  int v451; // edx
  unsigned __int64 v452; // r11
  unsigned int v453; // r9d
  unsigned int *v454; // r11
  unsigned int v455; // r9d
  __int64 v456; // r10
  unsigned int v457; // r11d
  int *v458; // r10
  unsigned int v459; // r11d
  int v460; // edx
  unsigned __int64 v461; // r10
  int v462; // r11d
  unsigned int *v463; // r10
  unsigned int v464; // r9d
  int v465; // r10d
  unsigned int v466; // r11d
  int *v467; // r10
  unsigned int k; // r11d
  int v469; // edx
  unsigned __int64 v470; // r10
  int v471; // r11d
  _DWORD *v472; // r10
  _QWORD *v473; // rax
  size_t v474; // rcx
  unsigned int v475; // ecx
  int v476; // r10d
  unsigned int v477; // r9d
  void *v478; // r10
  unsigned __int64 v479; // rdx
  int v480; // ebx
  unsigned int v481; // r9d
  void *v482; // r10
  unsigned int v483; // ecx
  unsigned int v484; // ebx
  HANDLE v485; // rax
  _DWORD *v486; // rax
  int v487; // eax
  unsigned int v488; // r11d
  SIZE_T v489; // rcx
  size_t v490; // rcx
  int v491; // eax
  SIZE_T v492; // r9
  HANDLE v493; // rax
  int v494; // ebx
  unsigned __int8 *v495; // rbx
  DirectUI *v496; // rax
  int v497; // r10d
  DirectUI *v498; // r8
  unsigned __int64 v499; // rcx
  char v500; // al
  DirectUI *v501; // rcx
  int v502; // r8d
  unsigned __int8 *v503; // rdx
  unsigned int v504; // r11d
  unsigned int v505; // r9d
  char v506; // r8
  int v507; // eax
  int v508; // ecx
  unsigned int v509; // r8d
  unsigned int v510; // r14d
  int v511; // esi
  unsigned int v512; // edi
  SIZE_T v513; // rax
  char v514; // cl
  int v515; // ebx
  int v516; // r14d
  _BYTE *v517; // r15
  size_t v518; // rsi
  unsigned __int8 *v519; // rcx
  int v520; // r12d
  int v521; // r10d
  int v522; // r9d
  int v523; // r8d
  int v524; // r11d
  int v525; // r8d
  int v526; // r11d
  int v527; // r8d
  unsigned int v528; // r11d
  int v529; // r8d
  int v530; // r11d
  int v531; // r8d
  int v532; // r11d
  int v533; // r8d
  int v534; // r11d
  unsigned int v535; // r8d
  unsigned int v536; // r11d
  int v537; // r8d
  int v538; // r11d
  int v539; // r8d
  int v540; // r11d
  int v541; // r8d
  int v542; // r11d
  int v543; // r8d
  int v544; // r11d
  unsigned int v545; // r8d
  int v546; // eax
  int v547; // eax
  unsigned int v548; // r8d
  unsigned int v549; // edx
  HANDLE v550; // rax
  _QWORD *v551; // rax
  _QWORD *v552; // rdi
  signed int v553; // ebx
  unsigned int v554; // ebx
  HANDLE v555; // rax
  void *v556; // rax
  void *v557; // rbx
  HANDLE v558; // rax
  _OWORD *v559; // rax
  HANDLE v560; // rax
  HANDLE v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  int *v564; // rax
  int *v565; // rdi
  HANDLE v566; // rax
  _QWORD *v567; // rax
  HANDLE v568; // rax
  _QWORD *v569; // rax
  HANDLE v570; // rax
  HANDLE v571; // rax
  HANDLE v572; // rax
  HANDLE v573; // rax
  LPVOID v574; // r9
  int v575; // edx
  int v576; // ebx
  int v577; // r10d
  int v578; // r10d
  unsigned int v579; // ebx
  HANDLE v580; // rax
  DirectUI *v581; // rax
  int v582; // eax
  void *v583; // rcx
  DirectUI *v584; // rcx
  int v585; // eax
  void *v586; // r9
  DirectUI *v587; // rcx
  int v588; // eax
  void *v589; // r9
  HANDLE v590; // rax
  int v591; // eax
  void *v592; // r9
  unsigned int v593; // ecx
  void *v594; // rdi
  HANDLE v595; // rax
  _QWORD *v596; // rdi
  void *v597; // r14
  HANDLE v598; // rax
  void *v599; // r14
  HANDLE v600; // rax
  void *v601; // r14
  HANDLE v602; // rax
  HANDLE v603; // rax
  void *v604; // rdi
  HANDLE v605; // rax
  void *v606; // rdi
  HANDLE v607; // rax
  _QWORD *v608; // rdi
  void *v609; // r14
  HANDLE v610; // rax
  void *v611; // r14
  HANDLE v612; // rax
  void *v613; // r14
  HANDLE v614; // rax
  HANDLE v615; // rax
  void *v616; // rdi
  HANDLE v617; // rax
  _DWORD *v618; // rbx
  unsigned int v619; // r9d
  _DWORD *v620; // r10
  __int64 v621; // r11
  _DWORD *v622; // rax
  int v623; // eax
  int v624; // r9d
  void *v625; // r9
  int v626; // r10d
  int v627; // r10d
  int *v628; // rcx
  int v629; // r10d
  int v630; // eax
  void *v631; // r9
  unsigned int v632; // r10d
  int *v633; // rcx
  int v634; // r10d
  void *v635; // r9
  int v636; // ecx
  int v637; // r10d
  void *v638; // r9
  unsigned int v639; // ebx
  HANDLE v640; // rax
  LPVOID v641; // rax
  size_t v642; // r11
  signed int v643; // eax
  FARPROC v644; // rax
  int v645; // eax
  unsigned int v646; // r9d
  unsigned __int64 v647; // rdx
  signed int v648; // ebx
  int v649; // r9d
  SIZE_T v650; // r10
  int v651; // r10d
  int v652; // eax
  int v653; // r9d
  int v654; // r10d
  int v655; // r9d
  size_t v656; // r11
  int v657; // r11d
  int v658; // r9d
  int v659; // r9d
  unsigned int v660; // r10d
  int v661; // r9d
  int v662; // r10d
  int v663; // r11d
  HANDLE v664; // rax
  void *v665; // rax
  DirectUI *v666; // rcx
  HANDLE v667; // rax
  void *v668; // rcx
  HANDLE v669; // rax
  void *v670; // rcx
  size_t v671; // rax
  unsigned int v672; // ebx
  HANDLE v673; // rax
  void *v674; // rcx
  DirectUI *v675; // rax
  HANDLE v676; // rax
  HANDLE v677; // rax
  HANDLE v678; // rax
  HANDLE v679; // rax
  unsigned int *v680; // rax
  unsigned int *v681; // r9
  HANDLE v682; // rax
  HANDLE v683; // rax
  HANDLE v684; // rax
  HANDLE v685; // rax
  char v686; // bl
  char *v687; // rax
  void *v688; // rdx
  DirectUI *v689; // r9
  unsigned __int8 *v690; // r10
  int v691; // r11d
  int v692; // ebx
  void *v693; // rax
  void *v694; // r8
  int v695; // ecx
  _BYTE *v696; // r15
  SIZE_T v697; // r14
  unsigned int v698; // r10d
  unsigned int v699; // r9d
  int v700; // esi
  unsigned int v701; // ebx
  char v702; // al
  int v703; // r15d
  _BYTE *v704; // r12
  unsigned int v705; // esi
  unsigned int v706; // r13d
  size_t v707; // rdi
  unsigned int v708; // r9d
  unsigned __int8 *v709; // rcx
  unsigned int v710; // r11d
  int v711; // ebx
  int v712; // r10d
  int v713; // eax
  int v714; // r10d
  unsigned int v715; // r8d
  int v716; // ebx
  unsigned int v717; // r8d
  int v718; // ebx
  int v719; // r8d
  unsigned int v720; // ebx
  int v721; // r8d
  int v722; // ebx
  int v723; // r8d
  unsigned int v724; // ebx
  int v725; // r8d
  int v726; // ebx
  unsigned int v727; // esi
  int v728; // ebx
  int v729; // esi
  int v730; // ebx
  int v731; // esi
  int v732; // ebx
  int v733; // esi
  int v734; // ebx
  int v735; // esi
  unsigned int v736; // ebx
  int v737; // esi
  int v738; // ecx
  int v739; // eax
  size_t m; // rax
  int *v741; // r11
  void *v742; // r10
  int v743; // ebx
  int v744; // eax
  void *v745; // r9
  void *v746; // r10
  void *v747; // r11
  void *v748; // r9
  void *v749; // r10
  void *v750; // r11
  void *v751; // r9
  void *v752; // r10
  void *v753; // r11
  void *v754; // r9
  SIZE_T v755; // r10
  int *v756; // r9
  SIZE_T v757; // r10
  int v758; // r11d
  int v759; // edx
  unsigned __int64 v760; // r9
  HANDLE v761; // rax
  size_t v762; // r14
  void *v763; // rcx
  int v765; // [rsp+38h] [rbp-D0h]
  unsigned int v766; // [rsp+38h] [rbp-D0h]
  signed int v767; // [rsp+38h] [rbp-D0h]
  unsigned int v768; // [rsp+38h] [rbp-D0h]
  int v769; // [rsp+38h] [rbp-D0h]
  size_t v770; // [rsp+40h] [rbp-C8h] BYREF
  SIZE_T v771; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v772; // [rsp+50h] [rbp-B8h]
  SIZE_T dwBytes; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v774; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v775; // [rsp+68h] [rbp-A0h]
  LPVOID v776; // [rsp+70h] [rbp-98h]
  size_t lpMem_4; // [rsp+78h] [rbp-90h]
  _DWORD *v778; // [rsp+80h] [rbp-88h] BYREF
  void *v779; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T Size; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v781; // [rsp+98h] [rbp-70h]
  LPVOID v782; // [rsp+A0h] [rbp-68h]
  DirectUI *v783; // [rsp+A8h] [rbp-60h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  _OWORD *v785; // [rsp+B8h] [rbp-50h]
  void *v786; // [rsp+C0h] [rbp-48h] BYREF
  void *Src[2]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v788; // [rsp+D8h] [rbp-30h] BYREF
  SIZE_T v789; // [rsp+E0h] [rbp-28h] BYREF
  SIZE_T v790; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v791; // [rsp+F0h] [rbp-18h]
  size_t n; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int *v793; // [rsp+100h] [rbp-8h] BYREF
  SIZE_T v794; // [rsp+108h] [rbp+0h] BYREF
  void *v795; // [rsp+110h] [rbp+8h] BYREF
  size_t v796[2]; // [rsp+118h] [rbp+10h] BYREF
  int v797; // [rsp+128h] [rbp+20h]
  unsigned int v798; // [rsp+12Ch] [rbp+24h] BYREF
  unsigned int v799; // [rsp+130h] [rbp+28h] BYREF
  int v800; // [rsp+134h] [rbp+2Ch]
  __int128 v801; // [rsp+138h] [rbp+30h]
  HLOCAL v802; // [rsp+148h] [rbp+40h]
  unsigned int v803; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v804; // [rsp+154h] [rbp+4Ch] BYREF
  int v805; // [rsp+158h] [rbp+50h]
  int v806; // [rsp+15Ch] [rbp+54h]
  unsigned int v807; // [rsp+160h] [rbp+58h] BYREF
  int v808; // [rsp+164h] [rbp+5Ch]
  int v809; // [rsp+168h] [rbp+60h]
  unsigned int v810; // [rsp+16Ch] [rbp+64h] BYREF
  int v811; // [rsp+170h] [rbp+68h]
  LPVOID v812[2]; // [rsp+178h] [rbp+70h]
  int *v813; // [rsp+188h] [rbp+80h]
  HMODULE hModule; // [rsp+190h] [rbp+88h] BYREF
  HMODULE phModule; // [rsp+198h] [rbp+90h] BYREF
  __int128 v816; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v817; // [rsp+1B0h] [rbp+A8h]
  __int128 v818; // [rsp+1C0h] [rbp+B8h] BYREF
  __int128 v819; // [rsp+1D0h] [rbp+C8h]
  void *v820; // [rsp+1F0h] [rbp+E8h] BYREF
  LPVOID v821; // [rsp+1F8h] [rbp+F0h]
  SIZE_T v822; // [rsp+200h] [rbp+F8h] BYREF
  SIZE_T v823; // [rsp+208h] [rbp+100h]

  v1 = 0LL;
  v805 = 0;
  v2 = 0;
  v813 = 0LL;
  v3 = 0;
  v811 = 0;
  v789 = 0LL;
  v808 = 0;
  v802 = LocalAlloc(0x40u, 4uLL);
  v4 = v802;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v789);
  if ( !v4 )
  {
    v4 = 0LL;
    LastError = -2147024882;
    goto LABEL_899;
  }
  LODWORD(v771) = 0;
  v800 = 0;
  *(_OWORD *)Src = 0LL;
  v6 = 0LL;
  v801 = 0LL;
  ProcessHeap = GetProcessHeap();
  v788 = 56;
  v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v797 = -1;
  v9 = -1073741801;
  if ( !v8 )
  {
    v8 = 0LL;
LABEL_505:
    LastError = v9;
LABEL_506:
    v765 = v9;
    goto LABEL_507;
  }
  LODWORD(Size) = 160;
  *v8 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v8[1] = *((_OWORD *)&_ImageBase + 314690);
  v8[2] = *((_OWORD *)&_ImageBase + 314691);
  v8[3] = *((_OWORD *)&_ImageBase + 314692);
  v8[4] = *((_OWORD *)&_ImageBase + 314693);
  v8[5] = *((_OWORD *)&_ImageBase + 314694);
  v8[6] = *((_OWORD *)&_ImageBase + 314695);
  v8[7] = *((_OWORD *)&_ImageBase + 314696);
  v8[8] = *((_OWORD *)&_ImageBase + 314697);
  v8[9] = *((_OWORD *)&_ImageBase + 314698);
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v6 = v11;
  if ( !v11 )
  {
    LastError = -1073741801;
    v765 = -1073741801;
    v6 = 0LL;
    goto LABEL_507;
  }
  *v11 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  LODWORD(dwBytes) = 8;
  v789 = __rdtsc();
  LODWORD(v770) = 0;
  v765 = RtlUIntAdd(4u, 4, (int *)&v770);
  LastError = v765;
  if ( v765 >= 0 )
  {
    LODWORD(v770) = 0;
    v765 = RtlUIntAdd(v12, Size, (int *)&v770);
    LastError = v765;
    if ( v765 >= 0 )
    {
      LastError = v14 + (unsigned int)v770 < v14 ? -805306219 : 0x10000000;
      v765 = LastError;
      if ( v14 + (unsigned int)v770 < v14 )
        goto LABEL_503;
      LODWORD(v770) = 0;
      v765 = RtlUIntAdd(4u, v13, (int *)&v770);
      LastError = v765;
      if ( v765 < 0 )
        goto LABEL_507;
      LastError = v15 + (unsigned int)v770 < v15 ? -805306219 : 0x10000000;
      v765 = LastError;
      if ( v15 + (unsigned int)v770 < v15 )
        goto LABEL_503;
      LODWORD(v770) = 0;
      v765 = RtlUIntAdd(4u, 8, (int *)&v770);
      LastError = v765;
      if ( v765 < 0 )
        goto LABEL_507;
      LastError = v17 + (unsigned int)v770 < v17 ? -805306219 : 0x10000000;
      v765 = LastError;
      if ( v17 + (unsigned int)v770 < v17 )
        goto LABEL_503;
      pcchLength = 0LL;
      if ( StringCchLengthW(L"PickerRestrictedPolicy-Enabled", v16, &pcchLength) < 0 )
      {
LABEL_76:
        LastError = -1073741762;
LABEL_257:
        v765 = LastError;
        goto LABEL_507;
      }
      LODWORD(v779) = 0;
      LastError = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v779);
      v765 = LastError;
      if ( LastError < 0 )
        goto LABEL_507;
      LastError = v19 + (unsigned int)v779 < v19 ? -805306219 : 0x10000000;
      v765 = LastError;
      if ( v19 + (unsigned int)v779 < v19 )
        goto LABEL_503;
      LODWORD(v770) = 0;
      v765 = RtlUIntAdd(v18, v18, (int *)&v770);
      LastError = v765;
      if ( v765 < 0 )
        goto LABEL_507;
      LastError = v20 + (unsigned int)v770 < v20 ? -805306219 : 0x10000000;
      v765 = LastError;
      if ( v20 + (unsigned int)v770 < v20 )
        goto LABEL_503;
      LODWORD(v770) = 0;
      v765 = RtlUIntAdd(4u, 4, (int *)&v770);
      LastError = v765;
      if ( v765 < 0 )
        goto LABEL_507;
      v23 = v22;
      v24 = v21 + v770;
      if ( v21 + (unsigned int)v770 >= v21 )
        v23 = v21 + v770;
      LastError = v24 < v21 ? -805306219 : 0x10000000;
      v765 = LastError;
      if ( v24 < v21 )
      {
LABEL_503:
        if ( LastError < 0 )
          goto LABEL_507;
LABEL_504:
        v9 = v800;
        if ( !v800 )
          goto LABEL_507;
        goto LABEL_505;
      }
      HIDWORD(Src[0]) = v23;
      v25 = v23;
      v26 = GetProcessHeap();
      v27 = HeapAlloc(v26, 8u, v25);
      if ( !v27 )
      {
        LastError = -1073741801;
        goto LABEL_257;
      }
      Src[1] = v27;
      LODWORD(Src[0]) = 0;
      LODWORD(v778) = 0;
      lpMem_4 = 0LL;
      pcchLength = (size_t)v27;
      v820 = v4;
      v786 = v6;
      v785 = v8;
      LODWORD(v779) = 0;
      v765 = RtlULongLongAdd((unsigned __int64)v27, 4LL, (__int64 *)&v778);
      LastError = v765;
      if ( v765 >= 0 )
      {
        if ( v29 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_496;
        v30 = v778;
        *v29 = 4;
        *v30 = 0;
        v31 = ++LODWORD(Src[0]);
        LODWORD(v778) = 0;
        lpMem_4 = 0LL;
        if ( !v28 )
          goto LABEL_467;
        if ( Src[1] )
        {
          v34 = (int *)Src[1];
          v35 = 0;
          pcchLength = (size_t)Src[1];
          while ( 1 )
          {
            LODWORD(v779) = v35;
            if ( v35 >= v31 )
              break;
            v36 = *v34;
            LODWORD(v770) = 0;
            v765 = RtlUIntAdd(4u, v36, (int *)&v770);
            LastError = v765;
            if ( v765 < 0 )
              goto LABEL_507;
            v765 = RtlULongLongAdd(v37, (unsigned int)v770, (__int64 *)&pcchLength);
            LastError = v765;
            if ( v765 < 0 )
              goto LABEL_507;
            v34 = (int *)pcchLength;
            v35 = (_DWORD)v779 + 1;
          }
          v765 = RtlULongLongAdd((unsigned __int64)v34, 4LL, (__int64 *)&v778);
          LastError = v765;
          if ( v765 >= 0 )
          {
            if ( (char *)v39 + v38 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
              goto LABEL_496;
            *v39 = v38;
            memcpy_0(v778, v8, v38);
            v33 = ++LODWORD(Src[0]);
LABEL_43:
            LODWORD(v778) = 0;
            lpMem_4 = 0LL;
            if ( v6 )
            {
              if ( !(_DWORD)dwBytes )
                goto LABEL_467;
            }
            else if ( (_DWORD)dwBytes )
            {
              goto LABEL_467;
            }
            if ( Src[1] )
            {
              v42 = (int *)Src[1];
              v43 = 0;
              pcchLength = (size_t)Src[1];
              while ( 1 )
              {
                LODWORD(v779) = v43;
                if ( v43 >= v33 )
                  break;
                v44 = *v42;
                LODWORD(v770) = 0;
                v765 = RtlUIntAdd(4u, v44, (int *)&v770);
                LastError = v765;
                if ( v765 < 0 )
                  goto LABEL_507;
                v765 = RtlULongLongAdd(v45, (unsigned int)v770, (__int64 *)&pcchLength);
                LastError = v765;
                if ( v765 < 0 )
                  goto LABEL_507;
                v42 = (int *)pcchLength;
                v43 = (_DWORD)v779 + 1;
              }
              v765 = RtlULongLongAdd((unsigned __int64)v42, 4LL, (__int64 *)&v778);
              LastError = v765;
              if ( v765 >= 0 )
              {
                if ( (char *)v47 + v46 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
                  goto LABEL_496;
                *v47 = v46;
                if ( v6 )
                  memcpy_0(v778, v6, v46);
                v41 = ++LODWORD(Src[0]);
LABEL_62:
                LODWORD(v778) = 0;
                lpMem_4 = 0LL;
                if ( Src[1] )
                {
                  v51 = (int *)Src[1];
                  v52 = 0;
                  pcchLength = (size_t)Src[1];
                  while ( v52 < v41 )
                  {
                    v53 = *v51;
                    LODWORD(v770) = 0;
                    v765 = RtlUIntAdd(4u, v53, (int *)&v770);
                    LastError = v765;
                    if ( v765 < 0 )
                      goto LABEL_507;
                    v765 = RtlULongLongAdd(v54, (unsigned int)v770, (__int64 *)&pcchLength);
                    LastError = v765;
                    if ( v765 < 0 )
                      goto LABEL_507;
                    v51 = (int *)pcchLength;
                    v52 = v55 + 1;
                  }
                  v765 = RtlULongLongAdd((unsigned __int64)v51, 4LL, (__int64 *)&v778);
                  LastError = v765;
                  if ( v765 >= 0 )
                  {
                    if ( v56 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                      goto LABEL_496;
                    v57 = (SIZE_T *)v778;
                    v58 = v789;
                    *v56 = 8;
                    *v57 = v58;
                    v50 = (int)Src[0];
                    goto LABEL_65;
                  }
                }
                else
                {
                  LODWORD(v770) = 0;
                  v765 = RtlUIntAdd(4u, 8, (int *)&v770);
                  LastError = v765;
                  if ( v765 < 0 )
                    goto LABEL_507;
                  v48 = RtlUIntAdd(HIDWORD(Src[0]), v770, (int *)Src + 1);
                  v50 = (int)Src[0];
                  LastError = v48;
                  v765 = v48;
                  if ( v48 >= 0 )
                  {
LABEL_65:
                    LODWORD(Src[0]) = v50 + 1;
                    goto LABEL_75;
                  }
                }
                if ( LastError < 0 )
                  goto LABEL_507;
LABEL_75:
                n = 0LL;
                if ( StringCchLengthW(L"PickerRestrictedPolicy-Enabled", v49, &n) < 0 )
                  goto LABEL_76;
                v765 = RtlULongLongAdd(n, 1LL, (__int64 *)&n);
                LastError = v765;
                if ( v765 >= 0 )
                {
                  v60 = 0;
                  LODWORD(v778) = 0;
                  lpMem_4 = 0LL;
                  if ( !(2 * (_DWORD)n) )
                  {
                    LastError = -1073741811;
                    goto LABEL_93;
                  }
                  if ( Src[1] )
                  {
                    v62 = (int *)Src[1];
                    pcchLength = (size_t)Src[1];
                    while ( 1 )
                    {
                      LODWORD(v779) = v60;
                      if ( v60 >= v59 )
                        break;
                      v63 = *v62;
                      LODWORD(v770) = 0;
                      v765 = RtlUIntAdd(4u, v63, (int *)&v770);
                      LastError = v765;
                      if ( v765 < 0 )
                        goto LABEL_94;
                      v765 = RtlULongLongAdd(v64, (unsigned int)v770, (__int64 *)&pcchLength);
                      LastError = v765;
                      if ( v765 < 0 )
                        goto LABEL_94;
                      v62 = (int *)pcchLength;
                      v60 = (_DWORD)v779 + 1;
                    }
                    v765 = RtlULongLongAdd((unsigned __int64)v62, 4LL, (__int64 *)&v778);
                    LastError = v765;
                    if ( v765 >= 0 )
                    {
                      if ( (char *)v65 + v66 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
                      {
                        v67 = v778;
                        *v65 = v66;
                        memcpy_0(v67, L"PickerRestrictedPolicy-Enabled", (unsigned int)v66);
                        v59 = ++LODWORD(Src[0]);
                        goto LABEL_94;
                      }
                      LastError = -1073741789;
                      goto LABEL_93;
                    }
                  }
                  else
                  {
                    LODWORD(v770) = 0;
                    v765 = RtlUIntAdd(4u, 2 * (int)n, (int *)&v770);
                    LastError = v765;
                    if ( v765 >= 0 )
                    {
                      v61 = RtlUIntAdd(HIDWORD(Src[0]), v770, (int *)Src + 1);
                      v59 = (unsigned int)Src[0];
                      LastError = v61;
                      v765 = v61;
                      if ( v61 >= 0 )
                      {
                        v59 = ++LODWORD(Src[0]);
                        LastError = 0;
LABEL_93:
                        v765 = LastError;
                      }
                    }
                  }
                }
LABEL_94:
                if ( LastError < 0 )
                  goto LABEL_507;
                LODWORD(v778) = 0;
                lpMem_4 = 0LL;
                if ( Src[1] )
                {
                  v71 = (int *)Src[1];
                  v72 = 0;
                  pcchLength = (size_t)Src[1];
                  while ( v72 < v59 )
                  {
                    v73 = *v71;
                    LODWORD(v770) = 0;
                    v765 = RtlUIntAdd(4u, v73, (int *)&v770);
                    LastError = v765;
                    if ( v765 < 0 )
                      goto LABEL_507;
                    v765 = RtlULongLongAdd(v74, (unsigned int)v770, (__int64 *)&pcchLength);
                    LastError = v765;
                    if ( v765 < 0 )
                      goto LABEL_507;
                    v71 = (int *)pcchLength;
                    v72 = v75 + 1;
                  }
                  v765 = RtlULongLongAdd((unsigned __int64)v71, 4LL, (__int64 *)&v778);
                  LastError = v765;
                  if ( v765 >= 0 )
                  {
                    if ( v76 + 2 > (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
                      goto LABEL_496;
                    v77 = v778;
                    *v76 = v69;
                    *v77 = 0;
                    v70 = ++LODWORD(Src[0]);
                    goto LABEL_108;
                  }
                }
                else
                {
                  LODWORD(v770) = 0;
                  v765 = RtlUIntAdd(4u, 4, (int *)&v770);
                  LastError = v765;
                  if ( v765 < 0 )
                    goto LABEL_507;
                  v68 = RtlUIntAdd(HIDWORD(Src[0]), v770, (int *)Src + 1);
                  v70 = (unsigned int)Src[0];
                  LastError = v68;
                  v765 = v68;
                  if ( v68 >= 0 )
                  {
                    v70 = ++LODWORD(Src[0]);
LABEL_108:
                    LODWORD(v778) = 0;
                    lpMem_4 = 0LL;
                    if ( !Src[1] )
                    {
                      LODWORD(v770) = 0;
                      v765 = RtlUIntAdd(v69, v69, (int *)&v770);
                      LastError = v765;
                      if ( v765 < 0 )
                        goto LABEL_507;
                      v765 = RtlUIntAdd(HIDWORD(Src[0]), v770, (int *)Src + 1);
                      LastError = v765;
                      if ( v765 >= 0 )
                        goto LABEL_111;
LABEL_120:
                      if ( LastError < 0 )
                        goto LABEL_507;
LABEL_121:
                      LODWORD(v770) = 0;
                      v765 = RtlUIntAdd(v78, v78, (int *)&v770);
                      LastError = v765;
                      if ( v765 < 0 )
                        goto LABEL_507;
                      LODWORD(dwBytes) = v770;
                      LODWORD(v770) = 0;
                      v765 = RtlUIntAdd(v86, 8, (int *)&v770);
                      LastError = v765;
                      if ( v765 < 0 )
                        goto LABEL_507;
                      v765 = RtlUIntAdd(v87, v770, (int *)&dwBytes);
                      LastError = v765;
                      if ( v765 < 0 )
                        goto LABEL_133;
                      LODWORD(v770) = 0;
                      v765 = RtlUIntAdd(v88, v88, (int *)&v770);
                      LastError = v765;
                      if ( v765 < 0 )
                        goto LABEL_507;
                      v765 = RtlUIntAdd(dwBytes, v770, (int *)&dwBytes);
                      LastError = v765;
                      if ( v765 < 0 )
                        goto LABEL_133;
                      LODWORD(v770) = 0;
                      v765 = RtlUIntAdd(v89, v89, (int *)&v770);
                      LastError = v765;
                      if ( v765 < 0 )
                        goto LABEL_507;
                      v765 = RtlUIntAdd(dwBytes, v770, (int *)&dwBytes);
                      LastError = v765;
                      if ( v765 < 0 )
                        goto LABEL_133;
                      LODWORD(v770) = 0;
                      v765 = RtlUIntAdd(v90, v90, (int *)&v770);
                      LastError = v765;
                      if ( v765 < 0 )
                        goto LABEL_507;
                      v765 = RtlUIntAdd(dwBytes, v770, (int *)&dwBytes);
                      LastError = v765;
                      if ( v765 < 0 )
                        goto LABEL_133;
                      LODWORD(v770) = 0;
                      v765 = RtlUIntAdd(v91, v91, (int *)&v770);
                      LastError = v765;
                      if ( v765 < 0 )
                        goto LABEL_507;
                      v765 = RtlUIntAdd(dwBytes, v770, (int *)&dwBytes);
                      LastError = v765;
                      if ( v765 < 0 )
                      {
LABEL_133:
                        if ( LastError < 0 )
                          goto LABEL_507;
                      }
                      else
                      {
                        LODWORD(v771) = dwBytes;
                      }
                      v772 = 0LL;
                      LODWORD(v779) = 0;
                      v782 = 0LL;
                      v776 = 0LL;
                      LODWORD(Size) = 0;
                      n = 0LL;
                      LODWORD(v770) = 0;
                      v781 = 0LL;
                      v783 = 0LL;
                      v794 = __rdtsc();
                      v798 = 8;
                      v94 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v798);
                      if ( v94 < 0 )
                      {
LABEL_145:
                        LastError = v94 | 0x10000000;
                        v765 = LastError;
                        if ( LastError < 0 )
                        {
LABEL_229:
                          v219 = v772;
                          goto LABEL_230;
                        }
                        v774 = 0LL;
                        v106 = (unsigned __int8 *)v772;
                        if ( !v772 )
                        {
                          LastError = -805306355;
                          goto LABEL_257;
                        }
                        lpMem_4 = v93;
                        if ( !v93
                          || (pcchLength = v93 + 8LL, (v790 = (SIZE_T)DirectUI::HAlloc((DirectUI *)pcchLength, v92)) == 0) )
                        {
                          LastError = -805306367;
                          v765 = -805306367;
                          goto LABEL_231;
                        }
                        v107 = 0LL;
                        LOBYTE(v775) = 0;
                        if ( (_DWORD)v779 )
                        {
                          v108 = 0;
                          do
                            v108 ^= v106[v107++];
                          while ( v107 < (unsigned int)v779 );
                          LOBYTE(v775) = v108;
                        }
                        v109 = 0;
                        v822 = 0xC81ECB17B1B54A58uLL;
                        v110 = v790;
                        v766 = 0;
                        v111 = -1;
                        v821 = (LPVOID)v790;
                        v112 = v106;
                        v113 = 0;
                        v114 = (unsigned __int8)v779 & 7;
                        if ( ((unsigned __int8)v779 & 7) != 0 )
                        {
                          LODWORD(dwBytes) = 0;
                          v115 = 0;
                          v767 = 0;
                          v116 = v788;
                          v117 = v820;
                          v118 = v771;
                          while ( 1 )
                          {
                            v119 = *v112++;
                            if ( v115 >= 4 )
                            {
                              v120 = dwBytes;
                              v113 |= v119 << v116;
                            }
                            else
                            {
                              v120 = (v119 << (v116 - 32)) | dwBytes;
                              LODWORD(dwBytes) = v120;
                            }
                            v116 -= 8;
                            v121 = v767 + 1;
                            v767 = v121;
                            if ( v121 >= v114 )
                              break;
                            v115 = v121;
                          }
                          v768 = v113;
                          v122 = v113;
                          v113 = v120 ^ 0xB17A307A;
                          v123 = v120 ^ 0xB17A307A;
                          v124 = v768 ^ 0x42F6B18D;
                          v125 = v768 ^ 0x42F6B18D;
                          LODWORD(v771) = 0;
                          v4 = v802;
                          do
                          {
                            v820 = v117;
                            LODWORD(dwBytes) = v120;
                            v823 = (SIZE_T)v821 + 1;
                            if ( (int)v771 >= 4 )
                            {
                              v125 = (v125 << 8) | HIBYTE(v125);
                              v126 = v125;
                            }
                            else
                            {
                              v123 = (v123 << 8) | HIBYTE(v123);
                              v126 = v123;
                            }
                            *(_BYTE *)v821 = v126;
                            LODWORD(v771) = v771 + 1;
                            v117 = v820;
                            v821 = (LPVOID)v823;
                            v120 = dwBytes;
                          }
                          while ( (int)v771 < v114 );
                          v110 = v823;
                          v1 = v813;
                          v766 = v122;
                          v821 = (LPVOID)v823;
                          LODWORD(v771) = v118;
                          v772 = v106;
                          v785 = v8;
                          v786 = v6;
                          if ( (unsigned int)v114 > 4 )
                          {
                            v111 = v124 >> (8 * (8 - v114)) << (8 * (8 - v114));
                            v110 = (SIZE_T)v821;
LABEL_168:
                            v109 = dwBytes;
                            goto LABEL_169;
                          }
                          v111 = 0;
                          if ( (unsigned int)v114 >= 4 )
                            goto LABEL_168;
                          v109 = dwBytes;
                          v113 = v113 >> (8 * (4 - v114)) << (8 * (4 - v114));
                          v110 = (SIZE_T)v821;
                        }
LABEL_169:
                        v127 = (unsigned int)v779;
                        v794 = (unsigned __int64)(unsigned int)v779 >> 3;
                        if ( v794 )
                        {
                          v128 = v766;
                          v129 = (_BYTE *)(v110 + 7);
                          v130 = v794;
                          v131 = v112 + 2;
                          v132 = WORD2(v822);
                          LODWORD(dwBytes) = 19032;
                          LODWORD(v779) = WORD1(v822);
                          LODWORD(v823) = HIWORD(v822);
                          do
                          {
                            v133 = *(v131 - 1) | (*(v131 - 2) << 8);
                            v134 = v131[2] << 8;
                            v135 = *v131;
                            v131 += 8;
                            v136 = *(v131 - 7) | ((v135 | (v133 << 8)) << 8);
                            v137 = *(v131 - 3) | ((*(v131 - 4) | ((*(v131 - 5) | v134) << 8)) << 8);
                            v138 = v137 ^ v111;
                            v139 = v136 ^ HIDWORD(v822) ^ (v138 - 19032) ^ v113;
                            v140 = (__ROR4__(v139, 7) + WORD1(v822) * __ROR4__(HIDWORD(v822) ^ v139, 15)) ^ v138;
                            v141 = (v132 * __ROR4__(v140 - 1313519016, 9) - __ROR4__(v140, 10)) ^ v139;
                            v142 = (__ROR4__(v141, 27) + HIWORD(v822) * __ROR4__(v132 ^ v141, 28)) ^ v140;
                            v143 = (HIDWORD(v822) - (v142 ^ 0xB1B54A58)) ^ v141;
                            v144 = (WORD1(v822) * (v143 - 19032) - (v143 >> 6)) ^ v142;
                            v145 = (19032 * (v132 ^ __ROR4__(v144, 15))) ^ v143;
                            v146 = (v132 * (HIWORD(v822) + __ROR4__(~v145, 3))) ^ v144;
                            v147 = (v146 - HIDWORD(v822) - 19032) ^ v145;
                            v148 = ((_DWORD)v779 * (v823 ^ v147)) ^ __ROR4__(v147, 10) ^ v146;
                            v149 = __ROR4__(v148, 3) ^ (v132 * __ROR4__(v148 ^ 0x4A58, 26)) ^ v147;
                            v150 = (19032 * (__ROR4__(v149, 15) - HIWORD(v822))) ^ v148;
                            v151 = (v150 >> 15) ^ (19032 * ((8 * (v150 - v132)) | ((v150 - v132) >> 29))) ^ (v150 >> 1) ^ (19032 * (HIWORD(v822) ^ v150)) ^ v149;
                            v152 = (WORD1(v822) * (v151 - v132) - (v151 >> 13)) ^ v150;
                            v153 = __ROR4__(v152, 11) ^ (v132 * __ROR4__(-1313519016 - v152, 9)) ^ v151;
                            v154 = (v153 - HIWORD(v822) + 1313519016) ^ v152;
                            v155 = (19032 * ((unsigned int)v779 ^ v154) - __ROR4__(v154, 7)) ^ v153;
                            v156 = (WORD1(v822) * __ROR4__(HIWORD(v822) ^ v155, 28) - __ROR4__(v155, 16)) ^ v154;
                            v157 = (__ROR4__(v156, 4) + v132 * __ROR4__(-1313519016 - v156, 10)) ^ v155;
                            v158 = __ROR4__(v157, 9) ^ (HIWORD(v822) * __ROR4__(v157 + 1313519016, 4)) ^ v156;
                            v159 = (19032 * __ROR4__(v158 ^ HIDWORD(v822), 24) - __ROR4__(v158, 30)) ^ v157;
                            v160 = (WORD1(v822) * __ROR4__(HIDWORD(v822) - v159, 11) - __ROR4__(v159, 12)) ^ v158;
                            v161 = (v160 >> 8) ^ (v132 * (WORD1(v822) ^ v160)) ^ v159;
                            v162 = HIDWORD(v822) ^ v161 ^ v160;
                            *(v129 - 4) = v109 ^ v161;
                            v163 = v128 ^ v162 ^ 0xB1B54A58;
                            v113 = v109 ^ v161;
                            *v129 = v163;
                            v129 += 8;
                            LODWORD(dwBytes) = v163;
                            *(v129 - 13) = (unsigned __int16)(v109 ^ v161) >> 8;
                            v128 = v137;
                            *(v129 - 9) = BYTE1(v163);
                            v164 = (((v163 >> 8) | (v163 << 24)) >> 8) | (((v163 >> 8) | (v163 << 24)) << 24);
                            v109 = v136;
                            *(v129 - 14) = (unsigned __int16)(v113 >> 8) >> 8;
                            *(v129 - 10) = (unsigned __int16)(v163 >> 8) >> 8;
                            *(v129 - 15) = __ROR4__(
                                             (((v113 >> 8) | (v113 << 24)) >> 8) | (((v113 >> 8) | (v113 << 24)) << 24),
                                             8);
                            v111 = dwBytes;
                            *(v129 - 11) = __ROR4__(v164, 8);
                            --v130;
                          }
                          while ( v130 );
                          v1 = v813;
                          v4 = v802;
                          v6 = v786;
                          v8 = v785;
                          v127 = lpMem_4;
                        }
                        *(_QWORD *)(v790 + v127) = (unsigned __int8)v775;
                        v165 = GetProcessHeap();
                        v166 = HeapAlloc(v165, 8u, 0x30uLL);
                        v794 = (SIZE_T)v166;
                        v167 = 0LL;
                        if ( v166 )
                          v167 = v166;
                        v821 = v167;
                        lpMem_4 = 0LL;
                        v168 = v166 == 0LL ? 0xC0000017 : 0;
                        if ( v166 )
                        {
                          v169 = v821;
                          *(_DWORD *)v821 = pcchLength;
                          v170 = GetProcessHeap();
                          v171 = HeapAlloc(v170, 8u, (unsigned int)pcchLength);
                          if ( !v171 )
                            goto LABEL_178;
                          v169[1] = v171;
                          memcpy_0(v171, (const void *)v790, (unsigned int)pcchLength);
                          v822 = (SIZE_T)v772;
                          v786 = v820;
                          LODWORD(v779) = v771;
                          *((_DWORD *)v169 + 4) = 160;
                          v172 = GetProcessHeap();
                          v173 = HeapAlloc(v172, 8u, 0xA0uLL);
                          if ( v173 )
                          {
                            v169[3] = v173;
                            v180 = (_OWORD *)v169[3];
                            v772 = (LPVOID)v822;
                            v820 = v786;
                            LODWORD(v771) = (_DWORD)v779;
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
                            *((_DWORD *)v169 + 8) = 8;
                            v181 = GetProcessHeap();
                            v182 = HeapAlloc(v181, 8u, 8uLL);
                            if ( v182 )
                            {
                              v169[5] = v182;
                              v183 = v821;
                              v168 = 0;
                              **((_QWORD **)v821 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                              v179 = v183;
                              goto LABEL_189;
                            }
                            v168 = -1073741801;
                            LODWORD(v771) = (_DWORD)v779;
                            v820 = v786;
                            v772 = (LPVOID)v822;
                          }
                          else
                          {
LABEL_178:
                            v168 = -1073741801;
                          }
                        }
                        v174 = v821;
                        if ( v821 )
                        {
                          lpMem_4 = *((_QWORD *)v821 + 1);
                          if ( lpMem_4 )
                          {
                            v175 = GetProcessHeap();
                            HeapFree(v175, 0, (LPVOID)lpMem_4);
                            v174 = v821;
                            *((_QWORD *)v821 + 1) = 0LL;
                          }
                          lpMem_4 = v174[3];
                          if ( lpMem_4 )
                          {
                            v176 = GetProcessHeap();
                            HeapFree(v176, 0, (LPVOID)lpMem_4);
                            v174 = v821;
                            *((_QWORD *)v821 + 3) = 0LL;
                          }
                          lpMem_4 = v174[5];
                          if ( lpMem_4 )
                          {
                            v177 = GetProcessHeap();
                            HeapFree(v177, 0, (LPVOID)lpMem_4);
                            *((_QWORD *)v821 + 5) = 0LL;
                          }
                          v178 = GetProcessHeap();
                          HeapFree(v178, 0, v821);
                        }
                        if ( v168 < 0 )
                        {
                          v179 = v782;
LABEL_196:
                          v785 = v8;
                          v786 = v6;
                          v782 = v179;
                          v184 = GetProcessHeap();
                          HeapFree(v184, 0, (LPVOID)v790);
                          v185 = v774;
                          if ( v774 )
                          {
                            lpMem_4 = *((_QWORD *)v774 + 1);
                            if ( lpMem_4 )
                            {
                              v186 = GetProcessHeap();
                              HeapFree(v186, 0, (LPVOID)lpMem_4);
                              v185 = v774;
                              *((_QWORD *)v774 + 1) = 0LL;
                            }
                            lpMem_4 = v185[3];
                            if ( lpMem_4 )
                            {
                              v187 = GetProcessHeap();
                              HeapFree(v187, 0, (LPVOID)lpMem_4);
                              v185 = v774;
                              *((_QWORD *)v774 + 3) = 0LL;
                            }
                            lpMem_4 = v185[5];
                            if ( lpMem_4 )
                            {
                              v188 = GetProcessHeap();
                              HeapFree(v188, 0, (LPVOID)lpMem_4);
                              *((_QWORD *)v774 + 5) = 0LL;
                            }
                            v189 = GetProcessHeap();
                            HeapFree(v189, 0, v774);
                            v190 = (int *)v782;
                            v191 = v820;
                            v192 = v772;
                            v786 = v6;
                            v785 = v8;
                          }
                          else
                          {
                            v190 = (int *)v782;
                            v192 = v772;
                            v191 = v820;
                          }
                          LastError = v168 | 0x10000000;
                          v823 = (SIZE_T)v192;
                          v765 = LastError;
                          lpMem_4 = (size_t)v191;
                          v794 = (SIZE_T)v190;
                          if ( LastError < 0 )
                            goto LABEL_229;
                          v193 = *v190;
                          v806 = 0;
                          LODWORD(dwBytes) = 4;
                          v195 = RtlUIntAdd(4u, v193, (int *)&dwBytes);
                          if ( v195 >= 0 )
                          {
                            v195 = RtlUIntAdd(dwBytes, v194, (int *)&dwBytes);
                            if ( v195 >= 0 )
                            {
                              v195 = RtlUIntAdd(dwBytes, *(_DWORD *)(v196 + 16), (int *)&dwBytes);
                              if ( v195 >= 0 )
                              {
                                v195 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                if ( v195 >= 0 )
                                {
                                  v195 = RtlUIntAdd(dwBytes, *(_DWORD *)(v197 + 32), (int *)&dwBytes);
                                  if ( v195 >= 0 )
                                  {
                                    v806 = dwBytes;
                                    v198 = dwBytes;
                                    v199 = GetProcessHeap();
                                    v200 = HeapAlloc(v199, 8u, v198);
                                    pcchLength = (size_t)v200;
                                    if ( !v200 )
                                    {
                                      LastError = -805306345;
                                      goto LABEL_228;
                                    }
                                    v822 = (SIZE_T)v200;
                                    *v200 = *(_DWORD *)v782;
                                    v201 = RtlULongLongAdd((unsigned __int64)v200, 4LL, (__int64 *)&v822);
                                    v774 = v202;
                                    v195 = v201;
                                    if ( v201 < 0 )
                                      goto LABEL_221;
                                    memcpy_0((void *)v822, v203[1], *(unsigned int *)v203);
                                    v195 = RtlULongLongAdd(v822, *(unsigned int *)v782, (__int64 *)&v822);
                                    v202 = (void *)pcchLength;
                                    v774 = (LPVOID)pcchLength;
                                    if ( v195 < 0 )
                                      goto LABEL_221;
                                    v205 = v822;
                                    *(_DWORD *)v822 = *(_DWORD *)(v204 + 16);
                                    v206 = RtlULongLongAdd(v205, 4LL, (__int64 *)&v822);
                                    v202 = v208;
                                    v195 = v206;
                                    v774 = v208;
                                    if ( v206 < 0 )
                                      goto LABEL_221;
                                    memcpy_0((void *)v822, *(const void **)(v207 + 24), *(unsigned int *)(v207 + 16));
                                    v195 = RtlULongLongAdd(v822, *((unsigned int *)v782 + 4), (__int64 *)&v822);
                                    v202 = (void *)pcchLength;
                                    v774 = (LPVOID)pcchLength;
                                    if ( v195 < 0 )
                                      goto LABEL_221;
                                    v210 = v822;
                                    *(_DWORD *)v822 = *(_DWORD *)(v209 + 32);
                                    v211 = RtlULongLongAdd(v210, 4LL, (__int64 *)&v822);
                                    v202 = v213;
                                    v195 = v211;
                                    v774 = v213;
                                    if ( v211 < 0
                                      || (memcpy_0(
                                            (void *)v822,
                                            *(const void **)(v212 + 40),
                                            *(unsigned int *)(v212 + 32)),
                                          v195 = RtlULongLongAdd(v822, *((unsigned int *)v782 + 8), (__int64 *)&v822),
                                          v774 = (LPVOID)pcchLength,
                                          v202 = (void *)pcchLength,
                                          v195 < 0) )
                                    {
LABEL_221:
                                      if ( v202 )
                                      {
                                        v214 = GetProcessHeap();
                                        HeapFree(v214, 0, v774);
                                      }
                                    }
                                    else
                                    {
                                      v776 = (LPVOID)pcchLength;
                                      LODWORD(Size) = v806;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          LastError = v195 | 0x10000000;
                          v765 = LastError;
                          if ( LastError < 0 )
                            goto LABEL_229;
                          LODWORD(v822) = 0;
                          v804 = 8;
                          v215 = RtlUIntAdd(8u, v771, (int *)&v804);
                          LastError = v217 | v215;
                          v765 = v217 | v215;
                          if ( (v217 | v215) < 0 )
                            goto LABEL_229;
                          v218 = (v804 + 7) & 0xFFFFFFF8;
                          if ( v218 < v804 )
                          {
                            LastError = -1073741675;
LABEL_228:
                            v765 = LastError;
                            goto LABEL_229;
                          }
                          v772 = (LPVOID)v823;
                          v820 = (void *)lpMem_4;
                          v782 = (LPVOID)v794;
                          v807 = (v804 + 7) & 0xFFFFFFF8;
                          v776 = v216;
                          v765 = RtlUIntAdd(v218, 8, (int *)&v807);
                          LastError = v765;
                          if ( v765 < 0 )
                            goto LABEL_229;
                          v237 = 0;
                          v782 = v234;
                          v820 = v235;
                          v772 = (LPVOID)v823;
                          v776 = v236;
                          if ( !Src[1] )
                          {
LABEL_260:
                            LastError = -1073741811;
                            goto LABEL_228;
                          }
                          v782 = v234;
                          v820 = v235;
                          v776 = v236;
                          if ( LODWORD(Src[0]) <= 1 )
                          {
                            v219 = v772;
                            LastError = -1073741811;
                            v765 = -1073741811;
                            goto LABEL_230;
                          }
                          v238 = Src[1];
                          v239 = 4LL;
                          v774 = Src[1];
                          v786 = v6;
                          v785 = v8;
                          v772 = (LPVOID)v823;
                          while ( 1 )
                          {
                            LODWORD(v779) = v237;
                            if ( v237 )
                              break;
                            v765 = RtlULongLongAdd((unsigned __int64)v238, v239, (__int64 *)&v774);
                            LastError = v765;
                            if ( v765 < 0 )
                              goto LABEL_229;
                            v765 = RtlULongLongAdd((unsigned __int64)v774, v240, (__int64 *)&v774);
                            LastError = v765;
                            if ( v765 < 0 )
                              goto LABEL_229;
                            v238 = v774;
                            v237 = (_DWORD)v779 + 1;
                          }
                          LODWORD(v823) = *v238;
                          LastError = RtlULongLongAdd((unsigned __int64)v238, 4LL, (__int64 *)&v774);
                          v765 = LastError;
                          if ( LastError < 0 )
                            goto LABEL_229;
                          v776 = v241;
                          if ( !Src[1] )
                            goto LABEL_260;
                          v776 = v241;
                          if ( LODWORD(Src[0]) <= 2 )
                            goto LABEL_260;
                          v242 = Src[1];
                          v243 = 0;
                          v774 = Src[1];
                          while ( v243 < 2 )
                          {
                            v765 = RtlULongLongAdd((unsigned __int64)v242, 4LL, (__int64 *)&v774);
                            LastError = v765;
                            if ( v765 < 0 )
                              goto LABEL_229;
                            v765 = RtlULongLongAdd((unsigned __int64)v774, v244, (__int64 *)&v774);
                            LastError = v765;
                            if ( v765 < 0 )
                              goto LABEL_229;
                            v242 = v774;
                            v243 = v245 + 1;
                          }
                          v765 = RtlULongLongAdd((unsigned __int64)v242, 4LL, (__int64 *)&v774);
                          LastError = v765;
                          if ( v765 < 0 )
                            goto LABEL_229;
                          v776 = v247;
                          LODWORD(dwBytes) = v246;
                          v765 = RtlUIntAdd(v246, v807, (int *)&dwBytes);
                          LastError = v765;
                          if ( v765 < 0 )
                            goto LABEL_283;
                          v765 = RtlUIntAdd(dwBytes, v248, (int *)&dwBytes);
                          LastError = v765;
                          if ( v765 < 0
                            || (v765 = RtlUIntAdd(dwBytes, v823, (int *)&dwBytes), LastError = v765, v765 < 0)
                            || (v765 = RtlUIntAdd(dwBytes, v250, (int *)&dwBytes), LastError = v765, v765 < 0)
                            || (v765 = RtlUIntAdd(dwBytes, v251, (int *)&dwBytes), LastError = v765, v765 < 0) )
                          {
LABEL_283:
                            if ( LastError < 0 )
                              goto LABEL_229;
                            v252 = v822;
                          }
                          else
                          {
                            v252 = dwBytes;
                          }
                          v776 = v249;
                          if ( v252 > 0x400000 )
                          {
                            LastError = -2147418113;
                            goto LABEL_228;
                          }
                          LODWORD(v770) = v252;
                          v253 = v252;
                          v254 = GetProcessHeap();
                          v255 = HeapAlloc(v254, 8u, v253);
                          v256 = n;
                          if ( v255 )
                            v256 = (size_t)v255;
                          n = v256;
                          LastError = v255 != 0LL ? 0x10000000 : -805306345;
                          v765 = LastError;
                          if ( !v255 )
                            goto LABEL_229;
                          phModule = 0LL;
                          v818 = 0LL;
                          v819 = 0LL;
                          if ( !v776 || !v256 )
                          {
                            LastError = -2147024809;
                            goto LABEL_228;
                          }
                          LODWORD(v819) = Size;
                          *((_QWORD *)&v818 + 1) = v256;
                          *(_QWORD *)((char *)&v819 + 4) = (unsigned int)v770;
                          *(_QWORD *)&v818 = v776;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                            && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v259 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v818);
                            LastError = v259 | 0x10000000;
                            v765 = v259 | 0x10000000;
                            if ( v259 >= 0 )
                            {
                              v260 = DWORD1(v819);
                              goto LABEL_307;
                            }
                          }
                          else
                          {
                            LastError = GetLastError();
                            v765 = LastError;
                            v257 = LastError < 0;
                            if ( LastError > 0 )
                            {
                              LastError = (unsigned __int16)LastError | 0x80070000;
                              v765 = LastError;
                              v257 = LastError < 0;
                            }
                            if ( !v257 )
                            {
                              LastError = -2147467259;
                              v765 = -2147467259;
                            }
                          }
                          if ( LastError == -805306333 )
                          {
                            LastError = -2147024774;
                            goto LABEL_228;
                          }
                          if ( LastError < 0 )
                            goto LABEL_229;
                          v260 = v770;
LABEL_307:
                          v774 = 0LL;
                          LODWORD(v771) = 0;
                          v779 = (void *)n;
                          if ( v260 < 4 )
                          {
LABEL_308:
                            LastError = -805306306;
                            goto LABEL_228;
                          }
                          LODWORD(v770) = *(_DWORD *)n;
                          v263 = RtlULongLongAdd(n, 4LL, (__int64 *)&v779);
                          v264 = 0LL;
                          if ( v263 < 0 )
                            goto LABEL_352;
                          v263 = RtlUIntAdd(0, v262, (int *)&v771);
                          v264 = 0LL;
                          if ( v263 < 0 )
                            goto LABEL_352;
                          if ( v265 - (int)v771 < (unsigned int)v266 )
                            goto LABEL_308;
                          v790 = (SIZE_T)v779;
                          pcchLength = v266;
                          v263 = RtlULongLongAdd((unsigned __int64)v779, (unsigned int)v266, (__int64 *)&v779);
                          v264 = 0LL;
                          if ( v263 < 0 )
                            goto LABEL_352;
                          v263 = RtlUIntAdd(v771, v267, (int *)&v771);
                          v264 = 0LL;
                          if ( v263 < 0 )
                            goto LABEL_352;
                          if ( v268 - (int)v771 < (unsigned int)v269 )
                            goto LABEL_308;
                          LODWORD(v822) = *(_DWORD *)v779;
                          v263 = RtlULongLongAdd((unsigned __int64)v779, v269, (__int64 *)&v779);
                          v264 = 0LL;
                          if ( v263 < 0 )
                            goto LABEL_352;
                          v263 = RtlUIntAdd(v771, v270, (int *)&v771);
                          v264 = 0LL;
                          if ( v263 < 0 )
                            goto LABEL_352;
                          if ( v271 - (int)v771 < (unsigned int)v272 )
                            goto LABEL_308;
                          dwBytes = (SIZE_T)v779;
                          Size = v272;
                          v263 = RtlULongLongAdd((unsigned __int64)v779, (unsigned int)v272, (__int64 *)&v779);
                          v264 = 0LL;
                          if ( v263 < 0 )
                            goto LABEL_352;
                          v263 = RtlUIntAdd(v771, v273, (int *)&v771);
                          v264 = 0LL;
                          if ( v263 < 0 )
                            goto LABEL_352;
                          if ( v274 - (int)v771 < v275 )
                            goto LABEL_308;
                          LODWORD(v823) = *(_DWORD *)v779;
                          v263 = RtlULongLongAdd((unsigned __int64)v779, 4LL, (__int64 *)&v779);
                          v264 = 0LL;
                          if ( v263 < 0 )
                            goto LABEL_352;
                          v263 = RtlUIntAdd(v771, 4, (int *)&v771);
                          v264 = 0LL;
                          if ( v263 < 0 )
                            goto LABEL_352;
                          if ( v276 - (int)v771 < v277 )
                            goto LABEL_308;
                          v263 = RtlUIntAdd(v771, v277, (int *)&v771);
                          v264 = 0LL;
                          if ( v263 < 0 )
                            goto LABEL_352;
                          if ( v278 != (_DWORD)v771 || (unsigned int)(v770 + v280 + v279) + 12LL != v278 )
                            goto LABEL_308;
                          v281 = GetProcessHeap();
                          v282 = HeapAlloc(v281, 8u, 0x30uLL);
                          v794 = (SIZE_T)v282;
                          v283 = 0LL;
                          if ( v282 )
                            v283 = v282;
                          v821 = v283;
                          lpMem_4 = 0LL;
                          v263 = v282 == 0LL ? 0xC0000017 : 0;
                          if ( !v794 )
                            goto LABEL_341;
                          if ( v790 )
                          {
                            *v283 = v770;
                            v284 = GetProcessHeap();
                            v285 = HeapAlloc(v284, 8u, pcchLength);
                            if ( !v285 )
                              goto LABEL_340;
                            *((_QWORD *)v821 + 1) = v285;
                            v263 = 0;
                            memcpy_0(v285, (const void *)v790, pcchLength);
                            v283 = v821;
                            v786 = v6;
                            v785 = v8;
                          }
                          else
                          {
                            *v283 = 0;
                            *((_QWORD *)v283 + 1) = 0LL;
                          }
                          if ( !dwBytes )
                          {
                            v283[4] = 0;
                            *((_QWORD *)v283 + 3) = 0LL;
LABEL_338:
                            if ( v779 )
                            {
                              v288 = (unsigned int)v823;
                              v283[8] = v823;
                              v289 = v288;
                              lpMem_4 = v288;
                              v290 = GetProcessHeap();
                              v291 = HeapAlloc(v290, 8u, v289);
                              if ( !v291 )
                                goto LABEL_340;
                              *((_QWORD *)v821 + 5) = v291;
                              v263 = 0;
                              memcpy_0(v291, v779, lpMem_4);
                              v283 = v821;
                              v786 = v6;
                              v785 = v8;
                            }
                            else
                            {
                              v283[8] = 0;
                              *((_QWORD *)v283 + 5) = 0LL;
                            }
                            v264 = v283;
                            v774 = v283;
LABEL_350:
                            v261 = 0LL;
                            if ( v263 < 0 )
                            {
                              v781 = 0LL;
                              v297 = 0LL;
                              if ( !v264 )
                              {
LABEL_353:
                                LastError = v263 | 0x10000000;
                                v765 = LastError;
                                if ( LastError < 0 )
                                  goto LABEL_229;
                                if ( !v297 || (v794 = *((_QWORD *)v297 + 1)) == 0 || !*v297 )
                                {
                                  LastError = -805306355;
                                  goto LABEL_228;
                                }
                                v790 = *v297 - 8LL;
                                v302 = v790;
                                v304 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v790, v261);
                                v783 = v304;
                                if ( !v304 )
                                {
LABEL_392:
                                  LastError = -805306367;
                                  v783 = 0LL;
                                  v765 = -805306367;
                                  goto LABEL_229;
                                }
                                v305 = v794;
                                LOBYTE(v303) = 0;
                                LOBYTE(v775) = 0;
                                v306 = (size_t)v304;
                                v823 = 0x7F1137FAB69605ELL;
                                v774 = (LPVOID)v794;
                                v821 = (LPVOID)(v302 & 7);
                                pcchLength = (size_t)v304;
                                if ( (v302 & 7) != 0 )
                                {
                                  v769 = 0;
                                  LODWORD(dwBytes) = 0;
                                  LODWORD(v779) = 0;
                                  v307 = (unsigned __int8 *)v794;
                                  v308 = v772;
                                  v309 = v820;
                                  v310 = v781;
                                  v311 = 0;
                                  LODWORD(v770) = v788;
                                  v312 = v782;
                                  do
                                  {
                                    v313 = *v307++;
                                    LODWORD(Size) = v313;
                                    if ( (unsigned int)v779 >= 4 )
                                    {
                                      LODWORD(Size) = (_DWORD)Size << v770;
                                      v314 = Size | v769;
                                      v769 |= Size;
                                    }
                                    else
                                    {
                                      LODWORD(Size) = (_DWORD)Size << (v770 - 32);
                                      v311 |= Size;
                                      v314 = v769;
                                    }
                                    LODWORD(v779) = (_DWORD)v779 + 1;
                                    LODWORD(v770) = v770 - 8;
                                  }
                                  while ( (int)v779 < (int)v821 );
                                  v315 = (int)v821;
                                  LODWORD(v771) = v314 ^ 0x699A899C;
                                  v316 = v314 ^ 0x699A899C;
                                  v317 = v311 ^ 0x92F65A5;
                                  LODWORD(Size) = v314 ^ 0x699A899C;
                                  LODWORD(dwBytes) = v311;
                                  v1 = v813;
                                  v303 = (unsigned int)dwBytes;
                                  v774 = v307;
                                  v4 = v802;
                                  v318 = v774;
                                  LODWORD(v770) = 0;
                                  LODWORD(v779) = v317;
                                  do
                                  {
                                    v782 = v312;
                                    lpMem_4 = pcchLength + 1;
                                    if ( (int)v770 >= 4 )
                                    {
                                      v319 = ((_DWORD)Size << 8) | ((unsigned __int64)(unsigned int)Size >> 24);
                                      LODWORD(Size) = v319;
                                    }
                                    else
                                    {
                                      v319 = ((_DWORD)v779 << 8) | ((unsigned __int64)(unsigned int)v779 >> 24);
                                      LODWORD(v779) = v319;
                                    }
                                    *(_BYTE *)pcchLength = v319;
                                    LODWORD(v770) = v770 + 1;
                                    v312 = v782;
                                    pcchLength = lpMem_4;
                                  }
                                  while ( (int)v770 < v315 );
                                  LODWORD(dwBytes) = v303;
                                  LOBYTE(v303) = (_BYTE)v1;
                                  v774 = v318;
                                  v304 = v783;
                                  LODWORD(v771) = v316;
                                  v772 = v308;
                                  v306 = lpMem_4;
                                  v781 = v310;
                                  v820 = v309;
                                  v785 = v8;
                                  v786 = v6;
                                  if ( (unsigned int)v821 <= 4 )
                                  {
                                    LODWORD(v771) = 0;
                                    if ( (unsigned int)v821 < 4 )
                                      v317 = v317 >> (8 * (4 - (_BYTE)v821)) << (8 * (4 - (_BYTE)v821));
                                  }
                                  else
                                  {
                                    LODWORD(v771) = (unsigned int)v771 >> (8 * (8 - (_BYTE)v821)) << (8 * (8 - (_BYTE)v821));
                                  }
                                  v305 = (SIZE_T)v774;
                                  v320 = dwBytes;
                                }
                                else
                                {
                                  v769 = -1;
                                  v320 = 0;
                                  LODWORD(v771) = 0;
                                  v317 = 0;
                                }
                                lpMem_4 = v790 >> 3;
                                if ( v790 >> 3 )
                                {
                                  v303 = HIDWORD(v823);
                                  v321 = (_BYTE *)(v306 + 7);
                                  v322 = v771;
                                  v323 = (unsigned __int8 *)(v305 + 2);
                                  v324 = v769;
                                  v325 = lpMem_4;
                                  LODWORD(v770) = WORD2(v823);
                                  LODWORD(v822) = WORD1(v823);
                                  LODWORD(dwBytes) = 24670;
                                  do
                                  {
                                    v326 = *(v323 - 1) | (*(v323 - 2) << 8);
                                    v327 = v323[2] << 8;
                                    v328 = *v323;
                                    v323 += 8;
                                    v329 = *(v323 - 7) | ((v328 | (v326 << 8)) << 8);
                                    v330 = v329 ^ v317;
                                    v331 = *(v323 - 3) | ((*(v323 - 4) | ((*(v323 - 5) | v327) << 8)) << 8);
                                    v332 = v303 ^ v330 ^ v331 ^ v322 ^ 0xAB69605E;
                                    v333 = (__ROR4__(v332, 22) + v770 * __ROR4__(v332 + 1419157410, 27)) ^ v330;
                                    v334 = (WORD1(v823) * __ROR4__(v333 + v303, 9) - __ROR4__(v333, 30)) ^ v332;
                                    v335 = (dwBytes * (v334 - v770) - (v334 >> 13)) ^ v333;
                                    v336 = (HIWORD(v823) * __ROR4__(v335 ^ WORD1(v823), 26) - __ROR4__(v335, 30)) ^ v334;
                                    v337 = (v303 - (v336 ^ 0xAB69605E)) ^ v335;
                                    v338 = (v822 * (v337 ^ v770)) ^ __ROR4__(v337, 6) ^ v336;
                                    v339 = (__ROR4__(v338, 30) + dwBytes * __ROR4__(v338 + v303, 15)) ^ v337;
                                    v340 = (HIWORD(v823) * __ROR4__(v339 + 1419157410, 14) - __ROR4__(v339, 24)) ^ v338;
                                    v341 = __ROR4__(v340, 10) ^ (v770 * __ROR4__(v340 ^ 0xAB69605E, 12)) ^ v339;
                                    v342 = (v341 >> 10) ^ (WORD1(v823) * (HIWORD(v823) ^ v341)) ^ v340;
                                    v343 = (HIWORD(v823) * (dwBytes + __ROR4__(~v342, 5))) ^ v341;
                                    v344 = v342 ^ (v343 - HIWORD(v823)) ^ 0xAB69605E;
                                    v345 = ((v344 >> 2) + v770 * __ROR4__(v344 ^ HIWORD(v823), 30)) ^ v343;
                                    v346 = (__ROR4__(v345, 25) + WORD1(v823) * __ROR4__(v345 - v303, 6)) ^ v344;
                                    v347 = (dwBytes * (v346 ^ v770) + __ROR4__(v346, 9)) ^ v345;
                                    v348 = (__ROR4__(v347, 25) + HIWORD(v823) * __ROR4__(v347 ^ WORD1(v823), 27)) ^ v346;
                                    v349 = v303 ^ v347 ^ v348 ^ 0xAB69605E;
                                    v350 = (v770 * (__ROR4__(v349, 3) - WORD1(v823))) ^ v348;
                                    v351 = (dwBytes * __ROR4__(v350 - v303, 1) - __ROR4__(v350, 6)) ^ v349;
                                    v352 = (__ROR4__(v351, 18) + HIWORD(v823) * __ROR4__(v351 - 1419157410, 29)) ^ v350;
                                    v353 = (v770 * __ROR4__(v352 - 1419157410, 17) - __ROR4__(v352, 14)) ^ v351;
                                    v354 = (v353 >> 3) ^ (WORD1(v823) * (dwBytes ^ v353)) ^ v352;
                                    v355 = __ROR4__(v354, 30);
                                    v356 = __ROR4__(v303 ^ v354, 28);
                                    v322 = v324 ^ v354;
                                    v324 = v331;
                                    v317 = v320 ^ v353 ^ v355 ^ (dwBytes * v356);
                                    *(v321 - 4) = v317;
                                    *v321 = v322;
                                    v321 += 8;
                                    *(v321 - 13) = (unsigned __int64)v317 >> 8;
                                    *(v321 - 9) = BYTE1(v322);
                                    *(v321 - 14) = (unsigned __int16)((unsigned __int64)v317 >> 8) >> 8;
                                    *(v321 - 10) = (unsigned __int16)(v322 >> 8) >> 8;
                                    *(v321 - 15) = __ROR4__(
                                                     ((((unsigned __int64)v317 >> 8) | (v317 << 24)) >> 8) | ((((unsigned __int64)v317 >> 8) | (v317 << 24)) << 24),
                                                     8);
                                    v320 = v329;
                                    *(v321 - 11) = __ROR4__(
                                                     (((v322 >> 8) | (v322 << 24)) >> 8) | (((v322 >> 8) | (v322 << 24)) << 24),
                                                     8);
                                    --v325;
                                  }
                                  while ( v325 );
                                  LOBYTE(v303) = v775;
                                  v1 = v813;
                                  v4 = v802;
                                  v6 = v786;
                                  v8 = v785;
                                  v304 = v783;
                                }
                                for ( i = 0LL; i < v790; ++i )
                                  LOBYTE(v303) = *((_BYTE *)v304 + i) ^ v303;
                                v785 = v772;
                                v770 = (size_t)v782;
                                v821 = v776;
                                v786 = v820;
                                pcchLength = (size_t)v781;
                                if ( (unsigned __int8)v303 != *(_QWORD *)(v790 + v794) )
                                {
                                  DirectUI::HFree(v304, (void *)v303);
                                  goto LABEL_392;
                                }
                                Size = (SIZE_T)v304;
                                LODWORD(dwBytes) = 0;
                                if ( (unsigned int)v790 < 4 )
                                {
                                  v358 = -1073741762;
                                  v781 = (LPVOID)pcchLength;
                                  v782 = (LPVOID)v770;
                                  v219 = v785;
                                  v772 = v785;
                                  v783 = v304;
LABEL_421:
                                  LastError = v358 | 0x10000000;
                                  v765 = LastError;
LABEL_230:
                                  if ( !v219 )
                                  {
LABEL_232:
                                    v221 = v782;
                                    if ( v782 )
                                    {
                                      lpMem_4 = *((_QWORD *)v782 + 1);
                                      if ( lpMem_4 )
                                      {
                                        v222 = GetProcessHeap();
                                        HeapFree(v222, 0, (LPVOID)lpMem_4);
                                        v221 = v782;
                                        *((_QWORD *)v782 + 1) = 0LL;
                                      }
                                      lpMem_4 = v221[3];
                                      if ( lpMem_4 )
                                      {
                                        v223 = GetProcessHeap();
                                        HeapFree(v223, 0, (LPVOID)lpMem_4);
                                        v221 = v782;
                                        *((_QWORD *)v782 + 3) = 0LL;
                                      }
                                      lpMem_4 = v221[5];
                                      if ( lpMem_4 )
                                      {
                                        v224 = GetProcessHeap();
                                        HeapFree(v224, 0, (LPVOID)lpMem_4);
                                        *((_QWORD *)v782 + 5) = 0LL;
                                      }
                                      v225 = GetProcessHeap();
                                      HeapFree(v225, 0, v782);
                                    }
                                    if ( v776 )
                                    {
                                      v226 = GetProcessHeap();
                                      HeapFree(v226, 0, v776);
                                    }
                                    if ( n )
                                    {
                                      v227 = GetProcessHeap();
                                      HeapFree(v227, 0, (LPVOID)n);
                                    }
                                    v228 = v781;
                                    if ( v781 )
                                    {
                                      lpMem_4 = *((_QWORD *)v781 + 1);
                                      if ( lpMem_4 )
                                      {
                                        v229 = GetProcessHeap();
                                        HeapFree(v229, 0, (LPVOID)lpMem_4);
                                        v228 = v781;
                                        *((_QWORD *)v781 + 1) = 0LL;
                                      }
                                      lpMem_4 = v228[3];
                                      if ( lpMem_4 )
                                      {
                                        v230 = GetProcessHeap();
                                        HeapFree(v230, 0, (LPVOID)lpMem_4);
                                        v228 = v781;
                                        *((_QWORD *)v781 + 3) = 0LL;
                                      }
                                      lpMem_4 = v228[5];
                                      if ( lpMem_4 )
                                      {
                                        v231 = GetProcessHeap();
                                        HeapFree(v231, 0, (LPVOID)lpMem_4);
                                        *((_QWORD *)v781 + 5) = 0LL;
                                      }
                                      v232 = GetProcessHeap();
                                      HeapFree(v232, 0, v781);
                                    }
                                    if ( v783 )
                                    {
                                      v233 = GetProcessHeap();
                                      HeapFree(v233, 0, v783);
                                    }
                                    if ( LastError < 0 )
                                      goto LABEL_507;
                                    if ( !(_DWORD)v801 )
                                    {
LABEL_256:
                                      LastError = -1073425151;
                                      goto LABEL_257;
                                    }
                                    if ( *((_QWORD *)&v801 + 1) )
                                    {
                                      v794 = *((_QWORD *)&v801 + 1);
                                      v765 = RtlULongLongAdd(*((unsigned __int64 *)&v801 + 1), 4LL, (__int64 *)&v794);
                                      LastError = v765;
                                      if ( v765 < 0 )
                                        goto LABEL_507;
                                      v382 = (int *)v794;
                                      if ( !v380 )
                                        v382 = 0LL;
                                      if ( v380 != v381 )
                                        goto LABEL_496;
                                      LastError = *v382;
                                      v765 = LastError;
                                      if ( LastError == -805306333 )
                                      {
                                        v800 = -2147024774;
                                      }
                                      else
                                      {
                                        v800 = LastError;
                                        if ( LastError != -2147024774 )
                                        {
                                          v800 = LastError;
                                          if ( LastError < 0 )
                                            goto LABEL_507;
                                        }
                                      }
                                      if ( (_DWORD)v801 != 6 )
                                        goto LABEL_256;
                                      if ( *((_QWORD *)&v801 + 1) )
                                      {
                                        v383 = (LPVOID)*((_QWORD *)&v801 + 1);
                                        v384 = 0;
                                        v774 = (LPVOID)*((_QWORD *)&v801 + 1);
                                        while ( !v384 )
                                        {
                                          v765 = RtlULongLongAdd((unsigned __int64)v383, 4LL, (__int64 *)&v774);
                                          LastError = v765;
                                          if ( v765 < 0 )
                                            goto LABEL_507;
                                          v765 = RtlULongLongAdd((unsigned __int64)v774, v385, (__int64 *)&v774);
                                          LastError = v765;
                                          if ( v765 < 0 )
                                            goto LABEL_507;
                                          v383 = v774;
                                          v384 = v386 + 1;
                                        }
                                        v765 = RtlULongLongAdd((unsigned __int64)v383, 4LL, (__int64 *)&v774);
                                        LastError = v765;
                                        if ( v765 < 0 )
                                          goto LABEL_507;
                                        v388 = (size_t *)v774;
                                        if ( !v387 )
                                          v388 = 0LL;
                                        if ( v387 != 8 )
                                          goto LABEL_496;
                                        pcchLength = *v388;
                                        if ( *((_QWORD *)&v801 + 1) )
                                        {
                                          v389 = (LPVOID)*((_QWORD *)&v801 + 1);
                                          v390 = 0;
                                          v774 = (LPVOID)*((_QWORD *)&v801 + 1);
                                          while ( v390 < 2 )
                                          {
                                            v765 = RtlULongLongAdd((unsigned __int64)v389, 4LL, (__int64 *)&v774);
                                            LastError = v765;
                                            if ( v765 < 0 )
                                              goto LABEL_507;
                                            v765 = RtlULongLongAdd((unsigned __int64)v774, v391, (__int64 *)&v774);
                                            LastError = v765;
                                            if ( v765 < 0 )
                                              goto LABEL_507;
                                            v389 = v774;
                                            v390 = v392 + 1;
                                          }
                                          v765 = RtlULongLongAdd((unsigned __int64)v389, 4LL, (__int64 *)&v774);
                                          LastError = v765;
                                          if ( v765 >= 0 )
                                          {
                                            v395 = (int *)v774;
                                            if ( !v393 )
                                              v395 = 0LL;
                                            if ( v393 != 4 )
                                              goto LABEL_496;
                                            v396 = *v395;
                                            LODWORD(v770) = *v395;
                                            if ( !*((_QWORD *)&v801 + 1) )
                                              goto LABEL_467;
                                            v397 = (unsigned int *)*((_QWORD *)&v801 + 1);
                                            for ( j = 0; ; ++j )
                                            {
                                              v399 = *v397;
                                              v400 = v397 + 1;
                                              if ( j >= 3 )
                                                break;
                                              if ( v400 < v397 )
                                                goto LABEL_473;
                                              v397 = (unsigned int *)((char *)v400 + v399);
                                              v800 = v394;
                                              LODWORD(v770) = v396;
                                              if ( (unsigned int *)((char *)v400 + v399) < v400 )
                                                goto LABEL_473;
                                            }
                                            if ( v400 < v397 )
                                            {
LABEL_473:
                                              LastError = -1073741675;
                                              goto LABEL_257;
                                            }
                                            v401 = 0LL;
                                            if ( (_DWORD)v399 )
                                              v401 = (size_t)v400;
                                            lpMem_4 = v401;
                                            v402 = (_DWORD *)*((_QWORD *)&v801 + 1);
                                            v403 = 0;
                                            v774 = (LPVOID)*((_QWORD *)&v801 + 1);
                                            while ( v403 < 4 )
                                            {
                                              LODWORD(v822) = *v402;
                                              v765 = RtlULongLongAdd((unsigned __int64)v402, 4LL, (__int64 *)&v774);
                                              LastError = v765;
                                              if ( v765 < 0 )
                                                goto LABEL_507;
                                              v765 = RtlULongLongAdd(
                                                       (unsigned __int64)v774,
                                                       (unsigned int)v822,
                                                       (__int64 *)&v774);
                                              LastError = v765;
                                              if ( v765 < 0 )
                                                goto LABEL_507;
                                              v402 = v774;
                                              v403 = v404 + 1;
                                            }
                                            v765 = RtlULongLongAdd((unsigned __int64)v402, 4LL, (__int64 *)&v774);
                                            LastError = v765;
                                            if ( v765 >= 0 )
                                            {
                                              v406 = v774;
                                              if ( !v405 )
                                                v406 = 0LL;
                                              if ( v405 != 4 )
                                                goto LABEL_496;
                                              LODWORD(v823) = *v406;
                                              if ( !*((_QWORD *)&v801 + 1) )
                                                goto LABEL_467;
                                              v407 = (_DWORD *)*((_QWORD *)&v801 + 1);
                                              v408 = 0;
                                              v774 = (LPVOID)*((_QWORD *)&v801 + 1);
                                              while ( v408 < 5 )
                                              {
                                                LODWORD(v822) = *v407;
                                                v765 = RtlULongLongAdd((unsigned __int64)v407, 4LL, (__int64 *)&v774);
                                                LastError = v765;
                                                if ( v765 < 0 )
                                                  goto LABEL_507;
                                                v765 = RtlULongLongAdd(
                                                         (unsigned __int64)v774,
                                                         (unsigned int)v822,
                                                         (__int64 *)&v774);
                                                LastError = v765;
                                                if ( v765 < 0 )
                                                  goto LABEL_507;
                                                v407 = v774;
                                                v408 = v409 + 1;
                                              }
                                              v9 = RtlULongLongAdd((unsigned __int64)v407, 4LL, (__int64 *)&v774);
                                              v765 = v9;
                                              LastError = v9;
                                              if ( v9 < 0 )
                                                goto LABEL_506;
                                              v413 = (int *)v774;
                                              if ( !v411 )
                                                v413 = 0LL;
                                              if ( v411 != 4 )
                                                goto LABEL_496;
                                              if ( v789 != pcchLength )
                                                goto LABEL_256;
                                              v808 = *v413;
                                              v811 = v770;
                                              if ( (unsigned int)v823 > 4 || (unsigned int)v412 > 4 )
                                              {
                                                LastError = -2147024774;
                                                goto LABEL_257;
                                              }
                                              memcpy_0(v410, (const void *)lpMem_4, v412);
                                              goto LABEL_504;
                                            }
                                          }
                                          goto LABEL_507;
                                        }
                                      }
                                    }
LABEL_467:
                                    LastError = -1073741811;
                                    goto LABEL_257;
                                  }
LABEL_231:
                                  v220 = GetProcessHeap();
                                  HeapFree(v220, 0, v772);
                                  goto LABEL_232;
                                }
                                LODWORD(v822) = *(_DWORD *)v304;
                                v358 = RtlULongLongAdd((unsigned __int64)v304, 4LL, (__int64 *)&Size);
                                v776 = v821;
                                v820 = v786;
                                v219 = v785;
                                v772 = v785;
                                v783 = v359;
                                v781 = (LPVOID)pcchLength;
                                v782 = (LPVOID)v770;
                                if ( v358 < 0 )
                                  goto LABEL_421;
                                v358 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                                v219 = v785;
                                v363 = v786;
                                v776 = v821;
                                v772 = v785;
                                v783 = v362;
                                v781 = v360;
                                v782 = v361;
                                v820 = v786;
                                if ( v358 < 0 )
                                  goto LABEL_421;
                                if ( (unsigned int)(v790 - dwBytes) < 4 )
                                  goto LABEL_401;
                                LODWORD(v771) = *(_DWORD *)Size;
                                v358 = RtlULongLongAdd(Size, 4LL, (__int64 *)&Size);
                                v820 = v786;
                                v219 = v785;
                                v772 = v785;
                                v783 = v364;
                                v781 = v365;
                                v782 = v366;
                                v776 = v821;
                                if ( v358 < 0 )
                                  goto LABEL_421;
                                v358 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                v219 = v785;
                                v363 = v786;
                                v776 = v821;
                                v772 = v785;
                                v783 = v362;
                                v781 = v360;
                                v782 = v361;
                                v820 = v786;
                                if ( v358 < 0 )
                                  goto LABEL_421;
                                if ( (int)v790 - (int)dwBytes < (unsigned int)v771 )
                                {
LABEL_401:
                                  v820 = v363;
                                }
                                else
                                {
                                  v358 = RtlUIntAdd(dwBytes, v771, (int *)&dwBytes);
                                  v820 = v786;
                                  v219 = v785;
                                  v772 = v785;
                                  v783 = v362;
                                  v781 = v360;
                                  v782 = v361;
                                  v776 = v821;
                                  if ( v358 < 0 )
                                    goto LABEL_421;
                                  if ( (unsigned __int64)v362 + (unsigned int)v790 >= (unsigned int)v771 + Size
                                    && (unsigned __int64)v362 + (unsigned int)v790 - (unsigned int)v771 - Size < 8 )
                                  {
                                    v820 = v786;
                                    v358 = 0;
                                    v772 = v785;
                                    pcchLength = 0LL;
                                    v794 = 0LL;
                                    v790 = 0LL;
                                    dwBytes = 0LL;
                                    LODWORD(v770) = 0;
                                    v776 = v821;
                                    v783 = v362;
                                    v781 = v360;
                                    v782 = v361;
                                    if ( Size )
                                    {
                                      lpMem_4 = Size;
                                      v358 = RtlULongLongAdd(Size, (unsigned int)v771, (__int64 *)&v794);
                                      v776 = v821;
                                      v783 = v369;
                                      v781 = v367;
                                      v782 = v368;
                                      v820 = v786;
                                      v772 = v785;
                                      if ( v358 < 0 )
                                      {
LABEL_420:
                                        v219 = v772;
                                        goto LABEL_421;
                                      }
                                      v783 = v369;
                                      v781 = v367;
                                      v370 = lpMem_4;
                                      v782 = v368;
                                      v371 = v794;
                                      v776 = v821;
                                      v820 = v786;
                                      v772 = v785;
                                      while ( v370 < v371 )
                                      {
                                        v358 = RtlULongLongAdd(v370, 4LL, (__int64 *)&v790);
                                        if ( v358 < 0 )
                                          goto LABEL_431;
                                        if ( v790 > v373 )
                                          goto LABEL_419;
                                        v375 = *v372;
                                        LODWORD(v779) = v374;
                                        v358 = RtlUIntAdd(4u, v375, (int *)&v779);
                                        if ( v358 < 0 )
                                          goto LABEL_420;
                                        v358 = RtlULongLongAdd(v376, (unsigned int)v779, (__int64 *)&dwBytes);
                                        if ( v358 < 0 )
                                          goto LABEL_431;
                                        v370 = dwBytes;
                                        if ( dwBytes > v371 )
                                          goto LABEL_419;
                                        LODWORD(v770) = v770 + 1;
                                      }
                                      if ( v370 != v371 )
                                      {
LABEL_419:
                                        v358 = -1073741811;
                                        goto LABEL_420;
                                      }
                                    }
                                    v377 = v771;
                                    if ( (_DWORD)v771 )
                                    {
                                      v378 = GetProcessHeap();
                                      pcchLength = (size_t)HeapAlloc(v378, 8u, (unsigned int)v771);
                                      v379 = (void *)pcchLength;
                                      if ( !pcchLength )
                                      {
                                        v358 = -1073741801;
LABEL_431:
                                        if ( v358 >= 0 && (_DWORD)v822 != (_DWORD)v801 )
                                          v358 = -1073741762;
                                        goto LABEL_420;
                                      }
                                      v377 = v771;
                                      v358 = 0;
                                    }
                                    else
                                    {
                                      v379 = (void *)pcchLength;
                                    }
                                    if ( Size )
                                      memcpy_0(v379, (const void *)Size, v377);
                                    *((_QWORD *)&v801 + 1) = pcchLength;
                                    *(_QWORD *)&v801 = __PAIR64__(v771, v770);
                                    goto LABEL_431;
                                  }
                                  v820 = v786;
                                }
                                v219 = v785;
                                v358 = -1073741762;
                                v772 = v785;
                                v776 = v821;
                                v782 = v361;
                                v781 = v360;
                                v783 = v362;
                                goto LABEL_421;
                              }
                              lpMem_4 = v264[1];
                              if ( lpMem_4 )
                              {
                                v298 = GetProcessHeap();
                                HeapFree(v298, 0, (LPVOID)lpMem_4);
                                v264 = v774;
                                *((_QWORD *)v774 + 1) = 0LL;
                              }
                              lpMem_4 = v264[3];
                              if ( lpMem_4 )
                              {
                                v299 = GetProcessHeap();
                                HeapFree(v299, 0, (LPVOID)lpMem_4);
                                v264 = v774;
                                *((_QWORD *)v774 + 3) = 0LL;
                              }
                              lpMem_4 = v264[5];
                              if ( lpMem_4 )
                              {
                                v300 = GetProcessHeap();
                                HeapFree(v300, 0, (LPVOID)lpMem_4);
                                *((_QWORD *)v774 + 5) = 0LL;
                              }
                              v301 = GetProcessHeap();
                              HeapFree(v301, 0, v774);
                              v264 = 0LL;
                            }
                            v781 = v264;
LABEL_352:
                            v297 = (unsigned int *)v264;
                            goto LABEL_353;
                          }
                          v283[4] = v822;
                          v286 = GetProcessHeap();
                          v287 = HeapAlloc(v286, 8u, Size);
                          if ( v287 )
                          {
                            *((_QWORD *)v821 + 3) = v287;
                            v263 = 0;
                            memcpy_0(v287, (const void *)dwBytes, Size);
                            v283 = v821;
                            v786 = v6;
                            v785 = v8;
                            goto LABEL_338;
                          }
LABEL_340:
                          v263 = -1073741801;
LABEL_341:
                          v292 = v821;
                          if ( v821 )
                          {
                            lpMem_4 = *((_QWORD *)v821 + 1);
                            if ( lpMem_4 )
                            {
                              v293 = GetProcessHeap();
                              HeapFree(v293, 0, (LPVOID)lpMem_4);
                              v292 = v821;
                              *((_QWORD *)v821 + 1) = 0LL;
                            }
                            lpMem_4 = v292[3];
                            if ( lpMem_4 )
                            {
                              v294 = GetProcessHeap();
                              HeapFree(v294, 0, (LPVOID)lpMem_4);
                              v292 = v821;
                              *((_QWORD *)v821 + 3) = 0LL;
                            }
                            lpMem_4 = v292[5];
                            if ( lpMem_4 )
                            {
                              v295 = GetProcessHeap();
                              HeapFree(v295, 0, (LPVOID)lpMem_4);
                              *((_QWORD *)v821 + 5) = 0LL;
                            }
                            v296 = GetProcessHeap();
                            HeapFree(v296, 0, v821);
                          }
                          v264 = v774;
                          goto LABEL_350;
                        }
                        v179 = v774;
LABEL_189:
                        v774 = 0LL;
                        goto LABEL_196;
                      }
                      v95 = (v798 + 7) & 0xFFFFFFF8;
                      if ( v95 < v798 )
                      {
                        LastError = -805306219;
                        goto LABEL_257;
                      }
                      v798 = (v798 + 7) & 0xFFFFFFF8;
                      v96 = v95;
                      v97 = GetProcessHeap();
                      v98 = HeapAlloc(v97, 8u, v96);
                      v774 = v98;
                      if ( v98 )
                      {
                        *v98 = Src[0];
                        v790 = (SIZE_T)v98;
                        v99 = RtlULongLongAdd((unsigned __int64)v98, 4LL, (__int64 *)&v790);
                        pcchLength = v101;
                        v94 = v99;
                        if ( v99 >= 0 )
                        {
                          v102 = v790;
                          *(_DWORD *)v790 = HIDWORD(Src[0]);
                          v103 = RtlULongLongAdd(v102, v100, (__int64 *)&v790);
                          pcchLength = v104;
                          v94 = v103;
                          if ( v103 >= 0 )
                          {
                            *(_QWORD *)(v798 + v104 - 8) = v794;
                            memcpy_0((void *)v790, Src[1], HIDWORD(Src[0]));
                            v93 = v798;
                            v772 = v774;
                            LODWORD(v779) = v798;
LABEL_144:
                            v786 = v6;
                            v785 = v8;
                            v820 = v4;
                            goto LABEL_145;
                          }
                        }
                        v105 = GetProcessHeap();
                        HeapFree(v105, 0, (LPVOID)pcchLength);
                      }
                      else
                      {
                        v94 = -1073741801;
                      }
                      v93 = 0;
                      goto LABEL_144;
                    }
                    v79 = (int *)Src[1];
                    v80 = 0;
                    pcchLength = (size_t)Src[1];
                    while ( v80 < v70 )
                    {
                      v81 = *v79;
                      LODWORD(v770) = 0;
                      v765 = RtlUIntAdd(4u, v81, (int *)&v770);
                      LastError = v765;
                      if ( v765 < 0 )
                        goto LABEL_507;
                      v765 = RtlULongLongAdd(v82, (unsigned int)v770, (__int64 *)&pcchLength);
                      LastError = v765;
                      if ( v765 < 0 )
                        goto LABEL_507;
                      v79 = (int *)pcchLength;
                      v80 = v83 + 1;
                    }
                    v765 = RtlULongLongAdd((unsigned __int64)v79, 4LL, (__int64 *)&v778);
                    LastError = v765;
                    if ( v765 < 0 )
                      goto LABEL_120;
                    if ( v84 + 2 <= (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
                    {
                      v85 = v778;
                      *v84 = v78;
                      *v85 = v78;
LABEL_111:
                      ++LODWORD(Src[0]);
                      goto LABEL_121;
                    }
LABEL_496:
                    LastError = -1073741789;
                    goto LABEL_257;
                  }
                }
                if ( LastError < 0 )
                  goto LABEL_507;
                goto LABEL_108;
              }
            }
            else
            {
              LODWORD(v770) = 0;
              v765 = RtlUIntAdd(4u, dwBytes, (int *)&v770);
              LastError = v765;
              if ( v765 < 0 )
                goto LABEL_507;
              v40 = RtlUIntAdd(HIDWORD(Src[0]), v770, (int *)Src + 1);
              v41 = (unsigned int)Src[0];
              LastError = v40;
              v765 = v40;
              if ( v40 >= 0 )
              {
                v41 = ++LODWORD(Src[0]);
                goto LABEL_62;
              }
            }
            if ( LastError < 0 )
              goto LABEL_507;
            goto LABEL_62;
          }
        }
        else
        {
          LODWORD(v770) = 0;
          v765 = RtlUIntAdd(4u, v28, (int *)&v770);
          LastError = v765;
          if ( v765 < 0 )
            goto LABEL_507;
          v32 = RtlUIntAdd(HIDWORD(Src[0]), v770, (int *)Src + 1);
          v33 = (unsigned int)Src[0];
          LastError = v32;
          v765 = v32;
          if ( v32 >= 0 )
          {
            v33 = ++LODWORD(Src[0]);
            goto LABEL_43;
          }
        }
        if ( LastError < 0 )
          goto LABEL_507;
        goto LABEL_43;
      }
    }
  }
LABEL_507:
  Src[0] = 0LL;
  lpMem_4 = (size_t)Src[1];
  if ( Src[1] )
  {
    v414 = GetProcessHeap();
    HeapFree(v414, 0, (LPVOID)lpMem_4);
    Src[1] = 0LL;
  }
  *(_QWORD *)&v801 = 0LL;
  lpMem_4 = *((_QWORD *)&v801 + 1);
  if ( *((_QWORD *)&v801 + 1) )
  {
    v415 = GetProcessHeap();
    HeapFree(v415, 0, (LPVOID)lpMem_4);
    *((_QWORD *)&v801 + 1) = 0LL;
  }
  if ( v8 )
  {
    v416 = GetProcessHeap();
    HeapFree(v416, 0, v8);
  }
  if ( v6 )
  {
    v417 = GetProcessHeap();
    HeapFree(v417, 0, v6);
  }
  if ( LastError >= 0 )
  {
    if ( !v808 )
    {
LABEL_538:
      v3 = v811;
      v1 = (int *)v4;
      v2 = v805;
      v4 = 0LL;
      goto LABEL_899;
    }
    *(_OWORD *)v796 = 0LL;
    v418 = 0LL;
    *(_OWORD *)v812 = 0LL;
    v419 = GetProcessHeap();
    v420 = HeapAlloc(v419, 8u, 0xA0uLL);
    if ( !v420 )
    {
      v420 = 0LL;
      goto LABEL_530;
    }
    LODWORD(v779) = 160;
    *v420 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v420[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v420[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v420[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v420[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v420[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v420[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v420[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v420[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v420[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v421 = GetProcessHeap();
    v422 = HeapAlloc(v421, 8u, 8uLL);
    v418 = v422;
    if ( !v422 )
    {
      v418 = 0LL;
      goto LABEL_530;
    }
    *v422 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    LODWORD(v770) = 8;
    lpMem_4 = __rdtsc();
    LODWORD(dwBytes) = 0;
    LODWORD(Size) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&Size) < 0 )
      goto LABEL_530;
    if ( (int)RtlUIntAdd(0, Size, (int *)&dwBytes) < 0 )
      goto LABEL_530;
    LODWORD(Size) = v423;
    if ( (int)RtlUIntAdd(v424, 160, (int *)&Size) < 0 )
      goto LABEL_530;
    if ( (int)RtlUIntAdd(dwBytes, Size, (int *)&dwBytes) < 0 )
      goto LABEL_530;
    LODWORD(Size) = v426;
    if ( (int)RtlUIntAdd(v427, v425, (int *)&Size) < 0 )
      goto LABEL_530;
    if ( (int)RtlUIntAdd(dwBytes, Size, (int *)&dwBytes) < 0 )
      goto LABEL_530;
    LODWORD(Size) = v429;
    if ( (int)RtlUIntAdd(v430, v428, (int *)&Size) < 0 )
      goto LABEL_530;
    if ( (int)RtlUIntAdd(dwBytes, Size, (int *)&dwBytes) < 0 )
      goto LABEL_530;
    HIDWORD(v796[0]) = dwBytes;
    v431 = dwBytes;
    v432 = GetProcessHeap();
    v433 = HeapAlloc(v432, 8u, v431);
    if ( !v433 )
      goto LABEL_530;
    v796[1] = (size_t)v433;
    LODWORD(v793) = 0;
    n = 0LL;
    LODWORD(v796[0]) = 0;
    v440 = v770;
    pcchLength = (size_t)v433;
    v785 = v418;
    v786 = v420;
    v441 = RtlULongLongAdd((unsigned __int64)v433, 4LL, (__int64 *)&v793);
    if ( v441 < 0 )
      goto LABEL_530;
    if ( (unsigned __int64)(v443 + 2) > v796[1] + HIDWORD(v796[0]) )
      goto LABEL_530;
    v445 = v793;
    *v443 = v444;
    *v445 = v444;
    v446 = ++LODWORD(v796[0]);
    v447 = 0;
    LODWORD(v795) = 0;
    v794 = 0LL;
    if ( !v442 )
      goto LABEL_530;
    if ( v796[1] )
    {
      v450 = (int *)v796[1];
      v789 = v796[1];
      while ( 1 )
      {
        LODWORD(v779) = v447;
        if ( v447 >= v446 )
          break;
        v451 = *v450;
        LODWORD(v770) = 0;
        if ( (int)RtlUIntAdd(4u, v451, (int *)&v770) < 0
          || (int)RtlULongLongAdd(v452, (unsigned int)v770, (__int64 *)&v789) < 0 )
        {
          goto LABEL_530;
        }
        v450 = (int *)v789;
        v447 = (_DWORD)v779 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v450, 4LL, (__int64 *)&v795) < 0
        || (unsigned __int64)v454 + v453 + 4 > v796[1] + HIDWORD(v796[0]) )
      {
        goto LABEL_530;
      }
      *v454 = v453;
      memcpy_0(v795, v420, v453);
      v448 = 0LL;
      v449 = 4;
    }
    else
    {
      LODWORD(v770) = 0;
      if ( (int)RtlUIntAdd(v444, v442, (int *)&v770) < 0 || (int)RtlUIntAdd(HIDWORD(v796[0]), v770, (int *)v796 + 1) < 0 )
        goto LABEL_530;
    }
    v455 = LODWORD(v796[0]) + 1;
    LODWORD(v795) = 0;
    ++LODWORD(v796[0]);
    v794 = 0LL;
    if ( v418 )
    {
      if ( !v440 )
        goto LABEL_530;
    }
    else if ( v440 )
    {
      goto LABEL_530;
    }
    if ( v796[1] == v448 )
    {
      LODWORD(v770) = v448;
      if ( (int)RtlUIntAdd(v449, v440, (int *)&v770) < 0 || (int)RtlUIntAdd(HIDWORD(v796[0]), v770, (int *)v796 + 1) < 0 )
        goto LABEL_530;
    }
    else
    {
      v458 = (int *)v796[1];
      v459 = 0;
      v789 = v796[1];
      while ( v459 < v455 )
      {
        v460 = *v458;
        LODWORD(v770) = 0;
        if ( (int)RtlUIntAdd(4u, v460, (int *)&v770) < 0
          || (int)RtlULongLongAdd(v461, (unsigned int)v770, (__int64 *)&v789) < 0 )
        {
          goto LABEL_530;
        }
        v458 = (int *)v789;
        v459 = v462 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v458, 4LL, (__int64 *)&v795) < 0
        || (unsigned __int64)v463 + v440 + 4 > v796[1] + HIDWORD(v796[0]) )
      {
        goto LABEL_530;
      }
      *v463 = v440;
      v456 = 0LL;
      if ( v418 )
      {
        memcpy_0(v795, v418, v440);
        v456 = 0LL;
        v457 = 4;
      }
    }
    v464 = LODWORD(v796[0]) + 1;
    LODWORD(v795) = 0;
    ++LODWORD(v796[0]);
    v794 = 0LL;
    if ( v796[1] == v456 )
    {
      LODWORD(v770) = v456;
      if ( (int)RtlUIntAdd(v457, 8, (int *)&v770) < 0 || (int)RtlUIntAdd(HIDWORD(v796[0]), v770, (int *)v796 + 1) < 0 )
        goto LABEL_530;
      ++LODWORD(v796[0]);
    }
    else
    {
      v467 = (int *)v796[1];
      v789 = v796[1];
      for ( k = 0; k < v464; k = v471 + 1 )
      {
        v469 = *v467;
        LODWORD(v770) = 0;
        if ( (int)RtlUIntAdd(4u, v469, (int *)&v770) < 0
          || (int)RtlULongLongAdd(v470, (unsigned int)v770, (__int64 *)&v789) < 0 )
        {
          goto LABEL_530;
        }
        v467 = (int *)v789;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v467, 4LL, (__int64 *)&v795) < 0
        || (unsigned __int64)(v472 + 3) > v796[1] + HIDWORD(v796[0]) )
      {
        goto LABEL_530;
      }
      v473 = v795;
      v474 = lpMem_4;
      *v472 = 8;
      *v473 = v474;
      ++LODWORD(v796[0]);
      v465 = 0;
    }
    LODWORD(v770) = v465;
    if ( (int)RtlUIntAdd(v466, v466, (int *)&v770) < 0
      || (LODWORD(v779) = v770, LODWORD(v770) = v476, (int)RtlUIntAdd(v475, 8, (int *)&v770) < 0)
      || (int)RtlUIntAdd(v477, v770, (int *)&v779) < 0 )
    {
LABEL_530:
      v796[0] = 0LL;
      v434 = (void *)v796[1];
      if ( v796[1] )
      {
        v435 = GetProcessHeap();
        HeapFree(v435, 0, v434);
        v796[1] = 0LL;
      }
      v812[0] = 0LL;
      v436 = v812[1];
      if ( v812[1] )
      {
        v437 = GetProcessHeap();
        HeapFree(v437, 0, v436);
        v812[1] = 0LL;
      }
      if ( v420 )
      {
        v438 = GetProcessHeap();
        HeapFree(v438, 0, v420);
      }
      if ( v418 )
      {
        v439 = GetProcessHeap();
        HeapFree(v439, 0, v418);
      }
      goto LABEL_538;
    }
    v791 = (unsigned int)v779;
    v772 = v478;
    LODWORD(Size) = (_DWORD)v478;
    v782 = v478;
    v776 = v478;
    LODWORD(v771) = (_DWORD)v478;
    pcchLength = (size_t)v478;
    LODWORD(v770) = (_DWORD)v478;
    v781 = v478;
    v821 = v478;
    lpMem_4 = __rdtsc();
    v799 = 8;
    v480 = RtlUIntAdd(8u, SHIDWORD(v796[0]), (int *)&v799);
    if ( v480 < 0 )
    {
LABEL_597:
      v494 = v480 | 0x10000000;
      if ( v494 < 0 )
      {
LABEL_677:
        v594 = v772;
        goto LABEL_678;
      }
      v495 = (unsigned __int8 *)v772;
      v774 = v482;
      if ( v772 )
      {
        if ( !v481
          || (v794 = v481 + 8LL,
              v496 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v794, v479),
              v497 = 0,
              n = (size_t)v496,
              (v498 = v496) == 0LL) )
        {
          v594 = v772;
          v494 = -805306367;
          goto LABEL_679;
        }
        v499 = 0LL;
        LOBYTE(v775) = 0;
        if ( (_DWORD)Size )
        {
          v500 = 0;
          do
            v500 ^= v495[v499++];
          while ( v499 < (unsigned int)Size );
          LOBYTE(v775) = v500;
        }
        v501 = v498;
        v820 = (void *)0xC81ECB17B1B54A58LL;
        v502 = -1;
        v783 = v501;
        LODWORD(dwBytes) = 0;
        v503 = v495;
        v504 = 0;
        v505 = Size & 7;
        if ( (Size & 7) != 0 )
        {
          LODWORD(dwBytes) = 0;
          v506 = v788;
          do
          {
            v507 = *v503++;
            if ( v504 >= 4 )
            {
              v508 = (v507 << v506) | dwBytes;
              LODWORD(dwBytes) = v508;
            }
            else
            {
              v508 = dwBytes;
              v497 |= v507 << (v506 - 32);
            }
            ++v504;
            v506 -= 8;
          }
          while ( (int)v504 < (int)v505 );
          v504 = v497 ^ 0xB17A307A;
          v509 = v508 ^ 0x42F6B18D;
          v510 = v497 ^ 0xB17A307A;
          v511 = 0;
          v512 = v508 ^ 0x42F6B18D;
          v513 = (SIZE_T)v783;
          do
          {
            LODWORD(dwBytes) = v508;
            v789 = v513 + 1;
            if ( v511 >= 4 )
            {
              v512 = (v512 << 8) | HIBYTE(v512);
              v514 = v512;
            }
            else
            {
              v510 = (v510 << 8) | HIBYTE(v510);
              v514 = v510;
            }
            ++v511;
            *(_BYTE *)v783 = v514;
            v513 = v789;
            v508 = dwBytes;
            v783 = (DirectUI *)v789;
          }
          while ( v511 < (int)v505 );
          v4 = v802;
          v501 = (DirectUI *)v789;
          LODWORD(v779) = v497;
          v772 = v495;
          v786 = v420;
          v785 = v418;
          v783 = (DirectUI *)v789;
          if ( v505 <= 4 )
          {
            v515 = (int)v779;
            v502 = 0;
            if ( v505 < 4 )
            {
              v504 = v504 >> (8 * (4 - v505)) << (8 * (4 - v505));
              v501 = v783;
            }
LABEL_619:
            lpMem_4 = (unsigned __int64)(unsigned int)Size >> 3;
            if ( lpMem_4 )
            {
              v516 = dwBytes;
              v517 = (char *)v501 + 7;
              v518 = lpMem_4;
              v519 = v503 + 2;
              v520 = WORD2(v820);
              LODWORD(v822) = 19032;
              LODWORD(v823) = WORD1(v820);
              do
              {
                v521 = v519[1] | ((*v519 | ((*(v519 - 1) | (*(v519 - 2) << 8)) << 8)) << 8);
                v522 = v519[5] | ((v519[4] | ((v519[3] | (v519[2] << 8)) << 8)) << 8);
                lpMem_4 = (size_t)(v519 + 8);
                v523 = v522 ^ v502;
                v524 = v521 ^ HIDWORD(v820) ^ (v523 - 19032) ^ v504;
                v525 = (__ROR4__(v524, 7) + WORD1(v820) * __ROR4__(v524 ^ HIDWORD(v820), 15)) ^ v523;
                v526 = (v520 * __ROR4__(v525 - 1313519016, 9) - __ROR4__(v525, 10)) ^ v524;
                v527 = (__ROR4__(v526, 27) + HIWORD(v820) * __ROR4__(v526 ^ v520, 28)) ^ v525;
                v528 = (HIDWORD(v820) - (v527 ^ 0xB1B54A58)) ^ v526;
                v529 = (WORD1(v820) * (v528 - 19032) - (v528 >> 6)) ^ v527;
                v530 = (19032 * (v520 ^ __ROR4__(v529, 15))) ^ v528;
                v531 = (v520 * (HIWORD(v820) + __ROR4__(~v530, 3))) ^ v529;
                v532 = (v531 - HIDWORD(v820) - 19032) ^ v530;
                v533 = (v823 * (v532 ^ HIWORD(v820))) ^ __ROR4__(v532, 10) ^ v531;
                v534 = __ROR4__(v533, 3) ^ (v520 * __ROR4__(v533 ^ 0x4A58, 26)) ^ v532;
                v535 = (19032 * (__ROR4__(v534, 15) - HIWORD(v820))) ^ v533;
                v536 = (v535 >> 15) ^ (19032 * ((8 * (v535 - v520)) | ((v535 - v520) >> 29))) ^ (v535 >> 1) ^ (19032 * (v535 ^ HIWORD(v820))) ^ v534;
                v537 = (WORD1(v820) * (v536 - v520) - (v536 >> 13)) ^ v535;
                v538 = __ROR4__(v537, 11) ^ (v520 * __ROR4__(-1313519016 - v537, 9)) ^ v536;
                v539 = (v538 - HIWORD(v820) + 1313519016) ^ v537;
                v540 = (19032 * (v539 ^ WORD1(v820)) - __ROR4__(v539, 7)) ^ v538;
                v541 = (WORD1(v820) * __ROR4__(v540 ^ HIWORD(v820), 28) - __ROR4__(v540, 16)) ^ v539;
                v542 = (__ROR4__(v541, 4) + v520 * __ROR4__(-1313519016 - v541, 10)) ^ v540;
                v543 = __ROR4__(v542, 9) ^ (HIWORD(v820) * __ROR4__(v542 + 1313519016, 4)) ^ v541;
                v544 = (19032 * __ROR4__(HIDWORD(v820) ^ v543, 24) - __ROR4__(v543, 30)) ^ v542;
                v545 = (WORD1(v820) * __ROR4__(HIDWORD(v820) - v544, 11) - __ROR4__(v544, 12)) ^ v543;
                v546 = (v545 >> 8) ^ (v520 * (v545 ^ WORD1(v820))) ^ v544;
                v504 = v515 ^ v546;
                v547 = HIDWORD(v820) ^ v546;
                *(v517 - 4) = v504;
                v548 = v516 ^ v547 ^ v545 ^ 0xB1B54A58;
                *v517 = v548;
                v517 += 8;
                LODWORD(v822) = v548;
                *(v517 - 13) = BYTE1(v504);
                v515 = v521;
                v516 = v522;
                v549 = (v548 >> 8) | (v548 << 24);
                *(v517 - 9) = BYTE1(v548);
                v519 = (unsigned __int8 *)lpMem_4;
                *(v517 - 14) = (unsigned __int16)(v504 >> 8) >> 8;
                *(v517 - 10) = (unsigned __int16)(v548 >> 8) >> 8;
                *(v517 - 15) = __ROR4__((((v504 >> 8) | (v504 << 24)) >> 8) | (((v504 >> 8) | (v504 << 24)) << 24), 8);
                v502 = v822;
                *(v517 - 11) = __ROR4__((v549 >> 8) | (v549 << 24), 8);
                --v518;
              }
              while ( v518 );
              v4 = v802;
              LastError = v765;
              v418 = v785;
              v420 = v786;
            }
            *(_QWORD *)(n + (unsigned int)Size) = (unsigned __int8)v775;
            v550 = GetProcessHeap();
            v551 = HeapAlloc(v550, 8u, 0x30uLL);
            v789 = (SIZE_T)v551;
            v552 = 0LL;
            if ( v551 )
              v552 = v551;
            v790 = (SIZE_T)v552;
            lpMem_4 = 0LL;
            v553 = v551 == 0LL ? 0xC0000017 : 0;
            if ( v789 )
            {
              v554 = v794;
              *(_DWORD *)v552 = v794;
              v555 = GetProcessHeap();
              v556 = HeapAlloc(v555, 8u, v554);
              if ( !v556 )
                goto LABEL_628;
              v552[1] = v556;
              memcpy_0(v556, (const void *)n, v554);
              v557 = v772;
              v552 = (_QWORD *)v790;
              lpMem_4 = (size_t)v772;
              *(_DWORD *)(v790 + 16) = 160;
              v558 = GetProcessHeap();
              v559 = HeapAlloc(v558, 8u, 0xA0uLL);
              if ( v559 )
              {
                v552[3] = v559;
                v772 = v557;
                *v559 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                v559[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                v559[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                v559[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                v559[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                v559[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                v559[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                v559[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                v559[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                v559[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                *((_DWORD *)v552 + 8) = 8;
                v566 = GetProcessHeap();
                v567 = HeapAlloc(v566, 8u, 8uLL);
                if ( v567 )
                {
                  v552[5] = v567;
                  v553 = 0;
                  *v567 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                  v564 = (int *)v552;
                  goto LABEL_639;
                }
                v553 = -1073741801;
                v772 = (LPVOID)lpMem_4;
              }
              else
              {
LABEL_628:
                v553 = -1073741801;
              }
            }
            if ( v552 )
            {
              lpMem_4 = v552[1];
              if ( lpMem_4 )
              {
                v560 = GetProcessHeap();
                HeapFree(v560, 0, (LPVOID)lpMem_4);
                v552[1] = 0LL;
              }
              lpMem_4 = v552[3];
              if ( lpMem_4 )
              {
                v561 = GetProcessHeap();
                HeapFree(v561, 0, (LPVOID)lpMem_4);
                v552[3] = 0LL;
              }
              lpMem_4 = v552[5];
              if ( lpMem_4 )
              {
                v562 = GetProcessHeap();
                HeapFree(v562, 0, (LPVOID)lpMem_4);
                v552[5] = 0LL;
              }
              v563 = GetProcessHeap();
              HeapFree(v563, 0, v552);
            }
            if ( v553 < 0 )
            {
              v565 = (int *)v782;
LABEL_646:
              v786 = v420;
              v785 = v418;
              v782 = v565;
              v568 = GetProcessHeap();
              HeapFree(v568, 0, (LPVOID)n);
              v569 = v774;
              if ( v774 )
              {
                lpMem_4 = *((_QWORD *)v774 + 1);
                if ( lpMem_4 )
                {
                  v570 = GetProcessHeap();
                  HeapFree(v570, 0, (LPVOID)lpMem_4);
                  v569 = v774;
                  *((_QWORD *)v774 + 1) = 0LL;
                }
                lpMem_4 = v569[3];
                if ( lpMem_4 )
                {
                  v571 = GetProcessHeap();
                  HeapFree(v571, 0, (LPVOID)lpMem_4);
                  v569 = v774;
                  *((_QWORD *)v774 + 3) = 0LL;
                }
                lpMem_4 = v569[5];
                if ( lpMem_4 )
                {
                  v572 = GetProcessHeap();
                  HeapFree(v572, 0, (LPVOID)lpMem_4);
                  *((_QWORD *)v774 + 5) = 0LL;
                }
                v573 = GetProcessHeap();
                HeapFree(v573, 0, v774);
                v574 = v772;
                v782 = v565;
                v785 = v418;
                v786 = v420;
              }
              else
              {
                v574 = v772;
              }
              v494 = v553 | 0x10000000;
              v790 = (SIZE_T)v574;
              if ( v494 < 0 )
                goto LABEL_677;
              v575 = *v565;
              v809 = 0;
              LODWORD(dwBytes) = 4;
              v576 = RtlUIntAdd(4u, v575, (int *)&dwBytes);
              if ( v576 >= 0 )
              {
                v576 = RtlUIntAdd(dwBytes, v577, (int *)&dwBytes);
                if ( v576 >= 0 )
                {
                  v576 = RtlUIntAdd(dwBytes, v565[4], (int *)&dwBytes);
                  if ( v576 >= 0 )
                  {
                    v576 = RtlUIntAdd(dwBytes, v578, (int *)&dwBytes);
                    if ( v576 >= 0 )
                    {
                      v576 = RtlUIntAdd(dwBytes, v565[8], (int *)&dwBytes);
                      if ( v576 >= 0 )
                      {
                        v809 = dwBytes;
                        v579 = dwBytes;
                        v580 = GetProcessHeap();
                        v581 = (DirectUI *)HeapAlloc(v580, 8u, v579);
                        n = (size_t)v581;
                        if ( !v581 )
                        {
                          v494 = -805306345;
                          goto LABEL_677;
                        }
                        *(_DWORD *)v581 = *v565;
                        v783 = v581;
                        v582 = RtlULongLongAdd((unsigned __int64)v581, 4LL, (__int64 *)&v783);
                        v774 = v583;
                        v576 = v582;
                        if ( v582 < 0 )
                          goto LABEL_671;
                        memcpy_0(v783, *((const void **)v565 + 1), (unsigned int)*v565);
                        v576 = RtlULongLongAdd((unsigned __int64)v783, (unsigned int)*v565, (__int64 *)&v783);
                        v583 = (void *)n;
                        v774 = (LPVOID)n;
                        if ( v576 < 0 )
                          goto LABEL_671;
                        v584 = v783;
                        *(_DWORD *)v783 = v565[4];
                        v585 = RtlULongLongAdd((unsigned __int64)v584, 4LL, (__int64 *)&v783);
                        v583 = v586;
                        v576 = v585;
                        v774 = v586;
                        if ( v585 < 0 )
                          goto LABEL_671;
                        memcpy_0(v783, *((const void **)v565 + 3), (unsigned int)v565[4]);
                        v576 = RtlULongLongAdd((unsigned __int64)v783, (unsigned int)v565[4], (__int64 *)&v783);
                        v583 = (void *)n;
                        v774 = (LPVOID)n;
                        if ( v576 < 0 )
                          goto LABEL_671;
                        v587 = v783;
                        *(_DWORD *)v783 = v565[8];
                        v588 = RtlULongLongAdd((unsigned __int64)v587, 4LL, (__int64 *)&v783);
                        v583 = v589;
                        v576 = v588;
                        v774 = v589;
                        if ( v588 < 0
                          || (memcpy_0(v783, *((const void **)v565 + 5), (unsigned int)v565[8]),
                              v576 = RtlULongLongAdd((unsigned __int64)v783, (unsigned int)v565[8], (__int64 *)&v783),
                              v774 = (LPVOID)n,
                              v583 = (void *)n,
                              v576 < 0) )
                        {
LABEL_671:
                          if ( v583 )
                          {
                            v590 = GetProcessHeap();
                            HeapFree(v590, 0, v774);
                          }
                        }
                        else
                        {
                          LODWORD(v771) = v809;
                          v776 = (LPVOID)n;
                        }
                      }
                    }
                  }
                }
              }
              v494 = v576 | 0x10000000;
              if ( v494 < 0 )
                goto LABEL_677;
              v803 = 8;
              v591 = RtlUIntAdd(8u, v791, (int *)&v803);
              v494 = v591 | 0x10000000;
              if ( v591 < 0 )
                goto LABEL_677;
              v593 = (v803 + 7) & 0xFFFFFFF8;
              if ( v593 < v803 )
              {
                v494 = -1073741675;
                goto LABEL_677;
              }
              v772 = (LPVOID)v790;
              v810 = (v803 + 7) & 0xFFFFFFF8;
              v776 = v592;
              v782 = v565;
              v494 = RtlUIntAdd(v593, 8, (int *)&v810);
              if ( v494 < 0 )
                goto LABEL_677;
              LODWORD(v771) = v626;
              v627 = 0;
              v782 = v565;
              v772 = (LPVOID)v790;
              v776 = v625;
              if ( !v796[1] )
                goto LABEL_720;
              v782 = v565;
              v776 = v625;
              if ( LODWORD(v796[0]) <= 1 )
                goto LABEL_720;
              v628 = (int *)v796[1];
              n = v796[1];
              v785 = v418;
              v786 = v420;
              v772 = (LPVOID)v790;
              while ( !v627 )
              {
                v791 = *v628;
                v494 = RtlULongLongAdd((unsigned __int64)v628, 4LL, (__int64 *)&n);
                if ( v494 < 0 )
                  goto LABEL_677;
                v494 = RtlULongLongAdd(n, v791, (__int64 *)&n);
                if ( v494 < 0 )
                  goto LABEL_677;
                v628 = (int *)n;
                v627 = v629 + 1;
              }
              LODWORD(v822) = *v628;
              v630 = RtlULongLongAdd((unsigned __int64)v628, 4LL, (__int64 *)&n);
              v632 = 0;
              v494 = v630;
              if ( v630 < 0 )
                goto LABEL_677;
              v776 = v631;
              if ( !v796[1] || (v776 = v631, LODWORD(v796[0]) <= 2) )
              {
LABEL_720:
                v494 = -1073741811;
                goto LABEL_677;
              }
              v633 = (int *)v796[1];
              n = v796[1];
              while ( v632 < 2 )
              {
                v791 = *v633;
                v494 = RtlULongLongAdd((unsigned __int64)v633, 4LL, (__int64 *)&n);
                if ( v494 < 0 )
                  goto LABEL_677;
                v494 = RtlULongLongAdd(n, v791, (__int64 *)&n);
                if ( v494 < 0 )
                  goto LABEL_677;
                v633 = (int *)n;
                v632 = v634 + 1;
              }
              v494 = RtlULongLongAdd((unsigned __int64)v633, 4LL, (__int64 *)&n);
              if ( v494 < 0 )
                goto LABEL_677;
              v776 = v635;
              LODWORD(dwBytes) = 4;
              v494 = RtlUIntAdd(4u, v810, (int *)&dwBytes);
              if ( v494 < 0 )
                goto LABEL_677;
              v494 = RtlUIntAdd(dwBytes, v636, (int *)&dwBytes);
              if ( v494 < 0 )
                goto LABEL_677;
              v494 = RtlUIntAdd(dwBytes, v822, (int *)&dwBytes);
              if ( v494 < 0 )
                goto LABEL_677;
              v494 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
              if ( v494 < 0 )
                goto LABEL_677;
              v494 = RtlUIntAdd(dwBytes, v637, (int *)&dwBytes);
              if ( v494 < 0 )
                goto LABEL_677;
              v776 = v638;
              if ( (unsigned int)dwBytes > 0x400000 )
              {
                v494 = -2147418113;
                goto LABEL_677;
              }
              LODWORD(v770) = dwBytes;
              v639 = dwBytes;
              v640 = GetProcessHeap();
              v641 = HeapAlloc(v640, 8u, v639);
              v642 = pcchLength;
              if ( v641 )
                v642 = (size_t)v641;
              pcchLength = v642;
              v494 = v641 != 0LL ? 0x10000000 : -805306345;
              if ( !v641 )
                goto LABEL_677;
              hModule = 0LL;
              v816 = 0LL;
              v817 = 0LL;
              if ( !v776 || !v642 )
              {
                v494 = -2147024809;
                goto LABEL_677;
              }
              LODWORD(v817) = v771;
              *(_QWORD *)((char *)&v817 + 4) = (unsigned int)v770;
              *(_QWORD *)&v816 = v776;
              *((_QWORD *)&v816 + 1) = v642;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                && (v644 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
              {
                v645 = ((__int64 (__fastcall *)(__int64, __int128 *))v644)(134LL, &v816);
                v494 = v645 | 0x10000000;
                if ( v645 >= 0 )
                {
                  v646 = DWORD1(v817);
LABEL_764:
                  v820 = (void *)pcchLength;
                  v774 = 0LL;
                  LODWORD(v771) = 0;
                  if ( v646 < 4 )
                  {
LABEL_765:
                    v494 = -805306306;
                    goto LABEL_677;
                  }
                  LODWORD(v770) = *(_DWORD *)pcchLength;
                  v648 = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&v820);
                  if ( v648 >= 0 )
                  {
                    v648 = RtlUIntAdd(0, 4, (int *)&v771);
                    if ( v648 >= 0 )
                    {
                      if ( v649 - (int)v771 < (unsigned int)v650 )
                      {
LABEL_769:
                        v494 = -805306306;
                        goto LABEL_677;
                      }
                      v794 = (SIZE_T)v820;
                      v789 = v650;
                      v648 = RtlULongLongAdd((unsigned __int64)v820, v650, (__int64 *)&v820);
                      if ( v648 >= 0 )
                      {
                        v652 = RtlUIntAdd(v771, v651, (int *)&v771);
                        v654 = 0;
                        v648 = v652;
                        if ( v652 < 0 )
                          goto LABEL_824;
                        if ( (unsigned int)(v653 - v771) < 4 )
                          goto LABEL_765;
                        v791 = *(_DWORD *)v820;
                        v648 = RtlULongLongAdd((unsigned __int64)v820, 4LL, (__int64 *)&v820);
                        if ( v648 < 0 )
                          goto LABEL_824;
                        v648 = RtlUIntAdd(v771, v654 + 4, (int *)&v771);
                        if ( v648 < 0 )
                          goto LABEL_824;
                        if ( v655 - (int)v771 < (unsigned int)v656 )
                          goto LABEL_765;
                        v790 = (SIZE_T)v820;
                        n = v656;
                        v648 = RtlULongLongAdd((unsigned __int64)v820, (unsigned int)v656, (__int64 *)&v820);
                        if ( v648 < 0 )
                          goto LABEL_824;
                        v648 = RtlUIntAdd(v771, v657, (int *)&v771);
                        if ( v648 < 0 )
                          goto LABEL_824;
                        if ( (unsigned int)(v658 - v771) < 4 )
                          goto LABEL_765;
                        LODWORD(v822) = *(_DWORD *)v820;
                        v648 = RtlULongLongAdd((unsigned __int64)v820, 4LL, (__int64 *)&v820);
                        if ( v648 >= 0 )
                        {
                          v648 = RtlUIntAdd(v771, 4, (int *)&v771);
                          if ( v648 >= 0 )
                          {
                            if ( v659 - (int)v771 < v660 )
                              goto LABEL_769;
                            v648 = RtlUIntAdd(v771, v660, (int *)&v771);
                            if ( v648 >= 0 )
                            {
                              if ( v661 != (_DWORD)v771 || (unsigned int)(v662 + v663 + v770) + 12LL != v661 )
                                goto LABEL_769;
                              v664 = GetProcessHeap();
                              v665 = HeapAlloc(v664, 8u, 0x30uLL);
                              v781 = v665;
                              v666 = 0LL;
                              if ( v665 )
                                v666 = (DirectUI *)v665;
                              v783 = v666;
                              v647 = 0LL;
                              if ( !v665 )
                                v647 = 0LL;
                              lpMem_4 = 0LL;
                              v648 = v665 == 0LL ? 0xC0000017 : 0;
                              if ( !v781 )
                                goto LABEL_801;
                              if ( v794 )
                              {
                                *(_DWORD *)v666 = v770;
                                v667 = GetProcessHeap();
                                v668 = HeapAlloc(v667, 8u, v789);
                                if ( !v668 )
                                  goto LABEL_800;
                                *((_QWORD *)v783 + 1) = v668;
                                v648 = 0;
                                memcpy_0(v668, (const void *)v794, v789);
                                v666 = v783;
                                v782 = v565;
                                v785 = v418;
                                v786 = v420;
                              }
                              else
                              {
                                *(_DWORD *)v666 = 0;
                                *((_QWORD *)v666 + 1) = 0LL;
                              }
                              if ( !v790 )
                              {
                                *((_DWORD *)v666 + 4) = 0;
                                *((_QWORD *)v666 + 3) = 0LL;
LABEL_798:
                                if ( v820 )
                                {
                                  v671 = (unsigned int)v822;
                                  *((_DWORD *)v666 + 8) = v822;
                                  v672 = v671;
                                  lpMem_4 = v671;
                                  v673 = GetProcessHeap();
                                  v674 = HeapAlloc(v673, 8u, v672);
                                  if ( !v674 )
                                    goto LABEL_800;
                                  *((_QWORD *)v783 + 5) = v674;
                                  v648 = 0;
                                  memcpy_0(v674, v820, lpMem_4);
                                  v666 = v783;
                                  v782 = v565;
                                  v785 = v418;
                                  v786 = v420;
                                }
                                else
                                {
                                  *((_DWORD *)v666 + 8) = 0;
                                  *((_QWORD *)v666 + 5) = 0LL;
                                }
                                v680 = (unsigned int *)v666;
                                v774 = v666;
LABEL_810:
                                v654 = 0;
                                if ( v648 < 0 )
                                {
                                  v781 = 0LL;
                                  v681 = 0LL;
                                  if ( v680 )
                                  {
                                    lpMem_4 = *((_QWORD *)v680 + 1);
                                    if ( lpMem_4 )
                                    {
                                      v682 = GetProcessHeap();
                                      HeapFree(v682, 0, (LPVOID)lpMem_4);
                                      v680 = (unsigned int *)v774;
                                      *((_QWORD *)v774 + 1) = 0LL;
                                    }
                                    lpMem_4 = *((_QWORD *)v680 + 3);
                                    if ( lpMem_4 )
                                    {
                                      v683 = GetProcessHeap();
                                      HeapFree(v683, 0, (LPVOID)lpMem_4);
                                      v680 = (unsigned int *)v774;
                                      *((_QWORD *)v774 + 3) = 0LL;
                                    }
                                    lpMem_4 = *((_QWORD *)v680 + 5);
                                    if ( lpMem_4 )
                                    {
                                      v684 = GetProcessHeap();
                                      HeapFree(v684, 0, (LPVOID)lpMem_4);
                                      *((_QWORD *)v774 + 5) = 0LL;
                                    }
                                    v685 = GetProcessHeap();
                                    HeapFree(v685, 0, v774);
                                    v654 = 0;
                                    v681 = 0LL;
                                    v781 = 0LL;
                                  }
                                }
                                else
                                {
                                  v681 = v680;
                                  v781 = v680;
                                }
LABEL_825:
                                v494 = v648 | 0x10000000;
                                if ( v494 < 0 )
                                  goto LABEL_677;
                                if ( !v681 || (v794 = *((_QWORD *)v681 + 1)) == 0 || *v681 == v654 )
                                {
                                  v494 = -805306355;
                                  goto LABEL_677;
                                }
                                n = *v681 - 8LL;
                                v686 = n;
                                v687 = (char *)DirectUI::HAlloc((DirectUI *)n, v647);
                                v789 = (SIZE_T)v687;
                                v689 = (DirectUI *)v687;
                                if ( !v687 )
                                {
LABEL_858:
                                  v494 = -805306367;
                                  v821 = 0LL;
                                  goto LABEL_677;
                                }
                                LOBYTE(v688) = 0;
                                v821 = (LPVOID)0x7F1137FAB69605ELL;
                                v690 = (unsigned __int8 *)v794;
                                v790 = v794;
                                LOBYTE(v775) = 0;
                                lpMem_4 = (size_t)v687;
                                v691 = v686 & 7;
                                if ( (v686 & 7) != 0 )
                                {
                                  v797 = 0;
                                  v692 = 0;
                                  LODWORD(v770) = 0;
                                  if ( v691 )
                                  {
                                    v693 = v772;
                                    v694 = v781;
                                    do
                                    {
                                      v695 = *v690++;
                                      LODWORD(Size) = v695;
                                      if ( (unsigned int)v770 >= 4 )
                                      {
                                        LODWORD(Size) = (_DWORD)Size << v788;
                                        v797 |= Size;
                                      }
                                      else
                                      {
                                        LODWORD(Size) = (_DWORD)Size << (v788 - 32);
                                        v692 |= Size;
                                      }
                                      v788 -= 8;
                                      LODWORD(v770) = v770 + 1;
                                    }
                                    while ( (int)v770 < v691 );
                                    v696 = (_BYTE *)lpMem_4;
                                    v790 = (SIZE_T)v690;
                                    v697 = (SIZE_T)v690;
                                    v698 = v797 ^ 0x699A899C;
                                    LODWORD(Size) = v692;
                                    v699 = v797 ^ 0x699A899C;
                                    v700 = v692;
                                    v701 = v692 ^ 0x92F65A5;
                                    v688 = (void *)v701;
                                    LODWORD(v770) = 0;
                                    do
                                    {
                                      v772 = v693;
                                      lpMem_4 = (size_t)(v696 + 1);
                                      if ( (int)v770 >= 4 )
                                      {
                                        v699 = (v699 << 8) | HIBYTE(v699);
                                        v702 = v699;
                                      }
                                      else
                                      {
                                        v688 = (void *)(((_DWORD)v688 << 8) | ((unsigned int)v688 >> 24));
                                        v702 = (char)v688;
                                      }
                                      *v696 = v702;
                                      LODWORD(v770) = v770 + 1;
                                      v693 = v772;
                                      v696 = (_BYTE *)lpMem_4;
                                    }
                                    while ( (int)v770 < v691 );
                                    LOBYTE(v688) = v775;
                                    v687 = (char *)lpMem_4;
                                    LastError = v765;
                                    v689 = (DirectUI *)v789;
                                    LODWORD(Size) = v700;
                                    v4 = v802;
                                    v790 = v697;
                                    v781 = v694;
                                    v782 = v565;
                                    v786 = v420;
                                    v785 = v418;
                                    if ( (unsigned int)v691 > 4 )
                                    {
                                      LODWORD(v770) = v698 >> (8 * (8 - v691)) << (8 * (8 - v691));
                                      goto LABEL_850;
                                    }
                                    LODWORD(v770) = 0;
                                    if ( (unsigned int)v691 >= 4 )
                                    {
LABEL_850:
                                      lpMem_4 = n >> 3;
                                      if ( n >> 3 )
                                      {
                                        v703 = HIDWORD(v821);
                                        v704 = v687 + 7;
                                        v705 = v770;
                                        LODWORD(v688) = Size;
                                        v706 = HIDWORD(v821) ^ 0xAB69605E;
                                        v707 = lpMem_4;
                                        v788 = 24670;
                                        v708 = WORD2(v821);
                                        v709 = (unsigned __int8 *)(v790 + 2);
                                        v791 = WORD2(v821);
                                        do
                                        {
                                          v710 = v709[1] | ((*v709 | ((*(v709 - 1) | (*(v709 - 2) << 8)) << 8)) << 8);
                                          v711 = v710 ^ v701;
                                          v712 = v709[4] | ((v709[3] | (v709[2] << 8)) << 8);
                                          v713 = v709[5];
                                          lpMem_4 = (size_t)(v709 + 8);
                                          v714 = v713 | (v712 << 8);
                                          v715 = v711 ^ v714 ^ v705 ^ v703 ^ 0xAB69605E;
                                          v716 = (__ROR4__(v715, 22) + v708 * __ROR4__(v715 + 1419157410, 27)) ^ v711;
                                          v717 = (WORD1(v821) * __ROR4__(v703 + v716, 9) - __ROR4__(v716, 30)) ^ v715;
                                          v718 = (v788 * (v717 - v708) - (v717 >> 13)) ^ v716;
                                          v719 = (HIWORD(v821) * __ROR4__(WORD1(v821) ^ v718, 26) - __ROR4__(v718, 30)) ^ v717;
                                          v720 = (v703 - (v719 ^ 0xAB69605E)) ^ v718;
                                          v721 = (WORD1(v821) * (v708 ^ v720)) ^ __ROR4__(v720, 6) ^ v719;
                                          v722 = (__ROR4__(v721, 30) + v788 * __ROR4__(v703 + v721, 15)) ^ v720;
                                          v723 = (HIWORD(v821) * __ROR4__(v722 + 1419157410, 14) - __ROR4__(v722, 24)) ^ v721;
                                          v724 = __ROR4__(v723, 10) ^ (v708 * __ROR4__(v723 ^ 0xAB69605E, 12)) ^ v722;
                                          v725 = (v724 >> 10) ^ (WORD1(v821) * (HIWORD(v821) ^ v724)) ^ v723;
                                          v726 = (HIWORD(v821) * (v788 + __ROR4__(~v725, 5))) ^ v724;
                                          v727 = v725 ^ (v726 - HIWORD(v821)) ^ 0xAB69605E;
                                          v728 = ((v727 >> 2) + v708 * __ROR4__(HIWORD(v821) ^ v727, 30)) ^ v726;
                                          v729 = (__ROR4__(v728, 25) + WORD1(v821) * __ROR4__(v728 - v703, 6)) ^ v727;
                                          v730 = (v788 * (v708 ^ v729) + __ROR4__(v729, 9)) ^ v728;
                                          v731 = (__ROR4__(v730, 25) + HIWORD(v821) * __ROR4__(WORD1(v821) ^ v730, 27)) ^ v729;
                                          v732 = v731 ^ v706 ^ v730;
                                          v733 = (v708 * (__ROR4__(v732, 3) - WORD1(v821))) ^ v731;
                                          v734 = (v788 * __ROR4__(v733 - v703, 1) - __ROR4__(v733, 6)) ^ v732;
                                          v735 = (__ROR4__(v734, 18) + HIWORD(v821) * __ROR4__(v734 - 1419157410, 29)) ^ v733;
                                          v736 = (v708 * __ROR4__(v735 - 1419157410, 17) - __ROR4__(v735, 14)) ^ v734;
                                          v737 = (v736 >> 3) ^ (WORD1(v821) * (v736 ^ v788)) ^ v735;
                                          v738 = v737 ^ v703;
                                          v739 = v737;
                                          v705 = v797 ^ v737;
                                          v797 = v714;
                                          v701 = (unsigned int)v688 ^ __ROR4__(v739, 30) ^ (v788 * __ROR4__(v738, 28)) ^ v736;
                                          v688 = (void *)v710;
                                          *(v704 - 4) = v701;
                                          *v704 = v705;
                                          v704 += 8;
                                          *(v704 - 13) = (unsigned __int64)v701 >> 8;
                                          *(v704 - 9) = BYTE1(v705);
                                          v709 = (unsigned __int8 *)lpMem_4;
                                          *(v704 - 14) = (unsigned __int16)((unsigned __int64)v701 >> 8) >> 8;
                                          *(v704 - 10) = (unsigned __int16)(v705 >> 8) >> 8;
                                          *(v704 - 15) = __ROR4__(
                                                           ((((unsigned __int64)v701 >> 8) | (v701 << 24)) >> 8) | ((((unsigned __int64)v701 >> 8) | (v701 << 24)) << 24),
                                                           8);
                                          v708 = v791;
                                          *(v704 - 11) = __ROR4__(
                                                           (((v705 >> 8) | (v705 << 24)) >> 8) | (((v705 >> 8) | (v705 << 24)) << 24),
                                                           8);
                                          --v707;
                                        }
                                        while ( v707 );
                                        LOBYTE(v688) = v775;
                                        v4 = v802;
                                        LastError = v765;
                                        v418 = v785;
                                        v420 = v786;
                                        v565 = (int *)v782;
                                        v689 = (DirectUI *)v789;
                                      }
                                      for ( m = 0LL; m < n; ++m )
                                        LOBYTE(v688) = *((_BYTE *)v689 + m) ^ (unsigned __int8)v688;
                                      v741 = v565;
                                      v783 = (DirectUI *)v776;
                                      v742 = v781;
                                      v785 = v772;
                                      v782 = v565;
                                      if ( (unsigned __int8)v688 != *(_QWORD *)(n + v794) )
                                      {
                                        DirectUI::HFree(v689, v688);
                                        goto LABEL_858;
                                      }
                                      v786 = v689;
                                      v788 = 0;
                                      if ( (unsigned int)n < 4 )
                                      {
                                        v594 = v785;
                                        goto LABEL_861;
                                      }
                                      v791 = *(_DWORD *)v689;
                                      v744 = RtlULongLongAdd((unsigned __int64)v689, 4LL, (__int64 *)&v786);
                                      v594 = v785;
                                      v743 = v744;
                                      v776 = v783;
                                      v821 = v745;
                                      v781 = v746;
                                      v782 = v747;
                                      if ( v744 < 0 )
                                        goto LABEL_863;
                                      v743 = RtlUIntAdd(0, 4, (int *)&v788);
                                      v776 = v783;
                                      v821 = v689;
                                      v781 = v742;
                                      v782 = v741;
                                      if ( v743 < 0 )
                                        goto LABEL_863;
                                      if ( (unsigned int)n - v788 < 4 )
                                      {
                                        v776 = v783;
                                        goto LABEL_862;
                                      }
                                      LODWORD(v770) = *(_DWORD *)v786;
                                      v743 = RtlULongLongAdd((unsigned __int64)v786, 4LL, (__int64 *)&v786);
                                      v821 = v748;
                                      v776 = v783;
                                      v781 = v749;
                                      v782 = v750;
                                      if ( v743 < 0 )
                                        goto LABEL_863;
                                      v743 = RtlUIntAdd(v788, 4, (int *)&v788);
                                      v821 = v689;
                                      v776 = v783;
                                      v781 = v742;
                                      v782 = v741;
                                      if ( v743 < 0 )
                                        goto LABEL_863;
                                      if ( (unsigned int)n - v788 < (unsigned int)v770 )
                                        goto LABEL_861;
                                      v743 = RtlUIntAdd(v788, v770, (int *)&v788);
                                      v821 = v689;
                                      v776 = v783;
                                      v781 = v742;
                                      v782 = v741;
                                      if ( v743 < 0 )
                                        goto LABEL_863;
                                      v790 = (unsigned int)v770;
                                      if ( (char *)v689 + (unsigned int)n < (char *)v786 + (unsigned int)v770
                                        || (unsigned __int64)(unsigned int)n
                                         + (DirectUI *)((char *)v689 - (unsigned int)v770)
                                         - (DirectUI *)v786 >= 8 )
                                      {
LABEL_861:
                                        v776 = v783;
LABEL_862:
                                        v743 = -1073741762;
                                        v782 = v741;
                                        v781 = v742;
                                        v821 = v689;
LABEL_863:
                                        v494 = v743 | 0x10000000;
LABEL_678:
                                        if ( !v594 )
                                        {
LABEL_680:
                                          v596 = v782;
                                          if ( v782 )
                                          {
                                            v597 = (void *)*((_QWORD *)v782 + 1);
                                            if ( v597 )
                                            {
                                              v598 = GetProcessHeap();
                                              HeapFree(v598, 0, v597);
                                              v596[1] = 0LL;
                                            }
                                            v599 = (void *)v596[3];
                                            if ( v599 )
                                            {
                                              v600 = GetProcessHeap();
                                              HeapFree(v600, 0, v599);
                                              v596[3] = 0LL;
                                            }
                                            v601 = (void *)v596[5];
                                            if ( v601 )
                                            {
                                              v602 = GetProcessHeap();
                                              HeapFree(v602, 0, v601);
                                              v596[5] = 0LL;
                                            }
                                            v603 = GetProcessHeap();
                                            HeapFree(v603, 0, v596);
                                          }
                                          v604 = v776;
                                          if ( v776 )
                                          {
                                            v605 = GetProcessHeap();
                                            HeapFree(v605, 0, v604);
                                          }
                                          v606 = (void *)pcchLength;
                                          if ( pcchLength )
                                          {
                                            v607 = GetProcessHeap();
                                            HeapFree(v607, 0, v606);
                                          }
                                          v608 = v781;
                                          if ( v781 )
                                          {
                                            v609 = (void *)*((_QWORD *)v781 + 1);
                                            if ( v609 )
                                            {
                                              v610 = GetProcessHeap();
                                              HeapFree(v610, 0, v609);
                                              v608[1] = 0LL;
                                            }
                                            v611 = (void *)v608[3];
                                            if ( v611 )
                                            {
                                              v612 = GetProcessHeap();
                                              HeapFree(v612, 0, v611);
                                              v608[3] = 0LL;
                                            }
                                            v613 = (void *)v608[5];
                                            if ( v613 )
                                            {
                                              v614 = GetProcessHeap();
                                              HeapFree(v614, 0, v613);
                                              v608[5] = 0LL;
                                            }
                                            v615 = GetProcessHeap();
                                            HeapFree(v615, 0, v608);
                                          }
                                          v616 = v821;
                                          if ( v821 )
                                          {
                                            v617 = GetProcessHeap();
                                            HeapFree(v617, 0, v616);
                                          }
                                          if ( v494 >= 0 )
                                          {
                                            if ( LODWORD(v812[0]) )
                                            {
                                              v618 = v812[1];
                                              if ( v812[1] )
                                              {
                                                v789 = (SIZE_T)v812[1];
                                                if ( (int)RtlULongLongAdd(
                                                            (unsigned __int64)v812[1],
                                                            4LL,
                                                            (__int64 *)&v789) >= 0 )
                                                {
                                                  v622 = (_DWORD *)v789;
                                                  if ( *v618 == (_DWORD)v620 )
                                                    v622 = v620;
                                                  if ( *v618 == (_DWORD)v621 && *v622 >= (int)v620 && v618 && v619 > 1 )
                                                  {
                                                    for ( n = (size_t)v618; ; v618 = (_DWORD *)n )
                                                    {
                                                      v623 = RtlULongLongAdd(
                                                               (unsigned __int64)v618,
                                                               v621,
                                                               (__int64 *)&n);
                                                      if ( v624
                                                        || v623 < 0
                                                        || (int)RtlULongLongAdd(n, (unsigned int)*v618, (__int64 *)&n) < 0 )
                                                      {
                                                        break;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          goto LABEL_530;
                                        }
LABEL_679:
                                        v595 = GetProcessHeap();
                                        HeapFree(v595, 0, v594);
                                        goto LABEL_680;
                                      }
                                      v776 = v783;
                                      v743 = 0;
                                      n = 0LL;
                                      v789 = 0LL;
                                      v794 = 0LL;
                                      v820 = 0LL;
                                      LODWORD(v779) = 0;
                                      v821 = v689;
                                      v781 = v742;
                                      v782 = v741;
                                      if ( v786 )
                                      {
                                        lpMem_4 = (size_t)v786;
                                        v743 = RtlULongLongAdd((unsigned __int64)v786, v790, (__int64 *)&v789);
                                        v821 = v751;
                                        v776 = v783;
                                        v781 = v752;
                                        v782 = v753;
                                        if ( v743 < 0 )
                                          goto LABEL_894;
                                        v782 = v753;
                                        v821 = v751;
                                        v754 = (void *)lpMem_4;
                                        v781 = v752;
                                        v755 = v789;
                                        v776 = v783;
                                        while ( (unsigned __int64)v754 < v755 )
                                        {
                                          v743 = RtlULongLongAdd((unsigned __int64)v754, 4LL, (__int64 *)&v794);
                                          if ( v743 < 0 )
                                            goto LABEL_894;
                                          if ( v794 > v757 )
                                            goto LABEL_884;
                                          v759 = *v756;
                                          LODWORD(Size) = v758;
                                          v743 = RtlUIntAdd(4u, v759, (int *)&Size);
                                          if ( v743 < 0 )
                                            goto LABEL_863;
                                          v743 = RtlULongLongAdd(v760, (unsigned int)Size, (__int64 *)&v820);
                                          if ( v743 < 0 )
                                            goto LABEL_894;
                                          v754 = v820;
                                          if ( (unsigned __int64)v820 > v755 )
                                            goto LABEL_884;
                                          LODWORD(v779) = (_DWORD)v779 + 1;
                                        }
                                        if ( v754 != (void *)v755 )
                                        {
LABEL_884:
                                          v743 = -1073741811;
                                          goto LABEL_863;
                                        }
                                      }
                                      if ( !(_DWORD)v770 )
                                      {
                                        v762 = v790;
                                        v763 = (void *)n;
                                        goto LABEL_891;
                                      }
                                      v761 = GetProcessHeap();
                                      v762 = v790;
                                      v763 = HeapAlloc(v761, 8u, v790);
                                      n = (size_t)v763;
                                      if ( v763 )
                                      {
                                        v743 = 0;
LABEL_891:
                                        if ( v786 )
                                          memcpy_0(v763, v786, v762);
                                        v812[1] = (LPVOID)n;
                                        v812[0] = (LPVOID)__PAIR64__(v770, (unsigned int)v779);
                                        goto LABEL_894;
                                      }
                                      v743 = -1073741801;
LABEL_894:
                                      if ( v743 >= 0 && v791 != LODWORD(v812[0]) )
                                        v743 = -1073741762;
                                      goto LABEL_863;
                                    }
                                  }
                                  else
                                  {
                                    v701 = 154101157;
                                    LODWORD(Size) = 0;
                                    v797 = 0;
                                    LODWORD(v770) = 0;
                                  }
                                  v701 = v701 >> (8 * (4 - v691)) << (8 * (4 - v691));
                                  goto LABEL_850;
                                }
                                LODWORD(Size) = 0;
                                v701 = 0;
                                LODWORD(v770) = 0;
                                goto LABEL_850;
                              }
                              *((_DWORD *)v666 + 4) = v791;
                              v669 = GetProcessHeap();
                              v670 = HeapAlloc(v669, 8u, n);
                              if ( v670 )
                              {
                                *((_QWORD *)v783 + 3) = v670;
                                v648 = 0;
                                memcpy_0(v670, (const void *)v790, n);
                                v666 = v783;
                                v782 = v565;
                                v785 = v418;
                                v786 = v420;
                                goto LABEL_798;
                              }
LABEL_800:
                              v648 = -1073741801;
LABEL_801:
                              v675 = v783;
                              if ( v783 )
                              {
                                lpMem_4 = *((_QWORD *)v783 + 1);
                                if ( lpMem_4 )
                                {
                                  v676 = GetProcessHeap();
                                  HeapFree(v676, 0, (LPVOID)lpMem_4);
                                  v675 = v783;
                                  *((_QWORD *)v783 + 1) = 0LL;
                                }
                                lpMem_4 = *((_QWORD *)v675 + 3);
                                if ( lpMem_4 )
                                {
                                  v677 = GetProcessHeap();
                                  HeapFree(v677, 0, (LPVOID)lpMem_4);
                                  v675 = v783;
                                  *((_QWORD *)v783 + 3) = 0LL;
                                }
                                lpMem_4 = *((_QWORD *)v675 + 5);
                                if ( lpMem_4 )
                                {
                                  v678 = GetProcessHeap();
                                  HeapFree(v678, 0, (LPVOID)lpMem_4);
                                  *((_QWORD *)v783 + 5) = 0LL;
                                }
                                v679 = GetProcessHeap();
                                HeapFree(v679, 0, v783);
                              }
                              v680 = (unsigned int *)v774;
                              goto LABEL_810;
                            }
                          }
                        }
                      }
                    }
                  }
                  v654 = 0;
LABEL_824:
                  v681 = (unsigned int *)v781;
                  goto LABEL_825;
                }
              }
              else
              {
                v643 = GetLastError();
                v494 = v643;
                if ( v643 > 0 )
                  v494 = (unsigned __int16)v643 | 0x80070000;
                if ( v494 >= 0 )
                  v494 = -2147467259;
              }
              if ( v494 == -805306333 )
              {
                v494 = -2147024774;
                goto LABEL_677;
              }
              if ( v494 < 0 )
                goto LABEL_677;
              v646 = v770;
              goto LABEL_764;
            }
            v564 = (int *)v774;
LABEL_639:
            v565 = v564;
            v774 = 0LL;
            goto LABEL_646;
          }
          v502 = v509 >> (8 * (8 - v505)) << (8 * (8 - v505));
          v501 = (DirectUI *)v789;
        }
        v515 = v497;
        goto LABEL_619;
      }
      goto LABEL_530;
    }
    v483 = (v799 + 7) & 0xFFFFFFF8;
    if ( v483 < v799 )
      goto LABEL_530;
    v799 = (v799 + 7) & 0xFFFFFFF8;
    v484 = v483;
    v485 = GetProcessHeap();
    v486 = HeapAlloc(v485, 8u, v484);
    v482 = 0LL;
    v794 = (SIZE_T)v486;
    if ( v486 )
    {
      *v486 = v796[0];
      n = (size_t)v486;
      v487 = RtlULongLongAdd((unsigned __int64)v486, 4LL, (__int64 *)&n);
      v789 = v489;
      v480 = v487;
      if ( v487 >= 0 )
      {
        v490 = n;
        *(_DWORD *)n = HIDWORD(v796[0]);
        v491 = RtlULongLongAdd(v490, v488, (__int64 *)&n);
        v789 = v492;
        v480 = v491;
        if ( v491 >= 0 )
        {
          *(_QWORD *)(v799 + v492 - 8) = lpMem_4;
          memcpy_0((void *)n, (const void *)v796[1], HIDWORD(v796[0]));
          v482 = 0LL;
          v481 = v799;
          v772 = (LPVOID)v794;
          LODWORD(Size) = v799;
LABEL_596:
          v785 = v418;
          v786 = v420;
          goto LABEL_597;
        }
      }
      v493 = GetProcessHeap();
      HeapFree(v493, 0, (LPVOID)v789);
      v482 = 0LL;
    }
    else
    {
      v480 = -1073741801;
    }
    v481 = Size;
    goto LABEL_596;
  }
  v3 = 0;
  v2 = 0;
LABEL_899:
  if ( v4 )
    LocalFree(v4);
  if ( LastError >= 0 && v3 == 4 )
    v2 = *v1;
  if ( v1 )
    LocalFree(v1);
  return v2 != 0;
}
