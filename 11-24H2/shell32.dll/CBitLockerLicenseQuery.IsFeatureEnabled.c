/*
 * XREFs of ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z
 * Callers:
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z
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
 *     WPP_SF_d
 *     WPP_SF_Sl
 */

__int64 __fastcall CBitLockerLicenseQuery::IsFeatureEnabled(const unsigned __int16 *a1, bool *a2)
{
  UINT v2; // ebx
  bool *v3; // rsi
  const wchar_t *v4; // rdi
  int v5; // r13d
  int v6; // r14d
  int v7; // ebx
  HLOCAL v8; // rax
  int v9; // r14d
  void *v10; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v12; // rax
  void *v13; // r12
  unsigned int *v14; // r11
  HANDLE v15; // rax
  _QWORD *v16; // rax
  NTSTATUS v17; // eax
  NTSTATUS v18; // eax
  UINT v19; // r10d
  NTSTATUS v20; // eax
  UINT v21; // r9d
  UINT v22; // r10d
  NTSTATUS v23; // eax
  UINT v24; // r10d
  NTSTATUS v25; // eax
  size_t v26; // rdx
  int v27; // r9d
  NTSTATUS v28; // eax
  UINT v29; // r10d
  NTSTATUS v30; // eax
  UINT v31; // r10d
  int v32; // r9d
  NTSTATUS v33; // eax
  int v34; // r9d
  UINT v35; // esi
  HANDLE v36; // rax
  LPVOID v37; // rax
  UINT v38; // esi
  UINT v39; // r11d
  _DWORD *v40; // r9
  int v41; // r10d
  _DWORD *v42; // rax
  NTSTATUS v43; // eax
  UINT v44; // r11d
  UINT *v45; // r9
  UINT v46; // edx
  ULONGLONG v47; // r9
  _DWORD *v48; // r9
  size_t v49; // r10
  void *v50; // rsi
  HANDLE v51; // rax
  void *v52; // rsi
  HANDLE v53; // rax
  HANDLE v54; // rax
  HANDLE v55; // rax
  void *v56; // r15
  HANDLE v57; // rax
  _OWORD *v58; // rax
  _QWORD *v59; // r12
  HANDLE v60; // rax
  _QWORD *v61; // rax
  NTSTATUS v62; // eax
  UINT v63; // r9d
  int v64; // r10d
  NTSTATUS v65; // eax
  UINT v66; // r9d
  int v67; // r10d
  NTSTATUS v68; // eax
  int v69; // r10d
  UINT v70; // esi
  HANDLE v71; // rax
  LPVOID v72; // rax
  NTSTATUS v73; // eax
  UINT v74; // r11d
  UINT v75; // esi
  size_t v76; // rdx
  UINT *v77; // r9
  UINT v78; // esi
  UINT v79; // edx
  ULONGLONG v80; // r9
  unsigned int *v81; // r9
  unsigned int v82; // r10d
  UINT v83; // r11d
  NTSTATUS v84; // eax
  UINT *v85; // r9
  UINT v86; // r10d
  UINT v87; // edx
  ULONGLONG v88; // r9
  int v89; // r10d
  _DWORD *v90; // r9
  _QWORD *v91; // rax
  ULONGLONG v92; // rcx
  UINT *v93; // r9
  UINT v94; // edx
  ULONGLONG v95; // r9
  _DWORD *v96; // r9
  __int64 v97; // r10
  STRSAFE_PCNZWCH v98; // rdx
  void *v99; // rcx
  NTSTATUS v100; // eax
  UINT v101; // r10d
  UINT v102; // r11d
  UINT v103; // r10d
  UINT *v104; // r9
  UINT v105; // r10d
  UINT v106; // edx
  ULONGLONG v107; // r9
  int v108; // r10d
  UINT *v109; // r9
  _DWORD *v110; // rax
  UINT *v111; // r9
  UINT v112; // r10d
  UINT v113; // edx
  ULONGLONG v114; // r9
  int v115; // r10d
  NTSTATUS v116; // eax
  UINT *v117; // r9
  _DWORD *v118; // rax
  UINT v119; // ecx
  UINT v120; // r9d
  UINT v121; // r10d
  UINT v122; // r10d
  UINT v123; // r10d
  UINT v124; // r10d
  unsigned __int8 *v125; // rsi
  unsigned int *v126; // r13
  UINT v127; // r9d
  NTSTATUS v128; // r14d
  UINT v129; // ecx
  UINT v130; // esi
  HANDLE v131; // rax
  unsigned __int8 *v132; // rax
  NTSTATUS v133; // eax
  unsigned int v134; // r9d
  size_t v135; // rcx
  ULONGLONG v136; // rcx
  NTSTATUS v137; // eax
  HANDLE v138; // rax
  unsigned __int64 v139; // r14
  unsigned __int64 v140; // rcx
  unsigned __int8 v141; // al
  size_t v142; // rax
  unsigned int v143; // r14d
  unsigned __int64 v144; // rcx
  int v145; // r8d
  unsigned __int8 *v146; // rdx
  UINT v147; // r9d
  int v148; // r10d
  UINT v149; // eax
  char v150; // r14
  unsigned int v151; // r13d
  int v152; // r8d
  UINT v153; // ecx
  unsigned int v154; // r8d
  unsigned int v155; // edi
  unsigned int v156; // ebx
  char v157; // cl
  int v158; // edi
  UINT v159; // r13d
  size_t v160; // rsi
  unsigned int v161; // r12d
  unsigned __int8 *v162; // rcx
  int v163; // r10d
  int v164; // r9d
  int v165; // r8d
  int v166; // r14d
  int v167; // r8d
  int v168; // r14d
  int v169; // r8d
  unsigned int v170; // r14d
  int v171; // r8d
  int v172; // r14d
  UINT v173; // r8d
  int v174; // r14d
  UINT v175; // r8d
  int v176; // r14d
  unsigned int v177; // r8d
  unsigned int v178; // r14d
  int v179; // r8d
  int v180; // r14d
  int v181; // r8d
  UINT v182; // r14d
  int v183; // r8d
  int v184; // r14d
  int v185; // r8d
  int v186; // r14d
  unsigned int v187; // r8d
  int v188; // r14d
  int v189; // r8d
  _BYTE *v190; // rdi
  unsigned int v191; // r8d
  unsigned int v192; // eax
  HANDLE v193; // rax
  void *v194; // rcx
  size_t v195; // rax
  signed int v196; // r14d
  size_t v197; // r14
  HANDLE v198; // rax
  void *v199; // rax
  HANDLE v200; // rax
  LPVOID v201; // rax
  size_t v202; // rax
  HANDLE v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  HANDLE v206; // rax
  ULONGLONG v207; // rax
  HANDLE v208; // rax
  ULONGLONG v209; // rax
  HANDLE v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  UINT v214; // edx
  UINT v215; // ecx
  NTSTATUS v216; // r14d
  _OWORD *v217; // rcx
  HANDLE v218; // rax
  LPVOID v219; // rax
  size_t v220; // rdx
  UINT v221; // esi
  HANDLE v222; // rax
  _DWORD *v223; // rax
  void *v224; // rsi
  void *v225; // rcx
  void *v226; // rax
  ULONGLONG v227; // rcx
  ULONGLONG v228; // rcx
  HANDLE v229; // rax
  NTSTATUS v230; // eax
  void *v231; // r10
  unsigned __int8 *v232; // r11
  int v233; // r9d
  UINT v234; // ecx
  NTSTATUS v235; // eax
  void *v236; // r10
  unsigned int v237; // r9d
  UINT *v238; // rcx
  int v239; // r11d
  NTSTATUS v240; // eax
  void *v241; // r10
  _DWORD *v242; // rcx
  int v243; // r9d
  int v244; // r11d
  NTSTATUS v245; // eax
  void *v246; // r10
  UINT v247; // ecx
  void *v248; // r10
  UINT v249; // r9d
  UINT v250; // eax
  HANDLE v251; // rax
  void *v252; // rsi
  HANDLE v253; // rax
  void *v254; // rsi
  HANDLE v255; // rax
  void *v256; // rsi
  HANDLE v257; // rax
  HANDLE v258; // rax
  void *v259; // rsi
  HANDLE v260; // rax
  void *v261; // rsi
  HANDLE v262; // rax
  _QWORD *v263; // rsi
  void *v264; // r13
  HANDLE v265; // rax
  void *v266; // r13
  HANDLE v267; // rax
  void *v268; // r13
  HANDLE v269; // rax
  HANDLE v270; // rax
  void *v271; // rsi
  HANDLE v272; // rax
  UINT v273; // esi
  HANDLE v274; // rax
  LPVOID v275; // rax
  ULONGLONG v276; // r11
  signed int v277; // eax
  FARPROC v278; // rax
  int v279; // eax
  UINT v280; // r9d
  size_t v281; // rsi
  NTSTATUS v282; // eax
  NTSTATUS v283; // r14d
  int v284; // r9d
  int v285; // r9d
  int v286; // r9d
  SIZE_T v287; // r11
  UINT v288; // r11d
  int v289; // r9d
  int v290; // r9d
  UINT v291; // r10d
  int v292; // r9d
  int v293; // r10d
  int v294; // r11d
  HANDLE v295; // rax
  LPVOID v296; // rax
  ULONGLONG v297; // rcx
  const void *v298; // rsi
  HANDLE v299; // rax
  void *v300; // rcx
  void *v301; // rsi
  ULONGLONG v302; // rax
  HANDLE v303; // rax
  HANDLE v304; // rax
  HANDLE v305; // rax
  HANDLE v306; // rax
  size_t *v307; // rax
  unsigned int *v308; // r9
  HANDLE v309; // rax
  void *v310; // rcx
  size_t v311; // rax
  unsigned int v312; // r14d
  HANDLE v313; // rax
  void *v314; // rcx
  HANDLE v315; // rax
  HANDLE v316; // rax
  HANDLE v317; // rax
  HANDLE v318; // rax
  char v319; // r14
  DirectUI *v320; // rax
  void *v321; // rdx
  DirectUI *v322; // r10
  size_t v323; // rcx
  int v324; // eax
  unsigned __int8 *v325; // r11
  void *v326; // r9
  char v327; // cl
  int v328; // r14d
  UINT v329; // ecx
  int v330; // r14d
  ULONGLONG v331; // rbx
  unsigned int v332; // r11d
  UINT v333; // r14d
  UINT v334; // edi
  unsigned int v335; // r10d
  UINT v336; // ecx
  bool v337; // cc
  unsigned int v338; // esi
  UINT v339; // r9d
  int v340; // r13d
  _BYTE *v341; // r12
  unsigned __int8 *v342; // r15
  size_t v343; // rbx
  int v344; // r11d
  int v345; // r10d
  int v346; // eax
  int v347; // r11d
  int v348; // r14d
  unsigned int v349; // r10d
  unsigned int v350; // r8d
  UINT v351; // r14d
  unsigned int v352; // r8d
  UINT v353; // r14d
  int v354; // r8d
  unsigned int v355; // r14d
  int v356; // r8d
  UINT v357; // r14d
  int v358; // r8d
  UINT v359; // r14d
  int v360; // r8d
  UINT v361; // r14d
  unsigned int v362; // esi
  UINT v363; // r14d
  int v364; // esi
  UINT v365; // r14d
  int v366; // esi
  unsigned int v367; // r8d
  UINT v368; // esi
  UINT v369; // r8d
  int v370; // esi
  UINT v371; // r8d
  UINT v372; // esi
  int v373; // eax
  int v374; // r14d
  unsigned __int64 j; // rax
  NTSTATUS v376; // r14d
  ULONGLONG v377; // r10
  void *v378; // r9
  void *v379; // r9
  ULONGLONG v380; // r10
  ULONGLONG v381; // r10
  void *v382; // r9
  const void *v383; // rsi
  void *v384; // r9
  ULONGLONG v385; // r10
  SIZE_T v386; // r10
  DirectUI *v387; // r9
  UINT *v388; // r9
  unsigned __int64 v389; // r10
  UINT v390; // edx
  ULONGLONG v391; // r9
  UINT v392; // ecx
  HANDLE v393; // rax
  void *v394; // r9
  int v395; // r9d
  ULONGLONG v396; // r10
  int *v397; // r14
  LPVOID v398; // rcx
  int v399; // r9d
  ULONGLONG v400; // rsi
  unsigned int v401; // r10d
  int v402; // r9d
  int v403; // r9d
  size_t *v404; // rax
  LPVOID v405; // rcx
  unsigned int v406; // r9d
  unsigned int v407; // r10d
  int v408; // r9d
  int v409; // r9d
  _DWORD *v410; // rax
  LPVOID v411; // rcx
  unsigned int v412; // r9d
  unsigned int v413; // r10d
  int v414; // r9d
  ULONGLONG v415; // r10
  int v416; // r11d
  size_t v417; // rax
  LPVOID v418; // rcx
  unsigned int v419; // r9d
  unsigned int v420; // r10d
  int v421; // r9d
  int v422; // r9d
  int v423; // r10d
  UINT *v424; // rax
  LPVOID v425; // rcx
  unsigned int v426; // r10d
  unsigned int v427; // r9d
  int v428; // r10d
  NTSTATUS v429; // eax
  int v430; // r10d
  size_t v431; // r11
  int *v432; // rax
  UINT v433; // esi
  NTSTATUS v434; // eax
  UINT v435; // r9d
  _DWORD *v436; // r10
  _DWORD *v437; // rax
  UINT v438; // r10d
  UINT v439; // eax
  UINT *v440; // r11
  UINT v441; // edx
  ULONGLONG v442; // r11
  NTSTATUS v443; // eax
  unsigned int v444; // r9d
  unsigned int *v445; // r11
  UINT v446; // r9d
  UINT *v447; // r10
  UINT v448; // edx
  ULONGLONG v449; // r10
  int v450; // r11d
  NTSTATUS v451; // eax
  UINT *v452; // r10
  UINT v453; // r9d
  UINT *v454; // r10
  UINT v455; // edx
  ULONGLONG v456; // r10
  int v457; // r11d
  NTSTATUS v458; // eax
  _DWORD *v459; // r10
  _QWORD *v460; // rax
  size_t v461; // rcx
  UINT v462; // ecx
  UINT v463; // r9d
  unsigned int *v464; // r13
  NTSTATUS v465; // esi
  UINT v466; // r9d
  UINT v467; // ecx
  UINT v468; // esi
  HANDLE v469; // rax
  _DWORD *v470; // rax
  NTSTATUS v471; // eax
  unsigned int v472; // r10d
  ULONGLONG v473; // rcx
  ULONGLONG v474; // rcx
  NTSTATUS v475; // eax
  ULONGLONG v476; // r9
  HANDLE v477; // rax
  int v478; // esi
  unsigned __int8 *v479; // rsi
  unsigned __int64 v480; // rcx
  unsigned __int8 v481; // al
  UINT v482; // r8d
  SIZE_T v483; // rax
  unsigned __int8 *v484; // r9
  unsigned int v485; // edx
  UINT v486; // r10d
  UINT v487; // r8d
  char v488; // dl
  unsigned int v489; // r14d
  int v490; // eax
  UINT v491; // ecx
  UINT v492; // edi
  unsigned int v493; // r8d
  unsigned int v494; // ebx
  unsigned int v495; // r13d
  char v496; // cl
  char *v497; // rsi
  int v498; // r14d
  UINT v499; // edi
  UINT v500; // r13d
  size_t v501; // rsi
  unsigned int v502; // r12d
  unsigned __int8 *v503; // rcx
  int v504; // r10d
  int v505; // r9d
  int v506; // r8d
  int v507; // edx
  int v508; // r8d
  int v509; // edx
  int v510; // r8d
  unsigned int v511; // edx
  int v512; // r8d
  int v513; // edx
  int v514; // r8d
  int v515; // edx
  UINT v516; // r8d
  int v517; // edx
  unsigned int v518; // r8d
  unsigned int v519; // edx
  int v520; // r8d
  int v521; // edx
  int v522; // r8d
  int v523; // edx
  int v524; // r8d
  int v525; // edx
  int v526; // r8d
  int v527; // edx
  unsigned int v528; // r8d
  int v529; // edx
  int v530; // eax
  unsigned int v531; // edx
  _BYTE *v532; // rdi
  unsigned int v533; // r8d
  unsigned int v534; // ecx
  unsigned int v535; // edx
  int v536; // r8d
  int v537; // eax
  HANDLE v538; // rax
  LPVOID v539; // rbx
  size_t v540; // rax
  signed int v541; // esi
  size_t v542; // rsi
  size_t v543; // rbx
  HANDLE v544; // rax
  void *v545; // rax
  void *v546; // rbx
  size_t v547; // rax
  HANDLE v548; // rax
  HANDLE v549; // rax
  HANDLE v550; // rax
  HANDLE v551; // rax
  ULONGLONG v552; // rax
  HANDLE v553; // rax
  ULONGLONG v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  UINT v559; // edx
  UINT v560; // ecx
  NTSTATUS v561; // esi
  HANDLE v562; // rax
  _OWORD *v563; // rax
  HANDLE v564; // rax
  LPVOID v565; // rax
  size_t v566; // rdx
  UINT v567; // ebx
  HANDLE v568; // rax
  _DWORD *v569; // rax
  void *v570; // rbx
  void *v571; // rcx
  void *v572; // rax
  ULONGLONG v573; // rcx
  ULONGLONG v574; // rcx
  HANDLE v575; // rax
  NTSTATUS v576; // eax
  void *v577; // r9
  _QWORD *v578; // r11
  UINT v579; // ecx
  void *v580; // rbx
  HANDLE v581; // rax
  void *v582; // rbx
  HANDLE v583; // rax
  void *v584; // rbx
  HANDLE v585; // rax
  void *v586; // rbx
  HANDLE v587; // rax
  HANDLE v588; // rax
  void *v589; // rbx
  HANDLE v590; // rax
  void *v591; // rbx
  HANDLE v592; // rax
  _QWORD *v593; // rbx
  void *v594; // rdi
  HANDLE v595; // rax
  void *v596; // rdi
  HANDLE v597; // rax
  void *v598; // rdi
  HANDLE v599; // rax
  HANDLE v600; // rax
  void *v601; // rbx
  HANDLE v602; // rax
  _DWORD *v603; // rbx
  unsigned int v604; // r9d
  unsigned int v605; // r10d
  _DWORD *v606; // rax
  NTSTATUS v607; // eax
  unsigned int v608; // r9d
  unsigned int v609; // r10d
  NTSTATUS v610; // eax
  void *v611; // r9
  void *v612; // r10
  void *v613; // rsi
  unsigned int v614; // r10d
  UINT *v615; // rcx
  int v616; // r11d
  NTSTATUS v617; // eax
  void *v618; // r9
  UINT *v619; // rcx
  int v620; // r10d
  int v621; // r11d
  NTSTATUS v622; // eax
  void *v623; // r9
  UINT v624; // ecx
  UINT v625; // r10d
  void *v626; // r9
  UINT v627; // ebx
  HANDLE v628; // rax
  LPVOID v629; // rax
  ULONGLONG v630; // r10
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v633; // eax
  UINT v634; // r9d
  ULONGLONG v635; // rbx
  NTSTATUS v636; // esi
  int v637; // r9d
  int v638; // r9d
  int v639; // r9d
  SIZE_T v640; // r11
  UINT v641; // r11d
  int v642; // r9d
  int v643; // r9d
  UINT v644; // r10d
  int v645; // r9d
  int v646; // r10d
  int v647; // r11d
  HANDLE v648; // rax
  _QWORD *v649; // rax
  _QWORD *v650; // rbx
  HANDLE v651; // rax
  void *v652; // rax
  HANDLE v653; // rax
  HANDLE v654; // rax
  HANDLE v655; // rax
  HANDLE v656; // rax
  SIZE_T *v657; // rbx
  unsigned int *v658; // r9
  void *v659; // rbx
  ULONGLONG v660; // rax
  HANDLE v661; // rax
  void *v662; // rcx
  SIZE_T v663; // rcx
  unsigned int v664; // esi
  HANDLE v665; // rax
  void *v666; // rcx
  HANDLE v667; // rax
  HANDLE v668; // rax
  HANDLE v669; // rax
  HANDLE v670; // rax
  size_t v671; // rsi
  char v672; // bl
  size_t v673; // rax
  void *v674; // rdx
  DirectUI *v675; // r9
  unsigned __int8 *v676; // r11
  int v677; // r10d
  UINT v678; // ecx
  unsigned int v679; // ebx
  void *v680; // rax
  void *v681; // r8
  int v682; // esi
  _BYTE *v683; // r14
  unsigned int v684; // esi
  unsigned int v685; // r9d
  UINT v686; // edi
  signed int v687; // ecx
  unsigned int v688; // ebx
  char v689; // al
  int v690; // r14d
  _BYTE *v691; // r15
  SIZE_T v692; // r13
  unsigned int v693; // r12d
  UINT v694; // r9d
  unsigned __int8 *v695; // rcx
  unsigned int v696; // r11d
  int v697; // esi
  int v698; // r10d
  int v699; // eax
  int v700; // r10d
  unsigned int v701; // r8d
  int v702; // esi
  unsigned int v703; // r8d
  UINT v704; // esi
  int v705; // r8d
  unsigned int v706; // esi
  int v707; // r8d
  UINT v708; // esi
  int v709; // r8d
  unsigned int v710; // esi
  int v711; // r8d
  UINT v712; // esi
  unsigned int v713; // ebx
  int v714; // esi
  int v715; // ebx
  UINT v716; // esi
  int v717; // ebx
  int v718; // r8d
  int v719; // ebx
  UINT v720; // r8d
  int v721; // ebx
  unsigned int v722; // r8d
  UINT v723; // ebx
  int v724; // esi
  UINT v725; // eax
  ULONGLONG i; // rax
  void *v727; // r10
  NTSTATUS v728; // eax
  NTSTATUS v729; // esi
  ULONGLONG v730; // r9
  void *v731; // r10
  ULONGLONG v732; // r9
  void *v733; // r10
  NTSTATUS v734; // eax
  ULONGLONG v735; // r9
  void *v736; // r10
  SIZE_T v737; // r9
  ULONGLONG v738; // r10
  UINT *v739; // r9
  unsigned __int64 v740; // r10
  UINT v741; // edx
  ULONGLONG v742; // r9
  HANDLE v743; // rax
  size_t v744; // rdi
  void *v745; // rcx
  void *v746; // rsi
  HANDLE v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  HANDLE v750; // rax
  HANDLE v751; // rax
  __int64 v752; // rdx
  __int64 v753; // r8
  int v755; // [rsp+30h] [rbp-D0h]
  int v756; // [rsp+30h] [rbp-D0h]
  int v757; // [rsp+30h] [rbp-D0h]
  UINT uAugend; // [rsp+34h] [rbp-CCh] BYREF
  UINT v759; // [rsp+38h] [rbp-C8h] BYREF
  UINT v760; // [rsp+3Ch] [rbp-C4h] BYREF
  UINT v761; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v762; // [rsp+48h] [rbp-B8h]
  UINT puResult[2]; // [rsp+50h] [rbp-B0h] BYREF
  size_t ullAugend; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int8 v765; // [rsp+60h] [rbp-A0h]
  LPVOID v766; // [rsp+68h] [rbp-98h]
  ULONGLONG v767; // [rsp+70h] [rbp-90h] BYREF
  size_t pcchLength; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v769; // [rsp+80h] [rbp-80h]
  size_t Size; // [rsp+88h] [rbp-78h]
  ULONGLONG v771; // [rsp+90h] [rbp-70h] BYREF
  UINT v772[4]; // [rsp+98h] [rbp-68h] BYREF
  UINT uAddend[2]; // [rsp+A8h] [rbp-58h]
  SIZE_T v774; // [rsp+B0h] [rbp-50h]
  ULONGLONG pullResult; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD *v776; // [rsp+C0h] [rbp-40h]
  SIZE_T dwBytes; // [rsp+C8h] [rbp-38h] BYREF
  ULONGLONG v778; // [rsp+D0h] [rbp-30h] BYREF
  void *Src; // [rsp+D8h] [rbp-28h] BYREF
  UINT v780[2]; // [rsp+E0h] [rbp-20h]
  UINT v781; // [rsp+E8h] [rbp-18h]
  ULONGLONG ullAddend; // [rsp+F0h] [rbp-10h]
  UINT v783[4]; // [rsp+F8h] [rbp-8h] BYREF
  ULONGLONG v784; // [rsp+108h] [rbp+8h] BYREF
  int v785; // [rsp+110h] [rbp+10h]
  UINT v786; // [rsp+114h] [rbp+14h]
  UINT v787; // [rsp+118h] [rbp+18h] BYREF
  UINT v788; // [rsp+11Ch] [rbp+1Ch] BYREF
  LPVOID lpMem[2]; // [rsp+120h] [rbp+20h]
  ULONGLONG v790; // [rsp+130h] [rbp+30h] BYREF
  UINT v791; // [rsp+138h] [rbp+38h] BYREF
  UINT v792; // [rsp+13Ch] [rbp+3Ch] BYREF
  int v793; // [rsp+140h] [rbp+40h]
  UINT v794; // [rsp+144h] [rbp+44h]
  UINT v795; // [rsp+148h] [rbp+48h] BYREF
  int v796; // [rsp+14Ch] [rbp+4Ch]
  STRSAFE_PCNZWCH psz; // [rsp+150h] [rbp+50h]
  UINT v798; // [rsp+158h] [rbp+58h]
  UINT v799; // [rsp+15Ch] [rbp+5Ch] BYREF
  UINT v800; // [rsp+160h] [rbp+60h]
  ULONGLONG v801[2]; // [rsp+168h] [rbp+68h]
  int v802; // [rsp+178h] [rbp+78h]
  int *v803; // [rsp+180h] [rbp+80h] BYREF
  HMODULE hModule; // [rsp+188h] [rbp+88h] BYREF
  void *v805; // [rsp+190h] [rbp+90h]
  bool *v806; // [rsp+198h] [rbp+98h]
  HMODULE phModule; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v808; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v809; // [rsp+1B8h] [rbp+B8h]
  __int128 v810; // [rsp+1C8h] [rbp+C8h] BYREF
  __int128 v811; // [rsp+1D8h] [rbp+D8h]
  ULONGLONG v812; // [rsp+200h] [rbp+100h] BYREF
  ULONGLONG v813; // [rsp+208h] [rbp+108h] BYREF

  v806 = a2;
  psz = a1;
  v2 = 0;
  v793 = 0;
  v3 = a2;
  v781 = 0;
  v4 = a1;
  v803 = 0LL;
  v5 = 1;
  v802 = 0;
  v6 = 0;
  if ( a1 )
  {
    v800 = 0;
    v790 = 0LL;
    v796 = 0;
    v8 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((HLOCAL *)&v790, v8);
    v805 = (void *)v790;
    if ( !v790 )
    {
      v9 = -2147024882;
      goto LABEL_926;
    }
    v761 = 0;
    v10 = 0LL;
    *(_OWORD *)v772 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    ProcessHeap = GetProcessHeap();
    v12 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v785 = -1;
    v13 = v12;
    v771 = (ULONGLONG)v12;
    v14 = 0LL;
    v786 = 56;
    v9 = -1073741801;
    if ( !v12 )
    {
      v755 = -1073741801;
      v13 = 0LL;
      goto LABEL_54;
    }
    uAddend[0] = 160;
    *v12 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v12[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v12[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v12[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v12[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v12[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v12[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v12[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v12[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v12[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v15 = GetProcessHeap();
    v16 = HeapAlloc(v15, 8u, 8uLL);
    v14 = 0LL;
    v776 = v16;
    v10 = v16;
    if ( !v16 )
    {
      v755 = -1073741801;
      v10 = 0LL;
      v776 = 0LL;
      v780[0] = 0;
      goto LABEL_54;
    }
    *v16 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v780[0] = 8;
    v778 = __rdtsc();
    uAugend = 0;
    puResult[0] = 0;
    v17 = RtlUIntAdd(4u, 4u, puResult);
    v755 = v17;
    v9 = v17;
    if ( v17 < 0 )
    {
      goto LABEL_54;
    }
    v18 = RtlUIntAdd(0, puResult[0], &uAugend);
    v9 = v18 | 0x10000000;
    v755 = v18 | 0x10000000;
    if ( v18 < 0 )
    {
      goto LABEL_54;
    }
    puResult[0] = (unsigned int)v14;
    v755 = RtlUIntAdd(v19, 0xA0u, puResult);
    v9 = v755;
    if ( v755 < 0 )
    {
      goto LABEL_54;
    }
    v20 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
    v9 = v20 | 0x10000000;
    v755 = v20 | 0x10000000;
    if ( v20 < 0 )
    {
      goto LABEL_54;
    }
    puResult[0] = (unsigned int)v14;
    v755 = RtlUIntAdd(v22, v21, puResult);
    v9 = v755;
    if ( v755 < 0 )
    {
      goto LABEL_54;
    }
    v23 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
    v9 = v23 | 0x10000000;
    v755 = v23 | 0x10000000;
    if ( v23 < 0 )
    {
      goto LABEL_54;
    }
    puResult[0] = (unsigned int)v14;
    v755 = RtlUIntAdd(v24, v24 + 4, puResult);
    v9 = v755;
    if ( v755 < 0 )
    {
      goto LABEL_54;
    }
    v25 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
    v9 = v27 | v25;
    v755 = v27 | v25;
    if ( (v27 | v25) >= 0 )
    {
      pcchLength = 0LL;
      if ( StringCchLengthW(psz, v26, &pcchLength) < 0 )
      {
LABEL_19:
        v9 = -1073741762;
LABEL_52:
        v755 = v9;
        goto LABEL_53;
      }
      puResult[0] = 0;
      v755 = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
      v9 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_53;
      }
      v28 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
      v9 = v28 | 0x10000000;
      v755 = v28 | 0x10000000;
      if ( v28 < 0 )
      {
        goto LABEL_53;
      }
      puResult[0] = 0;
      v755 = RtlUIntAdd(v29, v29, puResult);
      v9 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_54;
      }
      v30 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
      v9 = v32 | v30;
      v755 = v32 | v30;
      if ( (v32 | v30) < 0 )
      {
        goto LABEL_54;
      }
      puResult[0] = (unsigned int)v14;
      v755 = RtlUIntAdd(v31, v31, puResult);
      v9 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_54;
      }
      v33 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
      v9 = v34 | v33;
      v755 = v34 | v33;
      if ( (v34 | v33) < 0 )
      {
        goto LABEL_54;
      }
      v772[1] = uAugend;
      v35 = uAugend;
      v36 = GetProcessHeap();
      v37 = HeapAlloc(v36, 8u, v35);
      v14 = 0LL;
      if ( !v37 )
      {
        v9 = -1073741801;
LABEL_29:
        v755 = v9;
        goto LABEL_54;
      }
      *(_QWORD *)&v772[2] = v37;
      v38 = 0;
      v772[0] = 0;
      LODWORD(pullResult) = 0;
      v774 = 0LL;
      pcchLength = (size_t)v37;
      v755 = RtlULongLongAdd((ULONGLONG)v37, 4uLL, &pullResult);
      v9 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_53;
      }
      if ( (unsigned __int64)(v40 + 2) > *(_QWORD *)&v772[2] + (unsigned __int64)v772[1] )
      {
        goto LABEL_508;
      }
      v42 = (_DWORD *)pullResult;
      *v40 = v41;
      *v42 = 0;
      v39 = ++v772[0];
      LODWORD(pullResult) = 0;
      v774 = 0LL;
      if ( !v13 )
      {
        goto LABEL_51;
      }
      if ( *(_QWORD *)&v772[2] )
      {
        v45 = *(UINT **)&v772[2];
        pcchLength = *(_QWORD *)&v772[2];
        while ( v38 < v39 )
        {
          v46 = *v45;
          puResult[0] = 0;
          v755 = RtlUIntAdd(4u, v46, puResult);
          v9 = v755;
          if ( v755 < 0 )
          {
            goto LABEL_53;
          }
          v9 = RtlULongLongAdd(v47, puResult[0], &pcchLength);
          v755 = v9;
          if ( v9 < 0 )
          {
            goto LABEL_53;
          }
          v45 = (UINT *)pcchLength;
          ++v38;
        }
        v755 = RtlULongLongAdd((ULONGLONG)v45, 4uLL, &pullResult);
        v9 = v755;
        if ( v755 >= 0 )
        {
          if ( (unsigned __int64)v48 + v49 + 4 > *(_QWORD *)&v772[2] + (unsigned __int64)v772[1] )
          {
            goto LABEL_46;
          }
          *v48 = v49;
          memcpy_0((void *)pullResult, v13, v49);
          v44 = v772[0];
          goto LABEL_38;
        }
      }
      else
      {
        puResult[0] = 0;
        v755 = RtlUIntAdd(4u, uAddend[0], puResult);
        v9 = v755;
        if ( v755 < 0 )
        {
          goto LABEL_54;
        }
        v43 = RtlUIntAdd(v772[1], puResult[0], &v772[1]);
        v44 = v772[0];
        v9 = v43;
        v755 = v43;
        if ( v43 >= 0 )
        {
LABEL_38:
          v772[0] = ++v44;
          goto LABEL_49;
        }
      }
      if ( v9 >= 0 )
      {
LABEL_49:
        LODWORD(pullResult) = 0;
        v774 = 0LL;
        if ( v10 )
        {
          if ( !v780[0] )
          {
            goto LABEL_51;
          }
        }
        else if ( v780[0] )
        {
LABEL_51:
          v9 = -1073741811;
          goto LABEL_52;
        }
        if ( *(_QWORD *)&v772[2] )
        {
          v77 = *(UINT **)&v772[2];
          v78 = 0;
          pcchLength = *(_QWORD *)&v772[2];
          while ( v78 < v44 )
          {
            v79 = *v77;
            puResult[0] = 0;
            v755 = RtlUIntAdd(4u, v79, puResult);
            v9 = v755;
            if ( v755 < 0 )
            {
              goto LABEL_53;
            }
            v9 = RtlULongLongAdd(v80, puResult[0], &pcchLength);
            v755 = v9;
            if ( v9 < 0 )
            {
              goto LABEL_53;
            }
            v77 = (UINT *)pcchLength;
            ++v78;
          }
          v75 = 0;
          v755 = RtlULongLongAdd((ULONGLONG)v77, 4uLL, &pullResult);
          v9 = v755;
          if ( v755 >= 0 )
          {
            if ( (unsigned __int64)v81 + v82 + 4 > *(_QWORD *)&v772[2] + (unsigned __int64)v772[1] )
            {
              goto LABEL_46;
            }
            *v81 = v82;
            if ( v10 )
            {
              memcpy_0((void *)pullResult, v10, v82);
            }
            v74 = ++v772[0];
LABEL_83:
            LODWORD(pullResult) = 0;
            v774 = 0LL;
            if ( *(_QWORD *)&v772[2] )
            {
              v85 = *(UINT **)&v772[2];
              v86 = 0;
              pcchLength = *(_QWORD *)&v772[2];
              while ( v86 < v74 )
              {
                v87 = *v85;
                puResult[0] = 0;
                v755 = RtlUIntAdd(4u, v87, puResult);
                v9 = v755;
                if ( v755 < 0 )
                {
                  goto LABEL_53;
                }
                v755 = RtlULongLongAdd(v88, puResult[0], &pcchLength);
                v9 = v755;
                if ( v755 < 0 )
                {
                  goto LABEL_53;
                }
                v85 = (UINT *)pcchLength;
                v86 = v89 + 1;
              }
              v755 = RtlULongLongAdd((ULONGLONG)v85, 4uLL, &pullResult);
              v9 = v755;
              if ( v755 >= 0 )
              {
                if ( (unsigned __int64)(v90 + 3) > *(_QWORD *)&v772[2] + (unsigned __int64)v772[1] )
                {
                  goto LABEL_46;
                }
                v91 = (_QWORD *)pullResult;
                v92 = v778;
                *v90 = 8;
                *v91 = v92;
                ++v772[0];
LABEL_99:
                ullAugend = 0LL;
                if ( StringCchLengthW(psz, v76, &ullAugend) < 0 )
                {
                  goto LABEL_19;
                }
                v755 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
                v9 = v755;
                if ( v755 >= 0 )
                {
                  LODWORD(pullResult) = 0;
                  v774 = 0LL;
                  if ( !(2 * (_DWORD)ullAugend) )
                  {
                    v9 = -1073741811;
LABEL_125:
                    v755 = v9;
                    goto LABEL_126;
                  }
                  if ( !*(_QWORD *)&v772[2] )
                  {
                    puResult[0] = 0;
                    v755 = RtlUIntAdd(4u, 2 * ullAugend, puResult);
                    v9 = v755;
                    if ( v755 >= 0 )
                    {
                      v84 = RtlUIntAdd(v772[1], puResult[0], &v772[1]);
                      v83 = v772[0];
                      v9 = v84;
                      v755 = v84;
                      if ( v84 >= 0 )
                      {
                        v83 = v772[0] + 1;
                        v755 = 0;
                        ++v772[0];
                        v9 = 0;
                      }
                    }
                    goto LABEL_126;
                  }
                  v93 = *(UINT **)&v772[2];
                  pcchLength = *(_QWORD *)&v772[2];
                  while ( v75 < v83 )
                  {
                    v94 = *v93;
                    puResult[0] = 0;
                    v755 = RtlUIntAdd(4u, v94, puResult);
                    v9 = v755;
                    if ( v755 < 0 )
                    {
                      goto LABEL_126;
                    }
                    v9 = RtlULongLongAdd(v95, puResult[0], &pcchLength);
                    v755 = v9;
                    if ( v9 < 0 )
                    {
                      goto LABEL_126;
                    }
                    v93 = (UINT *)pcchLength;
                    ++v75;
                  }
                  v755 = RtlULongLongAdd((ULONGLONG)v93, 4uLL, &pullResult);
                  v9 = v755;
                  if ( v755 >= 0 )
                  {
                    if ( (unsigned __int64)v96 + v97 + 4 <= *(_QWORD *)&v772[2] + (unsigned __int64)v772[1] )
                    {
                      v98 = psz;
                      v99 = (void *)pullResult;
                      *v96 = v97;
                      memcpy_0(v99, v98, (unsigned int)v97);
                      v83 = ++v772[0];
                      goto LABEL_126;
                    }
                    v9 = -1073741789;
                    goto LABEL_125;
                  }
                }
LABEL_126:
                if ( v9 < 0 )
                {
                  goto LABEL_53;
                }
                LODWORD(pullResult) = 0;
                v774 = 0LL;
                if ( *(_QWORD *)&v772[2] )
                {
                  v104 = *(UINT **)&v772[2];
                  v105 = 0;
                  pcchLength = *(_QWORD *)&v772[2];
                  while ( v105 < v83 )
                  {
                    v106 = *v104;
                    puResult[0] = 0;
                    v755 = RtlUIntAdd(4u, v106, puResult);
                    v9 = v755;
                    if ( v755 < 0 )
                    {
                      goto LABEL_53;
                    }
                    v755 = RtlULongLongAdd(v107, puResult[0], &pcchLength);
                    v9 = v755;
                    if ( v755 < 0 )
                    {
                      goto LABEL_53;
                    }
                    v104 = (UINT *)pcchLength;
                    v105 = v108 + 1;
                  }
                  v755 = RtlULongLongAdd((ULONGLONG)v104, 4uLL, &pullResult);
                  v9 = v755;
                  if ( v755 >= 0 )
                  {
                    if ( (unsigned __int64)(v109 + 2) > *(_QWORD *)&v772[2] + (unsigned __int64)v772[1] )
                    {
                      goto LABEL_46;
                    }
                    v110 = (_DWORD *)pullResult;
                    *v109 = v101;
                    *v110 = 0;
                    v102 = ++v772[0];
                    goto LABEL_132;
                  }
                }
                else
                {
                  puResult[0] = 0;
                  v755 = RtlUIntAdd(4u, 4u, puResult);
                  v9 = v755;
                  if ( v755 < 0 )
                  {
                    goto LABEL_54;
                  }
                  v100 = RtlUIntAdd(v772[1], puResult[0], &v772[1]);
                  v102 = v772[0];
                  v9 = v100;
                  v755 = v100;
                  if ( v100 >= 0 )
                  {
                    v102 = ++v772[0];
LABEL_132:
                    LODWORD(pullResult) = 0;
                    v774 = 0LL;
                    if ( !*(_QWORD *)&v772[2] )
                    {
                      puResult[0] = 0;
                      v755 = RtlUIntAdd(v101, v101, puResult);
                      v9 = v755;
                      if ( v755 < 0 )
                      {
                        goto LABEL_54;
                      }
                      v755 = RtlUIntAdd(v772[1], puResult[0], &v772[1]);
                      v9 = v755;
                      if ( v755 >= 0 )
                      {
                        goto LABEL_135;
                      }
LABEL_152:
                      if ( v9 < 0 )
                      {
                        goto LABEL_54;
                      }
LABEL_153:
                      puResult[0] = (unsigned int)v14;
                      v755 = RtlUIntAdd(v103, v103, puResult);
                      v9 = v755;
                      if ( v755 < 0 )
                      {
                        goto LABEL_54;
                      }
                      uAugend = puResult[0];
                      puResult[0] = (unsigned int)v14;
                      v755 = RtlUIntAdd(v119, 8u, puResult);
                      v9 = v755;
                      if ( v755 < 0 )
                      {
                        goto LABEL_54;
                      }
                      v755 = RtlUIntAdd(v120, puResult[0], &uAugend);
                      v9 = v755;
                      if ( v755 < 0 )
                      {
                        goto LABEL_165;
                      }
                      puResult[0] = (unsigned int)v14;
                      v755 = RtlUIntAdd(v121, v121, puResult);
                      v9 = v755;
                      if ( v755 < 0 )
                      {
                        goto LABEL_54;
                      }
                      v755 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
                      v9 = v755;
                      if ( v755 < 0 )
                      {
                        goto LABEL_165;
                      }
                      puResult[0] = (unsigned int)v14;
                      v755 = RtlUIntAdd(v122, v122, puResult);
                      v9 = v755;
                      if ( v755 < 0 )
                      {
                        goto LABEL_54;
                      }
                      v755 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
                      v9 = v755;
                      if ( v755 < 0 )
                      {
                        goto LABEL_165;
                      }
                      puResult[0] = (unsigned int)v14;
                      v755 = RtlUIntAdd(v123, v123, puResult);
                      v9 = v755;
                      if ( v755 < 0 )
                      {
                        goto LABEL_54;
                      }
                      v755 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
                      v9 = v755;
                      if ( v755 < 0 )
                      {
                        goto LABEL_165;
                      }
                      puResult[0] = (unsigned int)v14;
                      v755 = RtlUIntAdd(v124, v124, puResult);
                      v9 = v755;
                      if ( v755 < 0 )
                      {
                        goto LABEL_54;
                      }
                      v755 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
                      v9 = v755;
                      if ( v755 < 0 )
                      {
LABEL_165:
                        if ( v9 < 0 )
                        {
                          goto LABEL_54;
                        }
                      }
                      else
                      {
                        v761 = uAugend;
                      }
                      v125 = (unsigned __int8 *)v14;
                      v762 = v14;
                      v760 = (unsigned int)v14;
                      v126 = v14;
                      ullAugend = (size_t)v14;
                      v766 = v14;
                      v780[0] = (unsigned int)v14;
                      v784 = (ULONGLONG)v14;
                      uAddend[0] = (unsigned int)v14;
                      v769 = v14;
                      v767 = (ULONGLONG)v14;
                      dwBytes = __rdtsc();
                      v787 = 8;
                      v128 = RtlUIntAdd(8u, v772[1], &v787);
                      if ( v128 < 0 )
                      {
LABEL_178:
                        v9 = v128 | 0x10000000;
                        v755 = v9;
                        if ( v9 < 0 )
                        {
                          goto LABEL_288;
                        }
                        v813 = (ULONGLONG)v14;
                        if ( !v125 )
                        {
                          v9 = -805306355;
                          goto LABEL_169;
                        }
                        v139 = v127;
                        if ( !v127
                          || (dwBytes = v127 + 8LL, (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)dwBytes)) == 0) )
                        {
                          v9 = -805306367;
                          v755 = -805306367;
LABEL_289:
                          v251 = GetProcessHeap();
                          HeapFree(v251, 0, v125);
                          v14 = 0LL;
LABEL_290:
                          if ( v126 )
                          {
                            v252 = (void *)*((_QWORD *)v126 + 1);
                            if ( v252 )
                            {
                              v253 = GetProcessHeap();
                              HeapFree(v253, 0, v252);
                              *((_QWORD *)v126 + 1) = 0LL;
                            }
                            v254 = (void *)*((_QWORD *)v126 + 3);
                            if ( v254 )
                            {
                              v255 = GetProcessHeap();
                              HeapFree(v255, 0, v254);
                              *((_QWORD *)v126 + 3) = 0LL;
                            }
                            v256 = (void *)*((_QWORD *)v126 + 5);
                            if ( v256 )
                            {
                              v257 = GetProcessHeap();
                              HeapFree(v257, 0, v256);
                              *((_QWORD *)v126 + 5) = 0LL;
                            }
                            v258 = GetProcessHeap();
                            HeapFree(v258, 0, v126);
                            v14 = 0LL;
                          }
                          v259 = v766;
                          if ( v766 )
                          {
                            v260 = GetProcessHeap();
                            HeapFree(v260, 0, v259);
                            v14 = 0LL;
                          }
                          v261 = (void *)v784;
                          if ( v784 )
                          {
                            v262 = GetProcessHeap();
                            HeapFree(v262, 0, v261);
                            v14 = 0LL;
                          }
                          v263 = v769;
                          if ( v769 )
                          {
                            v264 = (void *)*((_QWORD *)v769 + 1);
                            if ( v264 )
                            {
                              v265 = GetProcessHeap();
                              HeapFree(v265, 0, v264);
                              v263[1] = 0LL;
                            }
                            v266 = (void *)v263[3];
                            if ( v266 )
                            {
                              v267 = GetProcessHeap();
                              HeapFree(v267, 0, v266);
                              v263[3] = 0LL;
                            }
                            v268 = (void *)v263[5];
                            if ( v268 )
                            {
                              v269 = GetProcessHeap();
                              HeapFree(v269, 0, v268);
                              v263[5] = 0LL;
                            }
                            v270 = GetProcessHeap();
                            HeapFree(v270, 0, v263);
                            v14 = 0LL;
                          }
                          v271 = (void *)v767;
                          if ( v767 )
                          {
                            v272 = GetProcessHeap();
                            HeapFree(v272, 0, v271);
                            v14 = 0LL;
                          }
                          if ( v9 >= 0 )
                          {
                            if ( !LODWORD(lpMem[0]) )
                            {
LABEL_314:
                              v9 = -1073425151;
                              goto LABEL_29;
                            }
                            if ( lpMem[1] == v14 || LODWORD(lpMem[0]) <= (unsigned int)v14 )
                            {
                              goto LABEL_510;
                            }
                            pcchLength = (size_t)lpMem[1];
                            v755 = RtlULongLongAdd((ULONGLONG)lpMem[1], 4uLL, &pcchLength);
                            v9 = v755;
                            if ( v755 >= 0 )
                            {
                              v397 = (int *)pcchLength;
                              if ( !v395 )
                              {
                                v397 = (int *)v14;
                              }
                              if ( v395 != (_DWORD)v396 )
                              {
                                goto LABEL_508;
                              }
                              v9 = *v397;
                              v755 = v9;
                              if ( v9 == -805306333 )
                              {
                                uAddend[0] = -2147024774;
                              }
                              else
                              {
                                uAddend[0] = v9;
                                if ( v9 != -2147024774 )
                                {
                                  uAddend[0] = v9;
                                  if ( v9 < 0 )
                                  {
                                    goto LABEL_54;
                                  }
                                }
                              }
                              if ( LODWORD(lpMem[0]) != 6 )
                              {
                                goto LABEL_314;
                              }
                              if ( lpMem[1] == v14 )
                              {
                                goto LABEL_510;
                              }
                              v398 = lpMem[1];
                              v399 = (int)v14;
                              ullAugend = (size_t)lpMem[1];
                              v400 = v396;
                              while ( !v399 )
                              {
                                v755 = RtlULongLongAdd((ULONGLONG)v398, v400, &ullAugend);
                                v9 = v755;
                                if ( v755 < 0 )
                                {
                                  goto LABEL_54;
                                }
                                v755 = RtlULongLongAdd(ullAugend, v401, &ullAugend);
                                v9 = v755;
                                if ( v755 < 0 )
                                {
                                  goto LABEL_54;
                                }
                                v398 = (LPVOID)ullAugend;
                                v399 = v402 + 1;
                              }
                              v755 = RtlULongLongAdd((ULONGLONG)v398, v400, &ullAugend);
                              v9 = v755;
                              if ( v755 >= 0 )
                              {
                                v404 = (size_t *)ullAugend;
                                if ( !v403 )
                                {
                                  v404 = (size_t *)v14;
                                }
                                if ( v403 != 8 )
                                {
                                  goto LABEL_508;
                                }
                                Size = *v404;
                                if ( lpMem[1] == v14 )
                                {
                                  goto LABEL_510;
                                }
                                v405 = lpMem[1];
                                v406 = (unsigned int)v14;
                                ullAugend = (size_t)lpMem[1];
                                while ( v406 < 2 )
                                {
                                  v755 = RtlULongLongAdd((ULONGLONG)v405, v400, &ullAugend);
                                  v9 = v755;
                                  if ( v755 < 0 )
                                  {
                                    goto LABEL_54;
                                  }
                                  v755 = RtlULongLongAdd(ullAugend, v407, &ullAugend);
                                  v9 = v755;
                                  if ( v755 < 0 )
                                  {
                                    goto LABEL_54;
                                  }
                                  v405 = (LPVOID)ullAugend;
                                  v406 = v408 + 1;
                                }
                                v755 = RtlULongLongAdd((ULONGLONG)v405, v400, &ullAugend);
                                v9 = v755;
                                if ( v755 >= 0 )
                                {
                                  v410 = (_DWORD *)ullAugend;
                                  if ( !v409 )
                                  {
                                    v410 = v14;
                                  }
                                  if ( v409 != (_DWORD)v400 )
                                  {
                                    goto LABEL_508;
                                  }
                                  LODWORD(ullAddend) = *v410;
                                  if ( lpMem[1] == v14 )
                                  {
LABEL_510:
                                    v9 = -1073741811;
                                    goto LABEL_29;
                                  }
                                  v411 = lpMem[1];
                                  v412 = (unsigned int)v14;
                                  ullAugend = (size_t)lpMem[1];
                                  while ( v412 < 3 )
                                  {
                                    v755 = RtlULongLongAdd((ULONGLONG)v411, v400, &ullAugend);
                                    v9 = v755;
                                    if ( v755 < 0 )
                                    {
                                      goto LABEL_54;
                                    }
                                    v755 = RtlULongLongAdd(ullAugend, v413, &ullAugend);
                                    v9 = v755;
                                    if ( v755 < 0 )
                                    {
                                      goto LABEL_54;
                                    }
                                    v411 = (LPVOID)ullAugend;
                                    v412 = v414 + 1;
                                  }
                                  v755 = RtlULongLongAdd((ULONGLONG)v411, v400, &ullAugend);
                                  v9 = v755;
                                  if ( v755 < 0 )
                                  {
                                    goto LABEL_53;
                                  }
                                  v417 = ullAugend;
                                  if ( !v416 )
                                  {
                                    v417 = 0LL;
                                  }
                                  pcchLength = v417;
                                  if ( !lpMem[1] )
                                  {
                                    goto LABEL_51;
                                  }
                                  v418 = lpMem[1];
                                  v419 = 0;
                                  ullAugend = (size_t)lpMem[1];
                                  while ( v419 < (unsigned int)v415 )
                                  {
                                    v755 = RtlULongLongAdd((ULONGLONG)v418, 4uLL, &ullAugend);
                                    v9 = v755;
                                    if ( v755 < 0 )
                                    {
                                      goto LABEL_53;
                                    }
                                    v755 = RtlULongLongAdd(ullAugend, v420, &ullAugend);
                                    v9 = v755;
                                    if ( v755 < 0 )
                                    {
                                      goto LABEL_53;
                                    }
                                    v418 = (LPVOID)ullAugend;
                                    v419 = v421 + 1;
                                    v415 = 4LL;
                                  }
                                  v755 = RtlULongLongAdd((ULONGLONG)v418, v415, &ullAugend);
                                  v9 = v755;
                                  if ( v755 < 0 )
                                  {
                                    goto LABEL_53;
                                  }
                                  v424 = (UINT *)ullAugend;
                                  if ( !v422 )
                                  {
                                    v424 = 0LL;
                                  }
                                  if ( v422 == v423 )
                                  {
                                    v759 = *v424;
                                    if ( !lpMem[1] )
                                    {
                                      goto LABEL_51;
                                    }
                                    v425 = lpMem[1];
                                    v426 = 0;
                                    ullAugend = (size_t)lpMem[1];
                                    while ( v426 < 5 )
                                    {
                                      v755 = RtlULongLongAdd((ULONGLONG)v425, 4uLL, &ullAugend);
                                      v9 = v755;
                                      if ( v755 < 0 )
                                      {
                                        goto LABEL_53;
                                      }
                                      v755 = RtlULongLongAdd(ullAugend, v427, &ullAugend);
                                      v9 = v755;
                                      if ( v755 < 0 )
                                      {
                                        goto LABEL_53;
                                      }
                                      v425 = (LPVOID)ullAugend;
                                      v426 = v428 + 1;
                                    }
                                    v429 = RtlULongLongAdd((ULONGLONG)v425, 4uLL, &ullAugend);
                                    v755 = v429;
                                    v9 = v429;
                                    if ( v429 < 0 )
                                    {
                                      v755 = v429;
                                      goto LABEL_53;
                                    }
                                    v432 = (int *)ullAugend;
                                    if ( !v430 )
                                    {
                                      v432 = 0LL;
                                    }
                                    if ( v430 == 4 )
                                    {
                                      if ( v778 != Size )
                                      {
                                        v9 = -1073425151;
                                        goto LABEL_52;
                                      }
                                      v796 = *v432;
                                      v800 = ullAddend;
                                      if ( v759 > 4 || (unsigned int)v431 > 4 )
                                      {
                                        v9 = -2147024774;
                                        goto LABEL_52;
                                      }
                                      memcpy_0(v805, (const void *)pcchLength, v431);
                                      v14 = 0LL;
                                      if ( uAddend[0] )
                                      {
                                        v9 = uAddend[0];
                                        v755 = uAddend[0];
                                      }
                                      goto LABEL_54;
                                    }
                                  }
LABEL_46:
                                  v9 = -1073741789;
                                  goto LABEL_52;
                                }
                              }
                            }
                          }
LABEL_54:
                          *(_QWORD *)v772 = 0LL;
                          v50 = *(void **)&v772[2];
                          if ( *(_QWORD *)&v772[2] )
                          {
                            v51 = GetProcessHeap();
                            HeapFree(v51, 0, v50);
                            v14 = 0LL;
                            *(_QWORD *)&v772[2] = 0LL;
                          }
                          lpMem[0] = 0LL;
                          v52 = lpMem[1];
                          if ( lpMem[1] )
                          {
                            v53 = GetProcessHeap();
                            HeapFree(v53, 0, v52);
                            v14 = 0LL;
                            lpMem[1] = 0LL;
                          }
                          if ( v13 )
                          {
                            v54 = GetProcessHeap();
                            HeapFree(v54, 0, v13);
                            v14 = 0LL;
                          }
                          if ( v10 )
                          {
                            v55 = GetProcessHeap();
                            HeapFree(v55, 0, v10);
                            v14 = 0LL;
                          }
                          if ( v9 < 0 )
                          {
                            v2 = v781;
                            goto LABEL_925;
                          }
                          if ( v796 == (_DWORD)v14 )
                          {
LABEL_923:
                            v2 = v800;
                            v803 = (int *)v805;
                            v790 = (ULONGLONG)v14;
LABEL_925:
                            v3 = v806;
                            v4 = psz;
LABEL_926:
                            SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v790);
                            if ( v9 >= 0 )
                            {
                              if ( v2 == 4 )
                              {
                                v7 = v802;
                                v6 = *v803;
                                goto LABEL_939;
                              }
                            }
                            else
                            {
                              switch ( v9 )
                              {
                                case -805306316:
                                  v7 = -1073418222;
LABEL_935:
                                  v6 = v793;
LABEL_939:
                                  v5 = 1;
                                  goto LABEL_940;
                                case -805306139:
                                case -1073425151:
                                  v7 = -1073418201;
                                  goto LABEL_935;
                                case -805306306:
                                  v7 = -1073418200;
                                  goto LABEL_935;
                              }
                              v7 = v9;
                              if ( v9 != -2147024774 )
                              {
                                goto LABEL_935;
                              }
                            }
                            v7 = -1073418210;
                            goto LABEL_935;
                          }
                          *(_OWORD *)v783 = 0LL;
                          v56 = v14;
                          *(_OWORD *)v801 = 0LL;
                          v57 = GetProcessHeap();
                          v58 = HeapAlloc(v57, 8u, 0xA0uLL);
                          v14 = 0LL;
                          v59 = v58;
                          if ( !v58 )
                          {
                            v59 = 0LL;
                            goto LABEL_915;
                          }
                          v780[0] = 160;
                          *v58 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                          v58[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                          v58[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                          v58[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                          v58[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                          v58[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                          v58[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                          v58[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                          v58[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                          v58[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                          v60 = GetProcessHeap();
                          v61 = HeapAlloc(v60, 8u, 8uLL);
                          v14 = 0LL;
                          v56 = v61;
                          if ( !v61 )
                          {
                            v56 = 0LL;
                            goto LABEL_915;
                          }
                          *v61 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                          uAddend[0] = 8;
                          Size = __rdtsc();
                          v760 = 0;
                          v759 = 0;
                          if ( RtlUIntAdd(4u, 4u, &v759) < 0 )
                          {
                            goto LABEL_915;
                          }
                          if ( RtlUIntAdd(0, v759, &v760) < 0 )
                          {
                            goto LABEL_915;
                          }
                          v759 = (unsigned int)v14;
                          if ( RtlUIntAdd((_DWORD)v14 + 4, 0xA0u, &v759) < 0 )
                          {
                            goto LABEL_915;
                          }
                          v62 = RtlUIntAdd(v760, v759, &v760);
                          if ( (v64 | v62) < 0 )
                          {
                            goto LABEL_915;
                          }
                          v759 = (unsigned int)v14;
                          if ( RtlUIntAdd((_DWORD)v14 + 4, v63, &v759) < 0 )
                          {
                            goto LABEL_915;
                          }
                          v65 = RtlUIntAdd(v760, v759, &v760);
                          if ( (v67 | v65) < 0 )
                          {
                            goto LABEL_915;
                          }
                          v759 = (unsigned int)v14;
                          if ( RtlUIntAdd((_DWORD)v14 + 4, v66, &v759) < 0 )
                          {
                            goto LABEL_915;
                          }
                          v68 = RtlUIntAdd(v760, v759, &v760);
                          if ( (v69 | v68) < 0 )
                          {
                            goto LABEL_915;
                          }
                          v783[1] = v760;
                          v70 = v760;
                          v71 = GetProcessHeap();
                          v72 = HeapAlloc(v71, 8u, v70);
                          v14 = 0LL;
                          if ( !v72 )
                          {
                            goto LABEL_915;
                          }
                          *(_QWORD *)&v783[2] = v72;
                          LODWORD(pullResult) = 0;
                          v774 = 0LL;
                          v783[0] = 0;
                          v433 = uAddend[0];
                          dwBytes = (SIZE_T)v72;
                          v771 = (ULONGLONG)v56;
                          v776 = v59;
                          v434 = RtlULongLongAdd((ULONGLONG)v72, 4uLL, &pullResult);
                          v14 = 0LL;
                          if ( v434 < 0
                            || (unsigned __int64)(v436 + 2) > *(_QWORD *)&v783[2] + (unsigned __int64)v783[1] )
                          {
                            goto LABEL_915;
                          }
                          v437 = (_DWORD *)pullResult;
                          *v436 = 4;
                          *v437 = 4;
                          v438 = ++v783[0];
                          v439 = 0;
                          LODWORD(pullResult) = 0;
                          v774 = 0LL;
                          if ( v59 )
                          {
                            if ( !v435 )
                            {
                              goto LABEL_915;
                            }
                          }
                          else if ( v435 )
                          {
                            goto LABEL_915;
                          }
                          if ( *(_QWORD *)&v783[2] )
                          {
                            v440 = *(UINT **)&v783[2];
                            v778 = *(_QWORD *)&v783[2];
                            while ( 1 )
                            {
                              puResult[0] = v439;
                              if ( v439 >= v438 )
                              {
                                break;
                              }
                              v441 = *v440;
                              v759 = 0;
                              if ( RtlUIntAdd(4u, v441, &v759) < 0 )
                              {
                                goto LABEL_914;
                              }
                              v443 = RtlULongLongAdd(v442, v759, &v778);
                              v14 = 0LL;
                              if ( v443 < 0 )
                              {
                                goto LABEL_915;
                              }
                              v440 = (UINT *)v778;
                              v439 = puResult[0] + 1;
                            }
                            if ( RtlULongLongAdd((ULONGLONG)v440, 4uLL, &pullResult) < 0
                              || (unsigned __int64)v445 + v444 + 4 > *(_QWORD *)&v783[2] + (unsigned __int64)v783[1] )
                            {
LABEL_914:
                              v14 = 0LL;
                              goto LABEL_915;
                            }
                            *v445 = v444;
                            v14 = 0LL;
                            if ( v59 )
                            {
                              memcpy_0((void *)pullResult, v59, v444);
                              v14 = 0LL;
                            }
                          }
                          else
                          {
                            v759 = 0;
                            if ( RtlUIntAdd(4u, v435, &v759) < 0 || RtlUIntAdd(v783[1], v759, &v783[1]) < 0 )
                            {
                              goto LABEL_915;
                            }
                          }
                          v446 = v783[0] + 1;
                          LODWORD(pullResult) = 0;
                          ++v783[0];
                          v774 = 0LL;
                          if ( v56 )
                          {
                            if ( !v433 )
                            {
                              goto LABEL_915;
                            }
                          }
                          else if ( v433 )
                          {
                            goto LABEL_915;
                          }
                          if ( *(unsigned int **)&v783[2] == v14 )
                          {
                            v759 = (unsigned int)v14;
                            if ( RtlUIntAdd(4u, v433, &v759) < 0 || RtlUIntAdd(v783[1], v759, &v783[1]) < 0 )
                            {
                              goto LABEL_915;
                            }
                          }
                          else
                          {
                            v447 = *(UINT **)&v783[2];
                            v778 = *(_QWORD *)&v783[2];
                            while ( (unsigned int)v14 < v446 )
                            {
                              v448 = *v447;
                              v759 = 0;
                              if ( RtlUIntAdd(4u, v448, &v759) < 0 || RtlULongLongAdd(v449, v759, &v778) < 0 )
                              {
                                goto LABEL_914;
                              }
                              v447 = (UINT *)v778;
                              LODWORD(v14) = v450 + 1;
                            }
                            v451 = RtlULongLongAdd((ULONGLONG)v447, 4uLL, &pullResult);
                            v14 = 0LL;
                            if ( v451 < 0
                              || (unsigned __int64)v452 + v433 + 4 > *(_QWORD *)&v783[2] + (unsigned __int64)v783[1] )
                            {
                              goto LABEL_915;
                            }
                            *v452 = v433;
                            if ( v56 )
                            {
                              memcpy_0((void *)pullResult, v56, v433);
                              v14 = 0LL;
                            }
                          }
                          v453 = v783[0] + 1;
                          LODWORD(pullResult) = 0;
                          ++v783[0];
                          v774 = 0LL;
                          if ( *(unsigned int **)&v783[2] == v14 )
                          {
                            v759 = (unsigned int)v14;
                            if ( RtlUIntAdd(4u, 8u, &v759) < 0 || RtlUIntAdd(v783[1], v759, &v783[1]) < 0 )
                            {
                              goto LABEL_915;
                            }
                          }
                          else
                          {
                            v454 = *(UINT **)&v783[2];
                            v778 = *(_QWORD *)&v783[2];
                            while ( (unsigned int)v14 < v453 )
                            {
                              v455 = *v454;
                              v759 = 0;
                              if ( RtlUIntAdd(4u, v455, &v759) < 0 || RtlULongLongAdd(v456, v759, &v778) < 0 )
                              {
                                goto LABEL_914;
                              }
                              v454 = (UINT *)v778;
                              LODWORD(v14) = v457 + 1;
                            }
                            v458 = RtlULongLongAdd((ULONGLONG)v454, 4uLL, &pullResult);
                            v14 = 0LL;
                            if ( v458 < 0
                              || (unsigned __int64)(v459 + 3) > *(_QWORD *)&v783[2] + (unsigned __int64)v783[1] )
                            {
                              goto LABEL_915;
                            }
                            v460 = (_QWORD *)pullResult;
                            v461 = Size;
                            *v459 = 8;
                            *v460 = v461;
                          }
                          ++v783[0];
                          v759 = (unsigned int)v14;
                          if ( RtlUIntAdd(4u, 4u, &v759) < 0
                            || (puResult[0] = v759, v759 = (unsigned int)v14, RtlUIntAdd(v462, v462 + 4, &v759) < 0)
                            || RtlUIntAdd(v463, v759, puResult) < 0 )
                          {
LABEL_915:
                            *(_QWORD *)v783 = 0LL;
                            v746 = *(void **)&v783[2];
                            if ( *(_QWORD *)&v783[2] )
                            {
                              v747 = GetProcessHeap();
                              HeapFree(v747, 0, v746);
                              v14 = 0LL;
                              *(_QWORD *)&v783[2] = 0LL;
                            }
                            v801[0] = 0LL;
                            v748 = (void *)v801[1];
                            if ( v801[1] )
                            {
                              v749 = GetProcessHeap();
                              HeapFree(v749, 0, v748);
                              v14 = 0LL;
                              v801[1] = 0LL;
                            }
                            if ( v59 )
                            {
                              v750 = GetProcessHeap();
                              HeapFree(v750, 0, v59);
                              v14 = 0LL;
                            }
                            if ( v56 )
                            {
                              v751 = GetProcessHeap();
                              HeapFree(v751, 0, v56);
                              v14 = 0LL;
                            }
                            goto LABEL_923;
                          }
                          v781 = puResult[0];
                          v464 = v14;
                          v762 = v14;
                          uAugend = (unsigned int)v14;
                          ullAugend = (size_t)v14;
                          v766 = v14;
                          v761 = (unsigned int)v14;
                          v790 = (ULONGLONG)v14;
                          uAddend[0] = (unsigned int)v14;
                          v769 = v14;
                          v813 = (ULONGLONG)v14;
                          Size = __rdtsc();
                          v788 = 8;
                          v465 = RtlUIntAdd(8u, v783[1], &v788);
                          if ( v465 < 0 )
                          {
LABEL_610:
                            v478 = v465 | 0x10000000;
                            if ( v478 < 0 )
                            {
LABEL_689:
                              v580 = v762;
                              goto LABEL_690;
                            }
                            v479 = (unsigned __int8 *)v762;
                            v767 = (ULONGLONG)v14;
                            if ( v762 )
                            {
                              Src = (void *)v466;
                              if ( !v466
                                || (v774 = v466 + 8LL, (dwBytes = (SIZE_T)DirectUI::HAlloc((DirectUI *)v774)) == 0) )
                              {
                                v580 = v762;
                                v478 = -805306367;
                                goto LABEL_691;
                              }
                              v480 = 0LL;
                              v765 = 0;
                              if ( uAugend )
                              {
                                v481 = 0;
                                do
                                {
                                  v481 ^= v479[v480++];
                                }
                                while ( v480 < uAugend );
                                v765 = v481;
                              }
                              v784 = dwBytes;
                              v482 = -1;
                              v812 = 0xC81ECB17B1B54A58uLL;
                              v780[0] = 0;
                              v483 = dwBytes;
                              v760 = 0;
                              v484 = v479;
                              v485 = 0;
                              v486 = uAugend & 7;
                              if ( (uAugend & 7) != 0 )
                              {
                                v760 = 0;
                                v487 = 0;
                                v488 = 56;
                                v489 = 0;
                                do
                                {
                                  v490 = *v484++;
                                  if ( v489 >= 4 )
                                  {
                                    v491 = v760;
                                    v487 |= v490 << v488;
                                  }
                                  else
                                  {
                                    v491 = (v490 << (v488 - 32)) | v760;
                                    v760 = v491;
                                  }
                                  ++v489;
                                  v488 -= 8;
                                }
                                while ( (int)v489 < (int)v486 );
                                v9 = v755;
                                v780[0] = v487;
                                v485 = v491 ^ 0xB17A307A;
                                v492 = v487;
                                v493 = v487 ^ 0x42F6B18D;
                                v494 = v491 ^ 0xB17A307A;
                                puResult[0] = 0;
                                v495 = v493;
                                v483 = v784;
                                do
                                {
                                  v760 = v491;
                                  v778 = v483 + 1;
                                  if ( (int)puResult[0] >= 4 )
                                  {
                                    v495 = (v495 << 8) | HIBYTE(v495);
                                    v496 = v495;
                                  }
                                  else
                                  {
                                    v494 = (v494 << 8) | HIBYTE(v494);
                                    v496 = v494;
                                  }
                                  *(_BYTE *)v784 = v496;
                                  v483 = v778;
                                  ++puResult[0];
                                  v491 = v760;
                                  v784 = v778;
                                }
                                while ( (int)puResult[0] < (int)v486 );
                                v464 = (unsigned int *)ullAugend;
                                v780[0] = v492;
                                v762 = v479;
                                v776 = v59;
                                v771 = (ULONGLONG)v56;
                                if ( v486 <= 4 )
                                {
                                  v482 = 0;
                                  if ( v486 < 4 )
                                  {
                                    v485 = v485 >> (8 * (4 - v486)) << (8 * (4 - v486));
                                  }
                                }
                                else
                                {
                                  v482 = v493 >> (8 * (8 - v486)) << (8 * (8 - v486));
                                }
                              }
                              v497 = (char *)uAugend;
                              Size = (unsigned __int64)uAugend >> 3;
                              if ( Size )
                              {
                                v498 = WORD2(v812);
                                v499 = v760;
                                v500 = v780[0];
                                v501 = Size;
                                v759 = WORD1(v812);
                                LODWORD(ullAddend) = HIDWORD(v812) ^ 0xB1B54A58;
                                v502 = HIDWORD(v812) ^ 0xB1B54A58;
                                v503 = v484 + 2;
                                pcchLength = v483 + 7;
                                do
                                {
                                  v504 = v503[1] | ((*v503 | ((*(v503 - 1) | (*(v503 - 2) << 8)) << 8)) << 8);
                                  v505 = v503[5] | ((v503[4] | ((v503[3] | (v503[2] << 8)) << 8)) << 8);
                                  Size = (size_t)(v503 + 8);
                                  v506 = v505 ^ v482;
                                  v507 = v504 ^ HIDWORD(v812) ^ (v506 - 19032) ^ v485;
                                  v508 = (__ROR4__(v507, 7) + WORD1(v812) * __ROR4__(v507 ^ HIDWORD(v812), 15)) ^ v506;
                                  v509 = (v498 * __ROR4__(v508 - 1313519016, 9) - __ROR4__(v508, 10)) ^ v507;
                                  v510 = (__ROR4__(v509, 27) + HIWORD(v812) * __ROR4__(v509 ^ v498, 28)) ^ v508;
                                  v511 = (HIDWORD(v812) - (v510 ^ 0xB1B54A58)) ^ v509;
                                  v512 = (WORD1(v812) * (v511 - 19032) - (v511 >> 6)) ^ v510;
                                  v513 = (19032 * (v498 ^ __ROR4__(v512, 15))) ^ v511;
                                  v514 = (v498 * (HIWORD(v812) + __ROR4__(~v513, 3))) ^ v512;
                                  v515 = (v514 - HIDWORD(v812) - 19032) ^ v513;
                                  v516 = (v759 * (v515 ^ HIWORD(v812))) ^ __ROR4__(v515, 10) ^ v514;
                                  v517 = __ROR4__(v516, 3) ^ (v498 * __ROR4__(v516 ^ 0x4A58, 26)) ^ v515;
                                  v518 = (19032 * (__ROR4__(v517, 15) - HIWORD(v812))) ^ v516;
                                  v519 = (v518 >> 15) ^ (19032 * ((8 * (v518 - v498)) | ((v518 - v498) >> 29))) ^ (v518 >> 1) ^ (19032 * (v518 ^ HIWORD(v812))) ^ v517;
                                  v520 = (WORD1(v812) * (v519 - v498) - (v519 >> 13)) ^ v518;
                                  v521 = __ROR4__(v520, 11) ^ (v498 * __ROR4__(-1313519016 - v520, 9)) ^ v519;
                                  v522 = (v521 - HIWORD(v812) + 1313519016) ^ v520;
                                  v523 = (19032 * (v522 ^ WORD1(v812)) - __ROR4__(v522, 7)) ^ v521;
                                  v524 = (WORD1(v812) * __ROR4__(v523 ^ HIWORD(v812), 28) - __ROR4__(v523, 16)) ^ v522;
                                  v525 = (__ROR4__(v524, 4) + v498 * __ROR4__(-1313519016 - v524, 10)) ^ v523;
                                  v526 = __ROR4__(v525, 9) ^ (HIWORD(v812) * __ROR4__(v525 + 1313519016, 4)) ^ v524;
                                  v527 = (19032 * __ROR4__(v526 ^ HIDWORD(v812), 24) - __ROR4__(v526, 30)) ^ v525;
                                  v528 = (WORD1(v812) * __ROR4__(HIDWORD(v812) - v527, 11) - __ROR4__(v527, 12)) ^ v526;
                                  v529 = (v528 >> 8) ^ (v498 * (v528 ^ WORD1(v812))) ^ v527;
                                  v530 = v529 ^ v502;
                                  v531 = v499 ^ v529;
                                  v532 = (_BYTE *)pcchLength;
                                  pcchLength += 8LL;
                                  v533 = v500 ^ v530 ^ v528;
                                  LODWORD(ullAddend) = v531;
                                  puResult[0] = v533;
                                  *(v532 - 4) = v531;
                                  v500 = v505;
                                  *v532 = v533;
                                  v534 = (v531 >> 8) | (v531 << 24);
                                  *(v532 - 5) = BYTE1(v531);
                                  v535 = (v533 >> 8) | (v533 << 24);
                                  *(v532 - 1) = BYTE1(v533);
                                  v536 = (v534 >> 8) | (v534 << 24);
                                  v503 = (unsigned __int8 *)Size;
                                  *(v532 - 6) = v536;
                                  v537 = (v535 >> 8) | (v535 << 24);
                                  v485 = ullAddend;
                                  *(v532 - 2) = v537;
                                  *(v532 - 7) = __ROR4__(v536, 8);
                                  v482 = puResult[0];
                                  *(v532 - 3) = __ROR4__(v537, 8);
                                  v499 = v504;
                                  --v501;
                                }
                                while ( v501 );
                                v9 = v755;
                                v56 = (void *)v771;
                                v59 = v776;
                                v464 = (unsigned int *)ullAugend;
                                v497 = (char *)Src;
                              }
                              *(_QWORD *)&v497[dwBytes] = v765;
                              v538 = GetProcessHeap();
                              v539 = HeapAlloc(v538, 8u, 0x30uLL);
                              v540 = 0LL;
                              if ( v539 )
                              {
                                v540 = (size_t)v539;
                              }
                              ullAugend = v540;
                              Size = 0LL;
                              v541 = v539 == 0LL ? 0xC0000017 : 0;
                              if ( v539 )
                              {
                                v542 = ullAugend;
                                v543 = (unsigned int)v774;
                                *(_DWORD *)ullAugend = v774;
                                v544 = GetProcessHeap();
                                v545 = HeapAlloc(v544, 8u, (unsigned int)v543);
                                if ( v545 )
                                {
                                  *(_QWORD *)(v542 + 8) = v545;
                                  memcpy_0(v545, (const void *)dwBytes, v543);
                                  v546 = v762;
                                  *(_DWORD *)(v542 + 16) = 160;
                                  v562 = GetProcessHeap();
                                  v563 = HeapAlloc(v562, 8u, 0xA0uLL);
                                  if ( v563 )
                                  {
                                    *(_QWORD *)(v542 + 24) = v563;
                                    *v563 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                    v563[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                    v563[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                    v563[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                    v563[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                    v563[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                    v563[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                    v563[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                    v563[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                    v563[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                    *(_DWORD *)(v542 + 32) = 8;
                                    v564 = GetProcessHeap();
                                    v565 = HeapAlloc(v564, 8u, 8uLL);
                                    if ( v565 )
                                    {
                                      *(_QWORD *)(v542 + 40) = v565;
                                      v566 = ullAugend;
                                      v541 = 0;
                                      **(_QWORD **)(ullAugend + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                      v552 = v566;
                                      goto LABEL_653;
                                    }
                                  }
                                  v541 = -1073741801;
LABEL_643:
                                  v547 = ullAugend;
                                  if ( ullAugend )
                                  {
                                    v774 = *(_QWORD *)(ullAugend + 8);
                                    if ( v774 )
                                    {
                                      v548 = GetProcessHeap();
                                      HeapFree(v548, 0, (LPVOID)v774);
                                      v547 = ullAugend;
                                      *(_QWORD *)(ullAugend + 8) = 0LL;
                                    }
                                    v774 = *(_QWORD *)(v547 + 24);
                                    if ( v774 )
                                    {
                                      v549 = GetProcessHeap();
                                      HeapFree(v549, 0, (LPVOID)v774);
                                      v547 = ullAugend;
                                      *(_QWORD *)(ullAugend + 24) = 0LL;
                                    }
                                    v774 = *(_QWORD *)(v547 + 40);
                                    if ( v774 )
                                    {
                                      v550 = GetProcessHeap();
                                      HeapFree(v550, 0, (LPVOID)v774);
                                      *(_QWORD *)(ullAugend + 40) = 0LL;
                                    }
                                    v551 = GetProcessHeap();
                                    HeapFree(v551, 0, (LPVOID)ullAugend);
                                  }
                                  if ( v541 < 0 )
                                  {
                                    goto LABEL_654;
                                  }
                                  v552 = v767;
LABEL_653:
                                  v464 = (unsigned int *)v552;
                                  v767 = 0LL;
LABEL_654:
                                  v762 = v546;
                                  v776 = v59;
                                  v771 = (ULONGLONG)v56;
                                  ullAugend = (size_t)v464;
                                  v553 = GetProcessHeap();
                                  HeapFree(v553, 0, (LPVOID)dwBytes);
                                  v554 = v767;
                                  if ( v767 )
                                  {
                                    v774 = *(_QWORD *)(v767 + 8);
                                    if ( v774 )
                                    {
                                      v555 = GetProcessHeap();
                                      HeapFree(v555, 0, (LPVOID)v774);
                                      v554 = v767;
                                      *(_QWORD *)(v767 + 8) = 0LL;
                                    }
                                    v774 = *(_QWORD *)(v554 + 24);
                                    if ( v774 )
                                    {
                                      v556 = GetProcessHeap();
                                      HeapFree(v556, 0, (LPVOID)v774);
                                      v554 = v767;
                                      *(_QWORD *)(v767 + 24) = 0LL;
                                    }
                                    v774 = *(_QWORD *)(v554 + 40);
                                    if ( v774 )
                                    {
                                      v557 = GetProcessHeap();
                                      HeapFree(v557, 0, (LPVOID)v774);
                                      *(_QWORD *)(v767 + 40) = 0LL;
                                    }
                                    v558 = GetProcessHeap();
                                    HeapFree(v558, 0, (LPVOID)v767);
                                    ullAugend = (size_t)v464;
                                    v771 = (ULONGLONG)v56;
                                    v776 = v59;
                                    v762 = v546;
                                  }
                                  v478 = v541 | 0x10000000;
                                  pcchLength = (size_t)v546;
                                  if ( v478 < 0 )
                                  {
                                    goto LABEL_688;
                                  }
                                  v559 = *v464;
                                  uAugend = 4;
                                  v798 = 0;
                                  v561 = RtlUIntAdd(4u, v559, &uAugend);
                                  if ( v561 >= 0 )
                                  {
                                    v561 = RtlUIntAdd(uAugend, v560, &uAugend);
                                    if ( v561 >= 0 )
                                    {
                                      v561 = RtlUIntAdd(uAugend, v464[4], &uAugend);
                                      if ( v561 >= 0 )
                                      {
                                        v561 = RtlUIntAdd(uAugend, 4u, &uAugend);
                                        if ( v561 >= 0 )
                                        {
                                          v561 = RtlUIntAdd(uAugend, v464[8], &uAugend);
                                          if ( v561 >= 0 )
                                          {
                                            v798 = uAugend;
                                            v567 = uAugend;
                                            v568 = GetProcessHeap();
                                            v569 = HeapAlloc(v568, 8u, v567);
                                            v14 = 0LL;
                                            v570 = v569;
                                            if ( !v569 )
                                            {
                                              v478 = -805306345;
                                              goto LABEL_689;
                                            }
                                            *v569 = *v464;
                                            v767 = (ULONGLONG)v569;
                                            v561 = RtlULongLongAdd((ULONGLONG)v569, 4uLL, &v767);
                                            v572 = v571;
                                            if ( v561 < 0 )
                                            {
                                              goto LABEL_682;
                                            }
                                            memcpy_0((void *)v767, *((const void **)v464 + 1), *v464);
                                            v561 = RtlULongLongAdd(v767, *v464, &v767);
                                            v572 = v570;
                                            if ( v561 < 0 )
                                            {
                                              goto LABEL_682;
                                            }
                                            v573 = v767;
                                            *(_DWORD *)v767 = v464[4];
                                            v561 = RtlULongLongAdd(v573, 4uLL, &v767);
                                            v572 = v570;
                                            if ( v561 < 0 )
                                            {
                                              goto LABEL_682;
                                            }
                                            memcpy_0((void *)v767, *((const void **)v464 + 3), v464[4]);
                                            v561 = RtlULongLongAdd(v767, v464[4], &v767);
                                            v572 = v570;
                                            if ( v561 < 0
                                              || (v574 = v767,
                                                  *(_DWORD *)v767 = v464[8],
                                                  v561 = RtlULongLongAdd(v574, 4uLL, &v767),
                                                  v572 = v570,
                                                  v561 < 0)
                                              || (memcpy_0((void *)v767, *((const void **)v464 + 5), v464[8]),
                                                  v561 = RtlULongLongAdd(v767, v464[8], &v767),
                                                  v572 = v570,
                                                  v561 < 0) )
                                            {
LABEL_682:
                                              if ( v572 )
                                              {
                                                v575 = GetProcessHeap();
                                                HeapFree(v575, 0, v570);
                                              }
                                            }
                                            else
                                            {
                                              v761 = v798;
                                              v766 = v570;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v478 = v561 | 0x10000000;
                                  if ( v478 < 0 )
                                  {
                                    goto LABEL_688;
                                  }
                                  v792 = 8;
                                  v576 = RtlUIntAdd(8u, v781, &v792);
                                  v478 = v576 | 0x10000000;
                                  if ( v576 < 0 )
                                  {
                                    v14 = 0LL;
                                    goto LABEL_689;
                                  }
                                  v579 = (v792 + 7) & 0xFFFFFFF8;
                                  if ( v579 < v792 )
                                  {
                                    v478 = -1073741675;
LABEL_688:
                                    v14 = 0LL;
                                    goto LABEL_689;
                                  }
                                  v799 = (v792 + 7) & 0xFFFFFFF8;
                                  v766 = v577;
                                  v59 = v578;
                                  v610 = RtlUIntAdd(v579, 8u, &v799);
                                  v14 = 0LL;
                                  v478 = v610;
                                  if ( v610 < 0 )
                                  {
                                    goto LABEL_733;
                                  }
                                  v613 = v612;
                                  v762 = v612;
                                  v766 = v611;
                                  if ( !*(_QWORD *)&v783[2] )
                                  {
                                    v478 = -1073741811;
LABEL_733:
                                    v580 = v612;
                                    goto LABEL_690;
                                  }
                                  v614 = 1;
                                  v766 = v611;
                                  if ( v783[0] <= 1 )
                                  {
                                    goto LABEL_735;
                                  }
                                  v615 = *(UINT **)&v783[2];
                                  v767 = *(_QWORD *)&v783[2];
                                  ullAugend = (size_t)v464;
                                  v771 = (ULONGLONG)v56;
                                  v776 = v59;
                                  v762 = v613;
                                  while ( (unsigned int)v14 < v614 )
                                  {
                                    v781 = *v615;
                                    v478 = RtlULongLongAdd((ULONGLONG)v615, 4uLL, &v767);
                                    if ( v478 < 0 )
                                    {
                                      goto LABEL_688;
                                    }
                                    v478 = RtlULongLongAdd(v767, v781, &v767);
                                    if ( v478 < 0 )
                                    {
                                      goto LABEL_688;
                                    }
                                    v615 = (UINT *)v767;
                                    LODWORD(v14) = v614 + v616;
                                  }
                                  LODWORD(ullAddend) = *v615;
                                  v617 = RtlULongLongAdd((ULONGLONG)v615, 4uLL, &v767);
                                  v14 = 0LL;
                                  v478 = v617;
                                  if ( v617 < 0 )
                                  {
                                    goto LABEL_689;
                                  }
                                  v766 = v618;
                                  if ( !*(_QWORD *)&v783[2] || (v766 = v618, v783[0] <= 2) )
                                  {
LABEL_735:
                                    v478 = -1073741811;
                                    goto LABEL_689;
                                  }
                                  v619 = *(UINT **)&v783[2];
                                  v767 = *(_QWORD *)&v783[2];
                                  while ( (unsigned int)v14 < 2 )
                                  {
                                    v781 = *v619;
                                    v478 = RtlULongLongAdd((ULONGLONG)v619, 4uLL, &v767);
                                    if ( v478 < 0 )
                                    {
                                      goto LABEL_688;
                                    }
                                    v478 = RtlULongLongAdd(v767, v781, &v767);
                                    if ( v478 < 0 )
                                    {
                                      goto LABEL_688;
                                    }
                                    v619 = (UINT *)v767;
                                    LODWORD(v14) = v620 + v621;
                                  }
                                  v622 = RtlULongLongAdd((ULONGLONG)v619, 4uLL, &v767);
                                  v14 = 0LL;
                                  v478 = v622;
                                  if ( v622 < 0 )
                                  {
                                    goto LABEL_689;
                                  }
                                  v766 = v623;
                                  uAugend = 4;
                                  v478 = RtlUIntAdd(4u, v799, &uAugend);
                                  if ( v478 < 0 )
                                  {
                                    goto LABEL_689;
                                  }
                                  v478 = RtlUIntAdd(uAugend, v624, &uAugend);
                                  if ( v478 < 0 )
                                  {
                                    goto LABEL_689;
                                  }
                                  v478 = RtlUIntAdd(uAugend, ullAddend, &uAugend);
                                  if ( v478 < 0 )
                                  {
                                    goto LABEL_689;
                                  }
                                  v478 = RtlUIntAdd(uAugend, (_DWORD)v14 + 4, &uAugend);
                                  if ( v478 < 0 )
                                  {
                                    goto LABEL_689;
                                  }
                                  v478 = RtlUIntAdd(uAugend, v625, &uAugend);
                                  if ( v478 < 0 )
                                  {
                                    goto LABEL_689;
                                  }
                                  v627 = uAugend;
                                  v766 = v626;
                                  if ( uAugend > 0x400000 )
                                  {
                                    v478 = -2147418113;
                                    goto LABEL_689;
                                  }
                                  uAddend[0] = uAugend;
                                  v628 = GetProcessHeap();
                                  v629 = HeapAlloc(v628, 8u, v627);
                                  v630 = v790;
                                  v14 = 0LL;
                                  if ( v629 )
                                  {
                                    v630 = (ULONGLONG)v629;
                                  }
                                  v790 = v630;
                                  v478 = v629 != 0LL ? 0x10000000 : -805306345;
                                  if ( !v629 )
                                  {
                                    goto LABEL_689;
                                  }
                                  hModule = 0LL;
                                  v808 = 0LL;
                                  v809 = 0LL;
                                  if ( !v766 || !v630 )
                                  {
                                    v478 = -2147024809;
                                    goto LABEL_689;
                                  }
                                  LODWORD(v809) = v761;
                                  *(_QWORD *)((char *)&v809 + 4) = uAddend[0];
                                  *(_QWORD *)&v808 = v766;
                                  *((_QWORD *)&v808 + 1) = v630;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                    && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v633 = ProcAddress(134LL, &v808);
                                    v478 = v633 | 0x10000000;
                                    if ( v633 >= 0 )
                                    {
                                      v634 = DWORD1(v809);
                                      v14 = 0LL;
                                      goto LABEL_780;
                                    }
                                    v14 = 0LL;
                                  }
                                  else
                                  {
                                    LastError = GetLastError();
                                    v14 = 0LL;
                                    v478 = LastError;
                                    if ( LastError > 0 )
                                    {
                                      v478 = (unsigned __int16)LastError | 0x80070000;
                                    }
                                    if ( v478 >= 0 )
                                    {
                                      v478 = -2147467259;
                                    }
                                  }
                                  if ( v478 == -805306333 )
                                  {
                                    v478 = -2147024774;
                                    goto LABEL_689;
                                  }
                                  if ( v478 < 0 )
                                  {
                                    goto LABEL_689;
                                  }
                                  v634 = uAddend[0];
LABEL_780:
                                  v767 = v790;
                                  v784 = 0LL;
                                  v761 = 0;
                                  if ( v634 < 4 )
                                  {
LABEL_781:
                                    v478 = -805306306;
                                    goto LABEL_689;
                                  }
                                  v635 = *(unsigned int *)v790;
                                  v781 = *(_DWORD *)v790;
                                  v636 = RtlULongLongAdd(v790, 4uLL, &v767);
                                  if ( v636 >= 0 )
                                  {
                                    v636 = RtlUIntAdd(0, 4u, &v761);
                                    if ( v636 >= 0 )
                                    {
                                      if ( v637 - v761 < (unsigned int)v635 )
                                      {
                                        goto LABEL_781;
                                      }
                                      pcchLength = v767;
                                      v778 = v635;
                                      v636 = RtlULongLongAdd(v767, (unsigned int)v635, &v767);
                                      if ( v636 >= 0 )
                                      {
                                        v636 = RtlUIntAdd(v761, v635, &v761);
                                        if ( v636 >= 0 )
                                        {
                                          if ( v638 - v761 < 4 )
                                          {
                                            goto LABEL_781;
                                          }
                                          LODWORD(ullAddend) = *(_DWORD *)v767;
                                          v636 = RtlULongLongAdd(v767, 4uLL, &v767);
                                          if ( v636 >= 0 )
                                          {
                                            v636 = RtlUIntAdd(v761, 4u, &v761);
                                            if ( v636 >= 0 )
                                            {
                                              if ( v639 - v761 < (unsigned int)v640 )
                                              {
LABEL_791:
                                                v478 = -805306306;
                                                goto LABEL_688;
                                              }
                                              Src = (void *)v767;
                                              dwBytes = v640;
                                              v636 = RtlULongLongAdd(v767, v640, &v767);
                                              if ( v636 >= 0 )
                                              {
                                                v636 = RtlUIntAdd(v761, v641, &v761);
                                                if ( v636 >= 0 )
                                                {
                                                  if ( v642 - v761 < 4 )
                                                  {
                                                    goto LABEL_791;
                                                  }
                                                  v759 = *(_DWORD *)v767;
                                                  v636 = RtlULongLongAdd(v767, 4uLL, &v767);
                                                  if ( v636 >= 0 )
                                                  {
                                                    v636 = RtlUIntAdd(v761, 4u, &v761);
                                                    if ( v636 >= 0 )
                                                    {
                                                      if ( v643 - v761 < v644 )
                                                      {
                                                        goto LABEL_791;
                                                      }
                                                      v636 = RtlUIntAdd(v761, v644, &v761);
                                                      if ( v636 >= 0 )
                                                      {
                                                        if ( v645 != v761
                                                          || (unsigned int)(v646 + v647 + v635) + 12LL != v645 )
                                                        {
                                                          goto LABEL_791;
                                                        }
                                                        v648 = GetProcessHeap();
                                                        v649 = HeapAlloc(v648, 8u, 0x30uLL);
                                                        Size = (size_t)v649;
                                                        v650 = 0LL;
                                                        if ( v649 )
                                                        {
                                                          v650 = v649;
                                                        }
                                                        v812 = (ULONGLONG)v650;
                                                        v774 = 0LL;
                                                        v636 = v649 == 0LL ? 0xC0000017 : 0;
                                                        if ( !Size )
                                                        {
                                                          goto LABEL_807;
                                                        }
                                                        if ( pcchLength )
                                                        {
                                                          *(_DWORD *)v650 = v781;
                                                          v651 = GetProcessHeap();
                                                          v652 = HeapAlloc(v651, 8u, v778);
                                                          if ( !v652 )
                                                          {
                                                            v636 = STATUS_NO_MEMORY;
LABEL_807:
                                                            if ( v650 )
                                                            {
                                                              v774 = v650[1];
                                                              if ( v774 )
                                                              {
                                                                v653 = GetProcessHeap();
                                                                HeapFree(v653, 0, (LPVOID)v774);
                                                                v650[1] = 0LL;
                                                              }
                                                              v774 = v650[3];
                                                              if ( v774 )
                                                              {
                                                                v654 = GetProcessHeap();
                                                                HeapFree(v654, 0, (LPVOID)v774);
                                                                v650[3] = 0LL;
                                                              }
                                                              v774 = v650[5];
                                                              if ( v774 )
                                                              {
                                                                v655 = GetProcessHeap();
                                                                HeapFree(v655, 0, (LPVOID)v774);
                                                                v650[5] = 0LL;
                                                              }
                                                              v656 = GetProcessHeap();
                                                              HeapFree(v656, 0, v650);
                                                            }
                                                            v657 = (SIZE_T *)v784;
                                                            goto LABEL_816;
                                                          }
                                                          v650[1] = v652;
                                                          v636 = 0;
                                                          memcpy_0(v652, (const void *)pcchLength, v778);
                                                          v659 = v762;
                                                          ullAugend = (size_t)v464;
                                                          v771 = (ULONGLONG)v56;
                                                          v776 = v59;
                                                        }
                                                        else
                                                        {
                                                          *(_DWORD *)v650 = 0;
                                                          v650[1] = 0LL;
                                                          v659 = v762;
                                                        }
                                                        v660 = v812;
                                                        if ( Src )
                                                        {
                                                          *(_DWORD *)(v812 + 16) = ullAddend;
                                                          v661 = GetProcessHeap();
                                                          v662 = HeapAlloc(v661, 8u, dwBytes);
                                                          if ( !v662 )
                                                          {
LABEL_826:
                                                            v650 = (_QWORD *)v812;
                                                            v636 = STATUS_NO_MEMORY;
                                                            goto LABEL_807;
                                                          }
                                                          *(_QWORD *)(v812 + 24) = v662;
                                                          v636 = 0;
                                                          memcpy_0(v662, Src, dwBytes);
                                                          v660 = v812;
                                                          ullAugend = (size_t)v464;
                                                          v771 = (ULONGLONG)v56;
                                                          v776 = v59;
                                                          v762 = v659;
                                                        }
                                                        else
                                                        {
                                                          *(_DWORD *)(v812 + 16) = 0;
                                                          *(_QWORD *)(v660 + 24) = 0LL;
                                                        }
                                                        if ( v767 )
                                                        {
                                                          v663 = v759;
                                                          *(_DWORD *)(v660 + 32) = v759;
                                                          v664 = v663;
                                                          v774 = v663;
                                                          v665 = GetProcessHeap();
                                                          v666 = HeapAlloc(v665, 8u, v664);
                                                          if ( !v666 )
                                                          {
                                                            goto LABEL_826;
                                                          }
                                                          *(_QWORD *)(v812 + 40) = v666;
                                                          v636 = 0;
                                                          memcpy_0(v666, (const void *)v767, v774);
                                                          v660 = v812;
                                                          ullAugend = (size_t)v464;
                                                          v771 = (ULONGLONG)v56;
                                                          v776 = v59;
                                                          v762 = v659;
                                                        }
                                                        else
                                                        {
                                                          *(_DWORD *)(v660 + 32) = 0;
                                                          *(_QWORD *)(v660 + 40) = 0LL;
                                                        }
                                                        v657 = (SIZE_T *)v660;
LABEL_816:
                                                        v14 = 0LL;
                                                        if ( v636 < 0 )
                                                        {
                                                          v769 = 0LL;
                                                          v658 = 0LL;
                                                          if ( v657 )
                                                          {
                                                            v774 = v657[1];
                                                            if ( v774 )
                                                            {
                                                              v667 = GetProcessHeap();
                                                              HeapFree(v667, 0, (LPVOID)v774);
                                                              v657[1] = 0LL;
                                                            }
                                                            v774 = v657[3];
                                                            if ( v774 )
                                                            {
                                                              v668 = GetProcessHeap();
                                                              HeapFree(v668, 0, (LPVOID)v774);
                                                              v657[3] = 0LL;
                                                            }
                                                            v774 = v657[5];
                                                            if ( v774 )
                                                            {
                                                              v669 = GetProcessHeap();
                                                              HeapFree(v669, 0, (LPVOID)v774);
                                                              v657[5] = 0LL;
                                                            }
                                                            v670 = GetProcessHeap();
                                                            HeapFree(v670, 0, v657);
                                                            v14 = 0LL;
                                                            v658 = 0LL;
                                                            v769 = 0LL;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v658 = (unsigned int *)v657;
                                                          v769 = v657;
                                                        }
LABEL_840:
                                                        v478 = v636 | 0x10000000;
                                                        if ( v478 < 0 )
                                                        {
                                                          goto LABEL_689;
                                                        }
                                                        if ( !v658
                                                          || (v671 = *((_QWORD *)v658 + 1), (Size = v671) == 0)
                                                          || *v658 == (_DWORD)v14 )
                                                        {
                                                          v478 = -805306355;
                                                          goto LABEL_689;
                                                        }
                                                        v812 = *v658 - 8LL;
                                                        v672 = v812;
                                                        v673 = (size_t)DirectUI::HAlloc((DirectUI *)v812);
                                                        v14 = 0LL;
                                                        pcchLength = v673;
                                                        v675 = (DirectUI *)v673;
                                                        if ( !v673 )
                                                        {
LABEL_873:
                                                          v478 = -805306367;
                                                          v813 = 0LL;
                                                          goto LABEL_689;
                                                        }
                                                        LOBYTE(v674) = 0;
                                                        v813 = 0x7F1137FAB69605ELL;
                                                        v765 = 0;
                                                        v774 = v673;
                                                        v676 = (unsigned __int8 *)v671;
                                                        v677 = v672 & 7;
                                                        if ( (v672 & 7) != 0 )
                                                        {
                                                          v785 = 0;
                                                          v678 = 0;
                                                          v759 = 0;
                                                          v679 = 0;
                                                          if ( !v677 )
                                                          {
                                                            v684 = 154101157;
                                                            v780[0] = 0;
                                                            v785 = 0;
LABEL_863:
                                                            v684 = v684 >> (8 * (4 - v677)) << (8 * (4 - v677));
                                                            goto LABEL_865;
                                                          }
                                                          v680 = v762;
                                                          v681 = v769;
                                                          do
                                                          {
                                                            v682 = *v676++;
                                                            if ( v678 >= 4 )
                                                            {
                                                              v785 |= v682 << v786;
                                                            }
                                                            else
                                                            {
                                                              v679 |= v682 << (v786 - 32);
                                                            }
                                                            v786 -= 8;
                                                            v678 = v759 + 1;
                                                            v759 = v678;
                                                          }
                                                          while ( (int)v678 < v677 );
                                                          v683 = (_BYTE *)v774;
                                                          v780[0] = v679;
                                                          v684 = v679 ^ 0x92F65A5;
                                                          v685 = v785 ^ 0x699A899C;
                                                          v686 = v679;
                                                          v674 = (void *)(v679 ^ 0x92F65A5);
                                                          v781 = v785 ^ 0x699A899C;
                                                          v687 = 0;
                                                          v688 = v785 ^ 0x699A899C;
                                                          v759 = 0;
                                                          do
                                                          {
                                                            v762 = v680;
                                                            v778 = (ULONGLONG)(v683 + 1);
                                                            if ( v687 >= 4 )
                                                            {
                                                              v685 = (v685 << 8) | HIBYTE(v685);
                                                              v689 = v685;
                                                            }
                                                            else
                                                            {
                                                              v674 = (void *)(((_DWORD)v674 << 8) | ((unsigned int)v674 >> 24));
                                                              v689 = (char)v674;
                                                            }
                                                            *v683 = v689;
                                                            v683 = (_BYTE *)v778;
                                                            v687 = v759 + 1;
                                                            v680 = v762;
                                                            v759 = v687;
                                                          }
                                                          while ( v687 < v677 );
                                                          LOBYTE(v674) = v765;
                                                          v673 = v778;
                                                          v9 = v755;
                                                          v675 = (DirectUI *)pcchLength;
                                                          v780[0] = v686;
                                                          v769 = v681;
                                                          ullAugend = (size_t)v464;
                                                          v776 = v59;
                                                          v771 = (ULONGLONG)v56;
                                                          if ( (unsigned int)v677 > 4 )
                                                          {
                                                            v679 = v688 >> (8 * (8 - v677)) << (8 * (8 - v677));
                                                            goto LABEL_865;
                                                          }
                                                          v679 = 0;
                                                          if ( (unsigned int)v677 < 4 )
                                                          {
                                                            goto LABEL_863;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v780[0] = 0;
                                                          v679 = 0;
                                                          v684 = 0;
                                                        }
LABEL_865:
                                                        v774 = v812 >> 3;
                                                        if ( v812 >> 3 )
                                                        {
                                                          v690 = HIDWORD(v813);
                                                          v691 = (_BYTE *)(v673 + 7);
                                                          LODWORD(v674) = v780[0];
                                                          v692 = v774;
                                                          v693 = HIDWORD(v813) ^ 0xAB69605E;
                                                          v694 = WORD2(v813);
                                                          v760 = 24670;
                                                          v695 = v676 + 2;
                                                          v781 = WORD2(v813);
                                                          do
                                                          {
                                                            v696 = v695[1] | ((*v695 | ((*(v695 - 1) | (*(v695 - 2) << 8)) << 8)) << 8);
                                                            v697 = v696 ^ v684;
                                                            v698 = v695[4] | ((v695[3] | (v695[2] << 8)) << 8);
                                                            v699 = v695[5];
                                                            v774 = (SIZE_T)(v695 + 8);
                                                            v700 = v699 | (v698 << 8);
                                                            v701 = v697 ^ v700 ^ v679 ^ v690 ^ 0xAB69605E;
                                                            v702 = (__ROR4__(v701, 22)
                                                                  + v694 * __ROR4__(v701 + 1419157410, 27)) ^ v697;
                                                            v703 = (WORD1(v813) * __ROR4__(v690 + v702, 9)
                                                                  - __ROR4__(v702, 30)) ^ v701;
                                                            v704 = (v760 * (v703 - v694) - (v703 >> 13)) ^ v702;
                                                            v705 = (HIWORD(v813) * __ROR4__(WORD1(v813) ^ v704, 26)
                                                                  - __ROR4__(v704, 30)) ^ v703;
                                                            v706 = (v690 - (v705 ^ 0xAB69605E)) ^ v704;
                                                            v707 = (WORD1(v813) * (v694 ^ v706)) ^ __ROR4__(v706, 6) ^ v705;
                                                            v708 = (__ROR4__(v707, 30) + v760
                                                                                       * __ROR4__(v690 + v707, 15)) ^ v706;
                                                            v709 = (HIWORD(v813) * __ROR4__(v708 + 1419157410, 14)
                                                                  - __ROR4__(v708, 24)) ^ v707;
                                                            v710 = __ROR4__(v709, 10) ^ (v694
                                                                                       * __ROR4__(v709 ^ 0xAB69605E, 12)) ^ v708;
                                                            v711 = (v710 >> 10) ^ (WORD1(v813) * (HIWORD(v813) ^ v710)) ^ v709;
                                                            v712 = (HIWORD(v813) * (v760 + __ROR4__(~v711, 5))) ^ v710;
                                                            v713 = v711 ^ (v712 - HIWORD(v813)) ^ 0xAB69605E;
                                                            v714 = ((v713 >> 2)
                                                                  + v694 * __ROR4__(HIWORD(v813) ^ v713, 30)) ^ v712;
                                                            v715 = (__ROR4__(v714, 25)
                                                                  + WORD1(v813) * __ROR4__(v714 - v690, 6)) ^ v713;
                                                            v716 = (v760 * (v694 ^ v715) + __ROR4__(v715, 9)) ^ v714;
                                                            v717 = (__ROR4__(v716, 25)
                                                                  + HIWORD(v813) * __ROR4__(WORD1(v813) ^ v716, 27)) ^ v715;
                                                            v718 = v693 ^ v716 ^ v717;
                                                            v719 = (v694 * (__ROR4__(v718, 3) - WORD1(v813))) ^ v717;
                                                            v720 = (v760 * __ROR4__(v719 - v690, 1) - __ROR4__(v719, 6)) ^ v718;
                                                            v721 = (__ROR4__(v720, 18)
                                                                  + HIWORD(v813) * __ROR4__(v720 - 1419157410, 29)) ^ v719;
                                                            v722 = (v694 * __ROR4__(v721 - 1419157410, 17)
                                                                  - __ROR4__(v721, 14)) ^ v720;
                                                            v723 = (v722 >> 3) ^ (WORD1(v813) * (v722 ^ v760)) ^ v721;
                                                            v724 = v723 ^ v690;
                                                            v725 = v723;
                                                            v679 = v785 ^ v723;
                                                            v785 = v700;
                                                            v684 = (unsigned int)v674 ^ v722 ^ __ROR4__(v725, 30) ^ (v760 * __ROR4__(v724, 28));
                                                            *(v691 - 4) = v684;
                                                            *v691 = v679;
                                                            v691 += 8;
                                                            v674 = (void *)v696;
                                                            *(v691 - 13) = (unsigned __int64)v684 >> 8;
                                                            *(v691 - 9) = BYTE1(v679);
                                                            v695 = (unsigned __int8 *)v774;
                                                            *(v691 - 14) = (unsigned __int16)((unsigned __int64)v684 >> 8) >> 8;
                                                            *(v691 - 10) = (unsigned __int16)(v679 >> 8) >> 8;
                                                            *(v691 - 15) = __ROR4__(
                                                                             ((((unsigned __int64)v684 >> 8) | (v684 << 24)) >> 8) | ((((unsigned __int64)v684 >> 8) | (v684 << 24)) << 24),
                                                                             8);
                                                            v694 = v781;
                                                            *(v691 - 11) = __ROR4__(
                                                                             (((v679 >> 8) | (v679 << 24)) >> 8) | (((v679 >> 8) | (v679 << 24)) << 24),
                                                                             8);
                                                            --v692;
                                                          }
                                                          while ( v692 );
                                                          LOBYTE(v674) = v765;
                                                          v9 = v755;
                                                          v56 = (void *)v771;
                                                          v59 = v776;
                                                          v464 = (unsigned int *)ullAugend;
                                                          v675 = (DirectUI *)pcchLength;
                                                        }
                                                        for ( i = 0LL; i < v812; ++i )
                                                        {
                                                          LOBYTE(v674) = *((_BYTE *)v675 + i) ^ (unsigned __int8)v674;
                                                        }
                                                        ullAugend = (size_t)v766;
                                                        v727 = v769;
                                                        v767 = (ULONGLONG)v762;
                                                        if ( (unsigned __int8)v674 != *(_QWORD *)(v812 + Size) )
                                                        {
                                                          DirectUI::HFree(v675, v674);
                                                          v14 = 0LL;
                                                          goto LABEL_873;
                                                        }
                                                        v771 = (ULONGLONG)v675;
                                                        v760 = 0;
                                                        if ( (unsigned int)v812 >= 4 )
                                                        {
                                                          v781 = *(_DWORD *)v675;
                                                          v728 = RtlULongLongAdd((ULONGLONG)v675, 4uLL, &v771);
                                                          v580 = (void *)v767;
                                                          v729 = v728;
                                                          v766 = (LPVOID)ullAugend;
                                                          v813 = v730;
                                                          v769 = v731;
                                                          if ( v728 < 0 )
                                                          {
                                                            goto LABEL_911;
                                                          }
                                                          v729 = RtlUIntAdd(0, 4u, &v760);
                                                          v766 = (LPVOID)ullAugend;
                                                          v813 = (ULONGLONG)v675;
                                                          v769 = v727;
                                                          if ( v729 < 0 )
                                                          {
                                                            goto LABEL_911;
                                                          }
                                                          if ( (unsigned int)v812 - v760 < 4 )
                                                          {
                                                            v766 = (LPVOID)ullAugend;
LABEL_910:
                                                            v729 = STATUS_DATA_ERROR;
                                                            v769 = v727;
                                                            v813 = (ULONGLONG)v675;
                                                            goto LABEL_911;
                                                          }
                                                          v786 = *(_DWORD *)v771;
                                                          v729 = RtlULongLongAdd(v771, 4uLL, &v771);
                                                          v813 = v732;
                                                          v766 = (LPVOID)ullAugend;
                                                          v769 = v733;
                                                          if ( v729 < 0 )
                                                          {
                                                            goto LABEL_911;
                                                          }
                                                          v729 = RtlUIntAdd(v760, 4u, &v760);
                                                          v813 = (ULONGLONG)v675;
                                                          v766 = (LPVOID)ullAugend;
                                                          v769 = v727;
                                                          if ( v729 < 0 )
                                                          {
                                                            goto LABEL_911;
                                                          }
                                                          if ( (unsigned int)v812 - v760 < v786 )
                                                          {
LABEL_909:
                                                            v766 = (LPVOID)ullAugend;
                                                            goto LABEL_910;
                                                          }
                                                          v734 = RtlUIntAdd(v760, v786, &v760);
                                                          v580 = (void *)v767;
                                                          v729 = v734;
                                                          v766 = (LPVOID)ullAugend;
                                                          v813 = (ULONGLONG)v675;
                                                          v769 = v727;
                                                          if ( v734 < 0 )
                                                          {
LABEL_911:
                                                            v14 = 0LL;
LABEL_912:
                                                            v478 = v729 | 0x10000000;
LABEL_690:
                                                            if ( !v580 )
                                                            {
LABEL_692:
                                                              if ( v464 )
                                                              {
                                                                v582 = (void *)*((_QWORD *)v464 + 1);
                                                                if ( v582 )
                                                                {
                                                                  v583 = GetProcessHeap();
                                                                  HeapFree(v583, 0, v582);
                                                                  *((_QWORD *)v464 + 1) = 0LL;
                                                                }
                                                                v584 = (void *)*((_QWORD *)v464 + 3);
                                                                if ( v584 )
                                                                {
                                                                  v585 = GetProcessHeap();
                                                                  HeapFree(v585, 0, v584);
                                                                  *((_QWORD *)v464 + 3) = 0LL;
                                                                }
                                                                v586 = (void *)*((_QWORD *)v464 + 5);
                                                                if ( v586 )
                                                                {
                                                                  v587 = GetProcessHeap();
                                                                  HeapFree(v587, 0, v586);
                                                                  *((_QWORD *)v464 + 5) = 0LL;
                                                                }
                                                                v588 = GetProcessHeap();
                                                                HeapFree(v588, 0, v464);
                                                                v14 = 0LL;
                                                              }
                                                              v589 = v766;
                                                              if ( v766 )
                                                              {
                                                                v590 = GetProcessHeap();
                                                                HeapFree(v590, 0, v589);
                                                                v14 = 0LL;
                                                              }
                                                              v591 = (void *)v790;
                                                              if ( v790 )
                                                              {
                                                                v592 = GetProcessHeap();
                                                                HeapFree(v592, 0, v591);
                                                                v14 = 0LL;
                                                              }
                                                              v593 = v769;
                                                              if ( v769 )
                                                              {
                                                                v594 = (void *)*((_QWORD *)v769 + 1);
                                                                if ( v594 )
                                                                {
                                                                  v595 = GetProcessHeap();
                                                                  HeapFree(v595, 0, v594);
                                                                  v593[1] = 0LL;
                                                                }
                                                                v596 = (void *)v593[3];
                                                                if ( v596 )
                                                                {
                                                                  v597 = GetProcessHeap();
                                                                  HeapFree(v597, 0, v596);
                                                                  v593[3] = 0LL;
                                                                }
                                                                v598 = (void *)v593[5];
                                                                if ( v598 )
                                                                {
                                                                  v599 = GetProcessHeap();
                                                                  HeapFree(v599, 0, v598);
                                                                  v593[5] = 0LL;
                                                                }
                                                                v600 = GetProcessHeap();
                                                                HeapFree(v600, 0, v593);
                                                                v14 = 0LL;
                                                              }
                                                              v601 = (void *)v813;
                                                              if ( v813 )
                                                              {
                                                                v602 = GetProcessHeap();
                                                                HeapFree(v602, 0, v601);
                                                                v14 = 0LL;
                                                              }
                                                              if ( v478 >= 0 )
                                                              {
                                                                if ( LODWORD(v801[0]) )
                                                                {
                                                                  v603 = (_DWORD *)v801[1];
                                                                  if ( v801[1] )
                                                                  {
                                                                    v778 = v801[1];
                                                                    if ( RtlULongLongAdd(v801[1], 4uLL, &v778) >= 0 )
                                                                    {
                                                                      v606 = (_DWORD *)v778;
                                                                      if ( *v603 == (_DWORD)v14 )
                                                                      {
                                                                        v606 = v14;
                                                                      }
                                                                      if ( *v603 == 4
                                                                        && *v606 >= (int)v14
                                                                        && v603
                                                                        && v605 > v604 )
                                                                      {
                                                                        for ( ullAugend = (size_t)v603;
                                                                              ;
                                                                              v603 = (_DWORD *)ullAugend )
                                                                        {
                                                                          v607 = RtlULongLongAdd(
                                                                                   (ULONGLONG)v603,
                                                                                   4uLL,
                                                                                   &ullAugend);
                                                                          if ( v609 >= v608
                                                                            || v607 < 0
                                                                            || RtlULongLongAdd(
                                                                                 ullAugend,
                                                                                 (unsigned int)*v603,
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
                                                              goto LABEL_915;
                                                            }
LABEL_691:
                                                            v581 = GetProcessHeap();
                                                            HeapFree(v581, 0, v580);
                                                            v14 = 0LL;
                                                            goto LABEL_692;
                                                          }
                                                          pcchLength = v786;
                                                          if ( (unsigned __int64)v675 + (unsigned int)v812 >= v786 + v771
                                                            && (unsigned __int64)v675 + (unsigned int)v812 - v771 - v786 < 8 )
                                                          {
                                                            v580 = (void *)v767;
                                                            v729 = 0;
                                                            v766 = (LPVOID)ullAugend;
                                                            dwBytes = 0LL;
                                                            v778 = 0LL;
                                                            Src = 0LL;
                                                            v784 = 0LL;
                                                            puResult[0] = 0;
                                                            v813 = (ULONGLONG)v675;
                                                            v769 = v727;
                                                            if ( v771 )
                                                            {
                                                              v774 = v771;
                                                              v729 = RtlULongLongAdd(v771, pcchLength, &v778);
                                                              v813 = v735;
                                                              v769 = v736;
                                                              v766 = (LPVOID)ullAugend;
                                                              if ( v729 < 0 )
                                                              {
                                                                goto LABEL_905;
                                                              }
                                                              v14 = 0LL;
                                                              v813 = v735;
                                                              v737 = v774;
                                                              v769 = v736;
                                                              v738 = v778;
                                                              v766 = (LPVOID)ullAugend;
                                                              while ( v737 < v738 )
                                                              {
                                                                v729 = RtlULongLongAdd(v737, 4uLL, (ULONGLONG *)&Src);
                                                                if ( v729 < 0 )
                                                                {
                                                                  goto LABEL_905;
                                                                }
                                                                if ( (unsigned __int64)Src > v740 )
                                                                {
                                                                  goto LABEL_895;
                                                                }
                                                                v741 = *v739;
                                                                v759 = (unsigned int)v14;
                                                                v729 = RtlUIntAdd(4u, v741, &v759);
                                                                if ( v729 < 0 )
                                                                {
                                                                  goto LABEL_912;
                                                                }
                                                                v729 = RtlULongLongAdd(v742, v759, &v784);
                                                                if ( v729 < 0 )
                                                                {
                                                                  goto LABEL_905;
                                                                }
                                                                v737 = v784;
                                                                if ( v784 > v738 )
                                                                {
                                                                  goto LABEL_895;
                                                                }
                                                                ++puResult[0];
                                                              }
                                                              if ( v737 != v738 )
                                                              {
LABEL_895:
                                                                v729 = STATUS_INVALID_PARAMETER;
                                                                goto LABEL_912;
                                                              }
                                                            }
                                                            if ( !v786 )
                                                            {
                                                              v744 = pcchLength;
                                                              v745 = (void *)dwBytes;
                                                              goto LABEL_902;
                                                            }
                                                            v743 = GetProcessHeap();
                                                            v744 = pcchLength;
                                                            v745 = HeapAlloc(v743, 8u, pcchLength);
                                                            dwBytes = (SIZE_T)v745;
                                                            if ( v745 )
                                                            {
                                                              v729 = 0;
LABEL_902:
                                                              if ( v771 )
                                                              {
                                                                memcpy_0(v745, (const void *)v771, v744);
                                                              }
                                                              v801[1] = dwBytes;
                                                              v801[0] = __PAIR64__(v786, puResult[0]);
                                                              goto LABEL_905;
                                                            }
                                                            v729 = STATUS_NO_MEMORY;
LABEL_905:
                                                            v14 = 0LL;
                                                            if ( v729 >= 0 && v781 != LODWORD(v801[0]) )
                                                            {
                                                              v729 = STATUS_DATA_ERROR;
                                                            }
                                                            goto LABEL_912;
                                                          }
                                                        }
                                                        v580 = (void *)v767;
                                                        goto LABEL_909;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          v14 = 0LL;
                                        }
                                      }
                                    }
                                  }
                                  v658 = (unsigned int *)v769;
                                  goto LABEL_840;
                                }
                                v541 = -1073741801;
                              }
                              v546 = v762;
                              goto LABEL_643;
                            }
                            goto LABEL_915;
                          }
                          v467 = (v788 + 7) & 0xFFFFFFF8;
                          if ( v467 < v788 )
                          {
                            goto LABEL_915;
                          }
                          v788 = (v788 + 7) & 0xFFFFFFF8;
                          v468 = v467;
                          v469 = GetProcessHeap();
                          v470 = HeapAlloc(v469, 8u, v468);
                          v14 = 0LL;
                          pcchLength = (size_t)v470;
                          if ( v470 )
                          {
                            *v470 = v783[0];
                            v784 = (ULONGLONG)v470;
                            v471 = RtlULongLongAdd((ULONGLONG)v470, 4uLL, &v784);
                            v778 = v473;
                            v465 = v471;
                            if ( v471 >= 0 )
                            {
                              v474 = v784;
                              *(_DWORD *)v784 = v783[1];
                              v475 = RtlULongLongAdd(v474, v472, &v784);
                              v778 = v476;
                              v465 = v475;
                              if ( v475 >= 0 )
                              {
                                *(_QWORD *)(v788 + v476 - 8) = Size;
                                memcpy_0((void *)v784, *(const void **)&v783[2], v783[1]);
                                v14 = 0LL;
                                v466 = v788;
                                v762 = (LPVOID)pcchLength;
                                uAugend = v788;
LABEL_609:
                                v771 = (ULONGLONG)v56;
                                v776 = v59;
                                goto LABEL_610;
                              }
                            }
                            v477 = GetProcessHeap();
                            HeapFree(v477, 0, (LPVOID)v778);
                            v14 = 0LL;
                          }
                          else
                          {
                            v465 = STATUS_NO_MEMORY;
                          }
                          v466 = (unsigned int)v464;
                          goto LABEL_609;
                        }
                        v765 = 0;
                        v140 = 0LL;
                        if ( v139 )
                        {
                          v141 = 0;
                          do
                          {
                            v141 ^= v125[v140++];
                          }
                          while ( v140 < v139 );
                          v765 = v141;
                        }
                        v812 = 0xC81ECB17B1B54A58uLL;
                        v142 = pcchLength;
                        uAugend = 0;
                        v143 = 0;
                        v756 = 0;
                        v144 = v760;
                        v145 = -1;
                        ullAddend = pcchLength;
                        v146 = v125;
                        v147 = v760 & 7;
                        if ( (v760 & 7) != 0 )
                        {
                          uAugend = 0;
                          v148 = 0;
                          v149 = v761;
                          v150 = 56;
                          v151 = 0;
                          do
                          {
                            v152 = *v146++;
                            if ( v151 >= 4 )
                            {
                              v153 = (v152 << v150) | uAugend;
                              uAugend = v153;
                            }
                            else
                            {
                              v153 = uAugend;
                              v148 |= v152 << (v150 - 32);
                            }
                            ++v151;
                            v150 -= 8;
                          }
                          while ( (int)v151 < (int)v147 );
                          v126 = (unsigned int *)ullAugend;
                          v143 = v148 ^ 0xB17A307A;
                          v154 = v153 ^ 0x42F6B18D;
                          v155 = v148 ^ 0xB17A307A;
                          v757 = 0;
                          v156 = v153 ^ 0x42F6B18D;
                          do
                          {
                            v761 = v149;
                            uAugend = v153;
                            Src = (void *)(ullAddend + 1);
                            if ( v757 >= 4 )
                            {
                              v156 = (v156 << 8) | HIBYTE(v156);
                              v157 = v156;
                            }
                            else
                            {
                              v155 = (v155 << 8) | HIBYTE(v155);
                              v157 = v155;
                            }
                            *(_BYTE *)ullAddend = v157;
                            ++v757;
                            v149 = v761;
                            ullAddend = (ULONGLONG)Src;
                            v153 = uAugend;
                          }
                          while ( v757 < (int)v147 );
                          v142 = (size_t)Src;
                          v756 = v148;
                          v762 = v125;
                          v771 = (ULONGLONG)v13;
                          v776 = v10;
                          if ( v147 <= 4 )
                          {
                            v145 = 0;
                            if ( v147 < 4 )
                            {
                              v143 = v143 >> (8 * (4 - v147)) << (8 * (4 - v147));
                            }
                          }
                          else
                          {
                            v145 = v154 >> (8 * (8 - v147)) << (8 * (8 - v147));
                          }
                          v144 = v760;
                        }
                        Size = v144 >> 3;
                        if ( v144 >> 3 )
                        {
                          v158 = v756;
                          v159 = uAugend;
                          v160 = Size;
                          v759 = WORD1(v812);
                          puResult[0] = HIWORD(v812);
                          LODWORD(ullAddend) = HIDWORD(v812) ^ 0xB1B54A58;
                          v161 = HIDWORD(v812) ^ 0xB1B54A58;
                          v162 = v146 + 2;
                          Src = (void *)(v142 + 7);
                          do
                          {
                            v163 = v162[1] | ((*v162 | ((*(v162 - 1) | (*(v162 - 2) << 8)) << 8)) << 8);
                            v164 = v162[5] | ((v162[4] | ((v162[3] | (v162[2] << 8)) << 8)) << 8);
                            Size = (size_t)(v162 + 8);
                            v165 = v164 ^ v145;
                            v166 = v163 ^ HIDWORD(v812) ^ (v165 - 19032) ^ v143;
                            v167 = (__ROR4__(v166, 7) + WORD1(v812) * __ROR4__(HIDWORD(v812) ^ v166, 15)) ^ v165;
                            v168 = (WORD2(v812) * __ROR4__(v167 - 1313519016, 9) - __ROR4__(v167, 10)) ^ v166;
                            v169 = (__ROR4__(v168, 27) + HIWORD(v812) * __ROR4__(WORD2(v812) ^ v168, 28)) ^ v167;
                            v170 = (HIDWORD(v812) - (v169 ^ 0xB1B54A58)) ^ v168;
                            v171 = (WORD1(v812) * (v170 - 19032) - (v170 >> 6)) ^ v169;
                            v172 = (19032 * (WORD2(v812) ^ __ROR4__(v171, 15))) ^ v170;
                            v173 = (WORD2(v812) * (puResult[0] + __ROR4__(~v172, 3))) ^ v171;
                            v174 = (v173 - HIDWORD(v812) - 19032) ^ v172;
                            v175 = (v759 * (puResult[0] ^ v174)) ^ __ROR4__(v174, 10) ^ v173;
                            v176 = __ROR4__(v175, 3) ^ (WORD2(v812) * __ROR4__(v175 ^ 0x4A58, 26)) ^ v174;
                            v177 = (19032 * (__ROR4__(v176, 15) - HIWORD(v812))) ^ v175;
                            v178 = (v177 >> 15) ^ (19032 * ((8 * (v177 - WORD2(v812))) | ((v177 - WORD2(v812)) >> 29))) ^ (v177 >> 1) ^ (19032 * (HIWORD(v812) ^ v177)) ^ v176;
                            v179 = (WORD1(v812) * (v178 - WORD2(v812)) - (v178 >> 13)) ^ v177;
                            v180 = __ROR4__(v179, 11) ^ (WORD2(v812) * __ROR4__(-1313519016 - v179, 9)) ^ v178;
                            v181 = (v180 - HIWORD(v812) + 1313519016) ^ v179;
                            v182 = (19032 * (v759 ^ v181) - __ROR4__(v181, 7)) ^ v180;
                            v183 = (WORD1(v812) * __ROR4__(HIWORD(v812) ^ v182, 28) - __ROR4__(v182, 16)) ^ v181;
                            v184 = (__ROR4__(v183, 4) + WORD2(v812) * __ROR4__(-1313519016 - v183, 10)) ^ v182;
                            v185 = __ROR4__(v184, 9) ^ (HIWORD(v812) * __ROR4__(v184 + 1313519016, 4)) ^ v183;
                            v186 = (19032 * __ROR4__(v185 ^ HIDWORD(v812), 24) - __ROR4__(v185, 30)) ^ v184;
                            v187 = (WORD1(v812) * __ROR4__(HIDWORD(v812) - v186, 11) - __ROR4__(v186, 12)) ^ v185;
                            v188 = (v187 >> 8) ^ (WORD2(v812) * (v187 ^ WORD1(v812))) ^ v186;
                            v189 = v188 ^ v161 ^ v187;
                            v143 = v158 ^ v188;
                            v190 = Src;
                            v191 = v159 ^ v189;
                            LODWORD(ullAddend) = v191;
                            *((char *)Src - 4) = v143;
                            *v190 = v191;
                            *(v190 - 5) = BYTE1(v143);
                            *(v190 - 1) = BYTE1(v191);
                            *(v190 - 6) = (unsigned __int16)(v143 >> 8) >> 8;
                            v192 = (((v191 >> 8) | (v191 << 24)) >> 8) | (((v191 >> 8) | (v191 << 24)) << 24);
                            *(v190 - 2) = (unsigned __int16)(v191 >> 8) >> 8;
                            *(v190 - 7) = __ROR4__(
                                            (((v143 >> 8) | (v143 << 24)) >> 8) | (((v143 >> 8) | (v143 << 24)) << 24),
                                            8);
                            Src = (char *)Src + 8;
                            v159 = v164;
                            v145 = ullAddend;
                            v162 = (unsigned __int8 *)Size;
                            *(v190 - 3) = __ROR4__(v192, 8);
                            v158 = v163;
                            --v160;
                          }
                          while ( v160 );
                          v10 = v776;
                          v13 = (void *)v771;
                          v126 = (unsigned int *)ullAugend;
                          v125 = (unsigned __int8 *)v762;
                        }
                        *(_QWORD *)(pcchLength + v760) = v765;
                        v193 = GetProcessHeap();
                        v194 = HeapAlloc(v193, 8u, 0x30uLL);
                        Src = v194;
                        v195 = 0LL;
                        if ( v194 )
                        {
                          v195 = (size_t)v194;
                        }
                        ullAugend = v195;
                        Size = 0LL;
                        v196 = v194 == 0LL ? 0xC0000017 : 0;
                        if ( v194 )
                        {
                          v197 = ullAugend;
                          *(_DWORD *)ullAugend = dwBytes;
                          v198 = GetProcessHeap();
                          v199 = HeapAlloc(v198, 8u, (unsigned int)dwBytes);
                          if ( v199
                            && (*(_QWORD *)(v197 + 8) = v199,
                                memcpy_0(v199, (const void *)pcchLength, (unsigned int)dwBytes),
                                v759 = v761,
                                *(_DWORD *)(v197 + 16) = 160,
                                v200 = GetProcessHeap(),
                                (v201 = HeapAlloc(v200, 8u, 0xA0uLL)) != 0LL) )
                          {
                            *(_QWORD *)(v197 + 24) = v201;
                            v217 = *(_OWORD **)(v197 + 24);
                            v761 = v759;
                            *v217 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                            v217[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                            v217[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                            v217[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                            v217[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                            v217[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                            v217[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                            v217[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                            v217[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                            v217[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                            *(_DWORD *)(v197 + 32) = 8;
                            v218 = GetProcessHeap();
                            v219 = HeapAlloc(v218, 8u, 8uLL);
                            if ( v219 )
                            {
                              *(_QWORD *)(v197 + 40) = v219;
                              v220 = ullAugend;
                              v196 = 0;
                              **(_QWORD **)(ullAugend + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                              v207 = v220;
                              goto LABEL_223;
                            }
                            v196 = -1073741801;
                            v761 = v759;
                          }
                          else
                          {
                            v196 = -1073741801;
                          }
                        }
                        v202 = ullAugend;
                        if ( ullAugend )
                        {
                          Size = *(_QWORD *)(ullAugend + 8);
                          if ( Size )
                          {
                            v203 = GetProcessHeap();
                            HeapFree(v203, 0, (LPVOID)Size);
                            v202 = ullAugend;
                            *(_QWORD *)(ullAugend + 8) = 0LL;
                          }
                          Size = *(_QWORD *)(v202 + 24);
                          if ( Size )
                          {
                            v204 = GetProcessHeap();
                            HeapFree(v204, 0, (LPVOID)Size);
                            v202 = ullAugend;
                            *(_QWORD *)(ullAugend + 24) = 0LL;
                          }
                          Size = *(_QWORD *)(v202 + 40);
                          if ( Size )
                          {
                            v205 = GetProcessHeap();
                            HeapFree(v205, 0, (LPVOID)Size);
                            *(_QWORD *)(ullAugend + 40) = 0LL;
                          }
                          v206 = GetProcessHeap();
                          HeapFree(v206, 0, (LPVOID)ullAugend);
                        }
                        if ( v196 < 0 )
                        {
LABEL_224:
                          v762 = v125;
                          v771 = (ULONGLONG)v13;
                          v776 = v10;
                          ullAugend = (size_t)v126;
                          v208 = GetProcessHeap();
                          HeapFree(v208, 0, (LPVOID)pcchLength);
                          v209 = v813;
                          if ( v813 )
                          {
                            Size = *(_QWORD *)(v813 + 8);
                            if ( Size )
                            {
                              v210 = GetProcessHeap();
                              HeapFree(v210, 0, (LPVOID)Size);
                              v209 = v813;
                              *(_QWORD *)(v813 + 8) = 0LL;
                            }
                            Size = *(_QWORD *)(v209 + 24);
                            if ( Size )
                            {
                              v211 = GetProcessHeap();
                              HeapFree(v211, 0, (LPVOID)Size);
                              v209 = v813;
                              *(_QWORD *)(v813 + 24) = 0LL;
                            }
                            Size = *(_QWORD *)(v209 + 40);
                            if ( Size )
                            {
                              v212 = GetProcessHeap();
                              HeapFree(v212, 0, (LPVOID)Size);
                              *(_QWORD *)(v813 + 40) = 0LL;
                            }
                            v213 = GetProcessHeap();
                            HeapFree(v213, 0, (LPVOID)v813);
                            ullAugend = (size_t)v126;
                            v776 = v10;
                            v771 = (ULONGLONG)v13;
                            v762 = v125;
                          }
                          v9 = v196 | 0x10000000;
                          pcchLength = (size_t)v125;
                          v755 = v9;
                          if ( v9 < 0 )
                          {
                            goto LABEL_342;
                          }
                          v214 = *v126;
                          v794 = 0;
                          uAugend = 4;
                          v216 = RtlUIntAdd(4u, v214, &uAugend);
                          if ( v216 >= 0 )
                          {
                            v216 = RtlUIntAdd(uAugend, v215, &uAugend);
                            if ( v216 >= 0 )
                            {
                              v216 = RtlUIntAdd(uAugend, v126[4], &uAugend);
                              if ( v216 >= 0 )
                              {
                                v216 = RtlUIntAdd(uAugend, 4u, &uAugend);
                                if ( v216 >= 0 )
                                {
                                  v216 = RtlUIntAdd(uAugend, v126[8], &uAugend);
                                  if ( v216 >= 0 )
                                  {
                                    v794 = uAugend;
                                    v221 = uAugend;
                                    v222 = GetProcessHeap();
                                    v223 = HeapAlloc(v222, 8u, v221);
                                    v14 = 0LL;
                                    v224 = v223;
                                    if ( !v223 )
                                    {
                                      v9 = -805306345;
                                      goto LABEL_334;
                                    }
                                    *v223 = *v126;
                                    v812 = (ULONGLONG)v223;
                                    v216 = RtlULongLongAdd((ULONGLONG)v223, 4uLL, &v812);
                                    v226 = v225;
                                    if ( v216 < 0 )
                                    {
                                      goto LABEL_251;
                                    }
                                    memcpy_0((void *)v812, *((const void **)v126 + 1), *v126);
                                    v216 = RtlULongLongAdd(v812, *v126, &v812);
                                    v226 = v224;
                                    if ( v216 < 0 )
                                    {
                                      goto LABEL_251;
                                    }
                                    v227 = v812;
                                    *(_DWORD *)v812 = v126[4];
                                    v216 = RtlULongLongAdd(v227, 4uLL, &v812);
                                    v226 = v224;
                                    if ( v216 < 0 )
                                    {
                                      goto LABEL_251;
                                    }
                                    memcpy_0((void *)v812, *((const void **)v126 + 3), v126[4]);
                                    v216 = RtlULongLongAdd(v812, v126[4], &v812);
                                    v226 = v224;
                                    if ( v216 < 0
                                      || (v228 = v812,
                                          *(_DWORD *)v812 = v126[8],
                                          v216 = RtlULongLongAdd(v228, 4uLL, &v812),
                                          v226 = v224,
                                          v216 < 0)
                                      || (memcpy_0((void *)v812, *((const void **)v126 + 5), v126[8]),
                                          v216 = RtlULongLongAdd(v812, v126[8], &v812),
                                          v226 = v224,
                                          v216 < 0) )
                                    {
LABEL_251:
                                      if ( v226 )
                                      {
                                        v229 = GetProcessHeap();
                                        HeapFree(v229, 0, v224);
                                      }
                                      v125 = (unsigned __int8 *)v762;
                                    }
                                    else
                                    {
                                      v766 = v224;
                                      v125 = (unsigned __int8 *)v762;
                                      v780[0] = v794;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v9 = v216 | 0x10000000;
                          v755 = v9;
                          if ( v9 < 0 )
                          {
LABEL_342:
                            v14 = 0LL;
                            goto LABEL_288;
                          }
                          v791 = 8;
                          v230 = RtlUIntAdd(8u, v761, &v791);
                          v9 = v233 | v230;
                          v755 = v233 | v230;
                          if ( (v233 | v230) < 0 )
                          {
                            v14 = 0LL;
                            goto LABEL_288;
                          }
                          v234 = (v791 + 7) & 0xFFFFFFF8;
                          if ( v234 < v791 )
                          {
                            v9 = -1073741675;
LABEL_341:
                            v755 = v9;
                            goto LABEL_342;
                          }
                          v795 = (v791 + 7) & 0xFFFFFFF8;
                          v766 = v231;
                          v125 = v232;
                          v235 = RtlUIntAdd(v234, 8u, &v795);
                          v14 = 0LL;
                          v755 = v235;
                          v9 = v235;
                          if ( v235 < 0 )
                          {
                            goto LABEL_288;
                          }
                          v766 = v236;
                          if ( !*(_QWORD *)&v772[2] )
                          {
                            goto LABEL_262;
                          }
                          v237 = 1;
                          v766 = v236;
                          if ( v772[0] <= 1 )
                          {
                            goto LABEL_262;
                          }
                          v238 = *(UINT **)&v772[2];
                          v813 = *(_QWORD *)&v772[2];
                          ullAugend = (size_t)v126;
                          v776 = v10;
                          v771 = (ULONGLONG)v13;
                          v762 = v125;
                          while ( (unsigned int)v14 < v237 )
                          {
                            LODWORD(ullAddend) = *v238;
                            v755 = RtlULongLongAdd((ULONGLONG)v238, 4uLL, &v813);
                            v9 = v755;
                            if ( v755 < 0 )
                            {
                              goto LABEL_342;
                            }
                            v755 = RtlULongLongAdd(v813, (unsigned int)ullAddend, &v813);
                            v9 = v755;
                            if ( v755 < 0 )
                            {
                              goto LABEL_342;
                            }
                            v238 = (UINT *)v813;
                            LODWORD(v14) = v237 + v239;
                          }
                          v759 = *v238;
                          v240 = RtlULongLongAdd((ULONGLONG)v238, 4uLL, &v813);
                          v14 = 0LL;
                          v755 = v240;
                          v9 = v240;
                          if ( v240 < 0 )
                          {
                            goto LABEL_288;
                          }
                          v766 = v241;
                          if ( !*(_QWORD *)&v772[2] || (v766 = v241, v772[0] <= 2) )
                          {
LABEL_262:
                            v9 = -1073741811;
LABEL_287:
                            v755 = v9;
                            goto LABEL_288;
                          }
                          v242 = *(_DWORD **)&v772[2];
                          v813 = *(_QWORD *)&v772[2];
                          while ( (unsigned int)v14 < 2 )
                          {
                            LODWORD(ullAddend) = *v242;
                            v755 = RtlULongLongAdd((ULONGLONG)v242, 4uLL, &v813);
                            v9 = v755;
                            if ( v755 < 0 )
                            {
                              goto LABEL_342;
                            }
                            v755 = RtlULongLongAdd(v813, (unsigned int)ullAddend, &v813);
                            v9 = v755;
                            if ( v755 < 0 )
                            {
                              goto LABEL_342;
                            }
                            v242 = (_DWORD *)v813;
                            LODWORD(v14) = v243 + v244;
                          }
                          v245 = RtlULongLongAdd((ULONGLONG)v242, 4uLL, &v813);
                          v14 = 0LL;
                          v755 = v245;
                          v9 = v245;
                          if ( v245 < 0 )
                          {
LABEL_288:
                            if ( !v125 )
                            {
                              goto LABEL_290;
                            }
                            goto LABEL_289;
                          }
                          v766 = v246;
                          uAugend = 4;
                          v755 = RtlUIntAdd(4u, v795, &uAugend);
                          v9 = v755;
                          if ( v755 < 0 )
                          {
                            goto LABEL_283;
                          }
                          v755 = RtlUIntAdd(uAugend, v247, &uAugend);
                          v9 = v755;
                          if ( v755 < 0
                            || (v755 = RtlUIntAdd(uAugend, v759, &uAugend), v9 = v755, v755 < 0)
                            || (v755 = RtlUIntAdd(uAugend, (_DWORD)v14 + 4, &uAugend), v9 = v755, v755 < 0)
                            || (v755 = RtlUIntAdd(uAugend, v249, &uAugend), v9 = v755, v755 < 0) )
                          {
LABEL_283:
                            if ( v9 < 0 )
                            {
                              goto LABEL_288;
                            }
                            v250 = (unsigned int)v14;
                          }
                          else
                          {
                            v250 = uAugend;
                          }
                          v766 = v248;
                          if ( v250 > 0x400000 )
                          {
                            v9 = -2147418113;
                            goto LABEL_287;
                          }
                          uAddend[0] = v250;
                          v273 = v250;
                          v274 = GetProcessHeap();
                          v275 = HeapAlloc(v274, 8u, v273);
                          v276 = v784;
                          if ( v275 )
                          {
                            v276 = (ULONGLONG)v275;
                          }
                          v784 = v276;
                          v9 = v275 != 0LL ? 0x10000000 : -805306345;
                          v755 = v9;
                          if ( !v275 )
                          {
                            v14 = 0LL;
                            goto LABEL_335;
                          }
                          phModule = 0LL;
                          v810 = 0LL;
                          v811 = 0LL;
                          if ( !v766 || !v276 )
                          {
                            v9 = -2147024809;
LABEL_340:
                            v125 = (unsigned __int8 *)v762;
                            goto LABEL_341;
                          }
                          LODWORD(v811) = v780[0];
                          *(_QWORD *)((char *)&v811 + 4) = uAddend[0];
                          *(_QWORD *)&v810 = v766;
                          *((_QWORD *)&v810 + 1) = v276;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                            && (v278 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v279 = v278(134LL, &v810);
                            v9 = v279 | 0x10000000;
                            v755 = v279 | 0x10000000;
                            if ( v279 >= 0 )
                            {
                              v280 = DWORD1(v811);
LABEL_338:
                              *(_QWORD *)uAddend = 0LL;
                              v761 = 0;
                              v812 = v784;
                              if ( v280 < 4 )
                              {
LABEL_339:
                                v9 = -805306306;
                                goto LABEL_340;
                              }
                              v281 = *(unsigned int *)v784;
                              LODWORD(ullAddend) = *(_DWORD *)v784;
                              v282 = RtlULongLongAdd(v784, 4uLL, &v812);
                              v14 = 0LL;
                              v283 = v282;
                              if ( v282 >= 0 )
                              {
                                v283 = RtlUIntAdd(0, 4u, &v761);
                                if ( v283 >= 0 )
                                {
                                  if ( v284 - v761 < (unsigned int)v281 )
                                  {
LABEL_346:
                                    v9 = -805306306;
                                    goto LABEL_334;
                                  }
                                  *(_QWORD *)v780 = v812;
                                  pcchLength = v281;
                                  v283 = RtlULongLongAdd(v812, v281, &v812);
                                  if ( v283 >= 0 )
                                  {
                                    v283 = RtlUIntAdd(v761, v281, &v761);
                                    if ( v283 >= 0 )
                                    {
                                      if ( v285 - v761 < 4 )
                                      {
                                        goto LABEL_346;
                                      }
                                      v759 = *(_DWORD *)v812;
                                      v283 = RtlULongLongAdd(v812, 4uLL, &v812);
                                      if ( v283 >= 0 )
                                      {
                                        v283 = RtlUIntAdd(v761, 4u, &v761);
                                        if ( v283 >= 0 )
                                        {
                                          if ( v286 - v761 < (unsigned int)v287 )
                                          {
                                            goto LABEL_339;
                                          }
                                          Src = (void *)v812;
                                          dwBytes = v287;
                                          v283 = RtlULongLongAdd(v812, (unsigned int)v287, &v812);
                                          if ( v283 >= 0 )
                                          {
                                            v283 = RtlUIntAdd(v761, v288, &v761);
                                            if ( v283 >= 0 )
                                            {
                                              if ( v289 - v761 < 4 )
                                              {
                                                goto LABEL_339;
                                              }
                                              puResult[0] = *(_DWORD *)v812;
                                              v283 = RtlULongLongAdd(v812, 4uLL, &v812);
                                              if ( v283 >= 0 )
                                              {
                                                v283 = RtlUIntAdd(v761, 4u, &v761);
                                                if ( v283 >= 0 )
                                                {
                                                  if ( v290 - v761 < v291 )
                                                  {
                                                    goto LABEL_339;
                                                  }
                                                  v283 = RtlUIntAdd(v761, v291, &v761);
                                                  if ( v283 >= 0 )
                                                  {
                                                    if ( v292 != v761
                                                      || (unsigned int)(v293 + v294 + v281) + 12LL != v292 )
                                                    {
                                                      goto LABEL_339;
                                                    }
                                                    v295 = GetProcessHeap();
                                                    v296 = HeapAlloc(v295, 8u, 0x30uLL);
                                                    v297 = 0LL;
                                                    if ( v296 )
                                                    {
                                                      v297 = (ULONGLONG)v296;
                                                    }
                                                    v813 = v297;
                                                    Size = 0LL;
                                                    v283 = v296 == 0LL ? 0xC0000017 : 0;
                                                    if ( !v296 )
                                                    {
                                                      goto LABEL_368;
                                                    }
                                                    v298 = *(const void **)v780;
                                                    if ( *(_QWORD *)v780 )
                                                    {
                                                      *(_DWORD *)v297 = ullAddend;
                                                      v299 = GetProcessHeap();
                                                      v300 = HeapAlloc(v299, 8u, pcchLength);
                                                      if ( !v300 )
                                                      {
                                                        v283 = STATUS_NO_MEMORY;
LABEL_368:
                                                        v301 = v762;
LABEL_369:
                                                        v302 = v813;
                                                        if ( v813 )
                                                        {
                                                          Size = *(_QWORD *)(v813 + 8);
                                                          if ( Size )
                                                          {
                                                            v303 = GetProcessHeap();
                                                            HeapFree(v303, 0, (LPVOID)Size);
                                                            v302 = v813;
                                                            *(_QWORD *)(v813 + 8) = 0LL;
                                                          }
                                                          Size = *(_QWORD *)(v302 + 24);
                                                          if ( Size )
                                                          {
                                                            v304 = GetProcessHeap();
                                                            HeapFree(v304, 0, (LPVOID)Size);
                                                            v302 = v813;
                                                            *(_QWORD *)(v813 + 24) = 0LL;
                                                          }
                                                          Size = *(_QWORD *)(v302 + 40);
                                                          if ( Size )
                                                          {
                                                            v305 = GetProcessHeap();
                                                            HeapFree(v305, 0, (LPVOID)Size);
                                                            *(_QWORD *)(v813 + 40) = 0LL;
                                                          }
                                                          v306 = GetProcessHeap();
                                                          HeapFree(v306, 0, (LPVOID)v813);
                                                        }
                                                        v307 = *(size_t **)uAddend;
                                                        goto LABEL_378;
                                                      }
                                                      *(_QWORD *)(v813 + 8) = v300;
                                                      v283 = 0;
                                                      memcpy_0(v300, v298, pcchLength);
                                                      v301 = v762;
                                                      v297 = v813;
                                                      ullAugend = (size_t)v126;
                                                      v776 = v10;
                                                      v771 = (ULONGLONG)v13;
                                                    }
                                                    else
                                                    {
                                                      v301 = v762;
                                                      *(_DWORD *)v297 = 0;
                                                      *(_QWORD *)(v297 + 8) = 0LL;
                                                    }
                                                    if ( Src )
                                                    {
                                                      *(_DWORD *)(v297 + 16) = v759;
                                                      v309 = GetProcessHeap();
                                                      v310 = HeapAlloc(v309, 8u, dwBytes);
                                                      if ( !v310 )
                                                      {
LABEL_388:
                                                        v283 = STATUS_NO_MEMORY;
                                                        goto LABEL_369;
                                                      }
                                                      *(_QWORD *)(v813 + 24) = v310;
                                                      v283 = 0;
                                                      memcpy_0(v310, Src, dwBytes);
                                                      v297 = v813;
                                                      ullAugend = (size_t)v126;
                                                      v776 = v10;
                                                      v771 = (ULONGLONG)v13;
                                                      v762 = v301;
                                                    }
                                                    else
                                                    {
                                                      *(_DWORD *)(v297 + 16) = 0;
                                                      *(_QWORD *)(v297 + 24) = 0LL;
                                                    }
                                                    if ( v812 )
                                                    {
                                                      v311 = puResult[0];
                                                      *(_DWORD *)(v297 + 32) = puResult[0];
                                                      v312 = v311;
                                                      Size = v311;
                                                      v313 = GetProcessHeap();
                                                      v314 = HeapAlloc(v313, 8u, v312);
                                                      if ( !v314 )
                                                      {
                                                        goto LABEL_388;
                                                      }
                                                      *(_QWORD *)(v813 + 40) = v314;
                                                      v283 = 0;
                                                      memcpy_0(v314, (const void *)v812, Size);
                                                      v297 = v813;
                                                      ullAugend = (size_t)v126;
                                                      v776 = v10;
                                                      v771 = (ULONGLONG)v13;
                                                      v762 = v301;
                                                    }
                                                    else
                                                    {
                                                      *(_DWORD *)(v297 + 32) = 0;
                                                      *(_QWORD *)(v297 + 40) = 0LL;
                                                    }
                                                    v307 = (size_t *)v297;
                                                    *(_QWORD *)uAddend = v297;
LABEL_378:
                                                    v14 = 0LL;
                                                    if ( v283 < 0 )
                                                    {
                                                      v769 = 0LL;
                                                      v308 = 0LL;
                                                      if ( v307 )
                                                      {
                                                        Size = v307[1];
                                                        if ( Size )
                                                        {
                                                          v315 = GetProcessHeap();
                                                          HeapFree(v315, 0, (LPVOID)Size);
                                                          v307 = *(size_t **)uAddend;
                                                          *(_QWORD *)(*(_QWORD *)uAddend + 8LL) = 0LL;
                                                        }
                                                        Size = v307[3];
                                                        if ( Size )
                                                        {
                                                          v316 = GetProcessHeap();
                                                          HeapFree(v316, 0, (LPVOID)Size);
                                                          v307 = *(size_t **)uAddend;
                                                          *(_QWORD *)(*(_QWORD *)uAddend + 24LL) = 0LL;
                                                        }
                                                        Size = v307[5];
                                                        if ( Size )
                                                        {
                                                          v317 = GetProcessHeap();
                                                          HeapFree(v317, 0, (LPVOID)Size);
                                                          *(_QWORD *)(*(_QWORD *)uAddend + 40LL) = 0LL;
                                                        }
                                                        v318 = GetProcessHeap();
                                                        HeapFree(v318, 0, *(LPVOID *)uAddend);
                                                        v14 = 0LL;
                                                        v308 = 0LL;
                                                        v769 = 0LL;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v308 = (unsigned int *)v307;
                                                      v769 = v307;
                                                    }
LABEL_402:
                                                    v9 = v283 | 0x10000000;
                                                    v755 = v9;
                                                    if ( v9 < 0 )
                                                    {
                                                      goto LABEL_335;
                                                    }
                                                    if ( !v308
                                                      || (Src = (void *)*((_QWORD *)v308 + 1)) == 0LL
                                                      || *v308 == (_DWORD)v14 )
                                                    {
                                                      v9 = -805306355;
                                                      goto LABEL_334;
                                                    }
                                                    *(_QWORD *)puResult = *v308 - 8LL;
                                                    v319 = puResult[0];
                                                    v320 = (DirectUI *)DirectUI::HAlloc(*(DirectUI **)puResult);
                                                    v14 = 0LL;
                                                    dwBytes = (SIZE_T)v320;
                                                    v322 = v320;
                                                    if ( !v320 )
                                                    {
                                                      v125 = (unsigned __int8 *)v762;
                                                      goto LABEL_474;
                                                    }
                                                    v323 = (size_t)v320;
                                                    v813 = (ULONGLONG)v320;
                                                    v812 = 0x7F1137FAB69605ELL;
                                                    LOBYTE(v321) = 0;
                                                    v324 = v319 & 7;
                                                    v325 = (unsigned __int8 *)Src;
                                                    Size = v319 & 7;
                                                    v765 = 0;
                                                    v767 = (ULONGLONG)Src;
                                                    if ( (v319 & 7) != 0 )
                                                    {
                                                      uAugend = 0;
                                                      v760 = 0;
                                                      uAddend[0] = 0;
                                                      v326 = v769;
                                                      v327 = 56;
                                                      v321 = 0LL;
                                                      for ( v780[0] = 56; ; v327 = v780[0] )
                                                      {
                                                        v328 = *v325++;
                                                        if ( uAddend[0] >= 4 )
                                                        {
                                                          v330 = v328 << v327;
                                                          v329 = v760;
                                                          v321 = (void *)(v330 | (unsigned int)v321);
                                                        }
                                                        else
                                                        {
                                                          v329 = (v328 << (v327 - 32)) | v760;
                                                          v760 = v329;
                                                        }
                                                        v780[0] -= 8;
                                                        if ( (int)++uAddend[0] >= v324 )
                                                        {
                                                          break;
                                                        }
                                                      }
                                                      v767 = (ULONGLONG)v325;
                                                      v331 = (ULONGLONG)v325;
                                                      v332 = (unsigned int)v321 ^ 0x699A899C;
                                                      v333 = v329 ^ 0x92F65A5;
                                                      v759 = (unsigned int)v321 ^ 0x699A899C;
                                                      uAddend[0] = 0;
                                                      v334 = (unsigned int)v321;
                                                      v335 = v329 ^ 0x92F65A5;
                                                      LOBYTE(v321) = v765;
                                                      do
                                                      {
                                                        v760 = v329;
                                                        pcchLength = v813 + 1;
                                                        if ( (int)uAddend[0] >= 4 )
                                                        {
                                                          v336 = (v759 << 8) | ((unsigned __int64)v759 >> 24);
                                                          v759 = v336;
                                                        }
                                                        else
                                                        {
                                                          v335 = (v335 << 8) | HIBYTE(v335);
                                                          LOBYTE(v336) = v335;
                                                        }
                                                        *(_BYTE *)v813 = v336;
                                                        v813 = pcchLength;
                                                        v337 = (signed int)++uAddend[0] < (int)Size;
                                                        v329 = v760;
                                                      }
                                                      while ( v337 );
                                                      v323 = pcchLength;
                                                      v322 = (DirectUI *)dwBytes;
                                                      uAugend = v334;
                                                      v767 = v331;
                                                      v813 = pcchLength;
                                                      LODWORD(ullAddend) = v332;
                                                      v769 = v326;
                                                      v762 = v301;
                                                      ullAugend = (size_t)v126;
                                                      v771 = (ULONGLONG)v13;
                                                      v776 = v10;
                                                      if ( (unsigned int)Size > 4 )
                                                      {
                                                        v338 = v332 >> (8 * (8 - Size)) << (8 * (8 - Size));
                                                        v323 = v813;
LABEL_422:
                                                        v339 = v760;
                                                        goto LABEL_423;
                                                      }
                                                      v338 = 0;
                                                      if ( (unsigned int)Size >= 4 )
                                                      {
                                                        goto LABEL_422;
                                                      }
                                                      v339 = v760;
                                                      v333 = v333 >> (8 * (4 - Size)) << (8 * (4 - Size));
                                                      v323 = v813;
                                                    }
                                                    else
                                                    {
                                                      uAugend = -1;
                                                      v339 = 0;
                                                      v338 = 0;
                                                      v333 = 0;
                                                    }
LABEL_423:
                                                    Size = *(_QWORD *)puResult >> 3;
                                                    if ( *(_QWORD *)puResult >> 3 )
                                                    {
                                                      v340 = HIDWORD(v812);
                                                      v341 = (_BYTE *)(v323 + 7);
                                                      LODWORD(v321) = uAugend;
                                                      v342 = (unsigned __int8 *)(v767 + 2);
                                                      v343 = Size;
                                                      uAddend[0] = WORD2(v812);
                                                      LODWORD(ullAddend) = WORD1(v812);
                                                      v760 = 24670;
                                                      do
                                                      {
                                                        v344 = *(v342 - 1) | (*(v342 - 2) << 8);
                                                        v345 = v342[2] << 8;
                                                        v346 = *v342;
                                                        v342 += 8;
                                                        v347 = *(v342 - 7) | ((v346 | (v344 << 8)) << 8);
                                                        v348 = v347 ^ v333;
                                                        v349 = *(v342 - 3) | ((*(v342 - 4) | ((*(v342 - 5) | v345) << 8)) << 8);
                                                        v350 = v340 ^ v348 ^ v349 ^ v338 ^ 0xAB69605E;
                                                        v351 = (__ROR4__(v350, 22)
                                                              + uAddend[0] * __ROR4__(v350 + 1419157410, 27)) ^ v348;
                                                        v352 = (WORD1(v812) * __ROR4__(v351 + v340, 9)
                                                              - __ROR4__(v351, 30)) ^ v350;
                                                        v353 = (v760 * (v352 - uAddend[0]) - (v352 >> 13)) ^ v351;
                                                        v354 = (HIWORD(v812) * __ROR4__(WORD1(v812) ^ v353, 26)
                                                              - __ROR4__(v353, 30)) ^ v352;
                                                        v355 = (v340 - (v354 ^ 0xAB69605E)) ^ v353;
                                                        v356 = (ullAddend * (uAddend[0] ^ v355)) ^ __ROR4__(v355, 6) ^ v354;
                                                        v357 = (__ROR4__(v356, 30) + v760 * __ROR4__(v356 + v340, 15)) ^ v355;
                                                        v358 = (HIWORD(v812) * __ROR4__(v357 + 1419157410, 14)
                                                              - __ROR4__(v357, 24)) ^ v356;
                                                        v359 = __ROR4__(v358, 10) ^ (uAddend[0]
                                                                                   * __ROR4__(v358 ^ 0xAB69605E, 12)) ^ v357;
                                                        v360 = (v359 >> 10) ^ (WORD1(v812) * (v359 ^ HIWORD(v812))) ^ v358;
                                                        v361 = (HIWORD(v812) * (v760 + __ROR4__(~v360, 5))) ^ v359;
                                                        v362 = v360 ^ (v361 - HIWORD(v812)) ^ 0xAB69605E;
                                                        v363 = ((v362 >> 2)
                                                              + uAddend[0] * __ROR4__(v362 ^ HIWORD(v812), 30)) ^ v361;
                                                        v364 = (__ROR4__(v363, 25)
                                                              + WORD1(v812) * __ROR4__(v363 - v340, 6)) ^ v362;
                                                        v365 = (v760 * (uAddend[0] ^ v364) + __ROR4__(v364, 9)) ^ v363;
                                                        v366 = (__ROR4__(v365, 25)
                                                              + HIWORD(v812) * __ROR4__(WORD1(v812) ^ v365, 27)) ^ v364;
                                                        v367 = v340 ^ v365 ^ v366 ^ 0xAB69605E;
                                                        v368 = (uAddend[0] * (__ROR4__(v367, 3) - WORD1(v812))) ^ v366;
                                                        v369 = (v760 * __ROR4__(v368 - v340, 1) - __ROR4__(v368, 6)) ^ v367;
                                                        v370 = (__ROR4__(v369, 18)
                                                              + HIWORD(v812) * __ROR4__(v369 - 1419157410, 29)) ^ v368;
                                                        v371 = (uAddend[0] * __ROR4__(v370 - 1419157410, 17)
                                                              - __ROR4__(v370, 14)) ^ v369;
                                                        v372 = (v371 >> 3) ^ (WORD1(v812) * (v760 ^ v371)) ^ v370;
                                                        v373 = __ROR4__(v372, 30);
                                                        v374 = __ROR4__(v340 ^ v372, 28);
                                                        v338 = (unsigned int)v321 ^ v372;
                                                        v321 = (void *)v349;
                                                        v333 = v339 ^ v371 ^ v373 ^ (v760 * v374);
                                                        *(v341 - 4) = v333;
                                                        *v341 = v338;
                                                        v341 += 8;
                                                        *(v341 - 13) = (unsigned __int64)v333 >> 8;
                                                        *(v341 - 9) = BYTE1(v338);
                                                        *(v341 - 14) = (unsigned __int16)((unsigned __int64)v333 >> 8) >> 8;
                                                        *(v341 - 10) = (unsigned __int16)(v338 >> 8) >> 8;
                                                        *(v341 - 15) = __ROR4__(
                                                                         ((((unsigned __int64)v333 >> 8) | (v333 << 24)) >> 8) | ((((unsigned __int64)v333 >> 8) | (v333 << 24)) << 24),
                                                                         8);
                                                        v339 = v347;
                                                        *(v341 - 11) = __ROR4__(
                                                                         (((v338 >> 8) | (v338 << 24)) >> 8) | (((v338 >> 8) | (v338 << 24)) << 24),
                                                                         8);
                                                        --v343;
                                                      }
                                                      while ( v343 );
                                                      LOBYTE(v321) = v765;
                                                      v10 = v776;
                                                      v13 = (void *)v771;
                                                      v126 = (unsigned int *)ullAugend;
                                                      v322 = (DirectUI *)dwBytes;
                                                    }
                                                    for ( j = 0LL; j < *(_QWORD *)puResult; ++j )
                                                    {
                                                      LOBYTE(v321) = *((_BYTE *)v322 + j) ^ (unsigned __int8)v321;
                                                    }
                                                    v125 = (unsigned __int8 *)v762;
                                                    v813 = (ULONGLONG)v766;
                                                    ullAugend = (size_t)v762;
                                                    if ( (unsigned __int8)v321 != *(_QWORD *)((char *)Src
                                                                                            + *(_QWORD *)puResult) )
                                                    {
                                                      DirectUI::HFree(v322, v321);
                                                      v14 = 0LL;
LABEL_474:
                                                      v9 = -805306367;
                                                      v767 = 0LL;
                                                      v755 = -805306367;
                                                      goto LABEL_288;
                                                    }
                                                    v812 = (ULONGLONG)v322;
                                                    v760 = 0;
                                                    if ( puResult[0] < 4 )
                                                    {
                                                      v376 = STATUS_DATA_ERROR;
                                                      v766 = (LPVOID)v813;
                                                      v767 = (ULONGLONG)v322;
LABEL_436:
                                                      v14 = 0LL;
LABEL_437:
                                                      v9 = v376 | 0x10000000;
                                                      goto LABEL_287;
                                                    }
                                                    LODWORD(ullAddend) = *(_DWORD *)v322;
                                                    v376 = RtlULongLongAdd((ULONGLONG)v322, 4uLL, &v812);
                                                    v766 = (LPVOID)v813;
                                                    v767 = v377;
                                                    v769 = v378;
                                                    if ( v376 < 0 )
                                                    {
                                                      goto LABEL_436;
                                                    }
                                                    v376 = RtlUIntAdd(0, 4u, &v760);
                                                    v767 = v380;
                                                    v766 = (LPVOID)v813;
                                                    v769 = v379;
                                                    if ( v376 < 0 )
                                                    {
                                                      goto LABEL_436;
                                                    }
                                                    if ( puResult[0] - v760 >= 4 )
                                                    {
                                                      uAugend = *(_DWORD *)v812;
                                                      v376 = RtlULongLongAdd(v812, 4uLL, &v812);
                                                      v767 = v381;
                                                      v766 = (LPVOID)v813;
                                                      v769 = v382;
                                                      if ( v376 < 0 )
                                                      {
                                                        goto LABEL_436;
                                                      }
                                                      v376 = RtlUIntAdd(v760, 4u, &v760);
                                                      v767 = v380;
                                                      v766 = (LPVOID)v813;
                                                      v769 = v379;
                                                      if ( v376 < 0 )
                                                      {
                                                        goto LABEL_436;
                                                      }
                                                      if ( puResult[0] - v760 >= uAugend )
                                                      {
                                                        v376 = RtlUIntAdd(v760, uAugend, &v760);
                                                        v767 = v380;
                                                        v766 = (LPVOID)v813;
                                                        v769 = v379;
                                                        if ( v376 < 0 )
                                                        {
                                                          goto LABEL_436;
                                                        }
                                                        if ( v380 + puResult[0] >= v812 + uAugend
                                                          && puResult[0] + v380 - v812 - uAugend < 8 )
                                                        {
                                                          v376 = 0;
                                                          v762 = (LPVOID)ullAugend;
                                                          v383 = (const void *)v812;
                                                          pcchLength = 0LL;
                                                          dwBytes = 0LL;
                                                          Src = 0LL;
                                                          *(_QWORD *)puResult = 0LL;
                                                          uAddend[0] = 0;
                                                          v767 = v380;
                                                          v769 = v379;
                                                          v766 = (LPVOID)v813;
                                                          if ( v812 )
                                                          {
                                                            Size = v812;
                                                            v376 = RtlULongLongAdd(v812, uAugend, &dwBytes);
                                                            v767 = v385;
                                                            v769 = v384;
                                                            v762 = (LPVOID)ullAugend;
                                                            v766 = (LPVOID)v813;
                                                            if ( v376 < 0 )
                                                            {
                                                              goto LABEL_469;
                                                            }
                                                            v767 = v385;
                                                            v125 = (unsigned __int8 *)ullAugend;
                                                            v386 = dwBytes;
                                                            v769 = v384;
                                                            v14 = 0LL;
                                                            v387 = (DirectUI *)Size;
                                                            v762 = (LPVOID)ullAugend;
                                                            v766 = (LPVOID)v813;
                                                            while ( (unsigned __int64)v387 < v386 )
                                                            {
                                                              v376 = RtlULongLongAdd(
                                                                       (ULONGLONG)v387,
                                                                       4uLL,
                                                                       (ULONGLONG *)&Src);
                                                              if ( v376 < 0 )
                                                              {
                                                                goto LABEL_469;
                                                              }
                                                              if ( (unsigned __int64)Src > v389 )
                                                              {
                                                                goto LABEL_458;
                                                              }
                                                              v390 = *v388;
                                                              v759 = (unsigned int)v14;
                                                              v376 = RtlUIntAdd(4u, v390, &v759);
                                                              if ( v376 < 0 )
                                                              {
                                                                goto LABEL_437;
                                                              }
                                                              v376 = RtlULongLongAdd(v391, v759, (ULONGLONG *)puResult);
                                                              if ( v376 < 0 )
                                                              {
                                                                goto LABEL_469;
                                                              }
                                                              v387 = *(DirectUI **)puResult;
                                                              if ( *(_QWORD *)puResult > v386 )
                                                              {
                                                                goto LABEL_458;
                                                              }
                                                              ++uAddend[0];
                                                            }
                                                            if ( v387 != (DirectUI *)v386 )
                                                            {
LABEL_458:
                                                              v376 = STATUS_INVALID_PARAMETER;
                                                              goto LABEL_437;
                                                            }
                                                            v383 = (const void *)v812;
                                                          }
                                                          v392 = uAugend;
                                                          if ( !uAugend )
                                                          {
                                                            v394 = (void *)pcchLength;
                                                            goto LABEL_466;
                                                          }
                                                          v393 = GetProcessHeap();
                                                          v394 = HeapAlloc(v393, 8u, uAugend);
                                                          pcchLength = (size_t)v394;
                                                          if ( v394 )
                                                          {
                                                            v392 = uAugend;
                                                            v376 = 0;
LABEL_466:
                                                            if ( v383 )
                                                            {
                                                              memcpy_0(v394, v383, v392);
                                                            }
                                                            lpMem[1] = (LPVOID)pcchLength;
                                                            lpMem[0] = (LPVOID)__PAIR64__(uAugend, uAddend[0]);
                                                            goto LABEL_469;
                                                          }
                                                          v376 = STATUS_NO_MEMORY;
LABEL_469:
                                                          v125 = (unsigned __int8 *)v762;
                                                          v14 = 0LL;
                                                          if ( v376 >= 0 && (_DWORD)ullAddend != LODWORD(lpMem[0]) )
                                                          {
                                                            v376 = STATUS_DATA_ERROR;
                                                          }
                                                          goto LABEL_437;
                                                        }
                                                        v125 = (unsigned __int8 *)ullAugend;
                                                      }
                                                    }
                                                    v376 = STATUS_DATA_ERROR;
                                                    v766 = (LPVOID)v813;
                                                    v769 = v379;
                                                    v767 = v380;
                                                    goto LABEL_436;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      v14 = 0LL;
                                    }
                                  }
                                }
                              }
                              v301 = v762;
                              v308 = (unsigned int *)v769;
                              goto LABEL_402;
                            }
                            v14 = 0LL;
                          }
                          else
                          {
                            v277 = GetLastError();
                            v14 = 0LL;
                            v755 = v277;
                            v9 = v277;
                            if ( v277 > 0 )
                            {
                              v9 = (unsigned __int16)v277 | 0x80070000;
                              v755 = v9;
                            }
                            if ( v9 >= 0 )
                            {
                              v9 = -2147467259;
                              v755 = -2147467259;
                            }
                          }
                          if ( v9 != -805306333 )
                          {
                            if ( v9 < 0 )
                            {
                              goto LABEL_335;
                            }
                            v280 = uAddend[0];
                            goto LABEL_338;
                          }
                          v9 = -2147024774;
LABEL_334:
                          v755 = v9;
LABEL_335:
                          v125 = (unsigned __int8 *)v762;
                          goto LABEL_288;
                        }
                        v207 = v813;
LABEL_223:
                        v126 = (unsigned int *)v207;
                        v813 = 0LL;
                        goto LABEL_224;
                      }
                      v129 = (v787 + 7) & 0xFFFFFFF8;
                      if ( v129 < v787 )
                      {
                        v9 = -805306219;
LABEL_169:
                        v755 = v9;
                        goto LABEL_54;
                      }
                      v787 = (v787 + 7) & 0xFFFFFFF8;
                      v130 = v129;
                      v131 = GetProcessHeap();
                      v132 = (unsigned __int8 *)HeapAlloc(v131, 8u, v130);
                      v14 = 0LL;
                      v125 = v132;
                      if ( v132 )
                      {
                        *(_DWORD *)v132 = v772[0];
                        v813 = (ULONGLONG)v132;
                        v133 = RtlULongLongAdd((ULONGLONG)v132, 4uLL, &v813);
                        pcchLength = v135;
                        v128 = v133;
                        if ( v133 >= 0 )
                        {
                          v136 = v813;
                          *(_DWORD *)v813 = v772[1];
                          v137 = RtlULongLongAdd(v136, v134, &v813);
                          pcchLength = (size_t)v125;
                          v128 = v137;
                          if ( v137 >= 0 )
                          {
                            *(_QWORD *)&v125[v787 - 8] = dwBytes;
                            memcpy_0((void *)v813, *(const void **)&v772[2], v772[1]);
                            v127 = v787;
                            v14 = 0LL;
                            v760 = v787;
                            v762 = v125;
LABEL_177:
                            v776 = v10;
                            v771 = (ULONGLONG)v13;
                            goto LABEL_178;
                          }
                        }
                        v138 = GetProcessHeap();
                        HeapFree(v138, 0, (LPVOID)pcchLength);
                        v14 = 0LL;
                      }
                      else
                      {
                        v128 = STATUS_NO_MEMORY;
                      }
                      v127 = v760;
                      v125 = (unsigned __int8 *)v126;
                      goto LABEL_177;
                    }
                    v111 = *(UINT **)&v772[2];
                    v112 = 0;
                    pcchLength = *(_QWORD *)&v772[2];
                    while ( v112 < v102 )
                    {
                      v113 = *v111;
                      puResult[0] = 0;
                      v755 = RtlUIntAdd(4u, v113, puResult);
                      v9 = v755;
                      if ( v755 < 0 )
                      {
                        goto LABEL_53;
                      }
                      v755 = RtlULongLongAdd(v114, puResult[0], &pcchLength);
                      v9 = v755;
                      if ( v755 < 0 )
                      {
                        goto LABEL_53;
                      }
                      v111 = (UINT *)pcchLength;
                      v112 = v115 + 1;
                    }
                    v116 = RtlULongLongAdd((ULONGLONG)v111, 4uLL, &pullResult);
                    v14 = 0LL;
                    v755 = v116;
                    v9 = v116;
                    if ( v116 < 0 )
                    {
                      goto LABEL_152;
                    }
                    if ( (unsigned __int64)(v117 + 2) <= *(_QWORD *)&v772[2] + (unsigned __int64)v772[1] )
                    {
                      v118 = (_DWORD *)pullResult;
                      *v117 = v103;
                      *v118 = v103;
LABEL_135:
                      ++v772[0];
                      goto LABEL_153;
                    }
LABEL_508:
                    v9 = -1073741789;
                    goto LABEL_29;
                  }
                }
                if ( v9 < 0 )
                {
                  goto LABEL_53;
                }
                goto LABEL_132;
              }
            }
            else
            {
              puResult[0] = 0;
              v755 = RtlUIntAdd(4u, 8u, puResult);
              v9 = v755;
              if ( v755 < 0 )
              {
                goto LABEL_54;
              }
              v9 = RtlUIntAdd(v772[1], puResult[0], &v772[1]);
              v755 = v9;
              if ( v9 >= 0 )
              {
                ++v772[0];
                v75 = 0;
                goto LABEL_99;
              }
              v75 = 0;
            }
            if ( v9 < 0 )
            {
              goto LABEL_53;
            }
            goto LABEL_99;
          }
        }
        else
        {
          puResult[0] = 0;
          v755 = RtlUIntAdd(4u, v780[0], puResult);
          v9 = v755;
          if ( v755 < 0 )
          {
            goto LABEL_54;
          }
          v73 = RtlUIntAdd(v772[1], puResult[0], &v772[1]);
          v74 = v772[0];
          v9 = v73;
          v755 = v73;
          if ( v73 >= 0 )
          {
            v74 = ++v772[0];
            v75 = 0;
            goto LABEL_83;
          }
          v75 = 0;
        }
        if ( v9 < 0 )
        {
          goto LABEL_53;
        }
        goto LABEL_83;
      }
    }
LABEL_53:
    v14 = 0LL;
    goto LABEL_54;
  }
  v7 = -2147024809;
LABEL_940:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v803);
  if ( v7 >= 0 && v6 )
  {
    *v3 = 1;
LABEL_944:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_Sl(*((_QWORD *)WPP_GLOBAL_Control + 2), v752, v753, v4, v5);
    }
    return (unsigned int)v7;
  }
  *v3 = 0;
  v5 = 0;
  if ( v7 >= 0 )
  {
    goto LABEL_944;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_ff9dacc0678a35134a70fff2df308e63_Traceguids, v7);
  }
  return (unsigned int)v7;
}
