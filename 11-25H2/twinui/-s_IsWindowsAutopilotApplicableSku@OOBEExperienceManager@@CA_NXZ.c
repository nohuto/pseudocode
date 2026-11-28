/*
 * XREFs of ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ @ 0x1800DA9A0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_85a70f008e6f015eb37bc5e4268522b3___::_ScopeExitFn__lambda_85a70f008e6f015eb37bc5e4268522b3___ @ 0x18027A458 (wil--details--ScopeExitFn__lambda_85a70f008e6f015eb37bc5e4268522b3___--_ScopeExitFn__lambda_85a7.c)
 *     _lambda_08f6fd65b52a42fdc259b6039ef35871_::operator() @ 0x18027A4E8 (_lambda_08f6fd65b52a42fdc259b6039ef35871_--operator().c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001E404 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     StringLengthWorkerW @ 0x1800ABF0C (StringLengthWorkerW.c)
 *     RtlULongLongAdd @ 0x1800B00D0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800C4114 (RtlUIntAdd.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18010AFD4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1803B5AD8 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku(void)
{
  int *v0; // rdi
  int v1; // esi
  void *v2; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v4; // rax
  void *v5; // r15
  unsigned int *v6; // r11
  HANDLE v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // r8
  int v10; // r14d
  void *v11; // r13
  HANDLE v12; // rax
  void *v13; // r13
  HANDLE v14; // rax
  HANDLE v15; // rax
  HANDLE v16; // rax
  void *v17; // r15
  HANDLE v18; // rax
  _OWORD *v19; // r12
  HANDLE v20; // rax
  _QWORD *v21; // rax
  unsigned int v22; // r11d
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // r10d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // r10d
  int v29; // eax
  int v30; // r10d
  unsigned int v31; // r14d
  HANDLE v32; // rax
  LPVOID v33; // rax
  unsigned int v34; // eax
  unsigned int v35; // r8d
  unsigned int v36; // eax
  unsigned int v37; // edx
  unsigned int v38; // eax
  int v39; // r8d
  unsigned int v40; // r14d
  HANDLE v41; // rax
  _DWORD *v42; // rax
  unsigned int v43; // r9d
  unsigned int v44; // r10d
  unsigned int v45; // r8d
  unsigned int v46; // ecx
  unsigned int *v47; // rdx
  unsigned int i; // ecx
  unsigned int v49; // eax
  unsigned int *v50; // rdx
  unsigned int j; // r8d
  unsigned int v52; // eax
  unsigned int v53; // r9d
  SIZE_T *v54; // rdx
  int *v55; // r10
  int v56; // edx
  unsigned __int64 v57; // r10
  int v58; // r11d
  SIZE_T v59; // rax
  int *v60; // r9
  int v61; // edx
  unsigned __int64 v62; // r9
  int v63; // r11d
  int v64; // eax
  _DWORD *v65; // r9
  __int64 v66; // r10
  void *v67; // rcx
  int *v68; // r9
  unsigned int k; // r10d
  int v70; // edx
  unsigned __int64 v71; // r9
  int v72; // r10d
  unsigned int v73; // r10d
  int *v74; // r9
  int v75; // edx
  unsigned __int64 v76; // r9
  int v77; // r11d
  unsigned int v78; // ecx
  unsigned int v79; // r9d
  unsigned int v80; // ecx
  unsigned int v81; // r10d
  int v82; // eax
  unsigned int v83; // ecx
  unsigned int v84; // r9d
  int v85; // r13d
  unsigned int v86; // ecx
  unsigned int v87; // r10d
  unsigned int v88; // ecx
  unsigned int v89; // r9d
  unsigned int v90; // r10d
  unsigned __int64 v91; // r13
  unsigned __int64 v92; // rdx
  unsigned int v93; // r9d
  int v94; // r14d
  unsigned int v95; // eax
  unsigned int v96; // r14d
  HANDLE v97; // rax
  _DWORD *v98; // rax
  int v99; // eax
  unsigned int v100; // r10d
  void *v101; // r9
  void *v102; // rcx
  int v103; // eax
  char *v104; // r9
  HANDLE v105; // rax
  unsigned __int8 *v106; // r14
  unsigned __int64 v107; // rcx
  unsigned __int8 v108; // al
  unsigned int v109; // ecx
  int v110; // r8d
  SIZE_T v111; // rax
  unsigned __int8 *v112; // r9
  unsigned int v113; // edx
  int v114; // r10d
  int v115; // r8d
  unsigned int v116; // eax
  char v117; // r13
  int v118; // edx
  unsigned int v119; // ecx
  signed int v120; // edx
  unsigned int v121; // r8d
  unsigned int v122; // ebx
  int v123; // esi
  unsigned int v124; // edi
  char v125; // cl
  size_t v126; // r14
  int v127; // r12d
  int v128; // esi
  int v129; // edi
  char *v130; // r13
  unsigned int v131; // r14d
  unsigned __int8 *v132; // rcx
  int v133; // r10d
  int v134; // r9d
  int v135; // r8d
  int v136; // edx
  int v137; // r8d
  int v138; // edx
  int v139; // r8d
  unsigned int v140; // edx
  int v141; // r8d
  int v142; // edx
  int v143; // r8d
  int v144; // edx
  int v145; // r8d
  int v146; // edx
  unsigned int v147; // r8d
  unsigned int v148; // edx
  int v149; // r8d
  int v150; // edx
  int v151; // r8d
  int v152; // edx
  int v153; // r8d
  int v154; // edx
  int v155; // r8d
  int v156; // edx
  unsigned int v157; // r8d
  int v158; // edx
  unsigned int v159; // r8d
  _BYTE *v160; // rdi
  int v161; // ecx
  unsigned int v162; // eax
  unsigned int v163; // ecx
  unsigned int v164; // edx
  int v165; // r8d
  int v166; // eax
  HANDLE v167; // rax
  LPVOID v168; // rcx
  void *v169; // rax
  signed int v170; // r14d
  _QWORD *v171; // r14
  HANDLE v172; // rax
  void *v173; // rax
  HANDLE v174; // rax
  LPVOID v175; // rax
  _QWORD *v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  HANDLE v180; // rax
  int *v181; // rax
  HANDLE v182; // rax
  _QWORD *v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  LPVOID v188; // r9
  _OWORD *v189; // rcx
  HANDLE v190; // rax
  LPVOID v191; // rax
  int *v192; // rdx
  int v193; // edx
  int v194; // ecx
  int v195; // r14d
  unsigned int v196; // r14d
  HANDLE v197; // rax
  _DWORD *v198; // rax
  int v199; // eax
  void *v200; // rcx
  void *v201; // rcx
  int v202; // eax
  void *v203; // r9
  void *v204; // rcx
  int v205; // eax
  void *v206; // r9
  HANDLE v207; // rax
  int v208; // eax
  void *v209; // r10
  void *v210; // r11
  int v211; // r9d
  unsigned int v212; // ecx
  void *v213; // rax
  HANDLE v214; // rax
  HANDLE v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  void *v219; // r13
  HANDLE v220; // rax
  void *v221; // r13
  HANDLE v222; // rax
  _QWORD *v223; // r13
  HANDLE v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  HANDLE v227; // rax
  void *v228; // r13
  HANDLE v229; // rax
  void *v230; // r10
  void *v231; // r11
  void *v232; // r14
  unsigned int v233; // r9d
  unsigned int *v234; // rcx
  int v235; // r11d
  int v236; // eax
  void *v237; // r10
  _DWORD *v238; // rcx
  int v239; // r9d
  int v240; // r11d
  int v241; // eax
  void *v242; // r10
  int v243; // ecx
  int v244; // r9d
  void *v245; // r10
  unsigned int v246; // r14d
  HANDLE v247; // rax
  LPVOID v248; // rax
  void *v249; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v252; // eax
  unsigned int v253; // r9d
  int v254; // eax
  unsigned __int64 v255; // rdx
  signed int v256; // r14d
  size_t *v257; // rcx
  int v258; // r9d
  void *v259; // r10
  int v260; // r10d
  int v261; // r9d
  int v262; // eax
  size_t *v263; // r10
  int v264; // r9d
  SIZE_T v265; // r11
  int v266; // r11d
  int v267; // r9d
  int v268; // r9d
  unsigned int v269; // r10d
  int v270; // r9d
  int v271; // r10d
  int v272; // r11d
  HANDLE v273; // rax
  void *v274; // rax
  _DWORD *v275; // rcx
  HANDLE v276; // rax
  void *v277; // rcx
  HANDLE v278; // rax
  void *v279; // rcx
  size_t v280; // rax
  unsigned int v281; // r14d
  HANDLE v282; // rax
  void *v283; // rcx
  _QWORD *v284; // rax
  HANDLE v285; // rax
  HANDLE v286; // rax
  HANDLE v287; // rax
  HANDLE v288; // rax
  size_t *v289; // rax
  size_t *v290; // r9
  HANDLE v291; // rax
  HANDLE v292; // rax
  HANDLE v293; // rax
  HANDLE v294; // rax
  char v295; // r14
  _DWORD *v296; // rax
  _DWORD *v297; // r10
  char *v298; // rcx
  unsigned __int8 v299; // al
  void *v300; // rdx
  char v301; // cl
  void *v302; // r9
  unsigned __int8 *v303; // rbx
  int v304; // eax
  int v305; // r14d
  int v306; // ecx
  int v307; // r14d
  int v308; // edi
  unsigned int v309; // r14d
  unsigned int v310; // r11d
  int v311; // r10d
  SIZE_T v312; // rcx
  unsigned int v313; // edx
  bool v314; // cc
  int v315; // r9d
  int v316; // r13d
  unsigned __int8 *v317; // r15
  unsigned int v318; // ebx
  _BYTE *v319; // r12
  int v320; // edi
  unsigned __int64 v321; // rax
  int v322; // r11d
  int v323; // r10d
  int v324; // ecx
  int v325; // r11d
  int v326; // r14d
  int v327; // r10d
  unsigned int v328; // r8d
  int v329; // r14d
  unsigned int v330; // r8d
  int v331; // r14d
  int v332; // r8d
  unsigned int v333; // r14d
  int v334; // r8d
  int v335; // r14d
  int v336; // r8d
  unsigned int v337; // r14d
  int v338; // r8d
  int v339; // r14d
  unsigned int v340; // ebx
  int v341; // r14d
  int v342; // ebx
  int v343; // r14d
  int v344; // ebx
  unsigned int v345; // r8d
  int v346; // ebx
  int v347; // r8d
  int v348; // ebx
  unsigned int v349; // r8d
  int v350; // ebx
  int v351; // ecx
  int v352; // r14d
  unsigned __int64 mm; // rcx
  int v354; // r14d
  void *v355; // r10
  void *v356; // r9
  void *v357; // r9
  char *v358; // r10
  void *v359; // r10
  void *v360; // r9
  void *v361; // r9
  void *v362; // r10
  SIZE_T v363; // r10
  unsigned __int64 v364; // r9
  int *v365; // r9
  SIZE_T v366; // r10
  int v367; // edx
  unsigned __int64 v368; // r9
  unsigned int v369; // ecx
  HANDLE v370; // rax
  void *v371; // r9
  int v372; // r9d
  int *v373; // r14
  int v374; // eax
  unsigned int *v375; // rcx
  int m; // r8d
  __int64 v377; // r9
  unsigned int *v378; // rdx
  unsigned int *v379; // rcx
  __int64 v380; // rcx
  _DWORD *v381; // rdx
  unsigned int n; // r9d
  _DWORD *v383; // r8
  int *v384; // r10
  int v385; // r10d
  unsigned int *v386; // r8
  unsigned int ii; // r9d
  size_t v388; // rdx
  unsigned int *v389; // r11
  const void *v390; // r9
  unsigned int *v391; // r8
  unsigned int jj; // r14d
  unsigned int *v393; // r11
  unsigned int *v394; // r8
  _DWORD *v395; // r8
  unsigned int kk; // r14d
  _DWORD *v397; // r11
  int *v398; // rax
  void *v399; // r14
  HANDLE v400; // rax
  void *v401; // rbx
  HANDLE v402; // rax
  HANDLE v403; // rax
  HANDLE v404; // rax
  _DWORD *v405; // r9
  __int64 v406; // r11
  _DWORD *v407; // rax
  unsigned int v408; // r9d
  __int64 v409; // r11
  int *v410; // r10
  int v411; // edx
  unsigned __int64 v412; // r10
  int v413; // r11d
  _DWORD *v414; // r10
  unsigned int v415; // r9d
  __int64 v416; // r11
  int *v417; // r11
  unsigned int v418; // r13d
  int v419; // edx
  unsigned __int64 v420; // r11
  unsigned int v421; // r10d
  unsigned int *v422; // r11
  unsigned int v423; // r9d
  unsigned int v424; // r11d
  int *v425; // r10
  int v426; // edx
  unsigned __int64 v427; // r10
  int v428; // r11d
  int v429; // eax
  _DWORD *v430; // r10
  _QWORD *v431; // rax
  size_t v432; // rcx
  unsigned int v433; // ecx
  unsigned int v434; // r11d
  unsigned int v435; // r9d
  int *v436; // r11
  int *v437; // r13
  unsigned __int64 v438; // rdx
  unsigned int v439; // r9d
  void *v440; // r11
  int v441; // r14d
  unsigned int v442; // ecx
  unsigned int v443; // r14d
  HANDLE v444; // rax
  _DWORD *v445; // rax
  int v446; // eax
  unsigned int v447; // r10d
  SIZE_T v448; // r9
  LPVOID v449; // rcx
  int v450; // eax
  SIZE_T v451; // r9
  HANDLE v452; // rax
  int v453; // r14d
  unsigned __int8 *v454; // r14
  unsigned __int64 v455; // rcx
  unsigned __int8 v456; // al
  int v457; // r8d
  SIZE_T v458; // rax
  unsigned __int8 *v459; // r9
  unsigned int v460; // edx
  int v461; // r10d
  int v462; // r8d
  char v463; // dl
  unsigned int v464; // r13d
  int v465; // eax
  int v466; // ecx
  int v467; // esi
  unsigned int v468; // r8d
  unsigned int v469; // ebx
  unsigned int v470; // edi
  char v471; // cl
  unsigned __int64 v472; // r14
  int v473; // r15d
  int v474; // esi
  int v475; // edi
  size_t v476; // r13
  unsigned int v477; // r14d
  unsigned __int8 *v478; // rcx
  int v479; // r10d
  int v480; // r9d
  int v481; // r8d
  int v482; // edx
  int v483; // r8d
  int v484; // edx
  int v485; // r8d
  unsigned int v486; // edx
  int v487; // r8d
  int v488; // edx
  int v489; // r8d
  int v490; // edx
  int v491; // r8d
  int v492; // edx
  unsigned int v493; // r8d
  unsigned int v494; // edx
  int v495; // r8d
  int v496; // edx
  int v497; // r8d
  int v498; // edx
  int v499; // r8d
  int v500; // edx
  int v501; // r8d
  int v502; // edx
  unsigned int v503; // r8d
  int v504; // edx
  unsigned int v505; // r8d
  int v506; // ecx
  _BYTE *v507; // rdi
  unsigned int v508; // eax
  unsigned int v509; // ecx
  unsigned int v510; // edx
  int v511; // r8d
  int v512; // eax
  HANDLE v513; // rax
  LPVOID v514; // rbx
  void *v515; // rax
  signed int v516; // r14d
  _QWORD *v517; // r14
  size_t v518; // rbx
  HANDLE v519; // rax
  void *v520; // rax
  void *v521; // rbx
  _QWORD *v522; // rax
  HANDLE v523; // rax
  HANDLE v524; // rax
  HANDLE v525; // rax
  HANDLE v526; // rax
  int *v527; // rax
  HANDLE v528; // rax
  _QWORD *v529; // rax
  HANDLE v530; // rax
  HANDLE v531; // rax
  HANDLE v532; // rax
  HANDLE v533; // rax
  int v534; // edx
  int v535; // r14d
  HANDLE v536; // rax
  _OWORD *v537; // rax
  HANDLE v538; // rax
  LPVOID v539; // rax
  int *v540; // rdx
  unsigned int v541; // ebx
  HANDLE v542; // rax
  _DWORD *v543; // rax
  void *v544; // rbx
  void *v545; // rax
  LPVOID v546; // rcx
  LPVOID v547; // rcx
  HANDLE v548; // rax
  int v549; // eax
  void *v550; // r9
  unsigned int v551; // ecx
  void *v552; // rbx
  HANDLE v553; // rax
  void *v554; // rbx
  HANDLE v555; // rax
  void *v556; // rbx
  HANDLE v557; // rax
  void *v558; // rbx
  HANDLE v559; // rax
  HANDLE v560; // rax
  void *v561; // rbx
  HANDLE v562; // rax
  void *v563; // rbx
  HANDLE v564; // rax
  _QWORD *v565; // rbx
  void *v566; // rsi
  HANDLE v567; // rax
  void *v568; // rsi
  HANDLE v569; // rax
  void *v570; // rsi
  HANDLE v571; // rax
  HANDLE v572; // rax
  void *v573; // rbx
  HANDLE v574; // rax
  _DWORD *v575; // rbx
  unsigned int v576; // r9d
  unsigned int v577; // r10d
  _DWORD *v578; // r11
  _DWORD *v579; // rax
  int v580; // eax
  unsigned int v581; // r9d
  unsigned int v582; // r10d
  void *v583; // r9
  int v584; // r10d
  void *v585; // r11
  void *v586; // r14
  unsigned int v587; // r11d
  unsigned int v588; // r10d
  unsigned int *v589; // rcx
  int v590; // r11d
  int v591; // eax
  void *v592; // r9
  unsigned int v593; // r11d
  _DWORD *v594; // rcx
  int v595; // r10d
  int v596; // r11d
  void *v597; // r9
  int v598; // ecx
  int v599; // r11d
  int v600; // r10d
  void *v601; // r9
  unsigned int v602; // ebx
  HANDLE v603; // rax
  LPVOID v604; // rax
  SIZE_T v605; // r10
  signed int v606; // eax
  FARPROC v607; // rax
  int v608; // eax
  unsigned int v609; // r9d
  SIZE_T v610; // rbx
  unsigned __int64 v611; // rdx
  int v612; // r11d
  signed int v613; // r14d
  int v614; // r9d
  int v615; // r9d
  int v616; // r9d
  SIZE_T v617; // r11
  int v618; // r11d
  int v619; // r9d
  int v620; // r9d
  unsigned int v621; // r10d
  int v622; // r9d
  int v623; // r10d
  int v624; // r11d
  HANDLE v625; // rax
  SIZE_T *v626; // rax
  SIZE_T *v627; // rbx
  HANDLE v628; // rax
  void *v629; // rax
  HANDLE v630; // rax
  HANDLE v631; // rax
  HANDLE v632; // rax
  HANDLE v633; // rax
  SIZE_T *v634; // rbx
  unsigned int *v635; // r9
  void *v636; // rbx
  _QWORD *v637; // rax
  HANDLE v638; // rax
  void *v639; // rax
  SIZE_T v640; // rcx
  unsigned int v641; // r14d
  HANDLE v642; // rax
  void *v643; // rax
  HANDLE v644; // rax
  HANDLE v645; // rax
  HANDLE v646; // rax
  HANDLE v647; // rax
  size_t v648; // r14
  char v649; // bl
  DirectUI *v650; // r9
  unsigned __int8 v651; // al
  SIZE_T v652; // rcx
  unsigned __int8 *v653; // r11
  int v654; // r10d
  unsigned int v655; // ebx
  unsigned int v656; // ecx
  void *v657; // rdx
  void *v658; // r8
  int v659; // r14d
  unsigned int v660; // r14d
  unsigned int v661; // esi
  unsigned int v662; // r9d
  unsigned int v663; // edi
  unsigned int v664; // ebx
  int v665; // eax
  char v666; // dl
  int v667; // r13d
  _BYTE *v668; // r15
  int v669; // edi
  unsigned __int8 *v670; // rdx
  int v671; // r9d
  unsigned int v672; // r12d
  SIZE_T v673; // rax
  int v674; // r11d
  int v675; // r14d
  int v676; // r10d
  int v677; // ecx
  int v678; // r10d
  unsigned int v679; // r8d
  int v680; // r14d
  unsigned int v681; // r8d
  unsigned int v682; // r14d
  int v683; // r8d
  unsigned int v684; // r14d
  int v685; // r8d
  unsigned int v686; // r14d
  int v687; // r8d
  unsigned int v688; // r14d
  int v689; // r8d
  unsigned int v690; // r14d
  unsigned int v691; // ebx
  int v692; // r14d
  int v693; // ebx
  int v694; // r14d
  int v695; // ebx
  int v696; // r8d
  int v697; // ebx
  int v698; // r8d
  int v699; // ebx
  unsigned int v700; // r8d
  unsigned int v701; // ebx
  int v702; // r14d
  unsigned int v703; // ecx
  unsigned __int64 v704; // rcx
  void *v705; // r10
  int v706; // eax
  int v707; // r14d
  void *v708; // r9
  void *v709; // r10
  void *v710; // r9
  void *v711; // r10
  int v712; // eax
  void *v713; // r9
  void *v714; // r10
  unsigned __int64 v715; // r9
  SIZE_T v716; // r10
  int *v717; // r9
  unsigned __int64 v718; // r10
  unsigned int v719; // r11d
  int v720; // edx
  unsigned __int64 v721; // r9
  HANDLE v722; // rax
  LPVOID v723; // rsi
  void *v724; // rcx
  int v725; // ebx
  unsigned int v727; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  LPVOID v729; // [rsp+48h] [rbp-C0h]
  void *v730; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int8 Size; // [rsp+58h] [rbp-B0h]
  unsigned int Size_4; // [rsp+5Ch] [rbp-ACh] BYREF
  LPVOID v733; // [rsp+60h] [rbp-A8h]
  __int64 v734; // [rsp+68h] [rbp-A0h]
  LPVOID v735; // [rsp+70h] [rbp-98h]
  LPVOID Src; // [rsp+78h] [rbp-90h] BYREF
  size_t v737; // [rsp+80h] [rbp-88h]
  LPVOID v738; // [rsp+88h] [rbp-80h] BYREF
  LPVOID v739; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v740; // [rsp+98h] [rbp-70h]
  SIZE_T v741; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID lpMem[2]; // [rsp+A8h] [rbp-60h] BYREF
  _OWORD *v743; // [rsp+B8h] [rbp-50h]
  void *v744; // [rsp+C0h] [rbp-48h]
  SIZE_T v745; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v746; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int64 v747; // [rsp+D8h] [rbp-30h]
  LPVOID v748; // [rsp+E0h] [rbp-28h] BYREF
  SIZE_T v749; // [rsp+E8h] [rbp-20h] BYREF
  SIZE_T v750; // [rsp+F0h] [rbp-18h]
  void *v751; // [rsp+F8h] [rbp-10h] BYREF
  int v752; // [rsp+100h] [rbp-8h]
  size_t v753[2]; // [rsp+108h] [rbp+0h] BYREF
  char *v754; // [rsp+118h] [rbp+10h]
  void *nn; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v756; // [rsp+128h] [rbp+20h]
  unsigned int v757; // [rsp+12Ch] [rbp+24h] BYREF
  unsigned int v758; // [rsp+130h] [rbp+28h] BYREF
  LPVOID v759[2]; // [rsp+138h] [rbp+30h]
  unsigned int v760; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v761; // [rsp+14Ch] [rbp+44h] BYREF
  int v762; // [rsp+150h] [rbp+48h]
  unsigned int v763; // [rsp+154h] [rbp+4Ch] BYREF
  int v764; // [rsp+158h] [rbp+50h]
  int v765; // [rsp+15Ch] [rbp+54h]
  size_t v766; // [rsp+160h] [rbp+58h] BYREF
  unsigned int v767; // [rsp+168h] [rbp+60h] BYREF
  int v768; // [rsp+16Ch] [rbp+64h]
  int v769; // [rsp+170h] [rbp+68h]
  LPVOID v770[2]; // [rsp+178h] [rbp+70h]
  size_t pcchLength; // [rsp+188h] [rbp+80h] BYREF
  int v772; // [rsp+190h] [rbp+88h]
  HMODULE hModule; // [rsp+198h] [rbp+90h] BYREF
  HMODULE phModule; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v775; // [rsp+1B0h] [rbp+A8h] BYREF
  __int128 v776; // [rsp+1C0h] [rbp+B8h]
  __int128 v777; // [rsp+1D0h] [rbp+C8h] BYREF
  __int128 v778; // [rsp+1E0h] [rbp+D8h]
  void *v779; // [rsp+200h] [rbp+F8h] BYREF
  LPVOID v780; // [rsp+208h] [rbp+100h] BYREF

  v762 = 0;
  v772 = 0;
  v768 = 0;
  v764 = 0;
  nn = LocalAlloc(0x40u, 4uLL);
  v0 = (int *)nn;
  if ( !nn )
  {
    v1 = -2147024882;
    goto LABEL_3;
  }
  v752 = 0;
  v2 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  *(_OWORD *)v759 = 0LL;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v756 = 56;
  v5 = v4;
  v746 = -1;
  v6 = 0LL;
  if ( !v4 )
  {
    v5 = 0LL;
    v10 = -1073741801;
    goto LABEL_10;
  }
  Size_4 = 160;
  *v4 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v4[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v4[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v4[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v4[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v4[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v4[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v4[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v4[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v4[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v7 = GetProcessHeap();
  v8 = HeapAlloc(v7, 8u, 8uLL);
  v6 = 0LL;
  v9 = v8;
  if ( !v8 )
    goto LABEL_524;
  *v8 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  LODWORD(v747) = 8;
  v745 = __rdtsc();
  v2 = v9;
  LODWORD(v744) = 196;
  pcchLength = 0LL;
  if ( StringLengthWorkerW(L"WorkstationService-DomainJoinEnabled", 0xB8uLL, &pcchLength) < 0 )
  {
    pcchLength = 0LL;
    v10 = -1073741762;
LABEL_9:
    v6 = 0LL;
    goto LABEL_10;
  }
  v727 = 0;
  v10 = RtlUIntAdd(4u, 2 * (int)++pcchLength, (int *)&v727);
  if ( v10 < 0 )
    goto LABEL_9;
  v34 = (_DWORD)v744 + v727;
  v35 = -1;
  if ( (unsigned int)v744 + v727 >= (unsigned int)v744 )
    v35 = (_DWORD)v744 + v727;
  v10 = v34 < (unsigned int)v744 ? -805306219 : 0x10000000;
  if ( v34 < (unsigned int)v744 )
    goto LABEL_525;
  v36 = v35 + 8;
  v37 = -1;
  if ( v35 + 8 >= v35 )
    v37 = v35 + 8;
  v10 = v36 < v35 ? -805306219 : 0x10000000;
  if ( v36 < v35 )
    goto LABEL_525;
  v38 = v37 + 8;
  v39 = -1;
  if ( v37 + 8 >= v37 )
    v39 = v37 + 8;
  v10 = v38 < v37 ? -805306219 : 0x10000000;
  if ( v38 < v37 )
  {
LABEL_525:
    v6 = 0LL;
    if ( v10 < 0 )
      goto LABEL_10;
LABEL_526:
    if ( v752 )
      v10 = v752;
    goto LABEL_10;
  }
  HIDWORD(lpMem[0]) = v39;
  v40 = v39;
  v41 = GetProcessHeap();
  v42 = HeapAlloc(v41, 8u, v40);
  v6 = 0LL;
  if ( !v42 )
  {
LABEL_524:
    v10 = -1073741801;
    goto LABEL_10;
  }
  lpMem[1] = v42;
  LODWORD(lpMem[0]) = 0;
  v43 = v747;
  v44 = Size_4;
  LODWORD(v744) = 0;
  if ( v42 + 1 < v42 )
    goto LABEL_45;
  if ( v42 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
  {
LABEL_48:
    v10 = -1073741789;
    goto LABEL_9;
  }
  *v42 = 4;
  v6 = 0LL;
  v42[1] = 0;
  v45 = ++LODWORD(lpMem[0]);
  if ( v5 )
  {
    if ( !v44 )
      goto LABEL_272;
  }
  else if ( v44 )
  {
    goto LABEL_272;
  }
  if ( lpMem[1] )
  {
    v47 = (unsigned int *)lpMem[1];
    for ( i = 0; ; ++i )
    {
      LODWORD(v747) = v43;
      if ( i >= v45 )
        break;
      v49 = *v47 + 4;
      if ( *v47 >= 0xFFFFFFFC || (unsigned int *)((char *)v47 + v49) < v47 )
        goto LABEL_45;
      v47 = (unsigned int *)((char *)v47 + v49);
    }
    if ( v47 + 1 < v47 )
      goto LABEL_45;
    if ( (char *)v47 + v44 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
      goto LABEL_48;
    *v47 = v44;
    if ( v5 )
    {
      memcpy_0(v47 + 1, v5, v44);
      v43 = v747;
    }
    v46 = LODWORD(lpMem[0]) + 1;
    v6 = 0LL;
  }
  else
  {
    v727 = 0;
    v10 = RtlUIntAdd(4u, v44, (int *)&v727);
    if ( v10 < 0 )
      goto LABEL_10;
    v10 = RtlUIntAdd(HIDWORD(lpMem[0]), v727, (int *)lpMem + 1);
    if ( v10 < 0 )
      goto LABEL_10;
    v46 = LODWORD(lpMem[0]) + 1;
  }
  LODWORD(lpMem[0]) = v46;
  if ( v2 )
  {
    if ( !v43 )
      goto LABEL_272;
  }
  else if ( v43 )
  {
    goto LABEL_272;
  }
  if ( lpMem[1] == v6 )
  {
    v727 = (unsigned int)v6;
    v10 = RtlUIntAdd(4u, v43, (int *)&v727);
    if ( v10 < 0 )
      goto LABEL_10;
    v10 = RtlUIntAdd(HIDWORD(lpMem[0]), v727, (int *)lpMem + 1);
    if ( v10 < 0 )
      goto LABEL_10;
  }
  else
  {
    v50 = (unsigned int *)lpMem[1];
    for ( j = (unsigned int)v6; j < v46; ++j )
    {
      v52 = *v50 + 4;
      if ( *v50 >= 0xFFFFFFFC || (unsigned int *)((char *)v50 + v52) < v50 )
        goto LABEL_487;
      v50 = (unsigned int *)((char *)v50 + v52);
    }
    if ( v50 + 1 < v50 )
      goto LABEL_487;
    if ( (char *)v50 + v43 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
      goto LABEL_82;
    *v50 = v43;
    if ( v2 )
    {
      memcpy_0(v50 + 1, v2, v43);
      v6 = 0LL;
    }
  }
  v53 = ++LODWORD(lpMem[0]);
  if ( lpMem[1] == v6 )
  {
    v727 = (unsigned int)v6;
    v10 = RtlUIntAdd(4u, 8, (int *)&v727);
    if ( v10 < 0 )
      goto LABEL_10;
    v10 = RtlUIntAdd(HIDWORD(lpMem[0]), v727, (int *)lpMem + 1);
    if ( v10 < 0 )
      goto LABEL_10;
    ++LODWORD(lpMem[0]);
  }
  else
  {
    v55 = (int *)lpMem[1];
    while ( (unsigned int)v6 < v53 )
    {
      v56 = *v55;
      v727 = 0;
      v10 = RtlUIntAdd(4u, v56, (int *)&v727);
      if ( v10 < 0 )
        goto LABEL_9;
      if ( v57 + v727 < v57 )
        goto LABEL_45;
      v55 = (int *)(v57 + v727);
      LODWORD(v6) = v58 + 1;
    }
    v54 = (SIZE_T *)(v55 + 1);
    if ( v55 + 1 < v55 )
      goto LABEL_45;
    if ( v55 + 3 > (int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
      goto LABEL_48;
    v59 = v745;
    *v55 = 8;
    *v54 = v59;
    ++LODWORD(lpMem[0]);
    v6 = 0LL;
  }
  v766 = (size_t)v6;
  if ( StringLengthWorkerW(L"WorkstationService-DomainJoinEnabled", (size_t)v54, &v766) < 0 )
  {
    v766 = (size_t)v6;
    v10 = -1073741762;
    goto LABEL_10;
  }
  v10 = RtlULongLongAdd(v766, 1LL, (__int64 *)&v766);
  if ( v10 >= 0 )
  {
    LODWORD(v751) = 0;
    v750 = 0LL;
    if ( 2 * (_DWORD)v766 )
    {
      if ( lpMem[1] == v6 )
      {
        v727 = (unsigned int)v6;
        v10 = RtlUIntAdd(4u, 2 * (int)v766, (int *)&v727);
        if ( v10 >= 0 )
        {
          v10 = RtlUIntAdd(HIDWORD(lpMem[0]), v727, (int *)lpMem + 1);
          if ( v10 >= 0 )
          {
            ++LODWORD(lpMem[0]);
            v10 = (int)v6;
          }
        }
      }
      else
      {
        v60 = (int *)lpMem[1];
        Src = lpMem[1];
        while ( (unsigned int)v6 < LODWORD(lpMem[0]) )
        {
          v61 = *v60;
          v727 = 0;
          v10 = RtlUIntAdd(4u, v61, (int *)&v727);
          if ( v10 < 0 )
            goto LABEL_114;
          v10 = RtlULongLongAdd(v62, v727, (__int64 *)&Src);
          if ( v10 < 0 )
            goto LABEL_114;
          v60 = (int *)Src;
          LODWORD(v6) = v63 + 1;
        }
        v64 = RtlULongLongAdd((unsigned __int64)v60, 4LL, (__int64 *)&v751);
        v6 = 0LL;
        v10 = v64;
        if ( v64 < 0 )
          goto LABEL_116;
        if ( (char *)v65 + v66 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
        {
          v10 = -1073741789;
          goto LABEL_116;
        }
        v67 = v751;
        *v65 = v66;
        memcpy_0(v67, L"WorkstationService-DomainJoinEnabled", (unsigned int)v66);
        ++LODWORD(lpMem[0]);
LABEL_114:
        v6 = 0LL;
      }
    }
    else
    {
      v10 = -1073741811;
    }
  }
LABEL_116:
  if ( v10 >= 0 )
  {
    if ( lpMem[1] == v6 )
    {
      v727 = (unsigned int)v6;
      v10 = RtlUIntAdd(4u, 4, (int *)&v727);
      if ( v10 < 0 )
        goto LABEL_10;
      v10 = RtlUIntAdd(HIDWORD(lpMem[0]), v727, (int *)lpMem + 1);
      if ( v10 < 0 )
        goto LABEL_10;
    }
    else
    {
      v68 = (int *)lpMem[1];
      for ( k = (unsigned int)v6; k < LODWORD(lpMem[0]); k = v72 + 1 )
      {
        v70 = *v68;
        v727 = (unsigned int)v6;
        v10 = RtlUIntAdd(4u, v70, (int *)&v727);
        if ( v10 < 0 )
          goto LABEL_10;
        if ( v71 + v727 < v71 )
          goto LABEL_487;
        v68 = (int *)(v71 + v727);
      }
      if ( v68 + 1 < v68 )
        goto LABEL_487;
      if ( v68 + 2 > (int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_82;
      *v68 = 4;
      v68[1] = (int)v6;
    }
    v73 = ++LODWORD(lpMem[0]);
    if ( lpMem[1] == v6 )
    {
      v727 = (unsigned int)v6;
      v10 = RtlUIntAdd(4u, 4, (int *)&v727);
      if ( v10 < 0 )
        goto LABEL_10;
      v10 = RtlUIntAdd(HIDWORD(lpMem[0]), v727, (int *)lpMem + 1);
      if ( v10 < 0 )
        goto LABEL_10;
    }
    else
    {
      v74 = (int *)lpMem[1];
      while ( (unsigned int)v6 < v73 )
      {
        v75 = *v74;
        v727 = 0;
        v10 = RtlUIntAdd(4u, v75, (int *)&v727);
        if ( v10 < 0 )
          goto LABEL_9;
        if ( v76 + v727 < v76 )
          goto LABEL_45;
        v74 = (int *)(v76 + v727);
        LODWORD(v6) = v77 + 1;
      }
      if ( v74 + 1 < v74 )
        goto LABEL_45;
      if ( v74 + 2 > (int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_48;
      *v74 = 4;
      v74[1] = 4;
    }
    ++LODWORD(lpMem[0]);
    v727 = 0;
    v10 = RtlUIntAdd(4u, 4, (int *)&v727);
    if ( v10 < 0 )
      goto LABEL_9;
    v727 = v79;
    v10 = RtlUIntAdd(v78, v78 + 4, (int *)&v727);
    if ( v10 < 0 )
      goto LABEL_9;
    if ( v81 + v727 < v81 )
      goto LABEL_45;
    v740 = v5;
    v727 = 0;
    v743 = v2;
    v82 = RtlUIntAdd(v80, v80, (int *)&v727);
    v6 = 0LL;
    v10 = v82;
    if ( v82 < 0 )
      goto LABEL_10;
    if ( v84 + v727 < v84 )
      goto LABEL_487;
    v727 = 0;
    v85 = v83;
    v10 = RtlUIntAdd(v83, v83, (int *)&v727);
    if ( v10 < 0 )
      goto LABEL_10;
    if ( v87 + v727 < v87 )
      goto LABEL_487;
    v727 = (unsigned int)v6;
    v10 = RtlUIntAdd(v86, v85, (int *)&v727);
    if ( v10 < 0 )
      goto LABEL_10;
    if ( v89 + v727 < v89 )
      goto LABEL_487;
    v727 = (unsigned int)v6;
    v10 = RtlUIntAdd(v88, v85, (int *)&v727);
    if ( v10 < 0 )
      goto LABEL_10;
    HIDWORD(dwBytes) = v90 + v727;
    if ( v90 + v727 < v90 )
    {
LABEL_487:
      v10 = -1073741675;
      goto LABEL_10;
    }
    v729 = v6;
    LODWORD(v744) = (_DWORD)v6;
    v91 = (unsigned int)v6;
    v780 = v6;
    v733 = v6;
    LODWORD(v747) = (_DWORD)v6;
    v748 = v6;
    Size_4 = (unsigned int)v6;
    v735 = v6;
    v739 = v6;
    v741 = __rdtsc();
    v757 = 8;
    v94 = RtlUIntAdd((int)v6 + 8, SHIDWORD(lpMem[0]), (int *)&v757);
    if ( v94 >= 0 )
    {
      v95 = (v757 + 7) & 0xFFFFFFF8;
      if ( v95 < v757 )
      {
        v10 = -805306219;
        goto LABEL_10;
      }
      v757 = (v757 + 7) & 0xFFFFFFF8;
      v96 = v95;
      v97 = GetProcessHeap();
      v98 = HeapAlloc(v97, 8u, v96);
      v6 = 0LL;
      v749 = (SIZE_T)v98;
      if ( v98 )
      {
        v730 = v98;
        *v98 = lpMem[0];
        v99 = RtlULongLongAdd((unsigned __int64)v98, 4LL, (__int64 *)&v730);
        Src = v101;
        v94 = v99;
        if ( v99 < 0
          || (v102 = v730,
              *(_DWORD *)v730 = HIDWORD(lpMem[0]),
              v103 = RtlULongLongAdd((unsigned __int64)v102, v100, (__int64 *)&v730),
              Src = v104,
              v94 = v103,
              v103 < 0) )
        {
          v105 = GetProcessHeap();
          HeapFree(v105, 0, Src);
          v93 = v91;
        }
        else
        {
          *(_QWORD *)&v104[v757 - 8] = v741;
          memcpy_0(v730, lpMem[1], HIDWORD(lpMem[0]));
          v93 = v757;
          v729 = (LPVOID)v749;
          LODWORD(v744) = v757;
        }
        v6 = 0LL;
      }
      else
      {
        v94 = -1073741801;
        v93 = 0;
      }
      v743 = v2;
      v740 = v5;
    }
    v10 = v94 | 0x10000000;
    if ( v10 < 0 )
      goto LABEL_244;
    v106 = (unsigned __int8 *)v729;
    v738 = v6;
    if ( !v729 )
    {
      v10 = -805306355;
      goto LABEL_10;
    }
    v737 = v93;
    if ( !v93 || (v741 = v93 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)v741, v92)) == 0LL) )
    {
      v10 = -805306367;
LABEL_246:
      v214 = GetProcessHeap();
      HeapFree(v214, 0, v729);
      v6 = 0LL;
LABEL_247:
      if ( v91 )
      {
        v737 = *(_QWORD *)(v91 + 8);
        if ( v737 )
        {
          v215 = GetProcessHeap();
          HeapFree(v215, 0, (LPVOID)v737);
          *(_QWORD *)(v91 + 8) = 0LL;
        }
        v737 = *(_QWORD *)(v91 + 24);
        if ( v737 )
        {
          v216 = GetProcessHeap();
          HeapFree(v216, 0, (LPVOID)v737);
          *(_QWORD *)(v91 + 24) = 0LL;
        }
        v737 = *(_QWORD *)(v91 + 40);
        if ( v737 )
        {
          v217 = GetProcessHeap();
          HeapFree(v217, 0, (LPVOID)v737);
          *(_QWORD *)(v91 + 40) = 0LL;
        }
        v218 = GetProcessHeap();
        HeapFree(v218, 0, (LPVOID)v91);
        v6 = 0LL;
      }
      v219 = v733;
      if ( v733 )
      {
        v220 = GetProcessHeap();
        HeapFree(v220, 0, v219);
        v6 = 0LL;
      }
      v221 = v748;
      if ( v748 )
      {
        v222 = GetProcessHeap();
        HeapFree(v222, 0, v221);
        v6 = 0LL;
      }
      v223 = v735;
      if ( v735 )
      {
        v737 = *((_QWORD *)v735 + 1);
        if ( v737 )
        {
          v224 = GetProcessHeap();
          HeapFree(v224, 0, (LPVOID)v737);
          v223[1] = 0LL;
        }
        v737 = v223[3];
        if ( v737 )
        {
          v225 = GetProcessHeap();
          HeapFree(v225, 0, (LPVOID)v737);
          v223[3] = 0LL;
        }
        v737 = v223[5];
        if ( v737 )
        {
          v226 = GetProcessHeap();
          HeapFree(v226, 0, (LPVOID)v737);
          v223[5] = 0LL;
        }
        v227 = GetProcessHeap();
        HeapFree(v227, 0, v223);
        v6 = 0LL;
      }
      v228 = v739;
      if ( v739 )
      {
        v229 = GetProcessHeap();
        HeapFree(v229, 0, v228);
        v6 = 0LL;
      }
      if ( v10 >= 0 )
      {
        if ( !LODWORD(v759[0]) )
          goto LABEL_519;
        if ( v759[1] == v6 || LODWORD(v759[0]) <= (unsigned int)v6 )
          goto LABEL_272;
        Src = v759[1];
        v10 = RtlULongLongAdd((unsigned __int64)v759[1], 4LL, (__int64 *)&Src);
        if ( v10 < 0 )
          goto LABEL_10;
        v373 = (int *)Src;
        if ( !v372 )
          v373 = (int *)v6;
        if ( v372 != 4 )
          goto LABEL_82;
        v10 = *v373;
        if ( v10 == -805306333 )
        {
          v374 = -2147024774;
          v752 = -2147024774;
        }
        else
        {
          v374 = v10;
          v752 = v10;
          if ( v10 != -2147024774 )
          {
            v752 = v10;
            if ( v10 < 0 )
              goto LABEL_10;
          }
        }
        if ( LODWORD(v759[0]) != 6 )
        {
LABEL_519:
          v10 = -1073425151;
          goto LABEL_10;
        }
        if ( v759[1] != v6 )
        {
          v375 = (unsigned int *)v759[1];
          for ( m = (int)v6; ; m = 1 )
          {
            v377 = *v375;
            v378 = v375 + 1;
            if ( m )
              break;
            if ( v378 < v375 )
              goto LABEL_45;
            v375 = (unsigned int *)((char *)v378 + v377);
            v752 = v374;
            if ( (unsigned int *)((char *)v378 + v377) < v378 )
              goto LABEL_45;
          }
          v6 = 0LL;
          if ( v378 < v375 )
            goto LABEL_487;
          v379 = 0LL;
          if ( (_DWORD)v377 )
            v379 = v378;
          if ( (_DWORD)v377 != 8 )
            goto LABEL_82;
          v380 = *(_QWORD *)v379;
          if ( v759[1] )
          {
            v381 = v759[1];
            for ( n = 0; ; ++n )
            {
              v383 = v381 + 1;
              if ( n >= 2 )
                break;
              if ( v383 < v381 )
                goto LABEL_487;
              v381 = (_DWORD *)((char *)v383 + (unsigned int)*v381);
              v752 = v374;
              if ( v381 < v383 )
                goto LABEL_487;
            }
            if ( v383 >= v381 )
            {
              v384 = 0LL;
              if ( *v381 )
                v384 = v381 + 1;
              if ( *v381 != 4 )
                goto LABEL_82;
              v385 = *v384;
              v386 = (unsigned int *)v759[1];
              for ( ii = 0; ; ++ii )
              {
                v388 = *v386;
                v389 = v386 + 1;
                if ( ii >= 3 )
                  break;
                if ( v389 < v386 )
                  goto LABEL_45;
                v386 = (unsigned int *)((char *)v389 + v388);
                v752 = v374;
                if ( (unsigned int *)((char *)v389 + v388) < v389 )
                  goto LABEL_45;
              }
              if ( v389 >= v386 )
              {
                v390 = 0LL;
                if ( (_DWORD)v388 )
                  v390 = v386 + 1;
                v391 = (unsigned int *)v759[1];
                for ( jj = 0; ; ++jj )
                {
                  LODWORD(v734) = *v391;
                  v393 = v391 + 1;
                  if ( jj >= 4 )
                    break;
                  if ( v393 < v391 )
                    goto LABEL_45;
                  v391 = (unsigned int *)((char *)v393 + *v391);
                  v752 = v374;
                  if ( v391 < v393 )
                    goto LABEL_45;
                }
                if ( v393 >= v391 )
                {
                  v394 = 0LL;
                  if ( (_DWORD)v734 )
                    v394 = v393;
                  if ( (_DWORD)v734 != 4 )
                    goto LABEL_48;
                  v727 = *v394;
                  v395 = v759[1];
                  for ( kk = 0; ; ++kk )
                  {
                    v397 = v395 + 1;
                    if ( kk >= 5 )
                      break;
                    if ( v397 < v395 )
                      goto LABEL_45;
                    v395 = (_DWORD *)((char *)v397 + (unsigned int)*v395);
                    v752 = v374;
                    if ( v395 < v397 )
                      goto LABEL_45;
                    v374 = v752;
                  }
                  if ( v397 >= v395 )
                  {
                    v10 = 0;
                    v398 = 0LL;
                    if ( *v395 )
                      v398 = v395 + 1;
                    v6 = 0LL;
                    if ( *v395 == 4 )
                    {
                      if ( v745 != v380 )
                        goto LABEL_519;
                      v764 = *v398;
                      v768 = v385;
                      if ( v727 > 4 || (unsigned int)v388 > 4 )
                      {
                        v10 = -2147024774;
                        goto LABEL_10;
                      }
                      memcpy_0(v0, v390, v388);
                      v6 = 0LL;
                      goto LABEL_526;
                    }
LABEL_82:
                    v10 = -1073741789;
                    goto LABEL_10;
                  }
                }
              }
LABEL_45:
              v10 = -1073741675;
              goto LABEL_9;
            }
            goto LABEL_487;
          }
        }
LABEL_272:
        v10 = -1073741811;
        goto LABEL_10;
      }
      goto LABEL_10;
    }
    v107 = 0LL;
    Size = 0;
    if ( (_DWORD)v744 )
    {
      v108 = 0;
      do
        v108 ^= v106[v107++];
      while ( v107 < (unsigned int)v744 );
      Size = v108;
    }
    v109 = 0;
    v730 = Src;
    v110 = -1;
    v779 = (void *)0xC81ECB17B1B54A58LL;
    LODWORD(v754) = 0;
    v111 = (SIZE_T)Src;
    LODWORD(dwBytes) = 0;
    v112 = v106;
    v113 = 0;
    v114 = (unsigned __int8)v744 & 7;
    if ( ((unsigned __int8)v744 & 7) != 0 )
    {
      LODWORD(dwBytes) = 0;
      v115 = 0;
      LODWORD(v754) = 0;
      v116 = HIDWORD(dwBytes);
      v117 = 56;
      while ( 1 )
      {
        v118 = *v112++;
        if ( v109 >= 4 )
        {
          v119 = dwBytes;
          v115 |= v118 << v117;
        }
        else
        {
          v119 = (v118 << (v117 - 32)) | dwBytes;
          LODWORD(dwBytes) = v119;
        }
        v117 -= 8;
        v120 = (_DWORD)v754 + 1;
        LODWORD(v754) = v120;
        if ( v120 >= v114 )
          break;
        v109 = v120;
      }
      LODWORD(v754) = v115;
      v113 = v119 ^ 0xB17A307A;
      v121 = v115 ^ 0x42F6B18D;
      v122 = v119 ^ 0xB17A307A;
      v727 = 0;
      v91 = 0LL;
      v123 = (int)v754;
      v124 = v121;
      do
      {
        dwBytes = __PAIR64__(v116, v119);
        v749 = (SIZE_T)v730 + 1;
        if ( (int)v727 >= 4 )
        {
          v124 = (v124 << 8) | HIBYTE(v124);
          v125 = v124;
        }
        else
        {
          v122 = (v122 << 8) | HIBYTE(v122);
          v125 = v122;
        }
        *(_BYTE *)v730 = v125;
        ++v727;
        v116 = HIDWORD(dwBytes);
        v730 = (void *)v749;
        v119 = dwBytes;
      }
      while ( (int)v727 < v114 );
      v111 = v749;
      v0 = (int *)nn;
      LODWORD(v754) = v123;
      v729 = v106;
      v743 = v2;
      v740 = v5;
      if ( (unsigned int)v114 <= 4 )
      {
        v110 = 0;
        if ( (unsigned int)v114 < 4 )
          v113 = v113 >> (8 * (4 - v114)) << (8 * (4 - v114));
      }
      else
      {
        v110 = v121 >> (8 * (8 - v114)) << (8 * (8 - v114));
      }
    }
    v126 = (unsigned int)v744;
    v730 = (void *)((unsigned __int64)(unsigned int)v744 >> 3);
    if ( v730 )
    {
      v127 = WORD2(v779);
      v128 = dwBytes;
      v129 = (int)v754;
      v130 = (char *)v730;
      v727 = WORD1(v779);
      LODWORD(v734) = HIWORD(v779);
      LODWORD(v744) = HIDWORD(v779) ^ 0xB1B54A58;
      v131 = HIDWORD(v779) ^ 0xB1B54A58;
      v132 = v112 + 2;
      v749 = v111 + 7;
      do
      {
        v133 = v132[1] | ((*v132 | ((*(v132 - 1) | (*(v132 - 2) << 8)) << 8)) << 8);
        v134 = v132[5] | ((v132[4] | ((v132[3] | (v132[2] << 8)) << 8)) << 8);
        v730 = v132 + 8;
        v135 = v134 ^ v110;
        v136 = v133 ^ HIDWORD(v779) ^ (v135 - 19032) ^ v113;
        v137 = (__ROR4__(v136, 7) + WORD1(v779) * __ROR4__(HIDWORD(v779) ^ v136, 15)) ^ v135;
        v138 = (v127 * __ROR4__(v137 - 1313519016, 9) - __ROR4__(v137, 10)) ^ v136;
        v139 = (__ROR4__(v138, 27) + HIWORD(v779) * __ROR4__(v127 ^ v138, 28)) ^ v137;
        v140 = (HIDWORD(v779) - (v139 ^ 0xB1B54A58)) ^ v138;
        v141 = (WORD1(v779) * (v140 - 19032) - (v140 >> 6)) ^ v139;
        v142 = (19032 * (v127 ^ __ROR4__(v141, 15))) ^ v140;
        v143 = (v127 * (HIWORD(v779) + __ROR4__(~v142, 3))) ^ v141;
        v144 = (v143 - HIDWORD(v779) - 19032) ^ v142;
        v145 = (v727 * (v734 ^ v144)) ^ __ROR4__(v144, 10) ^ v143;
        v146 = __ROR4__(v145, 3) ^ (v127 * __ROR4__(v145 ^ 0x4A58, 26)) ^ v144;
        v147 = (19032 * (__ROR4__(v146, 15) - HIWORD(v779))) ^ v145;
        v148 = (v147 >> 15) ^ (19032 * ((8 * (v147 - v127)) | ((v147 - v127) >> 29))) ^ (v147 >> 1) ^ (19032 * (HIWORD(v779) ^ v147)) ^ v146;
        v149 = (WORD1(v779) * (v148 - v127) - (v148 >> 13)) ^ v147;
        v150 = __ROR4__(v149, 11) ^ (v127 * __ROR4__(-1313519016 - v149, 9)) ^ v148;
        v151 = (v150 - HIWORD(v779) + 1313519016) ^ v149;
        v152 = (19032 * (v727 ^ v151) - __ROR4__(v151, 7)) ^ v150;
        v153 = (WORD1(v779) * __ROR4__(HIWORD(v779) ^ v152, 28) - __ROR4__(v152, 16)) ^ v151;
        v154 = (__ROR4__(v153, 4) + v127 * __ROR4__(-1313519016 - v153, 10)) ^ v152;
        v155 = __ROR4__(v154, 9) ^ (HIWORD(v779) * __ROR4__(v154 + 1313519016, 4)) ^ v153;
        v156 = (19032 * __ROR4__(v155 ^ HIDWORD(v779), 24) - __ROR4__(v155, 30)) ^ v154;
        v157 = (WORD1(v779) * __ROR4__(HIDWORD(v779) - v156, 11) - __ROR4__(v156, 12)) ^ v155;
        v158 = (v157 >> 8) ^ (v127 * (v157 ^ WORD1(v779))) ^ v156;
        v159 = v129 ^ v158 ^ v131 ^ v157;
        LODWORD(v744) = v128 ^ v158;
        v160 = (_BYTE *)v749;
        v161 = v128 ^ v158;
        v749 += 8LL;
        v162 = (v128 ^ (unsigned int)v158) >> 8;
        v128 = v133;
        LODWORD(v754) = v159;
        *(v160 - 4) = (_BYTE)v744;
        *v160 = v159;
        v163 = v162 | (v161 << 24);
        *(v160 - 5) = v163;
        v164 = (v159 >> 8) | (v159 << 24);
        *(v160 - 1) = BYTE1(v159);
        v165 = (v163 >> 8) | (v163 << 24);
        v132 = (unsigned __int8 *)v730;
        *(v160 - 6) = v165;
        v166 = (v164 >> 8) | (v164 << 24);
        v113 = (unsigned int)v744;
        *(v160 - 2) = v166;
        *(v160 - 7) = __ROR4__(v165, 8);
        v110 = (int)v754;
        *(v160 - 3) = __ROR4__(v166, 8);
        --v130;
        v129 = v134;
      }
      while ( v130 );
      v0 = (int *)nn;
      v5 = v740;
      v2 = v743;
      v91 = (unsigned __int64)v780;
      v126 = v737;
    }
    *(_QWORD *)((char *)Src + v126) = Size;
    v167 = GetProcessHeap();
    v168 = HeapAlloc(v167, 8u, 0x30uLL);
    v749 = (SIZE_T)v168;
    v169 = 0LL;
    if ( v168 )
      v169 = v168;
    v730 = v169;
    v737 = 0LL;
    v170 = v168 == 0LL ? 0xC0000017 : 0;
    if ( v168 )
    {
      v171 = v730;
      *(_DWORD *)v730 = v741;
      v172 = GetProcessHeap();
      v173 = HeapAlloc(v172, 8u, (unsigned int)v741);
      if ( v173
        && (v171[1] = v173,
            memcpy_0(v173, Src, (unsigned int)v741),
            v780 = v729,
            v727 = HIDWORD(dwBytes),
            *((_DWORD *)v171 + 4) = 160,
            v174 = GetProcessHeap(),
            (v175 = HeapAlloc(v174, 8u, 0xA0uLL)) != 0LL) )
      {
        v171[3] = v175;
        v189 = (_OWORD *)v171[3];
        v729 = v780;
        HIDWORD(dwBytes) = v727;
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
          v192 = (int *)v730;
          v170 = 0;
          **((_QWORD **)v730 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v181 = v192;
          goto LABEL_208;
        }
        v170 = -1073741801;
        HIDWORD(dwBytes) = v727;
        v729 = v780;
      }
      else
      {
        v170 = -1073741801;
      }
    }
    v176 = v730;
    if ( v730 )
    {
      v737 = *((_QWORD *)v730 + 1);
      if ( v737 )
      {
        v177 = GetProcessHeap();
        HeapFree(v177, 0, (LPVOID)v737);
        v176 = v730;
        *((_QWORD *)v730 + 1) = 0LL;
      }
      v737 = v176[3];
      if ( v737 )
      {
        v178 = GetProcessHeap();
        HeapFree(v178, 0, (LPVOID)v737);
        v176 = v730;
        *((_QWORD *)v730 + 3) = 0LL;
      }
      v737 = v176[5];
      if ( v737 )
      {
        v179 = GetProcessHeap();
        HeapFree(v179, 0, (LPVOID)v737);
        *((_QWORD *)v730 + 5) = 0LL;
      }
      v180 = GetProcessHeap();
      HeapFree(v180, 0, v730);
    }
    if ( v170 < 0 )
      goto LABEL_209;
    v181 = (int *)v738;
LABEL_208:
    v91 = (unsigned __int64)v181;
    v738 = 0LL;
LABEL_209:
    v740 = v5;
    v743 = v2;
    v780 = (LPVOID)v91;
    v182 = GetProcessHeap();
    HeapFree(v182, 0, Src);
    v183 = v738;
    if ( v738 )
    {
      v737 = *((_QWORD *)v738 + 1);
      if ( v737 )
      {
        v184 = GetProcessHeap();
        HeapFree(v184, 0, (LPVOID)v737);
        v183 = v738;
        *((_QWORD *)v738 + 1) = 0LL;
      }
      v737 = v183[3];
      if ( v737 )
      {
        v185 = GetProcessHeap();
        HeapFree(v185, 0, (LPVOID)v737);
        v183 = v738;
        *((_QWORD *)v738 + 3) = 0LL;
      }
      v737 = v183[5];
      if ( v737 )
      {
        v186 = GetProcessHeap();
        HeapFree(v186, 0, (LPVOID)v737);
        *((_QWORD *)v738 + 5) = 0LL;
      }
      v187 = GetProcessHeap();
      HeapFree(v187, 0, v738);
      v188 = v729;
      v780 = (LPVOID)v91;
      v743 = v2;
      v740 = v5;
    }
    else
    {
      v188 = v729;
    }
    v10 = v170 | 0x10000000;
    v741 = (SIZE_T)v188;
    if ( v10 < 0 )
      goto LABEL_243;
    v193 = *(_DWORD *)v91;
    v769 = 0;
    LODWORD(dwBytes) = 4;
    v195 = RtlUIntAdd(4u, v193, (int *)&dwBytes);
    if ( v195 >= 0 )
    {
      v195 = RtlUIntAdd(dwBytes, v194, (int *)&dwBytes);
      if ( v195 >= 0 )
      {
        v195 = RtlUIntAdd(dwBytes, *(_DWORD *)(v91 + 16), (int *)&dwBytes);
        if ( v195 >= 0 )
        {
          v195 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
          if ( v195 >= 0 )
          {
            v195 = RtlUIntAdd(dwBytes, *(_DWORD *)(v91 + 32), (int *)&dwBytes);
            if ( v195 >= 0 )
            {
              v769 = dwBytes;
              v196 = dwBytes;
              v197 = GetProcessHeap();
              v198 = HeapAlloc(v197, 8u, v196);
              v6 = 0LL;
              Src = v198;
              if ( !v198 )
              {
                v10 = -805306345;
                goto LABEL_244;
              }
              v779 = v198;
              *v198 = *(_DWORD *)v91;
              v199 = RtlULongLongAdd((unsigned __int64)v198, 4LL, (__int64 *)&v779);
              v730 = v200;
              v195 = v199;
              if ( v199 < 0 )
                goto LABEL_237;
              memcpy_0(v779, *(const void **)(v91 + 8), *(unsigned int *)v91);
              v195 = RtlULongLongAdd((unsigned __int64)v779, *(unsigned int *)v91, (__int64 *)&v779);
              v200 = Src;
              v730 = Src;
              if ( v195 < 0 )
                goto LABEL_237;
              v201 = v779;
              *(_DWORD *)v779 = *(_DWORD *)(v91 + 16);
              v202 = RtlULongLongAdd((unsigned __int64)v201, 4LL, (__int64 *)&v779);
              v200 = v203;
              v195 = v202;
              v730 = v203;
              if ( v202 < 0 )
                goto LABEL_237;
              memcpy_0(v779, *(const void **)(v91 + 24), *(unsigned int *)(v91 + 16));
              v195 = RtlULongLongAdd((unsigned __int64)v779, *(unsigned int *)(v91 + 16), (__int64 *)&v779);
              v200 = Src;
              v730 = Src;
              if ( v195 < 0 )
                goto LABEL_237;
              v204 = v779;
              *(_DWORD *)v779 = *(_DWORD *)(v91 + 32);
              v205 = RtlULongLongAdd((unsigned __int64)v204, 4LL, (__int64 *)&v779);
              v200 = v206;
              v195 = v205;
              v730 = v206;
              if ( v205 < 0
                || (memcpy_0(v779, *(const void **)(v91 + 40), *(unsigned int *)(v91 + 32)),
                    v195 = RtlULongLongAdd((unsigned __int64)v779, *(unsigned int *)(v91 + 32), (__int64 *)&v779),
                    v730 = Src,
                    v200 = Src,
                    v195 < 0) )
              {
LABEL_237:
                if ( v200 )
                {
                  v207 = GetProcessHeap();
                  HeapFree(v207, 0, v730);
                }
              }
              else
              {
                v733 = Src;
                LODWORD(v747) = v769;
              }
            }
          }
        }
      }
    }
    v10 = v195 | 0x10000000;
    if ( v10 < 0 )
    {
LABEL_243:
      v6 = 0LL;
LABEL_244:
      v213 = v729;
      goto LABEL_245;
    }
    v760 = 8;
    v208 = RtlUIntAdd(8u, SHIDWORD(dwBytes), (int *)&v760);
    v10 = v211 | v208;
    if ( (v211 | v208) < 0 )
    {
      v6 = 0LL;
      goto LABEL_244;
    }
    v212 = (v760 + 7) & 0xFFFFFFF8;
    if ( v212 < v760 )
    {
      v10 = -1073741675;
      goto LABEL_243;
    }
    v763 = (v760 + 7) & 0xFFFFFFF8;
    v733 = v209;
    v729 = v210;
    v10 = RtlUIntAdd(v212, 8, (int *)&v763);
    if ( v10 < 0 )
    {
      v213 = v231;
      v6 = 0LL;
      goto LABEL_245;
    }
    v232 = v231;
    v729 = v231;
    v6 = 0LL;
    v733 = v230;
    if ( !lpMem[1] )
    {
LABEL_276:
      v10 = -1073741811;
      goto LABEL_244;
    }
    v233 = 1;
    v733 = v230;
    if ( LODWORD(lpMem[0]) <= 1 )
    {
      v213 = v729;
      v10 = -1073741811;
      goto LABEL_245;
    }
    v234 = (unsigned int *)lpMem[1];
    v730 = lpMem[1];
    v780 = (LPVOID)v91;
    v743 = v2;
    v740 = v5;
    v729 = v232;
    while ( (unsigned int)v6 < v233 )
    {
      LODWORD(v734) = *v234;
      v10 = RtlULongLongAdd((unsigned __int64)v234, 4LL, (__int64 *)&v730);
      if ( v10 < 0 )
        goto LABEL_243;
      v10 = RtlULongLongAdd((unsigned __int64)v730, (unsigned int)v734, (__int64 *)&v730);
      if ( v10 < 0 )
        goto LABEL_243;
      v234 = (unsigned int *)v730;
      LODWORD(v6) = v233 + v235;
    }
    v727 = *v234;
    v236 = RtlULongLongAdd((unsigned __int64)v234, 4LL, (__int64 *)&v730);
    v6 = 0LL;
    v10 = v236;
    if ( v236 < 0 )
      goto LABEL_244;
    v733 = v237;
    if ( !lpMem[1] )
      goto LABEL_276;
    v733 = v237;
    if ( LODWORD(lpMem[0]) <= 2 )
      goto LABEL_276;
    v238 = lpMem[1];
    v730 = lpMem[1];
    while ( (unsigned int)v6 < 2 )
    {
      LODWORD(v734) = *v238;
      v10 = RtlULongLongAdd((unsigned __int64)v238, 4LL, (__int64 *)&v730);
      if ( v10 < 0 )
        goto LABEL_243;
      v10 = RtlULongLongAdd((unsigned __int64)v730, (unsigned int)v734, (__int64 *)&v730);
      if ( v10 < 0 )
        goto LABEL_243;
      v238 = v730;
      LODWORD(v6) = v239 + v240;
    }
    v241 = RtlULongLongAdd((unsigned __int64)v238, 4LL, (__int64 *)&v730);
    v6 = 0LL;
    v10 = v241;
    if ( v241 < 0 )
      goto LABEL_244;
    v733 = v242;
    LODWORD(dwBytes) = 4;
    v10 = RtlUIntAdd(4u, v763, (int *)&dwBytes);
    if ( v10 < 0 )
      goto LABEL_244;
    v10 = RtlUIntAdd(dwBytes, v243, (int *)&dwBytes);
    if ( v10 < 0 )
      goto LABEL_244;
    v10 = RtlUIntAdd(dwBytes, v727, (int *)&dwBytes);
    if ( v10 < 0 )
      goto LABEL_244;
    v10 = RtlUIntAdd(dwBytes, (int)v6 + 4, (int *)&dwBytes);
    if ( v10 < 0 )
      goto LABEL_244;
    v10 = RtlUIntAdd(dwBytes, v244, (int *)&dwBytes);
    if ( v10 < 0 )
      goto LABEL_244;
    v733 = v245;
    if ( (unsigned int)dwBytes > 0x400000 )
    {
      v10 = -2147418113;
      goto LABEL_244;
    }
    Size_4 = dwBytes;
    v246 = dwBytes;
    v247 = GetProcessHeap();
    v248 = HeapAlloc(v247, 8u, v246);
    v249 = v748;
    if ( v248 )
      v249 = v248;
    v748 = v249;
    v10 = v248 != 0LL ? 0x10000000 : -805306345;
    if ( !v248 )
      goto LABEL_243;
    phModule = 0LL;
    v777 = 0LL;
    v778 = 0LL;
    if ( !v733 || !v249 )
    {
      v10 = -2147024809;
      goto LABEL_243;
    }
    LODWORD(v778) = v747;
    *(_QWORD *)((char *)&v778 + 4) = Size_4;
    *(_QWORD *)&v777 = v733;
    *((_QWORD *)&v777 + 1) = v249;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v252 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v777);
      v10 = v252 | 0x10000000;
      if ( v252 >= 0 )
      {
        v253 = DWORD1(v778);
        goto LABEL_323;
      }
      v6 = 0LL;
    }
    else
    {
      LastError = GetLastError();
      v6 = 0LL;
      v10 = LastError;
      if ( LastError > 0 )
        v10 = (unsigned __int16)LastError | 0x80070000;
      if ( v10 >= 0 )
        v10 = -2147467259;
    }
    if ( v10 == -805306333 )
    {
      v10 = -2147024774;
      goto LABEL_244;
    }
    if ( v10 < 0 )
      goto LABEL_244;
    v253 = Size_4;
LABEL_323:
    v730 = 0LL;
    HIDWORD(dwBytes) = 0;
    v779 = v748;
    if ( v253 < 4 )
    {
LABEL_324:
      v10 = -805306306;
      goto LABEL_243;
    }
    v727 = *(_DWORD *)v748;
    v254 = RtlULongLongAdd((unsigned __int64)v748, 4LL, (__int64 *)&v779);
    v6 = 0LL;
    v256 = v254;
    if ( v254 < 0 )
      goto LABEL_382;
    v256 = RtlUIntAdd(0, 4, (int *)&dwBytes + 1);
    if ( v256 < 0 )
    {
      v290 = v257;
      goto LABEL_383;
    }
    if ( v258 - HIDWORD(dwBytes) < (unsigned int)v259 )
    {
LABEL_328:
      v10 = -805306306;
      goto LABEL_244;
    }
    v741 = (SIZE_T)v779;
    Src = v259;
    v256 = RtlULongLongAdd((unsigned __int64)v779, (__int64)v259, (__int64 *)&v779);
    if ( v256 < 0 )
      goto LABEL_382;
    v256 = RtlUIntAdd(HIDWORD(dwBytes), v260, (int *)&dwBytes + 1);
    if ( v256 < 0 )
      goto LABEL_382;
    if ( (unsigned int)(v261 - HIDWORD(dwBytes)) < 4 )
      goto LABEL_328;
    LODWORD(v734) = *(_DWORD *)v779;
    v262 = RtlULongLongAdd((unsigned __int64)v779, 4LL, (__int64 *)&v779);
    v263 = 0LL;
    v256 = v262;
    if ( v262 < 0 )
      goto LABEL_388;
    v256 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
    if ( v256 < 0 )
      goto LABEL_388;
    if ( v264 - HIDWORD(dwBytes) < (unsigned int)v265 )
      goto LABEL_324;
    v744 = v779;
    v749 = v265;
    v256 = RtlULongLongAdd((unsigned __int64)v779, (unsigned int)v265, (__int64 *)&v779);
    if ( v256 < 0 || (v256 = RtlUIntAdd(HIDWORD(dwBytes), v266, (int *)&dwBytes + 1), v256 < 0) )
    {
LABEL_388:
      v290 = v263;
    }
    else
    {
      if ( (unsigned int)(v267 - HIDWORD(dwBytes)) < 4 )
        goto LABEL_324;
      Size_4 = *(_DWORD *)v779;
      v256 = RtlULongLongAdd((unsigned __int64)v779, 4LL, (__int64 *)&v779);
      if ( v256 >= 0 )
      {
        v256 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
        if ( v256 >= 0 )
        {
          if ( v268 - HIDWORD(dwBytes) < v269 )
            goto LABEL_324;
          v256 = RtlUIntAdd(HIDWORD(dwBytes), v269, (int *)&dwBytes + 1);
          if ( v256 >= 0 )
          {
            if ( v270 != HIDWORD(dwBytes) || v727 + v271 + v272 + 12LL != v270 )
              goto LABEL_324;
            v273 = GetProcessHeap();
            v274 = HeapAlloc(v273, 8u, 0x30uLL);
            v735 = v274;
            v275 = 0LL;
            if ( v274 )
              v275 = v274;
            v738 = v275;
            v255 = 0LL;
            if ( !v274 )
              v255 = 0LL;
            v737 = 0LL;
            v256 = v274 == 0LL ? 0xC0000017 : 0;
            if ( !v735 )
              goto LABEL_360;
            if ( v741 )
            {
              *v275 = v727;
              v276 = GetProcessHeap();
              v277 = HeapAlloc(v276, 8u, (SIZE_T)Src);
              if ( !v277 )
                goto LABEL_359;
              *((_QWORD *)v738 + 1) = v277;
              v256 = 0;
              memcpy_0(v277, (const void *)v741, (size_t)Src);
              v275 = v738;
              v780 = (LPVOID)v91;
              v743 = v2;
              v740 = v5;
            }
            else
            {
              *v275 = 0;
              *((_QWORD *)v275 + 1) = 0LL;
            }
            if ( !v744 )
            {
              v275[4] = 0;
              *((_QWORD *)v275 + 3) = 0LL;
LABEL_357:
              if ( v779 )
              {
                v280 = Size_4;
                v275[8] = Size_4;
                v281 = v280;
                v737 = v280;
                v282 = GetProcessHeap();
                v283 = HeapAlloc(v282, 8u, v281);
                if ( !v283 )
                  goto LABEL_359;
                *((_QWORD *)v738 + 5) = v283;
                v256 = 0;
                memcpy_0(v283, v779, v737);
                v275 = v738;
                v780 = (LPVOID)v91;
                v743 = v2;
                v740 = v5;
              }
              else
              {
                v275[8] = 0;
                *((_QWORD *)v275 + 5) = 0LL;
              }
              v289 = (size_t *)v275;
              v730 = v275;
              goto LABEL_369;
            }
            v275[4] = v734;
            v278 = GetProcessHeap();
            v279 = HeapAlloc(v278, 8u, v749);
            if ( v279 )
            {
              *((_QWORD *)v738 + 3) = v279;
              v256 = 0;
              memcpy_0(v279, v744, v749);
              v275 = v738;
              v780 = (LPVOID)v91;
              v743 = v2;
              v740 = v5;
              goto LABEL_357;
            }
LABEL_359:
            v256 = -1073741801;
LABEL_360:
            v284 = v738;
            if ( v738 )
            {
              v737 = *((_QWORD *)v738 + 1);
              if ( v737 )
              {
                v285 = GetProcessHeap();
                HeapFree(v285, 0, (LPVOID)v737);
                v284 = v738;
                *((_QWORD *)v738 + 1) = 0LL;
              }
              v737 = v284[3];
              if ( v737 )
              {
                v286 = GetProcessHeap();
                HeapFree(v286, 0, (LPVOID)v737);
                v284 = v738;
                *((_QWORD *)v738 + 3) = 0LL;
              }
              v737 = v284[5];
              if ( v737 )
              {
                v287 = GetProcessHeap();
                HeapFree(v287, 0, (LPVOID)v737);
                *((_QWORD *)v738 + 5) = 0LL;
              }
              v288 = GetProcessHeap();
              HeapFree(v288, 0, v738);
            }
            v289 = (size_t *)v730;
LABEL_369:
            v6 = 0LL;
            if ( v256 >= 0 )
            {
              v290 = v289;
              v735 = v289;
              goto LABEL_383;
            }
            v735 = 0LL;
            v290 = 0LL;
            if ( v289 )
            {
              v737 = v289[1];
              if ( v737 )
              {
                v291 = GetProcessHeap();
                HeapFree(v291, 0, (LPVOID)v737);
                v289 = (size_t *)v730;
                *((_QWORD *)v730 + 1) = 0LL;
              }
              v737 = v289[3];
              if ( v737 )
              {
                v292 = GetProcessHeap();
                HeapFree(v292, 0, (LPVOID)v737);
                v289 = (size_t *)v730;
                *((_QWORD *)v730 + 3) = 0LL;
              }
              v737 = v289[5];
              if ( v737 )
              {
                v293 = GetProcessHeap();
                HeapFree(v293, 0, (LPVOID)v737);
                *((_QWORD *)v730 + 5) = 0LL;
              }
              v294 = GetProcessHeap();
              HeapFree(v294, 0, v730);
              v6 = 0LL;
              v735 = 0LL;
LABEL_382:
              v290 = (size_t *)v6;
            }
LABEL_383:
            v10 = v256 | 0x10000000;
            if ( v10 < 0 )
              goto LABEL_244;
            if ( !v290 || (v754 = (char *)v290[1]) == 0LL || *(_DWORD *)v290 == (_DWORD)v6 )
            {
              v10 = -805306355;
              goto LABEL_244;
            }
            v747 = *(unsigned int *)v290 - 8LL;
            v295 = v747;
            v296 = DirectUI::HAlloc((DirectUI *)v747, v255);
            v6 = 0LL;
            v749 = (SIZE_T)v296;
            v297 = v296;
            if ( !v296 )
            {
LABEL_416:
              v10 = -805306367;
              v739 = 0LL;
              goto LABEL_244;
            }
            v298 = v754;
            v779 = (void *)0x7F1137FAB69605ELL;
            v299 = 0;
            Src = (LPVOID)(v295 & 7);
            Size = 0;
            v730 = v754;
            v738 = v297;
            if ( (v295 & 7) != 0 )
            {
              dwBytes = 0LL;
              v727 = 0;
              v300 = v729;
              v301 = 56;
              v302 = v735;
              v303 = (unsigned __int8 *)v730;
              v304 = 0;
              for ( Size_4 = 56; ; v301 = Size_4 )
              {
                v305 = *v303++;
                if ( v727 >= 4 )
                {
                  v307 = v305 << v301;
                  v306 = dwBytes;
                  v304 |= v307;
                }
                else
                {
                  v306 = (v305 << (v301 - 32)) | dwBytes;
                  LODWORD(dwBytes) = v306;
                }
                Size_4 -= 8;
                if ( (int)++v727 >= (int)Src )
                  break;
              }
              v308 = dwBytes;
              v309 = v306 ^ 0x92F65A5;
              v730 = v303;
              v310 = v304 ^ 0x699A899C;
              v311 = v304;
              v312 = (SIZE_T)v738;
              v299 = 0;
              v727 = 0;
              Size_4 = v309;
              LODWORD(v744) = v310;
              do
              {
                v729 = v300;
                v741 = v312 + 1;
                if ( (int)v727 >= 4 )
                {
                  v313 = ((_DWORD)v744 << 8) | ((unsigned __int64)(unsigned int)v744 >> 24);
                  LODWORD(v744) = v313;
                }
                else
                {
                  v313 = (Size_4 << 8) | ((unsigned __int64)Size_4 >> 24);
                  Size_4 = v313;
                }
                *(_BYTE *)v738 = v313;
                v312 = v741;
                v314 = (int)++v727 < (int)Src;
                v300 = v729;
                v738 = (LPVOID)v741;
              }
              while ( v314 );
              HIDWORD(dwBytes) = v311;
              v297 = (_DWORD *)v749;
              LODWORD(dwBytes) = v308;
              v0 = (int *)nn;
              v730 = v303;
              v735 = v302;
              v780 = (LPVOID)v91;
              v743 = v2;
              v740 = v5;
              v738 = (LPVOID)v741;
              if ( (unsigned int)Src <= 4 )
              {
                Size_4 = 0;
                if ( (unsigned int)Src < 4 )
                  v309 = v309 >> (8 * (4 - (_BYTE)Src)) << (8 * (4 - (_BYTE)Src));
              }
              else
              {
                Size_4 = v310 >> (8 * (8 - (_BYTE)Src)) << (8 * (8 - (_BYTE)Src));
              }
              v298 = (char *)v730;
              v315 = dwBytes;
            }
            else
            {
              Size_4 = 0;
              HIDWORD(dwBytes) = -1;
              v309 = 0;
              v315 = 0;
            }
            if ( v747 >> 3 )
            {
              v316 = HIDWORD(v779);
              v317 = (unsigned __int8 *)(v298 + 2);
              v318 = Size_4;
              v319 = (char *)v738 + 7;
              v320 = HIDWORD(dwBytes);
              LODWORD(v744) = WORD2(v779);
              LODWORD(v734) = WORD1(v779);
              LODWORD(dwBytes) = 24670;
              v321 = v747 >> 3;
              do
              {
                v322 = *(v317 - 1) | (*(v317 - 2) << 8);
                v323 = v317[2] << 8;
                v324 = *v317;
                v317 += 8;
                v325 = *(v317 - 7) | ((v324 | (v322 << 8)) << 8);
                v326 = v325 ^ v309;
                v327 = *(v317 - 3) | ((*(v317 - 4) | ((*(v317 - 5) | v323) << 8)) << 8);
                v328 = v316 ^ v326 ^ v327 ^ v318 ^ 0xAB69605E;
                v329 = (__ROR4__(v328, 22) + (_DWORD)v744 * __ROR4__(v328 + 1419157410, 27)) ^ v326;
                v330 = (WORD1(v779) * __ROR4__(v329 + v316, 9) - __ROR4__(v329, 30)) ^ v328;
                v331 = (dwBytes * (v330 - (_DWORD)v744) - (v330 >> 13)) ^ v329;
                v332 = (HIWORD(v779) * __ROR4__(v331 ^ WORD1(v779), 26) - __ROR4__(v331, 30)) ^ v330;
                v333 = (v316 - (v332 ^ 0xAB69605E)) ^ v331;
                v334 = (v734 * (v333 ^ (unsigned int)v744)) ^ __ROR4__(v333, 6) ^ v332;
                v335 = (__ROR4__(v334, 30) + dwBytes * __ROR4__(v334 + v316, 15)) ^ v333;
                v336 = (HIWORD(v779) * __ROR4__(v335 + 1419157410, 14) - __ROR4__(v335, 24)) ^ v334;
                v337 = __ROR4__(v336, 10) ^ ((_DWORD)v744 * __ROR4__(v336 ^ 0xAB69605E, 12)) ^ v335;
                v338 = (v337 >> 10) ^ (WORD1(v779) * (HIWORD(v779) ^ v337)) ^ v336;
                v339 = (HIWORD(v779) * (dwBytes + __ROR4__(~v338, 5))) ^ v337;
                v340 = v338 ^ (v339 - HIWORD(v779)) ^ 0xAB69605E;
                v341 = ((v340 >> 2) + (_DWORD)v744 * __ROR4__(HIWORD(v779) ^ v340, 30)) ^ v339;
                v342 = (__ROR4__(v341, 25) + WORD1(v779) * __ROR4__(v341 - v316, 6)) ^ v340;
                v343 = (dwBytes * (v342 ^ (unsigned int)v744) + __ROR4__(v342, 9)) ^ v341;
                v344 = (__ROR4__(v343, 25) + HIWORD(v779) * __ROR4__(v343 ^ WORD1(v779), 27)) ^ v342;
                v345 = v316 ^ v343 ^ v344 ^ 0xAB69605E;
                v346 = ((_DWORD)v744 * (__ROR4__(v345, 3) - WORD1(v779))) ^ v344;
                v347 = (dwBytes * __ROR4__(v346 - v316, 1) - __ROR4__(v346, 6)) ^ v345;
                v348 = (__ROR4__(v347, 18) + HIWORD(v779) * __ROR4__(v347 - 1419157410, 29)) ^ v346;
                v349 = ((_DWORD)v744 * __ROR4__(v348 - 1419157410, 17) - __ROR4__(v348, 14)) ^ v347;
                v350 = (v349 >> 3) ^ (WORD1(v779) * (dwBytes ^ v349)) ^ v348;
                v351 = __ROR4__(v350, 30);
                v352 = __ROR4__(v316 ^ v350, 28);
                v318 = v320 ^ v350;
                v320 = v327;
                v309 = v315 ^ v349 ^ v351 ^ (dwBytes * v352);
                *(v319 - 4) = v309;
                *v319 = v318;
                v319 += 8;
                *(v319 - 13) = (unsigned __int64)v309 >> 8;
                *(v319 - 9) = BYTE1(v318);
                *(v319 - 14) = (unsigned __int16)((unsigned __int64)v309 >> 8) >> 8;
                *(v319 - 10) = (unsigned __int16)(v318 >> 8) >> 8;
                *(v319 - 15) = __ROR4__(
                                 ((((unsigned __int64)v309 >> 8) | (v309 << 24)) >> 8) | ((((unsigned __int64)v309 >> 8) | (v309 << 24)) << 24),
                                 8);
                v315 = v325;
                *(v319 - 11) = __ROR4__((((v318 >> 8) | (v318 << 24)) >> 8) | (((v318 >> 8) | (v318 << 24)) << 24), 8);
                --v321;
              }
              while ( v321 );
              v299 = Size;
              v0 = (int *)nn;
              v5 = v740;
              v2 = v743;
              v91 = (unsigned __int64)v780;
              v297 = (_DWORD *)v749;
            }
            for ( mm = 0LL; mm < v747; ++mm )
              v299 ^= *((_BYTE *)v297 + mm);
            v780 = v729;
            v740 = v733;
            if ( v299 != *(_QWORD *)&v754[v747] )
            {
              DirectUI::HFree((DirectUI *)v297, v733);
              v6 = 0LL;
              goto LABEL_416;
            }
            v738 = v297;
            LODWORD(dwBytes) = 0;
            if ( (unsigned int)v747 < 4 )
            {
              v213 = v780;
              v354 = -1073741762;
              v729 = v780;
              v739 = v297;
LABEL_422:
              v6 = 0LL;
LABEL_423:
              v10 = v354 | 0x10000000;
LABEL_245:
              if ( !v213 )
                goto LABEL_247;
              goto LABEL_246;
            }
            LODWORD(v734) = *v297;
            v354 = RtlULongLongAdd((unsigned __int64)v297, 4LL, (__int64 *)&v738);
            v213 = v780;
            v733 = v740;
            v739 = v355;
            v735 = v356;
            v729 = v780;
            if ( v354 < 0 )
              goto LABEL_422;
            v354 = RtlUIntAdd(0, 4, (int *)&dwBytes);
            v733 = v740;
            v213 = v780;
            v729 = v780;
            v739 = v358;
            v735 = v357;
            if ( v354 < 0 )
              goto LABEL_422;
            if ( (unsigned int)(v747 - dwBytes) < 4 )
            {
              v213 = v780;
LABEL_428:
              v354 = -1073741762;
              v733 = v740;
              v735 = v357;
              v739 = v358;
              v729 = v213;
              goto LABEL_422;
            }
            HIDWORD(dwBytes) = *(_DWORD *)v738;
            v354 = RtlULongLongAdd((unsigned __int64)v738, 4LL, (__int64 *)&v738);
            v213 = v780;
            v729 = v780;
            v739 = v359;
            v735 = v360;
            v733 = v740;
            if ( v354 < 0 )
              goto LABEL_422;
            v354 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
            v213 = v780;
            v729 = v780;
            v739 = v358;
            v735 = v357;
            v733 = v740;
            if ( v354 < 0 )
              goto LABEL_422;
            if ( (unsigned int)(v747 - dwBytes) < HIDWORD(dwBytes) )
              goto LABEL_432;
            v354 = RtlUIntAdd(dwBytes, SHIDWORD(dwBytes), (int *)&dwBytes);
            v213 = v780;
            v729 = v780;
            v739 = v358;
            v735 = v357;
            v733 = v740;
            if ( v354 < 0 )
              goto LABEL_422;
            if ( &v358[(unsigned int)v747] < (char *)v738 + HIDWORD(dwBytes)
              || (unsigned int)v747 + v358 - (_BYTE *)v738 - (unsigned __int64)HIDWORD(dwBytes) >= 8 )
            {
LABEL_432:
              v213 = v780;
              goto LABEL_428;
            }
            v729 = v780;
            v354 = 0;
            v733 = v740;
            Src = 0LL;
            v741 = 0LL;
            v749 = 0LL;
            v779 = 0LL;
            v727 = 0;
            v739 = v358;
            v735 = v357;
            if ( v738 )
            {
              v737 = (size_t)v738;
              v354 = RtlULongLongAdd((unsigned __int64)v738, HIDWORD(dwBytes), (__int64 *)&v741);
              v739 = v362;
              v735 = v361;
              v729 = v780;
              v733 = v740;
              if ( v354 < 0 )
                goto LABEL_457;
              v739 = v362;
              v363 = v741;
              v6 = 0LL;
              v735 = v361;
              v364 = v737;
              v733 = v740;
              v729 = v780;
              while ( v364 < v363 )
              {
                v354 = RtlULongLongAdd(v364, 4LL, (__int64 *)&v749);
                if ( v354 < 0 )
                  goto LABEL_457;
                if ( v749 > v366 )
                  goto LABEL_446;
                v367 = *v365;
                Size_4 = (unsigned int)v6;
                v354 = RtlUIntAdd(4u, v367, (int *)&Size_4);
                if ( v354 < 0 )
                  goto LABEL_447;
                v354 = RtlULongLongAdd(v368, Size_4, (__int64 *)&v779);
                if ( v354 < 0 )
                  goto LABEL_457;
                v364 = (unsigned __int64)v779;
                if ( (unsigned __int64)v779 > v363 )
                  goto LABEL_446;
                ++v727;
              }
              if ( v364 != v363 )
              {
LABEL_446:
                v354 = -1073741811;
                goto LABEL_447;
              }
            }
            v369 = HIDWORD(dwBytes);
            if ( HIDWORD(dwBytes) )
            {
              v370 = GetProcessHeap();
              v371 = HeapAlloc(v370, 8u, HIDWORD(dwBytes));
              Src = v371;
              if ( !v371 )
              {
                v354 = -1073741801;
                goto LABEL_457;
              }
              v369 = HIDWORD(dwBytes);
              v354 = 0;
            }
            else
            {
              v371 = Src;
            }
            if ( v738 )
              memcpy_0(v371, v738, v369);
            v759[1] = Src;
            v759[0] = (LPVOID)__PAIR64__(HIDWORD(dwBytes), v727);
LABEL_457:
            v6 = 0LL;
            if ( v354 < 0 )
            {
LABEL_447:
              v213 = v729;
            }
            else
            {
              v213 = v729;
              if ( (_DWORD)v734 != LODWORD(v759[0]) )
                v354 = -1073741762;
            }
            goto LABEL_423;
          }
        }
      }
      v290 = 0LL;
    }
    v6 = 0LL;
    goto LABEL_383;
  }
LABEL_10:
  lpMem[0] = 0LL;
  v11 = lpMem[1];
  if ( lpMem[1] )
  {
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v11);
    v6 = 0LL;
    lpMem[1] = 0LL;
  }
  v759[0] = 0LL;
  v13 = v759[1];
  if ( v759[1] )
  {
    v14 = GetProcessHeap();
    HeapFree(v14, 0, v13);
    v6 = 0LL;
    v759[1] = 0LL;
  }
  if ( v5 )
  {
    v15 = GetProcessHeap();
    HeapFree(v15, 0, v5);
    v6 = 0LL;
  }
  if ( v2 )
  {
    v16 = GetProcessHeap();
    HeapFree(v16, 0, v2);
    v6 = 0LL;
  }
  if ( v10 >= 0 )
  {
    if ( v764 == (_DWORD)v6 )
    {
LABEL_538:
      if ( v768 == 4 )
      {
        v725 = *v0;
        v1 = v772;
      }
      else
      {
        v1 = -1073418210;
        LOBYTE(v725) = v762;
      }
      LocalFree(v0);
      return v1 >= 0 && (v725 & 2) != 0;
    }
    *(_OWORD *)v753 = 0LL;
    v17 = v6;
    *(_OWORD *)v770 = 0LL;
    v18 = GetProcessHeap();
    v19 = HeapAlloc(v18, 8u, 0xA0uLL);
    if ( !v19 )
    {
      v19 = 0LL;
      goto LABEL_530;
    }
    *v19 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v19[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v19[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v19[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v19[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v19[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v19[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v19[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v19[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v19[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v20 = GetProcessHeap();
    v21 = HeapAlloc(v20, 8u, 8uLL);
    v17 = v21;
    if ( !v21 )
    {
      v17 = 0LL;
      goto LABEL_530;
    }
    *v21 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    LODWORD(v744) = 8;
    v737 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v727 = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v727) < 0 )
      goto LABEL_530;
    if ( (int)RtlUIntAdd(0, v727, (int *)&dwBytes) < 0 )
      goto LABEL_530;
    v727 = v22;
    if ( (int)RtlUIntAdd(4u, 160, (int *)&v727) < 0 )
      goto LABEL_530;
    v23 = RtlUIntAdd(dwBytes, v727, (int *)&dwBytes);
    if ( (v25 | v23) < 0 )
      goto LABEL_530;
    v727 = v24;
    if ( (int)RtlUIntAdd(4u, 8, (int *)&v727) < 0 )
      goto LABEL_530;
    v26 = RtlUIntAdd(dwBytes, v727, (int *)&dwBytes);
    if ( (v28 | v26) < 0 )
      goto LABEL_530;
    v727 = v27;
    if ( (int)RtlUIntAdd(4u, 8, (int *)&v727) < 0 )
      goto LABEL_530;
    v29 = RtlUIntAdd(dwBytes, v727, (int *)&dwBytes);
    if ( (v30 | v29) < 0 )
      goto LABEL_530;
    HIDWORD(v753[0]) = dwBytes;
    v31 = dwBytes;
    v32 = GetProcessHeap();
    v33 = HeapAlloc(v32, 8u, v31);
    if ( !v33 )
      goto LABEL_530;
    v753[1] = (size_t)v33;
    LODWORD(v751) = 0;
    v750 = 0LL;
    LODWORD(v753[0]) = 0;
    v741 = (SIZE_T)v33;
    v738 = v17;
    v743 = v19;
    if ( (int)RtlULongLongAdd((unsigned __int64)v33, 4LL, (__int64 *)&v751) < 0
      || (unsigned __int64)(v405 + 2) > v753[1] + HIDWORD(v753[0]) )
    {
      goto LABEL_530;
    }
    v407 = v751;
    *v405 = 4;
    *v407 = 4;
    v408 = ++LODWORD(v753[0]);
    LODWORD(v751) = 0;
    v750 = 0LL;
    if ( v753[1] == v406 )
    {
      v727 = v406;
      if ( (int)RtlUIntAdd(4u, 160, (int *)&v727) < 0 || (int)RtlUIntAdd(HIDWORD(v753[0]), v727, (int *)v753 + 1) < 0 )
        goto LABEL_530;
    }
    else
    {
      v410 = (int *)v753[1];
      v745 = v753[1];
      while ( (unsigned int)v406 < v408 )
      {
        v411 = *v410;
        v727 = 0;
        if ( (int)RtlUIntAdd(4u, v411, (int *)&v727) < 0 || (int)RtlULongLongAdd(v412, v727, (__int64 *)&v745) < 0 )
          goto LABEL_530;
        v410 = (int *)v745;
        LODWORD(v406) = v413 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v410, 4LL, (__int64 *)&v751) < 0
        || (unsigned __int64)(v414 + 41) > v753[1] + HIDWORD(v753[0]) )
      {
        goto LABEL_530;
      }
      *v414 = 160;
      memcpy_0(v751, v19, 0xA0uLL);
      v409 = 0LL;
    }
    v415 = LODWORD(v753[0]) + 1;
    LODWORD(v751) = 0;
    ++LODWORD(v753[0]);
    v750 = 0LL;
    if ( v17 )
    {
      if ( !(_DWORD)v744 )
        goto LABEL_530;
    }
    else if ( (_DWORD)v744 )
    {
      goto LABEL_530;
    }
    if ( v753[1] == v409 )
    {
      v727 = v409;
      if ( (int)RtlUIntAdd(4u, (int)v744, (int *)&v727) < 0
        || (int)RtlUIntAdd(HIDWORD(v753[0]), v727, (int *)v753 + 1) < 0 )
      {
        goto LABEL_530;
      }
    }
    else
    {
      v417 = (int *)v753[1];
      v418 = 0;
      v745 = v753[1];
      while ( v418 < v415 )
      {
        v419 = *v417;
        v727 = 0;
        if ( (int)RtlUIntAdd(4u, v419, (int *)&v727) < 0 || (int)RtlULongLongAdd(v420, v727, (__int64 *)&v745) < 0 )
          goto LABEL_530;
        v417 = (int *)v745;
        ++v418;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v417, 4LL, (__int64 *)&v751) < 0
        || (unsigned __int64)v422 + v421 + 4 > v753[1] + HIDWORD(v753[0]) )
      {
        goto LABEL_530;
      }
      *v422 = v421;
      v416 = 0LL;
      if ( v17 )
      {
        memcpy_0(v751, v17, v421);
        v416 = 0LL;
      }
    }
    v423 = LODWORD(v753[0]) + 1;
    LODWORD(v751) = 0;
    ++LODWORD(v753[0]);
    v750 = 0LL;
    if ( v753[1] == v416 )
    {
      v727 = v416;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&v727) < 0 || (int)RtlUIntAdd(HIDWORD(v753[0]), v727, (int *)v753 + 1) < 0 )
        goto LABEL_530;
    }
    else
    {
      v425 = (int *)v753[1];
      v745 = v753[1];
      while ( (unsigned int)v416 < v423 )
      {
        v426 = *v425;
        v727 = 0;
        if ( (int)RtlUIntAdd(4u, v426, (int *)&v727) < 0 || (int)RtlULongLongAdd(v427, v727, (__int64 *)&v745) < 0 )
          goto LABEL_530;
        v425 = (int *)v745;
        LODWORD(v416) = v428 + 1;
      }
      v429 = RtlULongLongAdd((unsigned __int64)v425, 4LL, (__int64 *)&v751);
      v424 = 0;
      if ( v429 < 0 || (unsigned __int64)(v430 + 3) > v753[1] + HIDWORD(v753[0]) )
        goto LABEL_530;
      v431 = v751;
      v432 = v737;
      *v430 = 8;
      *v431 = v432;
    }
    ++LODWORD(v753[0]);
    v727 = v424;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v727) < 0
      || (Size_4 = v727, v727 = v434, (int)RtlUIntAdd(v433, v433 + 4, (int *)&v727) < 0)
      || (int)RtlUIntAdd(v435, v727, (int *)&Size_4) < 0 )
    {
LABEL_530:
      v753[0] = 0LL;
      v399 = (void *)v753[1];
      if ( v753[1] )
      {
        v400 = GetProcessHeap();
        HeapFree(v400, 0, v399);
        v753[1] = 0LL;
      }
      v770[0] = 0LL;
      v401 = v770[1];
      if ( v770[1] )
      {
        v402 = GetProcessHeap();
        HeapFree(v402, 0, v401);
        v770[1] = 0LL;
      }
      if ( v19 )
      {
        v403 = GetProcessHeap();
        HeapFree(v403, 0, v19);
      }
      if ( v17 )
      {
        v404 = GetProcessHeap();
        HeapFree(v404, 0, v17);
      }
      goto LABEL_538;
    }
    LODWORD(v754) = Size_4;
    v437 = v436;
    Size_4 = (unsigned int)v436;
    v729 = v436;
    LODWORD(v744) = (_DWORD)v436;
    v730 = v436;
    v733 = v436;
    HIDWORD(dwBytes) = (_DWORD)v436;
    v749 = (SIZE_T)v436;
    v735 = v436;
    v740 = v436;
    v737 = __rdtsc();
    v758 = 8;
    v441 = RtlUIntAdd(8u, SHIDWORD(v753[0]), (int *)&v758);
    if ( v441 < 0 )
    {
LABEL_597:
      v453 = v441 | 0x10000000;
      if ( v453 < 0 )
      {
LABEL_675:
        v552 = v729;
        goto LABEL_676;
      }
      v454 = (unsigned __int8 *)v729;
      v780 = v440;
      if ( v729 )
      {
        v739 = (LPVOID)v439;
        if ( !v439 || (v750 = v439 + 8LL, (v741 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v750, v438)) == 0) )
        {
          v552 = v729;
          v453 = -805306367;
          goto LABEL_677;
        }
        v455 = 0LL;
        Size = 0;
        if ( (_DWORD)v744 )
        {
          v456 = 0;
          do
            v456 ^= v454[v455++];
          while ( v455 < (unsigned int)v744 );
          Size = v456;
        }
        v748 = (LPVOID)v741;
        v457 = -1;
        v779 = (void *)0xC81ECB17B1B54A58LL;
        LODWORD(v747) = 0;
        v458 = v741;
        LODWORD(dwBytes) = 0;
        v459 = v454;
        v460 = 0;
        v461 = (unsigned __int8)v744 & 7;
        if ( ((unsigned __int8)v744 & 7) != 0 )
        {
          LODWORD(dwBytes) = 0;
          v462 = 0;
          v463 = 56;
          v464 = 0;
          do
          {
            v465 = *v459++;
            if ( v464 >= 4 )
            {
              v466 = dwBytes;
              v462 |= v465 << v463;
            }
            else
            {
              v466 = (v465 << (v463 - 32)) | dwBytes;
              LODWORD(dwBytes) = v466;
            }
            ++v464;
            v463 -= 8;
          }
          while ( (int)v464 < v461 );
          v437 = (int *)v730;
          LODWORD(v747) = v462;
          v460 = v466 ^ 0xB17A307A;
          v467 = v462;
          v468 = v462 ^ 0x42F6B18D;
          v469 = v466 ^ 0xB17A307A;
          v727 = 0;
          v470 = v468;
          v458 = (SIZE_T)v748;
          do
          {
            LODWORD(dwBytes) = v466;
            v745 = v458 + 1;
            if ( (int)v727 >= 4 )
            {
              v470 = (v470 << 8) | HIBYTE(v470);
              v471 = v470;
            }
            else
            {
              v469 = (v469 << 8) | HIBYTE(v469);
              v471 = v469;
            }
            *(_BYTE *)v748 = v471;
            v458 = v745;
            ++v727;
            v466 = dwBytes;
            v748 = (LPVOID)v745;
          }
          while ( (int)v727 < v461 );
          v0 = (int *)nn;
          LODWORD(v747) = v467;
          v729 = v454;
          v743 = v19;
          v738 = v17;
          if ( (unsigned int)v461 <= 4 )
          {
            v457 = 0;
            if ( (unsigned int)v461 < 4 )
              v460 = v460 >> (8 * (4 - v461)) << (8 * (4 - v461));
          }
          else
          {
            v457 = v468 >> (8 * (8 - v461)) << (8 * (8 - v461));
          }
        }
        v472 = (unsigned int)v744;
        v737 = (unsigned __int64)(unsigned int)v744 >> 3;
        if ( v737 )
        {
          v473 = WORD2(v779);
          v474 = dwBytes;
          v475 = v747;
          v476 = v737;
          v727 = WORD1(v779);
          LODWORD(v734) = HIDWORD(v779) ^ 0xB1B54A58;
          v477 = HIDWORD(v779) ^ 0xB1B54A58;
          v478 = v459 + 2;
          Src = (LPVOID)(v458 + 7);
          do
          {
            v479 = v478[1] | ((*v478 | ((*(v478 - 1) | (*(v478 - 2) << 8)) << 8)) << 8);
            v480 = v478[5] | ((v478[4] | ((v478[3] | (v478[2] << 8)) << 8)) << 8);
            v737 = (size_t)(v478 + 8);
            v481 = v480 ^ v457;
            v482 = v479 ^ HIDWORD(v779) ^ (v481 - 19032) ^ v460;
            v483 = (__ROR4__(v482, 7) + WORD1(v779) * __ROR4__(v482 ^ HIDWORD(v779), 15)) ^ v481;
            v484 = (v473 * __ROR4__(v483 - 1313519016, 9) - __ROR4__(v483, 10)) ^ v482;
            v485 = (__ROR4__(v484, 27) + HIWORD(v779) * __ROR4__(v484 ^ v473, 28)) ^ v483;
            v486 = (HIDWORD(v779) - (v485 ^ 0xB1B54A58)) ^ v484;
            v487 = (WORD1(v779) * (v486 - 19032) - (v486 >> 6)) ^ v485;
            v488 = (19032 * (v473 ^ __ROR4__(v487, 15))) ^ v486;
            v489 = (v473 * (HIWORD(v779) + __ROR4__(~v488, 3))) ^ v487;
            v490 = (v489 - 19032 - HIDWORD(v779)) ^ v488;
            v491 = (v727 * (v490 ^ HIWORD(v779))) ^ __ROR4__(v490, 10) ^ v489;
            v492 = __ROR4__(v491, 3) ^ (v473 * __ROR4__(v491 ^ 0x4A58, 26)) ^ v490;
            v493 = (19032 * (__ROR4__(v492, 15) - HIWORD(v779))) ^ v491;
            v494 = (v493 >> 15) ^ (19032 * ((8 * (v493 - v473)) | ((v493 - v473) >> 29))) ^ (v493 >> 1) ^ (19032 * (v493 ^ HIWORD(v779))) ^ v492;
            v495 = (WORD1(v779) * (v494 - v473) - (v494 >> 13)) ^ v493;
            v496 = __ROR4__(v495, 11) ^ (v473 * __ROR4__(-1313519016 - v495, 9)) ^ v494;
            v497 = (v496 - HIWORD(v779) + 1313519016) ^ v495;
            v498 = (19032 * (v497 ^ WORD1(v779)) - __ROR4__(v497, 7)) ^ v496;
            v499 = (WORD1(v779) * __ROR4__(v498 ^ HIWORD(v779), 28) - __ROR4__(v498, 16)) ^ v497;
            v500 = (__ROR4__(v499, 4) + v473 * __ROR4__(-1313519016 - v499, 10)) ^ v498;
            v501 = __ROR4__(v500, 9) ^ (HIWORD(v779) * __ROR4__(v500 + 1313519016, 4)) ^ v499;
            v502 = (19032 * __ROR4__(v501 ^ HIDWORD(v779), 24) - __ROR4__(v501, 30)) ^ v500;
            v503 = (WORD1(v779) * __ROR4__(HIDWORD(v779) - v502, 11) - __ROR4__(v502, 12)) ^ v501;
            v504 = (v503 >> 8) ^ (v473 * (v503 ^ WORD1(v779))) ^ v502;
            LODWORD(v734) = v474 ^ v504;
            v505 = v475 ^ v504 ^ v477 ^ v503;
            v506 = v474 ^ v504;
            v507 = Src;
            v508 = v474 ^ v504;
            Src = (char *)Src + 8;
            v474 = v479;
            LODWORD(v744) = v505;
            *(v507 - 4) = v734;
            *v507 = v505;
            v509 = (v508 >> 8) | (v506 << 24);
            *(v507 - 5) = v509;
            v510 = (v505 >> 8) | (v505 << 24);
            *(v507 - 1) = BYTE1(v505);
            v511 = (v509 >> 8) | (v509 << 24);
            v478 = (unsigned __int8 *)v737;
            *(v507 - 6) = v511;
            v512 = (v510 >> 8) | (v510 << 24);
            v460 = v734;
            *(v507 - 2) = v512;
            *(v507 - 7) = __ROR4__(v511, 8);
            v457 = (int)v744;
            *(v507 - 3) = __ROR4__(v512, 8);
            v475 = v480;
            --v476;
          }
          while ( v476 );
          v0 = (int *)nn;
          v17 = v738;
          v19 = v743;
          v437 = (int *)v730;
          v472 = (unsigned __int64)v739;
        }
        *(_QWORD *)(v741 + v472) = Size;
        v513 = GetProcessHeap();
        v514 = HeapAlloc(v513, 8u, 0x30uLL);
        v515 = 0LL;
        if ( v514 )
          v515 = v514;
        v730 = v515;
        v737 = 0LL;
        v516 = v514 == 0LL ? 0xC0000017 : 0;
        if ( v514 )
        {
          v517 = v730;
          v518 = (unsigned int)v750;
          *(_DWORD *)v730 = v750;
          v519 = GetProcessHeap();
          v520 = HeapAlloc(v519, 8u, (unsigned int)v518);
          if ( v520 )
          {
            v517[1] = v520;
            memcpy_0(v520, (const void *)v741, v518);
            v521 = v729;
            *((_DWORD *)v517 + 4) = 160;
            v536 = GetProcessHeap();
            v537 = HeapAlloc(v536, 8u, 0xA0uLL);
            if ( v537 )
            {
              v517[3] = v537;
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
              *((_DWORD *)v517 + 8) = 8;
              v538 = GetProcessHeap();
              v539 = HeapAlloc(v538, 8u, 8uLL);
              if ( v539 )
              {
                v517[5] = v539;
                v540 = (int *)v730;
                v516 = 0;
                **((_QWORD **)v730 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v527 = v540;
                goto LABEL_640;
              }
            }
            v516 = -1073741801;
LABEL_630:
            v522 = v730;
            if ( v730 )
            {
              v750 = *((_QWORD *)v730 + 1);
              if ( v750 )
              {
                v523 = GetProcessHeap();
                HeapFree(v523, 0, (LPVOID)v750);
                v522 = v730;
                *((_QWORD *)v730 + 1) = 0LL;
              }
              v750 = v522[3];
              if ( v750 )
              {
                v524 = GetProcessHeap();
                HeapFree(v524, 0, (LPVOID)v750);
                v522 = v730;
                *((_QWORD *)v730 + 3) = 0LL;
              }
              v750 = v522[5];
              if ( v750 )
              {
                v525 = GetProcessHeap();
                HeapFree(v525, 0, (LPVOID)v750);
                *((_QWORD *)v730 + 5) = 0LL;
              }
              v526 = GetProcessHeap();
              HeapFree(v526, 0, v730);
            }
            if ( v516 < 0 )
            {
LABEL_641:
              v729 = v521;
              v743 = v19;
              v738 = v17;
              v730 = v437;
              v528 = GetProcessHeap();
              HeapFree(v528, 0, (LPVOID)v741);
              v529 = v780;
              if ( v780 )
              {
                v750 = *((_QWORD *)v780 + 1);
                if ( v750 )
                {
                  v530 = GetProcessHeap();
                  HeapFree(v530, 0, (LPVOID)v750);
                  v529 = v780;
                  *((_QWORD *)v780 + 1) = 0LL;
                }
                v750 = v529[3];
                if ( v750 )
                {
                  v531 = GetProcessHeap();
                  HeapFree(v531, 0, (LPVOID)v750);
                  v529 = v780;
                  *((_QWORD *)v780 + 3) = 0LL;
                }
                v750 = v529[5];
                if ( v750 )
                {
                  v532 = GetProcessHeap();
                  HeapFree(v532, 0, (LPVOID)v750);
                  *((_QWORD *)v780 + 5) = 0LL;
                }
                v533 = GetProcessHeap();
                HeapFree(v533, 0, v780);
                v730 = v437;
                v738 = v17;
                v743 = v19;
                v729 = v521;
              }
              v453 = v516 | 0x10000000;
              Src = v521;
              if ( v453 < 0 )
                goto LABEL_675;
              v534 = *v437;
              v765 = 0;
              LODWORD(dwBytes) = 4;
              v535 = RtlUIntAdd(4u, v534, (int *)&dwBytes);
              if ( v535 >= 0 )
              {
                v535 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                if ( v535 >= 0 )
                {
                  v535 = RtlUIntAdd(dwBytes, v437[4], (int *)&dwBytes);
                  if ( v535 >= 0 )
                  {
                    v535 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                    if ( v535 >= 0 )
                    {
                      v535 = RtlUIntAdd(dwBytes, v437[8], (int *)&dwBytes);
                      if ( v535 >= 0 )
                      {
                        v765 = dwBytes;
                        v541 = dwBytes;
                        v542 = GetProcessHeap();
                        v543 = HeapAlloc(v542, 8u, v541);
                        v544 = v543;
                        if ( !v543 )
                        {
                          v453 = -805306345;
                          goto LABEL_675;
                        }
                        v739 = v543;
                        *v543 = *v437;
                        v535 = RtlULongLongAdd((unsigned __int64)v543, 4LL, (__int64 *)&v739);
                        v545 = v544;
                        if ( v535 < 0 )
                          goto LABEL_669;
                        memcpy_0(v739, *((const void **)v437 + 1), (unsigned int)*v437);
                        v535 = RtlULongLongAdd((unsigned __int64)v739, (unsigned int)*v437, (__int64 *)&v739);
                        v545 = v544;
                        if ( v535 < 0 )
                          goto LABEL_669;
                        v546 = v739;
                        *(_DWORD *)v739 = v437[4];
                        v535 = RtlULongLongAdd((unsigned __int64)v546, 4LL, (__int64 *)&v739);
                        v545 = v544;
                        if ( v535 < 0 )
                          goto LABEL_669;
                        memcpy_0(v739, *((const void **)v437 + 3), (unsigned int)v437[4]);
                        v535 = RtlULongLongAdd((unsigned __int64)v739, (unsigned int)v437[4], (__int64 *)&v739);
                        v545 = v544;
                        if ( v535 < 0
                          || (v547 = v739,
                              *(_DWORD *)v739 = v437[8],
                              v535 = RtlULongLongAdd((unsigned __int64)v547, 4LL, (__int64 *)&v739),
                              v545 = v544,
                              v535 < 0)
                          || (memcpy_0(v739, *((const void **)v437 + 5), (unsigned int)v437[8]),
                              v535 = RtlULongLongAdd((unsigned __int64)v739, (unsigned int)v437[8], (__int64 *)&v739),
                              v545 = v544,
                              v535 < 0) )
                        {
LABEL_669:
                          if ( v545 )
                          {
                            v548 = GetProcessHeap();
                            HeapFree(v548, 0, v544);
                          }
                        }
                        else
                        {
                          HIDWORD(dwBytes) = v765;
                          v733 = v544;
                        }
                      }
                    }
                  }
                }
              }
              v453 = v535 | 0x10000000;
              if ( v453 < 0 )
                goto LABEL_675;
              v761 = 8;
              v549 = RtlUIntAdd(8u, (int)v754, (int *)&v761);
              v453 = v549 | 0x10000000;
              if ( v549 < 0 )
                goto LABEL_675;
              v551 = (v761 + 7) & 0xFFFFFFF8;
              if ( v551 < v761 )
              {
                v453 = -1073741675;
                goto LABEL_675;
              }
              v767 = (v761 + 7) & 0xFFFFFFF8;
              v733 = v550;
              v453 = RtlUIntAdd(v551, 8, (int *)&v767);
              if ( v453 < 0 )
              {
                v552 = v585;
                goto LABEL_676;
              }
              v586 = v585;
              v729 = v585;
              v587 = 0;
              v733 = v583;
              HIDWORD(dwBytes) = v584;
              if ( !v753[1] )
                goto LABEL_718;
              v588 = 1;
              v733 = v583;
              if ( LODWORD(v753[0]) <= 1 )
                goto LABEL_718;
              v589 = (unsigned int *)v753[1];
              v780 = (LPVOID)v753[1];
              v730 = v437;
              v738 = v17;
              v743 = v19;
              v729 = v586;
              while ( v587 < v588 )
              {
                LODWORD(v734) = *v589;
                v453 = RtlULongLongAdd((unsigned __int64)v589, 4LL, (__int64 *)&v780);
                if ( v453 < 0 )
                  goto LABEL_675;
                v453 = RtlULongLongAdd((unsigned __int64)v780, (unsigned int)v734, (__int64 *)&v780);
                if ( v453 < 0 )
                  goto LABEL_675;
                v589 = (unsigned int *)v780;
                v587 = v588 + v590;
              }
              v727 = *v589;
              v591 = RtlULongLongAdd((unsigned __int64)v589, 4LL, (__int64 *)&v780);
              v593 = 0;
              v453 = v591;
              if ( v591 < 0 )
                goto LABEL_675;
              v733 = v592;
              if ( !v753[1] || (v733 = v592, LODWORD(v753[0]) <= 2) )
              {
LABEL_718:
                v453 = -1073741811;
                goto LABEL_675;
              }
              v594 = (_DWORD *)v753[1];
              v780 = (LPVOID)v753[1];
              while ( v593 < 2 )
              {
                LODWORD(v734) = *v594;
                v453 = RtlULongLongAdd((unsigned __int64)v594, 4LL, (__int64 *)&v780);
                if ( v453 < 0 )
                  goto LABEL_675;
                v453 = RtlULongLongAdd((unsigned __int64)v780, (unsigned int)v734, (__int64 *)&v780);
                if ( v453 < 0 )
                  goto LABEL_675;
                v594 = v780;
                v593 = v595 + v596;
              }
              v453 = RtlULongLongAdd((unsigned __int64)v594, 4LL, (__int64 *)&v780);
              if ( v453 < 0 )
                goto LABEL_675;
              v733 = v597;
              LODWORD(dwBytes) = 4;
              v453 = RtlUIntAdd(4u, v767, (int *)&dwBytes);
              if ( v453 < 0 )
                goto LABEL_675;
              v453 = RtlUIntAdd(dwBytes, v598, (int *)&dwBytes);
              if ( v453 < 0 )
                goto LABEL_675;
              v453 = RtlUIntAdd(dwBytes, v727, (int *)&dwBytes);
              if ( v453 < 0 )
                goto LABEL_675;
              v453 = RtlUIntAdd(dwBytes, v599 + 4, (int *)&dwBytes);
              if ( v453 < 0 )
                goto LABEL_675;
              v453 = RtlUIntAdd(dwBytes, v600, (int *)&dwBytes);
              if ( v453 < 0 )
                goto LABEL_675;
              v602 = dwBytes;
              v733 = v601;
              if ( (unsigned int)dwBytes > 0x400000 )
              {
                v453 = -2147418113;
                goto LABEL_675;
              }
              Size_4 = dwBytes;
              v603 = GetProcessHeap();
              v604 = HeapAlloc(v603, 8u, v602);
              v605 = v749;
              if ( v604 )
                v605 = (SIZE_T)v604;
              v749 = v605;
              v453 = v604 != 0LL ? 0x10000000 : -805306345;
              if ( !v604 )
                goto LABEL_675;
              hModule = 0LL;
              v775 = 0LL;
              v776 = 0LL;
              if ( !v733 || !v605 )
              {
                v453 = -2147024809;
                goto LABEL_675;
              }
              LODWORD(v776) = HIDWORD(dwBytes);
              *(_QWORD *)((char *)&v776 + 4) = Size_4;
              *(_QWORD *)&v775 = v733;
              *((_QWORD *)&v775 + 1) = v605;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                && (v607 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
              {
                v608 = ((__int64 (__fastcall *)(__int64, __int128 *))v607)(134LL, &v775);
                v453 = v608 | 0x10000000;
                if ( v608 >= 0 )
                {
                  v609 = DWORD1(v776);
                  goto LABEL_764;
                }
              }
              else
              {
                v606 = GetLastError();
                v453 = v606;
                if ( v606 > 0 )
                  v453 = (unsigned __int16)v606 | 0x80070000;
                if ( v453 >= 0 )
                  v453 = -2147467259;
              }
              if ( v453 == -805306333 )
              {
                v453 = -2147024774;
                goto LABEL_675;
              }
              if ( v453 < 0 )
                goto LABEL_675;
              v609 = Size_4;
LABEL_764:
              v739 = (LPVOID)v749;
              v779 = 0LL;
              HIDWORD(dwBytes) = 0;
              if ( v609 < 4 )
              {
LABEL_765:
                v453 = -805306306;
                goto LABEL_675;
              }
              v610 = *(unsigned int *)v749;
              LODWORD(v734) = *(_DWORD *)v749;
              v613 = RtlULongLongAdd(v749, 4LL, (__int64 *)&v739);
              if ( v613 >= 0 )
              {
                v613 = RtlUIntAdd(0, 4, (int *)&dwBytes + 1);
                if ( v613 >= 0 )
                {
                  if ( v614 - HIDWORD(dwBytes) < (unsigned int)v610 )
                    goto LABEL_765;
                  Src = v739;
                  v745 = v610;
                  v613 = RtlULongLongAdd((unsigned __int64)v739, (unsigned int)v610, (__int64 *)&v739);
                  if ( v613 >= 0 )
                  {
                    v613 = RtlUIntAdd(HIDWORD(dwBytes), v610, (int *)&dwBytes + 1);
                    if ( v613 >= 0 )
                    {
                      if ( (unsigned int)(v615 - HIDWORD(dwBytes)) < 4 )
                        goto LABEL_765;
                      v727 = *(_DWORD *)v739;
                      v613 = RtlULongLongAdd((unsigned __int64)v739, 4LL, (__int64 *)&v739);
                      if ( v613 >= 0 )
                      {
                        v613 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
                        if ( v613 >= 0 )
                        {
                          if ( v616 - HIDWORD(dwBytes) < (unsigned int)v617 )
                          {
LABEL_775:
                            v453 = -805306306;
                            goto LABEL_675;
                          }
                          v748 = v739;
                          v741 = v617;
                          v613 = RtlULongLongAdd((unsigned __int64)v739, v617, (__int64 *)&v739);
                          if ( v613 >= 0 )
                          {
                            v613 = RtlUIntAdd(HIDWORD(dwBytes), v618, (int *)&dwBytes + 1);
                            if ( v613 >= 0 )
                            {
                              if ( (unsigned int)(v619 - HIDWORD(dwBytes)) < 4 )
                                goto LABEL_775;
                              Size_4 = *(_DWORD *)v739;
                              v613 = RtlULongLongAdd((unsigned __int64)v739, 4LL, (__int64 *)&v739);
                              if ( v613 >= 0 )
                              {
                                v613 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
                                if ( v613 >= 0 )
                                {
                                  if ( v620 - HIDWORD(dwBytes) < v621 )
                                    goto LABEL_775;
                                  v613 = RtlUIntAdd(HIDWORD(dwBytes), v621, (int *)&dwBytes + 1);
                                  if ( v613 >= 0 )
                                  {
                                    if ( v622 != HIDWORD(dwBytes) || (unsigned int)(v610 + v623 + v624) + 12LL != v622 )
                                      goto LABEL_775;
                                    v625 = GetProcessHeap();
                                    v626 = (SIZE_T *)HeapAlloc(v625, 8u, 0x30uLL);
                                    v611 = 0LL;
                                    v737 = (size_t)v626;
                                    v627 = 0LL;
                                    if ( v626 )
                                      v627 = v626;
                                    v780 = v627;
                                    v750 = 0LL;
                                    v613 = v626 == 0LL ? 0xC0000017 : 0;
                                    if ( !v737 )
                                      goto LABEL_791;
                                    if ( Src )
                                    {
                                      *(_DWORD *)v627 = v734;
                                      v628 = GetProcessHeap();
                                      v629 = HeapAlloc(v628, 8u, v745);
                                      v611 = 0LL;
                                      if ( !v629 )
                                      {
                                        v613 = -1073741801;
LABEL_791:
                                        if ( v627 )
                                        {
                                          v750 = v627[1];
                                          if ( v750 )
                                          {
                                            v630 = GetProcessHeap();
                                            HeapFree(v630, 0, (LPVOID)v750);
                                            v627[1] = 0LL;
                                          }
                                          v750 = v627[3];
                                          if ( v750 )
                                          {
                                            v631 = GetProcessHeap();
                                            HeapFree(v631, 0, (LPVOID)v750);
                                            v627[3] = 0LL;
                                          }
                                          v750 = v627[5];
                                          if ( v750 )
                                          {
                                            v632 = GetProcessHeap();
                                            HeapFree(v632, 0, (LPVOID)v750);
                                            v627[5] = 0LL;
                                          }
                                          v633 = GetProcessHeap();
                                          HeapFree(v633, 0, v627);
                                        }
                                        v634 = (SIZE_T *)v779;
                                        goto LABEL_800;
                                      }
                                      v627[1] = (SIZE_T)v629;
                                      v613 = 0;
                                      memcpy_0(v629, Src, v745);
                                      v611 = 0LL;
                                      v636 = v729;
                                      v730 = v437;
                                      v738 = v17;
                                      v743 = v19;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v627 = 0;
                                      v627[1] = 0LL;
                                      v636 = v729;
                                    }
                                    v637 = v780;
                                    if ( v748 )
                                    {
                                      *((_DWORD *)v780 + 4) = v727;
                                      v638 = GetProcessHeap();
                                      v639 = HeapAlloc(v638, 8u, v741);
                                      v611 = 0LL;
                                      if ( !v639 )
                                      {
LABEL_810:
                                        v627 = (SIZE_T *)v780;
                                        v613 = -1073741801;
                                        goto LABEL_791;
                                      }
                                      *((_QWORD *)v780 + 3) = v639;
                                      v613 = 0;
                                      memcpy_0(v639, v748, v741);
                                      v611 = 0LL;
                                      v637 = v780;
                                      v730 = v437;
                                      v738 = v17;
                                      v743 = v19;
                                      v729 = v636;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v780 + 4) = 0;
                                      v637[3] = 0LL;
                                    }
                                    if ( v739 )
                                    {
                                      v640 = Size_4;
                                      *((_DWORD *)v637 + 8) = Size_4;
                                      v641 = v640;
                                      v750 = v640;
                                      v642 = GetProcessHeap();
                                      v643 = HeapAlloc(v642, 8u, v641);
                                      v611 = 0LL;
                                      if ( !v643 )
                                        goto LABEL_810;
                                      *((_QWORD *)v780 + 5) = v643;
                                      v613 = 0;
                                      memcpy_0(v643, v739, v750);
                                      v637 = v780;
                                      v730 = v437;
                                      v738 = v17;
                                      v743 = v19;
                                      v729 = v636;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v637 + 8) = 0;
                                      v637[5] = 0LL;
                                    }
                                    v634 = v637;
LABEL_800:
                                    v612 = 0;
                                    if ( v613 < 0 )
                                    {
                                      v735 = 0LL;
                                      v635 = 0LL;
                                      if ( v634 )
                                      {
                                        v750 = v634[1];
                                        if ( v750 )
                                        {
                                          v644 = GetProcessHeap();
                                          HeapFree(v644, 0, (LPVOID)v750);
                                          v634[1] = 0LL;
                                        }
                                        v750 = v634[3];
                                        if ( v750 )
                                        {
                                          v645 = GetProcessHeap();
                                          HeapFree(v645, 0, (LPVOID)v750);
                                          v634[3] = 0LL;
                                        }
                                        v750 = v634[5];
                                        if ( v750 )
                                        {
                                          v646 = GetProcessHeap();
                                          HeapFree(v646, 0, (LPVOID)v750);
                                          v634[5] = 0LL;
                                        }
                                        v647 = GetProcessHeap();
                                        HeapFree(v647, 0, v634);
                                        v612 = 0;
                                        v635 = 0LL;
                                        v735 = 0LL;
                                      }
                                    }
                                    else
                                    {
                                      v635 = (unsigned int *)v634;
                                      v735 = v634;
                                    }
LABEL_824:
                                    v453 = v613 | 0x10000000;
                                    if ( v453 < 0 )
                                      goto LABEL_675;
                                    if ( !v635 || (v648 = *((_QWORD *)v635 + 1), (v737 = v648) == 0) || *v635 == v612 )
                                    {
                                      v453 = -805306355;
                                      goto LABEL_675;
                                    }
                                    v739 = (LPVOID)(*v635 - 8LL);
                                    v649 = (char)v739;
                                    Src = DirectUI::HAlloc((DirectUI *)v739, v611);
                                    v650 = (DirectUI *)Src;
                                    if ( !Src )
                                    {
LABEL_858:
                                      v453 = -805306367;
                                      v740 = 0LL;
                                      goto LABEL_675;
                                    }
                                    v651 = 0;
                                    v780 = (LPVOID)0x7F1137FAB69605ELL;
                                    Size = 0;
                                    v652 = (SIZE_T)Src;
                                    v653 = (unsigned __int8 *)v648;
                                    v740 = Src;
                                    v654 = v649 & 7;
                                    if ( (v649 & 7) != 0 )
                                    {
                                      v746 = 0;
                                      v655 = 0;
                                      v727 = 0;
                                      v656 = 0;
                                      if ( v654 )
                                      {
                                        v657 = v729;
                                        v658 = v735;
                                        do
                                        {
                                          v659 = *v653++;
                                          if ( v656 >= 4 )
                                            v746 |= v659 << v756;
                                          else
                                            v655 |= v659 << (v756 - 32);
                                          v756 -= 8;
                                          v656 = v727 + 1;
                                          v727 = v656;
                                        }
                                        while ( (int)v656 < v654 );
                                        LODWORD(v747) = v655;
                                        v660 = v655 ^ 0x92F65A5;
                                        v661 = v655;
                                        v662 = v746 ^ 0x699A899C;
                                        v663 = v655 ^ 0x92F65A5;
                                        LODWORD(v734) = v746 ^ 0x699A899C;
                                        v664 = v746 ^ 0x699A899C;
                                        v652 = (SIZE_T)v740;
                                        v665 = 0;
                                        do
                                        {
                                          v729 = v657;
                                          v745 = v652 + 1;
                                          if ( v665 >= 4 )
                                          {
                                            v662 = (v662 << 8) | HIBYTE(v662);
                                            v666 = v662;
                                          }
                                          else
                                          {
                                            v663 = (v663 << 8) | HIBYTE(v663);
                                            v666 = v663;
                                          }
                                          ++v665;
                                          *(_BYTE *)v740 = v666;
                                          v652 = v745;
                                          v657 = v729;
                                          v740 = (LPVOID)v745;
                                        }
                                        while ( v665 < v654 );
                                        v651 = Size;
                                        v0 = (int *)nn;
                                        v650 = (DirectUI *)Src;
                                        LODWORD(v747) = v661;
                                        v735 = v658;
                                        v730 = v437;
                                        v743 = v19;
                                        v738 = v17;
                                        v740 = (LPVOID)v745;
                                        if ( (unsigned int)v654 > 4 )
                                        {
                                          v655 = v664 >> (8 * (8 - v654)) << (8 * (8 - v654));
LABEL_848:
                                          v652 = (SIZE_T)v740;
                                          goto LABEL_850;
                                        }
                                        v655 = 0;
                                        if ( (unsigned int)v654 >= 4 )
                                        {
LABEL_850:
                                          v750 = (unsigned __int64)v739 >> 3;
                                          if ( (unsigned __int64)v739 >> 3 )
                                          {
                                            v667 = HIDWORD(v780);
                                            v668 = (_BYTE *)(v652 + 7);
                                            v669 = v747;
                                            v670 = v653 + 2;
                                            v671 = WORD2(v780);
                                            v672 = HIDWORD(v780) ^ 0xAB69605E;
                                            LODWORD(v754) = 24670;
                                            v673 = v750;
                                            LODWORD(v734) = WORD2(v780);
                                            do
                                            {
                                              v674 = v670[1] | ((*v670 | ((*(v670 - 1) | (*(v670 - 2) << 8)) << 8)) << 8);
                                              v675 = v674 ^ v660;
                                              v676 = v670[4] | ((v670[3] | (v670[2] << 8)) << 8);
                                              v677 = v670[5];
                                              v750 = (SIZE_T)(v670 + 8);
                                              v678 = v677 | (v676 << 8);
                                              v679 = v675 ^ v678 ^ v655 ^ v667 ^ 0xAB69605E;
                                              v680 = (__ROR4__(v679, 22) + v671 * __ROR4__(v679 + 1419157410, 27)) ^ v675;
                                              v681 = (WORD1(v780) * __ROR4__(v680 + v667, 9) - __ROR4__(v680, 30)) ^ v679;
                                              v682 = ((_DWORD)v754 * (v681 - v671) - (v681 >> 13)) ^ v680;
                                              v683 = (HIWORD(v780) * __ROR4__(v682 ^ WORD1(v780), 26)
                                                    - __ROR4__(v682, 30)) ^ v681;
                                              v684 = (v667 - (v683 ^ 0xAB69605E)) ^ v682;
                                              v685 = (WORD1(v780) * (v684 ^ v671)) ^ __ROR4__(v684, 6) ^ v683;
                                              v686 = (__ROR4__(v685, 30) + (_DWORD)v754 * __ROR4__(v685 + v667, 15)) ^ v684;
                                              v687 = (HIWORD(v780) * __ROR4__(v686 + 1419157410, 14) - __ROR4__(v686, 24)) ^ v685;
                                              v688 = __ROR4__(v687, 10) ^ (v671 * __ROR4__(v687 ^ 0xAB69605E, 12)) ^ v686;
                                              v689 = (v688 >> 10) ^ (WORD1(v780) * (HIWORD(v780) ^ v688)) ^ v687;
                                              v690 = (HIWORD(v780) * ((_DWORD)v754 + __ROR4__(~v689, 5))) ^ v688;
                                              v691 = v689 ^ (v690 - HIWORD(v780)) ^ 0xAB69605E;
                                              v692 = ((v691 >> 2) + v671 * __ROR4__(v691 ^ HIWORD(v780), 30)) ^ v690;
                                              v693 = (__ROR4__(v692, 25) + WORD1(v780) * __ROR4__(v692 - v667, 6)) ^ v691;
                                              v694 = ((_DWORD)v754 * (v693 ^ v671) + __ROR4__(v693, 9)) ^ v692;
                                              v695 = (__ROR4__(v694, 25)
                                                    + HIWORD(v780) * __ROR4__(v694 ^ WORD1(v780), 27)) ^ v693;
                                              v696 = v672 ^ v694 ^ v695;
                                              v697 = (v671 * (__ROR4__(v696, 3) - WORD1(v780))) ^ v695;
                                              v698 = ((_DWORD)v754 * __ROR4__(v697 - v667, 1) - __ROR4__(v697, 6)) ^ v696;
                                              v699 = (__ROR4__(v698, 18) + HIWORD(v780)
                                                                         * __ROR4__(v698 - 1419157410, 29)) ^ v697;
                                              v700 = (v671 * __ROR4__(v699 - 1419157410, 17) - __ROR4__(v699, 14)) ^ v698;
                                              v701 = (v700 >> 3) ^ (WORD1(v780) * ((unsigned int)v754 ^ v700)) ^ v699;
                                              v702 = v701 ^ v667;
                                              v703 = v701;
                                              v655 = v746 ^ v701;
                                              v746 = v678;
                                              v660 = v669 ^ v700 ^ __ROR4__(v703, 30) ^ ((_DWORD)v754
                                                                                       * __ROR4__(v702, 28));
                                              *(v668 - 4) = v660;
                                              *v668 = v655;
                                              v668 += 8;
                                              v669 = v674;
                                              *(v668 - 13) = (unsigned __int64)v660 >> 8;
                                              *(v668 - 9) = BYTE1(v655);
                                              v670 = (unsigned __int8 *)v750;
                                              *(v668 - 14) = (unsigned __int16)((unsigned __int64)v660 >> 8) >> 8;
                                              *(v668 - 10) = (unsigned __int16)(v655 >> 8) >> 8;
                                              *(v668 - 15) = __ROR4__(
                                                               ((((unsigned __int64)v660 >> 8) | (v660 << 24)) >> 8) | ((((unsigned __int64)v660 >> 8) | (v660 << 24)) << 24),
                                                               8);
                                              v671 = v734;
                                              *(v668 - 11) = __ROR4__(
                                                               (((v655 >> 8) | (v655 << 24)) >> 8) | (((v655 >> 8) | (v655 << 24)) << 24),
                                                               8);
                                              --v673;
                                            }
                                            while ( v673 );
                                            v651 = Size;
                                            v0 = (int *)nn;
                                            v17 = v738;
                                            v19 = v743;
                                            v437 = (int *)v730;
                                            v650 = (DirectUI *)Src;
                                          }
                                          v704 = 0LL;
                                          if ( v739 )
                                          {
                                            do
                                              v651 ^= *((_BYTE *)v650 + v704++);
                                            while ( v704 < (unsigned __int64)v739 );
                                          }
                                          v780 = v729;
                                          v705 = v735;
                                          v730 = v733;
                                          if ( v651 != *(_QWORD *)((char *)v739 + v737) )
                                          {
                                            DirectUI::HFree(v650, v733);
                                            goto LABEL_858;
                                          }
                                          nn = v650;
                                          v746 = 0;
                                          if ( (unsigned int)v739 >= 4 )
                                          {
                                            LODWORD(v734) = *(_DWORD *)v650;
                                            v706 = RtlULongLongAdd((unsigned __int64)v650, 4LL, (__int64 *)&nn);
                                            v552 = v780;
                                            v707 = v706;
                                            v733 = v730;
                                            v740 = v708;
                                            v735 = v709;
                                            if ( v706 < 0 )
                                              goto LABEL_897;
                                            v707 = RtlUIntAdd(0, 4, (int *)&v746);
                                            v733 = v730;
                                            v740 = v650;
                                            v735 = v705;
                                            if ( v707 < 0 )
                                              goto LABEL_897;
                                            if ( (unsigned int)v739 - v746 < 4 )
                                            {
                                              v733 = v730;
LABEL_896:
                                              v735 = v705;
                                              v707 = -1073741762;
                                              v740 = v650;
                                              goto LABEL_897;
                                            }
                                            v756 = *(_DWORD *)nn;
                                            v707 = RtlULongLongAdd((unsigned __int64)nn, 4LL, (__int64 *)&nn);
                                            v740 = v710;
                                            v733 = v730;
                                            v735 = v711;
                                            if ( v707 < 0 )
                                              goto LABEL_897;
                                            v707 = RtlUIntAdd(v746, 4, (int *)&v746);
                                            v740 = v650;
                                            v733 = v730;
                                            v735 = v705;
                                            if ( v707 < 0 )
                                              goto LABEL_897;
                                            if ( (unsigned int)v739 - v746 < v756 )
                                            {
                                              v733 = v730;
                                              goto LABEL_896;
                                            }
                                            v712 = RtlUIntAdd(v746, v756, (int *)&v746);
                                            v552 = v780;
                                            v707 = v712;
                                            v733 = v730;
                                            v740 = v650;
                                            v735 = v705;
                                            if ( v712 < 0 )
                                            {
LABEL_897:
                                              v453 = v707 | 0x10000000;
LABEL_676:
                                              if ( !v552 )
                                              {
LABEL_678:
                                                if ( v437 )
                                                {
                                                  v554 = (void *)*((_QWORD *)v437 + 1);
                                                  if ( v554 )
                                                  {
                                                    v555 = GetProcessHeap();
                                                    HeapFree(v555, 0, v554);
                                                    *((_QWORD *)v437 + 1) = 0LL;
                                                  }
                                                  v556 = (void *)*((_QWORD *)v437 + 3);
                                                  if ( v556 )
                                                  {
                                                    v557 = GetProcessHeap();
                                                    HeapFree(v557, 0, v556);
                                                    *((_QWORD *)v437 + 3) = 0LL;
                                                  }
                                                  v558 = (void *)*((_QWORD *)v437 + 5);
                                                  if ( v558 )
                                                  {
                                                    v559 = GetProcessHeap();
                                                    HeapFree(v559, 0, v558);
                                                    *((_QWORD *)v437 + 5) = 0LL;
                                                  }
                                                  v560 = GetProcessHeap();
                                                  HeapFree(v560, 0, v437);
                                                }
                                                v561 = v733;
                                                if ( v733 )
                                                {
                                                  v562 = GetProcessHeap();
                                                  HeapFree(v562, 0, v561);
                                                }
                                                v563 = (void *)v749;
                                                if ( v749 )
                                                {
                                                  v564 = GetProcessHeap();
                                                  HeapFree(v564, 0, v563);
                                                }
                                                v565 = v735;
                                                if ( v735 )
                                                {
                                                  v566 = (void *)*((_QWORD *)v735 + 1);
                                                  if ( v566 )
                                                  {
                                                    v567 = GetProcessHeap();
                                                    HeapFree(v567, 0, v566);
                                                    v565[1] = 0LL;
                                                  }
                                                  v568 = (void *)v565[3];
                                                  if ( v568 )
                                                  {
                                                    v569 = GetProcessHeap();
                                                    HeapFree(v569, 0, v568);
                                                    v565[3] = 0LL;
                                                  }
                                                  v570 = (void *)v565[5];
                                                  if ( v570 )
                                                  {
                                                    v571 = GetProcessHeap();
                                                    HeapFree(v571, 0, v570);
                                                    v565[5] = 0LL;
                                                  }
                                                  v572 = GetProcessHeap();
                                                  HeapFree(v572, 0, v565);
                                                }
                                                v573 = v740;
                                                if ( v740 )
                                                {
                                                  v574 = GetProcessHeap();
                                                  HeapFree(v574, 0, v573);
                                                }
                                                if ( v453 >= 0 )
                                                {
                                                  if ( LODWORD(v770[0]) )
                                                  {
                                                    v575 = v770[1];
                                                    if ( v770[1] )
                                                    {
                                                      v745 = (SIZE_T)v770[1];
                                                      if ( (int)RtlULongLongAdd(
                                                                  (unsigned __int64)v770[1],
                                                                  4LL,
                                                                  (__int64 *)&v745) >= 0 )
                                                      {
                                                        v579 = (_DWORD *)v745;
                                                        if ( *v575 == (_DWORD)v578 )
                                                          v579 = v578;
                                                        if ( *v575 == 4 && *v579 >= (int)v578 && v575 && v577 > v576 )
                                                        {
                                                          for ( nn = v575; ; v575 = nn )
                                                          {
                                                            v580 = RtlULongLongAdd(
                                                                     (unsigned __int64)v575,
                                                                     4LL,
                                                                     (__int64 *)&nn);
                                                            if ( v582 >= v581
                                                              || v580 < 0
                                                              || (int)RtlULongLongAdd(
                                                                        (unsigned __int64)nn,
                                                                        (unsigned int)*v575,
                                                                        (__int64 *)&nn) < 0 )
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
LABEL_677:
                                              v553 = GetProcessHeap();
                                              HeapFree(v553, 0, v552);
                                              goto LABEL_678;
                                            }
                                            Src = (LPVOID)v756;
                                            if ( (char *)v650 + (unsigned int)v739 >= (char *)nn + v756
                                              && (unsigned __int64)(unsigned int)v739
                                               + (DirectUI *)((char *)v650 - v756)
                                               - (DirectUI *)nn < 8 )
                                            {
                                              v552 = v780;
                                              v707 = 0;
                                              v733 = v730;
                                              v741 = 0LL;
                                              v745 = 0LL;
                                              v748 = 0LL;
                                              v738 = 0LL;
                                              v727 = 0;
                                              v740 = v650;
                                              v735 = v705;
                                              if ( nn )
                                              {
                                                v750 = (SIZE_T)nn;
                                                v707 = RtlULongLongAdd(
                                                         (unsigned __int64)nn,
                                                         (__int64)Src,
                                                         (__int64 *)&v745);
                                                v740 = v713;
                                                v735 = v714;
                                                v733 = v730;
                                                if ( v707 < 0 )
                                                  goto LABEL_891;
                                                v740 = v713;
                                                v715 = v750;
                                                v735 = v714;
                                                v716 = v745;
                                                v733 = v730;
                                                while ( v715 < v716 )
                                                {
                                                  v707 = RtlULongLongAdd(v715, 4LL, (__int64 *)&v748);
                                                  if ( v707 < 0 )
                                                    goto LABEL_891;
                                                  if ( (unsigned __int64)v748 > v718 )
                                                    goto LABEL_881;
                                                  v720 = *v717;
                                                  Size_4 = v719;
                                                  v707 = RtlUIntAdd(4u, v720, (int *)&Size_4);
                                                  if ( v707 < 0 )
                                                    goto LABEL_897;
                                                  v707 = RtlULongLongAdd(v721, Size_4, (__int64 *)&v738);
                                                  if ( v707 < 0 )
                                                    goto LABEL_891;
                                                  v715 = (unsigned __int64)v738;
                                                  if ( (unsigned __int64)v738 > v716 )
                                                    goto LABEL_881;
                                                  ++v727;
                                                }
                                                if ( v715 != v716 )
                                                {
LABEL_881:
                                                  v707 = -1073741811;
                                                  goto LABEL_897;
                                                }
                                              }
                                              if ( !v756 )
                                              {
                                                v723 = Src;
                                                v724 = (void *)v741;
                                                goto LABEL_888;
                                              }
                                              v722 = GetProcessHeap();
                                              v723 = Src;
                                              v724 = HeapAlloc(v722, 8u, (SIZE_T)Src);
                                              v741 = (SIZE_T)v724;
                                              if ( v724 )
                                              {
                                                v707 = 0;
LABEL_888:
                                                if ( nn )
                                                  memcpy_0(v724, nn, (size_t)v723);
                                                v770[1] = (LPVOID)v741;
                                                v770[0] = (LPVOID)__PAIR64__(v756, v727);
                                                goto LABEL_891;
                                              }
                                              v707 = -1073741801;
LABEL_891:
                                              if ( v707 >= 0 && (_DWORD)v734 != LODWORD(v770[0]) )
                                                v707 = -1073741762;
                                              goto LABEL_897;
                                            }
                                            v733 = v730;
                                          }
                                          v552 = v780;
                                          goto LABEL_896;
                                        }
                                      }
                                      else
                                      {
                                        v660 = 154101157;
                                        LODWORD(v747) = 0;
                                        v746 = 0;
                                      }
                                      v660 = v660 >> (8 * (4 - v654)) << (8 * (4 - v654));
                                      goto LABEL_848;
                                    }
                                    LODWORD(v747) = 0;
                                    v655 = 0;
                                    v660 = 0;
                                    goto LABEL_850;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v612 = 0;
                    }
                  }
                }
              }
              v635 = (unsigned int *)v735;
              goto LABEL_824;
            }
            v527 = (int *)v780;
LABEL_640:
            v437 = v527;
            v780 = 0LL;
            goto LABEL_641;
          }
          v516 = -1073741801;
        }
        v521 = v729;
        goto LABEL_630;
      }
      goto LABEL_530;
    }
    v442 = (v758 + 7) & 0xFFFFFFF8;
    if ( v442 < v758 )
      goto LABEL_530;
    v758 = (v758 + 7) & 0xFFFFFFF8;
    v443 = v442;
    v444 = GetProcessHeap();
    v445 = HeapAlloc(v444, 8u, v443);
    v440 = 0LL;
    Src = v445;
    if ( v445 )
    {
      v748 = v445;
      *v445 = v753[0];
      v446 = RtlULongLongAdd((unsigned __int64)v445, 4LL, (__int64 *)&v748);
      v745 = v448;
      v441 = v446;
      if ( v446 >= 0 )
      {
        v449 = v748;
        *(_DWORD *)v748 = HIDWORD(v753[0]);
        v450 = RtlULongLongAdd((unsigned __int64)v449, v447, (__int64 *)&v748);
        v745 = v451;
        v441 = v450;
        if ( v450 >= 0 )
        {
          *(_QWORD *)(v758 + v451 - 8) = v737;
          memcpy_0(v748, (const void *)v753[1], HIDWORD(v753[0]));
          v440 = 0LL;
          v439 = v758;
          v729 = Src;
          LODWORD(v744) = v758;
LABEL_596:
          v738 = v17;
          v743 = v19;
          goto LABEL_597;
        }
      }
      v452 = GetProcessHeap();
      HeapFree(v452, 0, (LPVOID)v745);
      v440 = 0LL;
    }
    else
    {
      v441 = -1073741801;
    }
    v439 = (unsigned int)v437;
    goto LABEL_596;
  }
  v1 = v10;
  LocalFree(v0);
  switch ( v10 )
  {
    case -805306316:
      v1 = -1073418222;
      break;
    case -805306139:
    case -1073425151:
      v1 = -1073418201;
      break;
    case -805306306:
      v1 = -1073418200;
      break;
    default:
LABEL_3:
      if ( v1 == -2147024774 )
        v1 = -1073418210;
      break;
  }
  LOBYTE(v725) = v762;
  return v1 >= 0 && (v725 & 2) != 0;
}
