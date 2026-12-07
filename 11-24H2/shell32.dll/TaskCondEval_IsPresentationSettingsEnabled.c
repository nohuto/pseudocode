/*
 * XREFs of ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?IsLaptop@@YAHXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

__int64 __fastcall TaskCondEval_IsPresentationSettingsEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int *v2; // r15
  BOOL v3; // edi
  UINT v4; // ebx
  UINT v5; // esi
  HLOCAL v6; // rax
  signed int v7; // r14d
  void *v8; // r15
  HANDLE ProcessHeap; // rax
  char *v10; // rax
  char *v11; // r12
  char *v12; // r10
  HANDLE v13; // rax
  _QWORD *v14; // rax
  NTSTATUS v15; // eax
  NTSTATUS v16; // eax
  UINT v17; // r11d
  NTSTATUS v18; // eax
  UINT v19; // r9d
  UINT v20; // r11d
  NTSTATUS v21; // eax
  UINT v22; // r11d
  NTSTATUS v23; // eax
  size_t v24; // rdx
  int v25; // r9d
  HRESULT v26; // eax
  NTSTATUS v27; // eax
  NTSTATUS v28; // eax
  UINT v29; // r11d
  int v30; // r9d
  NTSTATUS v31; // eax
  int v32; // r9d
  UINT v33; // esi
  HANDLE v34; // rax
  LPVOID v35; // rax
  unsigned int v36; // r11d
  NTSTATUS v37; // eax
  _DWORD *v38; // r9
  _DWORD *v39; // rax
  NTSTATUS v40; // eax
  UINT v41; // r11d
  UINT *v42; // r9
  UINT v43; // edx
  ULONGLONG v44; // r9
  int v45; // r10d
  NTSTATUS v46; // eax
  _DWORD *v47; // r9
  UINT v48; // r10d
  void *v49; // rsi
  HANDLE v50; // rax
  void *v51; // rsi
  HANDLE v52; // rax
  HANDLE v53; // rax
  HANDLE v54; // rax
  char *v55; // r15
  HANDLE v56; // rax
  _OWORD *v57; // rax
  void *v58; // r12
  HANDLE v59; // rax
  char *v60; // rax
  UINT v61; // r11d
  UINT v62; // r11d
  UINT v63; // r11d
  NTSTATUS v64; // eax
  int v65; // r9d
  UINT v66; // esi
  HANDLE v67; // rax
  LPVOID v68; // rax
  NTSTATUS v69; // eax
  NTSTATUS v70; // eax
  unsigned int v71; // r11d
  UINT *v72; // r9
  UINT v73; // esi
  UINT v74; // edx
  ULONGLONG v75; // r9
  unsigned int *v76; // r9
  unsigned int v77; // r10d
  size_t v78; // r8
  NTSTATUS v79; // eax
  size_t v80; // rdx
  UINT v81; // r11d
  UINT *v82; // r9
  UINT v83; // edx
  ULONGLONG v84; // r9
  int v85; // r10d
  NTSTATUS v86; // eax
  _DWORD *v87; // r9
  _QWORD *v88; // rax
  ULONGLONG v89; // rcx
  HRESULT v90; // eax
  UINT v91; // r11d
  NTSTATUS v92; // eax
  NTSTATUS v93; // eax
  UINT *v94; // r9
  UINT v95; // esi
  UINT v96; // edx
  ULONGLONG v97; // r9
  _DWORD *v98; // r9
  __int64 v99; // r10
  void *v100; // rcx
  NTSTATUS v101; // eax
  unsigned int v102; // r11d
  UINT *v103; // r9
  UINT v104; // edx
  ULONGLONG v105; // r9
  int v106; // r10d
  NTSTATUS v107; // eax
  _DWORD *v108; // r9
  _DWORD *v109; // rax
  UINT v110; // r11d
  UINT *v111; // r9
  UINT v112; // edx
  ULONGLONG v113; // r9
  int v114; // r10d
  NTSTATUS v115; // eax
  UINT *v116; // r9
  _DWORD *v117; // rax
  UINT v118; // ecx
  UINT v119; // r9d
  UINT v120; // r11d
  UINT v121; // r11d
  UINT v122; // r11d
  UINT v123; // r11d
  char *v124; // rsi
  const void **v125; // r13
  UINT v126; // r9d
  NTSTATUS v127; // r14d
  UINT v128; // ecx
  UINT v129; // esi
  HANDLE v130; // rax
  char *v131; // rax
  NTSTATUS v132; // eax
  unsigned int v133; // r9d
  size_t v134; // rcx
  size_t v135; // rcx
  NTSTATUS v136; // eax
  HANDLE v137; // rax
  unsigned __int64 v138; // r14
  LPVOID v139; // rax
  int v140; // r10d
  size_t v141; // r8
  unsigned __int64 v142; // rcx
  char v143; // al
  size_t v144; // rax
  unsigned int v145; // r14d
  unsigned __int8 *v146; // rdx
  unsigned int v147; // r11d
  int v148; // r8d
  unsigned int v149; // r14d
  char v150; // r11
  UINT v151; // eax
  int v152; // r9d
  UINT v153; // ecx
  _BYTE *v154; // rbx
  unsigned int v155; // r14d
  unsigned int v156; // r9d
  unsigned int v157; // edi
  int v158; // r13d
  char v159; // al
  int v160; // r8d
  int v161; // edi
  UINT v162; // r13d
  char *v163; // rsi
  unsigned __int8 *v164; // rcx
  int v165; // r15d
  int v166; // r10d
  int v167; // r9d
  int v168; // r14d
  int v169; // r11d
  int v170; // r14d
  int v171; // r11d
  int v172; // r14d
  unsigned int v173; // r11d
  int v174; // r14d
  int v175; // r11d
  int v176; // r14d
  int v177; // r11d
  int v178; // r14d
  int v179; // r11d
  unsigned int v180; // r14d
  unsigned int v181; // r11d
  int v182; // r14d
  int v183; // r11d
  int v184; // r14d
  int v185; // r11d
  int v186; // r14d
  int v187; // r11d
  int v188; // r14d
  int v189; // r11d
  unsigned int v190; // r14d
  int v191; // r11d
  int v192; // r14d
  _BYTE *v193; // rdi
  HANDLE v194; // rax
  LPVOID v195; // rcx
  size_t v196; // rax
  signed int v197; // r14d
  size_t v198; // r14
  HANDLE v199; // rax
  void *v200; // rax
  HANDLE v201; // rax
  LPVOID v202; // rax
  size_t v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  HANDLE v206; // rax
  HANDLE v207; // rax
  ULONGLONG v208; // rax
  HANDLE v209; // rax
  ULONGLONG v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  HANDLE v214; // rax
  UINT v215; // edx
  UINT v216; // ecx
  NTSTATUS v217; // r14d
  _OWORD *v218; // rcx
  HANDLE v219; // rax
  LPVOID v220; // rax
  size_t v221; // rdx
  UINT v222; // esi
  HANDLE v223; // rax
  _DWORD *v224; // rax
  void *v225; // rsi
  void *v226; // rcx
  void *v227; // rax
  ULONGLONG v228; // rcx
  ULONGLONG v229; // rcx
  HANDLE v230; // rax
  NTSTATUS v231; // eax
  void *v232; // r9
  char *v233; // r10
  UINT v234; // ecx
  NTSTATUS v235; // eax
  void *v236; // r9
  _DWORD *v237; // rcx
  int v238; // r10d
  NTSTATUS v239; // eax
  void *v240; // r9
  _DWORD *v241; // rcx
  int v242; // r10d
  void *v243; // r9
  UINT v244; // ecx
  void *v245; // r9
  UINT v246; // r11d
  UINT v247; // r10d
  NTSTATUS v248; // eax
  HANDLE v249; // rax
  void *v250; // rsi
  HANDLE v251; // rax
  void *v252; // rsi
  HANDLE v253; // rax
  void *v254; // rsi
  HANDLE v255; // rax
  HANDLE v256; // rax
  void *v257; // rsi
  HANDLE v258; // rax
  void *v259; // rsi
  HANDLE v260; // rax
  _QWORD *v261; // rsi
  void *v262; // r13
  HANDLE v263; // rax
  void *v264; // r13
  HANDLE v265; // rax
  void *v266; // r13
  HANDLE v267; // rax
  HANDLE v268; // rax
  void *v269; // rsi
  HANDLE v270; // rax
  UINT v271; // esi
  HANDLE v272; // rax
  LPVOID v273; // rax
  ULONGLONG v274; // r10
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v277; // eax
  UINT v278; // r9d
  size_t v279; // rsi
  NTSTATUS v280; // eax
  NTSTATUS v281; // r14d
  int v282; // r9d
  int v283; // r9d
  int v284; // r9d
  SIZE_T v285; // r11
  UINT v286; // r11d
  int v287; // r9d
  int v288; // r9d
  UINT v289; // r10d
  int v290; // r9d
  int v291; // r10d
  int v292; // r11d
  HANDLE v293; // rax
  _DWORD *v294; // rax
  _DWORD *v295; // rcx
  const void *v296; // rsi
  HANDLE v297; // rax
  void *v298; // rcx
  void *v299; // rsi
  _QWORD *v300; // rax
  HANDLE v301; // rax
  HANDLE v302; // rax
  HANDLE v303; // rax
  HANDLE v304; // rax
  unsigned int *v305; // rax
  unsigned int *v306; // r9
  HANDLE v307; // rax
  void *v308; // rcx
  unsigned __int8 *v309; // rax
  unsigned int v310; // r14d
  HANDLE v311; // rax
  void *v312; // rcx
  HANDLE v313; // rax
  HANDLE v314; // rax
  HANDLE v315; // rax
  HANDLE v316; // rax
  char v317; // r14
  DirectUI *v318; // rax
  void *v319; // rdx
  DirectUI *v320; // r9
  unsigned __int8 *v321; // rax
  char v322; // r11
  SIZE_T v323; // r8
  UINT v324; // r14d
  int v325; // r11d
  _QWORD *v326; // r8
  char v327; // cl
  int v328; // r10d
  UINT v329; // ecx
  int v330; // r10d
  size_t v331; // rbx
  UINT v332; // edi
  UINT v333; // r10d
  UINT v334; // r9d
  size_t v335; // rax
  char v336; // cl
  unsigned int v337; // esi
  int v338; // r12d
  _BYTE *v339; // r15
  UINT v340; // ebx
  unsigned __int8 *v341; // rcx
  char *v342; // r13
  int v343; // r9d
  int v344; // r11d
  int v345; // r14d
  int v346; // r10d
  int v347; // eax
  unsigned int v348; // r10d
  unsigned int v349; // r8d
  int v350; // r14d
  unsigned int v351; // r8d
  UINT v352; // r14d
  int v353; // r8d
  unsigned int v354; // r14d
  int v355; // r8d
  UINT v356; // r14d
  int v357; // r8d
  unsigned int v358; // r14d
  int v359; // r8d
  UINT v360; // r14d
  unsigned int v361; // esi
  int v362; // r14d
  int v363; // esi
  UINT v364; // r14d
  int v365; // esi
  unsigned int v366; // r8d
  int v367; // esi
  UINT v368; // r8d
  int v369; // esi
  unsigned int v370; // r8d
  UINT v371; // esi
  int v372; // eax
  int v373; // r14d
  ULONGLONG i; // rax
  NTSTATUS v375; // r14d
  ULONGLONG v376; // r9
  _QWORD *v377; // r10
  ULONGLONG v378; // r9
  _QWORD *v379; // r10
  ULONGLONG v380; // r9
  _QWORD *v381; // r10
  const void *v382; // rsi
  ULONGLONG v383; // r9
  _QWORD *v384; // r10
  unsigned __int8 *v385; // r9
  SIZE_T v386; // r10
  UINT *v387; // r9
  ULONGLONG v388; // r10
  UINT v389; // r11d
  UINT v390; // edx
  ULONGLONG v391; // r9
  UINT v392; // ecx
  HANDLE v393; // rax
  void *v394; // r9
  int v395; // r9d
  ULONGLONG v396; // r11
  signed int *v397; // r14
  LPVOID v398; // rcx
  int v399; // r9d
  unsigned int v400; // r10d
  NTSTATUS v401; // eax
  int v402; // r9d
  int v403; // r9d
  ULONGLONG v404; // r11
  LPVOID *v405; // rax
  LPVOID v406; // rcx
  unsigned int v407; // r9d
  unsigned int v408; // r10d
  NTSTATUS v409; // eax
  int v410; // r9d
  int v411; // r9d
  ULONGLONG v412; // r11
  _DWORD *v413; // rax
  LPVOID v414; // rcx
  NTSTATUS v415; // eax
  unsigned int v416; // r10d
  unsigned int v417; // r9d
  NTSTATUS v418; // eax
  unsigned int *v419; // rcx
  unsigned int v420; // r9d
  unsigned int v421; // esi
  int v422; // r9d
  int v423; // r9d
  UINT *v424; // rax
  unsigned int *v425; // rcx
  unsigned int v426; // r9d
  unsigned int v427; // esi
  int v428; // r9d
  NTSTATUS v429; // eax
  int v430; // r9d
  size_t v431; // r10
  const void *v432; // r11
  int *v433; // rax
  UINT v434; // esi
  NTSTATUS v435; // eax
  UINT *v436; // r9
  UINT v437; // r11d
  _DWORD *v438; // rax
  UINT v439; // r9d
  UINT v440; // r11d
  UINT *v441; // r10
  UINT v442; // r11d
  UINT v443; // edx
  ULONGLONG v444; // r10
  NTSTATUS v445; // eax
  int v446; // r11d
  _DWORD *v447; // r10
  UINT v448; // r9d
  UINT v449; // r11d
  UINT *v450; // r10
  UINT j; // r11d
  UINT v452; // edx
  ULONGLONG v453; // r10
  NTSTATUS v454; // eax
  int v455; // r11d
  UINT *v456; // r10
  UINT v457; // r9d
  UINT v458; // r11d
  UINT *v459; // r10
  UINT m; // r11d
  UINT v461; // edx
  ULONGLONG v462; // r10
  NTSTATUS v463; // eax
  int v464; // r11d
  _QWORD *v465; // rax
  unsigned __int8 *v466; // rcx
  UINT v467; // ecx
  UINT v468; // r9d
  unsigned int *v469; // r13
  NTSTATUS v470; // esi
  UINT v471; // r9d
  UINT v472; // ecx
  UINT v473; // esi
  HANDLE v474; // rax
  _DWORD *v475; // rax
  NTSTATUS v476; // eax
  unsigned int v477; // r11d
  ULONGLONG v478; // rcx
  ULONGLONG v479; // rcx
  NTSTATUS v480; // eax
  ULONGLONG v481; // r9
  HANDLE v482; // rax
  int v483; // esi
  unsigned __int8 *v484; // rsi
  LPVOID v485; // rax
  UINT v486; // r10d
  ULONGLONG v487; // r8
  unsigned __int64 v488; // rcx
  char v489; // al
  ULONGLONG v490; // rcx
  int v491; // r8d
  unsigned __int8 *v492; // rdx
  unsigned int v493; // r11d
  int v494; // r9d
  char v495; // r8
  int v496; // eax
  UINT v497; // ecx
  unsigned int v498; // r8d
  unsigned int v499; // edi
  int v500; // r13d
  unsigned int v501; // ebx
  ULONGLONG v502; // rax
  char v503; // cl
  UINT v504; // esi
  UINT v505; // edi
  _BYTE *v506; // r14
  char *v507; // r13
  unsigned __int8 *v508; // rcx
  int v509; // r15d
  int v510; // r10d
  int v511; // r9d
  int v512; // r8d
  int v513; // r11d
  int v514; // r8d
  int v515; // r11d
  int v516; // r8d
  unsigned int v517; // r11d
  int v518; // r8d
  int v519; // r11d
  int v520; // r8d
  int v521; // r11d
  UINT v522; // r8d
  int v523; // r11d
  unsigned int v524; // r8d
  unsigned int v525; // r11d
  int v526; // r8d
  int v527; // r11d
  int v528; // r8d
  int v529; // r11d
  int v530; // r8d
  int v531; // r11d
  int v532; // r8d
  int v533; // r11d
  unsigned int v534; // r8d
  int v535; // r11d
  int v536; // eax
  unsigned int v537; // r8d
  unsigned int v538; // edx
  HANDLE v539; // rax
  LPVOID v540; // rbx
  size_t v541; // rax
  signed int v542; // esi
  size_t v543; // rsi
  size_t v544; // rbx
  HANDLE v545; // rax
  void *v546; // rax
  void *v547; // rbx
  size_t v548; // rax
  HANDLE v549; // rax
  HANDLE v550; // rax
  HANDLE v551; // rax
  HANDLE v552; // rax
  ULONGLONG v553; // rax
  HANDLE v554; // rax
  ULONGLONG v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  HANDLE v559; // rax
  ULONGLONG v560; // rbx
  UINT v561; // edx
  UINT v562; // ecx
  NTSTATUS v563; // esi
  HANDLE v564; // rax
  _OWORD *v565; // rax
  HANDLE v566; // rax
  LPVOID v567; // rax
  size_t v568; // rdx
  UINT v569; // ebx
  HANDLE v570; // rax
  _DWORD *v571; // rax
  void *v572; // rbx
  void *v573; // rcx
  void *v574; // rax
  ULONGLONG v575; // rcx
  ULONGLONG v576; // rcx
  HANDLE v577; // rax
  NTSTATUS v578; // eax
  void *v579; // r9
  UINT v580; // ecx
  void *v581; // rbx
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  void *v587; // rbx
  HANDLE v588; // rax
  HANDLE v589; // rax
  void *v590; // rbx
  HANDLE v591; // rax
  void *v592; // rbx
  HANDLE v593; // rax
  _QWORD *v594; // rbx
  void *v595; // rdi
  HANDLE v596; // rax
  void *v597; // rdi
  HANDLE v598; // rax
  void *v599; // rdi
  HANDLE v600; // rax
  HANDLE v601; // rax
  void *v602; // rbx
  HANDLE v603; // rax
  _DWORD *v604; // rbx
  unsigned int v605; // r9d
  ULONGLONG v606; // r11
  _DWORD *v607; // rax
  NTSTATUS v608; // eax
  int v609; // r9d
  void *v610; // r9
  void *v611; // r10
  void *v612; // rsi
  UINT *v613; // rcx
  UINT v614; // ebx
  int v615; // r10d
  NTSTATUS v616; // eax
  void *v617; // r9
  unsigned int *v618; // rcx
  unsigned int v619; // ebx
  int v620; // r10d
  void *v621; // r9
  UINT v622; // ecx
  void *v623; // r9
  UINT v624; // r11d
  UINT v625; // r10d
  NTSTATUS v626; // eax
  UINT v627; // ebx
  HANDLE v628; // rax
  LPVOID v629; // rax
  ULONGLONG v630; // r10
  signed int v631; // eax
  FARPROC v632; // rax
  int v633; // eax
  UINT v634; // r9d
  ULONGLONG v635; // rbx
  NTSTATUS v636; // eax
  NTSTATUS v637; // esi
  int v638; // r9d
  int v639; // r9d
  int v640; // r9d
  SIZE_T v641; // r11
  UINT v642; // r11d
  int v643; // r9d
  int v644; // r9d
  UINT v645; // r10d
  int v646; // r9d
  int v647; // r10d
  int v648; // r11d
  HANDLE v649; // rax
  _QWORD *v650; // rax
  _QWORD *v651; // rbx
  HANDLE v652; // rax
  void *v653; // rax
  HANDLE v654; // rax
  HANDLE v655; // rax
  HANDLE v656; // rax
  HANDLE v657; // rax
  _QWORD *v658; // rbx
  unsigned int *v659; // r9
  void *v660; // rbx
  ULONGLONG v661; // rax
  HANDLE v662; // rax
  void *v663; // rcx
  unsigned __int8 *v664; // rcx
  unsigned int v665; // esi
  HANDLE v666; // rax
  void *v667; // rcx
  HANDLE v668; // rax
  HANDLE v669; // rax
  HANDLE v670; // rax
  HANDLE v671; // rax
  SIZE_T v672; // rsi
  char v673; // bl
  char *v674; // rax
  void *v675; // rdx
  DirectUI *v676; // r9
  unsigned __int8 *v677; // r11
  int v678; // r10d
  UINT v679; // ecx
  UINT v680; // ebx
  void *v681; // rax
  _QWORD *v682; // r8
  int v683; // esi
  _BYTE *v684; // r14
  unsigned int v685; // esi
  UINT v686; // r9d
  UINT v687; // edi
  signed int v688; // ecx
  UINT v689; // ebx
  char v690; // al
  int v691; // r14d
  _BYTE *v692; // r15
  char *v693; // r13
  unsigned int v694; // r12d
  UINT v695; // r9d
  unsigned __int8 *v696; // rcx
  unsigned int v697; // r11d
  int v698; // esi
  int v699; // r10d
  int v700; // eax
  UINT v701; // r10d
  int v702; // r8d
  int v703; // esi
  unsigned int v704; // r8d
  UINT v705; // esi
  int v706; // r8d
  unsigned int v707; // esi
  int v708; // r8d
  UINT v709; // esi
  int v710; // r8d
  unsigned int v711; // esi
  int v712; // r8d
  UINT v713; // esi
  unsigned int v714; // ebx
  int v715; // esi
  int v716; // ebx
  UINT v717; // esi
  int v718; // ebx
  int v719; // esi
  int v720; // ebx
  UINT v721; // esi
  int v722; // ebx
  unsigned int v723; // esi
  UINT v724; // ebx
  int v725; // ecx
  UINT v726; // eax
  ULONGLONG k; // rax
  _QWORD *v728; // r10
  NTSTATUS v729; // eax
  NTSTATUS v730; // esi
  void *v731; // r9
  _QWORD *v732; // r10
  void *v733; // r9
  _QWORD *v734; // r10
  NTSTATUS v735; // eax
  void *v736; // r9
  _QWORD *v737; // r10
  LPVOID v738; // r9
  ULONGLONG v739; // r10
  UINT *v740; // r9
  ULONGLONG v741; // r10
  UINT v742; // r11d
  UINT v743; // edx
  ULONGLONG v744; // r9
  HANDLE v745; // rax
  size_t v746; // rdi
  void *v747; // rcx
  void *v748; // rsi
  HANDLE v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  HANDLE v752; // rax
  HANDLE v753; // rax
  int v755; // [rsp+38h] [rbp-D0h]
  int v756; // [rsp+38h] [rbp-D0h]
  UINT uAddend; // [rsp+3Ch] [rbp-CCh] BYREF
  UINT puResult[2]; // [rsp+40h] [rbp-C8h] BYREF
  size_t ullAugend; // [rsp+48h] [rbp-C0h] BYREF
  UINT uAugend[2]; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v761; // [rsp+58h] [rbp-B0h]
  __int64 v762; // [rsp+60h] [rbp-A8h]
  LPVOID v763; // [rsp+68h] [rbp-A0h]
  UINT v764[2]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v765; // [rsp+78h] [rbp-90h]
  unsigned __int8 *Size_4; // [rsp+80h] [rbp-88h]
  ULONGLONG pullResult; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG v768; // [rsp+90h] [rbp-78h] BYREF
  UINT v769[4]; // [rsp+98h] [rbp-70h] BYREF
  ULONGLONG ullAddend; // [rsp+A8h] [rbp-60h]
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  ULONGLONG v772; // [rsp+B8h] [rbp-50h] BYREF
  char *v773; // [rsp+C0h] [rbp-48h]
  SIZE_T dwBytes; // [rsp+C8h] [rbp-40h] BYREF
  ULONGLONG v775; // [rsp+D0h] [rbp-38h] BYREF
  UINT v776[2]; // [rsp+D8h] [rbp-30h] BYREF
  ULONGLONG v777; // [rsp+E0h] [rbp-28h] BYREF
  UINT v778; // [rsp+E8h] [rbp-20h] BYREF
  UINT v779; // [rsp+ECh] [rbp-1Ch]
  UINT v780[4]; // [rsp+F0h] [rbp-18h] BYREF
  UINT v781; // [rsp+100h] [rbp-8h]
  ULONGLONG v782; // [rsp+108h] [rbp+0h] BYREF
  int v783; // [rsp+110h] [rbp+8h]
  UINT v784; // [rsp+114h] [rbp+Ch] BYREF
  UINT v785; // [rsp+118h] [rbp+10h] BYREF
  LPVOID lpMem[2]; // [rsp+120h] [rbp+18h]
  UINT v787; // [rsp+130h] [rbp+28h] BYREF
  UINT v788; // [rsp+134h] [rbp+2Ch] BYREF
  ULONGLONG v789; // [rsp+138h] [rbp+30h] BYREF
  ULONGLONG v790; // [rsp+140h] [rbp+38h] BYREF
  int v791; // [rsp+148h] [rbp+40h]
  UINT v792; // [rsp+14Ch] [rbp+44h]
  UINT v793; // [rsp+150h] [rbp+48h] BYREF
  UINT v794; // [rsp+154h] [rbp+4Ch]
  int v795; // [rsp+158h] [rbp+50h]
  UINT v796; // [rsp+15Ch] [rbp+54h] BYREF
  UINT v797; // [rsp+160h] [rbp+58h]
  ULONGLONG v798[2]; // [rsp+168h] [rbp+60h]
  UINT *v799; // [rsp+178h] [rbp+70h] BYREF
  HMODULE phModule; // [rsp+180h] [rbp+78h] BYREF
  HMODULE hModule; // [rsp+188h] [rbp+80h] BYREF
  void *v802; // [rsp+190h] [rbp+88h]
  int *v803; // [rsp+198h] [rbp+90h]
  __int128 v804; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v805; // [rsp+1B0h] [rbp+A8h]
  __int128 v806; // [rsp+1C0h] [rbp+B8h] BYREF
  __int128 v807; // [rsp+1D0h] [rbp+C8h]
  ULONGLONG v808; // [rsp+1F8h] [rbp+F0h] BYREF
  ULONGLONG v809; // [rsp+200h] [rbp+F8h] BYREF
  LPVOID v810; // [rsp+208h] [rbp+100h]
  UINT v811; // [rsp+210h] [rbp+108h]

  v2 = a2;
  v803 = a2;
  v791 = IsLaptop();
  v3 = v791;
  v4 = 0;
  if ( !v791 )
  {
    goto LABEL_932;
  }
  v811 = 0;
  v779 = 0;
  v5 = 0;
  v799 = 0LL;
  v783 = 0;
  v792 = 0;
  v789 = 0LL;
  v795 = 0;
  v6 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((HLOCAL *)&v789, v6);
  v802 = (void *)v789;
  if ( !v789 )
  {
    v7 = -2147024882;
    goto LABEL_917;
  }
  v764[0] = 0;
  v8 = 0LL;
  *(_OWORD *)v769 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  ProcessHeap = GetProcessHeap();
  v10 = (char *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v778 = -1;
  v11 = v10;
  v773 = v10;
  v12 = 0LL;
  v781 = 56;
  v7 = -1073741801;
  if ( !v10 )
  {
    v11 = 0LL;
LABEL_51:
    v755 = v7;
    goto LABEL_52;
  }
  *(_OWORD *)v10 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  *((_OWORD *)v10 + 1) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  *((_OWORD *)v10 + 2) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  *((_OWORD *)v10 + 3) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  *((_OWORD *)v10 + 4) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  *((_OWORD *)v10 + 5) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  *((_OWORD *)v10 + 6) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  *((_OWORD *)v10 + 7) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  *((_OWORD *)v10 + 8) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  *((_OWORD *)v10 + 9) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v13 = GetProcessHeap();
  v14 = HeapAlloc(v13, 8u, 8uLL);
  v12 = 0LL;
  v775 = (ULONGLONG)v14;
  v8 = v14;
  if ( !v14 )
  {
    v755 = -1073741801;
    v8 = 0LL;
    v775 = 0LL;
    uAddend = 0;
    goto LABEL_52;
  }
  *v14 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  uAddend = 8;
  v777 = __rdtsc();
  uAugend[0] = 0;
  puResult[0] = 0;
  v15 = RtlUIntAdd(4u, 4u, puResult);
  v755 = v15;
  v7 = v15;
  if ( v15 < 0 )
  {
    goto LABEL_52;
  }
  v16 = RtlUIntAdd(0, puResult[0], uAugend);
  v7 = v16 | 0x10000000;
  v755 = v16 | 0x10000000;
  if ( v16 < 0 )
  {
    goto LABEL_52;
  }
  puResult[0] = (unsigned int)v12;
  v755 = RtlUIntAdd(v17, 0xA0u, puResult);
  v7 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_52;
  }
  v18 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v7 = v18 | 0x10000000;
  v755 = v18 | 0x10000000;
  if ( v18 < 0 )
  {
    goto LABEL_52;
  }
  puResult[0] = (unsigned int)v12;
  v755 = RtlUIntAdd(v20, v19, puResult);
  v7 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_52;
  }
  v21 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v7 = v21 | 0x10000000;
  v755 = v21 | 0x10000000;
  if ( v21 < 0 )
  {
    goto LABEL_52;
  }
  puResult[0] = (unsigned int)v12;
  v755 = RtlUIntAdd(v22, 8u, puResult);
  v7 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_52;
  }
  v23 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v7 = v25 | v23;
  v755 = v25 | v23;
  if ( (v25 | v23) < 0 )
  {
    goto LABEL_52;
  }
  pcchLength = (size_t)v12;
  v26 = StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v24, &pcchLength);
  v12 = 0LL;
  if ( v26 < 0 )
  {
LABEL_18:
    v7 = -1073741762;
    goto LABEL_51;
  }
  puResult[0] = 0;
  v755 = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
  v7 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_52;
  }
  v27 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v7 = v27 | 0x10000000;
  v755 = v27 | 0x10000000;
  if ( v27 < 0 )
  {
    goto LABEL_52;
  }
  puResult[0] = (unsigned int)v12;
  v755 = RtlUIntAdd(4u, 4u, puResult);
  v7 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_52;
  }
  v28 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v7 = v30 | v28;
  v755 = v30 | v28;
  if ( (v30 | v28) < 0 )
  {
    goto LABEL_52;
  }
  puResult[0] = (unsigned int)v12;
  v755 = RtlUIntAdd(v29, v29, puResult);
  v7 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_52;
  }
  v31 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
  v7 = v32 | v31;
  v755 = v32 | v31;
  if ( (v32 | v31) < 0 )
  {
    goto LABEL_52;
  }
  v769[1] = uAugend[0];
  v33 = uAugend[0];
  v34 = GetProcessHeap();
  v35 = HeapAlloc(v34, 8u, v33);
  v12 = 0LL;
  if ( !v35 )
  {
    v7 = -1073741801;
    goto LABEL_51;
  }
  *(_QWORD *)&v769[2] = v35;
  v769[0] = 0;
  LODWORD(pullResult) = 0;
  Size_4 = 0LL;
  pcchLength = (size_t)v35;
  v37 = RtlULongLongAdd((ULONGLONG)v35, 4uLL, &pullResult);
  v12 = 0LL;
  v755 = v37;
  v7 = v37;
  if ( v37 < 0 )
  {
    goto LABEL_52;
  }
  if ( (unsigned __int64)(v38 + 2) > *(_QWORD *)&v769[2] + (unsigned __int64)v769[1] )
  {
LABEL_30:
    v7 = -1073741789;
    goto LABEL_51;
  }
  v39 = (_DWORD *)pullResult;
  *v38 = 4;
  *v39 = 0;
  v36 = ++v769[0];
  LODWORD(pullResult) = 0;
  Size_4 = 0LL;
  if ( !v11 )
  {
    goto LABEL_50;
  }
  if ( *(_QWORD *)&v769[2] )
  {
    v42 = *(UINT **)&v769[2];
    pcchLength = *(_QWORD *)&v769[2];
    while ( (unsigned int)v12 < v36 )
    {
      v43 = *v42;
      puResult[0] = 0;
      v755 = RtlUIntAdd(4u, v43, puResult);
      v7 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_539;
      }
      v755 = RtlULongLongAdd(v44, puResult[0], &pcchLength);
      v7 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_539;
      }
      v42 = (UINT *)pcchLength;
      LODWORD(v12) = v45 + 1;
    }
    v46 = RtlULongLongAdd((ULONGLONG)v42, 4uLL, &pullResult);
    v12 = 0LL;
    v755 = v46;
    v7 = v46;
    if ( v46 >= 0 )
    {
      if ( (unsigned __int64)(v47 + 41) > *(_QWORD *)&v769[2] + (unsigned __int64)v769[1] )
      {
        goto LABEL_30;
      }
      *v47 = 160;
      memcpy_0((void *)pullResult, v11, 0xA0uLL);
      v41 = v769[0];
      goto LABEL_37;
    }
  }
  else
  {
    puResult[0] = 0;
    v755 = RtlUIntAdd(4u, 0xA0u, puResult);
    v7 = v755;
    if ( v755 < 0 )
    {
      goto LABEL_52;
    }
    v40 = RtlUIntAdd(v769[1], puResult[0], &v769[1]);
    v41 = v769[0];
    v7 = v40;
    v755 = v40;
    if ( v40 >= 0 )
    {
LABEL_37:
      v769[0] = ++v41;
      goto LABEL_47;
    }
  }
  if ( v7 < 0 )
  {
    goto LABEL_52;
  }
LABEL_47:
  v48 = uAddend;
  LODWORD(pullResult) = 0;
  Size_4 = 0LL;
  if ( v8 )
  {
    if ( !uAddend )
    {
      goto LABEL_49;
    }
  }
  else if ( uAddend )
  {
LABEL_49:
    v12 = 0LL;
    goto LABEL_50;
  }
  if ( *(_QWORD *)&v769[2] )
  {
    v72 = *(UINT **)&v769[2];
    v73 = 0;
    pcchLength = *(_QWORD *)&v769[2];
    while ( v73 < v41 )
    {
      v74 = *v72;
      uAddend = 0;
      v755 = RtlUIntAdd(4u, v74, &uAddend);
      v7 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_539;
      }
      v755 = RtlULongLongAdd(v75, uAddend, &pcchLength);
      v7 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_539;
      }
      v72 = (UINT *)pcchLength;
      ++v73;
    }
    v755 = RtlULongLongAdd((ULONGLONG)v72, 4uLL, &pullResult);
    v7 = v755;
    if ( v755 >= 0 )
    {
      v78 = v77;
      if ( (unsigned __int64)v76 + v77 + 4 > *(_QWORD *)&v769[2] + (unsigned __int64)v769[1] )
      {
        goto LABEL_86;
      }
      *v76 = v77;
      v12 = 0LL;
      if ( v8 )
      {
        memcpy_0((void *)pullResult, v8, v78);
        v12 = 0LL;
      }
      v71 = v769[0];
      goto LABEL_78;
    }
    v12 = 0LL;
  }
  else
  {
    uAddend = 0;
    v69 = RtlUIntAdd(4u, v48, &uAddend);
    v12 = 0LL;
    v755 = v69;
    v7 = v69;
    if ( v69 < 0 )
    {
      goto LABEL_52;
    }
    v70 = RtlUIntAdd(v769[1], uAddend, &v769[1]);
    v71 = v769[0];
    v7 = v70;
    v755 = v70;
    if ( v70 >= 0 )
    {
LABEL_78:
      v769[0] = ++v71;
      goto LABEL_93;
    }
  }
  if ( v7 < 0 )
  {
    goto LABEL_52;
  }
LABEL_93:
  LODWORD(pullResult) = 0;
  Size_4 = 0LL;
  if ( *(char **)&v769[2] == v12 )
  {
    uAddend = (unsigned int)v12;
    v755 = RtlUIntAdd(4u, 8u, &uAddend);
    v7 = v755;
    if ( v755 < 0 )
    {
      goto LABEL_52;
    }
    v79 = RtlUIntAdd(v769[1], uAddend, &v769[1]);
    v81 = v769[0];
    v7 = v79;
    v755 = v79;
    if ( v79 >= 0 )
    {
      goto LABEL_96;
    }
  }
  else
  {
    v82 = *(UINT **)&v769[2];
    pcchLength = *(_QWORD *)&v769[2];
    while ( (unsigned int)v12 < v71 )
    {
      v83 = *v82;
      uAddend = 0;
      v755 = RtlUIntAdd(4u, v83, &uAddend);
      v7 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_539;
      }
      v755 = RtlULongLongAdd(v84, uAddend, &pcchLength);
      v7 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_539;
      }
      v82 = (UINT *)pcchLength;
      LODWORD(v12) = v85 + 1;
    }
    v86 = RtlULongLongAdd((ULONGLONG)v82, 4uLL, &pullResult);
    v12 = 0LL;
    v755 = v86;
    v7 = v86;
    if ( v86 >= 0 )
    {
      if ( (unsigned __int64)(v87 + 3) > *(_QWORD *)&v769[2] + (unsigned __int64)v769[1] )
      {
        goto LABEL_30;
      }
      v88 = (_QWORD *)pullResult;
      v89 = v777;
      *v87 = 8;
      *v88 = v89;
      v81 = v769[0];
LABEL_96:
      v769[0] = v81 + 1;
      goto LABEL_106;
    }
  }
  if ( v7 < 0 )
  {
    goto LABEL_52;
  }
LABEL_106:
  ullAugend = (size_t)v12;
  v90 = StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v80, &ullAugend);
  v12 = 0LL;
  if ( v90 < 0 )
  {
    goto LABEL_18;
  }
  v755 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
  v7 = v755;
  if ( v755 >= 0 )
  {
    LODWORD(pullResult) = 0;
    Size_4 = 0LL;
    if ( 2 * (_DWORD)ullAugend )
    {
      if ( !*(_QWORD *)&v769[2] )
      {
        uAddend = 0;
        v92 = RtlUIntAdd(4u, 2 * ullAugend, &uAddend);
        v12 = 0LL;
        v755 = v92;
        v7 = v92;
        if ( v92 >= 0 )
        {
          v93 = RtlUIntAdd(v769[1], uAddend, &v769[1]);
          v91 = v769[0];
          v7 = v93;
          v755 = v93;
          if ( v93 >= 0 )
          {
            v91 = v769[0] + 1;
            v755 = (int)v12;
            ++v769[0];
            v7 = (int)v12;
          }
        }
        goto LABEL_124;
      }
      v94 = *(UINT **)&v769[2];
      v95 = 0;
      pcchLength = *(_QWORD *)&v769[2];
      while ( v95 < v91 )
      {
        v96 = *v94;
        uAddend = 0;
        v755 = RtlUIntAdd(4u, v96, &uAddend);
        v7 = v755;
        if ( v755 < 0 )
        {
          goto LABEL_123;
        }
        v7 = RtlULongLongAdd(v97, uAddend, &pcchLength);
        v755 = v7;
        if ( v7 < 0 )
        {
          goto LABEL_123;
        }
        v94 = (UINT *)pcchLength;
        ++v95;
      }
      v755 = RtlULongLongAdd((ULONGLONG)v94, 4uLL, &pullResult);
      v7 = v755;
      if ( v755 >= 0 )
      {
        if ( (unsigned __int64)v98 + v99 + 4 <= *(_QWORD *)&v769[2] + (unsigned __int64)v769[1] )
        {
          v100 = (void *)pullResult;
          *v98 = v99;
          memcpy_0(v100, L"MobilePCPresentationSettings-EnablePresentationSettings", (unsigned int)v99);
          v91 = ++v769[0];
        }
        else
        {
          v7 = -1073741789;
          v755 = -1073741789;
        }
      }
    }
    else
    {
      v7 = -1073741811;
      v755 = -1073741811;
    }
LABEL_123:
    v12 = 0LL;
  }
LABEL_124:
  if ( v7 < 0 )
  {
    goto LABEL_52;
  }
  LODWORD(pullResult) = 0;
  Size_4 = 0LL;
  if ( *(char **)&v769[2] == v12 )
  {
    uAddend = (unsigned int)v12;
    v755 = RtlUIntAdd(4u, 4u, &uAddend);
    v7 = v755;
    if ( v755 < 0 )
    {
      goto LABEL_52;
    }
    v101 = RtlUIntAdd(v769[1], uAddend, &v769[1]);
    v102 = v769[0];
    v7 = v101;
    v755 = v101;
    if ( v101 >= 0 )
    {
LABEL_128:
      v769[0] = ++v102;
      goto LABEL_138;
    }
  }
  else
  {
    v103 = *(UINT **)&v769[2];
    pcchLength = *(_QWORD *)&v769[2];
    while ( (unsigned int)v12 < v91 )
    {
      v104 = *v103;
      uAddend = 0;
      v755 = RtlUIntAdd(4u, v104, &uAddend);
      v7 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_539;
      }
      v755 = RtlULongLongAdd(v105, uAddend, &pcchLength);
      v7 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_539;
      }
      v103 = (UINT *)pcchLength;
      LODWORD(v12) = v106 + 1;
    }
    v107 = RtlULongLongAdd((ULONGLONG)v103, 4uLL, &pullResult);
    v12 = 0LL;
    v755 = v107;
    v7 = v107;
    if ( v107 >= 0 )
    {
      if ( (unsigned __int64)(v108 + 2) > *(_QWORD *)&v769[2] + (unsigned __int64)v769[1] )
      {
        goto LABEL_149;
      }
      v109 = (_DWORD *)pullResult;
      *v108 = 4;
      *v109 = 0;
      v102 = v769[0];
      goto LABEL_128;
    }
  }
  if ( v7 < 0 )
  {
    goto LABEL_52;
  }
LABEL_138:
  LODWORD(pullResult) = 0;
  Size_4 = 0LL;
  if ( *(char **)&v769[2] != v12 )
  {
    v111 = *(UINT **)&v769[2];
    pcchLength = *(_QWORD *)&v769[2];
    while ( (unsigned int)v12 < v102 )
    {
      v112 = *v111;
      uAddend = 0;
      v755 = RtlUIntAdd(4u, v112, &uAddend);
      v7 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_539;
      }
      v755 = RtlULongLongAdd(v113, uAddend, &pcchLength);
      v7 = v755;
      if ( v755 < 0 )
      {
        goto LABEL_539;
      }
      v111 = (UINT *)pcchLength;
      LODWORD(v12) = v114 + 1;
    }
    v115 = RtlULongLongAdd((ULONGLONG)v111, 4uLL, &pullResult);
    v12 = 0LL;
    v755 = v115;
    v7 = v115;
    if ( v115 < 0 )
    {
      goto LABEL_151;
    }
    if ( (unsigned __int64)(v116 + 2) <= *(_QWORD *)&v769[2] + (unsigned __int64)v769[1] )
    {
      v117 = (_DWORD *)pullResult;
      *v116 = v110;
      *v117 = v110;
LABEL_141:
      ++v769[0];
      goto LABEL_152;
    }
LABEL_149:
    v7 = -1073741789;
    v755 = -1073741789;
    goto LABEL_52;
  }
  uAddend = (unsigned int)v12;
  v755 = RtlUIntAdd(4u, 4u, &uAddend);
  v7 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_52;
  }
  v755 = RtlUIntAdd(v769[1], uAddend, &v769[1]);
  v7 = v755;
  if ( v755 >= 0 )
  {
    goto LABEL_141;
  }
LABEL_151:
  if ( v7 < 0 )
  {
    goto LABEL_52;
  }
LABEL_152:
  uAddend = (unsigned int)v12;
  v755 = RtlUIntAdd(v110, v110, &uAddend);
  v7 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_52;
  }
  uAugend[0] = uAddend;
  uAddend = (unsigned int)v12;
  v755 = RtlUIntAdd(v118, 8u, &uAddend);
  v7 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_52;
  }
  v755 = RtlUIntAdd(v119, uAddend, uAugend);
  v7 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_164;
  }
  uAddend = (unsigned int)v12;
  v755 = RtlUIntAdd(v120, v120, &uAddend);
  v7 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_52;
  }
  v755 = RtlUIntAdd(uAugend[0], uAddend, uAugend);
  v7 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_164;
  }
  uAddend = (unsigned int)v12;
  v755 = RtlUIntAdd(v121, v121, &uAddend);
  v7 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_52;
  }
  v755 = RtlUIntAdd(uAugend[0], uAddend, uAugend);
  v7 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_164;
  }
  uAddend = (unsigned int)v12;
  v755 = RtlUIntAdd(v122, v122, &uAddend);
  v7 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_52;
  }
  v755 = RtlUIntAdd(uAugend[0], uAddend, uAugend);
  v7 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_164;
  }
  uAddend = (unsigned int)v12;
  v755 = RtlUIntAdd(v123, v123, &uAddend);
  v7 = v755;
  if ( v755 < 0 )
  {
    goto LABEL_52;
  }
  v755 = RtlUIntAdd(uAugend[0], uAddend, uAugend);
  v7 = v755;
  if ( v755 < 0 )
  {
LABEL_164:
    if ( v7 < 0 )
    {
      goto LABEL_52;
    }
  }
  else
  {
    v764[0] = uAugend[0];
  }
  v124 = v12;
  v761 = v12;
  v776[0] = (unsigned int)v12;
  v125 = (const void **)v12;
  v808 = (ULONGLONG)v12;
  v763 = v12;
  puResult[0] = (unsigned int)v12;
  v782 = (ULONGLONG)v12;
  uAddend = (unsigned int)v12;
  v765 = v12;
  v768 = (ULONGLONG)v12;
  dwBytes = __rdtsc();
  v784 = 8;
  v127 = RtlUIntAdd(8u, v769[1], &v784);
  if ( v127 >= 0 )
  {
    v128 = (v784 + 7) & 0xFFFFFFF8;
    if ( v128 < v784 )
    {
      v7 = -805306219;
      goto LABEL_51;
    }
    v784 = (v784 + 7) & 0xFFFFFFF8;
    v129 = v128;
    v130 = GetProcessHeap();
    v131 = (char *)HeapAlloc(v130, 8u, v129);
    v12 = 0LL;
    v124 = v131;
    if ( v131 )
    {
      *(_DWORD *)v131 = v769[0];
      ullAugend = (size_t)v131;
      v132 = RtlULongLongAdd((ULONGLONG)v131, 4uLL, &ullAugend);
      pcchLength = v134;
      v127 = v132;
      if ( v132 >= 0 )
      {
        v135 = ullAugend;
        *(_DWORD *)ullAugend = v769[1];
        v136 = RtlULongLongAdd(v135, v133, &ullAugend);
        pcchLength = (size_t)v124;
        v127 = v136;
        if ( v136 >= 0 )
        {
          *(_QWORD *)&v124[v784 - 8] = dwBytes;
          memcpy_0((void *)ullAugend, *(const void **)&v769[2], v769[1]);
          v126 = v784;
          v12 = 0LL;
          v776[0] = v784;
          v761 = v124;
LABEL_175:
          v775 = (ULONGLONG)v8;
          v773 = v11;
          goto LABEL_176;
        }
      }
      v137 = GetProcessHeap();
      HeapFree(v137, 0, (LPVOID)pcchLength);
      v12 = 0LL;
    }
    else
    {
      v127 = STATUS_NO_MEMORY;
    }
    v126 = (unsigned int)v125;
    v124 = (char *)v125;
    goto LABEL_175;
  }
LABEL_176:
  v7 = v127 | 0x10000000;
  v755 = v7;
  if ( v7 < 0 )
  {
    goto LABEL_285;
  }
  v809 = (ULONGLONG)v12;
  if ( !v124 )
  {
    v7 = -805306355;
    goto LABEL_51;
  }
  v138 = v126;
  if ( v126 )
  {
    dwBytes = v126 + 8LL;
    v139 = DirectUI::HAlloc((DirectUI *)dwBytes);
    v140 = 0;
    pcchLength = (size_t)v139;
    v141 = (size_t)v139;
    if ( v139 )
    {
      LOBYTE(v762) = 0;
      v142 = 0LL;
      if ( v138 )
      {
        v143 = 0;
        do
        {
          v143 ^= v124[v142++];
        }
        while ( v142 < v138 );
        LOBYTE(v762) = v143;
      }
      v144 = v141;
      v810 = (LPVOID)0xC81ECB17B1B54A58LL;
      v145 = -1;
      ullAugend = v141;
      v146 = (unsigned __int8 *)v124;
      uAugend[0] = 0;
      v147 = 0;
      v756 = 0;
      v148 = v776[0] & 7;
      if ( (v776[0] & 7) != 0 )
      {
        uAugend[0] = 0;
        v149 = 0;
        v150 = 56;
        v151 = v764[0];
        do
        {
          v152 = *v146++;
          if ( v149 >= 4 )
          {
            v153 = (v152 << v150) | uAugend[0];
            uAugend[0] = v153;
          }
          else
          {
            v153 = uAugend[0];
            v140 |= v152 << (v150 - 32);
          }
          ++v149;
          v150 -= 8;
        }
        while ( (int)v149 < v148 );
        v154 = (_BYTE *)ullAugend;
        v147 = v140 ^ 0xB17A307A;
        v155 = v153 ^ 0x42F6B18D;
        v156 = v140 ^ 0xB17A307A;
        v157 = v153 ^ 0x42F6B18D;
        v158 = 0;
        do
        {
          v764[0] = v151;
          ullAugend = (size_t)(v154 + 1);
          uAugend[0] = v153;
          if ( v158 >= 4 )
          {
            v157 = (v157 << 8) | HIBYTE(v157);
            v159 = v157;
          }
          else
          {
            v156 = (v156 << 8) | HIBYTE(v156);
            v159 = v156;
          }
          *v154 = v159;
          ++v158;
          v154 = (_BYTE *)ullAugend;
          v151 = v764[0];
          v153 = uAugend[0];
        }
        while ( v158 < v148 );
        v125 = (const void **)v808;
        v144 = ullAugend;
        v756 = v140;
        v761 = v124;
        v773 = v11;
        v775 = (ULONGLONG)v8;
        if ( (unsigned int)v148 <= 4 )
        {
          v145 = 0;
          if ( (unsigned int)v148 < 4 )
          {
            v147 = v147 >> (8 * (4 - v148)) << (8 * (4 - v148));
          }
        }
        else
        {
          v145 = v155 >> (8 * (8 - v148)) << (8 * (8 - v148));
        }
      }
      Size_4 = (unsigned __int8 *)((unsigned __int64)v776[0] >> 3);
      if ( Size_4 )
      {
        v160 = HIDWORD(v810);
        v161 = v756;
        v162 = uAugend[0];
        v163 = (char *)Size_4;
        LODWORD(ullAddend) = HIWORD(v810);
        v164 = v146 + 2;
        v165 = WORD2(v810);
        ullAugend = v144 + 7;
        do
        {
          v166 = v164[1] | ((*v164 | ((*(v164 - 1) | (*(v164 - 2) << 8)) << 8)) << 8);
          v167 = v164[5] | ((v164[4] | ((v164[3] | (v164[2] << 8)) << 8)) << 8);
          Size_4 = v164 + 8;
          v168 = v167 ^ v145;
          v169 = v166 ^ v160 ^ (v168 - 19032) ^ v147;
          v170 = (__ROR4__(v169, 7) + WORD1(v810) * __ROR4__(v160 ^ v169, 15)) ^ v168;
          v171 = (v165 * __ROR4__(v170 - 1313519016, 9) - __ROR4__(v170, 10)) ^ v169;
          v172 = (__ROR4__(v171, 27) + HIWORD(v810) * __ROR4__(v165 ^ v171, 28)) ^ v170;
          v173 = (v160 - (v172 ^ 0xB1B54A58)) ^ v171;
          v174 = (WORD1(v810) * (v173 - 19032) - (v173 >> 6)) ^ v172;
          v175 = (19032 * (v165 ^ __ROR4__(v174, 15))) ^ v173;
          v176 = (v165 * (HIWORD(v810) + __ROR4__(~v175, 3))) ^ v174;
          v177 = (v176 - v160 - 19032) ^ v175;
          v178 = (WORD1(v810) * (ullAddend ^ v177)) ^ __ROR4__(v177, 10) ^ v176;
          v179 = __ROR4__(v178, 3) ^ (v165 * __ROR4__(v178 ^ 0x4A58, 26)) ^ v177;
          v180 = (19032 * (__ROR4__(v179, 15) - HIWORD(v810))) ^ v178;
          v181 = (v180 >> 15) ^ (19032 * ((8 * (v180 - v165)) | ((v180 - v165) >> 29))) ^ (v180 >> 1) ^ (19032 * (HIWORD(v810) ^ v180)) ^ v179;
          v182 = (WORD1(v810) * (v181 - v165) - (v181 >> 13)) ^ v180;
          v183 = __ROR4__(v182, 11) ^ (v165 * __ROR4__(-1313519016 - v182, 9)) ^ v181;
          v184 = (v183 - HIWORD(v810) + 1313519016) ^ v182;
          v185 = (19032 * (WORD1(v810) ^ v184) - __ROR4__(v184, 7)) ^ v183;
          v186 = (WORD1(v810) * __ROR4__(HIWORD(v810) ^ v185, 28) - __ROR4__(v185, 16)) ^ v184;
          v187 = (__ROR4__(v186, 4) + v165 * __ROR4__(-1313519016 - v186, 10)) ^ v185;
          v188 = __ROR4__(v187, 9) ^ (HIWORD(v810) * __ROR4__(v187 + 1313519016, 4)) ^ v186;
          v189 = (19032 * __ROR4__(v188 ^ v160, 24) - __ROR4__(v188, 30)) ^ v187;
          v190 = (WORD1(v810) * __ROR4__(v160 - v189, 11) - __ROR4__(v189, 12)) ^ v188;
          v191 = (v190 >> 8) ^ (v165 * (v190 ^ WORD1(v810))) ^ v189;
          v192 = v191 ^ v190;
          v147 = v161 ^ v191;
          v193 = (_BYTE *)ullAugend;
          ullAugend += 8LL;
          v145 = v162 ^ v160 ^ v192 ^ 0xB1B54A58;
          *(v193 - 4) = v147;
          *v193 = v145;
          *(v193 - 5) = BYTE1(v147);
          v162 = v167;
          *(v193 - 1) = BYTE1(v145);
          v164 = Size_4;
          *(v193 - 6) = (unsigned __int16)(v147 >> 8) >> 8;
          *(v193 - 2) = (unsigned __int16)(v145 >> 8) >> 8;
          *(v193 - 7) = __ROR4__((((v147 >> 8) | (v147 << 24)) >> 8) | (((v147 >> 8) | (v147 << 24)) << 24), 8);
          v160 = HIDWORD(v810);
          *(v193 - 3) = __ROR4__((((v145 >> 8) | (v145 << 24)) >> 8) | (((v145 >> 8) | (v145 << 24)) << 24), 8);
          v161 = v166;
          --v163;
        }
        while ( v163 );
        v8 = (void *)v775;
        v11 = v773;
        v125 = (const void **)v808;
        v124 = (char *)v761;
      }
      *(_QWORD *)(pcchLength + v776[0]) = (unsigned __int8)v762;
      v194 = GetProcessHeap();
      v195 = HeapAlloc(v194, 8u, 0x30uLL);
      v808 = (ULONGLONG)v195;
      v196 = 0LL;
      if ( v195 )
      {
        v196 = (size_t)v195;
      }
      ullAugend = v196;
      Size_4 = 0LL;
      v197 = v195 == 0LL ? 0xC0000017 : 0;
      if ( v195 )
      {
        v198 = ullAugend;
        *(_DWORD *)ullAugend = dwBytes;
        v199 = GetProcessHeap();
        v200 = HeapAlloc(v199, 8u, (unsigned int)dwBytes);
        if ( v200
          && (*(_QWORD *)(v198 + 8) = v200,
              memcpy_0(v200, (const void *)pcchLength, (unsigned int)dwBytes),
              v776[0] = v764[0],
              *(_DWORD *)(v198 + 16) = 160,
              v201 = GetProcessHeap(),
              (v202 = HeapAlloc(v201, 8u, 0xA0uLL)) != 0LL) )
        {
          *(_QWORD *)(v198 + 24) = v202;
          v218 = *(_OWORD **)(v198 + 24);
          v764[0] = v776[0];
          *v218 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
          v218[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
          v218[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
          v218[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
          v218[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
          v218[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
          v218[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
          v218[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
          v218[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
          v218[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
          *(_DWORD *)(v198 + 32) = 8;
          v219 = GetProcessHeap();
          v220 = HeapAlloc(v219, 8u, 8uLL);
          if ( v220 )
          {
            *(_QWORD *)(v198 + 40) = v220;
            v221 = ullAugend;
            v197 = 0;
            **(_QWORD **)(ullAugend + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v208 = v221;
            goto LABEL_220;
          }
          v197 = -1073741801;
          v764[0] = v776[0];
        }
        else
        {
          v197 = -1073741801;
        }
      }
      v203 = ullAugend;
      if ( ullAugend )
      {
        Size_4 = *(unsigned __int8 **)(ullAugend + 8);
        if ( Size_4 )
        {
          v204 = GetProcessHeap();
          HeapFree(v204, 0, Size_4);
          v203 = ullAugend;
          *(_QWORD *)(ullAugend + 8) = 0LL;
        }
        Size_4 = *(unsigned __int8 **)(v203 + 24);
        if ( Size_4 )
        {
          v205 = GetProcessHeap();
          HeapFree(v205, 0, Size_4);
          v203 = ullAugend;
          *(_QWORD *)(ullAugend + 24) = 0LL;
        }
        Size_4 = *(unsigned __int8 **)(v203 + 40);
        if ( Size_4 )
        {
          v206 = GetProcessHeap();
          HeapFree(v206, 0, Size_4);
          *(_QWORD *)(ullAugend + 40) = 0LL;
        }
        v207 = GetProcessHeap();
        HeapFree(v207, 0, (LPVOID)ullAugend);
      }
      if ( v197 < 0 )
      {
LABEL_221:
        v761 = v124;
        v773 = v11;
        v775 = (ULONGLONG)v8;
        v808 = (ULONGLONG)v125;
        v209 = GetProcessHeap();
        HeapFree(v209, 0, (LPVOID)pcchLength);
        v210 = v809;
        if ( v809 )
        {
          Size_4 = *(unsigned __int8 **)(v809 + 8);
          if ( Size_4 )
          {
            v211 = GetProcessHeap();
            HeapFree(v211, 0, Size_4);
            v210 = v809;
            *(_QWORD *)(v809 + 8) = 0LL;
          }
          Size_4 = *(unsigned __int8 **)(v210 + 24);
          if ( Size_4 )
          {
            v212 = GetProcessHeap();
            HeapFree(v212, 0, Size_4);
            v210 = v809;
            *(_QWORD *)(v809 + 24) = 0LL;
          }
          Size_4 = *(unsigned __int8 **)(v210 + 40);
          if ( Size_4 )
          {
            v213 = GetProcessHeap();
            HeapFree(v213, 0, Size_4);
            *(_QWORD *)(v809 + 40) = 0LL;
          }
          v214 = GetProcessHeap();
          HeapFree(v214, 0, (LPVOID)v809);
          v808 = (ULONGLONG)v125;
          v775 = (ULONGLONG)v8;
          v773 = v11;
          v761 = v124;
        }
        v7 = v197 | 0x10000000;
        pcchLength = (size_t)v124;
        v755 = v7;
        if ( v7 < 0 )
        {
          goto LABEL_339;
        }
        v215 = *(_DWORD *)v125;
        v797 = 0;
        uAugend[0] = 4;
        v217 = RtlUIntAdd(4u, v215, uAugend);
        if ( v217 >= 0 )
        {
          v217 = RtlUIntAdd(uAugend[0], v216, uAugend);
          if ( v217 >= 0 )
          {
            v217 = RtlUIntAdd(uAugend[0], *((_DWORD *)v125 + 4), uAugend);
            if ( v217 >= 0 )
            {
              v217 = RtlUIntAdd(uAugend[0], 4u, uAugend);
              if ( v217 >= 0 )
              {
                v217 = RtlUIntAdd(uAugend[0], *((_DWORD *)v125 + 8), uAugend);
                if ( v217 >= 0 )
                {
                  v797 = uAugend[0];
                  v222 = uAugend[0];
                  v223 = GetProcessHeap();
                  v224 = HeapAlloc(v223, 8u, v222);
                  v12 = 0LL;
                  v225 = v224;
                  if ( !v224 )
                  {
                    v7 = -805306345;
                    goto LABEL_331;
                  }
                  *v224 = *(_DWORD *)v125;
                  v809 = (ULONGLONG)v224;
                  v217 = RtlULongLongAdd((ULONGLONG)v224, 4uLL, &v809);
                  v227 = v226;
                  if ( v217 < 0 )
                  {
                    goto LABEL_248;
                  }
                  memcpy_0((void *)v809, v125[1], *(unsigned int *)v125);
                  v217 = RtlULongLongAdd(v809, *(unsigned int *)v125, &v809);
                  v227 = v225;
                  if ( v217 < 0 )
                  {
                    goto LABEL_248;
                  }
                  v228 = v809;
                  *(_DWORD *)v809 = *((_DWORD *)v125 + 4);
                  v217 = RtlULongLongAdd(v228, 4uLL, &v809);
                  v227 = v225;
                  if ( v217 < 0 )
                  {
                    goto LABEL_248;
                  }
                  memcpy_0((void *)v809, v125[3], *((unsigned int *)v125 + 4));
                  v217 = RtlULongLongAdd(v809, *((unsigned int *)v125 + 4), &v809);
                  v227 = v225;
                  if ( v217 < 0
                    || (v229 = v809,
                        *(_DWORD *)v809 = *((_DWORD *)v125 + 8),
                        v217 = RtlULongLongAdd(v229, 4uLL, &v809),
                        v227 = v225,
                        v217 < 0)
                    || (memcpy_0((void *)v809, v125[5], *((unsigned int *)v125 + 8)),
                        v217 = RtlULongLongAdd(v809, *((unsigned int *)v125 + 8), &v809),
                        v227 = v225,
                        v217 < 0) )
                  {
LABEL_248:
                    if ( v227 )
                    {
                      v230 = GetProcessHeap();
                      HeapFree(v230, 0, v225);
                    }
                    v124 = (char *)v761;
                  }
                  else
                  {
                    v763 = v225;
                    v124 = (char *)v761;
                    puResult[0] = v797;
                  }
                }
              }
            }
          }
        }
        v7 = v217 | 0x10000000;
        v755 = v7;
        if ( v7 < 0 )
        {
LABEL_339:
          v12 = 0LL;
          goto LABEL_285;
        }
        v788 = 8;
        v231 = RtlUIntAdd(8u, v764[0], &v788);
        v7 = v231 | 0x10000000;
        v755 = v231 | 0x10000000;
        if ( v231 < 0 )
        {
          v12 = 0LL;
          goto LABEL_285;
        }
        v234 = (v788 + 7) & 0xFFFFFFF8;
        if ( v234 < v788 )
        {
          v7 = -1073741675;
LABEL_338:
          v755 = v7;
          goto LABEL_339;
        }
        v796 = (v788 + 7) & 0xFFFFFFF8;
        v763 = v232;
        v124 = v233;
        v235 = RtlUIntAdd(v234, 8u, &v796);
        v12 = 0LL;
        v755 = v235;
        v7 = v235;
        if ( v235 < 0 )
        {
          goto LABEL_285;
        }
        v763 = v236;
        if ( !*(_QWORD *)&v769[2] )
        {
          goto LABEL_259;
        }
        v763 = v236;
        if ( v769[0] <= 1 )
        {
          goto LABEL_259;
        }
        v237 = *(_DWORD **)&v769[2];
        ullAugend = *(_QWORD *)&v769[2];
        v808 = (ULONGLONG)v125;
        v775 = (ULONGLONG)v8;
        v773 = v11;
        v761 = v124;
        while ( !(_DWORD)v12 )
        {
          LODWORD(ullAddend) = *v237;
          v755 = RtlULongLongAdd((ULONGLONG)v237, 4uLL, &ullAugend);
          v7 = v755;
          if ( v755 < 0 )
          {
            goto LABEL_339;
          }
          v755 = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
          v7 = v755;
          if ( v755 < 0 )
          {
            goto LABEL_339;
          }
          v237 = (_DWORD *)ullAugend;
          LODWORD(v12) = v238 + 1;
        }
        v776[0] = *v237;
        v239 = RtlULongLongAdd((ULONGLONG)v237, 4uLL, &ullAugend);
        v12 = 0LL;
        v755 = v239;
        v7 = v239;
        if ( v239 < 0 )
        {
LABEL_285:
          if ( !v124 )
          {
            goto LABEL_287;
          }
          goto LABEL_286;
        }
        v763 = v240;
        if ( !*(_QWORD *)&v769[2] || (v763 = v240, v769[0] <= 2) )
        {
LABEL_259:
          v7 = -1073741811;
LABEL_284:
          v755 = v7;
          goto LABEL_285;
        }
        v241 = *(_DWORD **)&v769[2];
        ullAugend = *(_QWORD *)&v769[2];
        while ( (unsigned int)v12 < 2 )
        {
          LODWORD(ullAddend) = *v241;
          v755 = RtlULongLongAdd((ULONGLONG)v241, 4uLL, &ullAugend);
          v7 = v755;
          if ( v755 < 0 )
          {
            goto LABEL_339;
          }
          v755 = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
          v7 = v755;
          if ( v755 < 0 )
          {
            goto LABEL_339;
          }
          v241 = (_DWORD *)ullAugend;
          LODWORD(v12) = v242 + 1;
        }
        v755 = RtlULongLongAdd((ULONGLONG)v241, 4uLL, &ullAugend);
        v7 = v755;
        if ( v755 < 0 )
        {
          goto LABEL_339;
        }
        v763 = v243;
        uAugend[0] = 4;
        v755 = RtlUIntAdd(4u, v796, uAugend);
        v7 = v755;
        if ( v755 < 0
          || (v755 = RtlUIntAdd(uAugend[0], v244, uAugend), v7 = v755, v755 < 0)
          || (v755 = RtlUIntAdd(uAugend[0], v776[0], uAugend), v7 = v755, v755 < 0)
          || (v755 = RtlUIntAdd(uAugend[0], 4u, uAugend), v7 = v755, v755 < 0) )
        {
          v12 = 0LL;
        }
        else
        {
          v248 = RtlUIntAdd(uAugend[0], v247, uAugend);
          v12 = 0LL;
          v755 = v248;
          v7 = v248;
          if ( v248 >= 0 )
          {
            v246 = uAugend[0];
LABEL_282:
            v763 = v245;
            if ( v246 > 0x400000 )
            {
              v7 = -2147418113;
              goto LABEL_284;
            }
            uAddend = v246;
            v271 = v246;
            v272 = GetProcessHeap();
            v273 = HeapAlloc(v272, 8u, v271);
            v274 = v782;
            if ( v273 )
            {
              v274 = (ULONGLONG)v273;
            }
            v782 = v274;
            v7 = v273 != 0LL ? 0x10000000 : -805306345;
            v755 = v7;
            if ( !v273 )
            {
              v12 = 0LL;
              goto LABEL_332;
            }
            phModule = 0LL;
            v806 = 0LL;
            v807 = 0LL;
            if ( !v763 || !v274 )
            {
              v7 = -2147024809;
LABEL_337:
              v124 = (char *)v761;
              goto LABEL_338;
            }
            LODWORD(v807) = puResult[0];
            *(_QWORD *)((char *)&v807 + 4) = uAddend;
            *(_QWORD *)&v806 = v763;
            *((_QWORD *)&v806 + 1) = v274;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v277 = ProcAddress(134LL, &v806);
              v7 = v277 | 0x10000000;
              v755 = v277 | 0x10000000;
              if ( v277 >= 0 )
              {
                v278 = DWORD1(v807);
LABEL_335:
                ullAugend = 0LL;
                v764[0] = 0;
                v809 = v782;
                if ( v278 < 4 )
                {
LABEL_336:
                  v7 = -805306306;
                  goto LABEL_337;
                }
                v279 = *(unsigned int *)v782;
                LODWORD(ullAddend) = *(_DWORD *)v782;
                v280 = RtlULongLongAdd(v782, 4uLL, &v809);
                v12 = 0LL;
                v281 = v280;
                if ( v280 >= 0 )
                {
                  v281 = RtlUIntAdd(0, 4u, v764);
                  if ( v281 >= 0 )
                  {
                    if ( v282 - v764[0] < (unsigned int)v279 )
                    {
LABEL_343:
                      v7 = -805306306;
                      goto LABEL_331;
                    }
                    *(_QWORD *)uAugend = v809;
                    pcchLength = v279;
                    v281 = RtlULongLongAdd(v809, v279, &v809);
                    if ( v281 >= 0 )
                    {
                      v281 = RtlUIntAdd(v764[0], v279, v764);
                      if ( v281 >= 0 )
                      {
                        if ( v283 - v764[0] < 4 )
                        {
                          goto LABEL_343;
                        }
                        uAddend = *(_DWORD *)v809;
                        v281 = RtlULongLongAdd(v809, 4uLL, &v809);
                        if ( v281 >= 0 )
                        {
                          v281 = RtlUIntAdd(v764[0], 4u, v764);
                          if ( v281 >= 0 )
                          {
                            if ( v284 - v764[0] < (unsigned int)v285 )
                            {
                              goto LABEL_343;
                            }
                            *(_QWORD *)v776 = v809;
                            dwBytes = v285;
                            v281 = RtlULongLongAdd(v809, (unsigned int)v285, &v809);
                            if ( v281 >= 0 )
                            {
                              v281 = RtlUIntAdd(v764[0], v286, v764);
                              if ( v281 >= 0 )
                              {
                                if ( v287 - v764[0] < 4 )
                                {
                                  goto LABEL_343;
                                }
                                puResult[0] = *(_DWORD *)v809;
                                v281 = RtlULongLongAdd(v809, 4uLL, &v809);
                                if ( v281 >= 0 )
                                {
                                  v281 = RtlUIntAdd(v764[0], 4u, v764);
                                  if ( v281 >= 0 )
                                  {
                                    if ( v288 - v764[0] < v289 )
                                    {
                                      goto LABEL_336;
                                    }
                                    v281 = RtlUIntAdd(v764[0], v289, v764);
                                    if ( v281 >= 0 )
                                    {
                                      if ( v290 != v764[0] || (unsigned int)(v291 + v292 + v279) + 12LL != v290 )
                                      {
                                        goto LABEL_336;
                                      }
                                      v293 = GetProcessHeap();
                                      v294 = HeapAlloc(v293, 8u, 0x30uLL);
                                      v295 = 0LL;
                                      if ( v294 )
                                      {
                                        v295 = v294;
                                      }
                                      v810 = v295;
                                      Size_4 = 0LL;
                                      v281 = v294 == 0LL ? 0xC0000017 : 0;
                                      if ( !v294 )
                                      {
                                        goto LABEL_365;
                                      }
                                      v296 = *(const void **)uAugend;
                                      if ( *(_QWORD *)uAugend )
                                      {
                                        *v295 = ullAddend;
                                        v297 = GetProcessHeap();
                                        v298 = HeapAlloc(v297, 8u, pcchLength);
                                        if ( !v298 )
                                        {
                                          v281 = STATUS_NO_MEMORY;
LABEL_365:
                                          v299 = v761;
LABEL_366:
                                          v300 = v810;
                                          if ( v810 )
                                          {
                                            Size_4 = (unsigned __int8 *)*((_QWORD *)v810 + 1);
                                            if ( Size_4 )
                                            {
                                              v301 = GetProcessHeap();
                                              HeapFree(v301, 0, Size_4);
                                              v300 = v810;
                                              *((_QWORD *)v810 + 1) = 0LL;
                                            }
                                            Size_4 = (unsigned __int8 *)v300[3];
                                            if ( Size_4 )
                                            {
                                              v302 = GetProcessHeap();
                                              HeapFree(v302, 0, Size_4);
                                              v300 = v810;
                                              *((_QWORD *)v810 + 3) = 0LL;
                                            }
                                            Size_4 = (unsigned __int8 *)v300[5];
                                            if ( Size_4 )
                                            {
                                              v303 = GetProcessHeap();
                                              HeapFree(v303, 0, Size_4);
                                              *((_QWORD *)v810 + 5) = 0LL;
                                            }
                                            v304 = GetProcessHeap();
                                            HeapFree(v304, 0, v810);
                                          }
                                          v305 = (unsigned int *)ullAugend;
                                          goto LABEL_375;
                                        }
                                        *((_QWORD *)v810 + 1) = v298;
                                        v281 = 0;
                                        memcpy_0(v298, v296, pcchLength);
                                        v299 = v761;
                                        v295 = v810;
                                        v808 = (ULONGLONG)v125;
                                        v775 = (ULONGLONG)v8;
                                        v773 = v11;
                                      }
                                      else
                                      {
                                        v299 = v761;
                                        *v295 = 0;
                                        *((_QWORD *)v295 + 1) = 0LL;
                                      }
                                      if ( *(_QWORD *)v776 )
                                      {
                                        v295[4] = uAddend;
                                        v307 = GetProcessHeap();
                                        v308 = HeapAlloc(v307, 8u, dwBytes);
                                        if ( !v308 )
                                        {
LABEL_385:
                                          v281 = STATUS_NO_MEMORY;
                                          goto LABEL_366;
                                        }
                                        *((_QWORD *)v810 + 3) = v308;
                                        v281 = 0;
                                        memcpy_0(v308, *(const void **)v776, dwBytes);
                                        v295 = v810;
                                        v808 = (ULONGLONG)v125;
                                        v775 = (ULONGLONG)v8;
                                        v773 = v11;
                                        v761 = v299;
                                      }
                                      else
                                      {
                                        v295[4] = 0;
                                        *((_QWORD *)v295 + 3) = 0LL;
                                      }
                                      if ( v809 )
                                      {
                                        v309 = (unsigned __int8 *)puResult[0];
                                        v295[8] = puResult[0];
                                        v310 = (unsigned int)v309;
                                        Size_4 = v309;
                                        v311 = GetProcessHeap();
                                        v312 = HeapAlloc(v311, 8u, v310);
                                        if ( !v312 )
                                        {
                                          goto LABEL_385;
                                        }
                                        *((_QWORD *)v810 + 5) = v312;
                                        v281 = 0;
                                        memcpy_0(v312, (const void *)v809, (size_t)Size_4);
                                        v295 = v810;
                                        v808 = (ULONGLONG)v125;
                                        v775 = (ULONGLONG)v8;
                                        v773 = v11;
                                        v761 = v299;
                                      }
                                      else
                                      {
                                        v295[8] = 0;
                                        *((_QWORD *)v295 + 5) = 0LL;
                                      }
                                      v305 = v295;
                                      ullAugend = (size_t)v295;
LABEL_375:
                                      v12 = 0LL;
                                      if ( v281 < 0 )
                                      {
                                        v765 = 0LL;
                                        v306 = 0LL;
                                        if ( v305 )
                                        {
                                          Size_4 = (unsigned __int8 *)*((_QWORD *)v305 + 1);
                                          if ( Size_4 )
                                          {
                                            v313 = GetProcessHeap();
                                            HeapFree(v313, 0, Size_4);
                                            v305 = (unsigned int *)ullAugend;
                                            *(_QWORD *)(ullAugend + 8) = 0LL;
                                          }
                                          Size_4 = (unsigned __int8 *)*((_QWORD *)v305 + 3);
                                          if ( Size_4 )
                                          {
                                            v314 = GetProcessHeap();
                                            HeapFree(v314, 0, Size_4);
                                            v305 = (unsigned int *)ullAugend;
                                            *(_QWORD *)(ullAugend + 24) = 0LL;
                                          }
                                          Size_4 = (unsigned __int8 *)*((_QWORD *)v305 + 5);
                                          if ( Size_4 )
                                          {
                                            v315 = GetProcessHeap();
                                            HeapFree(v315, 0, Size_4);
                                            *(_QWORD *)(ullAugend + 40) = 0LL;
                                          }
                                          v316 = GetProcessHeap();
                                          HeapFree(v316, 0, (LPVOID)ullAugend);
                                          v12 = 0LL;
                                          v306 = 0LL;
                                          v765 = 0LL;
                                        }
                                      }
                                      else
                                      {
                                        v306 = v305;
                                        v765 = v305;
                                      }
LABEL_399:
                                      v7 = v281 | 0x10000000;
                                      v755 = v7;
                                      if ( v7 < 0 )
                                      {
                                        goto LABEL_332;
                                      }
                                      if ( !v306
                                        || (*(_QWORD *)v764 = *((_QWORD *)v306 + 1)) == 0LL
                                        || *v306 == (_DWORD)v12 )
                                      {
                                        v7 = -805306355;
                                        goto LABEL_331;
                                      }
                                      v809 = *v306 - 8LL;
                                      v317 = v809;
                                      v318 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v809);
                                      v12 = 0LL;
                                      v768 = (ULONGLONG)v318;
                                      v320 = v318;
                                      if ( !v318 )
                                      {
                                        v124 = (char *)v761;
                                        goto LABEL_470;
                                      }
                                      v321 = *(unsigned __int8 **)v764;
                                      v322 = v317;
                                      v810 = (LPVOID)0x7F1137FAB69605ELL;
                                      LOBYTE(v319) = 0;
                                      LOBYTE(v762) = 0;
                                      v323 = (SIZE_T)v320;
                                      ullAugend = *(_QWORD *)v764;
                                      v324 = 0;
                                      pcchLength = (size_t)v320;
                                      uAugend[0] = 0;
                                      v325 = v322 & 7;
                                      if ( v325 )
                                      {
                                        uAddend = 0;
                                        v326 = v765;
                                        v327 = 56;
                                        for ( puResult[0] = 56; ; v327 = puResult[0] )
                                        {
                                          v328 = *v321++;
                                          if ( uAddend >= 4 )
                                          {
                                            v330 = v328 << v327;
                                            v329 = uAugend[0];
                                            v324 |= v330;
                                          }
                                          else
                                          {
                                            v329 = (v328 << (v327 - 32)) | uAugend[0];
                                            uAugend[0] = v329;
                                          }
                                          puResult[0] -= 8;
                                          if ( (int)++uAddend >= v325 )
                                          {
                                            break;
                                          }
                                        }
                                        ullAugend = (size_t)v321;
                                        v331 = (size_t)v321;
                                        puResult[0] = v324;
                                        v332 = v324;
                                        v324 = v329 ^ 0x92F65A5;
                                        v319 = (void *)(v329 ^ 0x92F65A5);
                                        v333 = puResult[0] ^ 0x699A899C;
                                        v334 = puResult[0] ^ 0x699A899C;
                                        uAddend = 0;
                                        v335 = pcchLength;
                                        do
                                        {
                                          uAugend[0] = v329;
                                          dwBytes = v335 + 1;
                                          if ( (int)uAddend >= 4 )
                                          {
                                            v334 = (v334 << 8) | HIBYTE(v334);
                                            v336 = v334;
                                          }
                                          else
                                          {
                                            v319 = (void *)(((_DWORD)v319 << 8) | ((unsigned int)v319 >> 24));
                                            v336 = (char)v319;
                                          }
                                          *(_BYTE *)pcchLength = v336;
                                          v335 = dwBytes;
                                          ++uAddend;
                                          v329 = uAugend[0];
                                          pcchLength = dwBytes;
                                        }
                                        while ( (int)uAddend < v325 );
                                        LOBYTE(v319) = v762;
                                        v320 = (DirectUI *)v768;
                                        puResult[0] = v332;
                                        ullAugend = v331;
                                        v765 = v326;
                                        v323 = dwBytes;
                                        LODWORD(ullAddend) = v333;
                                        v761 = v299;
                                        v808 = (ULONGLONG)v125;
                                        v773 = v11;
                                        v775 = (ULONGLONG)v8;
                                        if ( (unsigned int)v325 <= 4 )
                                        {
                                          v337 = 0;
                                          if ( (unsigned int)v325 < 4 )
                                          {
                                            v324 = v324 >> (8 * (4 - v325)) << (8 * (4 - v325));
                                          }
                                        }
                                        else
                                        {
                                          v337 = v333 >> (8 * (8 - v325)) << (8 * (8 - v325));
                                        }
                                      }
                                      else
                                      {
                                        puResult[0] = -1;
                                        v337 = 0;
                                      }
                                      Size_4 = (unsigned __int8 *)(v809 >> 3);
                                      if ( v809 >> 3 )
                                      {
                                        v338 = HIDWORD(v810);
                                        v339 = (_BYTE *)(v323 + 7);
                                        v340 = uAugend[0];
                                        v341 = (unsigned __int8 *)(ullAugend + 2);
                                        LODWORD(v319) = puResult[0];
                                        v342 = (char *)Size_4;
                                        v343 = WORD2(v810);
                                        LODWORD(ullAddend) = WORD2(v810);
                                        v776[0] = 24670;
                                        do
                                        {
                                          v344 = v341[1] | ((*v341 | ((*(v341 - 1) | (*(v341 - 2) << 8)) << 8)) << 8);
                                          v345 = v344 ^ v324;
                                          v346 = v341[4] | ((v341[3] | (v341[2] << 8)) << 8);
                                          v347 = v341[5];
                                          Size_4 = v341 + 8;
                                          v348 = v347 | (v346 << 8);
                                          v349 = v345 ^ v348 ^ v337 ^ v338 ^ 0xAB69605E;
                                          v350 = (__ROR4__(v349, 22) + v343 * __ROR4__(v349 + 1419157410, 27)) ^ v345;
                                          v351 = (WORD1(v810) * __ROR4__(v350 + v338, 9) - __ROR4__(v350, 30)) ^ v349;
                                          v352 = (v776[0] * (v351 - v343) - (v351 >> 13)) ^ v350;
                                          v353 = (HIWORD(v810) * __ROR4__(WORD1(v810) ^ v352, 26) - __ROR4__(v352, 30)) ^ v351;
                                          v354 = (v338 - (v353 ^ 0xAB69605E)) ^ v352;
                                          v355 = (WORD1(v810) * (v343 ^ v354)) ^ __ROR4__(v354, 6) ^ v353;
                                          v356 = (__ROR4__(v355, 30) + v776[0] * __ROR4__(v355 + v338, 15)) ^ v354;
                                          v357 = (HIWORD(v810) * __ROR4__(v356 + 1419157410, 14) - __ROR4__(v356, 24)) ^ v355;
                                          v358 = __ROR4__(v357, 10) ^ (v343 * __ROR4__(v357 ^ 0xAB69605E, 12)) ^ v356;
                                          v359 = (v358 >> 10) ^ (WORD1(v810) * (v358 ^ HIWORD(v810))) ^ v357;
                                          v360 = (HIWORD(v810) * (v776[0] + __ROR4__(~v359, 5))) ^ v358;
                                          v361 = v359 ^ (v360 - HIWORD(v810)) ^ 0xAB69605E;
                                          v362 = ((v361 >> 2) + v343 * __ROR4__(HIWORD(v810) ^ v361, 30)) ^ v360;
                                          v363 = (__ROR4__(v362, 25) + WORD1(v810) * __ROR4__(v362 - v338, 6)) ^ v361;
                                          v364 = (v776[0] * (v343 ^ v363) + __ROR4__(v363, 9)) ^ v362;
                                          v365 = (__ROR4__(v364, 25) + HIWORD(v810) * __ROR4__(WORD1(v810) ^ v364, 27)) ^ v363;
                                          v366 = v338 ^ v364 ^ v365 ^ 0xAB69605E;
                                          v367 = (v343 * (__ROR4__(v366, 3) - WORD1(v810))) ^ v365;
                                          v368 = (v776[0] * __ROR4__(v367 - v338, 1) - __ROR4__(v367, 6)) ^ v366;
                                          v369 = (__ROR4__(v368, 18) + HIWORD(v810) * __ROR4__(v368 - 1419157410, 29)) ^ v367;
                                          v370 = (v343 * __ROR4__(v369 - 1419157410, 17) - __ROR4__(v369, 14)) ^ v368;
                                          v371 = (v370 >> 3) ^ (WORD1(v810) * (v776[0] ^ v370)) ^ v369;
                                          v372 = __ROR4__(v371, 30);
                                          v373 = __ROR4__(v338 ^ v371, 28);
                                          v337 = (unsigned int)v319 ^ v371;
                                          v319 = (void *)v348;
                                          v324 = v340 ^ v370 ^ v372 ^ (v776[0] * v373);
                                          *(v339 - 4) = v324;
                                          *v339 = v337;
                                          v339 += 8;
                                          v340 = v344;
                                          *(v339 - 13) = BYTE1(v324);
                                          *(v339 - 9) = BYTE1(v337);
                                          v341 = Size_4;
                                          *(v339 - 14) = (unsigned __int16)(v324 >> 8) >> 8;
                                          *(v339 - 10) = (unsigned __int16)(v337 >> 8) >> 8;
                                          *(v339 - 15) = __ROR4__(
                                                           (((v324 >> 8) | (v324 << 24)) >> 8) | (((v324 >> 8) | (v324 << 24)) << 24),
                                                           8);
                                          v343 = ullAddend;
                                          *(v339 - 11) = __ROR4__(
                                                           (((v337 >> 8) | (v337 << 24)) >> 8) | (((v337 >> 8) | (v337 << 24)) << 24),
                                                           8);
                                          --v342;
                                        }
                                        while ( v342 );
                                        LOBYTE(v319) = v762;
                                        v8 = (void *)v775;
                                        v11 = v773;
                                        v125 = (const void **)v808;
                                        v320 = (DirectUI *)v768;
                                      }
                                      for ( i = 0LL; i < v809; ++i )
                                      {
                                        LOBYTE(v319) = *((_BYTE *)v320 + i) ^ (unsigned __int8)v319;
                                      }
                                      v124 = (char *)v761;
                                      v810 = v763;
                                      v808 = (ULONGLONG)v761;
                                      if ( (unsigned __int8)v319 != *(_QWORD *)(v809 + *(_QWORD *)v764) )
                                      {
                                        DirectUI::HFree(v320, v319);
                                        v12 = 0LL;
LABEL_470:
                                        v7 = -805306367;
                                        v768 = 0LL;
                                        v755 = -805306367;
                                        goto LABEL_285;
                                      }
                                      v775 = (ULONGLONG)v320;
                                      uAugend[0] = 0;
                                      if ( (unsigned int)v809 < 4 )
                                      {
                                        v375 = STATUS_DATA_ERROR;
                                        v763 = v810;
                                        v768 = (ULONGLONG)v320;
LABEL_432:
                                        v12 = 0LL;
LABEL_433:
                                        v7 = v375 | 0x10000000;
                                        goto LABEL_284;
                                      }
                                      LODWORD(ullAddend) = *(_DWORD *)v320;
                                      v375 = RtlULongLongAdd((ULONGLONG)v320, 4uLL, &v775);
                                      v763 = v810;
                                      v768 = v376;
                                      v765 = v377;
                                      if ( v375 < 0 )
                                      {
                                        goto LABEL_432;
                                      }
                                      v375 = RtlUIntAdd(0, 4u, uAugend);
                                      v768 = v378;
                                      v763 = v810;
                                      v765 = v379;
                                      if ( v375 < 0 )
                                      {
                                        goto LABEL_432;
                                      }
                                      if ( (unsigned int)(v809 - uAugend[0]) >= 4 )
                                      {
                                        v764[0] = *(_DWORD *)v775;
                                        v375 = RtlULongLongAdd(v775, 4uLL, &v775);
                                        v768 = v380;
                                        v763 = v810;
                                        v765 = v381;
                                        if ( v375 < 0 )
                                        {
                                          goto LABEL_432;
                                        }
                                        v375 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                        v768 = v378;
                                        v763 = v810;
                                        v765 = v379;
                                        if ( v375 < 0 )
                                        {
                                          goto LABEL_432;
                                        }
                                        if ( (unsigned int)(v809 - uAugend[0]) >= v764[0] )
                                        {
                                          v375 = RtlUIntAdd(uAugend[0], v764[0], uAugend);
                                          v768 = v378;
                                          v763 = v810;
                                          v765 = v379;
                                          if ( v375 < 0 )
                                          {
                                            goto LABEL_432;
                                          }
                                          if ( v378 + (unsigned int)v809 >= v764[0] + v775
                                            && (unsigned int)v809 + v378 - v764[0] - v775 < 8 )
                                          {
                                            v375 = 0;
                                            v761 = (LPVOID)v808;
                                            v382 = (const void *)v775;
                                            pcchLength = 0LL;
                                            dwBytes = 0LL;
                                            v809 = 0LL;
                                            *(_QWORD *)v776 = 0LL;
                                            uAddend = 0;
                                            v768 = v378;
                                            v765 = v379;
                                            v763 = v810;
                                            if ( v775 )
                                            {
                                              Size_4 = (unsigned __int8 *)v775;
                                              v375 = RtlULongLongAdd(v775, v764[0], &dwBytes);
                                              v768 = v383;
                                              v765 = v384;
                                              v761 = (LPVOID)v808;
                                              v763 = v810;
                                              if ( v375 < 0 )
                                              {
                                                goto LABEL_465;
                                              }
                                              v768 = v383;
                                              v124 = (char *)v808;
                                              v385 = Size_4;
                                              v765 = v384;
                                              v386 = dwBytes;
                                              v761 = (LPVOID)v808;
                                              v763 = v810;
                                              while ( (unsigned __int64)v385 < v386 )
                                              {
                                                v375 = RtlULongLongAdd((ULONGLONG)v385, 4uLL, &v809);
                                                if ( v375 < 0 )
                                                {
                                                  goto LABEL_465;
                                                }
                                                if ( v809 > v388 )
                                                {
                                                  goto LABEL_454;
                                                }
                                                v390 = *v387;
                                                puResult[0] = v389;
                                                v375 = RtlUIntAdd(4u, v390, puResult);
                                                if ( v375 < 0 )
                                                {
                                                  goto LABEL_432;
                                                }
                                                v375 = RtlULongLongAdd(v391, puResult[0], (ULONGLONG *)v776);
                                                if ( v375 < 0 )
                                                {
                                                  goto LABEL_465;
                                                }
                                                v385 = *(unsigned __int8 **)v776;
                                                if ( *(_QWORD *)v776 > v386 )
                                                {
                                                  goto LABEL_454;
                                                }
                                                ++uAddend;
                                              }
                                              if ( v385 != (unsigned __int8 *)v386 )
                                              {
LABEL_454:
                                                v375 = STATUS_INVALID_PARAMETER;
                                                goto LABEL_432;
                                              }
                                              v382 = (const void *)v775;
                                            }
                                            v392 = v764[0];
                                            if ( !v764[0] )
                                            {
                                              v394 = (void *)pcchLength;
                                              goto LABEL_462;
                                            }
                                            v393 = GetProcessHeap();
                                            v394 = HeapAlloc(v393, 8u, v764[0]);
                                            pcchLength = (size_t)v394;
                                            if ( v394 )
                                            {
                                              v392 = v764[0];
                                              v375 = 0;
LABEL_462:
                                              if ( v382 )
                                              {
                                                memcpy_0(v394, v382, v392);
                                              }
                                              lpMem[1] = (LPVOID)pcchLength;
                                              lpMem[0] = (LPVOID)__PAIR64__(v764[0], uAddend);
                                              goto LABEL_465;
                                            }
                                            v375 = STATUS_NO_MEMORY;
LABEL_465:
                                            v124 = (char *)v761;
                                            v12 = 0LL;
                                            if ( v375 >= 0 && (_DWORD)ullAddend != LODWORD(lpMem[0]) )
                                            {
                                              v375 = STATUS_DATA_ERROR;
                                            }
                                            goto LABEL_433;
                                          }
                                          v124 = (char *)v808;
                                        }
                                      }
                                      v375 = STATUS_DATA_ERROR;
                                      v763 = v810;
                                      v765 = v379;
                                      v768 = v378;
                                      goto LABEL_432;
                                    }
                                  }
                                }
                                v12 = 0LL;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                v299 = v761;
                v306 = (unsigned int *)v765;
                goto LABEL_399;
              }
              v12 = 0LL;
            }
            else
            {
              LastError = GetLastError();
              v12 = 0LL;
              v755 = LastError;
              v7 = LastError;
              if ( LastError > 0 )
              {
                v7 = (unsigned __int16)LastError | 0x80070000;
                v755 = v7;
              }
              if ( v7 >= 0 )
              {
                v7 = -2147467259;
                v755 = -2147467259;
              }
            }
            if ( v7 != -805306333 )
            {
              if ( v7 < 0 )
              {
                goto LABEL_332;
              }
              v278 = uAddend;
              goto LABEL_335;
            }
            v7 = -2147024774;
LABEL_331:
            v755 = v7;
LABEL_332:
            v124 = (char *)v761;
            goto LABEL_285;
          }
        }
        if ( v7 < 0 )
        {
          goto LABEL_285;
        }
        goto LABEL_282;
      }
      v208 = v809;
LABEL_220:
      v125 = (const void **)v208;
      v809 = 0LL;
      goto LABEL_221;
    }
  }
  v7 = -805306367;
  v755 = -805306367;
LABEL_286:
  v249 = GetProcessHeap();
  HeapFree(v249, 0, v124);
  v12 = 0LL;
LABEL_287:
  if ( v125 )
  {
    v250 = (void *)v125[1];
    if ( v250 )
    {
      v251 = GetProcessHeap();
      HeapFree(v251, 0, v250);
      v125[1] = 0LL;
    }
    v252 = (void *)v125[3];
    if ( v252 )
    {
      v253 = GetProcessHeap();
      HeapFree(v253, 0, v252);
      v125[3] = 0LL;
    }
    v254 = (void *)v125[5];
    if ( v254 )
    {
      v255 = GetProcessHeap();
      HeapFree(v255, 0, v254);
      v125[5] = 0LL;
    }
    v256 = GetProcessHeap();
    HeapFree(v256, 0, v125);
    v12 = 0LL;
  }
  v257 = v763;
  if ( v763 )
  {
    v258 = GetProcessHeap();
    HeapFree(v258, 0, v257);
    v12 = 0LL;
  }
  v259 = (void *)v782;
  if ( v782 )
  {
    v260 = GetProcessHeap();
    HeapFree(v260, 0, v259);
    v12 = 0LL;
  }
  v261 = v765;
  if ( v765 )
  {
    v262 = (void *)v765[1];
    if ( v262 )
    {
      v263 = GetProcessHeap();
      HeapFree(v263, 0, v262);
      v261[1] = 0LL;
    }
    v264 = (void *)v261[3];
    if ( v264 )
    {
      v265 = GetProcessHeap();
      HeapFree(v265, 0, v264);
      v261[3] = 0LL;
    }
    v266 = (void *)v261[5];
    if ( v266 )
    {
      v267 = GetProcessHeap();
      HeapFree(v267, 0, v266);
      v261[5] = 0LL;
    }
    v268 = GetProcessHeap();
    HeapFree(v268, 0, v261);
    v12 = 0LL;
  }
  v269 = (void *)v768;
  if ( v768 )
  {
    v270 = GetProcessHeap();
    HeapFree(v270, 0, v269);
    v12 = 0LL;
  }
  if ( v7 >= 0 )
  {
    if ( !LODWORD(lpMem[0]) )
    {
LABEL_311:
      v7 = -1073425151;
      goto LABEL_51;
    }
    if ( lpMem[1] == v12 || LODWORD(lpMem[0]) <= (unsigned int)v12 )
    {
      goto LABEL_50;
    }
    pcchLength = (size_t)lpMem[1];
    v755 = RtlULongLongAdd((ULONGLONG)lpMem[1], 4uLL, &pcchLength);
    v7 = v755;
    if ( v755 >= 0 )
    {
      v397 = (signed int *)pcchLength;
      if ( !v395 )
      {
        v397 = (signed int *)v12;
      }
      if ( v395 != (_DWORD)v396 )
      {
        goto LABEL_30;
      }
      v7 = *v397;
      v755 = v7;
      if ( v7 == -805306333 )
      {
        uAddend = -2147024774;
      }
      else
      {
        uAddend = v7;
        if ( v7 != -2147024774 )
        {
          uAddend = v7;
          if ( v7 < 0 )
          {
            goto LABEL_52;
          }
        }
      }
      if ( LODWORD(lpMem[0]) != 6 )
      {
        goto LABEL_311;
      }
      if ( lpMem[1] == v12 )
      {
        goto LABEL_50;
      }
      v398 = lpMem[1];
      v399 = (int)v12;
      ullAugend = (size_t)lpMem[1];
      while ( !v399 )
      {
        v755 = RtlULongLongAdd((ULONGLONG)v398, v396, &ullAugend);
        v7 = v755;
        if ( v755 < 0 )
        {
          goto LABEL_539;
        }
        v401 = RtlULongLongAdd(ullAugend, v400, &ullAugend);
        v12 = 0LL;
        v755 = v401;
        v7 = v401;
        if ( v401 < 0 )
        {
          goto LABEL_52;
        }
        v398 = (LPVOID)ullAugend;
        v399 = v402 + 1;
      }
      v755 = RtlULongLongAdd((ULONGLONG)v398, v396, &ullAugend);
      v7 = v755;
      if ( v755 >= 0 )
      {
        v405 = (LPVOID *)ullAugend;
        if ( !v403 )
        {
          v405 = (LPVOID *)v12;
        }
        if ( v403 != 8 )
        {
          goto LABEL_30;
        }
        Size_4 = (unsigned __int8 *)*v405;
        if ( lpMem[1] != v12 )
        {
          v406 = lpMem[1];
          v407 = (unsigned int)v12;
          ullAugend = (size_t)lpMem[1];
          while ( v407 < 2 )
          {
            v755 = RtlULongLongAdd((ULONGLONG)v406, v404, &ullAugend);
            v7 = v755;
            if ( v755 < 0 )
            {
              goto LABEL_539;
            }
            v409 = RtlULongLongAdd(ullAugend, v408, &ullAugend);
            v12 = 0LL;
            v755 = v409;
            v7 = v409;
            if ( v409 < 0 )
            {
              goto LABEL_52;
            }
            v406 = (LPVOID)ullAugend;
            v407 = v410 + 1;
          }
          v755 = RtlULongLongAdd((ULONGLONG)v406, v404, &ullAugend);
          v7 = v755;
          if ( v755 < 0 )
          {
            goto LABEL_52;
          }
          v413 = (_DWORD *)ullAugend;
          if ( !v411 )
          {
            v413 = v12;
          }
          if ( v411 != (_DWORD)v412 )
          {
            goto LABEL_30;
          }
          LODWORD(ullAddend) = *v413;
          if ( lpMem[1] != v12 )
          {
            v414 = lpMem[1];
            for ( ullAugend = (size_t)lpMem[1]; ; v414 = (LPVOID)ullAugend )
            {
              v415 = RtlULongLongAdd((ULONGLONG)v414, v412, &ullAugend);
              v7 = v415;
              if ( v417 >= 3 )
              {
                break;
              }
              v755 = v415;
              if ( v415 < 0 )
              {
                goto LABEL_539;
              }
              v418 = RtlULongLongAdd(ullAugend, v416, &ullAugend);
              v12 = 0LL;
              v755 = v418;
              v7 = v418;
              if ( v418 < 0 )
              {
                goto LABEL_52;
              }
            }
            v755 = v415;
            if ( v415 >= 0 )
            {
              if ( !lpMem[1] )
              {
                goto LABEL_49;
              }
              v419 = (unsigned int *)lpMem[1];
              v420 = 0;
              ullAugend = (size_t)lpMem[1];
              while ( v420 < 4 )
              {
                v421 = *v419;
                v755 = RtlULongLongAdd((ULONGLONG)v419, 4uLL, &ullAugend);
                v7 = v755;
                if ( v755 < 0 )
                {
                  goto LABEL_539;
                }
                v755 = RtlULongLongAdd(ullAugend, v421, &ullAugend);
                v7 = v755;
                if ( v755 < 0 )
                {
                  goto LABEL_539;
                }
                v419 = (unsigned int *)ullAugend;
                v420 = v422 + 1;
              }
              v755 = RtlULongLongAdd((ULONGLONG)v419, 4uLL, &ullAugend);
              v7 = v755;
              if ( v755 >= 0 )
              {
                v424 = (UINT *)ullAugend;
                if ( !v423 )
                {
                  v424 = 0LL;
                }
                if ( v423 != 4 )
                {
                  goto LABEL_86;
                }
                puResult[0] = *v424;
                if ( !lpMem[1] )
                {
                  goto LABEL_49;
                }
                v425 = (unsigned int *)lpMem[1];
                v426 = 0;
                ullAugend = (size_t)lpMem[1];
                while ( v426 < 5 )
                {
                  v427 = *v425;
                  v755 = RtlULongLongAdd((ULONGLONG)v425, 4uLL, &ullAugend);
                  v7 = v755;
                  if ( v755 < 0 )
                  {
                    goto LABEL_539;
                  }
                  v755 = RtlULongLongAdd(ullAugend, v427, &ullAugend);
                  v7 = v755;
                  if ( v755 < 0 )
                  {
                    goto LABEL_539;
                  }
                  v425 = (unsigned int *)ullAugend;
                  v426 = v428 + 1;
                }
                v429 = RtlULongLongAdd((ULONGLONG)v425, 4uLL, &ullAugend);
                v755 = v429;
                v7 = v429;
                if ( v429 >= 0 )
                {
                  v433 = (int *)ullAugend;
                  if ( !v430 )
                  {
                    v433 = 0LL;
                  }
                  if ( v430 == 4 )
                  {
                    if ( (unsigned __int8 *)v777 != Size_4 )
                    {
                      v7 = -1073425151;
                      goto LABEL_87;
                    }
                    v795 = *v433;
                    v792 = ullAddend;
                    if ( puResult[0] > 4 || (unsigned int)v431 > 4 )
                    {
                      v7 = -2147024774;
                      goto LABEL_87;
                    }
                    memcpy_0(v802, v432, v431);
                    v12 = 0LL;
                    if ( uAddend )
                    {
                      v7 = uAddend;
                      v755 = uAddend;
                    }
                    goto LABEL_52;
                  }
LABEL_86:
                  v7 = -1073741789;
LABEL_87:
                  v12 = 0LL;
                  goto LABEL_51;
                }
                v755 = v429;
              }
            }
LABEL_539:
            v12 = 0LL;
            goto LABEL_52;
          }
        }
LABEL_50:
        v7 = -1073741811;
        goto LABEL_51;
      }
    }
  }
LABEL_52:
  *(_QWORD *)v769 = 0LL;
  v49 = *(void **)&v769[2];
  if ( *(_QWORD *)&v769[2] )
  {
    v50 = GetProcessHeap();
    HeapFree(v50, 0, v49);
    v12 = 0LL;
    *(_QWORD *)&v769[2] = 0LL;
  }
  lpMem[0] = 0LL;
  v51 = lpMem[1];
  if ( lpMem[1] )
  {
    v52 = GetProcessHeap();
    HeapFree(v52, 0, v51);
    v12 = 0LL;
    lpMem[1] = 0LL;
  }
  if ( v11 )
  {
    v53 = GetProcessHeap();
    HeapFree(v53, 0, v11);
    v12 = 0LL;
  }
  if ( v8 )
  {
    v54 = GetProcessHeap();
    HeapFree(v54, 0, v8);
    v12 = 0LL;
  }
  if ( v7 < 0 )
  {
    v4 = v779;
    v5 = v779;
    goto LABEL_916;
  }
  if ( v795 != (_DWORD)v12 )
  {
    *(_OWORD *)v780 = 0LL;
    v55 = v12;
    *(_OWORD *)v798 = 0LL;
    v56 = GetProcessHeap();
    v57 = HeapAlloc(v56, 8u, 0xA0uLL);
    v12 = 0LL;
    v58 = v57;
    if ( !v57 )
    {
      v58 = 0LL;
      goto LABEL_906;
    }
    *v57 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v57[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v57[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v57[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v57[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v57[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v57[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v57[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v57[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v57[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v59 = GetProcessHeap();
    v60 = (char *)HeapAlloc(v59, 8u, 8uLL);
    v12 = 0LL;
    v55 = v60;
    if ( !v60 )
    {
      v55 = 0LL;
      goto LABEL_906;
    }
    *(_QWORD *)v60 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    uAddend = 8;
    Size_4 = (unsigned __int8 *)__rdtsc();
    uAugend[0] = 0;
    puResult[0] = 0;
    if ( RtlUIntAdd(4u, 4u, puResult) < 0 )
    {
      goto LABEL_906;
    }
    if ( RtlUIntAdd(0, puResult[0], uAugend) < 0 )
    {
      goto LABEL_906;
    }
    puResult[0] = (unsigned int)v12;
    if ( RtlUIntAdd(v61, 0xA0u, puResult) < 0 )
    {
      goto LABEL_906;
    }
    if ( RtlUIntAdd(uAugend[0], puResult[0], uAugend) < 0 )
    {
      goto LABEL_906;
    }
    puResult[0] = (unsigned int)v12;
    if ( RtlUIntAdd(v62, 8u, puResult) < 0 )
    {
      goto LABEL_906;
    }
    if ( RtlUIntAdd(uAugend[0], puResult[0], uAugend) < 0 )
    {
      goto LABEL_906;
    }
    puResult[0] = (unsigned int)v12;
    if ( RtlUIntAdd(v63, 8u, puResult) < 0 )
    {
      goto LABEL_906;
    }
    v64 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    if ( (v65 | v64) < 0 )
    {
      goto LABEL_906;
    }
    v780[1] = uAugend[0];
    v66 = uAugend[0];
    v67 = GetProcessHeap();
    v68 = HeapAlloc(v67, 8u, v66);
    v12 = 0LL;
    if ( !v68 )
    {
      goto LABEL_906;
    }
    *(_QWORD *)&v780[2] = v68;
    LODWORD(v790) = 0;
    v789 = 0LL;
    v780[0] = 0;
    v434 = uAddend;
    dwBytes = (SIZE_T)v68;
    v773 = v55;
    v775 = (ULONGLONG)v58;
    v435 = RtlULongLongAdd((ULONGLONG)v68, 4uLL, &v790);
    v12 = 0LL;
    if ( v435 < 0 )
    {
      goto LABEL_906;
    }
    if ( (unsigned __int64)(v436 + 2) > *(_QWORD *)&v780[2] + (unsigned __int64)v780[1] )
    {
      goto LABEL_906;
    }
    v438 = (_DWORD *)v790;
    *v436 = v437;
    *v438 = v437;
    v439 = ++v780[0];
    LODWORD(v772) = 0;
    pcchLength = 0LL;
    if ( !v58 )
    {
      goto LABEL_906;
    }
    if ( *(_QWORD *)&v780[2] )
    {
      v441 = *(UINT **)&v780[2];
      v442 = 0;
      v777 = *(_QWORD *)&v780[2];
      while ( v442 < v439 )
      {
        v443 = *v441;
        uAddend = 0;
        if ( RtlUIntAdd(4u, v443, &uAddend) < 0 )
        {
          goto LABEL_905;
        }
        v445 = RtlULongLongAdd(v444, uAddend, &v777);
        v12 = 0LL;
        if ( v445 < 0 )
        {
          goto LABEL_906;
        }
        v441 = (UINT *)v777;
        v442 = v446 + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v441, 4uLL, &v772) < 0
        || (unsigned __int64)(v447 + 41) > *(_QWORD *)&v780[2] + (unsigned __int64)v780[1] )
      {
        goto LABEL_905;
      }
      *v447 = 160;
      memcpy_0((void *)v772, v58, 0xA0uLL);
      v12 = 0LL;
      v440 = 4;
    }
    else
    {
      uAddend = 0;
      if ( RtlUIntAdd(v437, 0xA0u, &uAddend) < 0 || RtlUIntAdd(v780[1], uAddend, &v780[1]) < 0 )
      {
        goto LABEL_906;
      }
    }
    v448 = v780[0] + 1;
    LODWORD(v772) = 0;
    ++v780[0];
    pcchLength = 0LL;
    if ( v55 )
    {
      if ( !v434 )
      {
        goto LABEL_906;
      }
    }
    else if ( v434 )
    {
      goto LABEL_906;
    }
    if ( *(char **)&v780[2] == v12 )
    {
      uAddend = (unsigned int)v12;
      if ( RtlUIntAdd(v440, v434, &uAddend) < 0 || RtlUIntAdd(v780[1], uAddend, &v780[1]) < 0 )
      {
        goto LABEL_906;
      }
    }
    else
    {
      v450 = *(UINT **)&v780[2];
      v777 = *(_QWORD *)&v780[2];
      for ( j = 0; j < v448; j = v455 + 1 )
      {
        v452 = *v450;
        uAddend = 0;
        if ( RtlUIntAdd(4u, v452, &uAddend) < 0 )
        {
          goto LABEL_905;
        }
        v454 = RtlULongLongAdd(v453, uAddend, &v777);
        v12 = 0LL;
        if ( v454 < 0 )
        {
          goto LABEL_906;
        }
        v450 = (UINT *)v777;
      }
      if ( RtlULongLongAdd((ULONGLONG)v450, 4uLL, &v772) < 0
        || (unsigned __int64)v456 + v434 + 4 > *(_QWORD *)&v780[2] + (unsigned __int64)v780[1] )
      {
        goto LABEL_905;
      }
      *v456 = v434;
      v12 = 0LL;
      if ( v55 )
      {
        memcpy_0((void *)v772, v55, v434);
        v12 = 0LL;
        v449 = 4;
      }
    }
    v457 = v780[0] + 1;
    LODWORD(v772) = 0;
    ++v780[0];
    pcchLength = 0LL;
    if ( *(char **)&v780[2] == v12 )
    {
      uAddend = (unsigned int)v12;
      if ( RtlUIntAdd(v449, 8u, &uAddend) < 0 || RtlUIntAdd(v780[1], uAddend, &v780[1]) < 0 )
      {
        goto LABEL_906;
      }
      ++v780[0];
LABEL_586:
      uAddend = (unsigned int)v12;
      if ( RtlUIntAdd(v458, v458, &uAddend) < 0 )
      {
        goto LABEL_906;
      }
      puResult[0] = uAddend;
      uAddend = (unsigned int)v12;
      if ( RtlUIntAdd(v467, 8u, &uAddend) < 0 || RtlUIntAdd(v468, uAddend, puResult) < 0 )
      {
        goto LABEL_906;
      }
      v779 = puResult[0];
      v469 = (unsigned int *)v12;
      puResult[0] = (unsigned int)v12;
      v761 = v12;
      ullAugend = (size_t)v12;
      v763 = v12;
      v776[0] = (unsigned int)v12;
      v789 = (ULONGLONG)v12;
      uAddend = (unsigned int)v12;
      v765 = v12;
      v810 = v12;
      Size_4 = (unsigned __int8 *)__rdtsc();
      v785 = 8;
      v470 = RtlUIntAdd(8u, v780[1], &v785);
      if ( v470 < 0 )
      {
LABEL_599:
        v483 = v470 | 0x10000000;
        if ( v483 < 0 )
        {
LABEL_680:
          v581 = v761;
          goto LABEL_681;
        }
        v484 = (unsigned __int8 *)v761;
        v808 = (ULONGLONG)v12;
        if ( v761 )
        {
          if ( !v471
            || (dwBytes = v471 + 8LL,
                v485 = DirectUI::HAlloc((DirectUI *)dwBytes),
                v486 = 0,
                pcchLength = (size_t)v485,
                (v487 = (ULONGLONG)v485) == 0) )
          {
            v581 = v761;
            v483 = -805306367;
            goto LABEL_682;
          }
          v488 = 0LL;
          LOBYTE(v762) = 0;
          if ( puResult[0] )
          {
            v489 = 0;
            do
            {
              v489 ^= v484[v488++];
            }
            while ( v488 < puResult[0] );
            LOBYTE(v762) = v489;
          }
          v490 = v487;
          v809 = 0xC81ECB17B1B54A58uLL;
          v491 = -1;
          v768 = v490;
          uAugend[0] = 0;
          v492 = v484;
          v493 = 0;
          v494 = puResult[0] & 7;
          if ( (puResult[0] & 7) != 0 )
          {
            uAugend[0] = 0;
            v495 = 56;
            do
            {
              v496 = *v492++;
              if ( v493 >= 4 )
              {
                v497 = (v496 << v495) | uAugend[0];
                uAugend[0] = v497;
              }
              else
              {
                v497 = uAugend[0];
                v486 |= v496 << (v495 - 32);
              }
              ++v493;
              v495 -= 8;
            }
            while ( (int)v493 < v494 );
            v493 = v486 ^ 0xB17A307A;
            v498 = v497 ^ 0x42F6B18D;
            v499 = v486 ^ 0xB17A307A;
            v500 = 0;
            v501 = v497 ^ 0x42F6B18D;
            v502 = v768;
            do
            {
              uAugend[0] = v497;
              v777 = v502 + 1;
              if ( v500 >= 4 )
              {
                v501 = (v501 << 8) | HIBYTE(v501);
                v503 = v501;
              }
              else
              {
                v499 = (v499 << 8) | HIBYTE(v499);
                v503 = v499;
              }
              ++v500;
              *(_BYTE *)v768 = v503;
              v502 = v777;
              v497 = uAugend[0];
              v768 = v777;
            }
            while ( v500 < v494 );
            v469 = (unsigned int *)ullAugend;
            v490 = v777;
            v764[0] = v486;
            v761 = v484;
            v775 = (ULONGLONG)v58;
            v773 = v55;
            v768 = v777;
            if ( (unsigned int)v494 <= 4 )
            {
              v504 = v764[0];
              v491 = 0;
              if ( (unsigned int)v494 < 4 )
              {
                v493 = v493 >> (8 * (4 - v494)) << (8 * (4 - v494));
                v490 = v768;
              }
LABEL_621:
              Size_4 = (unsigned __int8 *)((unsigned __int64)puResult[0] >> 3);
              if ( Size_4 )
              {
                v505 = uAugend[0];
                v506 = (_BYTE *)(v490 + 7);
                v507 = (char *)Size_4;
                v508 = v492 + 2;
                v509 = WORD2(v809);
                LODWORD(ullAddend) = 19032;
                v764[0] = WORD1(v809);
                do
                {
                  v510 = v508[1] | ((*v508 | ((*(v508 - 1) | (*(v508 - 2) << 8)) << 8)) << 8);
                  v511 = v508[5] | ((v508[4] | ((v508[3] | (v508[2] << 8)) << 8)) << 8);
                  Size_4 = v508 + 8;
                  v512 = v511 ^ v491;
                  v513 = v510 ^ HIDWORD(v809) ^ (v512 - 19032) ^ v493;
                  v514 = (__ROR4__(v513, 7) + WORD1(v809) * __ROR4__(v513 ^ HIDWORD(v809), 15)) ^ v512;
                  v515 = (v509 * __ROR4__(v514 - 1313519016, 9) - __ROR4__(v514, 10)) ^ v513;
                  v516 = (__ROR4__(v515, 27) + HIWORD(v809) * __ROR4__(v515 ^ v509, 28)) ^ v514;
                  v517 = (HIDWORD(v809) - (v516 ^ 0xB1B54A58)) ^ v515;
                  v518 = (WORD1(v809) * (v517 - 19032) - (v517 >> 6)) ^ v516;
                  v519 = (19032 * (v509 ^ __ROR4__(v518, 15))) ^ v517;
                  v520 = (v509 * (HIWORD(v809) + __ROR4__(~v519, 3))) ^ v518;
                  v521 = (v520 - HIDWORD(v809) - 19032) ^ v519;
                  v522 = (v764[0] * (v521 ^ HIWORD(v809))) ^ __ROR4__(v521, 10) ^ v520;
                  v523 = __ROR4__(v522, 3) ^ (v509 * __ROR4__(v522 ^ 0x4A58, 26)) ^ v521;
                  v524 = (19032 * (__ROR4__(v523, 15) - HIWORD(v809))) ^ v522;
                  v525 = (v524 >> 15) ^ (19032 * ((8 * (v524 - v509)) | ((v524 - v509) >> 29))) ^ (v524 >> 1) ^ (19032 * (v524 ^ HIWORD(v809))) ^ v523;
                  v526 = (WORD1(v809) * (v525 - v509) - (v525 >> 13)) ^ v524;
                  v527 = __ROR4__(v526, 11) ^ (v509 * __ROR4__(-1313519016 - v526, 9)) ^ v525;
                  v528 = (v527 - HIWORD(v809) + 1313519016) ^ v526;
                  v529 = (19032 * (v528 ^ WORD1(v809)) - __ROR4__(v528, 7)) ^ v527;
                  v530 = (WORD1(v809) * __ROR4__(v529 ^ HIWORD(v809), 28) - __ROR4__(v529, 16)) ^ v528;
                  v531 = (__ROR4__(v530, 4) + v509 * __ROR4__(-1313519016 - v530, 10)) ^ v529;
                  v532 = __ROR4__(v531, 9) ^ (HIWORD(v809) * __ROR4__(v531 + 1313519016, 4)) ^ v530;
                  v533 = (19032 * __ROR4__(v532 ^ HIDWORD(v809), 24) - __ROR4__(v532, 30)) ^ v531;
                  v534 = (WORD1(v809) * __ROR4__(HIDWORD(v809) - v533, 11) - __ROR4__(v533, 12)) ^ v532;
                  v535 = (v534 >> 8) ^ (v509 * (v534 ^ WORD1(v809))) ^ v533;
                  v536 = v535 ^ HIDWORD(v809);
                  v493 = v504 ^ v535;
                  *(v506 - 4) = v493;
                  v537 = v505 ^ v536 ^ v534 ^ 0xB1B54A58;
                  *v506 = v537;
                  LODWORD(ullAddend) = v537;
                  v506 += 8;
                  v504 = v510;
                  v505 = v511;
                  *(v506 - 13) = BYTE1(v493);
                  v538 = (v537 >> 8) | (v537 << 24);
                  *(v506 - 9) = BYTE1(v537);
                  v508 = Size_4;
                  *(v506 - 14) = (unsigned __int16)(v493 >> 8) >> 8;
                  *(v506 - 10) = (unsigned __int16)(v537 >> 8) >> 8;
                  *(v506 - 15) = __ROR4__((((v493 >> 8) | (v493 << 24)) >> 8) | (((v493 >> 8) | (v493 << 24)) << 24), 8);
                  v491 = ullAddend;
                  *(v506 - 11) = __ROR4__((v538 >> 8) | (v538 << 24), 8);
                  --v507;
                }
                while ( v507 );
                v7 = v755;
                v55 = v773;
                v58 = (void *)v775;
                v469 = (unsigned int *)ullAugend;
              }
              *(_QWORD *)(pcchLength + puResult[0]) = (unsigned __int8)v762;
              v539 = GetProcessHeap();
              v540 = HeapAlloc(v539, 8u, 0x30uLL);
              v541 = 0LL;
              if ( v540 )
              {
                v541 = (size_t)v540;
              }
              ullAugend = v541;
              Size_4 = 0LL;
              v542 = v540 == 0LL ? 0xC0000017 : 0;
              if ( v540 )
              {
                v543 = ullAugend;
                v544 = (unsigned int)dwBytes;
                *(_DWORD *)ullAugend = dwBytes;
                v545 = GetProcessHeap();
                v546 = HeapAlloc(v545, 8u, (unsigned int)v544);
                if ( v546 )
                {
                  *(_QWORD *)(v543 + 8) = v546;
                  memcpy_0(v546, (const void *)pcchLength, v544);
                  v547 = v761;
                  *(_DWORD *)(v543 + 16) = 160;
                  v564 = GetProcessHeap();
                  v565 = HeapAlloc(v564, 8u, 0xA0uLL);
                  if ( v565 )
                  {
                    *(_QWORD *)(v543 + 24) = v565;
                    *v565 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                    v565[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                    v565[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                    v565[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                    v565[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                    v565[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                    v565[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                    v565[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                    v565[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                    v565[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                    *(_DWORD *)(v543 + 32) = 8;
                    v566 = GetProcessHeap();
                    v567 = HeapAlloc(v566, 8u, 8uLL);
                    if ( v567 )
                    {
                      *(_QWORD *)(v543 + 40) = v567;
                      v568 = ullAugend;
                      v542 = 0;
                      **(_QWORD **)(ullAugend + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                      v553 = v568;
                      goto LABEL_641;
                    }
                  }
                  v542 = -1073741801;
LABEL_631:
                  v548 = ullAugend;
                  if ( ullAugend )
                  {
                    Size_4 = *(unsigned __int8 **)(ullAugend + 8);
                    if ( Size_4 )
                    {
                      v549 = GetProcessHeap();
                      HeapFree(v549, 0, Size_4);
                      v548 = ullAugend;
                      *(_QWORD *)(ullAugend + 8) = 0LL;
                    }
                    Size_4 = *(unsigned __int8 **)(v548 + 24);
                    if ( Size_4 )
                    {
                      v550 = GetProcessHeap();
                      HeapFree(v550, 0, Size_4);
                      v548 = ullAugend;
                      *(_QWORD *)(ullAugend + 24) = 0LL;
                    }
                    Size_4 = *(unsigned __int8 **)(v548 + 40);
                    if ( Size_4 )
                    {
                      v551 = GetProcessHeap();
                      HeapFree(v551, 0, Size_4);
                      *(_QWORD *)(ullAugend + 40) = 0LL;
                    }
                    v552 = GetProcessHeap();
                    HeapFree(v552, 0, (LPVOID)ullAugend);
                  }
                  if ( v542 < 0 )
                  {
                    goto LABEL_642;
                  }
                  v553 = v808;
LABEL_641:
                  v469 = (unsigned int *)v553;
                  v808 = 0LL;
LABEL_642:
                  v761 = v547;
                  v775 = (ULONGLONG)v58;
                  v773 = v55;
                  ullAugend = (size_t)v469;
                  v554 = GetProcessHeap();
                  HeapFree(v554, 0, (LPVOID)pcchLength);
                  v555 = v808;
                  if ( v808 )
                  {
                    Size_4 = *(unsigned __int8 **)(v808 + 8);
                    if ( Size_4 )
                    {
                      v556 = GetProcessHeap();
                      HeapFree(v556, 0, Size_4);
                      v555 = v808;
                      *(_QWORD *)(v808 + 8) = 0LL;
                    }
                    Size_4 = *(unsigned __int8 **)(v555 + 24);
                    if ( Size_4 )
                    {
                      v557 = GetProcessHeap();
                      HeapFree(v557, 0, Size_4);
                      v555 = v808;
                      *(_QWORD *)(v808 + 24) = 0LL;
                    }
                    Size_4 = *(unsigned __int8 **)(v555 + 40);
                    if ( Size_4 )
                    {
                      v558 = GetProcessHeap();
                      HeapFree(v558, 0, Size_4);
                      *(_QWORD *)(v808 + 40) = 0LL;
                    }
                    v559 = GetProcessHeap();
                    HeapFree(v559, 0, (LPVOID)v808);
                    ullAugend = (size_t)v469;
                    v773 = v55;
                    v775 = (ULONGLONG)v58;
                    v761 = v547;
                  }
                  v483 = v542 | 0x10000000;
                  pcchLength = (size_t)v547;
                  v560 = (ULONGLONG)v58;
                  if ( v483 < 0 )
                  {
                    goto LABEL_679;
                  }
                  v561 = *v469;
                  v794 = 0;
                  uAugend[0] = 4;
                  v563 = RtlUIntAdd(4u, v561, uAugend);
                  if ( v563 >= 0 )
                  {
                    v563 = RtlUIntAdd(uAugend[0], v562, uAugend);
                    if ( v563 >= 0 )
                    {
                      v563 = RtlUIntAdd(uAugend[0], v469[4], uAugend);
                      if ( v563 >= 0 )
                      {
                        v563 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                        if ( v563 >= 0 )
                        {
                          v563 = RtlUIntAdd(uAugend[0], v469[8], uAugend);
                          if ( v563 >= 0 )
                          {
                            v794 = uAugend[0];
                            v569 = uAugend[0];
                            v570 = GetProcessHeap();
                            v571 = HeapAlloc(v570, 8u, v569);
                            v12 = 0LL;
                            v572 = v571;
                            if ( !v571 )
                            {
                              v483 = -805306345;
                              goto LABEL_680;
                            }
                            *v571 = *v469;
                            v768 = (ULONGLONG)v571;
                            v563 = RtlULongLongAdd((ULONGLONG)v571, 4uLL, &v768);
                            v574 = v573;
                            if ( v563 < 0 )
                            {
                              goto LABEL_672;
                            }
                            memcpy_0((void *)v768, *((const void **)v469 + 1), *v469);
                            v563 = RtlULongLongAdd(v768, *v469, &v768);
                            v574 = v572;
                            if ( v563 < 0 )
                            {
                              goto LABEL_672;
                            }
                            v575 = v768;
                            *(_DWORD *)v768 = v469[4];
                            v563 = RtlULongLongAdd(v575, 4uLL, &v768);
                            v574 = v572;
                            if ( v563 < 0 )
                            {
                              goto LABEL_672;
                            }
                            memcpy_0((void *)v768, *((const void **)v469 + 3), v469[4]);
                            v563 = RtlULongLongAdd(v768, v469[4], &v768);
                            v574 = v572;
                            if ( v563 < 0
                              || (v576 = v768,
                                  *(_DWORD *)v768 = v469[8],
                                  v563 = RtlULongLongAdd(v576, 4uLL, &v768),
                                  v574 = v572,
                                  v563 < 0)
                              || (memcpy_0((void *)v768, *((const void **)v469 + 5), v469[8]),
                                  v563 = RtlULongLongAdd(v768, v469[8], &v768),
                                  v574 = v572,
                                  v563 < 0) )
                            {
LABEL_672:
                              if ( v574 )
                              {
                                v577 = GetProcessHeap();
                                HeapFree(v577, 0, v572);
                              }
                            }
                            else
                            {
                              v776[0] = v794;
                              v763 = v572;
                            }
                            v560 = (ULONGLONG)v58;
                          }
                        }
                      }
                    }
                  }
                  v483 = v563 | 0x10000000;
                  if ( v483 < 0 )
                  {
                    goto LABEL_679;
                  }
                  v787 = 8;
                  v578 = RtlUIntAdd(8u, v779, &v787);
                  v483 = v578 | 0x10000000;
                  if ( v578 < 0 )
                  {
                    v12 = 0LL;
                    goto LABEL_680;
                  }
                  v580 = (v787 + 7) & 0xFFFFFFF8;
                  if ( v580 < v787 )
                  {
                    v483 = -1073741675;
LABEL_679:
                    v12 = 0LL;
                    goto LABEL_680;
                  }
                  v793 = (v787 + 7) & 0xFFFFFFF8;
                  v763 = v579;
                  v58 = (void *)v560;
                  v483 = RtlUIntAdd(v580, 8u, &v793);
                  if ( v483 < 0 )
                  {
                    v581 = v611;
                    v12 = 0LL;
                    goto LABEL_681;
                  }
                  v612 = v611;
                  v761 = v611;
                  v12 = 0LL;
                  v763 = v610;
                  if ( !*(_QWORD *)&v780[2] )
                  {
                    goto LABEL_723;
                  }
                  v763 = v610;
                  if ( v780[0] <= 1 )
                  {
                    goto LABEL_723;
                  }
                  v613 = *(UINT **)&v780[2];
                  v808 = *(_QWORD *)&v780[2];
                  ullAugend = (size_t)v469;
                  v773 = v55;
                  v775 = v560;
                  v761 = v612;
                  while ( !(_DWORD)v12 )
                  {
                    v614 = *v613;
                    v483 = RtlULongLongAdd((ULONGLONG)v613, 4uLL, &v808);
                    if ( v483 < 0 )
                    {
                      goto LABEL_679;
                    }
                    v483 = RtlULongLongAdd(v808, v614, &v808);
                    if ( v483 < 0 )
                    {
                      goto LABEL_679;
                    }
                    v613 = (UINT *)v808;
                    LODWORD(v12) = v615 + 1;
                  }
                  v779 = *v613;
                  v616 = RtlULongLongAdd((ULONGLONG)v613, 4uLL, &v808);
                  v12 = 0LL;
                  v483 = v616;
                  if ( v616 < 0 )
                  {
                    goto LABEL_680;
                  }
                  v763 = v617;
                  if ( !*(_QWORD *)&v780[2] || (v763 = v617, v780[0] <= 2) )
                  {
LABEL_723:
                    v483 = -1073741811;
                    goto LABEL_680;
                  }
                  v618 = *(unsigned int **)&v780[2];
                  v808 = *(_QWORD *)&v780[2];
                  while ( (unsigned int)v12 < 2 )
                  {
                    v619 = *v618;
                    v483 = RtlULongLongAdd((ULONGLONG)v618, 4uLL, &v808);
                    if ( v483 < 0 )
                    {
                      goto LABEL_679;
                    }
                    v483 = RtlULongLongAdd(v808, v619, &v808);
                    if ( v483 < 0 )
                    {
                      goto LABEL_679;
                    }
                    v618 = (unsigned int *)v808;
                    LODWORD(v12) = v620 + 1;
                  }
                  v483 = RtlULongLongAdd((ULONGLONG)v618, 4uLL, &v808);
                  if ( v483 < 0 )
                  {
                    goto LABEL_679;
                  }
                  v763 = v621;
                  uAugend[0] = 4;
                  v483 = RtlUIntAdd(4u, v793, uAugend);
                  if ( v483 < 0
                    || (v483 = RtlUIntAdd(uAugend[0], v622, uAugend), v483 < 0)
                    || (v483 = RtlUIntAdd(uAugend[0], v779, uAugend), v483 < 0)
                    || (v483 = RtlUIntAdd(uAugend[0], 4u, uAugend), v483 < 0) )
                  {
                    v12 = 0LL;
                  }
                  else
                  {
                    v626 = RtlUIntAdd(uAugend[0], v625, uAugend);
                    v12 = 0LL;
                    v483 = v626;
                    if ( v626 >= 0 )
                    {
                      v624 = uAugend[0];
                      goto LABEL_747;
                    }
                  }
                  if ( v483 < 0 )
                  {
                    goto LABEL_680;
                  }
LABEL_747:
                  v763 = v623;
                  if ( v624 > 0x400000 )
                  {
                    v483 = -2147418113;
                    goto LABEL_680;
                  }
                  uAddend = v624;
                  v627 = v624;
                  v628 = GetProcessHeap();
                  v629 = HeapAlloc(v628, 8u, v627);
                  v630 = v789;
                  if ( v629 )
                  {
                    v630 = (ULONGLONG)v629;
                  }
                  v789 = v630;
                  v483 = v629 != 0LL ? 0x10000000 : -805306345;
                  if ( !v629 )
                  {
                    goto LABEL_679;
                  }
                  hModule = 0LL;
                  v804 = 0LL;
                  v805 = 0LL;
                  if ( !v763 || !v630 )
                  {
                    v483 = -2147024809;
                    goto LABEL_679;
                  }
                  LODWORD(v805) = v776[0];
                  *(_QWORD *)((char *)&v805 + 4) = uAddend;
                  *(_QWORD *)&v804 = v763;
                  *((_QWORD *)&v804 + 1) = v630;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (v632 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v633 = v632(134LL, &v804);
                    v483 = v633 | 0x10000000;
                    if ( v633 >= 0 )
                    {
                      v634 = DWORD1(v805);
LABEL_771:
                      v809 = 0LL;
                      v764[0] = 0;
                      v768 = v789;
                      if ( v634 < 4 )
                      {
LABEL_772:
                        v483 = -805306306;
                        goto LABEL_679;
                      }
                      v635 = *(unsigned int *)v789;
                      v779 = *(_DWORD *)v789;
                      v636 = RtlULongLongAdd(v789, 4uLL, &v768);
                      v12 = 0LL;
                      v637 = v636;
                      if ( v636 >= 0 )
                      {
                        v637 = RtlUIntAdd(0, 4u, v764);
                        if ( v637 >= 0 )
                        {
                          if ( v638 - v764[0] < (unsigned int)v635 )
                          {
LABEL_776:
                            v483 = -805306306;
                            goto LABEL_680;
                          }
                          pcchLength = v768;
                          v777 = v635;
                          v637 = RtlULongLongAdd(v768, v635, &v768);
                          if ( v637 >= 0 )
                          {
                            v637 = RtlUIntAdd(v764[0], v635, v764);
                            if ( v637 >= 0 )
                            {
                              if ( v639 - v764[0] < 4 )
                              {
                                goto LABEL_776;
                              }
                              LODWORD(ullAddend) = *(_DWORD *)v768;
                              v637 = RtlULongLongAdd(v768, 4uLL, &v768);
                              if ( v637 >= 0 )
                              {
                                v637 = RtlUIntAdd(v764[0], 4u, v764);
                                if ( v637 >= 0 )
                                {
                                  if ( v640 - v764[0] < (unsigned int)v641 )
                                  {
                                    goto LABEL_776;
                                  }
                                  v782 = v768;
                                  dwBytes = v641;
                                  v637 = RtlULongLongAdd(v768, (unsigned int)v641, &v768);
                                  if ( v637 >= 0 )
                                  {
                                    v637 = RtlUIntAdd(v764[0], v642, v764);
                                    if ( v637 >= 0 )
                                    {
                                      if ( v643 - v764[0] < 4 )
                                      {
                                        goto LABEL_776;
                                      }
                                      uAddend = *(_DWORD *)v768;
                                      v637 = RtlULongLongAdd(v768, 4uLL, &v768);
                                      if ( v637 >= 0 )
                                      {
                                        v637 = RtlUIntAdd(v764[0], 4u, v764);
                                        if ( v637 >= 0 )
                                        {
                                          if ( v644 - v764[0] < v645 )
                                          {
                                            goto LABEL_772;
                                          }
                                          v637 = RtlUIntAdd(v764[0], v645, v764);
                                          if ( v637 >= 0 )
                                          {
                                            if ( v646 != v764[0] || (unsigned int)(v647 + v648 + v635) + 12LL != v646 )
                                            {
                                              goto LABEL_772;
                                            }
                                            v649 = GetProcessHeap();
                                            v650 = HeapAlloc(v649, 8u, 0x30uLL);
                                            v765 = v650;
                                            v651 = 0LL;
                                            if ( v650 )
                                            {
                                              v651 = v650;
                                            }
                                            v808 = (ULONGLONG)v651;
                                            Size_4 = 0LL;
                                            v637 = v650 == 0LL ? 0xC0000017 : 0;
                                            if ( !v765 )
                                            {
                                              goto LABEL_798;
                                            }
                                            if ( pcchLength )
                                            {
                                              *(_DWORD *)v651 = v779;
                                              v652 = GetProcessHeap();
                                              v653 = HeapAlloc(v652, 8u, v777);
                                              if ( !v653 )
                                              {
                                                v637 = STATUS_NO_MEMORY;
LABEL_798:
                                                if ( v651 )
                                                {
                                                  Size_4 = (unsigned __int8 *)v651[1];
                                                  if ( Size_4 )
                                                  {
                                                    v654 = GetProcessHeap();
                                                    HeapFree(v654, 0, Size_4);
                                                    v651[1] = 0LL;
                                                  }
                                                  Size_4 = (unsigned __int8 *)v651[3];
                                                  if ( Size_4 )
                                                  {
                                                    v655 = GetProcessHeap();
                                                    HeapFree(v655, 0, Size_4);
                                                    v651[3] = 0LL;
                                                  }
                                                  Size_4 = (unsigned __int8 *)v651[5];
                                                  if ( Size_4 )
                                                  {
                                                    v656 = GetProcessHeap();
                                                    HeapFree(v656, 0, Size_4);
                                                    v651[5] = 0LL;
                                                  }
                                                  v657 = GetProcessHeap();
                                                  HeapFree(v657, 0, v651);
                                                }
                                                v658 = (_QWORD *)v809;
                                                goto LABEL_807;
                                              }
                                              v651[1] = v653;
                                              v637 = 0;
                                              memcpy_0(v653, (const void *)pcchLength, v777);
                                              v660 = v761;
                                              ullAugend = (size_t)v469;
                                              v773 = v55;
                                              v775 = (ULONGLONG)v58;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v651 = 0;
                                              v651[1] = 0LL;
                                              v660 = v761;
                                            }
                                            v661 = v808;
                                            if ( v782 )
                                            {
                                              *(_DWORD *)(v808 + 16) = ullAddend;
                                              v662 = GetProcessHeap();
                                              v663 = HeapAlloc(v662, 8u, dwBytes);
                                              if ( !v663 )
                                              {
LABEL_817:
                                                v651 = (_QWORD *)v808;
                                                v637 = STATUS_NO_MEMORY;
                                                goto LABEL_798;
                                              }
                                              *(_QWORD *)(v808 + 24) = v663;
                                              v637 = 0;
                                              memcpy_0(v663, (const void *)v782, dwBytes);
                                              v661 = v808;
                                              ullAugend = (size_t)v469;
                                              v773 = v55;
                                              v775 = (ULONGLONG)v58;
                                              v761 = v660;
                                            }
                                            else
                                            {
                                              *(_DWORD *)(v808 + 16) = 0;
                                              *(_QWORD *)(v661 + 24) = 0LL;
                                            }
                                            if ( v768 )
                                            {
                                              v664 = (unsigned __int8 *)uAddend;
                                              *(_DWORD *)(v661 + 32) = uAddend;
                                              v665 = (unsigned int)v664;
                                              Size_4 = v664;
                                              v666 = GetProcessHeap();
                                              v667 = HeapAlloc(v666, 8u, v665);
                                              if ( !v667 )
                                              {
                                                goto LABEL_817;
                                              }
                                              *(_QWORD *)(v808 + 40) = v667;
                                              v637 = 0;
                                              memcpy_0(v667, (const void *)v768, (size_t)Size_4);
                                              v661 = v808;
                                              ullAugend = (size_t)v469;
                                              v773 = v55;
                                              v775 = (ULONGLONG)v58;
                                              v761 = v660;
                                            }
                                            else
                                            {
                                              *(_DWORD *)(v661 + 32) = 0;
                                              *(_QWORD *)(v661 + 40) = 0LL;
                                            }
                                            v658 = (_QWORD *)v661;
LABEL_807:
                                            v12 = 0LL;
                                            if ( v637 < 0 )
                                            {
                                              v765 = 0LL;
                                              v659 = 0LL;
                                              if ( v658 )
                                              {
                                                Size_4 = (unsigned __int8 *)v658[1];
                                                if ( Size_4 )
                                                {
                                                  v668 = GetProcessHeap();
                                                  HeapFree(v668, 0, Size_4);
                                                  v658[1] = 0LL;
                                                }
                                                Size_4 = (unsigned __int8 *)v658[3];
                                                if ( Size_4 )
                                                {
                                                  v669 = GetProcessHeap();
                                                  HeapFree(v669, 0, Size_4);
                                                  v658[3] = 0LL;
                                                }
                                                Size_4 = (unsigned __int8 *)v658[5];
                                                if ( Size_4 )
                                                {
                                                  v670 = GetProcessHeap();
                                                  HeapFree(v670, 0, Size_4);
                                                  v658[5] = 0LL;
                                                }
                                                v671 = GetProcessHeap();
                                                HeapFree(v671, 0, v658);
                                                v12 = 0LL;
                                                v659 = 0LL;
                                                v765 = 0LL;
                                              }
                                            }
                                            else
                                            {
                                              v659 = (unsigned int *)v658;
                                              v765 = v658;
                                            }
LABEL_831:
                                            v483 = v637 | 0x10000000;
                                            if ( v483 < 0 )
                                            {
                                              goto LABEL_680;
                                            }
                                            if ( !v659
                                              || (v672 = *((_QWORD *)v659 + 1), (dwBytes = v672) == 0)
                                              || *v659 == (_DWORD)v12 )
                                            {
                                              v483 = -805306355;
                                              goto LABEL_680;
                                            }
                                            v809 = *v659 - 8LL;
                                            v673 = v809;
                                            v674 = (char *)DirectUI::HAlloc((DirectUI *)v809);
                                            v12 = 0LL;
                                            pcchLength = (size_t)v674;
                                            v676 = (DirectUI *)v674;
                                            if ( !v674 )
                                            {
LABEL_864:
                                              v483 = -805306367;
                                              v810 = 0LL;
                                              goto LABEL_680;
                                            }
                                            LOBYTE(v675) = 0;
                                            v808 = 0x7F1137FAB69605ELL;
                                            LOBYTE(v762) = 0;
                                            Size_4 = (unsigned __int8 *)v674;
                                            v677 = (unsigned __int8 *)v672;
                                            v678 = v673 & 7;
                                            if ( (v673 & 7) != 0 )
                                            {
                                              v778 = 0;
                                              v679 = 0;
                                              uAddend = 0;
                                              v680 = 0;
                                              if ( !v678 )
                                              {
                                                v685 = 154101157;
                                                puResult[0] = 0;
                                                v778 = 0;
LABEL_854:
                                                v685 = v685 >> (8 * (4 - v678)) << (8 * (4 - v678));
                                                goto LABEL_856;
                                              }
                                              v681 = v761;
                                              v682 = v765;
                                              do
                                              {
                                                v683 = *v677++;
                                                if ( v679 >= 4 )
                                                {
                                                  v778 |= v683 << v781;
                                                }
                                                else
                                                {
                                                  v680 |= v683 << (v781 - 32);
                                                }
                                                v781 -= 8;
                                                v679 = uAddend + 1;
                                                uAddend = v679;
                                              }
                                              while ( (int)v679 < v678 );
                                              v684 = Size_4;
                                              puResult[0] = v680;
                                              v685 = v680 ^ 0x92F65A5;
                                              v686 = v778 ^ 0x699A899C;
                                              v687 = v680;
                                              v675 = (void *)(v680 ^ 0x92F65A5);
                                              v779 = v778 ^ 0x699A899C;
                                              v688 = 0;
                                              v689 = v778 ^ 0x699A899C;
                                              v781 = 0;
                                              do
                                              {
                                                v761 = v681;
                                                v777 = (ULONGLONG)(v684 + 1);
                                                if ( v688 >= 4 )
                                                {
                                                  v686 = (v686 << 8) | HIBYTE(v686);
                                                  v690 = v686;
                                                }
                                                else
                                                {
                                                  v675 = (void *)(((_DWORD)v675 << 8) | ((unsigned int)v675 >> 24));
                                                  v690 = (char)v675;
                                                }
                                                v688 = v781 + 1;
                                                *v684 = v690;
                                                v684 = (_BYTE *)v777;
                                                v681 = v761;
                                                v781 = v688;
                                              }
                                              while ( v688 < v678 );
                                              LOBYTE(v675) = v762;
                                              v674 = (char *)v777;
                                              v7 = v755;
                                              v676 = (DirectUI *)pcchLength;
                                              puResult[0] = v687;
                                              v765 = v682;
                                              ullAugend = (size_t)v469;
                                              v775 = (ULONGLONG)v58;
                                              v773 = v55;
                                              if ( (unsigned int)v678 > 4 )
                                              {
                                                v680 = v689 >> (8 * (8 - v678)) << (8 * (8 - v678));
                                                goto LABEL_856;
                                              }
                                              v680 = 0;
                                              if ( (unsigned int)v678 < 4 )
                                              {
                                                goto LABEL_854;
                                              }
                                            }
                                            else
                                            {
                                              puResult[0] = 0;
                                              v680 = 0;
                                              v685 = 0;
                                            }
LABEL_856:
                                            Size_4 = (unsigned __int8 *)(v809 >> 3);
                                            if ( v809 >> 3 )
                                            {
                                              v691 = HIDWORD(v808);
                                              v692 = v674 + 7;
                                              LODWORD(v675) = puResult[0];
                                              v693 = (char *)Size_4;
                                              v694 = HIDWORD(v808) ^ 0xAB69605E;
                                              v695 = WORD2(v808);
                                              v776[0] = 24670;
                                              v696 = v677 + 2;
                                              v779 = WORD2(v808);
                                              do
                                              {
                                                v697 = v696[1] | ((*v696 | ((*(v696 - 1) | (*(v696 - 2) << 8)) << 8)) << 8);
                                                v698 = v697 ^ v685;
                                                v699 = v696[4] | ((v696[3] | (v696[2] << 8)) << 8);
                                                v700 = v696[5];
                                                Size_4 = v696 + 8;
                                                v701 = v700 | (v699 << 8);
                                                v702 = v698 ^ v701 ^ v680 ^ v694;
                                                v703 = (__ROR4__(v702, 22) + v695 * __ROR4__(v702 + 1419157410, 27)) ^ v698;
                                                v704 = (WORD1(v808) * __ROR4__(v691 + v703, 9) - __ROR4__(v703, 30)) ^ v702;
                                                v705 = (v776[0] * (v704 - v695) - (v704 >> 13)) ^ v703;
                                                v706 = (HIWORD(v808) * __ROR4__(WORD1(v808) ^ v705, 26)
                                                      - __ROR4__(v705, 30)) ^ v704;
                                                v707 = (v691 - (v706 ^ 0xAB69605E)) ^ v705;
                                                v708 = (WORD1(v808) * (v695 ^ v707)) ^ __ROR4__(v707, 6) ^ v706;
                                                v709 = (__ROR4__(v708, 30) + v776[0] * __ROR4__(v691 + v708, 15)) ^ v707;
                                                v710 = (HIWORD(v808) * __ROR4__(v709 + 1419157410, 14)
                                                      - __ROR4__(v709, 24)) ^ v708;
                                                v711 = __ROR4__(v710, 10) ^ (v695 * __ROR4__(v710 ^ 0xAB69605E, 12)) ^ v709;
                                                v712 = (v711 >> 10) ^ (WORD1(v808) * (HIWORD(v808) ^ v711)) ^ v710;
                                                v713 = (HIWORD(v808) * (v776[0] + __ROR4__(~v712, 5))) ^ v711;
                                                v714 = v712 ^ (v713 - HIWORD(v808)) ^ 0xAB69605E;
                                                v715 = ((v714 >> 2) + v695 * __ROR4__(HIWORD(v808) ^ v714, 30)) ^ v713;
                                                v716 = (__ROR4__(v715, 25) + WORD1(v808) * __ROR4__(v715 - v691, 6)) ^ v714;
                                                v717 = (v776[0] * (v695 ^ v716) + __ROR4__(v716, 9)) ^ v715;
                                                v718 = (__ROR4__(v717, 25)
                                                      + HIWORD(v808) * __ROR4__(WORD1(v808) ^ v717, 27)) ^ v716;
                                                v719 = v718 ^ v694 ^ v717;
                                                v720 = (v695 * (__ROR4__(v719, 3) - WORD1(v808))) ^ v718;
                                                v721 = (v776[0] * __ROR4__(v720 - v691, 1) - __ROR4__(v720, 6)) ^ v719;
                                                v722 = (__ROR4__(v721, 18)
                                                      + HIWORD(v808) * __ROR4__(v721 - 1419157410, 29)) ^ v720;
                                                v723 = (v695 * __ROR4__(v722 - 1419157410, 17) - __ROR4__(v722, 14)) ^ v721;
                                                v724 = (v723 >> 3) ^ (WORD1(v808) * (v723 ^ v776[0])) ^ v722;
                                                v725 = v724 ^ v691;
                                                v726 = v724;
                                                v680 = v778 ^ v724;
                                                v778 = v701;
                                                v685 = (unsigned int)v675 ^ __ROR4__(v726, 30) ^ (v776[0]
                                                                                                * __ROR4__(v725, 28)) ^ v723;
                                                v675 = (void *)v697;
                                                *(v692 - 4) = v685;
                                                *v692 = v680;
                                                v692 += 8;
                                                *(v692 - 13) = BYTE1(v685);
                                                *(v692 - 9) = BYTE1(v680);
                                                v696 = Size_4;
                                                *(v692 - 14) = (unsigned __int16)(v685 >> 8) >> 8;
                                                *(v692 - 10) = (unsigned __int16)(v680 >> 8) >> 8;
                                                *(v692 - 15) = __ROR4__(
                                                                 (((v685 >> 8) | (v685 << 24)) >> 8) | (((v685 >> 8) | (v685 << 24)) << 24),
                                                                 8);
                                                v695 = v779;
                                                *(v692 - 11) = __ROR4__(
                                                                 (((v680 >> 8) | (v680 << 24)) >> 8) | (((v680 >> 8) | (v680 << 24)) << 24),
                                                                 8);
                                                --v693;
                                              }
                                              while ( v693 );
                                              LOBYTE(v675) = v762;
                                              v7 = v755;
                                              v55 = v773;
                                              v58 = (void *)v775;
                                              v469 = (unsigned int *)ullAugend;
                                              v676 = (DirectUI *)pcchLength;
                                            }
                                            for ( k = 0LL; k < v809; ++k )
                                            {
                                              LOBYTE(v675) = *((_BYTE *)v676 + k) ^ (unsigned __int8)v675;
                                            }
                                            ullAugend = (size_t)v763;
                                            v728 = v765;
                                            v808 = (ULONGLONG)v761;
                                            if ( (unsigned __int8)v675 != *(_QWORD *)(v809 + dwBytes) )
                                            {
                                              DirectUI::HFree(v676, v675);
                                              v12 = 0LL;
                                              goto LABEL_864;
                                            }
                                            v768 = (ULONGLONG)v676;
                                            v778 = 0;
                                            if ( (unsigned int)v809 >= 4 )
                                            {
                                              v779 = *(_DWORD *)v676;
                                              v729 = RtlULongLongAdd((ULONGLONG)v676, 4uLL, &v768);
                                              v581 = (void *)v808;
                                              v730 = v729;
                                              v763 = (LPVOID)ullAugend;
                                              v810 = v731;
                                              v765 = v732;
                                              if ( v729 < 0 )
                                              {
                                                goto LABEL_902;
                                              }
                                              v730 = RtlUIntAdd(0, 4u, &v778);
                                              v763 = (LPVOID)ullAugend;
                                              v810 = v676;
                                              v765 = v728;
                                              if ( v730 < 0 )
                                              {
                                                goto LABEL_902;
                                              }
                                              if ( (unsigned int)v809 - v778 < 4 )
                                              {
                                                v763 = (LPVOID)ullAugend;
LABEL_901:
                                                v730 = STATUS_DATA_ERROR;
                                                v765 = v728;
                                                v810 = v676;
                                                goto LABEL_902;
                                              }
                                              v781 = *(_DWORD *)v768;
                                              v730 = RtlULongLongAdd(v768, 4uLL, &v768);
                                              v810 = v733;
                                              v763 = (LPVOID)ullAugend;
                                              v765 = v734;
                                              if ( v730 < 0 )
                                              {
                                                goto LABEL_902;
                                              }
                                              v730 = RtlUIntAdd(v778, 4u, &v778);
                                              v810 = v676;
                                              v763 = (LPVOID)ullAugend;
                                              v765 = v728;
                                              if ( v730 < 0 )
                                              {
                                                goto LABEL_902;
                                              }
                                              if ( (unsigned int)v809 - v778 < v781 )
                                              {
LABEL_900:
                                                v763 = (LPVOID)ullAugend;
                                                goto LABEL_901;
                                              }
                                              v735 = RtlUIntAdd(v778, v781, &v778);
                                              v581 = (void *)v808;
                                              v730 = v735;
                                              v763 = (LPVOID)ullAugend;
                                              v810 = v676;
                                              v765 = v728;
                                              if ( v735 < 0 )
                                              {
LABEL_902:
                                                v12 = 0LL;
LABEL_903:
                                                v483 = v730 | 0x10000000;
LABEL_681:
                                                if ( !v581 )
                                                {
LABEL_683:
                                                  if ( v469 )
                                                  {
                                                    v583 = (void *)*((_QWORD *)v469 + 1);
                                                    if ( v583 )
                                                    {
                                                      v584 = GetProcessHeap();
                                                      HeapFree(v584, 0, v583);
                                                      *((_QWORD *)v469 + 1) = 0LL;
                                                    }
                                                    v585 = (void *)*((_QWORD *)v469 + 3);
                                                    if ( v585 )
                                                    {
                                                      v586 = GetProcessHeap();
                                                      HeapFree(v586, 0, v585);
                                                      *((_QWORD *)v469 + 3) = 0LL;
                                                    }
                                                    v587 = (void *)*((_QWORD *)v469 + 5);
                                                    if ( v587 )
                                                    {
                                                      v588 = GetProcessHeap();
                                                      HeapFree(v588, 0, v587);
                                                      *((_QWORD *)v469 + 5) = 0LL;
                                                    }
                                                    v589 = GetProcessHeap();
                                                    HeapFree(v589, 0, v469);
                                                    v12 = 0LL;
                                                  }
                                                  v590 = v763;
                                                  if ( v763 )
                                                  {
                                                    v591 = GetProcessHeap();
                                                    HeapFree(v591, 0, v590);
                                                    v12 = 0LL;
                                                  }
                                                  v592 = (void *)v789;
                                                  if ( v789 )
                                                  {
                                                    v593 = GetProcessHeap();
                                                    HeapFree(v593, 0, v592);
                                                    v12 = 0LL;
                                                  }
                                                  v594 = v765;
                                                  if ( v765 )
                                                  {
                                                    v595 = (void *)v765[1];
                                                    if ( v595 )
                                                    {
                                                      v596 = GetProcessHeap();
                                                      HeapFree(v596, 0, v595);
                                                      v594[1] = 0LL;
                                                    }
                                                    v597 = (void *)v594[3];
                                                    if ( v597 )
                                                    {
                                                      v598 = GetProcessHeap();
                                                      HeapFree(v598, 0, v597);
                                                      v594[3] = 0LL;
                                                    }
                                                    v599 = (void *)v594[5];
                                                    if ( v599 )
                                                    {
                                                      v600 = GetProcessHeap();
                                                      HeapFree(v600, 0, v599);
                                                      v594[5] = 0LL;
                                                    }
                                                    v601 = GetProcessHeap();
                                                    HeapFree(v601, 0, v594);
                                                    v12 = 0LL;
                                                  }
                                                  v602 = v810;
                                                  if ( v810 )
                                                  {
                                                    v603 = GetProcessHeap();
                                                    HeapFree(v603, 0, v602);
                                                    v12 = 0LL;
                                                  }
                                                  if ( v483 >= 0 )
                                                  {
                                                    if ( LODWORD(v798[0]) )
                                                    {
                                                      v604 = (_DWORD *)v798[1];
                                                      if ( v798[1] )
                                                      {
                                                        v777 = v798[1];
                                                        if ( RtlULongLongAdd(v798[1], 4uLL, &v777) >= 0 )
                                                        {
                                                          v607 = (_DWORD *)v777;
                                                          if ( *v604 == (_DWORD)v12 )
                                                          {
                                                            v607 = v12;
                                                          }
                                                          if ( *v604 == (_DWORD)v606
                                                            && *v607 >= (int)v12
                                                            && v604
                                                            && v605 > 1 )
                                                          {
                                                            for ( ullAugend = (size_t)v604; ; v604 = (_DWORD *)ullAugend )
                                                            {
                                                              v608 = RtlULongLongAdd((ULONGLONG)v604, v606, &ullAugend);
                                                              if ( v609
                                                                || v608 < 0
                                                                || RtlULongLongAdd(
                                                                     ullAugend,
                                                                     (unsigned int)*v604,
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
                                                  goto LABEL_906;
                                                }
LABEL_682:
                                                v582 = GetProcessHeap();
                                                HeapFree(v582, 0, v581);
                                                v12 = 0LL;
                                                goto LABEL_683;
                                              }
                                              pcchLength = v781;
                                              if ( (unsigned __int64)v676 + (unsigned int)v809 >= v781 + v768
                                                && (unsigned __int64)v676 + (unsigned int)v809 - v768 - v781 < 8 )
                                              {
                                                v581 = (void *)v808;
                                                v730 = 0;
                                                v763 = (LPVOID)ullAugend;
                                                dwBytes = 0LL;
                                                v777 = 0LL;
                                                v782 = 0LL;
                                                v775 = 0LL;
                                                uAddend = 0;
                                                v810 = v676;
                                                v765 = v728;
                                                if ( v768 )
                                                {
                                                  Size_4 = (unsigned __int8 *)v768;
                                                  v730 = RtlULongLongAdd(v768, pcchLength, &v777);
                                                  v810 = v736;
                                                  v765 = v737;
                                                  v763 = (LPVOID)ullAugend;
                                                  if ( v730 < 0 )
                                                  {
                                                    goto LABEL_896;
                                                  }
                                                  v810 = v736;
                                                  v738 = Size_4;
                                                  v765 = v737;
                                                  v739 = v777;
                                                  v763 = (LPVOID)ullAugend;
                                                  while ( (unsigned __int64)v738 < v739 )
                                                  {
                                                    v730 = RtlULongLongAdd((ULONGLONG)v738, 4uLL, &v782);
                                                    if ( v730 < 0 )
                                                    {
                                                      goto LABEL_896;
                                                    }
                                                    if ( v782 > v741 )
                                                    {
                                                      goto LABEL_886;
                                                    }
                                                    v743 = *v740;
                                                    puResult[0] = v742;
                                                    v730 = RtlUIntAdd(4u, v743, puResult);
                                                    if ( v730 < 0 )
                                                    {
                                                      goto LABEL_902;
                                                    }
                                                    v730 = RtlULongLongAdd(v744, puResult[0], &v775);
                                                    if ( v730 < 0 )
                                                    {
                                                      goto LABEL_896;
                                                    }
                                                    v738 = (LPVOID)v775;
                                                    if ( v775 > v739 )
                                                    {
                                                      goto LABEL_886;
                                                    }
                                                    ++uAddend;
                                                  }
                                                  if ( v738 != (LPVOID)v739 )
                                                  {
LABEL_886:
                                                    v730 = STATUS_INVALID_PARAMETER;
                                                    goto LABEL_902;
                                                  }
                                                }
                                                if ( !v781 )
                                                {
                                                  v746 = pcchLength;
                                                  v747 = (void *)dwBytes;
                                                  goto LABEL_893;
                                                }
                                                v745 = GetProcessHeap();
                                                v746 = pcchLength;
                                                v747 = HeapAlloc(v745, 8u, pcchLength);
                                                dwBytes = (SIZE_T)v747;
                                                if ( v747 )
                                                {
                                                  v730 = 0;
LABEL_893:
                                                  if ( v768 )
                                                  {
                                                    memcpy_0(v747, (const void *)v768, v746);
                                                  }
                                                  v798[1] = dwBytes;
                                                  v798[0] = __PAIR64__(v781, uAddend);
                                                  goto LABEL_896;
                                                }
                                                v730 = STATUS_NO_MEMORY;
LABEL_896:
                                                v12 = 0LL;
                                                if ( v730 >= 0 && v779 != LODWORD(v798[0]) )
                                                {
                                                  v730 = STATUS_DATA_ERROR;
                                                }
                                                goto LABEL_903;
                                              }
                                            }
                                            v581 = (void *)v808;
                                            goto LABEL_900;
                                          }
                                        }
                                      }
                                      v12 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v659 = (unsigned int *)v765;
                      goto LABEL_831;
                    }
                    v12 = 0LL;
                  }
                  else
                  {
                    v631 = GetLastError();
                    v12 = 0LL;
                    v483 = v631;
                    if ( v631 > 0 )
                    {
                      v483 = (unsigned __int16)v631 | 0x80070000;
                    }
                    if ( v483 >= 0 )
                    {
                      v483 = -2147467259;
                    }
                  }
                  if ( v483 == -805306333 )
                  {
                    v483 = -2147024774;
                    goto LABEL_680;
                  }
                  if ( v483 < 0 )
                  {
                    goto LABEL_680;
                  }
                  v634 = uAddend;
                  goto LABEL_771;
                }
                v542 = -1073741801;
              }
              v547 = v761;
              goto LABEL_631;
            }
            v491 = v498 >> (8 * (8 - v494)) << (8 * (8 - v494));
            v490 = v777;
          }
          v504 = v486;
          goto LABEL_621;
        }
LABEL_906:
        *(_QWORD *)v780 = 0LL;
        v748 = *(void **)&v780[2];
        if ( *(_QWORD *)&v780[2] )
        {
          v749 = GetProcessHeap();
          HeapFree(v749, 0, v748);
          v12 = 0LL;
          *(_QWORD *)&v780[2] = 0LL;
        }
        v798[0] = 0LL;
        v750 = (void *)v798[1];
        if ( v798[1] )
        {
          v751 = GetProcessHeap();
          HeapFree(v751, 0, v750);
          v12 = 0LL;
          v798[1] = 0LL;
        }
        if ( v58 )
        {
          v752 = GetProcessHeap();
          HeapFree(v752, 0, v58);
          v12 = 0LL;
        }
        if ( v55 )
        {
          v753 = GetProcessHeap();
          HeapFree(v753, 0, v55);
          v12 = 0LL;
        }
        goto LABEL_914;
      }
      v472 = (v785 + 7) & 0xFFFFFFF8;
      if ( v472 < v785 )
      {
        goto LABEL_906;
      }
      v785 = (v785 + 7) & 0xFFFFFFF8;
      v473 = v472;
      v474 = GetProcessHeap();
      v475 = HeapAlloc(v474, 8u, v473);
      v12 = 0LL;
      pcchLength = (size_t)v475;
      if ( v475 )
      {
        *v475 = v780[0];
        v782 = (ULONGLONG)v475;
        v476 = RtlULongLongAdd((ULONGLONG)v475, 4uLL, &v782);
        v777 = v478;
        v470 = v476;
        if ( v476 >= 0 )
        {
          v479 = v782;
          *(_DWORD *)v782 = v780[1];
          v480 = RtlULongLongAdd(v479, v477, &v782);
          v777 = v481;
          v470 = v480;
          if ( v480 >= 0 )
          {
            *(_QWORD *)(v785 + v481 - 8) = Size_4;
            memcpy_0((void *)v782, *(const void **)&v780[2], v780[1]);
            v12 = 0LL;
            v471 = v785;
            v761 = (LPVOID)pcchLength;
            puResult[0] = v785;
LABEL_598:
            v773 = v55;
            v775 = (ULONGLONG)v58;
            goto LABEL_599;
          }
        }
        v482 = GetProcessHeap();
        HeapFree(v482, 0, (LPVOID)v777);
        v12 = 0LL;
      }
      else
      {
        v470 = STATUS_NO_MEMORY;
      }
      v471 = (unsigned int)v469;
      goto LABEL_598;
    }
    v459 = *(UINT **)&v780[2];
    v777 = *(_QWORD *)&v780[2];
    for ( m = 0; m < v457; m = v464 + 1 )
    {
      v461 = *v459;
      uAddend = 0;
      if ( RtlUIntAdd(4u, v461, &uAddend) < 0 )
      {
        goto LABEL_905;
      }
      v463 = RtlULongLongAdd(v462, uAddend, &v777);
      v12 = 0LL;
      if ( v463 < 0 )
      {
        goto LABEL_906;
      }
      v459 = (UINT *)v777;
    }
    if ( RtlULongLongAdd((ULONGLONG)v459, 4uLL, &v772) >= 0
      && (unsigned __int64)(v12 + 12) <= *(_QWORD *)&v780[2] + (unsigned __int64)v780[1] )
    {
      v465 = (_QWORD *)v772;
      v466 = Size_4;
      *(_DWORD *)v12 = 8;
      *v465 = v466;
      ++v780[0];
      LODWORD(v12) = 0;
      goto LABEL_586;
    }
LABEL_905:
    v12 = 0LL;
    goto LABEL_906;
  }
LABEL_914:
  v4 = v792;
  v5 = v811;
  v799 = (UINT *)v802;
  v789 = (ULONGLONG)v12;
LABEL_916:
  v2 = v803;
  v3 = v791;
LABEL_917:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v789);
  if ( v7 >= 0 )
  {
    if ( v4 == 4 )
    {
      v5 = *v799;
      goto LABEL_929;
    }
    goto LABEL_925;
  }
  if ( v7 != -805306316 )
  {
    if ( v7 == -805306139 || v7 == -1073425151 )
    {
      v783 = -1073418201;
      goto LABEL_929;
    }
    if ( v7 == -805306306 )
    {
      v783 = -1073418200;
      goto LABEL_929;
    }
    v783 = v7;
    if ( v7 != -2147024774 )
    {
      goto LABEL_929;
    }
LABEL_925:
    v783 = -1073418210;
    goto LABEL_929;
  }
  v783 = -1073418222;
LABEL_929:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v799);
  v4 = v783;
  if ( v783 >= 0 && v5 )
  {
    v3 = SHWindowsPolicy((__int64)&POLID_NoPresentationSettings) == 0;
  }
LABEL_932:
  *v2 = v3;
  return v4;
}
