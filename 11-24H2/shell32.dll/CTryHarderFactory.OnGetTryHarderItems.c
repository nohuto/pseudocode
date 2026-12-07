/*
 * XREFs of ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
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

__int64 __fastcall CTryHarderFactory::OnGetTryHarderItems(
        __int64 a1,
        const struct _GUID *a2,
        int a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // r15
  int v6; // esi
  __int64 v7; // r13
  char v8; // di
  CTryHarderFactory *v9; // r12
  int Instance; // ebx
  UINT v11; // ebx
  int v12; // edi
  HLOCAL v13; // rax
  int v14; // r14d
  void *v15; // r15
  HANDLE ProcessHeap; // rax
  DirectUI *v17; // rax
  DirectUI *v18; // r12
  DirectUI *v19; // r10
  HANDLE v20; // rax
  _QWORD *v21; // rax
  NTSTATUS v22; // eax
  NTSTATUS v23; // eax
  UINT v24; // r11d
  NTSTATUS v25; // eax
  UINT v26; // r9d
  UINT v27; // r11d
  NTSTATUS v28; // eax
  UINT v29; // r11d
  NTSTATUS v30; // eax
  size_t v31; // rdx
  int v32; // r9d
  HRESULT v33; // eax
  NTSTATUS v34; // eax
  NTSTATUS v35; // eax
  UINT v36; // r11d
  int v37; // r9d
  NTSTATUS v38; // eax
  int v39; // r9d
  UINT v40; // esi
  HANDLE v41; // rax
  LPVOID v42; // rax
  unsigned int v43; // r11d
  NTSTATUS v44; // eax
  _DWORD *v45; // r9
  _DWORD *v46; // rax
  NTSTATUS v47; // eax
  UINT v48; // r11d
  UINT *v49; // r9
  UINT v50; // edx
  ULONGLONG v51; // r9
  int v52; // r10d
  NTSTATUS v53; // eax
  _DWORD *v54; // r9
  UINT v55; // r10d
  void *v56; // rsi
  HANDLE v57; // rax
  void *v58; // rsi
  HANDLE v59; // rax
  HANDLE v60; // rax
  HANDLE v61; // rax
  DirectUI *v62; // r15
  HANDLE v63; // rax
  _OWORD *v64; // rax
  _QWORD *v65; // r12
  HANDLE v66; // rax
  DirectUI *v67; // rax
  UINT v68; // r11d
  UINT v69; // r11d
  UINT v70; // r11d
  NTSTATUS v71; // eax
  int v72; // r9d
  UINT v73; // esi
  HANDLE v74; // rax
  LPVOID v75; // rax
  NTSTATUS v76; // eax
  NTSTATUS v77; // eax
  unsigned int v78; // r11d
  UINT *v79; // r9
  UINT v80; // esi
  UINT v81; // edx
  ULONGLONG v82; // r9
  unsigned int *v83; // r9
  unsigned int v84; // r10d
  size_t v85; // r8
  NTSTATUS v86; // eax
  size_t v87; // rdx
  UINT v88; // r11d
  UINT *v89; // r9
  UINT v90; // edx
  ULONGLONG v91; // r9
  int v92; // r10d
  NTSTATUS v93; // eax
  _DWORD *v94; // r9
  ULONGLONG *v95; // rax
  ULONGLONG v96; // rcx
  HRESULT v97; // eax
  UINT v98; // r11d
  NTSTATUS v99; // eax
  NTSTATUS v100; // eax
  UINT *v101; // r9
  UINT v102; // esi
  UINT v103; // edx
  ULONGLONG v104; // r9
  _DWORD *v105; // r9
  __int64 v106; // r10
  void *v107; // rcx
  NTSTATUS v108; // eax
  unsigned int v109; // r11d
  UINT *v110; // r9
  UINT v111; // edx
  ULONGLONG v112; // r9
  int v113; // r10d
  NTSTATUS v114; // eax
  _DWORD *v115; // r9
  _DWORD *v116; // rax
  UINT v117; // r11d
  UINT *v118; // r9
  UINT v119; // edx
  ULONGLONG v120; // r9
  int v121; // r10d
  NTSTATUS v122; // eax
  UINT *v123; // r9
  UINT *v124; // rax
  UINT v125; // ecx
  UINT v126; // r9d
  UINT v127; // r11d
  UINT v128; // r11d
  UINT v129; // r11d
  UINT v130; // r11d
  DirectUI *v131; // rsi
  UINT *v132; // r13
  UINT v133; // r9d
  NTSTATUS v134; // r14d
  UINT v135; // ecx
  UINT v136; // esi
  HANDLE v137; // rax
  DirectUI *v138; // rax
  NTSTATUS v139; // eax
  unsigned int v140; // r9d
  size_t v141; // rcx
  size_t v142; // rcx
  NTSTATUS v143; // eax
  HANDLE v144; // rax
  unsigned __int64 v145; // r14
  LPVOID v146; // rax
  int v147; // r10d
  ULONGLONG v148; // r8
  unsigned __int64 v149; // rcx
  unsigned __int8 v150; // al
  ULONGLONG v151; // rax
  unsigned int v152; // r14d
  DirectUI *v153; // rdx
  unsigned int v154; // r11d
  int v155; // r8d
  unsigned int v156; // r14d
  char v157; // r11
  UINT v158; // eax
  int v159; // r9d
  UINT v160; // ecx
  _BYTE *v161; // rbx
  unsigned int v162; // r14d
  unsigned int v163; // r9d
  unsigned int v164; // edi
  int v165; // r13d
  char v166; // al
  int v167; // r8d
  int v168; // edi
  UINT v169; // r13d
  char *v170; // rsi
  unsigned int v171; // r12d
  unsigned __int8 *v172; // rcx
  int v173; // r10d
  int v174; // r9d
  int v175; // r14d
  int v176; // r11d
  int v177; // r14d
  UINT v178; // r11d
  int v179; // r14d
  unsigned int v180; // r11d
  int v181; // r14d
  UINT v182; // r11d
  UINT v183; // r14d
  int v184; // r11d
  UINT v185; // r14d
  UINT v186; // r11d
  unsigned int v187; // r14d
  UINT v188; // r11d
  UINT v189; // r14d
  UINT v190; // r11d
  int v191; // r14d
  UINT v192; // r11d
  int v193; // r14d
  UINT v194; // r11d
  int v195; // r14d
  int v196; // r11d
  unsigned int v197; // r14d
  UINT v198; // r11d
  int v199; // r14d
  _BYTE *v200; // rdi
  HANDLE v201; // rax
  LPVOID v202; // rcx
  void *v203; // rax
  signed int v204; // r14d
  _QWORD *v205; // r14
  HANDLE v206; // rax
  void *v207; // rax
  HANDLE v208; // rax
  LPVOID v209; // rax
  _QWORD *v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  HANDLE v214; // rax
  size_t v215; // rax
  HANDLE v216; // rax
  size_t v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  HANDLE v221; // rax
  UINT v222; // edx
  UINT v223; // ecx
  NTSTATUS v224; // r14d
  _OWORD *v225; // rcx
  HANDLE v226; // rax
  LPVOID v227; // rax
  LPVOID v228; // rdx
  UINT v229; // esi
  HANDLE v230; // rax
  _DWORD *v231; // rax
  void *v232; // rsi
  void *v233; // rcx
  void *v234; // rax
  ULONGLONG v235; // rcx
  ULONGLONG v236; // rcx
  HANDLE v237; // rax
  NTSTATUS v238; // eax
  void *v239; // r9
  DirectUI *v240; // r10
  UINT v241; // ecx
  NTSTATUS v242; // eax
  void *v243; // r9
  UINT *v244; // rcx
  int v245; // r10d
  NTSTATUS v246; // eax
  void *v247; // r9
  UINT *v248; // rcx
  int v249; // r10d
  void *v250; // r9
  UINT v251; // ecx
  void *v252; // r9
  UINT v253; // r11d
  UINT v254; // r10d
  NTSTATUS v255; // eax
  HANDLE v256; // rax
  void *v257; // rsi
  HANDLE v258; // rax
  void *v259; // rsi
  HANDLE v260; // rax
  void *v261; // rsi
  HANDLE v262; // rax
  HANDLE v263; // rax
  void *v264; // rsi
  HANDLE v265; // rax
  void *v266; // rsi
  HANDLE v267; // rax
  _QWORD *v268; // rsi
  void *v269; // r13
  HANDLE v270; // rax
  void *v271; // r13
  HANDLE v272; // rax
  void *v273; // r13
  HANDLE v274; // rax
  HANDLE v275; // rax
  void *v276; // rsi
  HANDLE v277; // rax
  UINT v278; // esi
  HANDLE v279; // rax
  LPVOID v280; // rax
  ULONGLONG v281; // r10
  signed int v282; // eax
  FARPROC v283; // rax
  int v284; // eax
  UINT v285; // r9d
  size_t v286; // rsi
  NTSTATUS v287; // eax
  NTSTATUS v288; // r14d
  int v289; // r9d
  int v290; // r9d
  int v291; // r9d
  SIZE_T v292; // r11
  UINT v293; // r11d
  int v294; // r9d
  int v295; // r9d
  UINT v296; // r10d
  int v297; // r9d
  int v298; // r10d
  int v299; // r11d
  HANDLE v300; // rax
  LPVOID v301; // rax
  ULONGLONG v302; // rcx
  const void *v303; // rsi
  HANDLE v304; // rax
  void *v305; // rcx
  DirectUI *v306; // rsi
  ULONGLONG v307; // rax
  HANDLE v308; // rax
  HANDLE v309; // rax
  HANDLE v310; // rax
  HANDLE v311; // rax
  unsigned int *v312; // rax
  unsigned int *v313; // r9
  HANDLE v314; // rax
  void *v315; // rcx
  unsigned __int64 v316; // rax
  unsigned int v317; // r14d
  HANDLE v318; // rax
  void *v319; // rcx
  HANDLE v320; // rax
  HANDLE v321; // rax
  HANDLE v322; // rax
  HANDLE v323; // rax
  char v324; // r14
  DirectUI *v325; // rax
  void *v326; // rdx
  DirectUI *v327; // r9
  unsigned __int8 *v328; // rax
  char v329; // r11
  SIZE_T v330; // r8
  UINT v331; // r14d
  int v332; // r11d
  void *v333; // r8
  char v334; // cl
  int v335; // r10d
  UINT v336; // ecx
  int v337; // r10d
  size_t v338; // rbx
  UINT v339; // edi
  UINT v340; // r10d
  UINT v341; // r9d
  size_t v342; // rax
  char v343; // cl
  unsigned int v344; // esi
  int v345; // r12d
  _BYTE *v346; // r15
  UINT v347; // ebx
  unsigned __int8 *v348; // rcx
  char *v349; // r13
  UINT v350; // r9d
  int v351; // r11d
  int v352; // r14d
  int v353; // r10d
  int v354; // eax
  unsigned int v355; // r10d
  unsigned int v356; // r8d
  int v357; // r14d
  unsigned int v358; // r8d
  int v359; // r14d
  int v360; // r8d
  unsigned int v361; // r14d
  int v362; // r8d
  int v363; // r14d
  int v364; // r8d
  unsigned int v365; // r14d
  int v366; // r8d
  int v367; // r14d
  unsigned int v368; // esi
  int v369; // r14d
  int v370; // esi
  int v371; // r14d
  int v372; // esi
  unsigned int v373; // r8d
  int v374; // esi
  int v375; // r8d
  int v376; // esi
  unsigned int v377; // r8d
  int v378; // esi
  int v379; // eax
  int v380; // r14d
  unsigned __int64 m; // rax
  NTSTATUS v382; // r14d
  ULONGLONG v383; // r9
  void *v384; // r10
  ULONGLONG v385; // r9
  void *v386; // r10
  ULONGLONG v387; // r9
  void *v388; // r10
  const void *v389; // rsi
  ULONGLONG v390; // r9
  void *v391; // r10
  DirectUI *v392; // r9
  SIZE_T v393; // r10
  UINT *v394; // r9
  ULONGLONG v395; // r10
  UINT v396; // r11d
  UINT v397; // edx
  ULONGLONG v398; // r9
  UINT v399; // ecx
  HANDLE v400; // rax
  void *v401; // r9
  int v402; // r9d
  ULONGLONG v403; // r11
  int *v404; // r14
  LPVOID v405; // rcx
  int v406; // r9d
  unsigned int v407; // r10d
  NTSTATUS v408; // eax
  int v409; // r9d
  int v410; // r9d
  ULONGLONG v411; // r11
  LPVOID *v412; // rax
  LPVOID v413; // rcx
  unsigned int v414; // r9d
  unsigned int v415; // r10d
  NTSTATUS v416; // eax
  int v417; // r9d
  int v418; // r9d
  ULONGLONG v419; // r11
  UINT *v420; // rax
  LPVOID v421; // rcx
  NTSTATUS v422; // eax
  unsigned int v423; // r10d
  unsigned int v424; // r9d
  NTSTATUS v425; // eax
  unsigned int *v426; // rcx
  unsigned int v427; // r9d
  unsigned int v428; // esi
  int v429; // r9d
  int v430; // r9d
  UINT *v431; // rax
  unsigned int *v432; // rcx
  unsigned int v433; // r9d
  unsigned int v434; // esi
  int v435; // r9d
  NTSTATUS v436; // eax
  int v437; // r9d
  size_t v438; // r10
  const void *v439; // r11
  int *v440; // rax
  UINT v441; // esi
  NTSTATUS v442; // eax
  UINT *v443; // r9
  UINT v444; // r11d
  _DWORD *v445; // rax
  UINT v446; // r9d
  UINT v447; // r11d
  UINT *v448; // r10
  UINT v449; // r11d
  UINT v450; // edx
  ULONGLONG v451; // r10
  NTSTATUS v452; // eax
  int v453; // r11d
  _DWORD *v454; // r10
  UINT v455; // r9d
  UINT v456; // r11d
  UINT *v457; // r10
  UINT i; // r11d
  UINT v459; // edx
  ULONGLONG v460; // r10
  NTSTATUS v461; // eax
  int v462; // r11d
  UINT *v463; // r10
  UINT v464; // r9d
  UINT v465; // r11d
  UINT *v466; // r10
  UINT k; // r11d
  UINT v468; // edx
  ULONGLONG v469; // r10
  NTSTATUS v470; // eax
  int v471; // r11d
  _QWORD *v472; // rax
  unsigned __int8 *v473; // rcx
  UINT v474; // ecx
  UINT v475; // r9d
  UINT *v476; // r13
  NTSTATUS v477; // esi
  UINT v478; // r9d
  UINT v479; // ecx
  UINT v480; // esi
  HANDLE v481; // rax
  _DWORD *v482; // rax
  NTSTATUS v483; // eax
  unsigned int v484; // r11d
  ULONGLONG v485; // rcx
  ULONGLONG v486; // rcx
  NTSTATUS v487; // eax
  ULONGLONG v488; // r9
  HANDLE v489; // rax
  int v490; // esi
  unsigned __int8 *v491; // rsi
  LPVOID v492; // rax
  UINT v493; // r10d
  size_t v494; // r8
  unsigned __int64 v495; // rcx
  unsigned __int8 v496; // al
  size_t v497; // rcx
  UINT v498; // r8d
  unsigned __int8 *v499; // rdx
  unsigned int v500; // r11d
  UINT v501; // r9d
  char v502; // r8
  int v503; // eax
  UINT v504; // ecx
  unsigned int v505; // r8d
  unsigned int v506; // edi
  int v507; // r13d
  unsigned int v508; // ebx
  size_t v509; // rax
  char v510; // cl
  UINT v511; // esi
  UINT v512; // edi
  char *v513; // r13
  int v514; // r14d
  unsigned int v515; // r12d
  unsigned __int8 *v516; // rcx
  int v517; // r10d
  int v518; // r9d
  int v519; // r8d
  int v520; // r11d
  int v521; // r8d
  int v522; // r11d
  int v523; // r8d
  unsigned int v524; // r11d
  int v525; // r8d
  int v526; // r11d
  int v527; // r8d
  int v528; // r11d
  int v529; // r8d
  int v530; // r11d
  unsigned int v531; // r8d
  unsigned int v532; // r11d
  int v533; // r8d
  int v534; // r11d
  int v535; // r8d
  int v536; // r11d
  int v537; // r8d
  int v538; // r11d
  int v539; // r8d
  int v540; // r11d
  unsigned int v541; // r8d
  int v542; // r11d
  int v543; // eax
  unsigned int v544; // r8d
  _BYTE *v545; // rdi
  unsigned int v546; // edx
  HANDLE v547; // rax
  LPVOID v548; // rbx
  size_t v549; // rax
  signed int v550; // esi
  size_t v551; // rsi
  size_t v552; // rbx
  HANDLE v553; // rax
  void *v554; // rax
  void *v555; // rbx
  size_t v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  HANDLE v559; // rax
  HANDLE v560; // rax
  ULONGLONG v561; // rax
  HANDLE v562; // rax
  ULONGLONG v563; // rax
  HANDLE v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  HANDLE v567; // rax
  _QWORD *v568; // rbx
  UINT v569; // edx
  UINT v570; // ecx
  NTSTATUS v571; // esi
  HANDLE v572; // rax
  _OWORD *v573; // rax
  HANDLE v574; // rax
  LPVOID v575; // rax
  size_t v576; // rdx
  UINT v577; // ebx
  HANDLE v578; // rax
  _DWORD *v579; // rax
  void *v580; // rbx
  void *v581; // rcx
  void *v582; // rax
  ULONGLONG v583; // rcx
  ULONGLONG v584; // rcx
  HANDLE v585; // rax
  NTSTATUS v586; // eax
  void *v587; // r9
  UINT v588; // ecx
  void *v589; // rbx
  HANDLE v590; // rax
  void *v591; // rbx
  HANDLE v592; // rax
  void *v593; // rbx
  HANDLE v594; // rax
  void *v595; // rbx
  HANDLE v596; // rax
  HANDLE v597; // rax
  void *v598; // rbx
  HANDLE v599; // rax
  void *v600; // rbx
  HANDLE v601; // rax
  _QWORD *v602; // rbx
  void *v603; // rdi
  HANDLE v604; // rax
  void *v605; // rdi
  HANDLE v606; // rax
  void *v607; // rdi
  HANDLE v608; // rax
  HANDLE v609; // rax
  void *v610; // rbx
  HANDLE v611; // rax
  _DWORD *v612; // rbx
  unsigned int v613; // r9d
  ULONGLONG v614; // r11
  _DWORD *v615; // rax
  NTSTATUS v616; // eax
  int v617; // r9d
  void *v618; // r9
  void *v619; // r10
  void *v620; // rsi
  UINT *v621; // rcx
  UINT v622; // ebx
  int v623; // r10d
  NTSTATUS v624; // eax
  void *v625; // r9
  unsigned int *v626; // rcx
  unsigned int v627; // ebx
  int v628; // r10d
  void *v629; // r9
  UINT v630; // ecx
  void *v631; // r9
  UINT v632; // r11d
  UINT v633; // r10d
  NTSTATUS v634; // eax
  UINT v635; // ebx
  HANDLE v636; // rax
  LPVOID v637; // rax
  ULONGLONG v638; // r10
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v641; // eax
  UINT v642; // r9d
  ULONGLONG v643; // rbx
  NTSTATUS v644; // eax
  NTSTATUS v645; // esi
  int v646; // r9d
  int v647; // r9d
  int v648; // r9d
  SIZE_T v649; // r11
  UINT v650; // r11d
  int v651; // r9d
  int v652; // r9d
  UINT v653; // r10d
  int v654; // r9d
  int v655; // r10d
  int v656; // r11d
  HANDLE v657; // rax
  _QWORD *v658; // rax
  _QWORD *v659; // rbx
  HANDLE v660; // rax
  void *v661; // rax
  HANDLE v662; // rax
  HANDLE v663; // rax
  HANDLE v664; // rax
  HANDLE v665; // rax
  _QWORD *v666; // rbx
  unsigned int *v667; // r9
  void *v668; // rbx
  _QWORD *v669; // rax
  HANDLE v670; // rax
  void *v671; // rcx
  unsigned __int64 v672; // rcx
  unsigned int v673; // esi
  HANDLE v674; // rax
  void *v675; // rcx
  HANDLE v676; // rax
  HANDLE v677; // rax
  HANDLE v678; // rax
  HANDLE v679; // rax
  SIZE_T v680; // rsi
  char v681; // bl
  char *v682; // rax
  void *v683; // rdx
  DirectUI *v684; // r9
  unsigned __int8 *v685; // r11
  int v686; // r10d
  UINT v687; // ecx
  UINT v688; // ebx
  void *v689; // rax
  void *v690; // r8
  int v691; // esi
  _BYTE *v692; // r14
  unsigned int v693; // esi
  UINT v694; // r9d
  UINT v695; // edi
  signed int v696; // ecx
  UINT v697; // ebx
  char v698; // al
  int v699; // r14d
  _BYTE *v700; // r15
  char *v701; // r13
  unsigned int v702; // r12d
  UINT v703; // r9d
  unsigned __int8 *v704; // rcx
  unsigned int v705; // r11d
  int v706; // esi
  int v707; // r10d
  int v708; // eax
  UINT v709; // r10d
  unsigned int v710; // r8d
  int v711; // esi
  unsigned int v712; // r8d
  int v713; // esi
  int v714; // r8d
  unsigned int v715; // esi
  int v716; // r8d
  int v717; // esi
  int v718; // r8d
  unsigned int v719; // esi
  int v720; // r8d
  int v721; // esi
  unsigned int v722; // ebx
  int v723; // esi
  int v724; // ebx
  int v725; // esi
  int v726; // ebx
  int v727; // r8d
  int v728; // ebx
  int v729; // r8d
  int v730; // ebx
  unsigned int v731; // r8d
  int v732; // ebx
  int v733; // esi
  int v734; // eax
  unsigned __int64 j; // rax
  void *v736; // r10
  NTSTATUS v737; // eax
  NTSTATUS v738; // esi
  ULONGLONG v739; // r9
  void *v740; // r10
  ULONGLONG v741; // r9
  void *v742; // r10
  NTSTATUS v743; // eax
  ULONGLONG v744; // r9
  void *v745; // r10
  LPVOID v746; // r9
  ULONGLONG v747; // r10
  UINT *v748; // r9
  ULONGLONG v749; // r10
  UINT v750; // r11d
  UINT v751; // edx
  ULONGLONG v752; // r9
  HANDLE v753; // rax
  size_t v754; // rdi
  void *v755; // rcx
  void *v756; // rsi
  HANDLE v757; // rax
  void *v758; // rbx
  HANDLE v759; // rax
  HANDLE v760; // rax
  HANDLE v761; // rax
  CTryHarderFactory *v762; // rcx
  int v764; // [rsp+30h] [rbp-D0h]
  int v765; // [rsp+30h] [rbp-D0h]
  UINT uAugend; // [rsp+34h] [rbp-CCh] BYREF
  UINT v767; // [rsp+38h] [rbp-C8h] BYREF
  size_t ullAugend; // [rsp+40h] [rbp-C0h] BYREF
  UINT puResult; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int8 v770; // [rsp+4Ch] [rbp-B4h]
  UINT v771[2]; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v772; // [rsp+58h] [rbp-A8h]
  UINT uAddend[2]; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v774; // [rsp+68h] [rbp-98h]
  LPVOID v775; // [rsp+70h] [rbp-90h]
  unsigned __int8 *v776; // [rsp+78h] [rbp-88h]
  _DWORD *pullResult_4; // [rsp+80h] [rbp-80h] BYREF
  UINT ullAddend; // [rsp+88h] [rbp-78h]
  UINT ullAddend_4; // [rsp+8Ch] [rbp-74h]
  LPVOID v780; // [rsp+90h] [rbp-70h]
  DirectUI *v781; // [rsp+98h] [rbp-68h]
  UINT v782[4]; // [rsp+A0h] [rbp-60h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-50h] BYREF
  ULONGLONG v784; // [rsp+B8h] [rbp-48h] BYREF
  SIZE_T dwBytes; // [rsp+C0h] [rbp-40h] BYREF
  ULONGLONG v786; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD *v787; // [rsp+D0h] [rbp-30h]
  UINT v788; // [rsp+D8h] [rbp-28h] BYREF
  UINT v789[4]; // [rsp+E0h] [rbp-20h] BYREF
  ULONGLONG Size; // [rsp+F0h] [rbp-10h] BYREF
  ULONGLONG v791; // [rsp+F8h] [rbp-8h] BYREF
  UINT v792[2]; // [rsp+100h] [rbp+0h] BYREF
  UINT v793; // [rsp+108h] [rbp+8h]
  int v794; // [rsp+10Ch] [rbp+Ch]
  SIZE_T v795; // [rsp+110h] [rbp+10h]
  ULONGLONG v796; // [rsp+118h] [rbp+18h] BYREF
  UINT v797; // [rsp+120h] [rbp+20h] BYREF
  UINT v798; // [rsp+124h] [rbp+24h] BYREF
  int v799; // [rsp+128h] [rbp+28h] BYREF
  LPVOID lpMem[2]; // [rsp+130h] [rbp+30h]
  ULONGLONG v801; // [rsp+140h] [rbp+40h] BYREF
  UINT v802; // [rsp+148h] [rbp+48h] BYREF
  UINT v803; // [rsp+14Ch] [rbp+4Ch] BYREF
  UINT v804; // [rsp+150h] [rbp+50h]
  UINT v805; // [rsp+154h] [rbp+54h] BYREF
  UINT v806; // [rsp+158h] [rbp+58h]
  int v807; // [rsp+15Ch] [rbp+5Ch]
  UINT v808; // [rsp+160h] [rbp+60h] BYREF
  UINT v809; // [rsp+164h] [rbp+64h]
  ULONGLONG v810[2]; // [rsp+168h] [rbp+68h]
  int *v811; // [rsp+178h] [rbp+78h] BYREF
  HMODULE phModule; // [rsp+180h] [rbp+80h] BYREF
  HMODULE hModule; // [rsp+188h] [rbp+88h] BYREF
  void *v814; // [rsp+190h] [rbp+90h]
  _QWORD *v815; // [rsp+198h] [rbp+98h]
  CTryHarderFactory *v816; // [rsp+1A0h] [rbp+A0h]
  __int64 v817; // [rsp+1A8h] [rbp+A8h]
  __int128 v818; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v819; // [rsp+1C0h] [rbp+C0h]
  __int128 v820; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v821; // [rsp+1E0h] [rbp+E0h]
  struct IObjectCollection *v822; // [rsp+208h] [rbp+108h] BYREF
  ULONGLONG v823; // [rsp+210h] [rbp+110h] BYREF
  unsigned __int64 v824; // [rsp+218h] [rbp+118h]
  ULONGLONG v825; // [rsp+220h] [rbp+120h] BYREF
  int v826; // [rsp+228h] [rbp+128h]

  v5 = a5;
  v6 = a3;
  v799 = a3;
  v817 = a4;
  v7 = a4;
  v816 = (CTryHarderFactory *)a1;
  *a5 = 0LL;
  v8 = (char)a2;
  v822 = 0LL;
  v9 = (CTryHarderFactory *)a1;
  v815 = a5;
  Instance = CEnumerableObjectCollection::CreateInstance(a1, a2, (void **)&v822);
  if ( Instance >= 0 )
  {
    if ( (v8 & 1) == 0 )
    {
LABEL_935:
      Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64, _QWORD *))v822->lpVtbl->QueryInterface)(
                   v822,
                   v7,
                   v5);
LABEL_936:
      ((void (__fastcall *)(struct IObjectCollection *))v822->lpVtbl->Release)(v822);
      return (unsigned int)Instance;
    }
    v826 = 0;
    v11 = 0;
    v811 = 0LL;
    LODWORD(v775) = 0;
    v12 = 0;
    v794 = 0;
    v804 = 0;
    v801 = 0LL;
    v807 = 0;
    v13 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((HLOCAL *)&v801, v13);
    v814 = (void *)v801;
    if ( !v801 )
    {
      v14 = -2147024882;
      goto LABEL_918;
    }
    v767 = 0;
    v15 = 0LL;
    *(_OWORD *)v782 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    ProcessHeap = GetProcessHeap();
    v17 = (DirectUI *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v788 = -1;
    v18 = v17;
    v781 = v17;
    v19 = 0LL;
    v793 = 56;
    v14 = -1073741801;
    if ( !v17 )
    {
      v18 = 0LL;
LABEL_52:
      v764 = v14;
      goto LABEL_53;
    }
    *(_OWORD *)v17 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    *((_OWORD *)v17 + 1) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    *((_OWORD *)v17 + 2) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    *((_OWORD *)v17 + 3) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    *((_OWORD *)v17 + 4) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    *((_OWORD *)v17 + 5) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    *((_OWORD *)v17 + 6) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    *((_OWORD *)v17 + 7) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    *((_OWORD *)v17 + 8) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    *((_OWORD *)v17 + 9) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v20 = GetProcessHeap();
    v21 = HeapAlloc(v20, 8u, 8uLL);
    v19 = 0LL;
    v787 = v21;
    v15 = v21;
    if ( !v21 )
    {
      v764 = -1073741801;
      v15 = 0LL;
      v787 = 0LL;
      v771[0] = 0;
      goto LABEL_53;
    }
    *v21 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v771[0] = 8;
    v786 = __rdtsc();
    uAugend = 0;
    puResult = 0;
    v22 = RtlUIntAdd(4u, 4u, &puResult);
    v764 = v22;
    v14 = v22;
    if ( v22 < 0 )
    {
      goto LABEL_53;
    }
    v23 = RtlUIntAdd(0, puResult, &uAugend);
    v14 = v23 | 0x10000000;
    v764 = v23 | 0x10000000;
    if ( v23 < 0 )
    {
      goto LABEL_53;
    }
    puResult = (unsigned int)v19;
    v764 = RtlUIntAdd(v24, 0xA0u, &puResult);
    v14 = v764;
    if ( v764 < 0 )
    {
      goto LABEL_53;
    }
    v25 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v14 = v25 | 0x10000000;
    v764 = v25 | 0x10000000;
    if ( v25 < 0 )
    {
      goto LABEL_53;
    }
    puResult = (unsigned int)v19;
    v764 = RtlUIntAdd(v27, v26, &puResult);
    v14 = v764;
    if ( v764 < 0 )
    {
      goto LABEL_53;
    }
    v28 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v14 = v28 | 0x10000000;
    v764 = v28 | 0x10000000;
    if ( v28 < 0 )
    {
      goto LABEL_53;
    }
    puResult = (unsigned int)v19;
    v764 = RtlUIntAdd(v29, 8u, &puResult);
    v14 = v764;
    if ( v764 < 0 )
    {
      goto LABEL_53;
    }
    v30 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v14 = v32 | v30;
    v764 = v32 | v30;
    if ( (v32 | v30) < 0 )
    {
      goto LABEL_53;
    }
    pcchLength = (size_t)v19;
    v33 = StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v31, &pcchLength);
    v19 = 0LL;
    if ( v33 < 0 )
    {
LABEL_19:
      v14 = -1073741762;
      goto LABEL_52;
    }
    puResult = 0;
    v764 = RtlUIntAdd(4u, 2 * (pcchLength + 1), &puResult);
    v14 = v764;
    if ( v764 < 0 )
    {
      goto LABEL_53;
    }
    v34 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v14 = v34 | 0x10000000;
    v764 = v34 | 0x10000000;
    if ( v34 < 0 )
    {
      goto LABEL_53;
    }
    puResult = (unsigned int)v19;
    v764 = RtlUIntAdd(4u, 4u, &puResult);
    v14 = v764;
    if ( v764 < 0 )
    {
      goto LABEL_53;
    }
    v35 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v14 = v37 | v35;
    v764 = v37 | v35;
    if ( (v37 | v35) < 0 )
    {
      goto LABEL_53;
    }
    puResult = (unsigned int)v19;
    v764 = RtlUIntAdd(v36, v36, &puResult);
    v14 = v764;
    if ( v764 < 0 )
    {
      goto LABEL_53;
    }
    v38 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v14 = v39 | v38;
    v764 = v39 | v38;
    if ( (v39 | v38) < 0 )
    {
      goto LABEL_53;
    }
    v782[1] = uAugend;
    v40 = uAugend;
    v41 = GetProcessHeap();
    v42 = HeapAlloc(v41, 8u, v40);
    v19 = 0LL;
    if ( !v42 )
    {
      v14 = -1073741801;
      goto LABEL_52;
    }
    *(_QWORD *)&v782[2] = v42;
    v782[0] = 0;
    LODWORD(pullResult_4) = 0;
    v776 = 0LL;
    pcchLength = (size_t)v42;
    v44 = RtlULongLongAdd((ULONGLONG)v42, 4uLL, (ULONGLONG *)&pullResult_4);
    v19 = 0LL;
    v764 = v44;
    v14 = v44;
    if ( v44 < 0 )
    {
      goto LABEL_53;
    }
    if ( (unsigned __int64)(v45 + 2) > *(_QWORD *)&v782[2] + (unsigned __int64)v782[1] )
    {
LABEL_31:
      v14 = -1073741789;
      goto LABEL_52;
    }
    v46 = pullResult_4;
    *v45 = 4;
    *v46 = 0;
    v43 = ++v782[0];
    LODWORD(pullResult_4) = 0;
    v776 = 0LL;
    if ( !v18 )
    {
      goto LABEL_51;
    }
    if ( *(_QWORD *)&v782[2] )
    {
      v49 = *(UINT **)&v782[2];
      pcchLength = *(_QWORD *)&v782[2];
      while ( (unsigned int)v19 < v43 )
      {
        v50 = *v49;
        puResult = 0;
        v764 = RtlUIntAdd(4u, v50, &puResult);
        v14 = v764;
        if ( v764 < 0 )
        {
          goto LABEL_540;
        }
        v764 = RtlULongLongAdd(v51, puResult, &pcchLength);
        v14 = v764;
        if ( v764 < 0 )
        {
          goto LABEL_540;
        }
        v49 = (UINT *)pcchLength;
        LODWORD(v19) = v52 + 1;
      }
      v53 = RtlULongLongAdd((ULONGLONG)v49, 4uLL, (ULONGLONG *)&pullResult_4);
      v19 = 0LL;
      v764 = v53;
      v14 = v53;
      if ( v53 >= 0 )
      {
        if ( (unsigned __int64)(v54 + 41) > *(_QWORD *)&v782[2] + (unsigned __int64)v782[1] )
        {
          goto LABEL_31;
        }
        *v54 = 160;
        memcpy_0(pullResult_4, v18, 0xA0uLL);
        v48 = v782[0];
        goto LABEL_38;
      }
    }
    else
    {
      puResult = 0;
      v764 = RtlUIntAdd(4u, 0xA0u, &puResult);
      v14 = v764;
      if ( v764 < 0 )
      {
        goto LABEL_53;
      }
      v47 = RtlUIntAdd(v782[1], puResult, &v782[1]);
      v48 = v782[0];
      v14 = v47;
      v764 = v47;
      if ( v47 >= 0 )
      {
LABEL_38:
        v782[0] = ++v48;
        goto LABEL_48;
      }
    }
    if ( v14 < 0 )
    {
      goto LABEL_53;
    }
LABEL_48:
    v55 = v771[0];
    LODWORD(pullResult_4) = 0;
    v776 = 0LL;
    if ( v15 )
    {
      if ( !v771[0] )
      {
        goto LABEL_50;
      }
    }
    else if ( v771[0] )
    {
LABEL_50:
      v19 = 0LL;
      goto LABEL_51;
    }
    if ( *(_QWORD *)&v782[2] )
    {
      v79 = *(UINT **)&v782[2];
      v80 = 0;
      pcchLength = *(_QWORD *)&v782[2];
      while ( v80 < v48 )
      {
        v81 = *v79;
        v771[0] = 0;
        v764 = RtlUIntAdd(4u, v81, v771);
        v14 = v764;
        if ( v764 < 0 )
        {
          goto LABEL_540;
        }
        v764 = RtlULongLongAdd(v82, v771[0], &pcchLength);
        v14 = v764;
        if ( v764 < 0 )
        {
          goto LABEL_540;
        }
        v79 = (UINT *)pcchLength;
        ++v80;
      }
      v764 = RtlULongLongAdd((ULONGLONG)v79, 4uLL, (ULONGLONG *)&pullResult_4);
      v14 = v764;
      if ( v764 >= 0 )
      {
        v85 = v84;
        if ( (unsigned __int64)v83 + v84 + 4 > *(_QWORD *)&v782[2] + (unsigned __int64)v782[1] )
        {
          goto LABEL_87;
        }
        *v83 = v84;
        v19 = 0LL;
        if ( v15 )
        {
          memcpy_0(pullResult_4, v15, v85);
          v19 = 0LL;
        }
        v78 = v782[0];
        goto LABEL_79;
      }
      v19 = 0LL;
    }
    else
    {
      v771[0] = 0;
      v76 = RtlUIntAdd(4u, v55, v771);
      v19 = 0LL;
      v764 = v76;
      v14 = v76;
      if ( v76 < 0 )
      {
        goto LABEL_53;
      }
      v77 = RtlUIntAdd(v782[1], v771[0], &v782[1]);
      v78 = v782[0];
      v14 = v77;
      v764 = v77;
      if ( v77 >= 0 )
      {
LABEL_79:
        v782[0] = ++v78;
        goto LABEL_94;
      }
    }
    if ( v14 < 0 )
    {
      goto LABEL_53;
    }
LABEL_94:
    LODWORD(pullResult_4) = 0;
    v776 = 0LL;
    if ( *(DirectUI **)&v782[2] == v19 )
    {
      v771[0] = (unsigned int)v19;
      v764 = RtlUIntAdd(4u, 8u, v771);
      v14 = v764;
      if ( v764 < 0 )
      {
        goto LABEL_53;
      }
      v86 = RtlUIntAdd(v782[1], v771[0], &v782[1]);
      v88 = v782[0];
      v14 = v86;
      v764 = v86;
      if ( v86 >= 0 )
      {
        goto LABEL_97;
      }
    }
    else
    {
      v89 = *(UINT **)&v782[2];
      pcchLength = *(_QWORD *)&v782[2];
      while ( (unsigned int)v19 < v78 )
      {
        v90 = *v89;
        v771[0] = 0;
        v764 = RtlUIntAdd(4u, v90, v771);
        v14 = v764;
        if ( v764 < 0 )
        {
          goto LABEL_540;
        }
        v764 = RtlULongLongAdd(v91, v771[0], &pcchLength);
        v14 = v764;
        if ( v764 < 0 )
        {
          goto LABEL_540;
        }
        v89 = (UINT *)pcchLength;
        LODWORD(v19) = v92 + 1;
      }
      v93 = RtlULongLongAdd((ULONGLONG)v89, 4uLL, (ULONGLONG *)&pullResult_4);
      v19 = 0LL;
      v764 = v93;
      v14 = v93;
      if ( v93 >= 0 )
      {
        if ( (unsigned __int64)(v94 + 3) > *(_QWORD *)&v782[2] + (unsigned __int64)v782[1] )
        {
          goto LABEL_31;
        }
        v95 = (ULONGLONG *)pullResult_4;
        v96 = v786;
        *v94 = 8;
        *v95 = v96;
        v88 = v782[0];
LABEL_97:
        v782[0] = v88 + 1;
        goto LABEL_107;
      }
    }
    if ( v14 < 0 )
    {
      goto LABEL_53;
    }
LABEL_107:
    ullAugend = (size_t)v19;
    v97 = StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v87, &ullAugend);
    v19 = 0LL;
    if ( v97 < 0 )
    {
      goto LABEL_19;
    }
    v764 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
    v14 = v764;
    if ( v764 >= 0 )
    {
      LODWORD(pullResult_4) = 0;
      v776 = 0LL;
      if ( 2 * (_DWORD)ullAugend )
      {
        if ( !*(_QWORD *)&v782[2] )
        {
          v771[0] = 0;
          v99 = RtlUIntAdd(4u, 2 * ullAugend, v771);
          v19 = 0LL;
          v764 = v99;
          v14 = v99;
          if ( v99 >= 0 )
          {
            v100 = RtlUIntAdd(v782[1], v771[0], &v782[1]);
            v98 = v782[0];
            v14 = v100;
            v764 = v100;
            if ( v100 >= 0 )
            {
              v98 = v782[0] + 1;
              v764 = (int)v19;
              ++v782[0];
              v14 = (int)v19;
            }
          }
          goto LABEL_125;
        }
        v101 = *(UINT **)&v782[2];
        v102 = 0;
        pcchLength = *(_QWORD *)&v782[2];
        while ( v102 < v98 )
        {
          v103 = *v101;
          v771[0] = 0;
          v764 = RtlUIntAdd(4u, v103, v771);
          v14 = v764;
          if ( v764 < 0 )
          {
            goto LABEL_124;
          }
          v14 = RtlULongLongAdd(v104, v771[0], &pcchLength);
          v764 = v14;
          if ( v14 < 0 )
          {
            goto LABEL_124;
          }
          v101 = (UINT *)pcchLength;
          ++v102;
        }
        v764 = RtlULongLongAdd((ULONGLONG)v101, 4uLL, (ULONGLONG *)&pullResult_4);
        v14 = v764;
        if ( v764 >= 0 )
        {
          if ( (unsigned __int64)v105 + v106 + 4 <= *(_QWORD *)&v782[2] + (unsigned __int64)v782[1] )
          {
            v107 = pullResult_4;
            *v105 = v106;
            memcpy_0(v107, L"shell32-license-GroupPolicy-TryHarderPinned", (unsigned int)v106);
            v98 = ++v782[0];
          }
          else
          {
            v14 = -1073741789;
            v764 = -1073741789;
          }
        }
      }
      else
      {
        v14 = -1073741811;
        v764 = -1073741811;
      }
LABEL_124:
      v19 = 0LL;
    }
LABEL_125:
    if ( v14 < 0 )
    {
      goto LABEL_53;
    }
    LODWORD(pullResult_4) = 0;
    v776 = 0LL;
    if ( *(DirectUI **)&v782[2] == v19 )
    {
      v771[0] = (unsigned int)v19;
      v764 = RtlUIntAdd(4u, 4u, v771);
      v14 = v764;
      if ( v764 < 0 )
      {
        goto LABEL_53;
      }
      v108 = RtlUIntAdd(v782[1], v771[0], &v782[1]);
      v109 = v782[0];
      v14 = v108;
      v764 = v108;
      if ( v108 >= 0 )
      {
LABEL_129:
        v782[0] = ++v109;
LABEL_139:
        LODWORD(pullResult_4) = 0;
        v776 = 0LL;
        if ( *(DirectUI **)&v782[2] == v19 )
        {
          v771[0] = (unsigned int)v19;
          v764 = RtlUIntAdd(4u, 4u, v771);
          v14 = v764;
          if ( v764 < 0 )
          {
            goto LABEL_53;
          }
          v764 = RtlUIntAdd(v782[1], v771[0], &v782[1]);
          v14 = v764;
          if ( v764 >= 0 )
          {
            goto LABEL_142;
          }
LABEL_152:
          if ( v14 < 0 )
          {
            goto LABEL_53;
          }
LABEL_153:
          v771[0] = (unsigned int)v19;
          v764 = RtlUIntAdd(v117, v117, v771);
          v14 = v764;
          if ( v764 < 0 )
          {
            goto LABEL_53;
          }
          uAugend = v771[0];
          v771[0] = (unsigned int)v19;
          v764 = RtlUIntAdd(v125, 8u, v771);
          v14 = v764;
          if ( v764 < 0 )
          {
            goto LABEL_53;
          }
          v764 = RtlUIntAdd(v126, v771[0], &uAugend);
          v14 = v764;
          if ( v764 < 0 )
          {
            goto LABEL_165;
          }
          v771[0] = (unsigned int)v19;
          v764 = RtlUIntAdd(v127, v127, v771);
          v14 = v764;
          if ( v764 < 0 )
          {
            goto LABEL_53;
          }
          v764 = RtlUIntAdd(uAugend, v771[0], &uAugend);
          v14 = v764;
          if ( v764 < 0 )
          {
            goto LABEL_165;
          }
          v771[0] = (unsigned int)v19;
          v764 = RtlUIntAdd(v128, v128, v771);
          v14 = v764;
          if ( v764 < 0 )
          {
            goto LABEL_53;
          }
          v764 = RtlUIntAdd(uAugend, v771[0], &uAugend);
          v14 = v764;
          if ( v764 < 0 )
          {
            goto LABEL_165;
          }
          v771[0] = (unsigned int)v19;
          v764 = RtlUIntAdd(v129, v129, v771);
          v14 = v764;
          if ( v764 < 0 )
          {
            goto LABEL_53;
          }
          v764 = RtlUIntAdd(uAugend, v771[0], &uAugend);
          v14 = v764;
          if ( v764 < 0 )
          {
            goto LABEL_165;
          }
          v771[0] = (unsigned int)v19;
          v764 = RtlUIntAdd(v130, v130, v771);
          v14 = v764;
          if ( v764 < 0 )
          {
            goto LABEL_53;
          }
          v764 = RtlUIntAdd(uAugend, v771[0], &uAugend);
          v14 = v764;
          if ( v764 < 0 )
          {
LABEL_165:
            if ( v14 < 0 )
            {
              goto LABEL_53;
            }
          }
          else
          {
            v767 = uAugend;
          }
          v131 = v19;
          v824 = (unsigned __int64)v19;
          ullAddend_4 = (unsigned int)v19;
          v132 = (UINT *)v19;
          v780 = v19;
          v772 = v19;
          puResult = (unsigned int)v19;
          v796 = (ULONGLONG)v19;
          v771[0] = (unsigned int)v19;
          v774 = v19;
          v823 = (ULONGLONG)v19;
          dwBytes = __rdtsc();
          v797 = 8;
          v134 = RtlUIntAdd(8u, v782[1], &v797);
          if ( v134 < 0 )
          {
LABEL_177:
            v14 = v134 | 0x10000000;
            v764 = v14;
            if ( v14 < 0 )
            {
              goto LABEL_286;
            }
            ullAugend = (size_t)v19;
            if ( !v131 )
            {
              v14 = -805306355;
              goto LABEL_52;
            }
            v145 = v133;
            if ( !v133
              || (dwBytes = v133 + 8LL,
                  v146 = DirectUI::HAlloc((DirectUI *)dwBytes),
                  v147 = 0,
                  pcchLength = (size_t)v146,
                  (v148 = (ULONGLONG)v146) == 0) )
            {
              v14 = -805306367;
              v764 = -805306367;
LABEL_287:
              v256 = GetProcessHeap();
              HeapFree(v256, 0, v131);
              v19 = 0LL;
LABEL_288:
              if ( v132 )
              {
                v257 = (void *)*((_QWORD *)v132 + 1);
                if ( v257 )
                {
                  v258 = GetProcessHeap();
                  HeapFree(v258, 0, v257);
                  *((_QWORD *)v132 + 1) = 0LL;
                }
                v259 = (void *)*((_QWORD *)v132 + 3);
                if ( v259 )
                {
                  v260 = GetProcessHeap();
                  HeapFree(v260, 0, v259);
                  *((_QWORD *)v132 + 3) = 0LL;
                }
                v261 = (void *)*((_QWORD *)v132 + 5);
                if ( v261 )
                {
                  v262 = GetProcessHeap();
                  HeapFree(v262, 0, v261);
                  *((_QWORD *)v132 + 5) = 0LL;
                }
                v263 = GetProcessHeap();
                HeapFree(v263, 0, v132);
                v19 = 0LL;
              }
              v264 = v772;
              if ( v772 )
              {
                v265 = GetProcessHeap();
                HeapFree(v265, 0, v264);
                v19 = 0LL;
              }
              v266 = (void *)v796;
              if ( v796 )
              {
                v267 = GetProcessHeap();
                HeapFree(v267, 0, v266);
                v19 = 0LL;
              }
              v268 = v774;
              if ( v774 )
              {
                v269 = (void *)*((_QWORD *)v774 + 1);
                if ( v269 )
                {
                  v270 = GetProcessHeap();
                  HeapFree(v270, 0, v269);
                  v268[1] = 0LL;
                }
                v271 = (void *)v268[3];
                if ( v271 )
                {
                  v272 = GetProcessHeap();
                  HeapFree(v272, 0, v271);
                  v268[3] = 0LL;
                }
                v273 = (void *)v268[5];
                if ( v273 )
                {
                  v274 = GetProcessHeap();
                  HeapFree(v274, 0, v273);
                  v268[5] = 0LL;
                }
                v275 = GetProcessHeap();
                HeapFree(v275, 0, v268);
                v19 = 0LL;
              }
              v276 = (void *)v823;
              if ( v823 )
              {
                v277 = GetProcessHeap();
                HeapFree(v277, 0, v276);
                v19 = 0LL;
              }
              if ( v14 < 0 )
              {
                goto LABEL_53;
              }
              if ( !LODWORD(lpMem[0]) )
              {
LABEL_312:
                v14 = -1073425151;
                goto LABEL_52;
              }
              if ( lpMem[1] == v19 || LODWORD(lpMem[0]) <= (unsigned int)v19 )
              {
                goto LABEL_51;
              }
              pcchLength = (size_t)lpMem[1];
              v764 = RtlULongLongAdd((ULONGLONG)lpMem[1], 4uLL, &pcchLength);
              v14 = v764;
              if ( v764 < 0 )
              {
                goto LABEL_53;
              }
              v404 = (int *)pcchLength;
              if ( !v402 )
              {
                v404 = (int *)v19;
              }
              if ( v402 != (_DWORD)v403 )
              {
                goto LABEL_31;
              }
              v14 = *v404;
              v764 = v14;
              if ( v14 == -805306333 )
              {
                v771[0] = -2147024774;
              }
              else
              {
                v771[0] = v14;
                if ( v14 != -2147024774 )
                {
                  v771[0] = v14;
                  if ( v14 < 0 )
                  {
                    goto LABEL_53;
                  }
                }
              }
              if ( LODWORD(lpMem[0]) != 6 )
              {
                goto LABEL_312;
              }
              if ( lpMem[1] == v19 )
              {
                goto LABEL_51;
              }
              v405 = lpMem[1];
              v406 = (int)v19;
              ullAugend = (size_t)lpMem[1];
              while ( !v406 )
              {
                v764 = RtlULongLongAdd((ULONGLONG)v405, v403, &ullAugend);
                v14 = v764;
                if ( v764 < 0 )
                {
                  goto LABEL_540;
                }
                v408 = RtlULongLongAdd(ullAugend, v407, &ullAugend);
                v19 = 0LL;
                v764 = v408;
                v14 = v408;
                if ( v408 < 0 )
                {
                  goto LABEL_53;
                }
                v405 = (LPVOID)ullAugend;
                v406 = v409 + 1;
              }
              v764 = RtlULongLongAdd((ULONGLONG)v405, v403, &ullAugend);
              v14 = v764;
              if ( v764 < 0 )
              {
LABEL_53:
                *(_QWORD *)v782 = 0LL;
                v56 = *(void **)&v782[2];
                if ( *(_QWORD *)&v782[2] )
                {
                  v57 = GetProcessHeap();
                  HeapFree(v57, 0, v56);
                  v19 = 0LL;
                  *(_QWORD *)&v782[2] = 0LL;
                }
                lpMem[0] = 0LL;
                v58 = lpMem[1];
                if ( lpMem[1] )
                {
                  v59 = GetProcessHeap();
                  HeapFree(v59, 0, v58);
                  v19 = 0LL;
                  lpMem[1] = 0LL;
                }
                if ( v18 )
                {
                  v60 = GetProcessHeap();
                  HeapFree(v60, 0, v18);
                  v19 = 0LL;
                }
                if ( v15 )
                {
                  v61 = GetProcessHeap();
                  HeapFree(v61, 0, v15);
                  v19 = 0LL;
                }
                if ( v14 < 0 )
                {
                  v11 = (unsigned int)v775;
                  v12 = (int)v775;
                  goto LABEL_917;
                }
                if ( v807 == (_DWORD)v19 )
                {
LABEL_915:
                  v11 = v804;
                  v12 = v826;
                  v811 = (int *)v814;
                  v801 = (ULONGLONG)v19;
LABEL_917:
                  v7 = v817;
                  v9 = v816;
                  v5 = v815;
                  v6 = v799;
LABEL_918:
                  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v801);
                  if ( v14 >= 0 )
                  {
                    if ( v11 == 4 )
                    {
                      v12 = *v811;
                      goto LABEL_930;
                    }
                  }
                  else
                  {
                    switch ( v14 )
                    {
                      case -805306316:
                        v794 = -1073418222;
LABEL_930:
                        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v811);
                        if ( v794 >= 0 )
                        {
                          if ( v12 )
                          {
                            v799 = 0;
                            Instance = CTryHarderFactory::_AddTryHarderPinnedLibrary(v9, v822, v6, &v799);
                            if ( Instance < 0 )
                            {
                              goto LABEL_936;
                            }
                            if ( v799 < v6 )
                            {
                              Instance = CTryHarderFactory::_AddTryHarderPinnedOpenSearch(v762, v822, v6, v799);
                              if ( Instance < 0 )
                              {
                                goto LABEL_936;
                              }
                            }
                          }
                        }
                        goto LABEL_935;
                      case -805306139:
                      case -1073425151:
                        v794 = -1073418201;
                        goto LABEL_930;
                      case -805306306:
                        v794 = -1073418200;
                        goto LABEL_930;
                    }
                    v794 = v14;
                    if ( v14 != -2147024774 )
                    {
                      goto LABEL_930;
                    }
                  }
                  v794 = -1073418210;
                  goto LABEL_930;
                }
                *(_OWORD *)v789 = 0LL;
                v62 = v19;
                *(_OWORD *)v810 = 0LL;
                v63 = GetProcessHeap();
                v64 = HeapAlloc(v63, 8u, 0xA0uLL);
                v19 = 0LL;
                v65 = v64;
                if ( !v64 )
                {
                  v65 = 0LL;
                  goto LABEL_907;
                }
                *v64 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                v64[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                v64[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                v64[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                v64[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                v64[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                v64[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                v64[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                v64[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                v64[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                v66 = GetProcessHeap();
                v67 = (DirectUI *)HeapAlloc(v66, 8u, 8uLL);
                v19 = 0LL;
                v62 = v67;
                if ( !v67 )
                {
                  v62 = 0LL;
                  goto LABEL_907;
                }
                *(_QWORD *)v67 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                v771[0] = 8;
                v776 = (unsigned __int8 *)__rdtsc();
                uAugend = 0;
                uAddend[0] = 0;
                if ( RtlUIntAdd(4u, 4u, uAddend) < 0 )
                {
                  goto LABEL_907;
                }
                if ( RtlUIntAdd(0, uAddend[0], &uAugend) < 0 )
                {
                  goto LABEL_907;
                }
                uAddend[0] = (unsigned int)v19;
                if ( RtlUIntAdd(v68, 0xA0u, uAddend) < 0 )
                {
                  goto LABEL_907;
                }
                if ( RtlUIntAdd(uAugend, uAddend[0], &uAugend) < 0 )
                {
                  goto LABEL_907;
                }
                uAddend[0] = (unsigned int)v19;
                if ( RtlUIntAdd(v69, 8u, uAddend) < 0 )
                {
                  goto LABEL_907;
                }
                if ( RtlUIntAdd(uAugend, uAddend[0], &uAugend) < 0 )
                {
                  goto LABEL_907;
                }
                uAddend[0] = (unsigned int)v19;
                if ( RtlUIntAdd(v70, 8u, uAddend) < 0 )
                {
                  goto LABEL_907;
                }
                v71 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
                if ( (v72 | v71) < 0 )
                {
                  goto LABEL_907;
                }
                v789[1] = uAugend;
                v73 = uAugend;
                v74 = GetProcessHeap();
                v75 = HeapAlloc(v74, 8u, v73);
                v19 = 0LL;
                if ( !v75 )
                {
                  goto LABEL_907;
                }
                *(_QWORD *)&v789[2] = v75;
                LODWORD(v791) = 0;
                Size = 0LL;
                v789[0] = 0;
                v441 = v771[0];
                dwBytes = (SIZE_T)v75;
                v781 = v62;
                v787 = v65;
                v442 = RtlULongLongAdd((ULONGLONG)v75, 4uLL, &v791);
                v19 = 0LL;
                if ( v442 < 0 )
                {
                  goto LABEL_907;
                }
                if ( (unsigned __int64)(v443 + 2) > *(_QWORD *)&v789[2] + (unsigned __int64)v789[1] )
                {
                  goto LABEL_907;
                }
                v445 = (_DWORD *)v791;
                *v443 = v444;
                *v445 = v444;
                v446 = ++v789[0];
                LODWORD(v784) = 0;
                pcchLength = 0LL;
                if ( !v65 )
                {
                  goto LABEL_907;
                }
                if ( *(_QWORD *)&v789[2] )
                {
                  v448 = *(UINT **)&v789[2];
                  v449 = 0;
                  v786 = *(_QWORD *)&v789[2];
                  while ( v449 < v446 )
                  {
                    v450 = *v448;
                    uAddend[0] = 0;
                    if ( RtlUIntAdd(4u, v450, uAddend) < 0 )
                    {
                      goto LABEL_906;
                    }
                    v452 = RtlULongLongAdd(v451, uAddend[0], &v786);
                    v19 = 0LL;
                    if ( v452 < 0 )
                    {
                      goto LABEL_907;
                    }
                    v448 = (UINT *)v786;
                    v449 = v453 + 1;
                  }
                  if ( RtlULongLongAdd((ULONGLONG)v448, 4uLL, &v784) < 0
                    || (unsigned __int64)(v454 + 41) > *(_QWORD *)&v789[2] + (unsigned __int64)v789[1] )
                  {
                    goto LABEL_906;
                  }
                  *v454 = 160;
                  memcpy_0((void *)v784, v65, 0xA0uLL);
                  v19 = 0LL;
                  v447 = 4;
                }
                else
                {
                  uAddend[0] = 0;
                  if ( RtlUIntAdd(v444, 0xA0u, uAddend) < 0 || RtlUIntAdd(v789[1], uAddend[0], &v789[1]) < 0 )
                  {
                    goto LABEL_907;
                  }
                }
                v455 = v789[0] + 1;
                LODWORD(v784) = 0;
                ++v789[0];
                pcchLength = 0LL;
                if ( v62 )
                {
                  if ( !v441 )
                  {
                    goto LABEL_907;
                  }
                }
                else if ( v441 )
                {
                  goto LABEL_907;
                }
                if ( *(DirectUI **)&v789[2] == v19 )
                {
                  uAddend[0] = (unsigned int)v19;
                  if ( RtlUIntAdd(v447, v441, uAddend) < 0 || RtlUIntAdd(v789[1], uAddend[0], &v789[1]) < 0 )
                  {
                    goto LABEL_907;
                  }
                }
                else
                {
                  v457 = *(UINT **)&v789[2];
                  v786 = *(_QWORD *)&v789[2];
                  for ( i = 0; i < v455; i = v462 + 1 )
                  {
                    v459 = *v457;
                    uAddend[0] = 0;
                    if ( RtlUIntAdd(4u, v459, uAddend) < 0 )
                    {
                      goto LABEL_906;
                    }
                    v461 = RtlULongLongAdd(v460, uAddend[0], &v786);
                    v19 = 0LL;
                    if ( v461 < 0 )
                    {
                      goto LABEL_907;
                    }
                    v457 = (UINT *)v786;
                  }
                  if ( RtlULongLongAdd((ULONGLONG)v457, 4uLL, &v784) < 0
                    || (unsigned __int64)v463 + v441 + 4 > *(_QWORD *)&v789[2] + (unsigned __int64)v789[1] )
                  {
                    goto LABEL_906;
                  }
                  *v463 = v441;
                  v19 = 0LL;
                  if ( v62 )
                  {
                    memcpy_0((void *)v784, v62, v441);
                    v19 = 0LL;
                    v456 = 4;
                  }
                }
                v464 = v789[0] + 1;
                LODWORD(v784) = 0;
                ++v789[0];
                pcchLength = 0LL;
                if ( *(DirectUI **)&v789[2] == v19 )
                {
                  uAddend[0] = (unsigned int)v19;
                  if ( RtlUIntAdd(v456, 8u, uAddend) < 0 || RtlUIntAdd(v789[1], uAddend[0], &v789[1]) < 0 )
                  {
                    goto LABEL_907;
                  }
                  ++v789[0];
LABEL_587:
                  uAddend[0] = (unsigned int)v19;
                  if ( RtlUIntAdd(v465, v465, uAddend) < 0 )
                  {
                    goto LABEL_907;
                  }
                  v771[0] = uAddend[0];
                  uAddend[0] = (unsigned int)v19;
                  if ( RtlUIntAdd(v474, 8u, uAddend) < 0 || RtlUIntAdd(v475, uAddend[0], v771) < 0 )
                  {
                    goto LABEL_907;
                  }
                  uAddend[0] = v771[0];
                  v476 = (UINT *)v19;
                  v771[0] = (unsigned int)v19;
                  v775 = v19;
                  puResult = (unsigned int)v19;
                  v780 = v19;
                  v772 = v19;
                  ullAddend_4 = (unsigned int)v19;
                  v801 = (ULONGLONG)v19;
                  v774 = v19;
                  v825 = (ULONGLONG)v19;
                  v776 = (unsigned __int8 *)__rdtsc();
                  v798 = 8;
                  v477 = RtlUIntAdd(8u, v789[1], &v798);
                  if ( v477 < 0 )
                  {
LABEL_600:
                    v490 = v477 | 0x10000000;
                    if ( v490 < 0 )
                    {
LABEL_681:
                      v589 = v775;
                      goto LABEL_682;
                    }
                    v491 = (unsigned __int8 *)v775;
                    v823 = (ULONGLONG)v19;
                    if ( v775 )
                    {
                      if ( !v478
                        || (Size = v478 + 8LL,
                            v492 = DirectUI::HAlloc((DirectUI *)Size),
                            v493 = 0,
                            dwBytes = (SIZE_T)v492,
                            (v494 = (size_t)v492) == 0) )
                      {
                        v589 = v775;
                        v490 = -805306367;
                        goto LABEL_683;
                      }
                      v495 = 0LL;
                      v770 = 0;
                      if ( puResult )
                      {
                        v496 = 0;
                        do
                        {
                          v496 ^= v491[v495++];
                        }
                        while ( v495 < puResult );
                        v770 = v496;
                      }
                      v497 = v494;
                      v824 = 0xC81ECB17B1B54A58uLL;
                      v498 = -1;
                      ullAugend = v497;
                      uAugend = 0;
                      v499 = v491;
                      v500 = 0;
                      v501 = puResult & 7;
                      if ( (puResult & 7) != 0 )
                      {
                        uAugend = 0;
                        v502 = 56;
                        do
                        {
                          v503 = *v499++;
                          if ( v500 >= 4 )
                          {
                            v504 = (v503 << v502) | uAugend;
                            uAugend = v504;
                          }
                          else
                          {
                            v504 = uAugend;
                            v493 |= v503 << (v502 - 32);
                          }
                          ++v500;
                          v502 -= 8;
                        }
                        while ( (int)v500 < (int)v501 );
                        v500 = v493 ^ 0xB17A307A;
                        v505 = v504 ^ 0x42F6B18D;
                        v506 = v493 ^ 0xB17A307A;
                        v507 = 0;
                        v508 = v504 ^ 0x42F6B18D;
                        v509 = ullAugend;
                        do
                        {
                          uAugend = v504;
                          v786 = v509 + 1;
                          if ( v507 >= 4 )
                          {
                            v508 = (v508 << 8) | HIBYTE(v508);
                            v510 = v508;
                          }
                          else
                          {
                            v506 = (v506 << 8) | HIBYTE(v506);
                            v510 = v506;
                          }
                          ++v507;
                          *(_BYTE *)ullAugend = v510;
                          v509 = v786;
                          v504 = uAugend;
                          ullAugend = v786;
                        }
                        while ( v507 < (int)v501 );
                        v476 = (UINT *)v780;
                        v497 = v786;
                        v767 = v493;
                        v775 = v491;
                        v787 = v65;
                        v781 = v62;
                        ullAugend = v786;
                        if ( v501 <= 4 )
                        {
                          v511 = v767;
                          v498 = 0;
                          if ( v501 < 4 )
                          {
                            v500 = v500 >> (8 * (4 - v501)) << (8 * (4 - v501));
                            v497 = ullAugend;
                          }
LABEL_622:
                          v776 = (unsigned __int8 *)((unsigned __int64)puResult >> 3);
                          if ( v776 )
                          {
                            v512 = uAugend;
                            v513 = (char *)v776;
                            v514 = WORD2(v824);
                            v792[0] = 19032;
                            LODWORD(v795) = WORD1(v824);
                            v515 = HIDWORD(v824) ^ 0xB1B54A58;
                            pcchLength = v497 + 7;
                            v516 = v499 + 2;
                            do
                            {
                              v517 = v516[1] | ((*v516 | ((*(v516 - 1) | (*(v516 - 2) << 8)) << 8)) << 8);
                              v518 = v516[5] | ((v516[4] | ((v516[3] | (v516[2] << 8)) << 8)) << 8);
                              v776 = v516 + 8;
                              v519 = v518 ^ v498;
                              v520 = v517 ^ HIDWORD(v824) ^ (v519 - 19032) ^ v500;
                              v521 = (__ROR4__(v520, 7) + WORD1(v824) * __ROR4__(v520 ^ HIDWORD(v824), 15)) ^ v519;
                              v522 = (v514 * __ROR4__(v521 - 1313519016, 9) - __ROR4__(v521, 10)) ^ v520;
                              v523 = (__ROR4__(v522, 27) + HIWORD(v824) * __ROR4__(v522 ^ v514, 28)) ^ v521;
                              v524 = (HIDWORD(v824) - (v523 ^ 0xB1B54A58)) ^ v522;
                              v525 = (WORD1(v824) * (v524 - 19032) - (v524 >> 6)) ^ v523;
                              v526 = (19032 * (v514 ^ __ROR4__(v525, 15))) ^ v524;
                              v527 = (v514 * (HIWORD(v824) + __ROR4__(~v526, 3))) ^ v525;
                              v528 = (v527 - HIDWORD(v824) - 19032) ^ v526;
                              v529 = (v795 * (v528 ^ HIWORD(v824))) ^ __ROR4__(v528, 10) ^ v527;
                              v530 = __ROR4__(v529, 3) ^ (v514 * __ROR4__(v529 ^ 0x4A58, 26)) ^ v528;
                              v531 = (19032 * (__ROR4__(v530, 15) - HIWORD(v824))) ^ v529;
                              v532 = (v531 >> 15) ^ (19032 * ((8 * (v531 - v514)) | ((v531 - v514) >> 29))) ^ (v531 >> 1) ^ (19032 * (v531 ^ HIWORD(v824))) ^ v530;
                              v533 = (WORD1(v824) * (v532 - v514) - (v532 >> 13)) ^ v531;
                              v534 = __ROR4__(v533, 11) ^ (v514 * __ROR4__(-1313519016 - v533, 9)) ^ v532;
                              v535 = (v534 - HIWORD(v824) + 1313519016) ^ v533;
                              v536 = (19032 * (v535 ^ WORD1(v824)) - __ROR4__(v535, 7)) ^ v534;
                              v537 = (WORD1(v824) * __ROR4__(v536 ^ HIWORD(v824), 28) - __ROR4__(v536, 16)) ^ v535;
                              v538 = (__ROR4__(v537, 4) + v514 * __ROR4__(-1313519016 - v537, 10)) ^ v536;
                              v539 = __ROR4__(v538, 9) ^ (HIWORD(v824) * __ROR4__(v538 + 1313519016, 4)) ^ v537;
                              v540 = (19032 * __ROR4__(v539 ^ HIDWORD(v824), 24) - __ROR4__(v539, 30)) ^ v538;
                              v541 = (WORD1(v824) * __ROR4__(HIDWORD(v824) - v540, 11) - __ROR4__(v540, 12)) ^ v539;
                              v542 = (v541 >> 8) ^ (v514 * (v541 ^ WORD1(v824))) ^ v540;
                              v543 = v542 ^ v515;
                              v500 = v511 ^ v542;
                              v544 = v512 ^ v543 ^ v541;
                              v545 = (_BYTE *)pcchLength;
                              pcchLength += 8LL;
                              v511 = v517;
                              ullAddend = v544;
                              *(v545 - 4) = v500;
                              *v545 = v544;
                              *(v545 - 5) = BYTE1(v500);
                              v546 = (v544 >> 8) | (v544 << 24);
                              *(v545 - 1) = BYTE1(v544);
                              v516 = v776;
                              *(v545 - 6) = (unsigned __int16)(v500 >> 8) >> 8;
                              *(v545 - 2) = (unsigned __int16)(v544 >> 8) >> 8;
                              *(v545 - 7) = __ROR4__(
                                              (((v500 >> 8) | (v500 << 24)) >> 8) | (((v500 >> 8) | (v500 << 24)) << 24),
                                              8);
                              v498 = ullAddend;
                              *(v545 - 3) = __ROR4__((v546 >> 8) | (v546 << 24), 8);
                              v512 = v518;
                              --v513;
                            }
                            while ( v513 );
                            v14 = v764;
                            v62 = v781;
                            v65 = v787;
                            v476 = (UINT *)v780;
                          }
                          *(_QWORD *)(dwBytes + puResult) = v770;
                          v547 = GetProcessHeap();
                          v548 = HeapAlloc(v547, 8u, 0x30uLL);
                          v549 = 0LL;
                          if ( v548 )
                          {
                            v549 = (size_t)v548;
                          }
                          ullAugend = v549;
                          v776 = 0LL;
                          v550 = v548 == 0LL ? 0xC0000017 : 0;
                          if ( v548 )
                          {
                            v551 = ullAugend;
                            v552 = (unsigned int)Size;
                            *(_DWORD *)ullAugend = Size;
                            v553 = GetProcessHeap();
                            v554 = HeapAlloc(v553, 8u, (unsigned int)v552);
                            if ( v554 )
                            {
                              *(_QWORD *)(v551 + 8) = v554;
                              memcpy_0(v554, (const void *)dwBytes, v552);
                              v555 = v775;
                              *(_DWORD *)(v551 + 16) = 160;
                              v572 = GetProcessHeap();
                              v573 = HeapAlloc(v572, 8u, 0xA0uLL);
                              if ( v573 )
                              {
                                *(_QWORD *)(v551 + 24) = v573;
                                *v573 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                v573[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                v573[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                v573[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                v573[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                v573[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                v573[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                v573[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                v573[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                v573[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                *(_DWORD *)(v551 + 32) = 8;
                                v574 = GetProcessHeap();
                                v575 = HeapAlloc(v574, 8u, 8uLL);
                                if ( v575 )
                                {
                                  *(_QWORD *)(v551 + 40) = v575;
                                  v576 = ullAugend;
                                  v550 = 0;
                                  **(_QWORD **)(ullAugend + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                  v561 = v576;
                                  goto LABEL_642;
                                }
                              }
                              v550 = -1073741801;
LABEL_632:
                              v556 = ullAugend;
                              if ( ullAugend )
                              {
                                v776 = *(unsigned __int8 **)(ullAugend + 8);
                                if ( v776 )
                                {
                                  v557 = GetProcessHeap();
                                  HeapFree(v557, 0, v776);
                                  v556 = ullAugend;
                                  *(_QWORD *)(ullAugend + 8) = 0LL;
                                }
                                v776 = *(unsigned __int8 **)(v556 + 24);
                                if ( v776 )
                                {
                                  v558 = GetProcessHeap();
                                  HeapFree(v558, 0, v776);
                                  v556 = ullAugend;
                                  *(_QWORD *)(ullAugend + 24) = 0LL;
                                }
                                v776 = *(unsigned __int8 **)(v556 + 40);
                                if ( v776 )
                                {
                                  v559 = GetProcessHeap();
                                  HeapFree(v559, 0, v776);
                                  *(_QWORD *)(ullAugend + 40) = 0LL;
                                }
                                v560 = GetProcessHeap();
                                HeapFree(v560, 0, (LPVOID)ullAugend);
                              }
                              if ( v550 < 0 )
                              {
                                goto LABEL_643;
                              }
                              v561 = v823;
LABEL_642:
                              v476 = (UINT *)v561;
                              v823 = 0LL;
LABEL_643:
                              v775 = v555;
                              v787 = v65;
                              v781 = v62;
                              v780 = v476;
                              v562 = GetProcessHeap();
                              HeapFree(v562, 0, (LPVOID)dwBytes);
                              v563 = v823;
                              if ( v823 )
                              {
                                v776 = *(unsigned __int8 **)(v823 + 8);
                                if ( v776 )
                                {
                                  v564 = GetProcessHeap();
                                  HeapFree(v564, 0, v776);
                                  v563 = v823;
                                  *(_QWORD *)(v823 + 8) = 0LL;
                                }
                                v776 = *(unsigned __int8 **)(v563 + 24);
                                if ( v776 )
                                {
                                  v565 = GetProcessHeap();
                                  HeapFree(v565, 0, v776);
                                  v563 = v823;
                                  *(_QWORD *)(v823 + 24) = 0LL;
                                }
                                v776 = *(unsigned __int8 **)(v563 + 40);
                                if ( v776 )
                                {
                                  v566 = GetProcessHeap();
                                  HeapFree(v566, 0, v776);
                                  *(_QWORD *)(v823 + 40) = 0LL;
                                }
                                v567 = GetProcessHeap();
                                HeapFree(v567, 0, (LPVOID)v823);
                                v780 = v476;
                                v781 = v62;
                                v787 = v65;
                                v775 = v555;
                              }
                              v490 = v550 | 0x10000000;
                              pcchLength = (size_t)v555;
                              v568 = v65;
                              if ( v490 < 0 )
                              {
                                goto LABEL_680;
                              }
                              v569 = *v476;
                              v806 = 0;
                              uAugend = 4;
                              v571 = RtlUIntAdd(4u, v569, &uAugend);
                              if ( v571 >= 0 )
                              {
                                v571 = RtlUIntAdd(uAugend, v570, &uAugend);
                                if ( v571 >= 0 )
                                {
                                  v571 = RtlUIntAdd(uAugend, v476[4], &uAugend);
                                  if ( v571 >= 0 )
                                  {
                                    v571 = RtlUIntAdd(uAugend, 4u, &uAugend);
                                    if ( v571 >= 0 )
                                    {
                                      v571 = RtlUIntAdd(uAugend, v476[8], &uAugend);
                                      if ( v571 >= 0 )
                                      {
                                        v806 = uAugend;
                                        v577 = uAugend;
                                        v578 = GetProcessHeap();
                                        v579 = HeapAlloc(v578, 8u, v577);
                                        v19 = 0LL;
                                        v580 = v579;
                                        if ( !v579 )
                                        {
                                          v490 = -805306345;
                                          goto LABEL_681;
                                        }
                                        *v579 = *v476;
                                        v823 = (ULONGLONG)v579;
                                        v571 = RtlULongLongAdd((ULONGLONG)v579, 4uLL, &v823);
                                        v582 = v581;
                                        if ( v571 < 0 )
                                        {
                                          goto LABEL_673;
                                        }
                                        memcpy_0((void *)v823, *((const void **)v476 + 1), *v476);
                                        v571 = RtlULongLongAdd(v823, *v476, &v823);
                                        v582 = v580;
                                        if ( v571 < 0 )
                                        {
                                          goto LABEL_673;
                                        }
                                        v583 = v823;
                                        *(_DWORD *)v823 = v476[4];
                                        v571 = RtlULongLongAdd(v583, 4uLL, &v823);
                                        v582 = v580;
                                        if ( v571 < 0 )
                                        {
                                          goto LABEL_673;
                                        }
                                        memcpy_0((void *)v823, *((const void **)v476 + 3), v476[4]);
                                        v571 = RtlULongLongAdd(v823, v476[4], &v823);
                                        v582 = v580;
                                        if ( v571 < 0
                                          || (v584 = v823,
                                              *(_DWORD *)v823 = v476[8],
                                              v571 = RtlULongLongAdd(v584, 4uLL, &v823),
                                              v582 = v580,
                                              v571 < 0)
                                          || (memcpy_0((void *)v823, *((const void **)v476 + 5), v476[8]),
                                              v571 = RtlULongLongAdd(v823, v476[8], &v823),
                                              v582 = v580,
                                              v571 < 0) )
                                        {
LABEL_673:
                                          if ( v582 )
                                          {
                                            v585 = GetProcessHeap();
                                            HeapFree(v585, 0, v580);
                                          }
                                        }
                                        else
                                        {
                                          ullAddend_4 = v806;
                                          v772 = v580;
                                        }
                                        v568 = v65;
                                      }
                                    }
                                  }
                                }
                              }
                              v490 = v571 | 0x10000000;
                              if ( v490 < 0 )
                              {
                                goto LABEL_680;
                              }
                              v802 = 8;
                              v586 = RtlUIntAdd(8u, uAddend[0], &v802);
                              v490 = v586 | 0x10000000;
                              if ( v586 < 0 )
                              {
                                v19 = 0LL;
                                goto LABEL_681;
                              }
                              v588 = (v802 + 7) & 0xFFFFFFF8;
                              if ( v588 < v802 )
                              {
                                v490 = -1073741675;
LABEL_680:
                                v19 = 0LL;
                                goto LABEL_681;
                              }
                              v805 = (v802 + 7) & 0xFFFFFFF8;
                              v772 = v587;
                              v65 = v568;
                              v490 = RtlUIntAdd(v588, 8u, &v805);
                              if ( v490 < 0 )
                              {
                                v589 = v619;
                                v19 = 0LL;
                                goto LABEL_682;
                              }
                              v620 = v619;
                              v775 = v619;
                              v19 = 0LL;
                              v772 = v618;
                              if ( !*(_QWORD *)&v789[2] )
                              {
                                goto LABEL_724;
                              }
                              v772 = v618;
                              if ( v789[0] <= 1 )
                              {
                                goto LABEL_724;
                              }
                              v621 = *(UINT **)&v789[2];
                              ullAugend = *(_QWORD *)&v789[2];
                              v780 = v476;
                              v781 = v62;
                              v787 = v568;
                              v775 = v620;
                              while ( !(_DWORD)v19 )
                              {
                                v622 = *v621;
                                v490 = RtlULongLongAdd((ULONGLONG)v621, 4uLL, &ullAugend);
                                if ( v490 < 0 )
                                {
                                  goto LABEL_680;
                                }
                                v490 = RtlULongLongAdd(ullAugend, v622, &ullAugend);
                                if ( v490 < 0 )
                                {
                                  goto LABEL_680;
                                }
                                v621 = (UINT *)ullAugend;
                                LODWORD(v19) = v623 + 1;
                              }
                              ullAddend = *v621;
                              v624 = RtlULongLongAdd((ULONGLONG)v621, 4uLL, &ullAugend);
                              v19 = 0LL;
                              v490 = v624;
                              if ( v624 < 0 )
                              {
                                goto LABEL_681;
                              }
                              v772 = v625;
                              if ( !*(_QWORD *)&v789[2] || (v772 = v625, v789[0] <= 2) )
                              {
LABEL_724:
                                v490 = -1073741811;
                                goto LABEL_681;
                              }
                              v626 = *(unsigned int **)&v789[2];
                              ullAugend = *(_QWORD *)&v789[2];
                              while ( (unsigned int)v19 < 2 )
                              {
                                v627 = *v626;
                                v490 = RtlULongLongAdd((ULONGLONG)v626, 4uLL, &ullAugend);
                                if ( v490 < 0 )
                                {
                                  goto LABEL_680;
                                }
                                v490 = RtlULongLongAdd(ullAugend, v627, &ullAugend);
                                if ( v490 < 0 )
                                {
                                  goto LABEL_680;
                                }
                                v626 = (unsigned int *)ullAugend;
                                LODWORD(v19) = v628 + 1;
                              }
                              v490 = RtlULongLongAdd((ULONGLONG)v626, 4uLL, &ullAugend);
                              if ( v490 < 0 )
                              {
                                goto LABEL_680;
                              }
                              v772 = v629;
                              uAugend = 4;
                              v490 = RtlUIntAdd(4u, v805, &uAugend);
                              if ( v490 < 0
                                || (v490 = RtlUIntAdd(uAugend, v630, &uAugend), v490 < 0)
                                || (v490 = RtlUIntAdd(uAugend, ullAddend, &uAugend), v490 < 0)
                                || (v490 = RtlUIntAdd(uAugend, 4u, &uAugend), v490 < 0) )
                              {
                                v19 = 0LL;
                              }
                              else
                              {
                                v634 = RtlUIntAdd(uAugend, v633, &uAugend);
                                v19 = 0LL;
                                v490 = v634;
                                if ( v634 >= 0 )
                                {
                                  v632 = uAugend;
                                  goto LABEL_748;
                                }
                              }
                              if ( v490 < 0 )
                              {
                                goto LABEL_681;
                              }
LABEL_748:
                              v772 = v631;
                              if ( v632 > 0x400000 )
                              {
                                v490 = -2147418113;
                                goto LABEL_681;
                              }
                              v771[0] = v632;
                              v635 = v632;
                              v636 = GetProcessHeap();
                              v637 = HeapAlloc(v636, 8u, v635);
                              v638 = v801;
                              if ( v637 )
                              {
                                v638 = (ULONGLONG)v637;
                              }
                              v801 = v638;
                              v490 = v637 != 0LL ? 0x10000000 : -805306345;
                              if ( !v637 )
                              {
                                goto LABEL_680;
                              }
                              hModule = 0LL;
                              v818 = 0LL;
                              v819 = 0LL;
                              if ( !v772 || !v638 )
                              {
                                v490 = -2147024809;
                                goto LABEL_680;
                              }
                              LODWORD(v819) = ullAddend_4;
                              *(_QWORD *)((char *)&v819 + 4) = v771[0];
                              *(_QWORD *)&v818 = v772;
                              *((_QWORD *)&v818 + 1) = v638;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v641 = ProcAddress(134LL, &v818);
                                v490 = v641 | 0x10000000;
                                if ( v641 >= 0 )
                                {
                                  v642 = DWORD1(v819);
LABEL_772:
                                  v796 = 0LL;
                                  v767 = 0;
                                  v823 = v801;
                                  if ( v642 < 4 )
                                  {
LABEL_773:
                                    v490 = -805306306;
                                    goto LABEL_680;
                                  }
                                  v643 = *(unsigned int *)v801;
                                  ullAddend = *(_DWORD *)v801;
                                  v644 = RtlULongLongAdd(v801, 4uLL, &v823);
                                  v19 = 0LL;
                                  v645 = v644;
                                  if ( v644 >= 0 )
                                  {
                                    v645 = RtlUIntAdd(0, 4u, &v767);
                                    if ( v645 >= 0 )
                                    {
                                      if ( v646 - v767 < (unsigned int)v643 )
                                      {
LABEL_777:
                                        v490 = -805306306;
                                        goto LABEL_681;
                                      }
                                      pcchLength = v823;
                                      v786 = v643;
                                      v645 = RtlULongLongAdd(v823, v643, &v823);
                                      if ( v645 >= 0 )
                                      {
                                        v645 = RtlUIntAdd(v767, v643, &v767);
                                        if ( v645 >= 0 )
                                        {
                                          if ( v647 - v767 < 4 )
                                          {
                                            goto LABEL_777;
                                          }
                                          v792[0] = *(_DWORD *)v823;
                                          v645 = RtlULongLongAdd(v823, 4uLL, &v823);
                                          if ( v645 >= 0 )
                                          {
                                            v645 = RtlUIntAdd(v767, 4u, &v767);
                                            if ( v645 >= 0 )
                                            {
                                              if ( v648 - v767 < (unsigned int)v649 )
                                              {
                                                goto LABEL_777;
                                              }
                                              Size = v823;
                                              dwBytes = v649;
                                              v645 = RtlULongLongAdd(v823, (unsigned int)v649, &v823);
                                              if ( v645 >= 0 )
                                              {
                                                v645 = RtlUIntAdd(v767, v650, &v767);
                                                if ( v645 >= 0 )
                                                {
                                                  if ( v651 - v767 < 4 )
                                                  {
                                                    goto LABEL_777;
                                                  }
                                                  LODWORD(v795) = *(_DWORD *)v823;
                                                  v645 = RtlULongLongAdd(v823, 4uLL, &v823);
                                                  if ( v645 >= 0 )
                                                  {
                                                    v645 = RtlUIntAdd(v767, 4u, &v767);
                                                    if ( v645 >= 0 )
                                                    {
                                                      if ( v652 - v767 < v653 )
                                                      {
                                                        goto LABEL_773;
                                                      }
                                                      v645 = RtlUIntAdd(v767, v653, &v767);
                                                      if ( v645 >= 0 )
                                                      {
                                                        if ( v654 != v767
                                                          || (unsigned int)(v655 + v656 + v643) + 12LL != v654 )
                                                        {
                                                          goto LABEL_773;
                                                        }
                                                        v657 = GetProcessHeap();
                                                        v658 = HeapAlloc(v657, 8u, 0x30uLL);
                                                        ullAugend = (size_t)v658;
                                                        v659 = 0LL;
                                                        if ( v658 )
                                                        {
                                                          v659 = v658;
                                                        }
                                                        v774 = v659;
                                                        v776 = 0LL;
                                                        v645 = v658 == 0LL ? 0xC0000017 : 0;
                                                        if ( !ullAugend )
                                                        {
                                                          goto LABEL_799;
                                                        }
                                                        if ( pcchLength )
                                                        {
                                                          *(_DWORD *)v659 = ullAddend;
                                                          v660 = GetProcessHeap();
                                                          v661 = HeapAlloc(v660, 8u, v786);
                                                          if ( !v661 )
                                                          {
                                                            v645 = STATUS_NO_MEMORY;
LABEL_799:
                                                            if ( v659 )
                                                            {
                                                              v776 = (unsigned __int8 *)v659[1];
                                                              if ( v776 )
                                                              {
                                                                v662 = GetProcessHeap();
                                                                HeapFree(v662, 0, v776);
                                                                v659[1] = 0LL;
                                                              }
                                                              v776 = (unsigned __int8 *)v659[3];
                                                              if ( v776 )
                                                              {
                                                                v663 = GetProcessHeap();
                                                                HeapFree(v663, 0, v776);
                                                                v659[3] = 0LL;
                                                              }
                                                              v776 = (unsigned __int8 *)v659[5];
                                                              if ( v776 )
                                                              {
                                                                v664 = GetProcessHeap();
                                                                HeapFree(v664, 0, v776);
                                                                v659[5] = 0LL;
                                                              }
                                                              v665 = GetProcessHeap();
                                                              HeapFree(v665, 0, v659);
                                                            }
                                                            v666 = (_QWORD *)v796;
                                                            goto LABEL_808;
                                                          }
                                                          v659[1] = v661;
                                                          v645 = 0;
                                                          memcpy_0(v661, (const void *)pcchLength, v786);
                                                          v668 = v775;
                                                          v780 = v476;
                                                          v781 = v62;
                                                          v787 = v65;
                                                        }
                                                        else
                                                        {
                                                          *(_DWORD *)v659 = 0;
                                                          v659[1] = 0LL;
                                                          v668 = v775;
                                                        }
                                                        v669 = v774;
                                                        if ( Size )
                                                        {
                                                          *((_DWORD *)v774 + 4) = v792[0];
                                                          v670 = GetProcessHeap();
                                                          v671 = HeapAlloc(v670, 8u, dwBytes);
                                                          if ( !v671 )
                                                          {
LABEL_818:
                                                            v659 = v774;
                                                            v645 = STATUS_NO_MEMORY;
                                                            goto LABEL_799;
                                                          }
                                                          *((_QWORD *)v774 + 3) = v671;
                                                          v645 = 0;
                                                          memcpy_0(v671, (const void *)Size, dwBytes);
                                                          v669 = v774;
                                                          v780 = v476;
                                                          v781 = v62;
                                                          v787 = v65;
                                                          v775 = v668;
                                                        }
                                                        else
                                                        {
                                                          *((_DWORD *)v774 + 4) = 0;
                                                          v669[3] = 0LL;
                                                        }
                                                        if ( v823 )
                                                        {
                                                          v672 = (unsigned int)v795;
                                                          *((_DWORD *)v669 + 8) = v795;
                                                          v673 = v672;
                                                          v776 = (unsigned __int8 *)v672;
                                                          v674 = GetProcessHeap();
                                                          v675 = HeapAlloc(v674, 8u, v673);
                                                          if ( !v675 )
                                                          {
                                                            goto LABEL_818;
                                                          }
                                                          *((_QWORD *)v774 + 5) = v675;
                                                          v645 = 0;
                                                          memcpy_0(v675, (const void *)v823, (size_t)v776);
                                                          v669 = v774;
                                                          v780 = v476;
                                                          v781 = v62;
                                                          v787 = v65;
                                                          v775 = v668;
                                                        }
                                                        else
                                                        {
                                                          *((_DWORD *)v669 + 8) = 0;
                                                          v669[5] = 0LL;
                                                        }
                                                        v666 = v669;
LABEL_808:
                                                        v19 = 0LL;
                                                        if ( v645 < 0 )
                                                        {
                                                          v774 = 0LL;
                                                          v667 = 0LL;
                                                          if ( v666 )
                                                          {
                                                            v776 = (unsigned __int8 *)v666[1];
                                                            if ( v776 )
                                                            {
                                                              v676 = GetProcessHeap();
                                                              HeapFree(v676, 0, v776);
                                                              v666[1] = 0LL;
                                                            }
                                                            v776 = (unsigned __int8 *)v666[3];
                                                            if ( v776 )
                                                            {
                                                              v677 = GetProcessHeap();
                                                              HeapFree(v677, 0, v776);
                                                              v666[3] = 0LL;
                                                            }
                                                            v776 = (unsigned __int8 *)v666[5];
                                                            if ( v776 )
                                                            {
                                                              v678 = GetProcessHeap();
                                                              HeapFree(v678, 0, v776);
                                                              v666[5] = 0LL;
                                                            }
                                                            v679 = GetProcessHeap();
                                                            HeapFree(v679, 0, v666);
                                                            v19 = 0LL;
                                                            v667 = 0LL;
                                                            v774 = 0LL;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v667 = (unsigned int *)v666;
                                                          v774 = v666;
                                                        }
LABEL_832:
                                                        v490 = v645 | 0x10000000;
                                                        if ( v490 < 0 )
                                                        {
                                                          goto LABEL_681;
                                                        }
                                                        if ( !v667
                                                          || (v680 = *((_QWORD *)v667 + 1), (dwBytes = v680) == 0)
                                                          || *v667 == (_DWORD)v19 )
                                                        {
                                                          v490 = -805306355;
                                                          goto LABEL_681;
                                                        }
                                                        v824 = *v667 - 8LL;
                                                        v681 = v824;
                                                        v682 = (char *)DirectUI::HAlloc((DirectUI *)v824);
                                                        v19 = 0LL;
                                                        pcchLength = (size_t)v682;
                                                        v684 = (DirectUI *)v682;
                                                        if ( !v682 )
                                                        {
LABEL_865:
                                                          v490 = -805306367;
                                                          v825 = 0LL;
                                                          goto LABEL_681;
                                                        }
                                                        LOBYTE(v683) = 0;
                                                        v823 = 0x7F1137FAB69605ELL;
                                                        v770 = 0;
                                                        v776 = (unsigned __int8 *)v682;
                                                        v685 = (unsigned __int8 *)v680;
                                                        v686 = v681 & 7;
                                                        if ( (v681 & 7) != 0 )
                                                        {
                                                          v788 = 0;
                                                          v687 = 0;
                                                          uAddend[0] = 0;
                                                          v688 = 0;
                                                          if ( !v686 )
                                                          {
                                                            v693 = 154101157;
                                                            puResult = 0;
                                                            v788 = 0;
LABEL_855:
                                                            v693 = v693 >> (8 * (4 - v686)) << (8 * (4 - v686));
                                                            goto LABEL_857;
                                                          }
                                                          v689 = v775;
                                                          v690 = v774;
                                                          do
                                                          {
                                                            v691 = *v685++;
                                                            if ( v687 >= 4 )
                                                            {
                                                              v788 |= v691 << v793;
                                                            }
                                                            else
                                                            {
                                                              v688 |= v691 << (v793 - 32);
                                                            }
                                                            v793 -= 8;
                                                            v687 = uAddend[0] + 1;
                                                            uAddend[0] = v687;
                                                          }
                                                          while ( (int)v687 < v686 );
                                                          v692 = v776;
                                                          puResult = v688;
                                                          v693 = v688 ^ 0x92F65A5;
                                                          v694 = v788 ^ 0x699A899C;
                                                          v695 = v688;
                                                          v683 = (void *)(v688 ^ 0x92F65A5);
                                                          ullAddend = v788 ^ 0x699A899C;
                                                          v696 = 0;
                                                          v697 = v788 ^ 0x699A899C;
                                                          uAddend[0] = 0;
                                                          do
                                                          {
                                                            v775 = v689;
                                                            v786 = (ULONGLONG)(v692 + 1);
                                                            if ( v696 >= 4 )
                                                            {
                                                              v694 = (v694 << 8) | HIBYTE(v694);
                                                              v698 = v694;
                                                            }
                                                            else
                                                            {
                                                              v683 = (void *)(((_DWORD)v683 << 8) | ((unsigned int)v683 >> 24));
                                                              v698 = (char)v683;
                                                            }
                                                            *v692 = v698;
                                                            v692 = (_BYTE *)v786;
                                                            v696 = uAddend[0] + 1;
                                                            v689 = v775;
                                                            uAddend[0] = v696;
                                                          }
                                                          while ( v696 < v686 );
                                                          LOBYTE(v683) = v770;
                                                          v682 = (char *)v786;
                                                          v14 = v764;
                                                          v684 = (DirectUI *)pcchLength;
                                                          puResult = v695;
                                                          v774 = v690;
                                                          v780 = v476;
                                                          v787 = v65;
                                                          v781 = v62;
                                                          if ( (unsigned int)v686 > 4 )
                                                          {
                                                            v688 = v697 >> (8 * (8 - v686)) << (8 * (8 - v686));
                                                            goto LABEL_857;
                                                          }
                                                          v688 = 0;
                                                          if ( (unsigned int)v686 < 4 )
                                                          {
                                                            goto LABEL_855;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          puResult = 0;
                                                          v688 = 0;
                                                          v693 = 0;
                                                        }
LABEL_857:
                                                        v776 = (unsigned __int8 *)(v824 >> 3);
                                                        if ( v824 >> 3 )
                                                        {
                                                          v699 = HIDWORD(v823);
                                                          v700 = v682 + 7;
                                                          LODWORD(v683) = puResult;
                                                          v701 = (char *)v776;
                                                          v702 = HIDWORD(v823) ^ 0xAB69605E;
                                                          v703 = WORD2(v823);
                                                          ullAddend_4 = 24670;
                                                          v704 = v685 + 2;
                                                          ullAddend = WORD2(v823);
                                                          do
                                                          {
                                                            v705 = v704[1] | ((*v704 | ((*(v704 - 1) | (*(v704 - 2) << 8)) << 8)) << 8);
                                                            v706 = v705 ^ v693;
                                                            v707 = v704[4] | ((v704[3] | (v704[2] << 8)) << 8);
                                                            v708 = v704[5];
                                                            v776 = v704 + 8;
                                                            v709 = v708 | (v707 << 8);
                                                            v710 = v706 ^ v709 ^ v688 ^ v699 ^ 0xAB69605E;
                                                            v711 = (__ROR4__(v710, 22)
                                                                  + v703 * __ROR4__(v710 + 1419157410, 27)) ^ v706;
                                                            v712 = (WORD1(v823) * __ROR4__(v699 + v711, 9)
                                                                  - __ROR4__(v711, 30)) ^ v710;
                                                            v713 = (ullAddend_4 * (v712 - v703) - (v712 >> 13)) ^ v711;
                                                            v714 = (HIWORD(v823) * __ROR4__(WORD1(v823) ^ v713, 26)
                                                                  - __ROR4__(v713, 30)) ^ v712;
                                                            v715 = (v699 - (v714 ^ 0xAB69605E)) ^ v713;
                                                            v716 = (WORD1(v823) * (v703 ^ v715)) ^ __ROR4__(v715, 6) ^ v714;
                                                            v717 = (__ROR4__(v716, 30)
                                                                  + ullAddend_4 * __ROR4__(v699 + v716, 15)) ^ v715;
                                                            v718 = (HIWORD(v823) * __ROR4__(v717 + 1419157410, 14)
                                                                  - __ROR4__(v717, 24)) ^ v716;
                                                            v719 = __ROR4__(v718, 10) ^ (v703
                                                                                       * __ROR4__(v718 ^ 0xAB69605E, 12)) ^ v717;
                                                            v720 = (v719 >> 10) ^ (WORD1(v823) * (HIWORD(v823) ^ v719)) ^ v718;
                                                            v721 = (HIWORD(v823) * (ullAddend_4 + __ROR4__(~v720, 5))) ^ v719;
                                                            v722 = v720 ^ (v721 - HIWORD(v823)) ^ 0xAB69605E;
                                                            v723 = ((v722 >> 2)
                                                                  + v703 * __ROR4__(HIWORD(v823) ^ v722, 30)) ^ v721;
                                                            v724 = (__ROR4__(v723, 25)
                                                                  + WORD1(v823) * __ROR4__(v723 - v699, 6)) ^ v722;
                                                            v725 = (ullAddend_4 * (v703 ^ v724) + __ROR4__(v724, 9)) ^ v723;
                                                            v726 = (__ROR4__(v725, 25)
                                                                  + HIWORD(v823) * __ROR4__(WORD1(v823) ^ v725, 27)) ^ v724;
                                                            v727 = v702 ^ v725 ^ v726;
                                                            v728 = (v703 * (__ROR4__(v727, 3) - WORD1(v823))) ^ v726;
                                                            v729 = (ullAddend_4 * __ROR4__(v728 - v699, 1)
                                                                  - __ROR4__(v728, 6)) ^ v727;
                                                            v730 = (__ROR4__(v729, 18)
                                                                  + HIWORD(v823) * __ROR4__(v729 - 1419157410, 29)) ^ v728;
                                                            v731 = (v703 * __ROR4__(v730 - 1419157410, 17)
                                                                  - __ROR4__(v730, 14)) ^ v729;
                                                            v732 = (v731 >> 3) ^ (WORD1(v823) * (v731 ^ ullAddend_4)) ^ v730;
                                                            v733 = v732 ^ v699;
                                                            v734 = v732;
                                                            v688 = v788 ^ v732;
                                                            v788 = v709;
                                                            v693 = (unsigned int)v683 ^ v731 ^ __ROR4__(v734, 30) ^ (ullAddend_4 * __ROR4__(v733, 28));
                                                            *(v700 - 4) = v693;
                                                            *v700 = v688;
                                                            v700 += 8;
                                                            v683 = (void *)v705;
                                                            *(v700 - 13) = BYTE1(v693);
                                                            *(v700 - 9) = BYTE1(v688);
                                                            v704 = v776;
                                                            *(v700 - 14) = (unsigned __int16)(v693 >> 8) >> 8;
                                                            *(v700 - 10) = (unsigned __int16)(v688 >> 8) >> 8;
                                                            *(v700 - 15) = __ROR4__(
                                                                             (((v693 >> 8) | (v693 << 24)) >> 8) | (((v693 >> 8) | (v693 << 24)) << 24),
                                                                             8);
                                                            v703 = ullAddend;
                                                            *(v700 - 11) = __ROR4__(
                                                                             (((v688 >> 8) | (v688 << 24)) >> 8) | (((v688 >> 8) | (v688 << 24)) << 24),
                                                                             8);
                                                            --v701;
                                                          }
                                                          while ( v701 );
                                                          LOBYTE(v683) = v770;
                                                          v14 = v764;
                                                          v62 = v781;
                                                          v65 = v787;
                                                          v476 = (UINT *)v780;
                                                          v684 = (DirectUI *)pcchLength;
                                                        }
                                                        for ( j = 0LL; j < v824; ++j )
                                                        {
                                                          LOBYTE(v683) = *((_BYTE *)v684 + j) ^ (unsigned __int8)v683;
                                                        }
                                                        v780 = v772;
                                                        v736 = v774;
                                                        v823 = (ULONGLONG)v775;
                                                        if ( (unsigned __int8)v683 != *(_QWORD *)(v824 + dwBytes) )
                                                        {
                                                          DirectUI::HFree(v684, v683);
                                                          v19 = 0LL;
                                                          goto LABEL_865;
                                                        }
                                                        ullAugend = (size_t)v684;
                                                        v788 = 0;
                                                        if ( (unsigned int)v824 >= 4 )
                                                        {
                                                          ullAddend = *(_DWORD *)v684;
                                                          v737 = RtlULongLongAdd((ULONGLONG)v684, 4uLL, &ullAugend);
                                                          v589 = (void *)v823;
                                                          v738 = v737;
                                                          v772 = v780;
                                                          v825 = v739;
                                                          v774 = v740;
                                                          if ( v737 < 0 )
                                                          {
                                                            goto LABEL_903;
                                                          }
                                                          v738 = RtlUIntAdd(0, 4u, &v788);
                                                          v772 = v780;
                                                          v825 = (ULONGLONG)v684;
                                                          v774 = v736;
                                                          if ( v738 < 0 )
                                                          {
                                                            goto LABEL_903;
                                                          }
                                                          if ( (unsigned int)v824 - v788 < 4 )
                                                          {
                                                            v772 = v780;
LABEL_902:
                                                            v738 = STATUS_DATA_ERROR;
                                                            v774 = v736;
                                                            v825 = (ULONGLONG)v684;
                                                            goto LABEL_903;
                                                          }
                                                          v793 = *(_DWORD *)ullAugend;
                                                          v738 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                                          v825 = v741;
                                                          v772 = v780;
                                                          v774 = v742;
                                                          if ( v738 < 0 )
                                                          {
                                                            goto LABEL_903;
                                                          }
                                                          v738 = RtlUIntAdd(v788, 4u, &v788);
                                                          v825 = (ULONGLONG)v684;
                                                          v772 = v780;
                                                          v774 = v736;
                                                          if ( v738 < 0 )
                                                          {
                                                            goto LABEL_903;
                                                          }
                                                          if ( (unsigned int)v824 - v788 < v793 )
                                                          {
LABEL_901:
                                                            v772 = v780;
                                                            goto LABEL_902;
                                                          }
                                                          v743 = RtlUIntAdd(v788, v793, &v788);
                                                          v589 = (void *)v823;
                                                          v738 = v743;
                                                          v772 = v780;
                                                          v825 = (ULONGLONG)v684;
                                                          v774 = v736;
                                                          if ( v743 < 0 )
                                                          {
LABEL_903:
                                                            v19 = 0LL;
LABEL_904:
                                                            v490 = v738 | 0x10000000;
LABEL_682:
                                                            if ( !v589 )
                                                            {
LABEL_684:
                                                              if ( v476 )
                                                              {
                                                                v591 = (void *)*((_QWORD *)v476 + 1);
                                                                if ( v591 )
                                                                {
                                                                  v592 = GetProcessHeap();
                                                                  HeapFree(v592, 0, v591);
                                                                  *((_QWORD *)v476 + 1) = 0LL;
                                                                }
                                                                v593 = (void *)*((_QWORD *)v476 + 3);
                                                                if ( v593 )
                                                                {
                                                                  v594 = GetProcessHeap();
                                                                  HeapFree(v594, 0, v593);
                                                                  *((_QWORD *)v476 + 3) = 0LL;
                                                                }
                                                                v595 = (void *)*((_QWORD *)v476 + 5);
                                                                if ( v595 )
                                                                {
                                                                  v596 = GetProcessHeap();
                                                                  HeapFree(v596, 0, v595);
                                                                  *((_QWORD *)v476 + 5) = 0LL;
                                                                }
                                                                v597 = GetProcessHeap();
                                                                HeapFree(v597, 0, v476);
                                                                v19 = 0LL;
                                                              }
                                                              v598 = v772;
                                                              if ( v772 )
                                                              {
                                                                v599 = GetProcessHeap();
                                                                HeapFree(v599, 0, v598);
                                                                v19 = 0LL;
                                                              }
                                                              v600 = (void *)v801;
                                                              if ( v801 )
                                                              {
                                                                v601 = GetProcessHeap();
                                                                HeapFree(v601, 0, v600);
                                                                v19 = 0LL;
                                                              }
                                                              v602 = v774;
                                                              if ( v774 )
                                                              {
                                                                v603 = (void *)*((_QWORD *)v774 + 1);
                                                                if ( v603 )
                                                                {
                                                                  v604 = GetProcessHeap();
                                                                  HeapFree(v604, 0, v603);
                                                                  v602[1] = 0LL;
                                                                }
                                                                v605 = (void *)v602[3];
                                                                if ( v605 )
                                                                {
                                                                  v606 = GetProcessHeap();
                                                                  HeapFree(v606, 0, v605);
                                                                  v602[3] = 0LL;
                                                                }
                                                                v607 = (void *)v602[5];
                                                                if ( v607 )
                                                                {
                                                                  v608 = GetProcessHeap();
                                                                  HeapFree(v608, 0, v607);
                                                                  v602[5] = 0LL;
                                                                }
                                                                v609 = GetProcessHeap();
                                                                HeapFree(v609, 0, v602);
                                                                v19 = 0LL;
                                                              }
                                                              v610 = (void *)v825;
                                                              if ( v825 )
                                                              {
                                                                v611 = GetProcessHeap();
                                                                HeapFree(v611, 0, v610);
                                                                v19 = 0LL;
                                                              }
                                                              if ( v490 >= 0 )
                                                              {
                                                                if ( LODWORD(v810[0]) )
                                                                {
                                                                  v612 = (_DWORD *)v810[1];
                                                                  if ( v810[1] )
                                                                  {
                                                                    v786 = v810[1];
                                                                    if ( RtlULongLongAdd(v810[1], 4uLL, &v786) >= 0 )
                                                                    {
                                                                      v615 = (_DWORD *)v786;
                                                                      if ( *v612 == (_DWORD)v19 )
                                                                      {
                                                                        v615 = v19;
                                                                      }
                                                                      if ( *v612 == (_DWORD)v614
                                                                        && *v615 >= (int)v19
                                                                        && v612
                                                                        && v613 > 1 )
                                                                      {
                                                                        for ( ullAugend = (size_t)v612;
                                                                              ;
                                                                              v612 = (_DWORD *)ullAugend )
                                                                        {
                                                                          v616 = RtlULongLongAdd(
                                                                                   (ULONGLONG)v612,
                                                                                   v614,
                                                                                   &ullAugend);
                                                                          if ( v617
                                                                            || v616 < 0
                                                                            || RtlULongLongAdd(
                                                                                 ullAugend,
                                                                                 (unsigned int)*v612,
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
                                                              goto LABEL_907;
                                                            }
LABEL_683:
                                                            v590 = GetProcessHeap();
                                                            HeapFree(v590, 0, v589);
                                                            v19 = 0LL;
                                                            goto LABEL_684;
                                                          }
                                                          pcchLength = v793;
                                                          if ( (unsigned __int64)v684 + (unsigned int)v824 >= v793 + ullAugend
                                                            && (unsigned __int64)v684
                                                             + (unsigned int)v824
                                                             - ullAugend
                                                             - v793 < 8 )
                                                          {
                                                            v589 = (void *)v823;
                                                            v738 = 0;
                                                            v772 = v780;
                                                            dwBytes = 0LL;
                                                            v786 = 0LL;
                                                            Size = 0LL;
                                                            v796 = 0LL;
                                                            v771[0] = 0;
                                                            v825 = (ULONGLONG)v684;
                                                            v774 = v736;
                                                            if ( ullAugend )
                                                            {
                                                              v776 = (unsigned __int8 *)ullAugend;
                                                              v738 = RtlULongLongAdd(ullAugend, pcchLength, &v786);
                                                              v825 = v744;
                                                              v774 = v745;
                                                              v772 = v780;
                                                              if ( v738 < 0 )
                                                              {
                                                                goto LABEL_897;
                                                              }
                                                              v825 = v744;
                                                              v746 = v776;
                                                              v774 = v745;
                                                              v747 = v786;
                                                              v772 = v780;
                                                              while ( (unsigned __int64)v746 < v747 )
                                                              {
                                                                v738 = RtlULongLongAdd((ULONGLONG)v746, 4uLL, &Size);
                                                                if ( v738 < 0 )
                                                                {
                                                                  goto LABEL_897;
                                                                }
                                                                if ( Size > v749 )
                                                                {
                                                                  goto LABEL_887;
                                                                }
                                                                v751 = *v748;
                                                                uAddend[0] = v750;
                                                                v738 = RtlUIntAdd(4u, v751, uAddend);
                                                                if ( v738 < 0 )
                                                                {
                                                                  goto LABEL_903;
                                                                }
                                                                v738 = RtlULongLongAdd(v752, uAddend[0], &v796);
                                                                if ( v738 < 0 )
                                                                {
                                                                  goto LABEL_897;
                                                                }
                                                                v746 = (LPVOID)v796;
                                                                if ( v796 > v747 )
                                                                {
                                                                  goto LABEL_887;
                                                                }
                                                                ++v771[0];
                                                              }
                                                              if ( v746 != (LPVOID)v747 )
                                                              {
LABEL_887:
                                                                v738 = STATUS_INVALID_PARAMETER;
                                                                goto LABEL_903;
                                                              }
                                                            }
                                                            if ( !v793 )
                                                            {
                                                              v754 = pcchLength;
                                                              v755 = (void *)dwBytes;
                                                              goto LABEL_894;
                                                            }
                                                            v753 = GetProcessHeap();
                                                            v754 = pcchLength;
                                                            v755 = HeapAlloc(v753, 8u, pcchLength);
                                                            dwBytes = (SIZE_T)v755;
                                                            if ( v755 )
                                                            {
                                                              v738 = 0;
LABEL_894:
                                                              if ( ullAugend )
                                                              {
                                                                memcpy_0(v755, (const void *)ullAugend, v754);
                                                              }
                                                              v810[1] = dwBytes;
                                                              v810[0] = __PAIR64__(v793, v771[0]);
                                                              goto LABEL_897;
                                                            }
                                                            v738 = STATUS_NO_MEMORY;
LABEL_897:
                                                            v19 = 0LL;
                                                            if ( v738 >= 0 && ullAddend != LODWORD(v810[0]) )
                                                            {
                                                              v738 = STATUS_DATA_ERROR;
                                                            }
                                                            goto LABEL_904;
                                                          }
                                                        }
                                                        v589 = (void *)v823;
                                                        goto LABEL_901;
                                                      }
                                                    }
                                                  }
                                                  v19 = 0LL;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v667 = (unsigned int *)v774;
                                  goto LABEL_832;
                                }
                                v19 = 0LL;
                              }
                              else
                              {
                                LastError = GetLastError();
                                v19 = 0LL;
                                v490 = LastError;
                                if ( LastError > 0 )
                                {
                                  v490 = (unsigned __int16)LastError | 0x80070000;
                                }
                                if ( v490 >= 0 )
                                {
                                  v490 = -2147467259;
                                }
                              }
                              if ( v490 == -805306333 )
                              {
                                v490 = -2147024774;
                                goto LABEL_681;
                              }
                              if ( v490 < 0 )
                              {
                                goto LABEL_681;
                              }
                              v642 = v771[0];
                              goto LABEL_772;
                            }
                            v550 = -1073741801;
                          }
                          v555 = v775;
                          goto LABEL_632;
                        }
                        v498 = v505 >> (8 * (8 - v501)) << (8 * (8 - v501));
                        v497 = v786;
                      }
                      v511 = v493;
                      goto LABEL_622;
                    }
LABEL_907:
                    *(_QWORD *)v789 = 0LL;
                    v756 = *(void **)&v789[2];
                    if ( *(_QWORD *)&v789[2] )
                    {
                      v757 = GetProcessHeap();
                      HeapFree(v757, 0, v756);
                      v19 = 0LL;
                      *(_QWORD *)&v789[2] = 0LL;
                    }
                    v810[0] = 0LL;
                    v758 = (void *)v810[1];
                    if ( v810[1] )
                    {
                      v759 = GetProcessHeap();
                      HeapFree(v759, 0, v758);
                      v19 = 0LL;
                      v810[1] = 0LL;
                    }
                    if ( v65 )
                    {
                      v760 = GetProcessHeap();
                      HeapFree(v760, 0, v65);
                      v19 = 0LL;
                    }
                    if ( v62 )
                    {
                      v761 = GetProcessHeap();
                      HeapFree(v761, 0, v62);
                      v19 = 0LL;
                    }
                    goto LABEL_915;
                  }
                  v479 = (v798 + 7) & 0xFFFFFFF8;
                  if ( v479 < v798 )
                  {
                    goto LABEL_907;
                  }
                  v798 = (v798 + 7) & 0xFFFFFFF8;
                  v480 = v479;
                  v481 = GetProcessHeap();
                  v482 = HeapAlloc(v481, 8u, v480);
                  v19 = 0LL;
                  pcchLength = (size_t)v482;
                  if ( v482 )
                  {
                    *v482 = v789[0];
                    v796 = (ULONGLONG)v482;
                    v483 = RtlULongLongAdd((ULONGLONG)v482, 4uLL, &v796);
                    v786 = v485;
                    v477 = v483;
                    if ( v483 >= 0 )
                    {
                      v486 = v796;
                      *(_DWORD *)v796 = v789[1];
                      v487 = RtlULongLongAdd(v486, v484, &v796);
                      v786 = v488;
                      v477 = v487;
                      if ( v487 >= 0 )
                      {
                        *(_QWORD *)(v798 + v488 - 8) = v776;
                        memcpy_0((void *)v796, *(const void **)&v789[2], v789[1]);
                        v19 = 0LL;
                        v478 = v798;
                        v775 = (LPVOID)pcchLength;
                        puResult = v798;
LABEL_599:
                        v781 = v62;
                        v787 = v65;
                        goto LABEL_600;
                      }
                    }
                    v489 = GetProcessHeap();
                    HeapFree(v489, 0, (LPVOID)v786);
                    v19 = 0LL;
                  }
                  else
                  {
                    v477 = STATUS_NO_MEMORY;
                  }
                  v478 = (unsigned int)v476;
                  goto LABEL_599;
                }
                v466 = *(UINT **)&v789[2];
                v786 = *(_QWORD *)&v789[2];
                for ( k = 0; k < v464; k = v471 + 1 )
                {
                  v468 = *v466;
                  uAddend[0] = 0;
                  if ( RtlUIntAdd(4u, v468, uAddend) < 0 )
                  {
                    goto LABEL_906;
                  }
                  v470 = RtlULongLongAdd(v469, uAddend[0], &v786);
                  v19 = 0LL;
                  if ( v470 < 0 )
                  {
                    goto LABEL_907;
                  }
                  v466 = (UINT *)v786;
                }
                if ( RtlULongLongAdd((ULONGLONG)v466, 4uLL, &v784) >= 0
                  && (unsigned __int64)v19 + 12 <= *(_QWORD *)&v789[2] + (unsigned __int64)v789[1] )
                {
                  v472 = (_QWORD *)v784;
                  v473 = v776;
                  *(_DWORD *)v19 = 8;
                  *v472 = v473;
                  ++v789[0];
                  LODWORD(v19) = 0;
                  goto LABEL_587;
                }
LABEL_906:
                v19 = 0LL;
                goto LABEL_907;
              }
              v412 = (LPVOID *)ullAugend;
              if ( !v410 )
              {
                v412 = (LPVOID *)v19;
              }
              if ( v410 != 8 )
              {
                goto LABEL_31;
              }
              v776 = (unsigned __int8 *)*v412;
              if ( lpMem[1] != v19 )
              {
                v413 = lpMem[1];
                v414 = (unsigned int)v19;
                ullAugend = (size_t)lpMem[1];
                while ( v414 < 2 )
                {
                  v764 = RtlULongLongAdd((ULONGLONG)v413, v411, &ullAugend);
                  v14 = v764;
                  if ( v764 < 0 )
                  {
                    goto LABEL_540;
                  }
                  v416 = RtlULongLongAdd(ullAugend, v415, &ullAugend);
                  v19 = 0LL;
                  v764 = v416;
                  v14 = v416;
                  if ( v416 < 0 )
                  {
                    goto LABEL_53;
                  }
                  v413 = (LPVOID)ullAugend;
                  v414 = v417 + 1;
                }
                v764 = RtlULongLongAdd((ULONGLONG)v413, v411, &ullAugend);
                v14 = v764;
                if ( v764 < 0 )
                {
                  goto LABEL_53;
                }
                v420 = (UINT *)ullAugend;
                if ( !v418 )
                {
                  v420 = (UINT *)v19;
                }
                if ( v418 != (_DWORD)v419 )
                {
                  goto LABEL_31;
                }
                ullAddend = *v420;
                if ( lpMem[1] != v19 )
                {
                  v421 = lpMem[1];
                  for ( ullAugend = (size_t)lpMem[1]; ; v421 = (LPVOID)ullAugend )
                  {
                    v422 = RtlULongLongAdd((ULONGLONG)v421, v419, &ullAugend);
                    v14 = v422;
                    if ( v424 >= 3 )
                    {
                      break;
                    }
                    v764 = v422;
                    if ( v422 < 0 )
                    {
                      goto LABEL_540;
                    }
                    v425 = RtlULongLongAdd(ullAugend, v423, &ullAugend);
                    v19 = 0LL;
                    v764 = v425;
                    v14 = v425;
                    if ( v425 < 0 )
                    {
                      goto LABEL_53;
                    }
                  }
                  v764 = v422;
                  if ( v422 >= 0 )
                  {
                    if ( !lpMem[1] )
                    {
                      goto LABEL_50;
                    }
                    v426 = (unsigned int *)lpMem[1];
                    v427 = 0;
                    ullAugend = (size_t)lpMem[1];
                    while ( v427 < 4 )
                    {
                      v428 = *v426;
                      v764 = RtlULongLongAdd((ULONGLONG)v426, 4uLL, &ullAugend);
                      v14 = v764;
                      if ( v764 < 0 )
                      {
                        goto LABEL_540;
                      }
                      v764 = RtlULongLongAdd(ullAugend, v428, &ullAugend);
                      v14 = v764;
                      if ( v764 < 0 )
                      {
                        goto LABEL_540;
                      }
                      v426 = (unsigned int *)ullAugend;
                      v427 = v429 + 1;
                    }
                    v764 = RtlULongLongAdd((ULONGLONG)v426, 4uLL, &ullAugend);
                    v14 = v764;
                    if ( v764 >= 0 )
                    {
                      v431 = (UINT *)ullAugend;
                      if ( !v430 )
                      {
                        v431 = 0LL;
                      }
                      if ( v430 != 4 )
                      {
                        goto LABEL_87;
                      }
                      v792[0] = *v431;
                      if ( !lpMem[1] )
                      {
                        goto LABEL_50;
                      }
                      v432 = (unsigned int *)lpMem[1];
                      v433 = 0;
                      ullAugend = (size_t)lpMem[1];
                      while ( v433 < 5 )
                      {
                        v434 = *v432;
                        v764 = RtlULongLongAdd((ULONGLONG)v432, 4uLL, &ullAugend);
                        v14 = v764;
                        if ( v764 < 0 )
                        {
                          goto LABEL_540;
                        }
                        v764 = RtlULongLongAdd(ullAugend, v434, &ullAugend);
                        v14 = v764;
                        if ( v764 < 0 )
                        {
                          goto LABEL_540;
                        }
                        v432 = (unsigned int *)ullAugend;
                        v433 = v435 + 1;
                      }
                      v436 = RtlULongLongAdd((ULONGLONG)v432, 4uLL, &ullAugend);
                      v764 = v436;
                      v14 = v436;
                      if ( v436 >= 0 )
                      {
                        v440 = (int *)ullAugend;
                        if ( !v437 )
                        {
                          v440 = 0LL;
                        }
                        if ( v437 == 4 )
                        {
                          if ( (unsigned __int8 *)v786 != v776 )
                          {
                            v14 = -1073425151;
                            goto LABEL_88;
                          }
                          v807 = *v440;
                          v804 = ullAddend;
                          if ( v792[0] > 4 || (unsigned int)v438 > 4 )
                          {
                            v14 = -2147024774;
                            goto LABEL_88;
                          }
                          memcpy_0(v814, v439, v438);
                          v19 = 0LL;
                          if ( v771[0] )
                          {
                            v14 = v771[0];
                            v764 = v771[0];
                          }
                          goto LABEL_53;
                        }
LABEL_87:
                        v14 = -1073741789;
LABEL_88:
                        v19 = 0LL;
                        goto LABEL_52;
                      }
                      v764 = v436;
                    }
                  }
LABEL_540:
                  v19 = 0LL;
                  goto LABEL_53;
                }
              }
LABEL_51:
              v14 = -1073741811;
              goto LABEL_52;
            }
            v770 = 0;
            v149 = 0LL;
            if ( v145 )
            {
              v150 = 0;
              do
              {
                v150 ^= *((_BYTE *)v131 + v149++);
              }
              while ( v149 < v145 );
              v770 = v150;
            }
            v151 = v148;
            v825 = 0xC81ECB17B1B54A58uLL;
            v152 = -1;
            Size = v148;
            v153 = v131;
            uAugend = 0;
            v154 = 0;
            v765 = 0;
            v155 = ullAddend_4 & 7;
            if ( (ullAddend_4 & 7) != 0 )
            {
              uAugend = 0;
              v156 = 0;
              v157 = 56;
              v158 = v767;
              do
              {
                v159 = *(unsigned __int8 *)v153;
                v153 = (DirectUI *)((char *)v153 + 1);
                if ( v156 >= 4 )
                {
                  v160 = (v159 << v157) | uAugend;
                  uAugend = v160;
                }
                else
                {
                  v160 = uAugend;
                  v147 |= v159 << (v157 - 32);
                }
                ++v156;
                v157 -= 8;
              }
              while ( (int)v156 < v155 );
              v161 = (_BYTE *)Size;
              v154 = v147 ^ 0xB17A307A;
              v162 = v160 ^ 0x42F6B18D;
              v163 = v147 ^ 0xB17A307A;
              v164 = v160 ^ 0x42F6B18D;
              v165 = 0;
              do
              {
                v767 = v158;
                Size = (ULONGLONG)(v161 + 1);
                uAugend = v160;
                if ( v165 >= 4 )
                {
                  v164 = (v164 << 8) | HIBYTE(v164);
                  v166 = v164;
                }
                else
                {
                  v163 = (v163 << 8) | HIBYTE(v163);
                  v166 = v163;
                }
                *v161 = v166;
                ++v165;
                v161 = (_BYTE *)Size;
                v158 = v767;
                v160 = uAugend;
              }
              while ( v165 < v155 );
              v132 = (UINT *)v780;
              v151 = Size;
              v765 = v147;
              v824 = (unsigned __int64)v131;
              v781 = v18;
              v787 = v15;
              if ( (unsigned int)v155 <= 4 )
              {
                v152 = 0;
                if ( (unsigned int)v155 < 4 )
                {
                  v154 = v154 >> (8 * (4 - v155)) << (8 * (4 - v155));
                }
              }
              else
              {
                v152 = v162 >> (8 * (8 - v155)) << (8 * (8 - v155));
              }
            }
            v776 = (unsigned __int8 *)((unsigned __int64)ullAddend_4 >> 3);
            if ( v776 )
            {
              v167 = HIDWORD(v825);
              v168 = v765;
              v169 = uAugend;
              v170 = (char *)v776;
              uAddend[0] = WORD1(v825);
              v792[0] = WORD2(v825);
              ullAddend = HIWORD(v825);
              LODWORD(v795) = HIDWORD(v825) ^ 0xB1B54A58;
              v171 = HIDWORD(v825) ^ 0xB1B54A58;
              v172 = (unsigned __int8 *)v153 + 2;
              Size = v151 + 7;
              do
              {
                v173 = v172[1] | ((*v172 | ((*(v172 - 1) | (*(v172 - 2) << 8)) << 8)) << 8);
                v174 = v172[5] | ((v172[4] | ((v172[3] | (v172[2] << 8)) << 8)) << 8);
                v776 = v172 + 8;
                v175 = v174 ^ v152;
                v176 = v173 ^ v167 ^ (v175 - 19032) ^ v154;
                v177 = (__ROR4__(v176, 7) + WORD1(v825) * __ROR4__(v167 ^ v176, 15)) ^ v175;
                v178 = (v792[0] * __ROR4__(v177 - 1313519016, 9) - __ROR4__(v177, 10)) ^ v176;
                v179 = (__ROR4__(v178, 27) + HIWORD(v825) * __ROR4__(v792[0] ^ v178, 28)) ^ v177;
                v180 = (v167 - (v179 ^ 0xB1B54A58)) ^ v178;
                v181 = (WORD1(v825) * (v180 - 19032) - (v180 >> 6)) ^ v179;
                v182 = (19032 * (v792[0] ^ __ROR4__(v181, 15))) ^ v180;
                v183 = (v792[0] * (HIWORD(v825) + __ROR4__(~v182, 3))) ^ v181;
                v184 = (v183 - v167 - 19032) ^ v182;
                v185 = (uAddend[0] * (ullAddend ^ v184)) ^ __ROR4__(v184, 10) ^ v183;
                v186 = __ROR4__(v185, 3) ^ (v792[0] * __ROR4__(v185 ^ 0x4A58, 26)) ^ v184;
                v187 = (19032 * (__ROR4__(v186, 15) - HIWORD(v825))) ^ v185;
                v188 = (v187 >> 15) ^ (19032 * ((8 * (v187 - v792[0])) | ((v187 - v792[0]) >> 29))) ^ (v187 >> 1) ^ (19032 * (HIWORD(v825) ^ v187)) ^ v186;
                v189 = (WORD1(v825) * (v188 - v792[0]) - (v188 >> 13)) ^ v187;
                v190 = __ROR4__(v189, 11) ^ (v792[0] * __ROR4__(-1313519016 - v189, 9)) ^ v188;
                v191 = (v190 - HIWORD(v825) + 1313519016) ^ v189;
                v192 = (19032 * (uAddend[0] ^ v191) - __ROR4__(v191, 7)) ^ v190;
                v193 = (WORD1(v825) * __ROR4__(HIWORD(v825) ^ v192, 28) - __ROR4__(v192, 16)) ^ v191;
                v194 = (__ROR4__(v193, 4) + v792[0] * __ROR4__(-1313519016 - v193, 10)) ^ v192;
                v195 = __ROR4__(v194, 9) ^ (HIWORD(v825) * __ROR4__(v194 + 1313519016, 4)) ^ v193;
                v196 = (19032 * __ROR4__(v167 ^ v195, 24) - __ROR4__(v195, 30)) ^ v194;
                v197 = (WORD1(v825) * __ROR4__(v167 - v196, 11) - __ROR4__(v196, 12)) ^ v195;
                v198 = (v197 >> 8) ^ (v792[0] * (WORD1(v825) ^ v197)) ^ v196;
                v199 = v198 ^ v171 ^ v197;
                v154 = v168 ^ v198;
                v200 = (_BYTE *)Size;
                v152 = v169 ^ v199;
                Size += 8LL;
                *(v200 - 4) = v154;
                *v200 = v152;
                *(v200 - 5) = BYTE1(v154);
                v169 = v174;
                *(v200 - 1) = BYTE1(v152);
                v172 = v776;
                *(v200 - 6) = (unsigned __int16)(v154 >> 8) >> 8;
                *(v200 - 2) = (unsigned __int16)(v152 >> 8) >> 8;
                *(v200 - 7) = __ROR4__((((v154 >> 8) | (v154 << 24)) >> 8) | (((v154 >> 8) | (v154 << 24)) << 24), 8);
                v167 = HIDWORD(v825);
                *(v200 - 3) = __ROR4__((((v152 >> 8) | (v152 << 24)) >> 8) | (((v152 >> 8) | (v152 << 24)) << 24), 8);
                v168 = v173;
                --v170;
              }
              while ( v170 );
              v15 = v787;
              v18 = v781;
              v132 = (UINT *)v780;
              v131 = (DirectUI *)v824;
            }
            *(_QWORD *)(pcchLength + ullAddend_4) = v770;
            v201 = GetProcessHeap();
            v202 = HeapAlloc(v201, 8u, 0x30uLL);
            Size = (ULONGLONG)v202;
            v203 = 0LL;
            if ( v202 )
            {
              v203 = v202;
            }
            v780 = v203;
            v776 = 0LL;
            v204 = v202 == 0LL ? 0xC0000017 : 0;
            if ( v202 )
            {
              v205 = v780;
              *(_DWORD *)v780 = dwBytes;
              v206 = GetProcessHeap();
              v207 = HeapAlloc(v206, 8u, (unsigned int)dwBytes);
              if ( v207
                && (v205[1] = v207,
                    memcpy_0(v207, (const void *)pcchLength, (unsigned int)dwBytes),
                    uAddend[0] = v767,
                    *((_DWORD *)v205 + 4) = 160,
                    v208 = GetProcessHeap(),
                    (v209 = HeapAlloc(v208, 8u, 0xA0uLL)) != 0LL) )
              {
                v205[3] = v209;
                v225 = (_OWORD *)v205[3];
                v767 = uAddend[0];
                *v225 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                v225[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                v225[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                v225[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                v225[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                v225[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                v225[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                v225[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                v225[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                v225[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                *((_DWORD *)v205 + 8) = 8;
                v226 = GetProcessHeap();
                v227 = HeapAlloc(v226, 8u, 8uLL);
                if ( v227 )
                {
                  v205[5] = v227;
                  v228 = v780;
                  v204 = 0;
                  **((_QWORD **)v780 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                  v215 = (size_t)v228;
                  goto LABEL_221;
                }
                v204 = -1073741801;
                v767 = uAddend[0];
              }
              else
              {
                v204 = -1073741801;
              }
            }
            v210 = v780;
            if ( v780 )
            {
              v776 = (unsigned __int8 *)*((_QWORD *)v780 + 1);
              if ( v776 )
              {
                v211 = GetProcessHeap();
                HeapFree(v211, 0, v776);
                v210 = v780;
                *((_QWORD *)v780 + 1) = 0LL;
              }
              v776 = (unsigned __int8 *)v210[3];
              if ( v776 )
              {
                v212 = GetProcessHeap();
                HeapFree(v212, 0, v776);
                v210 = v780;
                *((_QWORD *)v780 + 3) = 0LL;
              }
              v776 = (unsigned __int8 *)v210[5];
              if ( v776 )
              {
                v213 = GetProcessHeap();
                HeapFree(v213, 0, v776);
                *((_QWORD *)v780 + 5) = 0LL;
              }
              v214 = GetProcessHeap();
              HeapFree(v214, 0, v780);
            }
            if ( v204 < 0 )
            {
LABEL_222:
              v824 = (unsigned __int64)v131;
              v781 = v18;
              v787 = v15;
              v780 = v132;
              v216 = GetProcessHeap();
              HeapFree(v216, 0, (LPVOID)pcchLength);
              v217 = ullAugend;
              if ( ullAugend )
              {
                v776 = *(unsigned __int8 **)(ullAugend + 8);
                if ( v776 )
                {
                  v218 = GetProcessHeap();
                  HeapFree(v218, 0, v776);
                  v217 = ullAugend;
                  *(_QWORD *)(ullAugend + 8) = 0LL;
                }
                v776 = *(unsigned __int8 **)(v217 + 24);
                if ( v776 )
                {
                  v219 = GetProcessHeap();
                  HeapFree(v219, 0, v776);
                  v217 = ullAugend;
                  *(_QWORD *)(ullAugend + 24) = 0LL;
                }
                v776 = *(unsigned __int8 **)(v217 + 40);
                if ( v776 )
                {
                  v220 = GetProcessHeap();
                  HeapFree(v220, 0, v776);
                  *(_QWORD *)(ullAugend + 40) = 0LL;
                }
                v221 = GetProcessHeap();
                HeapFree(v221, 0, (LPVOID)ullAugend);
                v780 = v132;
                v787 = v15;
                v781 = v18;
                v824 = (unsigned __int64)v131;
              }
              v14 = v204 | 0x10000000;
              pcchLength = (size_t)v131;
              v764 = v14;
              if ( v14 < 0 )
              {
                goto LABEL_340;
              }
              v222 = *v132;
              v809 = 0;
              uAugend = 4;
              v224 = RtlUIntAdd(4u, v222, &uAugend);
              if ( v224 >= 0 )
              {
                v224 = RtlUIntAdd(uAugend, v223, &uAugend);
                if ( v224 >= 0 )
                {
                  v224 = RtlUIntAdd(uAugend, v132[4], &uAugend);
                  if ( v224 >= 0 )
                  {
                    v224 = RtlUIntAdd(uAugend, 4u, &uAugend);
                    if ( v224 >= 0 )
                    {
                      v224 = RtlUIntAdd(uAugend, v132[8], &uAugend);
                      if ( v224 >= 0 )
                      {
                        v809 = uAugend;
                        v229 = uAugend;
                        v230 = GetProcessHeap();
                        v231 = HeapAlloc(v230, 8u, v229);
                        v19 = 0LL;
                        v232 = v231;
                        if ( !v231 )
                        {
                          v14 = -805306345;
                          goto LABEL_332;
                        }
                        *v231 = *v132;
                        v825 = (ULONGLONG)v231;
                        v224 = RtlULongLongAdd((ULONGLONG)v231, 4uLL, &v825);
                        v234 = v233;
                        if ( v224 < 0 )
                        {
                          goto LABEL_249;
                        }
                        memcpy_0((void *)v825, *((const void **)v132 + 1), *v132);
                        v224 = RtlULongLongAdd(v825, *v132, &v825);
                        v234 = v232;
                        if ( v224 < 0 )
                        {
                          goto LABEL_249;
                        }
                        v235 = v825;
                        *(_DWORD *)v825 = v132[4];
                        v224 = RtlULongLongAdd(v235, 4uLL, &v825);
                        v234 = v232;
                        if ( v224 < 0 )
                        {
                          goto LABEL_249;
                        }
                        memcpy_0((void *)v825, *((const void **)v132 + 3), v132[4]);
                        v224 = RtlULongLongAdd(v825, v132[4], &v825);
                        v234 = v232;
                        if ( v224 < 0
                          || (v236 = v825,
                              *(_DWORD *)v825 = v132[8],
                              v224 = RtlULongLongAdd(v236, 4uLL, &v825),
                              v234 = v232,
                              v224 < 0)
                          || (memcpy_0((void *)v825, *((const void **)v132 + 5), v132[8]),
                              v224 = RtlULongLongAdd(v825, v132[8], &v825),
                              v234 = v232,
                              v224 < 0) )
                        {
LABEL_249:
                          if ( v234 )
                          {
                            v237 = GetProcessHeap();
                            HeapFree(v237, 0, v232);
                          }
                          v131 = (DirectUI *)v824;
                        }
                        else
                        {
                          v772 = v232;
                          v131 = (DirectUI *)v824;
                          puResult = v809;
                        }
                      }
                    }
                  }
                }
              }
              v14 = v224 | 0x10000000;
              v764 = v14;
              if ( v14 < 0 )
              {
LABEL_340:
                v19 = 0LL;
                goto LABEL_286;
              }
              v803 = 8;
              v238 = RtlUIntAdd(8u, v767, &v803);
              v14 = v238 | 0x10000000;
              v764 = v238 | 0x10000000;
              if ( v238 < 0 )
              {
                v19 = 0LL;
                goto LABEL_286;
              }
              v241 = (v803 + 7) & 0xFFFFFFF8;
              if ( v241 < v803 )
              {
                v14 = -1073741675;
LABEL_339:
                v764 = v14;
                goto LABEL_340;
              }
              v808 = (v803 + 7) & 0xFFFFFFF8;
              v772 = v239;
              v131 = v240;
              v242 = RtlUIntAdd(v241, 8u, &v808);
              v19 = 0LL;
              v764 = v242;
              v14 = v242;
              if ( v242 < 0 )
              {
                goto LABEL_286;
              }
              v772 = v243;
              if ( !*(_QWORD *)&v782[2] )
              {
                goto LABEL_260;
              }
              v772 = v243;
              if ( v782[0] <= 1 )
              {
                goto LABEL_260;
              }
              v244 = *(UINT **)&v782[2];
              ullAugend = *(_QWORD *)&v782[2];
              v780 = v132;
              v787 = v15;
              v781 = v18;
              v824 = (unsigned __int64)v131;
              while ( !(_DWORD)v19 )
              {
                ullAddend = *v244;
                v764 = RtlULongLongAdd((ULONGLONG)v244, 4uLL, &ullAugend);
                v14 = v764;
                if ( v764 < 0 )
                {
                  goto LABEL_340;
                }
                v764 = RtlULongLongAdd(ullAugend, ullAddend, &ullAugend);
                v14 = v764;
                if ( v764 < 0 )
                {
                  goto LABEL_340;
                }
                v244 = (UINT *)ullAugend;
                LODWORD(v19) = v245 + 1;
              }
              v792[0] = *v244;
              v246 = RtlULongLongAdd((ULONGLONG)v244, 4uLL, &ullAugend);
              v19 = 0LL;
              v764 = v246;
              v14 = v246;
              if ( v246 < 0 )
              {
LABEL_286:
                if ( !v131 )
                {
                  goto LABEL_288;
                }
                goto LABEL_287;
              }
              v772 = v247;
              if ( !*(_QWORD *)&v782[2] || (v772 = v247, v782[0] <= 2) )
              {
LABEL_260:
                v14 = -1073741811;
LABEL_285:
                v764 = v14;
                goto LABEL_286;
              }
              v248 = *(UINT **)&v782[2];
              ullAugend = *(_QWORD *)&v782[2];
              while ( (unsigned int)v19 < 2 )
              {
                ullAddend = *v248;
                v764 = RtlULongLongAdd((ULONGLONG)v248, 4uLL, &ullAugend);
                v14 = v764;
                if ( v764 < 0 )
                {
                  goto LABEL_340;
                }
                v764 = RtlULongLongAdd(ullAugend, ullAddend, &ullAugend);
                v14 = v764;
                if ( v764 < 0 )
                {
                  goto LABEL_340;
                }
                v248 = (UINT *)ullAugend;
                LODWORD(v19) = v249 + 1;
              }
              v764 = RtlULongLongAdd((ULONGLONG)v248, 4uLL, &ullAugend);
              v14 = v764;
              if ( v764 < 0 )
              {
                goto LABEL_340;
              }
              v772 = v250;
              uAugend = 4;
              v764 = RtlUIntAdd(4u, v808, &uAugend);
              v14 = v764;
              if ( v764 < 0
                || (v764 = RtlUIntAdd(uAugend, v251, &uAugend), v14 = v764, v764 < 0)
                || (v764 = RtlUIntAdd(uAugend, v792[0], &uAugend), v14 = v764, v764 < 0)
                || (v764 = RtlUIntAdd(uAugend, 4u, &uAugend), v14 = v764, v764 < 0) )
              {
                v19 = 0LL;
              }
              else
              {
                v255 = RtlUIntAdd(uAugend, v254, &uAugend);
                v19 = 0LL;
                v764 = v255;
                v14 = v255;
                if ( v255 >= 0 )
                {
                  v253 = uAugend;
LABEL_283:
                  v772 = v252;
                  if ( v253 > 0x400000 )
                  {
                    v14 = -2147418113;
                    goto LABEL_285;
                  }
                  v771[0] = v253;
                  v278 = v253;
                  v279 = GetProcessHeap();
                  v280 = HeapAlloc(v279, 8u, v278);
                  v281 = v796;
                  if ( v280 )
                  {
                    v281 = (ULONGLONG)v280;
                  }
                  v796 = v281;
                  v14 = v280 != 0LL ? 0x10000000 : -805306345;
                  v764 = v14;
                  if ( !v280 )
                  {
                    v19 = 0LL;
                    goto LABEL_333;
                  }
                  phModule = 0LL;
                  v820 = 0LL;
                  v821 = 0LL;
                  if ( !v772 || !v281 )
                  {
                    v14 = -2147024809;
LABEL_338:
                    v131 = (DirectUI *)v824;
                    goto LABEL_339;
                  }
                  LODWORD(v821) = puResult;
                  *(_QWORD *)((char *)&v821 + 4) = v771[0];
                  *(_QWORD *)&v820 = v772;
                  *((_QWORD *)&v820 + 1) = v281;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (v283 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v284 = v283(134LL, &v820);
                    v14 = v284 | 0x10000000;
                    v764 = v284 | 0x10000000;
                    if ( v284 >= 0 )
                    {
                      v285 = DWORD1(v821);
LABEL_336:
                      ullAugend = 0LL;
                      v767 = 0;
                      *(_QWORD *)uAddend = v796;
                      if ( v285 < 4 )
                      {
LABEL_337:
                        v14 = -805306306;
                        goto LABEL_338;
                      }
                      v286 = *(unsigned int *)v796;
                      ullAddend = *(_DWORD *)v796;
                      v287 = RtlULongLongAdd(v796, 4uLL, (ULONGLONG *)uAddend);
                      v19 = 0LL;
                      v288 = v287;
                      if ( v287 >= 0 )
                      {
                        v288 = RtlUIntAdd(0, 4u, &v767);
                        if ( v288 >= 0 )
                        {
                          if ( v289 - v767 < (unsigned int)v286 )
                          {
LABEL_344:
                            v14 = -805306306;
                            goto LABEL_332;
                          }
                          *(_QWORD *)v771 = *(_QWORD *)uAddend;
                          pcchLength = v286;
                          v288 = RtlULongLongAdd(*(ULONGLONG *)uAddend, v286, (ULONGLONG *)uAddend);
                          if ( v288 >= 0 )
                          {
                            v288 = RtlUIntAdd(v767, v286, &v767);
                            if ( v288 >= 0 )
                            {
                              if ( v290 - v767 < 4 )
                              {
                                goto LABEL_344;
                              }
                              v792[0] = **(_DWORD **)uAddend;
                              v288 = RtlULongLongAdd(*(ULONGLONG *)uAddend, 4uLL, (ULONGLONG *)uAddend);
                              if ( v288 >= 0 )
                              {
                                v288 = RtlUIntAdd(v767, 4u, &v767);
                                if ( v288 >= 0 )
                                {
                                  if ( v291 - v767 < (unsigned int)v292 )
                                  {
                                    goto LABEL_344;
                                  }
                                  Size = *(_QWORD *)uAddend;
                                  dwBytes = v292;
                                  v288 = RtlULongLongAdd(
                                           *(ULONGLONG *)uAddend,
                                           (unsigned int)v292,
                                           (ULONGLONG *)uAddend);
                                  if ( v288 >= 0 )
                                  {
                                    v288 = RtlUIntAdd(v767, v293, &v767);
                                    if ( v288 >= 0 )
                                    {
                                      if ( v294 - v767 < 4 )
                                      {
                                        goto LABEL_344;
                                      }
                                      LODWORD(v795) = **(_DWORD **)uAddend;
                                      v288 = RtlULongLongAdd(*(ULONGLONG *)uAddend, 4uLL, (ULONGLONG *)uAddend);
                                      if ( v288 >= 0 )
                                      {
                                        v288 = RtlUIntAdd(v767, 4u, &v767);
                                        if ( v288 >= 0 )
                                        {
                                          if ( v295 - v767 < v296 )
                                          {
                                            goto LABEL_337;
                                          }
                                          v288 = RtlUIntAdd(v767, v296, &v767);
                                          if ( v288 >= 0 )
                                          {
                                            if ( v297 != v767 || (unsigned int)(v298 + v299 + v286) + 12LL != v297 )
                                            {
                                              goto LABEL_337;
                                            }
                                            v300 = GetProcessHeap();
                                            v301 = HeapAlloc(v300, 8u, 0x30uLL);
                                            v302 = 0LL;
                                            if ( v301 )
                                            {
                                              v302 = (ULONGLONG)v301;
                                            }
                                            v825 = v302;
                                            v776 = 0LL;
                                            v288 = v301 == 0LL ? 0xC0000017 : 0;
                                            if ( !v301 )
                                            {
                                              goto LABEL_366;
                                            }
                                            v303 = *(const void **)v771;
                                            if ( *(_QWORD *)v771 )
                                            {
                                              *(_DWORD *)v302 = ullAddend;
                                              v304 = GetProcessHeap();
                                              v305 = HeapAlloc(v304, 8u, pcchLength);
                                              if ( !v305 )
                                              {
                                                v288 = STATUS_NO_MEMORY;
LABEL_366:
                                                v306 = (DirectUI *)v824;
LABEL_367:
                                                v307 = v825;
                                                if ( v825 )
                                                {
                                                  v776 = *(unsigned __int8 **)(v825 + 8);
                                                  if ( v776 )
                                                  {
                                                    v308 = GetProcessHeap();
                                                    HeapFree(v308, 0, v776);
                                                    v307 = v825;
                                                    *(_QWORD *)(v825 + 8) = 0LL;
                                                  }
                                                  v776 = *(unsigned __int8 **)(v307 + 24);
                                                  if ( v776 )
                                                  {
                                                    v309 = GetProcessHeap();
                                                    HeapFree(v309, 0, v776);
                                                    v307 = v825;
                                                    *(_QWORD *)(v825 + 24) = 0LL;
                                                  }
                                                  v776 = *(unsigned __int8 **)(v307 + 40);
                                                  if ( v776 )
                                                  {
                                                    v310 = GetProcessHeap();
                                                    HeapFree(v310, 0, v776);
                                                    *(_QWORD *)(v825 + 40) = 0LL;
                                                  }
                                                  v311 = GetProcessHeap();
                                                  HeapFree(v311, 0, (LPVOID)v825);
                                                }
                                                v312 = (unsigned int *)ullAugend;
                                                goto LABEL_376;
                                              }
                                              *(_QWORD *)(v825 + 8) = v305;
                                              v288 = 0;
                                              memcpy_0(v305, v303, pcchLength);
                                              v306 = (DirectUI *)v824;
                                              v302 = v825;
                                              v780 = v132;
                                              v787 = v15;
                                              v781 = v18;
                                            }
                                            else
                                            {
                                              v306 = (DirectUI *)v824;
                                              *(_DWORD *)v302 = 0;
                                              *(_QWORD *)(v302 + 8) = 0LL;
                                            }
                                            if ( Size )
                                            {
                                              *(_DWORD *)(v302 + 16) = v792[0];
                                              v314 = GetProcessHeap();
                                              v315 = HeapAlloc(v314, 8u, dwBytes);
                                              if ( !v315 )
                                              {
LABEL_386:
                                                v288 = STATUS_NO_MEMORY;
                                                goto LABEL_367;
                                              }
                                              *(_QWORD *)(v825 + 24) = v315;
                                              v288 = 0;
                                              memcpy_0(v315, (const void *)Size, dwBytes);
                                              v302 = v825;
                                              v780 = v132;
                                              v787 = v15;
                                              v781 = v18;
                                              v824 = (unsigned __int64)v306;
                                            }
                                            else
                                            {
                                              *(_DWORD *)(v302 + 16) = 0;
                                              *(_QWORD *)(v302 + 24) = 0LL;
                                            }
                                            if ( *(_QWORD *)uAddend )
                                            {
                                              v316 = (unsigned int)v795;
                                              *(_DWORD *)(v302 + 32) = v795;
                                              v317 = v316;
                                              v776 = (unsigned __int8 *)v316;
                                              v318 = GetProcessHeap();
                                              v319 = HeapAlloc(v318, 8u, v317);
                                              if ( !v319 )
                                              {
                                                goto LABEL_386;
                                              }
                                              *(_QWORD *)(v825 + 40) = v319;
                                              v288 = 0;
                                              memcpy_0(v319, *(const void **)uAddend, (size_t)v776);
                                              v302 = v825;
                                              v780 = v132;
                                              v787 = v15;
                                              v781 = v18;
                                              v824 = (unsigned __int64)v306;
                                            }
                                            else
                                            {
                                              *(_DWORD *)(v302 + 32) = 0;
                                              *(_QWORD *)(v302 + 40) = 0LL;
                                            }
                                            v312 = (unsigned int *)v302;
                                            ullAugend = v302;
LABEL_376:
                                            v19 = 0LL;
                                            if ( v288 < 0 )
                                            {
                                              v774 = 0LL;
                                              v313 = 0LL;
                                              if ( v312 )
                                              {
                                                v776 = (unsigned __int8 *)*((_QWORD *)v312 + 1);
                                                if ( v776 )
                                                {
                                                  v320 = GetProcessHeap();
                                                  HeapFree(v320, 0, v776);
                                                  v312 = (unsigned int *)ullAugend;
                                                  *(_QWORD *)(ullAugend + 8) = 0LL;
                                                }
                                                v776 = (unsigned __int8 *)*((_QWORD *)v312 + 3);
                                                if ( v776 )
                                                {
                                                  v321 = GetProcessHeap();
                                                  HeapFree(v321, 0, v776);
                                                  v312 = (unsigned int *)ullAugend;
                                                  *(_QWORD *)(ullAugend + 24) = 0LL;
                                                }
                                                v776 = (unsigned __int8 *)*((_QWORD *)v312 + 5);
                                                if ( v776 )
                                                {
                                                  v322 = GetProcessHeap();
                                                  HeapFree(v322, 0, v776);
                                                  *(_QWORD *)(ullAugend + 40) = 0LL;
                                                }
                                                v323 = GetProcessHeap();
                                                HeapFree(v323, 0, (LPVOID)ullAugend);
                                                v19 = 0LL;
                                                v313 = 0LL;
                                                v774 = 0LL;
                                              }
                                            }
                                            else
                                            {
                                              v313 = v312;
                                              v774 = v312;
                                            }
LABEL_400:
                                            v14 = v288 | 0x10000000;
                                            v764 = v14;
                                            if ( v14 < 0 )
                                            {
                                              goto LABEL_333;
                                            }
                                            if ( !v313 || (v825 = *((_QWORD *)v313 + 1)) == 0 || *v313 == (_DWORD)v19 )
                                            {
                                              v14 = -805306355;
                                              goto LABEL_332;
                                            }
                                            *(_QWORD *)v792 = *v313 - 8LL;
                                            v324 = v792[0];
                                            v325 = (DirectUI *)DirectUI::HAlloc(*(DirectUI **)v792);
                                            v19 = 0LL;
                                            Size = (ULONGLONG)v325;
                                            v327 = v325;
                                            if ( !v325 )
                                            {
                                              v131 = (DirectUI *)v824;
                                              goto LABEL_471;
                                            }
                                            v328 = (unsigned __int8 *)v825;
                                            v329 = v324;
                                            v823 = 0x7F1137FAB69605ELL;
                                            LOBYTE(v326) = 0;
                                            v770 = 0;
                                            v330 = (SIZE_T)v327;
                                            ullAugend = v825;
                                            v331 = 0;
                                            pcchLength = (size_t)v327;
                                            uAugend = 0;
                                            v332 = v329 & 7;
                                            if ( v332 )
                                            {
                                              v771[0] = 0;
                                              v333 = v774;
                                              v334 = 56;
                                              for ( puResult = 56; ; v334 = puResult )
                                              {
                                                v335 = *v328++;
                                                if ( v771[0] >= 4 )
                                                {
                                                  v337 = v335 << v334;
                                                  v336 = uAugend;
                                                  v331 |= v337;
                                                }
                                                else
                                                {
                                                  v336 = (v335 << (v334 - 32)) | uAugend;
                                                  uAugend = v336;
                                                }
                                                puResult -= 8;
                                                if ( (int)++v771[0] >= v332 )
                                                {
                                                  break;
                                                }
                                              }
                                              ullAugend = (size_t)v328;
                                              v338 = (size_t)v328;
                                              puResult = v331;
                                              v339 = v331;
                                              v331 = v336 ^ 0x92F65A5;
                                              v326 = (void *)(v336 ^ 0x92F65A5);
                                              v340 = puResult ^ 0x699A899C;
                                              v341 = puResult ^ 0x699A899C;
                                              v771[0] = 0;
                                              v342 = pcchLength;
                                              do
                                              {
                                                uAugend = v336;
                                                dwBytes = v342 + 1;
                                                if ( (int)v771[0] >= 4 )
                                                {
                                                  v341 = (v341 << 8) | HIBYTE(v341);
                                                  v343 = v341;
                                                }
                                                else
                                                {
                                                  v326 = (void *)(((_DWORD)v326 << 8) | ((unsigned int)v326 >> 24));
                                                  v343 = (char)v326;
                                                }
                                                *(_BYTE *)pcchLength = v343;
                                                v342 = dwBytes;
                                                ++v771[0];
                                                v336 = uAugend;
                                                pcchLength = dwBytes;
                                              }
                                              while ( (int)v771[0] < v332 );
                                              LOBYTE(v326) = v770;
                                              v327 = (DirectUI *)Size;
                                              puResult = v339;
                                              ullAugend = v338;
                                              v774 = v333;
                                              v330 = dwBytes;
                                              ullAddend = v340;
                                              v824 = (unsigned __int64)v306;
                                              v780 = v132;
                                              v781 = v18;
                                              v787 = v15;
                                              if ( (unsigned int)v332 <= 4 )
                                              {
                                                v344 = 0;
                                                if ( (unsigned int)v332 < 4 )
                                                {
                                                  v331 = v331 >> (8 * (4 - v332)) << (8 * (4 - v332));
                                                }
                                              }
                                              else
                                              {
                                                v344 = v340 >> (8 * (8 - v332)) << (8 * (8 - v332));
                                              }
                                            }
                                            else
                                            {
                                              puResult = -1;
                                              v344 = 0;
                                            }
                                            v776 = (unsigned __int8 *)(*(_QWORD *)v792 >> 3);
                                            if ( *(_QWORD *)v792 >> 3 )
                                            {
                                              v345 = HIDWORD(v823);
                                              v346 = (_BYTE *)(v330 + 7);
                                              v347 = uAugend;
                                              v348 = (unsigned __int8 *)(ullAugend + 2);
                                              LODWORD(v326) = puResult;
                                              v349 = (char *)v776;
                                              v350 = WORD2(v823);
                                              ullAddend = WORD2(v823);
                                              ullAddend_4 = 24670;
                                              do
                                              {
                                                v351 = v348[1] | ((*v348 | ((*(v348 - 1) | (*(v348 - 2) << 8)) << 8)) << 8);
                                                v352 = v351 ^ v331;
                                                v353 = v348[4] | ((v348[3] | (v348[2] << 8)) << 8);
                                                v354 = v348[5];
                                                v776 = v348 + 8;
                                                v355 = v354 | (v353 << 8);
                                                v356 = v345 ^ v352 ^ v355 ^ v344 ^ 0xAB69605E;
                                                v357 = (__ROR4__(v356, 22) + v350 * __ROR4__(v356 + 1419157410, 27)) ^ v352;
                                                v358 = (WORD1(v823) * __ROR4__(v357 + v345, 9) - __ROR4__(v357, 30)) ^ v356;
                                                v359 = (ullAddend_4 * (v358 - v350) - (v358 >> 13)) ^ v357;
                                                v360 = (HIWORD(v823) * __ROR4__(WORD1(v823) ^ v359, 26)
                                                      - __ROR4__(v359, 30)) ^ v358;
                                                v361 = (v345 - (v360 ^ 0xAB69605E)) ^ v359;
                                                v362 = (WORD1(v823) * (v350 ^ v361)) ^ __ROR4__(v361, 6) ^ v360;
                                                v363 = (__ROR4__(v362, 30) + ullAddend_4 * __ROR4__(v362 + v345, 15)) ^ v361;
                                                v364 = (HIWORD(v823) * __ROR4__(v363 + 1419157410, 14)
                                                      - __ROR4__(v363, 24)) ^ v362;
                                                v365 = __ROR4__(v364, 10) ^ (v350 * __ROR4__(v364 ^ 0xAB69605E, 12)) ^ v363;
                                                v366 = (v365 >> 10) ^ (WORD1(v823) * (v365 ^ HIWORD(v823))) ^ v364;
                                                v367 = (HIWORD(v823) * (ullAddend_4 + __ROR4__(~v366, 5))) ^ v365;
                                                v368 = v366 ^ (v367 - HIWORD(v823)) ^ 0xAB69605E;
                                                v369 = ((v368 >> 2) + v350 * __ROR4__(HIWORD(v823) ^ v368, 30)) ^ v367;
                                                v370 = (__ROR4__(v369, 25) + WORD1(v823) * __ROR4__(v369 - v345, 6)) ^ v368;
                                                v371 = (ullAddend_4 * (v350 ^ v370) + __ROR4__(v370, 9)) ^ v369;
                                                v372 = (__ROR4__(v371, 25)
                                                      + HIWORD(v823) * __ROR4__(WORD1(v823) ^ v371, 27)) ^ v370;
                                                v373 = v345 ^ v371 ^ v372 ^ 0xAB69605E;
                                                v374 = (v350 * (__ROR4__(v373, 3) - WORD1(v823))) ^ v372;
                                                v375 = (ullAddend_4 * __ROR4__(v374 - v345, 1) - __ROR4__(v374, 6)) ^ v373;
                                                v376 = (__ROR4__(v375, 18)
                                                      + HIWORD(v823) * __ROR4__(v375 - 1419157410, 29)) ^ v374;
                                                v377 = (v350 * __ROR4__(v376 - 1419157410, 17) - __ROR4__(v376, 14)) ^ v375;
                                                v378 = (v377 >> 3) ^ (WORD1(v823) * (ullAddend_4 ^ v377)) ^ v376;
                                                v379 = __ROR4__(v378, 30);
                                                v380 = __ROR4__(v345 ^ v378, 28);
                                                v344 = (unsigned int)v326 ^ v378;
                                                v326 = (void *)v355;
                                                v331 = v347 ^ v377 ^ v379 ^ (ullAddend_4 * v380);
                                                *(v346 - 4) = v331;
                                                *v346 = v344;
                                                v346 += 8;
                                                v347 = v351;
                                                *(v346 - 13) = BYTE1(v331);
                                                *(v346 - 9) = BYTE1(v344);
                                                v348 = v776;
                                                *(v346 - 14) = (unsigned __int16)(v331 >> 8) >> 8;
                                                *(v346 - 10) = (unsigned __int16)(v344 >> 8) >> 8;
                                                *(v346 - 15) = __ROR4__(
                                                                 (((v331 >> 8) | (v331 << 24)) >> 8) | (((v331 >> 8) | (v331 << 24)) << 24),
                                                                 8);
                                                v350 = ullAddend;
                                                *(v346 - 11) = __ROR4__(
                                                                 (((v344 >> 8) | (v344 << 24)) >> 8) | (((v344 >> 8) | (v344 << 24)) << 24),
                                                                 8);
                                                --v349;
                                              }
                                              while ( v349 );
                                              LOBYTE(v326) = v770;
                                              v15 = v787;
                                              v18 = v781;
                                              v132 = (UINT *)v780;
                                              v327 = (DirectUI *)Size;
                                            }
                                            for ( m = 0LL; m < *(_QWORD *)v792; ++m )
                                            {
                                              LOBYTE(v326) = *((_BYTE *)v327 + m) ^ (unsigned __int8)v326;
                                            }
                                            v131 = (DirectUI *)v824;
                                            v781 = (DirectUI *)v772;
                                            v780 = (LPVOID)v824;
                                            if ( (unsigned __int8)v326 != *(_QWORD *)(*(_QWORD *)v792 + v825) )
                                            {
                                              DirectUI::HFree(v327, v326);
                                              v19 = 0LL;
LABEL_471:
                                              v14 = -805306367;
                                              v823 = 0LL;
                                              v764 = -805306367;
                                              goto LABEL_286;
                                            }
                                            v825 = (ULONGLONG)v327;
                                            uAugend = 0;
                                            if ( v792[0] < 4 )
                                            {
                                              v382 = STATUS_DATA_ERROR;
                                              v772 = v781;
                                              v823 = (ULONGLONG)v327;
LABEL_433:
                                              v19 = 0LL;
LABEL_434:
                                              v14 = v382 | 0x10000000;
                                              goto LABEL_285;
                                            }
                                            ullAddend = *(_DWORD *)v327;
                                            v382 = RtlULongLongAdd((ULONGLONG)v327, 4uLL, &v825);
                                            v772 = v781;
                                            v823 = v383;
                                            v774 = v384;
                                            if ( v382 < 0 )
                                            {
                                              goto LABEL_433;
                                            }
                                            v382 = RtlUIntAdd(0, 4u, &uAugend);
                                            v823 = v385;
                                            v772 = v781;
                                            v774 = v386;
                                            if ( v382 < 0 )
                                            {
                                              goto LABEL_433;
                                            }
                                            if ( v792[0] - uAugend >= 4 )
                                            {
                                              v767 = *(_DWORD *)v825;
                                              v382 = RtlULongLongAdd(v825, 4uLL, &v825);
                                              v823 = v387;
                                              v772 = v781;
                                              v774 = v388;
                                              if ( v382 < 0 )
                                              {
                                                goto LABEL_433;
                                              }
                                              v382 = RtlUIntAdd(uAugend, 4u, &uAugend);
                                              v823 = v385;
                                              v772 = v781;
                                              v774 = v386;
                                              if ( v382 < 0 )
                                              {
                                                goto LABEL_433;
                                              }
                                              if ( v792[0] - uAugend >= v767 )
                                              {
                                                v382 = RtlUIntAdd(uAugend, v767, &uAugend);
                                                v823 = v385;
                                                v772 = v781;
                                                v774 = v386;
                                                if ( v382 < 0 )
                                                {
                                                  goto LABEL_433;
                                                }
                                                if ( v385 + v792[0] >= v825 + v767 && v792[0] + v385 - v825 - v767 < 8 )
                                                {
                                                  v382 = 0;
                                                  v824 = (unsigned __int64)v780;
                                                  v389 = (const void *)v825;
                                                  pcchLength = 0LL;
                                                  dwBytes = 0LL;
                                                  Size = 0LL;
                                                  *(_QWORD *)v792 = 0LL;
                                                  v771[0] = 0;
                                                  v823 = v385;
                                                  v774 = v386;
                                                  v772 = v781;
                                                  if ( v825 )
                                                  {
                                                    v776 = (unsigned __int8 *)v825;
                                                    v382 = RtlULongLongAdd(v825, v767, &dwBytes);
                                                    v823 = v390;
                                                    v774 = v391;
                                                    v824 = (unsigned __int64)v780;
                                                    v772 = v781;
                                                    if ( v382 < 0 )
                                                    {
                                                      goto LABEL_466;
                                                    }
                                                    v823 = v390;
                                                    v131 = (DirectUI *)v780;
                                                    v392 = (DirectUI *)v776;
                                                    v774 = v391;
                                                    v393 = dwBytes;
                                                    v824 = (unsigned __int64)v780;
                                                    v772 = v781;
                                                    while ( (unsigned __int64)v392 < v393 )
                                                    {
                                                      v382 = RtlULongLongAdd((ULONGLONG)v392, 4uLL, &Size);
                                                      if ( v382 < 0 )
                                                      {
                                                        goto LABEL_466;
                                                      }
                                                      if ( Size > v395 )
                                                      {
                                                        goto LABEL_455;
                                                      }
                                                      v397 = *v394;
                                                      uAddend[0] = v396;
                                                      v382 = RtlUIntAdd(4u, v397, uAddend);
                                                      if ( v382 < 0 )
                                                      {
                                                        goto LABEL_433;
                                                      }
                                                      v382 = RtlULongLongAdd(v398, uAddend[0], (ULONGLONG *)v792);
                                                      if ( v382 < 0 )
                                                      {
                                                        goto LABEL_466;
                                                      }
                                                      v392 = *(DirectUI **)v792;
                                                      if ( *(_QWORD *)v792 > v393 )
                                                      {
                                                        goto LABEL_455;
                                                      }
                                                      ++v771[0];
                                                    }
                                                    if ( v392 != (DirectUI *)v393 )
                                                    {
LABEL_455:
                                                      v382 = STATUS_INVALID_PARAMETER;
                                                      goto LABEL_433;
                                                    }
                                                    v389 = (const void *)v825;
                                                  }
                                                  v399 = v767;
                                                  if ( !v767 )
                                                  {
                                                    v401 = (void *)pcchLength;
                                                    goto LABEL_463;
                                                  }
                                                  v400 = GetProcessHeap();
                                                  v401 = HeapAlloc(v400, 8u, v767);
                                                  pcchLength = (size_t)v401;
                                                  if ( v401 )
                                                  {
                                                    v399 = v767;
                                                    v382 = 0;
LABEL_463:
                                                    if ( v389 )
                                                    {
                                                      memcpy_0(v401, v389, v399);
                                                    }
                                                    lpMem[1] = (LPVOID)pcchLength;
                                                    lpMem[0] = (LPVOID)__PAIR64__(v767, v771[0]);
                                                    goto LABEL_466;
                                                  }
                                                  v382 = STATUS_NO_MEMORY;
LABEL_466:
                                                  v131 = (DirectUI *)v824;
                                                  v19 = 0LL;
                                                  if ( v382 >= 0 && ullAddend != LODWORD(lpMem[0]) )
                                                  {
                                                    v382 = STATUS_DATA_ERROR;
                                                  }
                                                  goto LABEL_434;
                                                }
                                                v131 = (DirectUI *)v780;
                                              }
                                            }
                                            v382 = STATUS_DATA_ERROR;
                                            v772 = v781;
                                            v774 = v386;
                                            v823 = v385;
                                            goto LABEL_433;
                                          }
                                        }
                                      }
                                      v19 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v306 = (DirectUI *)v824;
                      v313 = (unsigned int *)v774;
                      goto LABEL_400;
                    }
                    v19 = 0LL;
                  }
                  else
                  {
                    v282 = GetLastError();
                    v19 = 0LL;
                    v764 = v282;
                    v14 = v282;
                    if ( v282 > 0 )
                    {
                      v14 = (unsigned __int16)v282 | 0x80070000;
                      v764 = v14;
                    }
                    if ( v14 >= 0 )
                    {
                      v14 = -2147467259;
                      v764 = -2147467259;
                    }
                  }
                  if ( v14 != -805306333 )
                  {
                    if ( v14 < 0 )
                    {
                      goto LABEL_333;
                    }
                    v285 = v771[0];
                    goto LABEL_336;
                  }
                  v14 = -2147024774;
LABEL_332:
                  v764 = v14;
LABEL_333:
                  v131 = (DirectUI *)v824;
                  goto LABEL_286;
                }
              }
              if ( v14 < 0 )
              {
                goto LABEL_286;
              }
              goto LABEL_283;
            }
            v215 = ullAugend;
LABEL_221:
            v132 = (UINT *)v215;
            ullAugend = 0LL;
            goto LABEL_222;
          }
          v135 = (v797 + 7) & 0xFFFFFFF8;
          if ( v135 < v797 )
          {
            v14 = -805306219;
            goto LABEL_52;
          }
          v797 = (v797 + 7) & 0xFFFFFFF8;
          v136 = v135;
          v137 = GetProcessHeap();
          v138 = (DirectUI *)HeapAlloc(v137, 8u, v136);
          v19 = 0LL;
          v131 = v138;
          if ( v138 )
          {
            *(_DWORD *)v138 = v782[0];
            ullAugend = (size_t)v138;
            v139 = RtlULongLongAdd((ULONGLONG)v138, 4uLL, &ullAugend);
            pcchLength = v141;
            v134 = v139;
            if ( v139 >= 0 )
            {
              v142 = ullAugend;
              *(_DWORD *)ullAugend = v782[1];
              v143 = RtlULongLongAdd(v142, v140, &ullAugend);
              pcchLength = (size_t)v131;
              v134 = v143;
              if ( v143 >= 0 )
              {
                *(_QWORD *)((char *)v131 + v797 - 8) = dwBytes;
                memcpy_0((void *)ullAugend, *(const void **)&v782[2], v782[1]);
                v133 = v797;
                v19 = 0LL;
                ullAddend_4 = v797;
                v824 = (unsigned __int64)v131;
LABEL_176:
                v787 = v15;
                v781 = v18;
                goto LABEL_177;
              }
            }
            v144 = GetProcessHeap();
            HeapFree(v144, 0, (LPVOID)pcchLength);
            v19 = 0LL;
          }
          else
          {
            v134 = STATUS_NO_MEMORY;
          }
          v133 = (unsigned int)v132;
          v131 = (DirectUI *)v132;
          goto LABEL_176;
        }
        v118 = *(UINT **)&v782[2];
        pcchLength = *(_QWORD *)&v782[2];
        while ( (unsigned int)v19 < v109 )
        {
          v119 = *v118;
          v771[0] = 0;
          v764 = RtlUIntAdd(4u, v119, v771);
          v14 = v764;
          if ( v764 < 0 )
          {
            goto LABEL_540;
          }
          v764 = RtlULongLongAdd(v120, v771[0], &pcchLength);
          v14 = v764;
          if ( v764 < 0 )
          {
            goto LABEL_540;
          }
          v118 = (UINT *)pcchLength;
          LODWORD(v19) = v121 + 1;
        }
        v122 = RtlULongLongAdd((ULONGLONG)v118, 4uLL, (ULONGLONG *)&pullResult_4);
        v19 = 0LL;
        v764 = v122;
        v14 = v122;
        if ( v122 < 0 )
        {
          goto LABEL_152;
        }
        if ( (unsigned __int64)(v123 + 2) <= *(_QWORD *)&v782[2] + (unsigned __int64)v782[1] )
        {
          v124 = pullResult_4;
          *v123 = v117;
          *v124 = v117;
LABEL_142:
          ++v782[0];
          goto LABEL_153;
        }
LABEL_150:
        v14 = -1073741789;
        v764 = -1073741789;
        goto LABEL_53;
      }
    }
    else
    {
      v110 = *(UINT **)&v782[2];
      pcchLength = *(_QWORD *)&v782[2];
      while ( (unsigned int)v19 < v98 )
      {
        v111 = *v110;
        v771[0] = 0;
        v764 = RtlUIntAdd(4u, v111, v771);
        v14 = v764;
        if ( v764 < 0 )
        {
          goto LABEL_540;
        }
        v764 = RtlULongLongAdd(v112, v771[0], &pcchLength);
        v14 = v764;
        if ( v764 < 0 )
        {
          goto LABEL_540;
        }
        v110 = (UINT *)pcchLength;
        LODWORD(v19) = v113 + 1;
      }
      v114 = RtlULongLongAdd((ULONGLONG)v110, 4uLL, (ULONGLONG *)&pullResult_4);
      v19 = 0LL;
      v764 = v114;
      v14 = v114;
      if ( v114 >= 0 )
      {
        if ( (unsigned __int64)(v115 + 2) > *(_QWORD *)&v782[2] + (unsigned __int64)v782[1] )
        {
          goto LABEL_150;
        }
        v116 = pullResult_4;
        *v115 = 4;
        *v116 = 0;
        v109 = v782[0];
        goto LABEL_129;
      }
    }
    if ( v14 < 0 )
    {
      goto LABEL_53;
    }
    goto LABEL_139;
  }
  return (unsigned int)Instance;
}
