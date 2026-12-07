/*
 * XREFs of ?AreRecommendationsEnabledForCurrentEdition@HomeFolderSettings@@SA_NXZ
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

bool HomeFolderSettings::AreRecommendationsEnabledForCurrentEdition(void)
{
  int v0; // edi
  int v1; // ebx
  HLOCAL v2; // rax
  int v3; // r14d
  void *v4; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // rax
  void *v7; // r12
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
  UINT v24; // esi
  HANDLE v25; // rax
  LPVOID v26; // rax
  DirectUI *v27; // rsi
  UINT v28; // r11d
  UINT *v29; // r9
  UINT v30; // r10d
  _DWORD *v31; // rax
  NTSTATUS v32; // eax
  unsigned int v33; // r11d
  UINT *v34; // r9
  UINT v35; // r10d
  UINT v36; // edx
  ULONGLONG v37; // r9
  int v38; // r10d
  _DWORD *v39; // r9
  UINT v40; // r10d
  void *v41; // rsi
  HANDLE v42; // rax
  void *v43; // rsi
  HANDLE v44; // rax
  HANDLE v45; // rax
  HANDLE v46; // rax
  void *v47; // r15
  HANDLE v48; // rax
  _OWORD *v49; // r12
  NTSTATUS v50; // eax
  UINT v51; // r11d
  UINT *v52; // r9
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
  ULONGLONG *v66; // rax
  ULONGLONG v67; // rcx
  UINT v68; // r11d
  NTSTATUS v69; // eax
  UINT *v70; // r9
  UINT v71; // edx
  ULONGLONG v72; // r9
  _DWORD *v73; // r9
  __int64 v74; // r10
  void *v75; // rcx
  NTSTATUS v76; // eax
  UINT v77; // r10d
  UINT v78; // r11d
  UINT *v79; // r9
  UINT v80; // r10d
  UINT v81; // edx
  ULONGLONG v82; // r9
  int v83; // r10d
  UINT *v84; // r9
  _DWORD *v85; // rax
  UINT v86; // r10d
  UINT *v87; // r9
  UINT v88; // r10d
  UINT v89; // edx
  ULONGLONG v90; // r9
  int v91; // r10d
  UINT *v92; // r9
  UINT *v93; // rax
  UINT v94; // ecx
  UINT v95; // r9d
  UINT v96; // r10d
  UINT v97; // r10d
  UINT v98; // r10d
  UINT v99; // r10d
  UINT *v100; // r13
  UINT v101; // r9d
  size_t v102; // r10
  NTSTATUS v103; // r14d
  UINT v104; // ecx
  UINT v105; // esi
  HANDLE v106; // rax
  DirectUI *v107; // rax
  NTSTATUS v108; // eax
  unsigned int v109; // r9d
  size_t v110; // rcx
  size_t v111; // rcx
  NTSTATUS v112; // eax
  HANDLE v113; // rax
  unsigned __int64 v114; // r14
  char *v115; // rax
  int v116; // r10d
  char *v117; // r8
  unsigned __int64 v118; // rcx
  char v119; // al
  char *v120; // rax
  unsigned int v121; // r14d
  DirectUI *v122; // rdx
  unsigned int v123; // r11d
  int v124; // r8d
  unsigned int v125; // r14d
  char v126; // r11
  UINT v127; // eax
  int v128; // r9d
  UINT v129; // ecx
  unsigned int v130; // r14d
  unsigned int v131; // r9d
  _BYTE *v132; // rbx
  unsigned int v133; // edi
  char v134; // al
  int v135; // r8d
  int v136; // edi
  UINT v137; // r13d
  char *v138; // rsi
  unsigned int v139; // r12d
  unsigned __int8 *v140; // rcx
  int v141; // r10d
  int v142; // r9d
  int v143; // r14d
  int v144; // r11d
  int v145; // r14d
  UINT v146; // r11d
  int v147; // r14d
  unsigned int v148; // r11d
  int v149; // r14d
  UINT v150; // r11d
  UINT v151; // r14d
  int v152; // r11d
  int v153; // r14d
  UINT v154; // r11d
  unsigned int v155; // r14d
  UINT v156; // r11d
  UINT v157; // r14d
  UINT v158; // r11d
  int v159; // r14d
  int v160; // r11d
  int v161; // r14d
  UINT v162; // r11d
  int v163; // r14d
  int v164; // r11d
  unsigned int v165; // eax
  UINT v166; // r11d
  int v167; // r14d
  _BYTE *v168; // rdi
  HANDLE v169; // rax
  void *v170; // rcx
  void *v171; // rax
  signed int v172; // r14d
  _QWORD *v173; // r14
  HANDLE v174; // rax
  void *v175; // rax
  HANDLE v176; // rax
  LPVOID v177; // rax
  _QWORD *v178; // rax
  HANDLE v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  HANDLE v182; // rax
  size_t v183; // rax
  HANDLE v184; // rax
  size_t v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  HANDLE v189; // rax
  UINT v190; // edx
  UINT v191; // ecx
  NTSTATUS v192; // r14d
  _OWORD *v193; // rcx
  HANDLE v194; // rax
  LPVOID v195; // rax
  LPVOID v196; // rdx
  UINT v197; // esi
  HANDLE v198; // rax
  _DWORD *v199; // rax
  void *v200; // rsi
  void *v201; // rcx
  void *v202; // rax
  ULONGLONG v203; // rcx
  ULONGLONG v204; // rcx
  HANDLE v205; // rax
  NTSTATUS v206; // eax
  void *v207; // r9
  DirectUI *v208; // r10
  UINT v209; // ecx
  void *v210; // r9
  _DWORD *v211; // rcx
  int v212; // r10d
  int v213; // r10d
  void *v214; // r9
  _DWORD *v215; // rcx
  unsigned int v216; // r10d
  int v217; // r10d
  void *v218; // r9
  UINT v219; // ecx
  void *v220; // r9
  UINT v221; // r11d
  UINT v222; // r10d
  HANDLE v223; // rax
  void *v224; // rsi
  HANDLE v225; // rax
  void *v226; // rsi
  HANDLE v227; // rax
  void *v228; // rsi
  HANDLE v229; // rax
  HANDLE v230; // rax
  void *v231; // rsi
  HANDLE v232; // rax
  void *v233; // rsi
  HANDLE v234; // rax
  _QWORD *v235; // rsi
  void *v236; // r13
  HANDLE v237; // rax
  void *v238; // r13
  HANDLE v239; // rax
  void *v240; // r13
  HANDLE v241; // rax
  HANDLE v242; // rax
  void *v243; // rsi
  HANDLE v244; // rax
  UINT v245; // esi
  HANDLE v246; // rax
  LPVOID v247; // rax
  LPVOID v248; // r10
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v251; // eax
  UINT v252; // r9d
  size_t v253; // rsi
  NTSTATUS v254; // r14d
  _QWORD *v255; // rax
  int v256; // r9d
  int v257; // r9d
  int v258; // r9d
  SIZE_T v259; // r11
  UINT v260; // r11d
  int v261; // r9d
  int v262; // r9d
  UINT v263; // r10d
  int v264; // r9d
  int v265; // r10d
  int v266; // r11d
  HANDLE v267; // rax
  LPVOID v268; // rax
  ULONGLONG v269; // rcx
  const void *v270; // rsi
  HANDLE v271; // rax
  void *v272; // rcx
  DirectUI *v273; // rsi
  ULONGLONG v274; // rax
  HANDLE v275; // rax
  HANDLE v276; // rax
  HANDLE v277; // rax
  HANDLE v278; // rax
  unsigned int *v279; // r9
  HANDLE v280; // rax
  void *v281; // rcx
  unsigned __int8 *v282; // rax
  unsigned int v283; // r14d
  HANDLE v284; // rax
  void *v285; // rcx
  HANDLE v286; // rax
  HANDLE v287; // rax
  HANDLE v288; // rax
  HANDLE v289; // rax
  char v290; // r14
  void *v291; // rdx
  DirectUI *v292; // r9
  unsigned __int8 *v293; // rax
  SIZE_T v294; // r8
  int v295; // r11d
  UINT v296; // r14d
  void *v297; // r8
  char v298; // cl
  int v299; // r10d
  UINT v300; // ecx
  int v301; // r10d
  size_t v302; // rbx
  UINT v303; // edi
  unsigned int v304; // r14d
  UINT v305; // r10d
  UINT v306; // r9d
  size_t v307; // rax
  char v308; // cl
  unsigned int v309; // esi
  int v310; // r12d
  _BYTE *v311; // r15
  UINT v312; // ebx
  unsigned __int8 *v313; // rcx
  char *v314; // r13
  int v315; // r9d
  int v316; // r11d
  int v317; // r14d
  int v318; // r10d
  int v319; // eax
  unsigned int v320; // r10d
  unsigned int v321; // r8d
  int v322; // r14d
  unsigned int v323; // r8d
  int v324; // r14d
  int v325; // r8d
  unsigned int v326; // r14d
  int v327; // r8d
  int v328; // r14d
  int v329; // r8d
  unsigned int v330; // r14d
  int v331; // r8d
  int v332; // r14d
  unsigned int v333; // esi
  int v334; // r14d
  int v335; // esi
  int v336; // r14d
  int v337; // esi
  unsigned int v338; // r8d
  int v339; // esi
  int v340; // r8d
  int v341; // esi
  unsigned int v342; // r8d
  int v343; // esi
  int v344; // eax
  int v345; // r14d
  unsigned __int64 i; // rax
  NTSTATUS v347; // r14d
  ULONGLONG v348; // r9
  void *v349; // r10
  ULONGLONG v350; // r9
  void *v351; // r10
  ULONGLONG v352; // r9
  void *v353; // r10
  const void *v354; // rsi
  ULONGLONG v355; // r9
  void *v356; // r10
  DirectUI *v357; // r9
  SIZE_T v358; // r10
  UINT *v359; // r9
  unsigned __int64 v360; // r10
  int v361; // r11d
  UINT v362; // edx
  ULONGLONG v363; // r9
  UINT v364; // ecx
  HANDLE v365; // rax
  void *v366; // r9
  int v367; // r9d
  ULONGLONG v368; // r10
  int *v369; // r14
  LPVOID v370; // rcx
  int v371; // r9d
  ULONGLONG v372; // r11
  unsigned int v373; // r10d
  int v374; // r9d
  int v375; // r9d
  ULONGLONG v376; // r11
  LPVOID *v377; // rax
  LPVOID v378; // rcx
  unsigned int v379; // r9d
  unsigned int v380; // r10d
  int v381; // r9d
  int v382; // r9d
  ULONGLONG v383; // r11
  _DWORD *v384; // rax
  LPVOID v385; // rcx
  ULONGLONG v386; // r13
  NTSTATUS v387; // eax
  unsigned int v388; // r10d
  unsigned int v389; // r9d
  unsigned int *v390; // rcx
  unsigned int v391; // r9d
  unsigned int v392; // esi
  int v393; // r9d
  int v394; // r9d
  UINT *v395; // rax
  unsigned int *v396; // rcx
  unsigned int v397; // r9d
  unsigned int v398; // esi
  int v399; // r9d
  NTSTATUS v400; // eax
  int v401; // r9d
  size_t v402; // r10
  const void *v403; // r11
  int *v404; // rax
  HANDLE v405; // rax
  _QWORD *v406; // rax
  UINT v407; // r10d
  NTSTATUS v408; // eax
  UINT v409; // r9d
  UINT v410; // r10d
  int v411; // r11d
  NTSTATUS v412; // eax
  UINT v413; // r10d
  int v414; // r11d
  NTSTATUS v415; // eax
  int v416; // r11d
  UINT v417; // esi
  HANDLE v418; // rax
  LPVOID v419; // rax
  UINT v420; // esi
  UINT *v421; // r9
  UINT v422; // r10d
  __int64 v423; // r11
  _DWORD *v424; // rax
  unsigned int v425; // r9d
  HANDLE v426; // rax
  void *v427; // rbx
  HANDLE v428; // rax
  HANDLE v429; // rax
  HANDLE v430; // rax
  UINT v431; // r10d
  __int64 v432; // r11
  UINT *v433; // r10
  UINT v434; // edx
  ULONGLONG v435; // r10
  int v436; // r11d
  _DWORD *v437; // r10
  UINT v438; // r9d
  UINT v439; // r10d
  UINT *v440; // r10
  UINT v441; // edx
  ULONGLONG v442; // r10
  int v443; // r11d
  UINT *v444; // r10
  UINT v445; // r9d
  UINT v446; // r10d
  UINT *v447; // r10
  UINT v448; // r11d
  UINT v449; // edx
  ULONGLONG v450; // r10
  int v451; // r11d
  _DWORD *v452; // r10
  _QWORD *v453; // rax
  unsigned __int8 *v454; // rcx
  UINT v455; // ecx
  UINT v456; // r9d
  UINT *v457; // r13
  NTSTATUS v458; // esi
  UINT v459; // r9d
  UINT v460; // ecx
  UINT v461; // esi
  HANDLE v462; // rax
  _DWORD *v463; // rax
  NTSTATUS v464; // eax
  unsigned int v465; // r11d
  ULONGLONG v466; // rcx
  ULONGLONG v467; // rcx
  NTSTATUS v468; // eax
  ULONGLONG v469; // r9
  HANDLE v470; // rax
  int v471; // esi
  unsigned __int8 *v472; // rsi
  LPVOID v473; // rax
  UINT v474; // r10d
  size_t v475; // r8
  unsigned __int64 v476; // rcx
  char v477; // al
  size_t v478; // rcx
  int v479; // r8d
  unsigned __int8 *v480; // rdx
  unsigned int v481; // r11d
  int v482; // r9d
  char v483; // r8
  int v484; // eax
  UINT v485; // ecx
  unsigned int v486; // r8d
  unsigned int v487; // edi
  int v488; // r13d
  unsigned int v489; // ebx
  size_t v490; // rax
  char v491; // cl
  UINT v492; // esi
  UINT v493; // edi
  char *v494; // r13
  int v495; // r14d
  unsigned int v496; // r12d
  unsigned __int8 *v497; // rcx
  int v498; // r10d
  int v499; // r9d
  int v500; // r8d
  int v501; // r11d
  int v502; // r8d
  int v503; // r11d
  int v504; // r8d
  unsigned int v505; // r11d
  int v506; // r8d
  int v507; // r11d
  int v508; // r8d
  int v509; // r11d
  int v510; // r8d
  int v511; // r11d
  unsigned int v512; // r8d
  unsigned int v513; // r11d
  int v514; // r8d
  int v515; // r11d
  int v516; // r8d
  int v517; // r11d
  int v518; // r8d
  int v519; // r11d
  int v520; // r8d
  int v521; // r11d
  unsigned int v522; // r8d
  int v523; // r11d
  int v524; // eax
  unsigned int v525; // r8d
  _BYTE *v526; // rdi
  unsigned int v527; // edx
  HANDLE v528; // rax
  LPVOID v529; // rbx
  size_t v530; // rax
  signed int v531; // esi
  size_t v532; // rsi
  size_t v533; // rbx
  HANDLE v534; // rax
  void *v535; // rax
  void *v536; // rbx
  size_t v537; // rax
  HANDLE v538; // rax
  HANDLE v539; // rax
  HANDLE v540; // rax
  HANDLE v541; // rax
  ULONGLONG v542; // rax
  HANDLE v543; // rax
  ULONGLONG v544; // rax
  HANDLE v545; // rax
  HANDLE v546; // rax
  HANDLE v547; // rax
  HANDLE v548; // rax
  _OWORD *v549; // rbx
  UINT v550; // edx
  UINT v551; // ecx
  NTSTATUS v552; // esi
  HANDLE v553; // rax
  _OWORD *v554; // rax
  HANDLE v555; // rax
  LPVOID v556; // rax
  size_t v557; // rdx
  UINT v558; // ebx
  HANDLE v559; // rax
  _DWORD *v560; // rax
  void *v561; // rbx
  void *v562; // rcx
  void *v563; // rax
  ULONGLONG v564; // rcx
  ULONGLONG v565; // rcx
  HANDLE v566; // rax
  NTSTATUS v567; // eax
  void *v568; // r9
  UINT v569; // ecx
  void *v570; // rbx
  HANDLE v571; // rax
  void *v572; // rbx
  HANDLE v573; // rax
  void *v574; // rbx
  HANDLE v575; // rax
  void *v576; // rbx
  HANDLE v577; // rax
  HANDLE v578; // rax
  void *v579; // rbx
  HANDLE v580; // rax
  void *v581; // rbx
  HANDLE v582; // rax
  _QWORD *v583; // rbx
  void *v584; // rdi
  HANDLE v585; // rax
  void *v586; // rdi
  HANDLE v587; // rax
  void *v588; // rdi
  HANDLE v589; // rax
  HANDLE v590; // rax
  void *v591; // rbx
  HANDLE v592; // rax
  _DWORD *v593; // rbx
  unsigned int v594; // r9d
  ULONGLONG v595; // r10
  int *v596; // rax
  NTSTATUS v597; // eax
  int v598; // r9d
  void *v599; // r9
  void *v600; // r10
  void *v601; // rsi
  UINT v602; // ebx
  _DWORD *v603; // rcx
  int v604; // r10d
  int v605; // r10d
  void *v606; // r9
  _DWORD *v607; // rcx
  unsigned int v608; // r10d
  int v609; // r10d
  void *v610; // r9
  UINT v611; // ecx
  UINT v612; // r10d
  void *v613; // r9
  UINT v614; // ebx
  HANDLE v615; // rax
  LPVOID v616; // rax
  ULONGLONG v617; // r10
  signed int v618; // eax
  FARPROC v619; // rax
  int v620; // eax
  UINT v621; // r9d
  ULONGLONG v622; // rbx
  NTSTATUS v623; // esi
  int v624; // r9d
  int v625; // r9d
  int v626; // r9d
  SIZE_T v627; // r11
  UINT v628; // r11d
  int v629; // r9d
  int v630; // r9d
  UINT v631; // r10d
  int v632; // r9d
  int v633; // r10d
  int v634; // r11d
  HANDLE v635; // rax
  _QWORD *v636; // rax
  _QWORD *v637; // rbx
  HANDLE v638; // rax
  void *v639; // rax
  HANDLE v640; // rax
  HANDLE v641; // rax
  HANDLE v642; // rax
  HANDLE v643; // rax
  _QWORD *v644; // rbx
  unsigned int *v645; // r9
  void *v646; // rbx
  _QWORD *v647; // rax
  HANDLE v648; // rax
  void *v649; // rcx
  unsigned __int8 *v650; // rcx
  unsigned int v651; // esi
  HANDLE v652; // rax
  void *v653; // rcx
  HANDLE v654; // rax
  HANDLE v655; // rax
  HANDLE v656; // rax
  HANDLE v657; // rax
  SIZE_T v658; // rsi
  char v659; // bl
  void *v660; // rdx
  unsigned __int8 *v661; // r9
  ULONGLONG v662; // rax
  unsigned __int8 *v663; // r11
  int v664; // r10d
  unsigned int v665; // ecx
  UINT v666; // ebx
  void *v667; // rax
  void *v668; // r8
  int v669; // esi
  _BYTE *v670; // r14
  unsigned int v671; // esi
  UINT v672; // r9d
  UINT v673; // edi
  int v674; // ecx
  UINT v675; // ebx
  char v676; // al
  int v677; // r14d
  _BYTE *v678; // r15
  char *v679; // r13
  unsigned int v680; // r12d
  int v681; // r9d
  unsigned __int8 *v682; // rcx
  unsigned int v683; // r11d
  int v684; // esi
  int v685; // r10d
  int v686; // eax
  UINT v687; // r10d
  unsigned int v688; // r8d
  int v689; // esi
  unsigned int v690; // r8d
  int v691; // esi
  int v692; // r8d
  unsigned int v693; // esi
  int v694; // r8d
  int v695; // esi
  int v696; // r8d
  unsigned int v697; // esi
  int v698; // r8d
  int v699; // esi
  unsigned int v700; // ebx
  int v701; // esi
  int v702; // ebx
  int v703; // esi
  int v704; // ebx
  int v705; // r8d
  int v706; // ebx
  int v707; // r8d
  int v708; // ebx
  unsigned int v709; // r8d
  int v710; // ebx
  int v711; // esi
  int v712; // eax
  unsigned __int64 j; // rax
  void *v714; // r10
  NTSTATUS v715; // eax
  NTSTATUS v716; // esi
  ULONGLONG v717; // r9
  void *v718; // r10
  ULONGLONG v719; // r9
  void *v720; // r10
  NTSTATUS v721; // eax
  ULONGLONG v722; // r9
  void *v723; // r10
  unsigned __int8 *v724; // r9
  ULONGLONG v725; // r10
  UINT *v726; // r9
  unsigned __int64 v727; // r10
  int v728; // r11d
  UINT v729; // edx
  ULONGLONG v730; // r9
  HANDLE v731; // rax
  size_t v732; // rdi
  void *v733; // rcx
  int v734; // ebx
  const char *v736; // [rsp+30h] [rbp-D8h]
  int v737; // [rsp+38h] [rbp-D0h]
  int v738; // [rsp+38h] [rbp-D0h]
  UINT uAugend; // [rsp+3Ch] [rbp-CCh] BYREF
  UINT v740[2]; // [rsp+40h] [rbp-C8h] BYREF
  size_t ullAugend; // [rsp+48h] [rbp-C0h] BYREF
  UINT puResult[2]; // [rsp+50h] [rbp-B8h] BYREF
  UINT uAddend[2]; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v744; // [rsp+60h] [rbp-A8h]
  ULONGLONG v745; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v746; // [rsp+70h] [rbp-98h]
  ULONGLONG ullAddend; // [rsp+78h] [rbp-90h]
  LPVOID v748; // [rsp+80h] [rbp-88h]
  unsigned __int8 *v749; // [rsp+88h] [rbp-80h]
  _DWORD *pullResult_4; // [rsp+90h] [rbp-78h] BYREF
  UINT v751; // [rsp+98h] [rbp-70h]
  void *v752; // [rsp+A0h] [rbp-68h]
  LPVOID v753; // [rsp+A8h] [rbp-60h]
  UINT v754[4]; // [rsp+B0h] [rbp-58h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  ULONGLONG v756; // [rsp+C8h] [rbp-40h] BYREF
  SIZE_T dwBytes; // [rsp+D0h] [rbp-38h] BYREF
  ULONGLONG Size; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD *v759; // [rsp+E0h] [rbp-28h]
  UINT v760; // [rsp+E8h] [rbp-20h] BYREF
  UINT v761[4]; // [rsp+F0h] [rbp-18h] BYREF
  UINT v762[2]; // [rsp+100h] [rbp-8h] BYREF
  void *Src; // [rsp+108h] [rbp+0h] BYREF
  ULONGLONG v764; // [rsp+110h] [rbp+8h] BYREF
  UINT v765; // [rsp+118h] [rbp+10h]
  _DWORD v766[3]; // [rsp+11Ch] [rbp+14h] BYREF
  UINT v767; // [rsp+128h] [rbp+20h] BYREF
  UINT v768; // [rsp+12Ch] [rbp+24h] BYREF
  int v769; // [rsp+130h] [rbp+28h]
  LPVOID lpMem[2]; // [rsp+138h] [rbp+30h]
  ULONGLONG v771; // [rsp+148h] [rbp+40h] BYREF
  UINT v772; // [rsp+150h] [rbp+48h] BYREF
  UINT v773; // [rsp+154h] [rbp+4Ch] BYREF
  UINT v774; // [rsp+158h] [rbp+50h]
  UINT v775; // [rsp+15Ch] [rbp+54h] BYREF
  int v776; // [rsp+160h] [rbp+58h]
  UINT v777; // [rsp+164h] [rbp+5Ch]
  int v778; // [rsp+168h] [rbp+60h]
  UINT v779; // [rsp+16Ch] [rbp+64h] BYREF
  ULONGLONG v780[2]; // [rsp+170h] [rbp+68h]
  int *v781; // [rsp+180h] [rbp+78h] BYREF
  HMODULE phModule; // [rsp+188h] [rbp+80h] BYREF
  HMODULE hModule; // [rsp+190h] [rbp+88h] BYREF
  void *v784; // [rsp+198h] [rbp+90h]
  __int128 v785; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v786; // [rsp+1B0h] [rbp+A8h]
  __int128 v787; // [rsp+1C0h] [rbp+B8h] BYREF
  __int128 v788; // [rsp+1D0h] [rbp+C8h]
  ULONGLONG v789; // [rsp+1F8h] [rbp+F0h] BYREF
  unsigned __int64 v790; // [rsp+200h] [rbp+F8h]
  ULONGLONG v791; // [rsp+208h] [rbp+100h] BYREF
  int v792; // [rsp+210h] [rbp+108h]
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_51721485>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_51721485>::GetImpl'::`2'::impl);
  v0 = 1;
  v792 = 1;
  v1 = 0;
  v781 = 0LL;
  v769 = 0;
  v778 = 0;
  v771 = 0LL;
  v776 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((HLOCAL *)&v771, v2);
  v784 = (void *)v771;
  if ( !v771 )
  {
    v3 = -2147024882;
    goto LABEL_900;
  }
  v740[0] = 0;
  v4 = 0LL;
  *(_OWORD *)v754 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v760 = -1;
  v7 = v6;
  v752 = v6;
  v765 = 56;
  v3 = -1073741801;
  if ( !v6 )
  {
    v7 = 0LL;
LABEL_49:
    v737 = v3;
    goto LABEL_50;
  }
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
  v759 = HeapAlloc(v8, 8u, 8uLL);
  v4 = v759;
  if ( !v759 )
  {
    v737 = -1073741801;
    v4 = 0LL;
    v759 = 0LL;
    uAddend[0] = 0;
    goto LABEL_50;
  }
  *v759 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  uAddend[0] = 8;
  Size = __rdtsc();
  uAugend = 0;
  puResult[0] = 0;
  v9 = RtlUIntAdd(4u, 4u, puResult);
  v737 = v9;
  v3 = v9;
  if ( v9 < 0 )
  {
    goto LABEL_50;
  }
  v10 = RtlUIntAdd(0, puResult[0], &uAugend);
  v3 = v10 | 0x10000000;
  v737 = v10 | 0x10000000;
  if ( v10 < 0 )
  {
    goto LABEL_50;
  }
  puResult[0] = 0;
  v737 = RtlUIntAdd(v11, 0xA0u, puResult);
  v3 = v737;
  if ( v737 < 0 )
  {
    goto LABEL_50;
  }
  v12 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v3 = v12 | 0x10000000;
  v737 = v12 | 0x10000000;
  if ( v12 < 0 )
  {
    goto LABEL_50;
  }
  puResult[0] = 0;
  v737 = RtlUIntAdd(v14, v13, puResult);
  v3 = v737;
  if ( v737 < 0 )
  {
    goto LABEL_50;
  }
  v15 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v3 = v15 | 0x10000000;
  v737 = v15 | 0x10000000;
  if ( v15 < 0 )
  {
    goto LABEL_50;
  }
  puResult[0] = 0;
  v737 = RtlUIntAdd(v16, v16 + 4, puResult);
  v3 = v737;
  if ( v737 < 0 )
  {
    goto LABEL_50;
  }
  v17 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v3 = v17 | 0x10000000;
  v737 = v17 | 0x10000000;
  if ( v17 < 0 )
  {
    goto LABEL_50;
  }
  pcchLength = 0LL;
  if ( StringCchLengthW(L"FileExplorer_Recommendations_Available", v18, &pcchLength) < 0 )
  {
LABEL_17:
    v3 = -1073741762;
    goto LABEL_49;
  }
  puResult[0] = 0;
  v737 = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
  v3 = v737;
  if ( v737 < 0 )
  {
    goto LABEL_50;
  }
  v19 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v3 = v19 | 0x10000000;
  v737 = v19 | 0x10000000;
  if ( v19 < 0 )
  {
    goto LABEL_50;
  }
  puResult[0] = 0;
  v737 = RtlUIntAdd(v20, v20, puResult);
  v3 = v737;
  if ( v737 < 0 )
  {
    goto LABEL_50;
  }
  v21 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v3 = v21 | 0x10000000;
  v737 = v21 | 0x10000000;
  if ( v21 < 0 )
  {
    goto LABEL_50;
  }
  puResult[0] = 0;
  v737 = RtlUIntAdd(v22, v22, puResult);
  v3 = v737;
  if ( v737 < 0 )
  {
    goto LABEL_50;
  }
  v23 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v3 = v23 | 0x10000000;
  v737 = v23 | 0x10000000;
  if ( v23 < 0 )
  {
    goto LABEL_50;
  }
  v754[1] = uAugend;
  v24 = uAugend;
  v25 = GetProcessHeap();
  v26 = HeapAlloc(v25, 8u, v24);
  v27 = 0LL;
  if ( !v26 )
  {
    v3 = -1073741801;
    goto LABEL_49;
  }
  *(_QWORD *)&v754[2] = v26;
  v754[0] = 0;
  LODWORD(pullResult_4) = 0;
  v749 = 0LL;
  pcchLength = *(_QWORD *)&v754[2];
  v737 = RtlULongLongAdd(*(ULONGLONG *)&v754[2], 4uLL, (ULONGLONG *)&pullResult_4);
  v3 = v737;
  if ( v737 < 0 )
  {
    goto LABEL_50;
  }
  if ( (unsigned __int64)(v29 + 2) > *(_QWORD *)&v754[2] + (unsigned __int64)v754[1] )
  {
LABEL_29:
    v3 = -1073741789;
    goto LABEL_49;
  }
  v31 = pullResult_4;
  *v29 = v30;
  *v31 = 0;
  v28 = ++v754[0];
  LODWORD(pullResult_4) = 0;
  v749 = 0LL;
  if ( !v7 )
  {
    goto LABEL_48;
  }
  if ( *(_QWORD *)&v754[2] )
  {
    v34 = *(UINT **)&v754[2];
    v35 = 0;
    pcchLength = *(_QWORD *)&v754[2];
    while ( v35 < v28 )
    {
      v36 = *v34;
      puResult[0] = 0;
      v737 = RtlUIntAdd(4u, v36, puResult);
      v3 = v737;
      if ( v737 < 0 )
      {
        goto LABEL_50;
      }
      v737 = RtlULongLongAdd(v37, puResult[0], &pcchLength);
      v3 = v737;
      if ( v737 < 0 )
      {
        goto LABEL_50;
      }
      v34 = (UINT *)pcchLength;
      v35 = v38 + 1;
    }
    v737 = RtlULongLongAdd((ULONGLONG)v34, 4uLL, (ULONGLONG *)&pullResult_4);
    v3 = v737;
    if ( v737 >= 0 )
    {
      if ( (unsigned __int64)(v39 + 41) > *(_QWORD *)&v754[2] + (unsigned __int64)v754[1] )
      {
        goto LABEL_29;
      }
      *v39 = 160;
      memcpy_0(pullResult_4, v7, 0xA0uLL);
      v33 = v754[0];
      goto LABEL_36;
    }
  }
  else
  {
    puResult[0] = 0;
    v737 = RtlUIntAdd(v30, 0xA0u, puResult);
    v3 = v737;
    if ( v737 < 0 )
    {
      goto LABEL_50;
    }
    v32 = RtlUIntAdd(v754[1], puResult[0], &v754[1]);
    v33 = v754[0];
    v3 = v32;
    v737 = v32;
    if ( v32 >= 0 )
    {
LABEL_36:
      v754[0] = ++v33;
      goto LABEL_46;
    }
  }
  if ( v3 < 0 )
  {
    goto LABEL_50;
  }
LABEL_46:
  v40 = uAddend[0];
  LODWORD(pullResult_4) = 0;
  v749 = 0LL;
  if ( v4 )
  {
    if ( !uAddend[0] )
    {
      goto LABEL_48;
    }
  }
  else if ( uAddend[0] )
  {
    goto LABEL_48;
  }
  if ( *(_QWORD *)&v754[2] )
  {
    v52 = *(UINT **)&v754[2];
    pcchLength = *(_QWORD *)&v754[2];
    while ( (unsigned int)v27 < v33 )
    {
      v53 = *v52;
      uAddend[0] = 0;
      v737 = RtlUIntAdd(4u, v53, uAddend);
      v3 = v737;
      if ( v737 < 0 )
      {
        goto LABEL_50;
      }
      v737 = RtlULongLongAdd(v54, uAddend[0], &pcchLength);
      v3 = v737;
      if ( v737 < 0 )
      {
        goto LABEL_50;
      }
      v52 = (UINT *)pcchLength;
      LODWORD(v27) = (_DWORD)v27 + 1;
    }
    v27 = 0LL;
    v737 = RtlULongLongAdd((ULONGLONG)v52, 4uLL, (ULONGLONG *)&pullResult_4);
    v3 = v737;
    if ( v737 >= 0 )
    {
      if ( (unsigned __int64)v55 + v56 + 4 > *(_QWORD *)&v754[2] + (unsigned __int64)v754[1] )
      {
        goto LABEL_29;
      }
      *v55 = v56;
      if ( v4 )
      {
        memcpy_0(pullResult_4, v4, v56);
      }
      v51 = v754[0];
LABEL_66:
      v754[0] = ++v51;
      goto LABEL_78;
    }
  }
  else
  {
    uAddend[0] = 0;
    v737 = RtlUIntAdd(4u, v40, uAddend);
    v3 = v737;
    if ( v737 < 0 )
    {
      goto LABEL_50;
    }
    v50 = RtlUIntAdd(v754[1], uAddend[0], &v754[1]);
    v51 = v754[0];
    v3 = v50;
    v737 = v50;
    if ( v50 >= 0 )
    {
      goto LABEL_66;
    }
  }
  if ( v3 < 0 )
  {
    goto LABEL_50;
  }
LABEL_78:
  LODWORD(pullResult_4) = 0;
  v749 = 0LL;
  if ( *(_QWORD *)&v754[2] )
  {
    v60 = *(UINT **)&v754[2];
    v61 = 0;
    pcchLength = *(_QWORD *)&v754[2];
    while ( v61 < v51 )
    {
      v62 = *v60;
      uAddend[0] = 0;
      v737 = RtlUIntAdd(4u, v62, uAddend);
      v3 = v737;
      if ( v737 < 0 )
      {
        goto LABEL_50;
      }
      v737 = RtlULongLongAdd(v63, uAddend[0], &pcchLength);
      v3 = v737;
      if ( v737 < 0 )
      {
        goto LABEL_50;
      }
      v60 = (UINT *)pcchLength;
      v61 = v64 + 1;
    }
    v737 = RtlULongLongAdd((ULONGLONG)v60, 4uLL, (ULONGLONG *)&pullResult_4);
    v3 = v737;
    if ( v737 >= 0 )
    {
      if ( (unsigned __int64)(v65 + 3) > *(_QWORD *)&v754[2] + (unsigned __int64)v754[1] )
      {
        goto LABEL_29;
      }
      v66 = (ULONGLONG *)pullResult_4;
      v67 = Size;
      *v65 = 8;
      *v66 = v67;
      v59 = v754[0];
LABEL_81:
      v754[0] = v59 + 1;
      goto LABEL_91;
    }
  }
  else
  {
    uAddend[0] = 0;
    v737 = RtlUIntAdd(4u, 8u, uAddend);
    v3 = v737;
    if ( v737 < 0 )
    {
      goto LABEL_50;
    }
    v57 = RtlUIntAdd(v754[1], uAddend[0], &v754[1]);
    v59 = v754[0];
    v3 = v57;
    v737 = v57;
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
  if ( StringCchLengthW(L"FileExplorer_Recommendations_Available", v58, &ullAugend) < 0 )
  {
    goto LABEL_17;
  }
  v737 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
  v3 = v737;
  if ( v737 >= 0 )
  {
    LODWORD(pullResult_4) = 0;
    v749 = 0LL;
    if ( 2 * (_DWORD)ullAugend )
    {
      if ( *(_QWORD *)&v754[2] )
      {
        v70 = *(UINT **)&v754[2];
        pcchLength = *(_QWORD *)&v754[2];
        while ( (unsigned int)v27 < v68 )
        {
          v71 = *v70;
          uAddend[0] = 0;
          v737 = RtlUIntAdd(4u, v71, uAddend);
          v3 = v737;
          if ( v737 < 0 || (v3 = RtlULongLongAdd(v72, uAddend[0], &pcchLength), v737 = v3, v3 < 0) )
          {
            v27 = 0LL;
            goto LABEL_109;
          }
          v70 = (UINT *)pcchLength;
          LODWORD(v27) = (_DWORD)v27 + 1;
        }
        v27 = 0LL;
        v737 = RtlULongLongAdd((ULONGLONG)v70, 4uLL, (ULONGLONG *)&pullResult_4);
        v3 = v737;
        if ( v737 >= 0 )
        {
          if ( (unsigned __int64)v73 + v74 + 4 <= *(_QWORD *)&v754[2] + (unsigned __int64)v754[1] )
          {
            v75 = pullResult_4;
            *v73 = v74;
            memcpy_0(v75, L"FileExplorer_Recommendations_Available", (unsigned int)v74);
            v68 = ++v754[0];
          }
          else
          {
            v3 = -1073741789;
            v737 = -1073741789;
          }
        }
      }
      else
      {
        uAddend[0] = 0;
        v737 = RtlUIntAdd(4u, 2 * ullAugend, uAddend);
        v3 = v737;
        if ( v737 >= 0 )
        {
          v69 = RtlUIntAdd(v754[1], uAddend[0], &v754[1]);
          v68 = v754[0];
          v3 = v69;
          v737 = v69;
          if ( v69 >= 0 )
          {
            v68 = v754[0] + 1;
            v737 = 0;
            ++v754[0];
            v3 = 0;
          }
        }
      }
    }
    else
    {
      v3 = -1073741811;
      v737 = -1073741811;
    }
  }
LABEL_109:
  if ( v3 < 0 )
  {
    goto LABEL_50;
  }
  LODWORD(pullResult_4) = 0;
  v749 = 0LL;
  if ( *(_QWORD *)&v754[2] )
  {
    v79 = *(UINT **)&v754[2];
    v80 = 0;
    pcchLength = *(_QWORD *)&v754[2];
    while ( v80 < v68 )
    {
      v81 = *v79;
      uAddend[0] = 0;
      v737 = RtlUIntAdd(4u, v81, uAddend);
      v3 = v737;
      if ( v737 < 0 )
      {
        goto LABEL_50;
      }
      v737 = RtlULongLongAdd(v82, uAddend[0], &pcchLength);
      v3 = v737;
      if ( v737 < 0 )
      {
        goto LABEL_50;
      }
      v79 = (UINT *)pcchLength;
      v80 = v83 + 1;
    }
    v737 = RtlULongLongAdd((ULONGLONG)v79, 4uLL, (ULONGLONG *)&pullResult_4);
    v3 = v737;
    if ( v737 >= 0 )
    {
      if ( (unsigned __int64)(v84 + 2) > *(_QWORD *)&v754[2] + (unsigned __int64)v754[1] )
      {
        goto LABEL_134;
      }
      v85 = pullResult_4;
      *v84 = v77;
      *v85 = 0;
      v78 = v754[0];
      goto LABEL_113;
    }
  }
  else
  {
    uAddend[0] = 0;
    v737 = RtlUIntAdd(4u, 4u, uAddend);
    v3 = v737;
    if ( v737 < 0 )
    {
      goto LABEL_50;
    }
    v76 = RtlUIntAdd(v754[1], uAddend[0], &v754[1]);
    v78 = v754[0];
    v3 = v76;
    v737 = v76;
    if ( v76 >= 0 )
    {
LABEL_113:
      v754[0] = ++v78;
      goto LABEL_123;
    }
  }
  if ( v3 < 0 )
  {
    goto LABEL_50;
  }
LABEL_123:
  LODWORD(pullResult_4) = 0;
  v749 = 0LL;
  if ( *(_QWORD *)&v754[2] )
  {
    v87 = *(UINT **)&v754[2];
    v88 = 0;
    pcchLength = *(_QWORD *)&v754[2];
    while ( v88 < v78 )
    {
      v89 = *v87;
      uAddend[0] = 0;
      v737 = RtlUIntAdd(4u, v89, uAddend);
      v3 = v737;
      if ( v737 < 0 )
      {
        goto LABEL_50;
      }
      v737 = RtlULongLongAdd(v90, uAddend[0], &pcchLength);
      v3 = v737;
      if ( v737 < 0 )
      {
        goto LABEL_50;
      }
      v87 = (UINT *)pcchLength;
      v88 = v91 + 1;
    }
    v737 = RtlULongLongAdd((ULONGLONG)v87, 4uLL, (ULONGLONG *)&pullResult_4);
    v3 = v737;
    if ( v737 < 0 )
    {
      goto LABEL_136;
    }
    if ( (unsigned __int64)(v92 + 2) <= *(_QWORD *)&v754[2] + (unsigned __int64)v754[1] )
    {
      v93 = pullResult_4;
      *v92 = v86;
      *v93 = v86;
LABEL_126:
      ++v754[0];
      goto LABEL_137;
    }
LABEL_134:
    v3 = -1073741789;
    v737 = -1073741789;
    goto LABEL_50;
  }
  uAddend[0] = 0;
  v737 = RtlUIntAdd(v77, v77, uAddend);
  v3 = v737;
  if ( v737 < 0 )
  {
    goto LABEL_50;
  }
  v737 = RtlUIntAdd(v754[1], uAddend[0], &v754[1]);
  v3 = v737;
  if ( v737 >= 0 )
  {
    goto LABEL_126;
  }
LABEL_136:
  if ( v3 < 0 )
  {
    goto LABEL_50;
  }
LABEL_137:
  uAddend[0] = 0;
  v737 = RtlUIntAdd(v86, v86, uAddend);
  v3 = v737;
  if ( v737 < 0 )
  {
    goto LABEL_50;
  }
  uAugend = uAddend[0];
  uAddend[0] = 0;
  v737 = RtlUIntAdd(v94, 8u, uAddend);
  v3 = v737;
  if ( v737 < 0 )
  {
    goto LABEL_50;
  }
  v737 = RtlUIntAdd(v95, uAddend[0], &uAugend);
  v3 = v737;
  if ( v737 < 0 )
  {
    goto LABEL_149;
  }
  uAddend[0] = 0;
  v737 = RtlUIntAdd(v96, v96, uAddend);
  v3 = v737;
  if ( v737 < 0 )
  {
    goto LABEL_50;
  }
  v737 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
  v3 = v737;
  if ( v737 < 0 )
  {
    goto LABEL_149;
  }
  uAddend[0] = 0;
  v737 = RtlUIntAdd(v97, v97, uAddend);
  v3 = v737;
  if ( v737 < 0 )
  {
    goto LABEL_50;
  }
  v737 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
  v3 = v737;
  if ( v737 < 0 )
  {
    goto LABEL_149;
  }
  uAddend[0] = 0;
  v737 = RtlUIntAdd(v98, v98, uAddend);
  v3 = v737;
  if ( v737 < 0 )
  {
    goto LABEL_50;
  }
  v737 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
  v3 = v737;
  if ( v737 < 0 )
  {
    goto LABEL_149;
  }
  uAddend[0] = 0;
  v737 = RtlUIntAdd(v99, v99, uAddend);
  v3 = v737;
  if ( v737 < 0 )
  {
    goto LABEL_50;
  }
  v737 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
  v3 = v737;
  if ( v737 < 0 )
  {
LABEL_149:
    if ( v3 < 0 )
    {
      goto LABEL_50;
    }
  }
  else
  {
    v740[0] = uAugend;
  }
  v790 = 0LL;
  v751 = 0;
  v100 = 0LL;
  v753 = 0LL;
  v744 = 0LL;
  puResult[0] = 0;
  *(_QWORD *)&v766[1] = 0LL;
  uAddend[0] = 0;
  v746 = 0LL;
  v789 = 0LL;
  dwBytes = __rdtsc();
  v767 = 8;
  v103 = RtlUIntAdd(8u, v754[1], &v767);
  if ( v103 >= 0 )
  {
    v104 = (v767 + 7) & 0xFFFFFFF8;
    if ( v104 < v767 )
    {
      v3 = -805306219;
      goto LABEL_49;
    }
    v767 = (v767 + 7) & 0xFFFFFFF8;
    v105 = v104;
    v106 = GetProcessHeap();
    v107 = (DirectUI *)HeapAlloc(v106, 8u, v105);
    v102 = 0LL;
    v27 = v107;
    if ( v107 )
    {
      *(_DWORD *)v107 = v754[0];
      ullAugend = (size_t)v107;
      v108 = RtlULongLongAdd((ULONGLONG)v107, 4uLL, &ullAugend);
      pcchLength = v110;
      v103 = v108;
      if ( v108 >= 0 )
      {
        v111 = ullAugend;
        *(_DWORD *)ullAugend = v754[1];
        v112 = RtlULongLongAdd(v111, v109, &ullAugend);
        pcchLength = (size_t)v27;
        v103 = v112;
        if ( v112 >= 0 )
        {
          *(_QWORD *)((char *)v27 + v767 - 8) = dwBytes;
          memcpy_0((void *)ullAugend, *(const void **)&v754[2], v754[1]);
          v101 = v767;
          v102 = 0LL;
          v751 = v767;
          v790 = (unsigned __int64)v27;
LABEL_160:
          v759 = v4;
          v752 = v7;
          goto LABEL_161;
        }
      }
      v113 = GetProcessHeap();
      HeapFree(v113, 0, (LPVOID)pcchLength);
      v101 = 0;
      v102 = 0LL;
    }
    else
    {
      v103 = STATUS_NO_MEMORY;
      v101 = 0;
    }
    v27 = (DirectUI *)v790;
    goto LABEL_160;
  }
LABEL_161:
  v3 = v103 | 0x10000000;
  v737 = v3;
  if ( v3 < 0 )
  {
    goto LABEL_269;
  }
  ullAugend = v102;
  if ( !v27 )
  {
    v3 = -805306355;
    goto LABEL_49;
  }
  v114 = v101;
  if ( v101 )
  {
    dwBytes = v101 + 8LL;
    v115 = (char *)DirectUI::HAlloc((DirectUI *)dwBytes);
    v116 = 0;
    pcchLength = (size_t)v115;
    v117 = v115;
    if ( v115 )
    {
      LOBYTE(puResult[1]) = 0;
      v118 = 0LL;
      if ( v114 )
      {
        v119 = 0;
        do
        {
          v119 ^= *((_BYTE *)v27 + v118++);
        }
        while ( v118 < v114 );
        LOBYTE(puResult[1]) = v119;
      }
      v120 = v117;
      v791 = 0xC81ECB17B1B54A58uLL;
      v121 = -1;
      Src = v117;
      v122 = v27;
      uAugend = 0;
      v123 = 0;
      v738 = 0;
      v124 = v751 & 7;
      if ( (v751 & 7) != 0 )
      {
        uAugend = 0;
        v125 = 0;
        v126 = 56;
        v127 = v740[0];
        do
        {
          v128 = *(unsigned __int8 *)v122;
          v122 = (DirectUI *)((char *)v122 + 1);
          if ( v125 >= 4 )
          {
            v129 = (v128 << v126) | uAugend;
            uAugend = v129;
          }
          else
          {
            v129 = uAugend;
            v116 |= v128 << (v126 - 32);
          }
          ++v125;
          v126 -= 8;
        }
        while ( (int)v125 < v124 );
        v123 = v116 ^ 0xB17A307A;
        v130 = v129 ^ 0x42F6B18D;
        v131 = v116 ^ 0xB17A307A;
        v132 = Src;
        v133 = v129 ^ 0x42F6B18D;
        do
        {
          v740[0] = v127;
          Src = v132 + 1;
          uAugend = v129;
          if ( (int)v100 >= 4 )
          {
            v133 = (v133 << 8) | HIBYTE(v133);
            v134 = v133;
          }
          else
          {
            v131 = (v131 << 8) | HIBYTE(v131);
            v134 = v131;
          }
          *v132 = v134;
          LODWORD(v100) = (_DWORD)v100 + 1;
          v132 = Src;
          v127 = v740[0];
          v129 = uAugend;
        }
        while ( (int)v100 < v124 );
        v100 = (UINT *)v753;
        v120 = (char *)Src;
        v738 = v116;
        v790 = (unsigned __int64)v27;
        v752 = v7;
        v759 = v4;
        if ( (unsigned int)v124 <= 4 )
        {
          v121 = 0;
          if ( (unsigned int)v124 < 4 )
          {
            v123 = v123 >> (8 * (4 - v124)) << (8 * (4 - v124));
          }
        }
        else
        {
          v121 = v130 >> (8 * (8 - v124)) << (8 * (8 - v124));
        }
      }
      v749 = (unsigned __int8 *)((unsigned __int64)v751 >> 3);
      if ( v749 )
      {
        v135 = HIDWORD(v791);
        v136 = v738;
        v137 = uAugend;
        v138 = (char *)v749;
        LODWORD(v745) = WORD1(v791);
        v762[0] = WORD2(v791);
        LODWORD(ullAddend) = HIWORD(v791);
        v766[0] = HIDWORD(v791) ^ 0xB1B54A58;
        v139 = HIDWORD(v791) ^ 0xB1B54A58;
        v140 = (unsigned __int8 *)v122 + 2;
        Src = v120 + 7;
        do
        {
          v141 = v140[1] | ((*v140 | ((*(v140 - 1) | (*(v140 - 2) << 8)) << 8)) << 8);
          v142 = v140[5] | ((v140[4] | ((v140[3] | (v140[2] << 8)) << 8)) << 8);
          v749 = v140 + 8;
          v143 = v142 ^ v121;
          v144 = v141 ^ v135 ^ (v143 - 19032) ^ v123;
          v145 = (__ROR4__(v144, 7) + WORD1(v791) * __ROR4__(v135 ^ v144, 15)) ^ v143;
          v146 = (v762[0] * __ROR4__(v145 - 1313519016, 9) - __ROR4__(v145, 10)) ^ v144;
          v147 = (__ROR4__(v146, 27) + HIWORD(v791) * __ROR4__(v762[0] ^ v146, 28)) ^ v145;
          v148 = (v135 - (v147 ^ 0xB1B54A58)) ^ v146;
          v149 = (WORD1(v791) * (v148 - 19032) - (v148 >> 6)) ^ v147;
          v150 = (19032 * (v762[0] ^ __ROR4__(v149, 15))) ^ v148;
          v151 = (v762[0] * (HIWORD(v791) + __ROR4__(~v150, 3))) ^ v149;
          v152 = (v151 - v135 - 19032) ^ v150;
          v153 = (v745 * (ullAddend ^ v152)) ^ __ROR4__(v152, 10) ^ v151;
          v154 = __ROR4__(v153, 3) ^ (v762[0] * __ROR4__(v153 ^ 0x4A58, 26)) ^ v152;
          v155 = (19032 * (__ROR4__(v154, 15) - HIWORD(v791))) ^ v153;
          v156 = (v155 >> 15) ^ (19032 * ((8 * (v155 - v762[0])) | ((v155 - v762[0]) >> 29))) ^ (v155 >> 1) ^ (19032 * (HIWORD(v791) ^ v155)) ^ v154;
          v157 = (WORD1(v791) * (v156 - v762[0]) - (v156 >> 13)) ^ v155;
          v158 = __ROR4__(v157, 11) ^ (v762[0] * __ROR4__(-1313519016 - v157, 9)) ^ v156;
          v159 = (v158 - HIWORD(v791) + 1313519016) ^ v157;
          v160 = (19032 * (v745 ^ v159) - __ROR4__(v159, 7)) ^ v158;
          v161 = (WORD1(v791) * __ROR4__(HIWORD(v791) ^ v160, 28) - __ROR4__(v160, 16)) ^ v159;
          v162 = (__ROR4__(v161, 4) + v762[0] * __ROR4__(-1313519016 - v161, 10)) ^ v160;
          v163 = __ROR4__(v162, 9) ^ (HIWORD(v791) * __ROR4__(v162 + 1313519016, 4)) ^ v161;
          v164 = (19032 * __ROR4__(v163 ^ v135, 24) - __ROR4__(v163, 30)) ^ v162;
          v165 = (WORD1(v791) * __ROR4__(v135 - v164, 11) - __ROR4__(v164, 12)) ^ v163;
          v166 = (v165 >> 8) ^ (v762[0] * (v165 ^ WORD1(v791))) ^ v164;
          v167 = v166 ^ v139 ^ v165;
          v123 = v136 ^ v166;
          v168 = Src;
          v121 = v137 ^ v167;
          Src = (char *)Src + 8;
          *(v168 - 4) = v123;
          *v168 = v121;
          *(v168 - 5) = BYTE1(v123);
          v137 = v142;
          *(v168 - 1) = (unsigned __int64)v121 >> 8;
          v140 = v749;
          *(v168 - 6) = (unsigned __int16)(v123 >> 8) >> 8;
          *(v168 - 2) = (unsigned __int16)((unsigned __int64)v121 >> 8) >> 8;
          *(v168 - 7) = __ROR4__((((v123 >> 8) | (v123 << 24)) >> 8) | (((v123 >> 8) | (v123 << 24)) << 24), 8);
          v135 = HIDWORD(v791);
          *(v168 - 3) = __ROR4__(
                          ((((unsigned __int64)v121 >> 8) | (v121 << 24)) >> 8) | ((((unsigned __int64)v121 >> 8) | (v121 << 24)) << 24),
                          8);
          v136 = v141;
          --v138;
        }
        while ( v138 );
        v4 = v759;
        v7 = v752;
        v100 = (UINT *)v753;
        v27 = (DirectUI *)v790;
      }
      *(_QWORD *)(pcchLength + v751) = LOBYTE(puResult[1]);
      v169 = GetProcessHeap();
      v170 = HeapAlloc(v169, 8u, 0x30uLL);
      Src = v170;
      v171 = 0LL;
      if ( v170 )
      {
        v171 = v170;
      }
      v753 = v171;
      v749 = 0LL;
      v172 = v170 == 0LL ? 0xC0000017 : 0;
      if ( v170 )
      {
        v173 = v753;
        *(_DWORD *)v753 = dwBytes;
        v174 = GetProcessHeap();
        v175 = HeapAlloc(v174, 8u, (unsigned int)dwBytes);
        if ( v175
          && (v173[1] = v175,
              memcpy_0(v175, (const void *)pcchLength, (unsigned int)dwBytes),
              LODWORD(v745) = v740[0],
              *((_DWORD *)v173 + 4) = 160,
              v176 = GetProcessHeap(),
              (v177 = HeapAlloc(v176, 8u, 0xA0uLL)) != 0LL) )
        {
          v173[3] = v177;
          v193 = (_OWORD *)v173[3];
          v740[0] = v745;
          *v193 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
          v193[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
          v193[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
          v193[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
          v193[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
          v193[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
          v193[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
          v193[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
          v193[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
          v193[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
          *((_DWORD *)v173 + 8) = 8;
          v194 = GetProcessHeap();
          v195 = HeapAlloc(v194, 8u, 8uLL);
          if ( v195 )
          {
            v173[5] = v195;
            v196 = v753;
            v172 = 0;
            **((_QWORD **)v753 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v183 = (size_t)v196;
            goto LABEL_205;
          }
          v172 = -1073741801;
          v740[0] = v745;
        }
        else
        {
          v172 = -1073741801;
        }
      }
      v178 = v753;
      if ( v753 )
      {
        v749 = (unsigned __int8 *)*((_QWORD *)v753 + 1);
        if ( v749 )
        {
          v179 = GetProcessHeap();
          HeapFree(v179, 0, v749);
          v178 = v753;
          *((_QWORD *)v753 + 1) = 0LL;
        }
        v749 = (unsigned __int8 *)v178[3];
        if ( v749 )
        {
          v180 = GetProcessHeap();
          HeapFree(v180, 0, v749);
          v178 = v753;
          *((_QWORD *)v753 + 3) = 0LL;
        }
        v749 = (unsigned __int8 *)v178[5];
        if ( v749 )
        {
          v181 = GetProcessHeap();
          HeapFree(v181, 0, v749);
          *((_QWORD *)v753 + 5) = 0LL;
        }
        v182 = GetProcessHeap();
        HeapFree(v182, 0, v753);
      }
      if ( v172 < 0 )
      {
        goto LABEL_206;
      }
      v183 = ullAugend;
LABEL_205:
      v100 = (UINT *)v183;
      ullAugend = 0LL;
LABEL_206:
      v790 = (unsigned __int64)v27;
      v752 = v7;
      v759 = v4;
      v753 = v100;
      v184 = GetProcessHeap();
      HeapFree(v184, 0, (LPVOID)pcchLength);
      v185 = ullAugend;
      if ( ullAugend )
      {
        v749 = *(unsigned __int8 **)(ullAugend + 8);
        if ( v749 )
        {
          v186 = GetProcessHeap();
          HeapFree(v186, 0, v749);
          v185 = ullAugend;
          *(_QWORD *)(ullAugend + 8) = 0LL;
        }
        v749 = *(unsigned __int8 **)(v185 + 24);
        if ( v749 )
        {
          v187 = GetProcessHeap();
          HeapFree(v187, 0, v749);
          v185 = ullAugend;
          *(_QWORD *)(ullAugend + 24) = 0LL;
        }
        v749 = *(unsigned __int8 **)(v185 + 40);
        if ( v749 )
        {
          v188 = GetProcessHeap();
          HeapFree(v188, 0, v749);
          *(_QWORD *)(ullAugend + 40) = 0LL;
        }
        v189 = GetProcessHeap();
        HeapFree(v189, 0, (LPVOID)ullAugend);
        v753 = v100;
        v759 = v4;
        v752 = v7;
        v790 = (unsigned __int64)v27;
      }
      v3 = v172 | 0x10000000;
      pcchLength = (size_t)v27;
      v737 = v3;
      if ( v3 < 0 )
      {
        goto LABEL_269;
      }
      v190 = *v100;
      v774 = 0;
      uAugend = 4;
      v192 = RtlUIntAdd(4u, v190, &uAugend);
      if ( v192 >= 0 )
      {
        v192 = RtlUIntAdd(uAugend, v191, &uAugend);
        if ( v192 >= 0 )
        {
          v192 = RtlUIntAdd(uAugend, v100[4], &uAugend);
          if ( v192 >= 0 )
          {
            v192 = RtlUIntAdd(uAugend, 4u, &uAugend);
            if ( v192 >= 0 )
            {
              v192 = RtlUIntAdd(uAugend, v100[8], &uAugend);
              if ( v192 >= 0 )
              {
                v774 = uAugend;
                v197 = uAugend;
                v198 = GetProcessHeap();
                v199 = HeapAlloc(v198, 8u, v197);
                v200 = v199;
                if ( !v199 )
                {
                  v3 = -805306345;
LABEL_311:
                  v737 = v3;
LABEL_312:
                  v27 = (DirectUI *)v790;
                  goto LABEL_269;
                }
                *v199 = *v100;
                v791 = (ULONGLONG)v199;
                v192 = RtlULongLongAdd((ULONGLONG)v199, 4uLL, &v791);
                v202 = v201;
                if ( v192 < 0 )
                {
                  goto LABEL_233;
                }
                memcpy_0((void *)v791, *((const void **)v100 + 1), *v100);
                v192 = RtlULongLongAdd(v791, *v100, &v791);
                v202 = v200;
                if ( v192 < 0 )
                {
                  goto LABEL_233;
                }
                v203 = v791;
                *(_DWORD *)v791 = v100[4];
                v192 = RtlULongLongAdd(v203, 4uLL, &v791);
                v202 = v200;
                if ( v192 < 0 )
                {
                  goto LABEL_233;
                }
                memcpy_0((void *)v791, *((const void **)v100 + 3), v100[4]);
                v192 = RtlULongLongAdd(v791, v100[4], &v791);
                v202 = v200;
                if ( v192 < 0
                  || (v204 = v791,
                      *(_DWORD *)v791 = v100[8],
                      v192 = RtlULongLongAdd(v204, 4uLL, &v791),
                      v202 = v200,
                      v192 < 0)
                  || (memcpy_0((void *)v791, *((const void **)v100 + 5), v100[8]),
                      v192 = RtlULongLongAdd(v791, v100[8], &v791),
                      v202 = v200,
                      v192 < 0) )
                {
LABEL_233:
                  if ( v202 )
                  {
                    v205 = GetProcessHeap();
                    HeapFree(v205, 0, v200);
                  }
                  v27 = (DirectUI *)v790;
                }
                else
                {
                  v744 = v200;
                  v27 = (DirectUI *)v790;
                  puResult[0] = v774;
                }
              }
            }
          }
        }
      }
      v3 = v192 | 0x10000000;
      v737 = v3;
      if ( v3 < 0 )
      {
        goto LABEL_269;
      }
      v772 = 8;
      v206 = RtlUIntAdd(8u, v740[0], &v772);
      v3 = v206 | 0x10000000;
      v737 = v206 | 0x10000000;
      if ( v206 < 0 )
      {
        goto LABEL_269;
      }
      v209 = (v772 + 7) & 0xFFFFFFF8;
      if ( v209 < v772 )
      {
        v3 = -1073741675;
LABEL_268:
        v737 = v3;
        goto LABEL_269;
      }
      v775 = (v772 + 7) & 0xFFFFFFF8;
      v744 = v207;
      v27 = v208;
      v737 = RtlUIntAdd(v209, 8u, &v775);
      v3 = v737;
      if ( v737 < 0 )
      {
        goto LABEL_269;
      }
      v744 = v210;
      if ( !*(_QWORD *)&v754[2] || (v744 = v210, v754[0] <= 1) )
      {
LABEL_244:
        v3 = -1073741811;
        goto LABEL_268;
      }
      v211 = *(_DWORD **)&v754[2];
      v212 = 0;
      ullAugend = *(_QWORD *)&v754[2];
      v753 = v100;
      v759 = v4;
      v752 = v7;
      v790 = (unsigned __int64)v27;
      while ( !v212 )
      {
        LODWORD(ullAddend) = *v211;
        v737 = RtlULongLongAdd((ULONGLONG)v211, 4uLL, &ullAugend);
        v3 = v737;
        if ( v737 < 0 )
        {
          goto LABEL_269;
        }
        v737 = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
        v3 = v737;
        if ( v737 < 0 )
        {
          goto LABEL_269;
        }
        v211 = (_DWORD *)ullAugend;
        v212 = v213 + 1;
      }
      v762[0] = *v211;
      v737 = RtlULongLongAdd((ULONGLONG)v211, 4uLL, &ullAugend);
      v3 = v737;
      if ( v737 < 0 )
      {
        goto LABEL_269;
      }
      v744 = v214;
      if ( !*(_QWORD *)&v754[2] )
      {
        goto LABEL_244;
      }
      v744 = v214;
      if ( v754[0] <= 2 )
      {
        goto LABEL_244;
      }
      v215 = *(_DWORD **)&v754[2];
      v216 = 0;
      ullAugend = *(_QWORD *)&v754[2];
      while ( v216 < 2 )
      {
        LODWORD(ullAddend) = *v215;
        v737 = RtlULongLongAdd((ULONGLONG)v215, 4uLL, &ullAugend);
        v3 = v737;
        if ( v737 < 0 )
        {
          goto LABEL_269;
        }
        v737 = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
        v3 = v737;
        if ( v737 < 0 )
        {
          goto LABEL_269;
        }
        v215 = (_DWORD *)ullAugend;
        v216 = v217 + 1;
      }
      v737 = RtlULongLongAdd((ULONGLONG)v215, 4uLL, &ullAugend);
      v3 = v737;
      if ( v737 < 0 )
      {
LABEL_269:
        if ( !v27 )
        {
          goto LABEL_271;
        }
        goto LABEL_270;
      }
      v744 = v218;
      uAugend = 4;
      v737 = RtlUIntAdd(4u, v775, &uAugend);
      v3 = v737;
      if ( v737 < 0 )
      {
        goto LABEL_265;
      }
      v737 = RtlUIntAdd(uAugend, v219, &uAugend);
      v3 = v737;
      if ( v737 < 0
        || (v737 = RtlUIntAdd(uAugend, v762[0], &uAugend), v3 = v737, v737 < 0)
        || (v737 = RtlUIntAdd(uAugend, 4u, &uAugend), v3 = v737, v737 < 0)
        || (v737 = RtlUIntAdd(uAugend, v222, &uAugend), v3 = v737, v737 < 0) )
      {
LABEL_265:
        if ( v3 < 0 )
        {
          goto LABEL_269;
        }
      }
      else
      {
        v221 = uAugend;
      }
      v744 = v220;
      if ( v221 > 0x400000 )
      {
        v3 = -2147418113;
        goto LABEL_268;
      }
      uAddend[0] = v221;
      v245 = v221;
      v246 = GetProcessHeap();
      v247 = HeapAlloc(v246, 8u, v245);
      v248 = *(LPVOID *)&v766[1];
      if ( v247 )
      {
        v248 = v247;
      }
      *(_QWORD *)&v766[1] = v248;
      v3 = v247 != 0LL ? 0x10000000 : -805306345;
      v737 = v3;
      if ( !v247 )
      {
        goto LABEL_312;
      }
      phModule = 0LL;
      v787 = 0LL;
      v788 = 0LL;
      if ( !v744 || !v248 )
      {
        v3 = -2147024809;
        goto LABEL_311;
      }
      LODWORD(v788) = puResult[0];
      *(_QWORD *)((char *)&v788 + 4) = uAddend[0];
      *(_QWORD *)&v787 = v744;
      *((_QWORD *)&v787 + 1) = v248;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
      {
        v251 = ProcAddress(134LL, &v787);
        v3 = v251 | 0x10000000;
        v737 = v251 | 0x10000000;
        if ( v251 >= 0 )
        {
          v252 = DWORD1(v788);
          goto LABEL_318;
        }
      }
      else
      {
        LastError = GetLastError();
        v737 = LastError;
        v3 = LastError;
        if ( LastError > 0 )
        {
          v3 = (unsigned __int16)LastError | 0x80070000;
          v737 = v3;
        }
        if ( v3 >= 0 )
        {
          v3 = -2147467259;
          v737 = -2147467259;
        }
      }
      if ( v3 == -805306333 )
      {
        v3 = -2147024774;
        goto LABEL_311;
      }
      if ( v3 < 0 )
      {
        goto LABEL_312;
      }
      v252 = uAddend[0];
LABEL_318:
      v745 = *(_QWORD *)&v766[1];
      ullAugend = 0LL;
      v740[0] = 0;
      if ( v252 < 4 )
      {
LABEL_319:
        v3 = -805306306;
        goto LABEL_311;
      }
      v253 = (unsigned int)**(_DWORD **)&v766[1];
      LODWORD(ullAddend) = **(_DWORD **)&v766[1];
      v254 = RtlULongLongAdd(*(ULONGLONG *)&v766[1], 4uLL, &v745);
      v255 = 0LL;
      if ( v254 < 0 )
      {
        goto LABEL_376;
      }
      v254 = RtlUIntAdd(0, 4u, v740);
      v255 = 0LL;
      if ( v254 < 0 )
      {
        goto LABEL_376;
      }
      if ( v256 - v740[0] < (unsigned int)v253 )
      {
        goto LABEL_319;
      }
      *(_QWORD *)uAddend = v745;
      pcchLength = v253;
      v254 = RtlULongLongAdd(v745, (unsigned int)v253, &v745);
      v255 = 0LL;
      if ( v254 < 0 )
      {
        goto LABEL_376;
      }
      v254 = RtlUIntAdd(v740[0], v253, v740);
      v255 = 0LL;
      if ( v254 < 0 )
      {
        goto LABEL_376;
      }
      if ( v257 - v740[0] < 4 )
      {
        goto LABEL_319;
      }
      v762[0] = *(_DWORD *)v745;
      v254 = RtlULongLongAdd(v745, 4uLL, &v745);
      v255 = 0LL;
      if ( v254 < 0 )
      {
        goto LABEL_376;
      }
      v254 = RtlUIntAdd(v740[0], 4u, v740);
      v255 = 0LL;
      if ( v254 < 0 )
      {
        goto LABEL_376;
      }
      if ( v258 - v740[0] < (unsigned int)v259 )
      {
        goto LABEL_319;
      }
      Src = (void *)v745;
      dwBytes = v259;
      v254 = RtlULongLongAdd(v745, (unsigned int)v259, &v745);
      v255 = 0LL;
      if ( v254 < 0 )
      {
        goto LABEL_376;
      }
      v254 = RtlUIntAdd(v740[0], v260, v740);
      v255 = 0LL;
      if ( v254 < 0 )
      {
        goto LABEL_376;
      }
      if ( v261 - v740[0] < 4 )
      {
        goto LABEL_319;
      }
      v766[0] = *(_DWORD *)v745;
      v254 = RtlULongLongAdd(v745, 4uLL, &v745);
      v255 = 0LL;
      if ( v254 < 0 )
      {
        goto LABEL_376;
      }
      v254 = RtlUIntAdd(v740[0], 4u, v740);
      v255 = 0LL;
      if ( v254 < 0 )
      {
        goto LABEL_376;
      }
      if ( v262 - v740[0] < v263 )
      {
        goto LABEL_319;
      }
      v254 = RtlUIntAdd(v740[0], v263, v740);
      v255 = 0LL;
      if ( v254 < 0 )
      {
LABEL_376:
        v273 = (DirectUI *)v790;
        goto LABEL_377;
      }
      if ( v264 != v740[0] || (unsigned int)(v265 + v266 + v253) + 12LL != v264 )
      {
        goto LABEL_319;
      }
      v267 = GetProcessHeap();
      v268 = HeapAlloc(v267, 8u, 0x30uLL);
      v269 = 0LL;
      if ( v268 )
      {
        v269 = (ULONGLONG)v268;
      }
      v791 = v269;
      v749 = 0LL;
      v254 = v268 == 0LL ? 0xC0000017 : 0;
      if ( !v268 )
      {
        goto LABEL_344;
      }
      v270 = *(const void **)uAddend;
      if ( *(_QWORD *)uAddend )
      {
        *(_DWORD *)v269 = ullAddend;
        v271 = GetProcessHeap();
        v272 = HeapAlloc(v271, 8u, pcchLength);
        if ( !v272 )
        {
          v254 = STATUS_NO_MEMORY;
LABEL_344:
          v273 = (DirectUI *)v790;
LABEL_345:
          v274 = v791;
          if ( v791 )
          {
            v749 = *(unsigned __int8 **)(v791 + 8);
            if ( v749 )
            {
              v275 = GetProcessHeap();
              HeapFree(v275, 0, v749);
              v274 = v791;
              *(_QWORD *)(v791 + 8) = 0LL;
            }
            v749 = *(unsigned __int8 **)(v274 + 24);
            if ( v749 )
            {
              v276 = GetProcessHeap();
              HeapFree(v276, 0, v749);
              v274 = v791;
              *(_QWORD *)(v791 + 24) = 0LL;
            }
            v749 = *(unsigned __int8 **)(v274 + 40);
            if ( v749 )
            {
              v277 = GetProcessHeap();
              HeapFree(v277, 0, v749);
              *(_QWORD *)(v791 + 40) = 0LL;
            }
            v278 = GetProcessHeap();
            HeapFree(v278, 0, (LPVOID)v791);
          }
          v255 = (_QWORD *)ullAugend;
          goto LABEL_354;
        }
        *(_QWORD *)(v791 + 8) = v272;
        v254 = 0;
        memcpy_0(v272, v270, pcchLength);
        v273 = (DirectUI *)v790;
        v269 = v791;
        v753 = v100;
        v759 = v4;
        v752 = v7;
      }
      else
      {
        v273 = (DirectUI *)v790;
        *(_DWORD *)v269 = 0;
        *(_QWORD *)(v269 + 8) = 0LL;
      }
      if ( Src )
      {
        *(_DWORD *)(v269 + 16) = v762[0];
        v280 = GetProcessHeap();
        v281 = HeapAlloc(v280, 8u, dwBytes);
        if ( !v281 )
        {
LABEL_364:
          v254 = STATUS_NO_MEMORY;
          goto LABEL_345;
        }
        *(_QWORD *)(v791 + 24) = v281;
        v254 = 0;
        memcpy_0(v281, Src, dwBytes);
        v269 = v791;
        v753 = v100;
        v759 = v4;
        v752 = v7;
        v790 = (unsigned __int64)v273;
      }
      else
      {
        *(_DWORD *)(v269 + 16) = 0;
        *(_QWORD *)(v269 + 24) = 0LL;
      }
      if ( v745 )
      {
        v282 = (unsigned __int8 *)v766[0];
        *(_DWORD *)(v269 + 32) = v766[0];
        v283 = (unsigned int)v282;
        v749 = v282;
        v284 = GetProcessHeap();
        v285 = HeapAlloc(v284, 8u, v283);
        if ( !v285 )
        {
          goto LABEL_364;
        }
        *(_QWORD *)(v791 + 40) = v285;
        v254 = 0;
        memcpy_0(v285, (const void *)v745, (size_t)v749);
        v269 = v791;
        v753 = v100;
        v759 = v4;
        v752 = v7;
        v790 = (unsigned __int64)v273;
      }
      else
      {
        *(_DWORD *)(v269 + 32) = 0;
        *(_QWORD *)(v269 + 40) = 0LL;
      }
      v255 = (_QWORD *)v269;
      ullAugend = v269;
LABEL_354:
      v279 = 0LL;
      if ( v254 < 0 )
      {
        v746 = 0LL;
        if ( !v255 )
        {
          goto LABEL_378;
        }
        v749 = (unsigned __int8 *)v255[1];
        if ( v749 )
        {
          v286 = GetProcessHeap();
          HeapFree(v286, 0, v749);
          v255 = (_QWORD *)ullAugend;
          *(_QWORD *)(ullAugend + 8) = 0LL;
        }
        v749 = (unsigned __int8 *)v255[3];
        if ( v749 )
        {
          v287 = GetProcessHeap();
          HeapFree(v287, 0, v749);
          v255 = (_QWORD *)ullAugend;
          *(_QWORD *)(ullAugend + 24) = 0LL;
        }
        v749 = (unsigned __int8 *)v255[5];
        if ( v749 )
        {
          v288 = GetProcessHeap();
          HeapFree(v288, 0, v749);
          *(_QWORD *)(ullAugend + 40) = 0LL;
        }
        v289 = GetProcessHeap();
        HeapFree(v289, 0, (LPVOID)ullAugend);
        v255 = 0LL;
      }
      v746 = v255;
LABEL_377:
      v279 = (unsigned int *)v255;
LABEL_378:
      v3 = v254 | 0x10000000;
      v737 = v3;
      if ( v3 < 0 )
      {
        goto LABEL_312;
      }
      if ( !v279 || (v791 = *((_QWORD *)v279 + 1)) == 0 || !*v279 )
      {
        v3 = -805306355;
        goto LABEL_311;
      }
      *(_QWORD *)v762 = *v279 - 8LL;
      v290 = v762[0];
      Src = DirectUI::HAlloc(*(DirectUI **)v762);
      v292 = (DirectUI *)Src;
      if ( !Src )
      {
        v27 = (DirectUI *)v790;
        goto LABEL_452;
      }
      v293 = (unsigned __int8 *)v791;
      LOBYTE(v291) = 0;
      LOBYTE(puResult[1]) = 0;
      v789 = 0x7F1137FAB69605ELL;
      v294 = (SIZE_T)Src;
      ullAugend = v791;
      pcchLength = (size_t)Src;
      v295 = v290 & 7;
      if ( (v290 & 7) != 0 )
      {
        v296 = 0;
        uAugend = 0;
        uAddend[0] = 0;
        if ( !v295 )
        {
          v304 = 154101157;
          uAugend = 0;
          v309 = 0;
          puResult[0] = 0;
LABEL_402:
          v304 = v304 >> (8 * (4 - v295)) << (8 * (4 - v295));
          goto LABEL_404;
        }
        v297 = v746;
        v298 = 56;
        for ( puResult[0] = 56; ; v298 = puResult[0] )
        {
          v299 = *v293++;
          if ( uAddend[0] >= 4 )
          {
            v301 = v299 << v298;
            v300 = uAugend;
            v296 |= v301;
          }
          else
          {
            v300 = (v299 << (v298 - 32)) | uAugend;
            uAugend = v300;
          }
          puResult[0] -= 8;
          if ( (int)++uAddend[0] >= v295 )
          {
            break;
          }
        }
        ullAugend = (size_t)v293;
        v302 = (size_t)v293;
        puResult[0] = v296;
        v303 = v296;
        v304 = v300 ^ 0x92F65A5;
        v291 = (void *)(v300 ^ 0x92F65A5);
        v305 = puResult[0] ^ 0x699A899C;
        v306 = puResult[0] ^ 0x699A899C;
        uAddend[0] = 0;
        v307 = pcchLength;
        do
        {
          uAugend = v300;
          dwBytes = v307 + 1;
          if ( (int)uAddend[0] >= 4 )
          {
            v306 = (v306 << 8) | HIBYTE(v306);
            v308 = v306;
          }
          else
          {
            v291 = (void *)(((_DWORD)v291 << 8) | ((unsigned int)v291 >> 24));
            v308 = (char)v291;
          }
          *(_BYTE *)pcchLength = v308;
          v307 = dwBytes;
          ++uAddend[0];
          v300 = uAugend;
          pcchLength = dwBytes;
        }
        while ( (int)uAddend[0] < v295 );
        LOBYTE(v291) = puResult[1];
        v292 = (DirectUI *)Src;
        puResult[0] = v303;
        ullAugend = v302;
        v746 = v297;
        v294 = dwBytes;
        LODWORD(ullAddend) = v305;
        v790 = (unsigned __int64)v273;
        v753 = v100;
        v752 = v7;
        v759 = v4;
        if ( (unsigned int)v295 > 4 )
        {
          v309 = v305 >> (8 * (8 - v295)) << (8 * (8 - v295));
          goto LABEL_404;
        }
        v309 = 0;
        if ( (unsigned int)v295 < 4 )
        {
          goto LABEL_402;
        }
      }
      else
      {
        puResult[0] = -1;
        v309 = 0;
        uAugend = 0;
        v304 = 0;
      }
LABEL_404:
      v749 = (unsigned __int8 *)(*(_QWORD *)v762 >> 3);
      if ( *(_QWORD *)v762 >> 3 )
      {
        v310 = HIDWORD(v789);
        v311 = (_BYTE *)(v294 + 7);
        v312 = uAugend;
        v313 = (unsigned __int8 *)(ullAugend + 2);
        LODWORD(v291) = puResult[0];
        v314 = (char *)v749;
        v315 = WORD2(v789);
        LODWORD(ullAddend) = WORD2(v789);
        v751 = 24670;
        do
        {
          v316 = v313[1] | ((*v313 | ((*(v313 - 1) | (*(v313 - 2) << 8)) << 8)) << 8);
          v317 = v316 ^ v304;
          v318 = v313[4] | ((v313[3] | (v313[2] << 8)) << 8);
          v319 = v313[5];
          v749 = v313 + 8;
          v320 = v319 | (v318 << 8);
          v321 = v317 ^ v320 ^ v309 ^ v310 ^ 0xAB69605E;
          v322 = (__ROR4__(v321, 22) + v315 * __ROR4__(v321 + 1419157410, 27)) ^ v317;
          v323 = (WORD1(v789) * __ROR4__(v322 + v310, 9) - __ROR4__(v322, 30)) ^ v321;
          v324 = (v751 * (v323 - v315) - (v323 >> 13)) ^ v322;
          v325 = (HIWORD(v789) * __ROR4__(WORD1(v789) ^ v324, 26) - __ROR4__(v324, 30)) ^ v323;
          v326 = (v310 - (v325 ^ 0xAB69605E)) ^ v324;
          v327 = (WORD1(v789) * (v315 ^ v326)) ^ __ROR4__(v326, 6) ^ v325;
          v328 = (__ROR4__(v327, 30) + v751 * __ROR4__(v327 + v310, 15)) ^ v326;
          v329 = (HIWORD(v789) * __ROR4__(v328 + 1419157410, 14) - __ROR4__(v328, 24)) ^ v327;
          v330 = __ROR4__(v329, 10) ^ (v315 * __ROR4__(v329 ^ 0xAB69605E, 12)) ^ v328;
          v331 = (v330 >> 10) ^ (WORD1(v789) * (v330 ^ HIWORD(v789))) ^ v329;
          v332 = (HIWORD(v789) * (v751 + __ROR4__(~v331, 5))) ^ v330;
          v333 = v331 ^ (v332 - HIWORD(v789)) ^ 0xAB69605E;
          v334 = ((v333 >> 2) + v315 * __ROR4__(v333 ^ HIWORD(v789), 30)) ^ v332;
          v335 = (__ROR4__(v334, 25) + WORD1(v789) * __ROR4__(v334 - v310, 6)) ^ v333;
          v336 = (v751 * (v315 ^ v335) + __ROR4__(v335, 9)) ^ v334;
          v337 = (__ROR4__(v336, 25) + HIWORD(v789) * __ROR4__(v336 ^ WORD1(v789), 27)) ^ v335;
          v338 = v310 ^ v336 ^ v337 ^ 0xAB69605E;
          v339 = (v315 * (__ROR4__(v338, 3) - WORD1(v789))) ^ v337;
          v340 = (v751 * __ROR4__(v339 - v310, 1) - __ROR4__(v339, 6)) ^ v338;
          v341 = (__ROR4__(v340, 18) + HIWORD(v789) * __ROR4__(v340 - 1419157410, 29)) ^ v339;
          v342 = (v315 * __ROR4__(v341 - 1419157410, 17) - __ROR4__(v341, 14)) ^ v340;
          v343 = (v342 >> 3) ^ (WORD1(v789) * (v751 ^ v342)) ^ v341;
          v344 = __ROR4__(v343, 30);
          v345 = __ROR4__(v310 ^ v343, 28);
          v309 = (unsigned int)v291 ^ v343;
          v291 = (void *)v320;
          v304 = v312 ^ v342 ^ v344 ^ (v751 * v345);
          *(v311 - 4) = v304;
          *v311 = v309;
          v311 += 8;
          v312 = v316;
          *(v311 - 13) = (unsigned __int64)v304 >> 8;
          *(v311 - 9) = BYTE1(v309);
          v313 = v749;
          *(v311 - 14) = (unsigned __int16)((unsigned __int64)v304 >> 8) >> 8;
          *(v311 - 10) = (unsigned __int16)(v309 >> 8) >> 8;
          *(v311 - 15) = __ROR4__(
                           ((((unsigned __int64)v304 >> 8) | (v304 << 24)) >> 8) | ((((unsigned __int64)v304 >> 8) | (v304 << 24)) << 24),
                           8);
          v315 = ullAddend;
          *(v311 - 11) = __ROR4__((((v309 >> 8) | (v309 << 24)) >> 8) | (((v309 >> 8) | (v309 << 24)) << 24), 8);
          --v314;
        }
        while ( v314 );
        LOBYTE(v291) = puResult[1];
        v4 = v759;
        v7 = v752;
        v100 = (UINT *)v753;
        v292 = (DirectUI *)Src;
      }
      for ( i = 0LL; i < *(_QWORD *)v762; ++i )
      {
        LOBYTE(v291) = *((_BYTE *)v292 + i) ^ (unsigned __int8)v291;
      }
      v27 = (DirectUI *)v790;
      v752 = v744;
      v753 = (LPVOID)v790;
      if ( (unsigned __int8)v291 != *(_QWORD *)(*(_QWORD *)v762 + v791) )
      {
        DirectUI::HFree(v292, v291);
LABEL_452:
        v789 = 0LL;
        v3 = -805306367;
        v737 = -805306367;
        goto LABEL_269;
      }
      v791 = (ULONGLONG)v292;
      uAugend = 0;
      if ( v762[0] < 4 )
      {
        v347 = STATUS_DATA_ERROR;
        v744 = v752;
        v789 = (ULONGLONG)v292;
LABEL_450:
        v3 = v347 | 0x10000000;
        goto LABEL_268;
      }
      LODWORD(ullAddend) = *(_DWORD *)v292;
      v347 = RtlULongLongAdd((ULONGLONG)v292, 4uLL, &v791);
      v744 = v752;
      v789 = v348;
      v746 = v349;
      if ( v347 < 0 )
      {
        goto LABEL_450;
      }
      v347 = RtlUIntAdd(0, 4u, &uAugend);
      v789 = v350;
      v744 = v752;
      v746 = v351;
      if ( v347 < 0 )
      {
        goto LABEL_450;
      }
      if ( v762[0] - uAugend >= 4 )
      {
        v740[0] = *(_DWORD *)v791;
        v347 = RtlULongLongAdd(v791, 4uLL, &v791);
        v789 = v352;
        v744 = v752;
        v746 = v353;
        if ( v347 < 0 )
        {
          goto LABEL_450;
        }
        v347 = RtlUIntAdd(uAugend, 4u, &uAugend);
        v789 = v350;
        v744 = v752;
        v746 = v351;
        if ( v347 < 0 )
        {
          goto LABEL_450;
        }
        if ( v762[0] - uAugend >= v740[0] )
        {
          v347 = RtlUIntAdd(uAugend, v740[0], &uAugend);
          v789 = v350;
          v744 = v752;
          v746 = v351;
          if ( v347 < 0 )
          {
            goto LABEL_450;
          }
          if ( v350 + v762[0] >= v791 + v740[0] && v762[0] + v350 - v791 - v740[0] < 8 )
          {
            v347 = 0;
            v790 = (unsigned __int64)v753;
            v354 = (const void *)v791;
            pcchLength = 0LL;
            dwBytes = 0LL;
            Src = 0LL;
            *(_QWORD *)v762 = 0LL;
            uAddend[0] = 0;
            v789 = v350;
            v746 = v351;
            v744 = v752;
            if ( v791 )
            {
              v749 = (unsigned __int8 *)v791;
              v347 = RtlULongLongAdd(v791, v740[0], &dwBytes);
              v789 = v355;
              v746 = v356;
              v790 = (unsigned __int64)v753;
              v744 = v752;
              if ( v347 < 0 )
              {
LABEL_449:
                v27 = (DirectUI *)v790;
                goto LABEL_450;
              }
              v789 = v355;
              v27 = (DirectUI *)v753;
              v357 = (DirectUI *)v749;
              v746 = v356;
              v358 = dwBytes;
              v790 = (unsigned __int64)v753;
              v744 = v752;
              while ( (unsigned __int64)v357 < v358 )
              {
                v347 = RtlULongLongAdd((ULONGLONG)v357, 4uLL, (ULONGLONG *)&Src);
                if ( v347 < 0 )
                {
                  goto LABEL_445;
                }
                if ( (unsigned __int64)Src > v360 )
                {
                  goto LABEL_434;
                }
                v362 = *v359;
                LODWORD(v745) = v361;
                v347 = RtlUIntAdd(4u, v362, (UINT *)&v745);
                if ( v347 < 0 )
                {
                  goto LABEL_450;
                }
                v347 = RtlULongLongAdd(v363, (unsigned int)v745, (ULONGLONG *)v762);
                if ( v347 < 0 )
                {
                  goto LABEL_445;
                }
                v357 = *(DirectUI **)v762;
                if ( *(_QWORD *)v762 > v358 )
                {
                  goto LABEL_434;
                }
                ++uAddend[0];
              }
              if ( v357 != (DirectUI *)v358 )
              {
LABEL_434:
                v347 = STATUS_INVALID_PARAMETER;
                goto LABEL_450;
              }
              v354 = (const void *)v791;
            }
            v364 = v740[0];
            if ( v740[0] )
            {
              v365 = GetProcessHeap();
              pcchLength = (size_t)HeapAlloc(v365, 8u, v740[0]);
              v366 = (void *)pcchLength;
              if ( !pcchLength )
              {
                v347 = STATUS_NO_MEMORY;
                goto LABEL_445;
              }
              v364 = v740[0];
              v347 = 0;
            }
            else
            {
              v366 = (void *)pcchLength;
            }
            if ( v354 )
            {
              memcpy_0(v366, v354, v364);
            }
            lpMem[1] = (LPVOID)pcchLength;
            lpMem[0] = (LPVOID)__PAIR64__(v740[0], uAddend[0]);
LABEL_445:
            if ( v347 >= 0 )
            {
              v27 = (DirectUI *)v790;
              if ( (_DWORD)ullAddend != LODWORD(lpMem[0]) )
              {
                v347 = STATUS_DATA_ERROR;
              }
              goto LABEL_450;
            }
            goto LABEL_449;
          }
          v27 = (DirectUI *)v753;
        }
      }
      v347 = STATUS_DATA_ERROR;
      v744 = v752;
      v746 = v351;
      v789 = v350;
      goto LABEL_450;
    }
  }
  v3 = -805306367;
  v737 = -805306367;
LABEL_270:
  v223 = GetProcessHeap();
  HeapFree(v223, 0, v27);
LABEL_271:
  if ( v100 )
  {
    v224 = (void *)*((_QWORD *)v100 + 1);
    if ( v224 )
    {
      v225 = GetProcessHeap();
      HeapFree(v225, 0, v224);
      *((_QWORD *)v100 + 1) = 0LL;
    }
    v226 = (void *)*((_QWORD *)v100 + 3);
    if ( v226 )
    {
      v227 = GetProcessHeap();
      HeapFree(v227, 0, v226);
      *((_QWORD *)v100 + 3) = 0LL;
    }
    v228 = (void *)*((_QWORD *)v100 + 5);
    if ( v228 )
    {
      v229 = GetProcessHeap();
      HeapFree(v229, 0, v228);
      *((_QWORD *)v100 + 5) = 0LL;
    }
    v230 = GetProcessHeap();
    HeapFree(v230, 0, v100);
  }
  v231 = v744;
  if ( v744 )
  {
    v232 = GetProcessHeap();
    HeapFree(v232, 0, v231);
  }
  v233 = *(void **)&v766[1];
  if ( *(_QWORD *)&v766[1] )
  {
    v234 = GetProcessHeap();
    HeapFree(v234, 0, v233);
  }
  v235 = v746;
  if ( v746 )
  {
    v236 = (void *)*((_QWORD *)v746 + 1);
    if ( v236 )
    {
      v237 = GetProcessHeap();
      HeapFree(v237, 0, v236);
      v235[1] = 0LL;
    }
    v238 = (void *)v235[3];
    if ( v238 )
    {
      v239 = GetProcessHeap();
      HeapFree(v239, 0, v238);
      v235[3] = 0LL;
    }
    v240 = (void *)v235[5];
    if ( v240 )
    {
      v241 = GetProcessHeap();
      HeapFree(v241, 0, v240);
      v235[5] = 0LL;
    }
    v242 = GetProcessHeap();
    HeapFree(v242, 0, v235);
  }
  v243 = (void *)v789;
  if ( v789 )
  {
    v244 = GetProcessHeap();
    HeapFree(v244, 0, v243);
  }
  if ( v3 >= 0 )
  {
    if ( !LODWORD(lpMem[0]) )
    {
      goto LABEL_295;
    }
    if ( !lpMem[1] )
    {
      goto LABEL_48;
    }
    pcchLength = (size_t)lpMem[1];
    v737 = RtlULongLongAdd((ULONGLONG)lpMem[1], 4uLL, &pcchLength);
    v3 = v737;
    if ( v737 >= 0 )
    {
      v369 = (int *)pcchLength;
      if ( !v367 )
      {
        v369 = 0LL;
      }
      if ( v367 != (_DWORD)v368 )
      {
        goto LABEL_29;
      }
      v3 = *v369;
      v737 = v3;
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
        goto LABEL_295;
      }
      if ( !lpMem[1] )
      {
        goto LABEL_48;
      }
      v370 = lpMem[1];
      v371 = 0;
      ullAugend = (size_t)lpMem[1];
      v372 = v368;
      while ( !v371 )
      {
        v737 = RtlULongLongAdd((ULONGLONG)v370, v372, &ullAugend);
        v3 = v737;
        if ( v737 < 0 )
        {
          goto LABEL_50;
        }
        v737 = RtlULongLongAdd(ullAugend, v373, &ullAugend);
        v3 = v737;
        if ( v737 < 0 )
        {
          goto LABEL_50;
        }
        v370 = (LPVOID)ullAugend;
        v371 = v374 + 1;
      }
      v737 = RtlULongLongAdd((ULONGLONG)v370, v372, &ullAugend);
      v3 = v737;
      if ( v737 >= 0 )
      {
        v377 = (LPVOID *)ullAugend;
        if ( !v375 )
        {
          v377 = 0LL;
        }
        if ( v375 != 8 )
        {
          goto LABEL_29;
        }
        v749 = (unsigned __int8 *)*v377;
        if ( lpMem[1] )
        {
          v378 = lpMem[1];
          v379 = 0;
          ullAugend = (size_t)lpMem[1];
          while ( v379 < 2 )
          {
            v737 = RtlULongLongAdd((ULONGLONG)v378, v376, &ullAugend);
            v3 = v737;
            if ( v737 < 0 )
            {
              goto LABEL_50;
            }
            v737 = RtlULongLongAdd(ullAugend, v380, &ullAugend);
            v3 = v737;
            if ( v737 < 0 )
            {
              goto LABEL_50;
            }
            v378 = (LPVOID)ullAugend;
            v379 = v381 + 1;
          }
          v737 = RtlULongLongAdd((ULONGLONG)v378, v376, &ullAugend);
          v3 = v737;
          if ( v737 < 0 )
          {
            goto LABEL_50;
          }
          v384 = (_DWORD *)ullAugend;
          if ( !v382 )
          {
            v384 = 0LL;
          }
          if ( v382 != (_DWORD)v383 )
          {
            goto LABEL_29;
          }
          LODWORD(ullAddend) = *v384;
          if ( lpMem[1] )
          {
            v385 = lpMem[1];
            ullAugend = (size_t)lpMem[1];
            v386 = v383;
            while ( 1 )
            {
              v387 = RtlULongLongAdd((ULONGLONG)v385, v386, &ullAugend);
              v737 = v387;
              v3 = v387;
              if ( v389 >= 3 )
              {
                break;
              }
              if ( v387 < 0 )
              {
                goto LABEL_50;
              }
              v737 = RtlULongLongAdd(ullAugend, v388, &ullAugend);
              v3 = v737;
              if ( v737 < 0 )
              {
                goto LABEL_50;
              }
              v385 = (LPVOID)ullAugend;
            }
            if ( v387 < 0 )
            {
              goto LABEL_50;
            }
            if ( !lpMem[1] )
            {
              goto LABEL_48;
            }
            v390 = (unsigned int *)lpMem[1];
            v391 = 0;
            ullAugend = (size_t)lpMem[1];
            while ( v391 < (unsigned int)v386 )
            {
              v392 = *v390;
              v737 = RtlULongLongAdd((ULONGLONG)v390, v386, &ullAugend);
              v3 = v737;
              if ( v737 < 0 )
              {
                goto LABEL_50;
              }
              v737 = RtlULongLongAdd(ullAugend, v392, &ullAugend);
              v3 = v737;
              if ( v737 < 0 )
              {
                goto LABEL_50;
              }
              v390 = (unsigned int *)ullAugend;
              v391 = v393 + 1;
            }
            v737 = RtlULongLongAdd((ULONGLONG)v390, v386, &ullAugend);
            v3 = v737;
            if ( v737 < 0 )
            {
              goto LABEL_50;
            }
            v395 = (UINT *)ullAugend;
            if ( !v394 )
            {
              v395 = 0LL;
            }
            if ( v394 != (_DWORD)v386 )
            {
              goto LABEL_29;
            }
            v762[0] = *v395;
            if ( lpMem[1] )
            {
              v396 = (unsigned int *)lpMem[1];
              v397 = 0;
              ullAugend = (size_t)lpMem[1];
              while ( v397 < 5 )
              {
                v398 = *v396;
                v737 = RtlULongLongAdd((ULONGLONG)v396, v386, &ullAugend);
                v3 = v737;
                if ( v737 < 0 )
                {
                  goto LABEL_50;
                }
                v737 = RtlULongLongAdd(ullAugend, v398, &ullAugend);
                v3 = v737;
                if ( v737 < 0 )
                {
                  goto LABEL_50;
                }
                v396 = (unsigned int *)ullAugend;
                v397 = v399 + 1;
              }
              v400 = RtlULongLongAdd((ULONGLONG)v396, v386, &ullAugend);
              v737 = v400;
              v3 = v400;
              if ( v400 < 0 )
              {
                goto LABEL_517;
              }
              v404 = (int *)ullAugend;
              if ( !v401 )
              {
                v404 = 0LL;
              }
              if ( v401 != (_DWORD)v386 )
              {
                goto LABEL_29;
              }
              if ( (unsigned __int8 *)Size != v749 )
              {
LABEL_295:
                v3 = -1073425151;
                goto LABEL_49;
              }
              v776 = *v404;
              v778 = ullAddend;
              if ( v762[0] > (unsigned int)v386 || (unsigned int)v402 > (unsigned int)v386 )
              {
                v3 = -2147024774;
                goto LABEL_49;
              }
              memcpy_0(v784, v403, v402);
              v400 = uAddend[0];
              if ( uAddend[0] )
              {
                v3 = uAddend[0];
LABEL_517:
                v737 = v400;
                goto LABEL_50;
              }
              goto LABEL_50;
            }
          }
        }
LABEL_48:
        v3 = -1073741811;
        goto LABEL_49;
      }
    }
  }
LABEL_50:
  *(_QWORD *)v754 = 0LL;
  v41 = *(void **)&v754[2];
  if ( *(_QWORD *)&v754[2] )
  {
    v42 = GetProcessHeap();
    HeapFree(v42, 0, v41);
    *(_QWORD *)&v754[2] = 0LL;
  }
  v43 = lpMem[1];
  lpMem[0] = 0LL;
  if ( lpMem[1] )
  {
    v44 = GetProcessHeap();
    HeapFree(v44, 0, v43);
    v43 = 0LL;
    lpMem[1] = 0LL;
  }
  if ( v7 )
  {
    v45 = GetProcessHeap();
    HeapFree(v45, 0, v7);
  }
  if ( v4 )
  {
    v46 = GetProcessHeap();
    HeapFree(v46, 0, v4);
  }
  if ( v3 < 0 )
  {
    v1 = 0;
    goto LABEL_899;
  }
  if ( v776 != (_DWORD)v43 )
  {
    *(_OWORD *)v761 = 0LL;
    v47 = v43;
    *(_OWORD *)v780 = 0LL;
    v48 = GetProcessHeap();
    v49 = HeapAlloc(v48, 8u, 0xA0uLL);
    if ( !v49 )
    {
      v49 = v43;
      goto LABEL_534;
    }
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
    v405 = GetProcessHeap();
    v406 = HeapAlloc(v405, 8u, 8uLL);
    v47 = v406;
    if ( !v406 )
    {
      v47 = v43;
      uAddend[0] = (unsigned int)v43;
      goto LABEL_534;
    }
    *v406 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    uAddend[0] = 8;
    v749 = (unsigned __int8 *)__rdtsc();
    uAugend = (unsigned int)v43;
    LODWORD(v745) = (_DWORD)v43;
    if ( RtlUIntAdd(4u, 4u, (UINT *)&v745) < 0 )
    {
      goto LABEL_534;
    }
    if ( RtlUIntAdd(0, v745, &uAugend) < 0 )
    {
      goto LABEL_534;
    }
    LODWORD(v745) = (_DWORD)v43;
    if ( RtlUIntAdd(v407, 0xA0u, (UINT *)&v745) < 0 )
    {
      goto LABEL_534;
    }
    v408 = RtlUIntAdd(uAugend, v745, &uAugend);
    if ( (v411 | v408) < 0 )
    {
      goto LABEL_534;
    }
    LODWORD(v745) = (_DWORD)v43;
    if ( RtlUIntAdd(v410, v409, (UINT *)&v745) < 0 )
    {
      goto LABEL_534;
    }
    v412 = RtlUIntAdd(uAugend, v745, &uAugend);
    if ( (v414 | v412) < 0 )
    {
      goto LABEL_534;
    }
    LODWORD(v745) = (_DWORD)v43;
    if ( RtlUIntAdd(v413, v413 + 4, (UINT *)&v745) < 0 )
    {
      goto LABEL_534;
    }
    v415 = RtlUIntAdd(uAugend, v745, &uAugend);
    if ( (v416 | v415) < 0 )
    {
      goto LABEL_534;
    }
    v761[1] = uAugend;
    v417 = uAugend;
    v418 = GetProcessHeap();
    v419 = HeapAlloc(v418, 8u, v417);
    if ( !v419 )
    {
      goto LABEL_534;
    }
    *(_QWORD *)&v761[2] = v419;
    LODWORD(v764) = 0;
    Src = 0LL;
    v761[0] = 0;
    v420 = uAddend[0];
    dwBytes = (SIZE_T)v419;
    v752 = v47;
    v759 = v49;
    if ( RtlULongLongAdd((ULONGLONG)v419, 4uLL, &v764) < 0
      || (unsigned __int64)(v421 + 2) > *(_QWORD *)&v761[2] + (unsigned __int64)v761[1] )
    {
      goto LABEL_534;
    }
    v424 = (_DWORD *)v764;
    *v421 = v422;
    *v424 = v422;
    v425 = ++v761[0];
    LODWORD(v756) = 0;
    pcchLength = 0LL;
    if ( *(_QWORD *)&v761[2] == v423 )
    {
      LODWORD(v745) = v423;
      if ( RtlUIntAdd(v422, 0xA0u, (UINT *)&v745) < 0 || RtlUIntAdd(v761[1], v745, &v761[1]) < 0 )
      {
        goto LABEL_534;
      }
    }
    else
    {
      v433 = *(UINT **)&v761[2];
      Size = *(_QWORD *)&v761[2];
      while ( (unsigned int)v423 < v425 )
      {
        v434 = *v433;
        LODWORD(v745) = 0;
        if ( RtlUIntAdd(4u, v434, (UINT *)&v745) < 0 || RtlULongLongAdd(v435, (unsigned int)v745, &Size) < 0 )
        {
          goto LABEL_534;
        }
        v433 = (UINT *)Size;
        LODWORD(v423) = v436 + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v433, 4uLL, &v756) < 0
        || (unsigned __int64)(v437 + 41) > *(_QWORD *)&v761[2] + (unsigned __int64)v761[1] )
      {
        goto LABEL_534;
      }
      *v437 = 160;
      memcpy_0((void *)v756, v49, 0xA0uLL);
      v432 = 0LL;
      v431 = 4;
    }
    v438 = v761[0] + 1;
    LODWORD(v756) = 0;
    ++v761[0];
    pcchLength = 0LL;
    if ( v47 )
    {
      if ( !v420 )
      {
        goto LABEL_534;
      }
    }
    else if ( v420 )
    {
      goto LABEL_534;
    }
    if ( *(_QWORD *)&v761[2] == v432 )
    {
      LODWORD(v745) = v432;
      if ( RtlUIntAdd(v431, v420, (UINT *)&v745) < 0 || RtlUIntAdd(v761[1], v745, &v761[1]) < 0 )
      {
        goto LABEL_534;
      }
    }
    else
    {
      v440 = *(UINT **)&v761[2];
      Size = *(_QWORD *)&v761[2];
      while ( (unsigned int)v432 < v438 )
      {
        v441 = *v440;
        LODWORD(v745) = 0;
        if ( RtlUIntAdd(4u, v441, (UINT *)&v745) < 0 || RtlULongLongAdd(v442, (unsigned int)v745, &Size) < 0 )
        {
          goto LABEL_534;
        }
        v440 = (UINT *)Size;
        LODWORD(v432) = v443 + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v440, 4uLL, &v756) < 0
        || (unsigned __int64)v444 + v420 + 4 > *(_QWORD *)&v761[2] + (unsigned __int64)v761[1] )
      {
        goto LABEL_534;
      }
      *v444 = v420;
      if ( v47 )
      {
        memcpy_0((void *)v756, v47, v420);
      }
      v439 = 4;
    }
    v445 = v761[0] + 1;
    LODWORD(v756) = 0;
    ++v761[0];
    pcchLength = 0LL;
    if ( *(_QWORD *)&v761[2] )
    {
      v447 = *(UINT **)&v761[2];
      v448 = 0;
      Size = *(_QWORD *)&v761[2];
      while ( v448 < v445 )
      {
        v449 = *v447;
        LODWORD(v745) = 0;
        if ( RtlUIntAdd(4u, v449, (UINT *)&v745) < 0 || RtlULongLongAdd(v450, (unsigned int)v745, &Size) < 0 )
        {
          goto LABEL_534;
        }
        v447 = (UINT *)Size;
        v448 = v451 + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v447, 4uLL, &v756) < 0
        || (unsigned __int64)(v452 + 3) > *(_QWORD *)&v761[2] + (unsigned __int64)v761[1] )
      {
        goto LABEL_534;
      }
      v453 = (_QWORD *)v756;
      v454 = v749;
      *v452 = 8;
      v446 = 4;
      *v453 = v454;
    }
    else
    {
      LODWORD(v745) = 0;
      if ( RtlUIntAdd(v439, 8u, (UINT *)&v745) < 0 || RtlUIntAdd(v761[1], v745, &v761[1]) < 0 )
      {
        goto LABEL_534;
      }
    }
    ++v761[0];
    LODWORD(v745) = 0;
    if ( RtlUIntAdd(v446, v446, (UINT *)&v745) < 0
      || (uAddend[0] = v745, LODWORD(v745) = 0, RtlUIntAdd(v455, 8u, (UINT *)&v745) < 0)
      || RtlUIntAdd(v456, v745, uAddend) < 0 )
    {
LABEL_534:
      *(_QWORD *)v761 = 0LL;
      v43 = *(void **)&v761[2];
      if ( *(_QWORD *)&v761[2] )
      {
        v426 = GetProcessHeap();
        HeapFree(v426, 0, v43);
        v43 = 0LL;
        *(_QWORD *)&v761[2] = 0LL;
      }
      v780[0] = 0LL;
      v427 = (void *)v780[1];
      if ( v780[1] )
      {
        v428 = GetProcessHeap();
        HeapFree(v428, 0, v427);
        v780[1] = (ULONGLONG)v43;
      }
      if ( v49 )
      {
        v429 = GetProcessHeap();
        HeapFree(v429, 0, v49);
      }
      if ( v47 )
      {
        v430 = GetProcessHeap();
        HeapFree(v430, 0, v47);
      }
      goto LABEL_542;
    }
    LODWORD(v745) = uAddend[0];
    v457 = 0LL;
    uAddend[0] = 0;
    v748 = 0LL;
    puResult[0] = 0;
    v753 = 0LL;
    v744 = 0LL;
    v740[0] = 0;
    v771 = 0LL;
    v746 = 0LL;
    v791 = 0LL;
    v749 = (unsigned __int8 *)__rdtsc();
    v768 = 8;
    v458 = RtlUIntAdd(8u, v761[1], &v768);
    if ( v458 < 0 )
    {
LABEL_598:
      v471 = v458 | 0x10000000;
      if ( v471 < 0 )
      {
LABEL_678:
        v570 = v748;
        goto LABEL_679;
      }
      v472 = (unsigned __int8 *)v748;
      v789 = 0LL;
      if ( v748 )
      {
        if ( !v459
          || (Src = (void *)(v459 + 8LL),
              v473 = DirectUI::HAlloc((DirectUI *)Src),
              v474 = 0,
              dwBytes = (SIZE_T)v473,
              (v475 = (size_t)v473) == 0) )
        {
          v570 = v748;
          v471 = -805306367;
          goto LABEL_680;
        }
        v476 = 0LL;
        LOBYTE(puResult[1]) = 0;
        if ( puResult[0] )
        {
          v477 = 0;
          do
          {
            v477 ^= v472[v476++];
          }
          while ( v476 < puResult[0] );
          LOBYTE(puResult[1]) = v477;
        }
        v478 = v475;
        v790 = 0xC81ECB17B1B54A58uLL;
        v479 = -1;
        ullAugend = v478;
        uAugend = 0;
        v480 = v472;
        v481 = 0;
        v482 = puResult[0] & 7;
        if ( (puResult[0] & 7) != 0 )
        {
          uAugend = 0;
          v483 = 56;
          do
          {
            v484 = *v480++;
            if ( v481 >= 4 )
            {
              v485 = (v484 << v483) | uAugend;
              uAugend = v485;
            }
            else
            {
              v485 = uAugend;
              v474 |= v484 << (v483 - 32);
            }
            ++v481;
            v483 -= 8;
          }
          while ( (int)v481 < v482 );
          v481 = v474 ^ 0xB17A307A;
          v486 = v485 ^ 0x42F6B18D;
          v487 = v474 ^ 0xB17A307A;
          v488 = 0;
          v489 = v485 ^ 0x42F6B18D;
          v490 = ullAugend;
          do
          {
            uAugend = v485;
            Size = v490 + 1;
            if ( v488 >= 4 )
            {
              v489 = (v489 << 8) | HIBYTE(v489);
              v491 = v489;
            }
            else
            {
              v487 = (v487 << 8) | HIBYTE(v487);
              v491 = v487;
            }
            ++v488;
            *(_BYTE *)ullAugend = v491;
            v490 = Size;
            v485 = uAugend;
            ullAugend = Size;
          }
          while ( v488 < v482 );
          v457 = (UINT *)v753;
          v478 = Size;
          v751 = v474;
          v748 = v472;
          v759 = v49;
          v752 = v47;
          ullAugend = Size;
          if ( (unsigned int)v482 <= 4 )
          {
            v492 = v751;
            v479 = 0;
            if ( (unsigned int)v482 < 4 )
            {
              v481 = v481 >> (8 * (4 - v482)) << (8 * (4 - v482));
              v478 = ullAugend;
            }
LABEL_620:
            v749 = (unsigned __int8 *)((unsigned __int64)puResult[0] >> 3);
            if ( v749 )
            {
              v493 = uAugend;
              v494 = (char *)v749;
              v495 = WORD2(v790);
              v762[0] = 19032;
              v766[0] = WORD1(v790);
              v496 = HIDWORD(v790) ^ 0xB1B54A58;
              pcchLength = v478 + 7;
              v497 = v480 + 2;
              do
              {
                v498 = v497[1] | ((*v497 | ((*(v497 - 1) | (*(v497 - 2) << 8)) << 8)) << 8);
                v499 = v497[5] | ((v497[4] | ((v497[3] | (v497[2] << 8)) << 8)) << 8);
                v749 = v497 + 8;
                v500 = v499 ^ v479;
                v501 = v498 ^ HIDWORD(v790) ^ (v500 - 19032) ^ v481;
                v502 = (__ROR4__(v501, 7) + WORD1(v790) * __ROR4__(v501 ^ HIDWORD(v790), 15)) ^ v500;
                v503 = (v495 * __ROR4__(v502 - 1313519016, 9) - __ROR4__(v502, 10)) ^ v501;
                v504 = (__ROR4__(v503, 27) + HIWORD(v790) * __ROR4__(v503 ^ v495, 28)) ^ v502;
                v505 = (HIDWORD(v790) - (v504 ^ 0xB1B54A58)) ^ v503;
                v506 = (WORD1(v790) * (v505 - 19032) - (v505 >> 6)) ^ v504;
                v507 = (19032 * (v495 ^ __ROR4__(v506, 15))) ^ v505;
                v508 = (v495 * (HIWORD(v790) + __ROR4__(~v507, 3))) ^ v506;
                v509 = (v508 - HIDWORD(v790) - 19032) ^ v507;
                v510 = (v766[0] * (v509 ^ HIWORD(v790))) ^ __ROR4__(v509, 10) ^ v508;
                v511 = __ROR4__(v510, 3) ^ (v495 * __ROR4__(v510 ^ 0x4A58, 26)) ^ v509;
                v512 = (19032 * (__ROR4__(v511, 15) - HIWORD(v790))) ^ v510;
                v513 = (v512 >> 15) ^ (19032 * ((8 * (v512 - v495)) | ((v512 - v495) >> 29))) ^ (v512 >> 1) ^ (19032 * (v512 ^ HIWORD(v790))) ^ v511;
                v514 = (WORD1(v790) * (v513 - v495) - (v513 >> 13)) ^ v512;
                v515 = __ROR4__(v514, 11) ^ (v495 * __ROR4__(-1313519016 - v514, 9)) ^ v513;
                v516 = (v515 - HIWORD(v790) + 1313519016) ^ v514;
                v517 = (19032 * (v516 ^ WORD1(v790)) - __ROR4__(v516, 7)) ^ v515;
                v518 = (WORD1(v790) * __ROR4__(v517 ^ HIWORD(v790), 28) - __ROR4__(v517, 16)) ^ v516;
                v519 = (__ROR4__(v518, 4) + v495 * __ROR4__(-1313519016 - v518, 10)) ^ v517;
                v520 = __ROR4__(v519, 9) ^ (HIWORD(v790) * __ROR4__(v519 + 1313519016, 4)) ^ v518;
                v521 = (19032 * __ROR4__(v520 ^ HIDWORD(v790), 24) - __ROR4__(v520, 30)) ^ v519;
                v522 = (WORD1(v790) * __ROR4__(HIDWORD(v790) - v521, 11) - __ROR4__(v521, 12)) ^ v520;
                v523 = (v522 >> 8) ^ (v495 * (v522 ^ WORD1(v790))) ^ v521;
                v524 = v523 ^ v496;
                v481 = v492 ^ v523;
                v525 = v493 ^ v524 ^ v522;
                v526 = (_BYTE *)pcchLength;
                pcchLength += 8LL;
                v492 = v498;
                LODWORD(ullAddend) = v525;
                *(v526 - 4) = v481;
                *v526 = v525;
                *(v526 - 5) = BYTE1(v481);
                v527 = (v525 >> 8) | (v525 << 24);
                *(v526 - 1) = BYTE1(v525);
                v497 = v749;
                *(v526 - 6) = (unsigned __int16)(v481 >> 8) >> 8;
                *(v526 - 2) = (unsigned __int16)(v525 >> 8) >> 8;
                *(v526 - 7) = __ROR4__((((v481 >> 8) | (v481 << 24)) >> 8) | (((v481 >> 8) | (v481 << 24)) << 24), 8);
                v479 = ullAddend;
                *(v526 - 3) = __ROR4__((v527 >> 8) | (v527 << 24), 8);
                v493 = v499;
                --v494;
              }
              while ( v494 );
              v3 = v737;
              v47 = v752;
              v49 = v759;
              v457 = (UINT *)v753;
            }
            *(_QWORD *)(dwBytes + puResult[0]) = LOBYTE(puResult[1]);
            v528 = GetProcessHeap();
            v529 = HeapAlloc(v528, 8u, 0x30uLL);
            v530 = 0LL;
            if ( v529 )
            {
              v530 = (size_t)v529;
            }
            ullAugend = v530;
            v749 = 0LL;
            v531 = v529 == 0LL ? 0xC0000017 : 0;
            if ( v529 )
            {
              v532 = ullAugend;
              v533 = (unsigned int)Src;
              *(_DWORD *)ullAugend = (_DWORD)Src;
              v534 = GetProcessHeap();
              v535 = HeapAlloc(v534, 8u, (unsigned int)v533);
              if ( v535 )
              {
                *(_QWORD *)(v532 + 8) = v535;
                memcpy_0(v535, (const void *)dwBytes, v533);
                v536 = v748;
                *(_DWORD *)(v532 + 16) = 160;
                v553 = GetProcessHeap();
                v554 = HeapAlloc(v553, 8u, 0xA0uLL);
                if ( v554 )
                {
                  *(_QWORD *)(v532 + 24) = v554;
                  *v554 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                  v554[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                  v554[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                  v554[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                  v554[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                  v554[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                  v554[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                  v554[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                  v554[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                  v554[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                  *(_DWORD *)(v532 + 32) = 8;
                  v555 = GetProcessHeap();
                  v556 = HeapAlloc(v555, 8u, 8uLL);
                  if ( v556 )
                  {
                    *(_QWORD *)(v532 + 40) = v556;
                    v557 = ullAugend;
                    v531 = 0;
                    **(_QWORD **)(ullAugend + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                    v542 = v557;
                    goto LABEL_640;
                  }
                }
                v531 = -1073741801;
LABEL_630:
                v537 = ullAugend;
                if ( ullAugend )
                {
                  v749 = *(unsigned __int8 **)(ullAugend + 8);
                  if ( v749 )
                  {
                    v538 = GetProcessHeap();
                    HeapFree(v538, 0, v749);
                    v537 = ullAugend;
                    *(_QWORD *)(ullAugend + 8) = 0LL;
                  }
                  v749 = *(unsigned __int8 **)(v537 + 24);
                  if ( v749 )
                  {
                    v539 = GetProcessHeap();
                    HeapFree(v539, 0, v749);
                    v537 = ullAugend;
                    *(_QWORD *)(ullAugend + 24) = 0LL;
                  }
                  v749 = *(unsigned __int8 **)(v537 + 40);
                  if ( v749 )
                  {
                    v540 = GetProcessHeap();
                    HeapFree(v540, 0, v749);
                    *(_QWORD *)(ullAugend + 40) = 0LL;
                  }
                  v541 = GetProcessHeap();
                  HeapFree(v541, 0, (LPVOID)ullAugend);
                }
                if ( v531 < 0 )
                {
LABEL_641:
                  v748 = v536;
                  v759 = v49;
                  v752 = v47;
                  v753 = v457;
                  v543 = GetProcessHeap();
                  HeapFree(v543, 0, (LPVOID)dwBytes);
                  v544 = v789;
                  if ( v789 )
                  {
                    v749 = *(unsigned __int8 **)(v789 + 8);
                    if ( v749 )
                    {
                      v545 = GetProcessHeap();
                      HeapFree(v545, 0, v749);
                      v544 = v789;
                      *(_QWORD *)(v789 + 8) = 0LL;
                    }
                    v749 = *(unsigned __int8 **)(v544 + 24);
                    if ( v749 )
                    {
                      v546 = GetProcessHeap();
                      HeapFree(v546, 0, v749);
                      v544 = v789;
                      *(_QWORD *)(v789 + 24) = 0LL;
                    }
                    v749 = *(unsigned __int8 **)(v544 + 40);
                    if ( v749 )
                    {
                      v547 = GetProcessHeap();
                      HeapFree(v547, 0, v749);
                      *(_QWORD *)(v789 + 40) = 0LL;
                    }
                    v548 = GetProcessHeap();
                    HeapFree(v548, 0, (LPVOID)v789);
                    v753 = v457;
                    v752 = v47;
                    v759 = v49;
                    v748 = v536;
                  }
                  v471 = v531 | 0x10000000;
                  pcchLength = (size_t)v536;
                  v549 = v49;
                  if ( v471 < 0 )
                  {
                    goto LABEL_678;
                  }
                  v550 = *v457;
                  v777 = 0;
                  uAugend = 4;
                  v552 = RtlUIntAdd(4u, v550, &uAugend);
                  if ( v552 >= 0 )
                  {
                    v552 = RtlUIntAdd(uAugend, v551, &uAugend);
                    if ( v552 >= 0 )
                    {
                      v552 = RtlUIntAdd(uAugend, v457[4], &uAugend);
                      if ( v552 >= 0 )
                      {
                        v552 = RtlUIntAdd(uAugend, 4u, &uAugend);
                        if ( v552 >= 0 )
                        {
                          v552 = RtlUIntAdd(uAugend, v457[8], &uAugend);
                          if ( v552 >= 0 )
                          {
                            v777 = uAugend;
                            v558 = uAugend;
                            v559 = GetProcessHeap();
                            v560 = HeapAlloc(v559, 8u, v558);
                            v561 = v560;
                            if ( !v560 )
                            {
                              v471 = -805306345;
                              goto LABEL_678;
                            }
                            *v560 = *v457;
                            v789 = (ULONGLONG)v560;
                            v552 = RtlULongLongAdd((ULONGLONG)v560, 4uLL, &v789);
                            v563 = v562;
                            if ( v552 < 0 )
                            {
                              goto LABEL_671;
                            }
                            memcpy_0((void *)v789, *((const void **)v457 + 1), *v457);
                            v552 = RtlULongLongAdd(v789, *v457, &v789);
                            v563 = v561;
                            if ( v552 < 0 )
                            {
                              goto LABEL_671;
                            }
                            v564 = v789;
                            *(_DWORD *)v789 = v457[4];
                            v552 = RtlULongLongAdd(v564, 4uLL, &v789);
                            v563 = v561;
                            if ( v552 < 0 )
                            {
                              goto LABEL_671;
                            }
                            memcpy_0((void *)v789, *((const void **)v457 + 3), v457[4]);
                            v552 = RtlULongLongAdd(v789, v457[4], &v789);
                            v563 = v561;
                            if ( v552 < 0
                              || (v565 = v789,
                                  *(_DWORD *)v789 = v457[8],
                                  v552 = RtlULongLongAdd(v565, 4uLL, &v789),
                                  v563 = v561,
                                  v552 < 0)
                              || (memcpy_0((void *)v789, *((const void **)v457 + 5), v457[8]),
                                  v552 = RtlULongLongAdd(v789, v457[8], &v789),
                                  v563 = v561,
                                  v552 < 0) )
                            {
LABEL_671:
                              if ( v563 )
                              {
                                v566 = GetProcessHeap();
                                HeapFree(v566, 0, v561);
                              }
                            }
                            else
                            {
                              v740[0] = v777;
                              v744 = v561;
                            }
                            v549 = v49;
                          }
                        }
                      }
                    }
                  }
                  v471 = v552 | 0x10000000;
                  if ( v471 < 0 )
                  {
                    goto LABEL_678;
                  }
                  v773 = 8;
                  v567 = RtlUIntAdd(8u, v745, &v773);
                  v471 = v567 | 0x10000000;
                  if ( v567 < 0 )
                  {
                    goto LABEL_678;
                  }
                  v569 = (v773 + 7) & 0xFFFFFFF8;
                  if ( v569 < v773 )
                  {
                    v471 = -1073741675;
                    goto LABEL_678;
                  }
                  v779 = (v773 + 7) & 0xFFFFFFF8;
                  v744 = v568;
                  v49 = v549;
                  v471 = RtlUIntAdd(v569, 8u, &v779);
                  if ( v471 < 0 )
                  {
                    goto LABEL_723;
                  }
                  v601 = v600;
                  v602 = v740[0];
                  v744 = v599;
                  if ( !*(_QWORD *)&v761[2] || (v744 = v599, v761[0] <= 1) )
                  {
                    v471 = -1073741811;
LABEL_723:
                    v570 = v600;
                    goto LABEL_679;
                  }
                  v603 = *(_DWORD **)&v761[2];
                  v604 = 0;
                  ullAugend = *(_QWORD *)&v761[2];
                  v753 = v457;
                  v752 = v47;
                  v759 = v49;
                  v748 = v601;
                  while ( !v604 )
                  {
                    LODWORD(ullAddend) = *v603;
                    v471 = RtlULongLongAdd((ULONGLONG)v603, 4uLL, &ullAugend);
                    if ( v471 < 0 )
                    {
                      goto LABEL_678;
                    }
                    v471 = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
                    if ( v471 < 0 )
                    {
                      goto LABEL_678;
                    }
                    v603 = (_DWORD *)ullAugend;
                    v604 = v605 + 1;
                  }
                  v762[0] = *v603;
                  v471 = RtlULongLongAdd((ULONGLONG)v603, 4uLL, &ullAugend);
                  if ( v471 < 0 )
                  {
                    goto LABEL_678;
                  }
                  v744 = v606;
                  if ( !*(_QWORD *)&v761[2] || (v744 = v606, v761[0] <= 2) )
                  {
                    v471 = -1073741811;
                    goto LABEL_678;
                  }
                  v607 = *(_DWORD **)&v761[2];
                  v608 = 0;
                  ullAugend = *(_QWORD *)&v761[2];
                  while ( v608 < 2 )
                  {
                    LODWORD(ullAddend) = *v607;
                    v471 = RtlULongLongAdd((ULONGLONG)v607, 4uLL, &ullAugend);
                    if ( v471 < 0 )
                    {
                      goto LABEL_678;
                    }
                    v471 = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
                    if ( v471 < 0 )
                    {
                      goto LABEL_678;
                    }
                    v607 = (_DWORD *)ullAugend;
                    v608 = v609 + 1;
                  }
                  v471 = RtlULongLongAdd((ULONGLONG)v607, 4uLL, &ullAugend);
                  if ( v471 < 0 )
                  {
                    goto LABEL_678;
                  }
                  v744 = v610;
                  uAugend = 4;
                  v471 = RtlUIntAdd(4u, v779, &uAugend);
                  if ( v471 < 0 )
                  {
                    goto LABEL_678;
                  }
                  v471 = RtlUIntAdd(uAugend, v611, &uAugend);
                  if ( v471 < 0 )
                  {
                    goto LABEL_678;
                  }
                  v471 = RtlUIntAdd(uAugend, v762[0], &uAugend);
                  if ( v471 < 0 )
                  {
                    goto LABEL_678;
                  }
                  v471 = RtlUIntAdd(uAugend, 4u, &uAugend);
                  if ( v471 < 0 )
                  {
                    goto LABEL_678;
                  }
                  v471 = RtlUIntAdd(uAugend, v612, &uAugend);
                  if ( v471 < 0 )
                  {
                    goto LABEL_678;
                  }
                  v744 = v613;
                  if ( uAugend > 0x400000 )
                  {
                    v471 = -2147418113;
                    goto LABEL_678;
                  }
                  v740[0] = v602;
                  uAddend[0] = uAugend;
                  v614 = uAugend;
                  v615 = GetProcessHeap();
                  v616 = HeapAlloc(v615, 8u, v614);
                  v617 = v771;
                  if ( v616 )
                  {
                    v617 = (ULONGLONG)v616;
                  }
                  v771 = v617;
                  v471 = v616 != 0LL ? 0x10000000 : -805306345;
                  if ( !v616 )
                  {
                    goto LABEL_678;
                  }
                  hModule = 0LL;
                  v785 = 0LL;
                  v786 = 0LL;
                  if ( !v744 || !v617 )
                  {
                    v471 = -2147024809;
                    goto LABEL_678;
                  }
                  LODWORD(v786) = v740[0];
                  *(_QWORD *)((char *)&v786 + 4) = uAddend[0];
                  *(_QWORD *)&v785 = v744;
                  *((_QWORD *)&v785 + 1) = v617;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (v619 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v620 = v619(134LL, &v785);
                    v471 = v620 | 0x10000000;
                    if ( v620 >= 0 )
                    {
                      v621 = DWORD1(v786);
                      goto LABEL_766;
                    }
                  }
                  else
                  {
                    v618 = GetLastError();
                    v471 = v618;
                    if ( v618 > 0 )
                    {
                      v471 = (unsigned __int16)v618 | 0x80070000;
                    }
                    if ( v471 >= 0 )
                    {
                      v471 = -2147467259;
                    }
                  }
                  if ( v471 == -805306333 )
                  {
                    v471 = -2147024774;
                    goto LABEL_678;
                  }
                  if ( v471 < 0 )
                  {
                    goto LABEL_678;
                  }
                  v621 = uAddend[0];
LABEL_766:
                  v789 = v771;
                  *(_QWORD *)&v766[1] = 0LL;
                  v740[0] = 0;
                  if ( v621 < 4 )
                  {
LABEL_767:
                    v471 = -805306306;
                    goto LABEL_678;
                  }
                  v622 = *(unsigned int *)v771;
                  LODWORD(ullAddend) = *(_DWORD *)v771;
                  v623 = RtlULongLongAdd(v771, 4uLL, &v789);
                  if ( v623 < 0 )
                  {
                    goto LABEL_823;
                  }
                  v623 = RtlUIntAdd(0, 4u, v740);
                  if ( v623 < 0 )
                  {
                    goto LABEL_823;
                  }
                  if ( v624 - v740[0] < (unsigned int)v622 )
                  {
                    goto LABEL_767;
                  }
                  pcchLength = v789;
                  Size = v622;
                  v623 = RtlULongLongAdd(v789, (unsigned int)v622, &v789);
                  if ( v623 < 0 )
                  {
                    goto LABEL_823;
                  }
                  v623 = RtlUIntAdd(v740[0], v622, v740);
                  if ( v623 < 0 )
                  {
                    goto LABEL_823;
                  }
                  if ( v625 - v740[0] < 4 )
                  {
                    goto LABEL_767;
                  }
                  v762[0] = *(_DWORD *)v789;
                  v623 = RtlULongLongAdd(v789, 4uLL, &v789);
                  if ( v623 < 0 )
                  {
                    goto LABEL_823;
                  }
                  v623 = RtlUIntAdd(v740[0], 4u, v740);
                  if ( v623 < 0 )
                  {
                    goto LABEL_823;
                  }
                  if ( v626 - v740[0] < (unsigned int)v627 )
                  {
                    goto LABEL_767;
                  }
                  Src = (void *)v789;
                  dwBytes = v627;
                  v623 = RtlULongLongAdd(v789, (unsigned int)v627, &v789);
                  if ( v623 < 0 )
                  {
                    goto LABEL_823;
                  }
                  v623 = RtlUIntAdd(v740[0], v628, v740);
                  if ( v623 < 0 )
                  {
                    goto LABEL_823;
                  }
                  if ( v629 - v740[0] < 4 )
                  {
                    goto LABEL_767;
                  }
                  v766[0] = *(_DWORD *)v789;
                  v623 = RtlULongLongAdd(v789, 4uLL, &v789);
                  if ( v623 < 0 )
                  {
                    goto LABEL_823;
                  }
                  v623 = RtlUIntAdd(v740[0], 4u, v740);
                  if ( v623 < 0 )
                  {
                    goto LABEL_823;
                  }
                  if ( v630 - v740[0] < v631 )
                  {
                    goto LABEL_767;
                  }
                  v623 = RtlUIntAdd(v740[0], v631, v740);
                  if ( v623 < 0 )
                  {
LABEL_823:
                    v645 = (unsigned int *)v746;
                    goto LABEL_824;
                  }
                  if ( v632 != v740[0] || (unsigned int)(v633 + v634 + v622) + 12LL != v632 )
                  {
                    goto LABEL_767;
                  }
                  v635 = GetProcessHeap();
                  v636 = HeapAlloc(v635, 8u, 0x30uLL);
                  ullAugend = (size_t)v636;
                  v637 = 0LL;
                  if ( v636 )
                  {
                    v637 = v636;
                  }
                  v746 = v637;
                  v749 = 0LL;
                  v623 = v636 == 0LL ? 0xC0000017 : 0;
                  if ( !ullAugend )
                  {
                    goto LABEL_792;
                  }
                  if ( pcchLength )
                  {
                    *(_DWORD *)v637 = ullAddend;
                    v638 = GetProcessHeap();
                    v639 = HeapAlloc(v638, 8u, Size);
                    if ( !v639 )
                    {
                      v623 = STATUS_NO_MEMORY;
LABEL_792:
                      if ( v637 )
                      {
                        v749 = (unsigned __int8 *)v637[1];
                        if ( v749 )
                        {
                          v640 = GetProcessHeap();
                          HeapFree(v640, 0, v749);
                          v637[1] = 0LL;
                        }
                        v749 = (unsigned __int8 *)v637[3];
                        if ( v749 )
                        {
                          v641 = GetProcessHeap();
                          HeapFree(v641, 0, v749);
                          v637[3] = 0LL;
                        }
                        v749 = (unsigned __int8 *)v637[5];
                        if ( v749 )
                        {
                          v642 = GetProcessHeap();
                          HeapFree(v642, 0, v749);
                          v637[5] = 0LL;
                        }
                        v643 = GetProcessHeap();
                        HeapFree(v643, 0, v637);
                      }
                      v644 = *(_QWORD **)&v766[1];
                      goto LABEL_801;
                    }
                    v637[1] = v639;
                    v623 = 0;
                    memcpy_0(v639, (const void *)pcchLength, Size);
                    v646 = v748;
                    v753 = v457;
                    v752 = v47;
                    v759 = v49;
                  }
                  else
                  {
                    *(_DWORD *)v637 = 0;
                    v637[1] = 0LL;
                    v646 = v748;
                  }
                  v647 = v746;
                  if ( Src )
                  {
                    *((_DWORD *)v746 + 4) = v762[0];
                    v648 = GetProcessHeap();
                    v649 = HeapAlloc(v648, 8u, dwBytes);
                    if ( !v649 )
                    {
LABEL_811:
                      v637 = v746;
                      v623 = STATUS_NO_MEMORY;
                      goto LABEL_792;
                    }
                    *((_QWORD *)v746 + 3) = v649;
                    v623 = 0;
                    memcpy_0(v649, Src, dwBytes);
                    v647 = v746;
                    v753 = v457;
                    v752 = v47;
                    v759 = v49;
                    v748 = v646;
                  }
                  else
                  {
                    *((_DWORD *)v746 + 4) = 0;
                    v647[3] = 0LL;
                  }
                  if ( v789 )
                  {
                    v650 = (unsigned __int8 *)v766[0];
                    *((_DWORD *)v647 + 8) = v766[0];
                    v651 = (unsigned int)v650;
                    v749 = v650;
                    v652 = GetProcessHeap();
                    v653 = HeapAlloc(v652, 8u, v651);
                    if ( !v653 )
                    {
                      goto LABEL_811;
                    }
                    *((_QWORD *)v746 + 5) = v653;
                    v623 = 0;
                    memcpy_0(v653, (const void *)v789, (size_t)v749);
                    v647 = v746;
                    v753 = v457;
                    v752 = v47;
                    v759 = v49;
                    v748 = v646;
                  }
                  else
                  {
                    *((_DWORD *)v647 + 8) = 0;
                    v647[5] = 0LL;
                  }
                  v644 = v647;
LABEL_801:
                  if ( v623 < 0 )
                  {
                    v746 = 0LL;
                    v645 = 0LL;
                    if ( v644 )
                    {
                      v749 = (unsigned __int8 *)v644[1];
                      if ( v749 )
                      {
                        v654 = GetProcessHeap();
                        HeapFree(v654, 0, v749);
                        v644[1] = 0LL;
                      }
                      v749 = (unsigned __int8 *)v644[3];
                      if ( v749 )
                      {
                        v655 = GetProcessHeap();
                        HeapFree(v655, 0, v749);
                        v644[3] = 0LL;
                      }
                      v749 = (unsigned __int8 *)v644[5];
                      if ( v749 )
                      {
                        v656 = GetProcessHeap();
                        HeapFree(v656, 0, v749);
                        v644[5] = 0LL;
                      }
                      v657 = GetProcessHeap();
                      HeapFree(v657, 0, v644);
                      v645 = 0LL;
                      v746 = 0LL;
                    }
                  }
                  else
                  {
                    v645 = (unsigned int *)v644;
                    v746 = v644;
                  }
LABEL_824:
                  v471 = v623 | 0x10000000;
                  if ( v471 < 0 )
                  {
                    goto LABEL_678;
                  }
                  if ( !v645 || (v658 = *((_QWORD *)v645 + 1), (dwBytes = v658) == 0) || !*v645 )
                  {
                    v471 = -805306355;
                    goto LABEL_678;
                  }
                  v790 = *v645 - 8LL;
                  v659 = v790;
                  v661 = (unsigned __int8 *)DirectUI::HAlloc((DirectUI *)v790);
                  pcchLength = (size_t)v661;
                  if ( !v661 )
                  {
LABEL_857:
                    v471 = -805306367;
                    v791 = 0LL;
                    goto LABEL_678;
                  }
                  LOBYTE(v660) = 0;
                  LOBYTE(puResult[1]) = 0;
                  v789 = 0x7F1137FAB69605ELL;
                  v662 = (ULONGLONG)v661;
                  v663 = (unsigned __int8 *)v658;
                  v749 = v661;
                  v664 = v659 & 7;
                  if ( (v659 & 7) != 0 )
                  {
                    v760 = 0;
                    v665 = 0;
                    LODWORD(v745) = 0;
                    v666 = 0;
                    if ( !v664 )
                    {
                      v671 = 154101157;
                      puResult[0] = 0;
                      v760 = 0;
LABEL_847:
                      v671 = v671 >> (8 * (4 - v664)) << (8 * (4 - v664));
                      goto LABEL_849;
                    }
                    v667 = v748;
                    v668 = v746;
                    do
                    {
                      v669 = *v663++;
                      if ( v665 >= 4 )
                      {
                        v760 |= v669 << v765;
                      }
                      else
                      {
                        v666 |= v669 << (v765 - 32);
                      }
                      v765 -= 8;
                      v665 = v745 + 1;
                      LODWORD(v745) = v665;
                    }
                    while ( (int)v665 < v664 );
                    v670 = v749;
                    puResult[0] = v666;
                    v671 = v666 ^ 0x92F65A5;
                    v672 = v760 ^ 0x699A899C;
                    v673 = v666;
                    v660 = (void *)(v666 ^ 0x92F65A5);
                    LODWORD(ullAddend) = v760 ^ 0x699A899C;
                    v674 = 0;
                    v675 = v760 ^ 0x699A899C;
                    LODWORD(v745) = 0;
                    do
                    {
                      v748 = v667;
                      Size = (ULONGLONG)(v670 + 1);
                      if ( v674 >= 4 )
                      {
                        v672 = (v672 << 8) | HIBYTE(v672);
                        v676 = v672;
                      }
                      else
                      {
                        v660 = (void *)(((_DWORD)v660 << 8) | ((unsigned int)v660 >> 24));
                        v676 = (char)v660;
                      }
                      *v670 = v676;
                      v670 = (_BYTE *)Size;
                      v674 = v745 + 1;
                      v667 = v748;
                      LODWORD(v745) = v674;
                    }
                    while ( v674 < v664 );
                    LOBYTE(v660) = puResult[1];
                    v662 = Size;
                    v3 = v737;
                    v661 = (unsigned __int8 *)pcchLength;
                    puResult[0] = v673;
                    v746 = v668;
                    v753 = v457;
                    v759 = v49;
                    v752 = v47;
                    if ( (unsigned int)v664 > 4 )
                    {
                      v666 = v675 >> (8 * (8 - v664)) << (8 * (8 - v664));
                      goto LABEL_849;
                    }
                    v666 = 0;
                    if ( (unsigned int)v664 < 4 )
                    {
                      goto LABEL_847;
                    }
                  }
                  else
                  {
                    v671 = 0;
                    puResult[0] = 0;
                    v666 = 0;
                  }
LABEL_849:
                  v749 = (unsigned __int8 *)(v790 >> 3);
                  if ( v790 >> 3 )
                  {
                    v677 = HIDWORD(v789);
                    v678 = (_BYTE *)(v662 + 7);
                    LODWORD(v660) = puResult[0];
                    v679 = (char *)v749;
                    v680 = HIDWORD(v789) ^ 0xAB69605E;
                    v681 = WORD2(v789);
                    v751 = 24670;
                    v682 = v663 + 2;
                    LODWORD(ullAddend) = WORD2(v789);
                    do
                    {
                      v683 = v682[1] | ((*v682 | ((*(v682 - 1) | (*(v682 - 2) << 8)) << 8)) << 8);
                      v684 = v683 ^ v671;
                      v685 = v682[4] | ((v682[3] | (v682[2] << 8)) << 8);
                      v686 = v682[5];
                      v749 = v682 + 8;
                      v687 = v686 | (v685 << 8);
                      v688 = v684 ^ v687 ^ v666 ^ v677 ^ 0xAB69605E;
                      v689 = (__ROR4__(v688, 22) + v681 * __ROR4__(v688 + 1419157410, 27)) ^ v684;
                      v690 = (WORD1(v789) * __ROR4__(v677 + v689, 9) - __ROR4__(v689, 30)) ^ v688;
                      v691 = (v751 * (v690 - v681) - (v690 >> 13)) ^ v689;
                      v692 = (HIWORD(v789) * __ROR4__(WORD1(v789) ^ v691, 26) - __ROR4__(v691, 30)) ^ v690;
                      v693 = (v677 - (v692 ^ 0xAB69605E)) ^ v691;
                      v694 = (WORD1(v789) * (v681 ^ v693)) ^ __ROR4__(v693, 6) ^ v692;
                      v695 = (__ROR4__(v694, 30) + v751 * __ROR4__(v677 + v694, 15)) ^ v693;
                      v696 = (HIWORD(v789) * __ROR4__(v695 + 1419157410, 14) - __ROR4__(v695, 24)) ^ v694;
                      v697 = __ROR4__(v696, 10) ^ (v681 * __ROR4__(v696 ^ 0xAB69605E, 12)) ^ v695;
                      v698 = (v697 >> 10) ^ (WORD1(v789) * (HIWORD(v789) ^ v697)) ^ v696;
                      v699 = (HIWORD(v789) * (v751 + __ROR4__(~v698, 5))) ^ v697;
                      v700 = v698 ^ (v699 - HIWORD(v789)) ^ 0xAB69605E;
                      v701 = ((v700 >> 2) + v681 * __ROR4__(HIWORD(v789) ^ v700, 30)) ^ v699;
                      v702 = (__ROR4__(v701, 25) + WORD1(v789) * __ROR4__(v701 - v677, 6)) ^ v700;
                      v703 = (v751 * (v681 ^ v702) + __ROR4__(v702, 9)) ^ v701;
                      v704 = (__ROR4__(v703, 25) + HIWORD(v789) * __ROR4__(WORD1(v789) ^ v703, 27)) ^ v702;
                      v705 = v680 ^ v703 ^ v704;
                      v706 = (v681 * (__ROR4__(v705, 3) - WORD1(v789))) ^ v704;
                      v707 = (v751 * __ROR4__(v706 - v677, 1) - __ROR4__(v706, 6)) ^ v705;
                      v708 = (__ROR4__(v707, 18) + HIWORD(v789) * __ROR4__(v707 - 1419157410, 29)) ^ v706;
                      v709 = (v681 * __ROR4__(v708 - 1419157410, 17) - __ROR4__(v708, 14)) ^ v707;
                      v710 = (v709 >> 3) ^ (WORD1(v789) * (v709 ^ v751)) ^ v708;
                      v711 = v710 ^ v677;
                      v712 = v710;
                      v666 = v760 ^ v710;
                      v760 = v687;
                      v671 = (unsigned int)v660 ^ v709 ^ __ROR4__(v712, 30) ^ (v751 * __ROR4__(v711, 28));
                      *(v678 - 4) = v671;
                      *v678 = v666;
                      v678 += 8;
                      v660 = (void *)v683;
                      *(v678 - 13) = (unsigned __int64)v671 >> 8;
                      *(v678 - 9) = BYTE1(v666);
                      v682 = v749;
                      *(v678 - 14) = (unsigned __int16)((unsigned __int64)v671 >> 8) >> 8;
                      *(v678 - 10) = (unsigned __int16)(v666 >> 8) >> 8;
                      *(v678 - 15) = __ROR4__(
                                       ((((unsigned __int64)v671 >> 8) | (v671 << 24)) >> 8) | ((((unsigned __int64)v671 >> 8) | (v671 << 24)) << 24),
                                       8);
                      v681 = ullAddend;
                      *(v678 - 11) = __ROR4__(
                                       (((v666 >> 8) | (v666 << 24)) >> 8) | (((v666 >> 8) | (v666 << 24)) << 24),
                                       8);
                      --v679;
                    }
                    while ( v679 );
                    LOBYTE(v660) = puResult[1];
                    v3 = v737;
                    v47 = v752;
                    v49 = v759;
                    v457 = (UINT *)v753;
                    v661 = (unsigned __int8 *)pcchLength;
                  }
                  for ( j = 0LL; j < v790; ++j )
                  {
                    LOBYTE(v660) = v661[j] ^ (unsigned __int8)v660;
                  }
                  v753 = v744;
                  v714 = v746;
                  v789 = (ULONGLONG)v748;
                  if ( (unsigned __int8)v660 != *(_QWORD *)(v790 + dwBytes) )
                  {
                    DirectUI::HFree((DirectUI *)v661, v660);
                    goto LABEL_857;
                  }
                  ullAugend = (size_t)v661;
                  v760 = 0;
                  if ( (unsigned int)v790 >= 4 )
                  {
                    LODWORD(ullAddend) = *(_DWORD *)v661;
                    v715 = RtlULongLongAdd((ULONGLONG)v661, 4uLL, &ullAugend);
                    v570 = (void *)v789;
                    v716 = v715;
                    v744 = v753;
                    v791 = v717;
                    v746 = v718;
                    if ( v715 < 0 )
                    {
                      goto LABEL_896;
                    }
                    v716 = RtlUIntAdd(0, 4u, &v760);
                    v744 = v753;
                    v791 = (ULONGLONG)v661;
                    v746 = v714;
                    if ( v716 < 0 )
                    {
                      goto LABEL_896;
                    }
                    if ( (unsigned int)v790 - v760 < 4 )
                    {
                      v744 = v753;
LABEL_894:
                      v746 = v714;
                      v791 = (ULONGLONG)v661;
LABEL_895:
                      v716 = STATUS_DATA_ERROR;
                      goto LABEL_896;
                    }
                    v765 = *(_DWORD *)ullAugend;
                    v716 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                    v791 = v719;
                    v744 = v753;
                    v746 = v720;
                    if ( v716 < 0 )
                    {
                      goto LABEL_896;
                    }
                    v716 = RtlUIntAdd(v760, 4u, &v760);
                    v791 = (ULONGLONG)v661;
                    v744 = v753;
                    v746 = v714;
                    if ( v716 < 0 )
                    {
                      goto LABEL_896;
                    }
                    if ( (unsigned int)v790 - v760 < v765 )
                    {
LABEL_893:
                      v744 = v753;
                      goto LABEL_894;
                    }
                    v721 = RtlUIntAdd(v760, v765, &v760);
                    v570 = (void *)v789;
                    v716 = v721;
                    v744 = v753;
                    v791 = (ULONGLONG)v661;
                    v746 = v714;
                    if ( v721 < 0 )
                    {
                      goto LABEL_896;
                    }
                    pcchLength = v765;
                    if ( (unsigned __int64)&v661[(unsigned int)v790] >= v765 + ullAugend
                      && (unsigned __int64)&v661[-v765 - ullAugend + (unsigned int)v790] < 8 )
                    {
                      v570 = (void *)v789;
                      dwBytes = 0LL;
                      v716 = 0;
                      Size = 0LL;
                      Src = 0LL;
                      *(_QWORD *)&v766[1] = 0LL;
                      uAddend[0] = 0;
                      v791 = (ULONGLONG)v661;
                      v746 = v714;
                      v744 = v753;
                      if ( !ullAugend )
                      {
                        goto LABEL_881;
                      }
                      v749 = (unsigned __int8 *)ullAugend;
                      v716 = RtlULongLongAdd(ullAugend, pcchLength, &Size);
                      v791 = v722;
                      v746 = v723;
                      v744 = v753;
                      if ( v716 >= 0 )
                      {
                        v791 = v722;
                        v724 = v749;
                        v746 = v723;
                        v725 = Size;
                        v744 = v753;
                        while ( (unsigned __int64)v724 < v725 )
                        {
                          v716 = RtlULongLongAdd((ULONGLONG)v724, 4uLL, (ULONGLONG *)&Src);
                          if ( v716 < 0 )
                          {
                            goto LABEL_889;
                          }
                          if ( (unsigned __int64)Src > v727 )
                          {
                            goto LABEL_879;
                          }
                          v729 = *v726;
                          LODWORD(v745) = v728;
                          v716 = RtlUIntAdd(4u, v729, (UINT *)&v745);
                          if ( v716 < 0 )
                          {
                            goto LABEL_896;
                          }
                          v716 = RtlULongLongAdd(v730, (unsigned int)v745, (ULONGLONG *)&v766[1]);
                          if ( v716 < 0 )
                          {
                            goto LABEL_889;
                          }
                          v724 = *(unsigned __int8 **)&v766[1];
                          if ( *(_QWORD *)&v766[1] > v725 )
                          {
                            goto LABEL_879;
                          }
                          ++uAddend[0];
                        }
                        if ( v724 != (unsigned __int8 *)v725 )
                        {
LABEL_879:
                          v716 = STATUS_INVALID_PARAMETER;
                          goto LABEL_896;
                        }
LABEL_881:
                        if ( v765 )
                        {
                          v731 = GetProcessHeap();
                          v732 = pcchLength;
                          dwBytes = (SIZE_T)HeapAlloc(v731, 8u, pcchLength);
                          v733 = (void *)dwBytes;
                          if ( !dwBytes )
                          {
                            v716 = STATUS_NO_MEMORY;
                            goto LABEL_889;
                          }
                          v716 = 0;
                        }
                        else
                        {
                          v732 = pcchLength;
                          v733 = (void *)dwBytes;
                        }
                        if ( ullAugend )
                        {
                          memcpy_0(v733, (const void *)ullAugend, v732);
                        }
                        v780[1] = dwBytes;
                        v780[0] = __PAIR64__(v765, uAddend[0]);
LABEL_889:
                        if ( v716 < 0 || (_DWORD)ullAddend == LODWORD(v780[0]) )
                        {
                          goto LABEL_896;
                        }
                        goto LABEL_895;
                      }
LABEL_896:
                      v471 = v716 | 0x10000000;
LABEL_679:
                      if ( !v570 )
                      {
LABEL_681:
                        if ( v457 )
                        {
                          v572 = (void *)*((_QWORD *)v457 + 1);
                          if ( v572 )
                          {
                            v573 = GetProcessHeap();
                            HeapFree(v573, 0, v572);
                            *((_QWORD *)v457 + 1) = 0LL;
                          }
                          v574 = (void *)*((_QWORD *)v457 + 3);
                          if ( v574 )
                          {
                            v575 = GetProcessHeap();
                            HeapFree(v575, 0, v574);
                            *((_QWORD *)v457 + 3) = 0LL;
                          }
                          v576 = (void *)*((_QWORD *)v457 + 5);
                          if ( v576 )
                          {
                            v577 = GetProcessHeap();
                            HeapFree(v577, 0, v576);
                            *((_QWORD *)v457 + 5) = 0LL;
                          }
                          v578 = GetProcessHeap();
                          HeapFree(v578, 0, v457);
                        }
                        v579 = v744;
                        if ( v744 )
                        {
                          v580 = GetProcessHeap();
                          HeapFree(v580, 0, v579);
                        }
                        v581 = (void *)v771;
                        if ( v771 )
                        {
                          v582 = GetProcessHeap();
                          HeapFree(v582, 0, v581);
                        }
                        v583 = v746;
                        if ( v746 )
                        {
                          v584 = (void *)*((_QWORD *)v746 + 1);
                          if ( v584 )
                          {
                            v585 = GetProcessHeap();
                            HeapFree(v585, 0, v584);
                            v583[1] = 0LL;
                          }
                          v586 = (void *)v583[3];
                          if ( v586 )
                          {
                            v587 = GetProcessHeap();
                            HeapFree(v587, 0, v586);
                            v583[3] = 0LL;
                          }
                          v588 = (void *)v583[5];
                          if ( v588 )
                          {
                            v589 = GetProcessHeap();
                            HeapFree(v589, 0, v588);
                            v583[5] = 0LL;
                          }
                          v590 = GetProcessHeap();
                          HeapFree(v590, 0, v583);
                        }
                        v591 = (void *)v791;
                        if ( v791 )
                        {
                          v592 = GetProcessHeap();
                          HeapFree(v592, 0, v591);
                        }
                        if ( v471 >= 0 )
                        {
                          if ( LODWORD(v780[0]) )
                          {
                            v593 = (_DWORD *)v780[1];
                            if ( v780[1] )
                            {
                              Size = v780[1];
                              if ( RtlULongLongAdd(v780[1], 4uLL, &Size) >= 0 )
                              {
                                v596 = (int *)Size;
                                if ( !*v593 )
                                {
                                  v596 = 0LL;
                                }
                                if ( *v593 == (_DWORD)v595 && *v596 >= 0 && v593 && v594 > 1 )
                                {
                                  for ( ullAugend = (size_t)v593; ; v593 = (_DWORD *)ullAugend )
                                  {
                                    v597 = RtlULongLongAdd((ULONGLONG)v593, v595, &ullAugend);
                                    if ( v598
                                      || v597 < 0
                                      || RtlULongLongAdd(ullAugend, (unsigned int)*v593, &ullAugend) < 0 )
                                    {
                                      break;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LABEL_534;
                      }
LABEL_680:
                      v571 = GetProcessHeap();
                      HeapFree(v571, 0, v570);
                      goto LABEL_681;
                    }
                  }
                  v570 = (void *)v789;
                  goto LABEL_893;
                }
                v542 = v789;
LABEL_640:
                v457 = (UINT *)v542;
                v789 = 0LL;
                goto LABEL_641;
              }
              v531 = -1073741801;
            }
            v536 = v748;
            goto LABEL_630;
          }
          v479 = v486 >> (8 * (8 - v482)) << (8 * (8 - v482));
          v478 = Size;
        }
        v492 = v474;
        goto LABEL_620;
      }
      goto LABEL_534;
    }
    v460 = (v768 + 7) & 0xFFFFFFF8;
    if ( v460 < v768 )
    {
      goto LABEL_534;
    }
    v768 = (v768 + 7) & 0xFFFFFFF8;
    v461 = v460;
    v462 = GetProcessHeap();
    v463 = HeapAlloc(v462, 8u, v461);
    pcchLength = (size_t)v463;
    if ( v463 )
    {
      *v463 = v761[0];
      *(_QWORD *)&v766[1] = v463;
      v464 = RtlULongLongAdd((ULONGLONG)v463, 4uLL, (ULONGLONG *)&v766[1]);
      Size = v466;
      v458 = v464;
      if ( v464 >= 0 )
      {
        v467 = *(_QWORD *)&v766[1];
        **(_DWORD **)&v766[1] = v761[1];
        v468 = RtlULongLongAdd(v467, v465, (ULONGLONG *)&v766[1]);
        Size = v469;
        v458 = v468;
        if ( v468 >= 0 )
        {
          *(_QWORD *)(v768 + v469 - 8) = v749;
          memcpy_0(*(void **)&v766[1], *(const void **)&v761[2], v761[1]);
          v459 = v768;
          v748 = (LPVOID)pcchLength;
          puResult[0] = v768;
LABEL_597:
          v752 = v47;
          v759 = v49;
          goto LABEL_598;
        }
      }
      v470 = GetProcessHeap();
      HeapFree(v470, 0, (LPVOID)Size);
    }
    else
    {
      v458 = STATUS_NO_MEMORY;
    }
    v459 = 0;
    goto LABEL_597;
  }
LABEL_542:
  v1 = v778;
  v781 = (int *)v784;
  v771 = (ULONGLONG)v43;
LABEL_899:
  v0 = v792;
LABEL_900:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v771);
  if ( v3 >= 0 )
  {
    if ( v1 == 4 )
    {
      v0 = *v781;
      goto LABEL_912;
    }
    goto LABEL_908;
  }
  if ( v3 != -805306316 )
  {
    if ( v3 == -805306139 || v3 == -1073425151 )
    {
      v769 = -1073418201;
      goto LABEL_912;
    }
    if ( v3 == -805306306 )
    {
      v769 = -1073418200;
      goto LABEL_912;
    }
    v769 = v3;
    if ( v3 != -2147024774 )
    {
      goto LABEL_912;
    }
LABEL_908:
    v734 = -1073418210;
    goto LABEL_913;
  }
  v769 = -1073418222;
LABEL_912:
  v734 = v769;
LABEL_913:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v781);
  if ( v734 >= 0 )
  {
    return v0 == 1;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    330LL,
    (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
    (const char *)(unsigned int)v734);
  wil::details::in1diag3::Log_HrMsg(
    retaddr,
    332LL,
    (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
    (const char *)(unsigned int)v734,
    (unsigned __int64)"Failed reading SLPolicy_FileExplorer_Recommendations_Available",
    v736);
  return 0;
}
