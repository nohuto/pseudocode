/*
 * XREFs of ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ
 * Callees:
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

bool __fastcall CFilePickerController::IsPickerRestricted(CFilePickerController *this)
{
  int *v1; // rbx
  int v2; // r14d
  int v3; // edi
  int *v4; // rsi
  int LastError; // r15d
  void *v6; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // r13
  NTSTATUS v9; // eax
  HANDLE v10; // rax
  _QWORD *v11; // rax
  UINT v12; // ecx
  UINT v13; // r9d
  unsigned int v14; // r11d
  unsigned int v15; // r10d
  size_t v16; // rdx
  unsigned int v17; // r9d
  UINT v18; // ecx
  UINT v19; // r11d
  unsigned int v20; // r10d
  unsigned int v21; // r9d
  UINT v22; // r11d
  UINT v23; // eax
  unsigned int v24; // ecx
  UINT v25; // r15d
  HANDLE v26; // rax
  LPVOID v27; // rax
  UINT v28; // r9d
  _DWORD *v29; // r10
  _DWORD *v30; // rax
  UINT v31; // r11d
  NTSTATUS v32; // eax
  UINT v33; // r11d
  UINT *v34; // r10
  UINT v35; // eax
  UINT v36; // edx
  ULONGLONG v37; // r10
  unsigned int v38; // r9d
  unsigned int *v39; // r10
  NTSTATUS v40; // eax
  UINT v41; // r11d
  UINT *v42; // r10
  UINT v43; // eax
  UINT v44; // edx
  ULONGLONG v45; // r10
  unsigned int v46; // r9d
  unsigned int *v47; // r10
  NTSTATUS v48; // eax
  size_t v49; // rdx
  UINT v50; // r11d
  UINT *v51; // r9
  UINT v52; // r10d
  UINT v53; // edx
  ULONGLONG v54; // r9
  int v55; // r10d
  _DWORD *v56; // r9
  ULONGLONG *v57; // rax
  ULONGLONG v58; // rcx
  UINT v59; // r11d
  UINT v60; // eax
  NTSTATUS v61; // eax
  UINT *v62; // r9
  UINT v63; // edx
  ULONGLONG v64; // r9
  _DWORD *v65; // r9
  __int64 v66; // r10
  void *v67; // rcx
  NTSTATUS v68; // eax
  UINT v69; // r10d
  UINT v70; // r11d
  UINT *v71; // r9
  UINT v72; // r10d
  UINT v73; // edx
  ULONGLONG v74; // r9
  int v75; // r10d
  UINT *v76; // r9
  _DWORD *v77; // rax
  UINT v78; // r10d
  UINT *v79; // r9
  UINT v80; // r10d
  UINT v81; // edx
  ULONGLONG v82; // r9
  int v83; // r10d
  UINT *v84; // r9
  UINT *v85; // rax
  UINT v86; // ecx
  UINT v87; // r9d
  UINT v88; // r10d
  UINT v89; // r10d
  UINT v90; // r10d
  UINT v91; // r10d
  UINT v92; // r9d
  NTSTATUS v93; // r15d
  UINT v94; // ecx
  UINT v95; // r15d
  HANDLE v96; // rax
  _DWORD *v97; // rax
  NTSTATUS v98; // eax
  unsigned int v99; // r10d
  size_t v100; // rcx
  ULONGLONG v101; // rcx
  NTSTATUS v102; // eax
  size_t v103; // r9
  HANDLE v104; // rax
  unsigned __int8 *v105; // r15
  unsigned __int64 v106; // rdx
  char v107; // cl
  UINT v108; // edx
  char *v109; // rcx
  UINT v110; // r8d
  unsigned __int8 *v111; // r9
  unsigned int v112; // r11d
  int v113; // r10d
  unsigned int v114; // ecx
  char v115; // si
  ULONGLONG v116; // rax
  UINT v117; // edx
  int v118; // r8d
  UINT v119; // ecx
  signed int v120; // r8d
  unsigned int v121; // r14d
  unsigned int v122; // edi
  unsigned int v123; // r8d
  unsigned int v124; // ebx
  char v125; // cl
  unsigned __int64 v126; // r15
  int v127; // r14d
  _BYTE *v128; // r13
  ULONGLONG v129; // rsi
  unsigned __int8 *v130; // r12
  int v131; // r15d
  int v132; // r10d
  int v133; // r9d
  int v134; // eax
  int v135; // r10d
  int v136; // r9d
  int v137; // r8d
  int v138; // r11d
  int v139; // r8d
  int v140; // r11d
  int v141; // r8d
  unsigned int v142; // r11d
  int v143; // r8d
  int v144; // r11d
  int v145; // r8d
  int v146; // r11d
  UINT v147; // r8d
  int v148; // r11d
  unsigned int v149; // r8d
  unsigned int v150; // r11d
  int v151; // r8d
  int v152; // r11d
  int v153; // r8d
  UINT v154; // r11d
  int v155; // r8d
  int v156; // r11d
  int v157; // r8d
  int v158; // r11d
  unsigned int v159; // r8d
  int v160; // eax
  int v161; // r8d
  unsigned int v162; // r8d
  unsigned int v163; // eax
  HANDLE v164; // rax
  LPVOID v165; // rcx
  void *v166; // rax
  signed int v167; // r15d
  _QWORD *v168; // r15
  HANDLE v169; // rax
  void *v170; // rax
  HANDLE v171; // rax
  LPVOID v172; // rax
  _QWORD *v173; // rax
  HANDLE v174; // rax
  HANDLE v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  void *v178; // rax
  _OWORD *v179; // rcx
  HANDLE v180; // rax
  LPVOID v181; // rax
  LPVOID v182; // rdx
  HANDLE v183; // rax
  ULONGLONG v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  UINT *v189; // r9
  ULONGLONG v190; // r10
  LPVOID v191; // rax
  UINT v192; // edx
  UINT v193; // ecx
  NTSTATUS v194; // r15d
  __int64 v195; // r9
  __int64 v196; // r9
  UINT v197; // r15d
  HANDLE v198; // rax
  _DWORD *v199; // rax
  NTSTATUS v200; // eax
  size_t v201; // rcx
  const void **v202; // r9
  __int64 v203; // r9
  ULONGLONG v204; // rcx
  NTSTATUS v205; // eax
  __int64 v206; // r9
  ULONGLONG v207; // r10
  __int64 v208; // r9
  ULONGLONG v209; // rcx
  NTSTATUS v210; // eax
  __int64 v211; // r9
  ULONGLONG v212; // r10
  HANDLE v213; // rax
  NTSTATUS v214; // eax
  void *v215; // r11
  int v216; // r9d
  UINT v217; // ecx
  LPVOID v218; // rax
  HANDLE v219; // rax
  _QWORD *v220; // rax
  HANDLE v221; // rax
  HANDLE v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  _QWORD *v227; // rax
  HANDLE v228; // rax
  HANDLE v229; // rax
  HANDLE v230; // rax
  HANDLE v231; // rax
  HANDLE v232; // rax
  void *v233; // r9
  ULONGLONG v234; // r10
  void *v235; // r11
  UINT v236; // eax
  UINT *v237; // rcx
  ULONGLONG v238; // r10
  unsigned int v239; // r9d
  void *v240; // r11
  ULONGLONG v241; // rcx
  unsigned int v242; // r9d
  unsigned int v243; // r10d
  int v244; // r9d
  UINT v245; // r10d
  void *v246; // r11
  UINT v247; // ecx
  void *v248; // r11
  UINT v249; // r10d
  UINT v250; // r9d
  UINT v251; // eax
  UINT v252; // r15d
  HANDLE v253; // rax
  LPVOID v254; // rax
  size_t v255; // rdx
  bool v256; // sf
  FARPROC ProcAddress; // rax
  int v258; // eax
  unsigned int v259; // r9d
  UINT v260; // r11d
  NTSTATUS v261; // r15d
  _QWORD *v262; // rax
  int v263; // r9d
  size_t v264; // r10
  UINT v265; // r10d
  int v266; // r9d
  ULONGLONG v267; // r11
  UINT v268; // r10d
  int v269; // r9d
  __int64 v270; // r11
  UINT v271; // r11d
  int v272; // r9d
  UINT v273; // r10d
  int v274; // r9d
  UINT v275; // r10d
  int v276; // r9d
  int v277; // r10d
  int v278; // r11d
  HANDLE v279; // rax
  _DWORD *v280; // rax
  _DWORD *v281; // rcx
  HANDLE v282; // rax
  void *v283; // rcx
  HANDLE v284; // rax
  void *v285; // rcx
  unsigned __int64 v286; // rax
  unsigned int v287; // r15d
  HANDLE v288; // rax
  void *v289; // rcx
  _QWORD *v290; // rax
  HANDLE v291; // rax
  HANDLE v292; // rax
  HANDLE v293; // rax
  HANDLE v294; // rax
  unsigned int *v295; // r9
  HANDLE v296; // rax
  HANDLE v297; // rax
  HANDLE v298; // rax
  HANDLE v299; // rax
  char v300; // r15
  void *v301; // rdx
  DirectUI *v302; // r11
  ULONGLONG v303; // rcx
  unsigned __int64 v304; // r8
  unsigned __int8 *v305; // rsi
  void *v306; // r8
  ULONGLONG v307; // r9
  void *v308; // r10
  UINT v309; // ebx
  void *v310; // rax
  UINT v311; // ecx
  UINT v312; // ecx
  int v313; // r14d
  int v314; // edi
  UINT v315; // r15d
  ULONGLONG v316; // r11
  UINT v317; // ecx
  UINT v318; // r9d
  _BYTE *v319; // r13
  unsigned int v320; // edi
  unsigned __int8 *v321; // r12
  int v322; // esi
  unsigned __int64 v323; // rbx
  int v324; // r11d
  int v325; // r10d
  int v326; // eax
  int v327; // r11d
  int v328; // r15d
  int v329; // r10d
  unsigned int v330; // r8d
  int v331; // r15d
  unsigned int v332; // r8d
  UINT v333; // r15d
  int v334; // r8d
  unsigned int v335; // r15d
  int v336; // r8d
  UINT v337; // r15d
  int v338; // r8d
  UINT v339; // r15d
  int v340; // r8d
  UINT v341; // r15d
  unsigned int v342; // edi
  unsigned int v343; // r15d
  int v344; // edi
  UINT v345; // r15d
  int v346; // edi
  unsigned int v347; // r8d
  int v348; // edi
  UINT v349; // r8d
  int v350; // edi
  UINT v351; // r8d
  UINT v352; // edi
  int v353; // eax
  int v354; // r15d
  ULONGLONG i; // rax
  NTSTATUS v356; // r15d
  ULONGLONG v357; // r11
  void *v358; // r9
  void *v359; // r10
  ULONGLONG v360; // r11
  ULONGLONG v361; // r8
  ULONGLONG v362; // r11
  void *v363; // r9
  void *v364; // r10
  void *v365; // r9
  void *v366; // r10
  ULONGLONG v367; // r11
  const void *v368; // r9
  ULONGLONG v369; // r10
  UINT *v370; // r9
  ULONGLONG v371; // r10
  UINT v372; // r11d
  UINT v373; // edx
  ULONGLONG v374; // r9
  UINT v375; // ecx
  HANDLE v376; // rax
  void *v377; // r9
  int v378; // r9d
  int v379; // r10d
  int *v380; // r15
  ULONGLONG v381; // rcx
  int v382; // r9d
  unsigned int v383; // r11d
  int v384; // r9d
  int v385; // r9d
  size_t *v386; // rax
  ULONGLONG v387; // rcx
  unsigned int v388; // r9d
  unsigned int v389; // r11d
  int v390; // r9d
  int v391; // r9d
  int v392; // r10d
  int *v393; // rax
  int v394; // r8d
  unsigned int *v395; // rax
  unsigned int j; // edx
  __int64 v397; // r11
  unsigned int *v398; // rcx
  unsigned __int64 v399; // rax
  _DWORD *v400; // rcx
  unsigned int v401; // r10d
  int v402; // r10d
  int v403; // r10d
  UINT *v404; // rax
  _DWORD *v405; // rcx
  unsigned int v406; // r10d
  int v407; // r10d
  void *v408; // r9
  int v409; // r10d
  size_t v410; // r11
  int *v411; // rax
  HANDLE v412; // rax
  HANDLE v413; // rax
  HANDLE v414; // rax
  HANDLE v415; // rax
  _OWORD *v416; // r12
  HANDLE v417; // rax
  _OWORD *v418; // r13
  HANDLE v419; // rax
  _QWORD *v420; // rax
  UINT v421; // r10d
  UINT v422; // r11d
  UINT v423; // r9d
  UINT v424; // r10d
  UINT v425; // r11d
  UINT v426; // r9d
  UINT v427; // r10d
  UINT v428; // r11d
  UINT v429; // ebx
  HANDLE v430; // rax
  LPVOID v431; // rax
  void *v432; // rbx
  HANDLE v433; // rax
  void *v434; // rbx
  HANDLE v435; // rax
  HANDLE v436; // rax
  HANDLE v437; // rax
  UINT v438; // ebx
  NTSTATUS v439; // eax
  UINT v440; // r9d
  UINT *v441; // r10
  UINT v442; // r11d
  _DWORD *v443; // rax
  UINT v444; // r10d
  UINT v445; // eax
  __int64 v446; // r10
  UINT v447; // r11d
  UINT *v448; // r11
  UINT v449; // edx
  ULONGLONG v450; // r11
  unsigned int v451; // r9d
  unsigned int *v452; // r11
  UINT v453; // r9d
  __int64 v454; // r10
  UINT v455; // r11d
  UINT *v456; // r10
  UINT v457; // r11d
  UINT v458; // edx
  ULONGLONG v459; // r10
  int v460; // r11d
  UINT *v461; // r10
  UINT v462; // r9d
  int v463; // r10d
  UINT v464; // r11d
  UINT *v465; // r10
  UINT k; // r11d
  UINT v467; // edx
  ULONGLONG v468; // r10
  int v469; // r11d
  _DWORD *v470; // r10
  _QWORD *v471; // rax
  unsigned __int64 v472; // rcx
  UINT v473; // ecx
  int v474; // r10d
  UINT v475; // r9d
  void *v476; // r10
  NTSTATUS v477; // ebx
  UINT v478; // r9d
  ULONGLONG v479; // r10
  UINT v480; // ecx
  UINT v481; // ebx
  HANDLE v482; // rax
  _DWORD *v483; // rax
  NTSTATUS v484; // eax
  unsigned int v485; // r11d
  ULONGLONG v486; // rcx
  size_t v487; // rcx
  NTSTATUS v488; // eax
  ULONGLONG v489; // r9
  HANDLE v490; // rax
  int v491; // ebx
  unsigned __int8 *v492; // rbx
  LPVOID v493; // rax
  UINT v494; // r10d
  ULONGLONG v495; // r8
  unsigned __int64 v496; // rcx
  char v497; // al
  ULONGLONG v498; // rcx
  int v499; // r8d
  unsigned __int8 *v500; // rdx
  unsigned int v501; // r11d
  int v502; // r9d
  char v503; // r8
  int v504; // eax
  UINT v505; // ecx
  unsigned int v506; // r8d
  unsigned int v507; // r14d
  int v508; // esi
  unsigned int v509; // edi
  ULONGLONG v510; // rax
  char v511; // cl
  UINT v512; // ebx
  UINT v513; // r14d
  _BYTE *v514; // r15
  unsigned __int64 v515; // rsi
  unsigned __int8 *v516; // rcx
  int v517; // r12d
  int v518; // r10d
  int v519; // r9d
  int v520; // r8d
  int v521; // r11d
  int v522; // r8d
  int v523; // r11d
  int v524; // r8d
  unsigned int v525; // r11d
  int v526; // r8d
  int v527; // r11d
  int v528; // r8d
  int v529; // r11d
  UINT v530; // r8d
  int v531; // r11d
  unsigned int v532; // r8d
  unsigned int v533; // r11d
  int v534; // r8d
  int v535; // r11d
  int v536; // r8d
  int v537; // r11d
  int v538; // r8d
  int v539; // r11d
  int v540; // r8d
  int v541; // r11d
  unsigned int v542; // r8d
  int v543; // eax
  int v544; // eax
  unsigned int v545; // r8d
  unsigned int v546; // edx
  HANDLE v547; // rax
  _QWORD *v548; // rax
  _QWORD *v549; // rdi
  signed int v550; // ebx
  unsigned int v551; // ebx
  HANDLE v552; // rax
  void *v553; // rax
  void *v554; // rbx
  HANDLE v555; // rax
  _OWORD *v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  HANDLE v559; // rax
  HANDLE v560; // rax
  ULONGLONG v561; // rax
  UINT *v562; // rdi
  HANDLE v563; // rax
  _QWORD *v564; // rax
  HANDLE v565; // rax
  ULONGLONG v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  HANDLE v569; // rax
  HANDLE v570; // rax
  LPVOID v571; // r9
  UINT v572; // edx
  NTSTATUS v573; // ebx
  UINT v574; // r10d
  UINT v575; // r10d
  UINT v576; // ebx
  HANDLE v577; // rax
  _DWORD *v578; // rax
  NTSTATUS v579; // eax
  size_t v580; // rcx
  ULONGLONG v581; // rcx
  NTSTATUS v582; // eax
  ULONGLONG v583; // r9
  ULONGLONG v584; // rcx
  NTSTATUS v585; // eax
  ULONGLONG v586; // r9
  HANDLE v587; // rax
  NTSTATUS v588; // eax
  void *v589; // r9
  UINT v590; // ecx
  void *v591; // rdi
  HANDLE v592; // rax
  _QWORD *v593; // rdi
  void *v594; // r14
  HANDLE v595; // rax
  void *v596; // r14
  HANDLE v597; // rax
  void *v598; // r14
  HANDLE v599; // rax
  HANDLE v600; // rax
  void *v601; // rdi
  HANDLE v602; // rax
  void *v603; // rdi
  HANDLE v604; // rax
  _QWORD *v605; // rdi
  void *v606; // r14
  HANDLE v607; // rax
  void *v608; // r14
  HANDLE v609; // rax
  void *v610; // r14
  HANDLE v611; // rax
  HANDLE v612; // rax
  void *v613; // rdi
  HANDLE v614; // rax
  _DWORD *v615; // rbx
  unsigned int v616; // r9d
  _DWORD *v617; // r10
  ULONGLONG v618; // r11
  _DWORD *v619; // rax
  NTSTATUS v620; // eax
  int v621; // r9d
  void *v622; // r9
  UINT v623; // r10d
  int v624; // r10d
  UINT *v625; // rcx
  int v626; // r10d
  NTSTATUS v627; // eax
  void *v628; // r9
  unsigned int v629; // r10d
  UINT *v630; // rcx
  int v631; // r10d
  void *v632; // r9
  UINT v633; // ecx
  UINT v634; // r10d
  void *v635; // r9
  UINT v636; // ebx
  HANDLE v637; // rax
  LPVOID v638; // rax
  size_t v639; // r11
  signed int v640; // eax
  FARPROC v641; // rax
  int v642; // eax
  unsigned int v643; // r9d
  NTSTATUS v644; // ebx
  int v645; // r9d
  ULONGLONG v646; // r10
  UINT v647; // r10d
  NTSTATUS v648; // eax
  int v649; // r9d
  int v650; // r10d
  int v651; // r9d
  size_t v652; // r11
  UINT v653; // r11d
  int v654; // r9d
  int v655; // r9d
  UINT v656; // r10d
  int v657; // r9d
  int v658; // r10d
  int v659; // r11d
  HANDLE v660; // rax
  void *v661; // rax
  ULONGLONG v662; // rcx
  HANDLE v663; // rax
  void *v664; // rcx
  HANDLE v665; // rax
  void *v666; // rcx
  unsigned __int64 v667; // rax
  unsigned int v668; // ebx
  HANDLE v669; // rax
  void *v670; // rcx
  ULONGLONG v671; // rax
  HANDLE v672; // rax
  HANDLE v673; // rax
  HANDLE v674; // rax
  HANDLE v675; // rax
  unsigned int *v676; // rax
  unsigned int *v677; // r9
  HANDLE v678; // rax
  HANDLE v679; // rax
  HANDLE v680; // rax
  HANDLE v681; // rax
  char v682; // bl
  char *v683; // rax
  void *v684; // rdx
  DirectUI *v685; // r9
  unsigned __int8 *v686; // r10
  int v687; // r11d
  UINT v688; // ebx
  void *v689; // rax
  void *v690; // r8
  UINT v691; // ecx
  _BYTE *v692; // r15
  ULONGLONG v693; // r14
  unsigned int v694; // r10d
  unsigned int v695; // r9d
  UINT v696; // esi
  unsigned int v697; // ebx
  char v698; // al
  int v699; // r15d
  _BYTE *v700; // r12
  unsigned int v701; // esi
  unsigned int v702; // r13d
  unsigned __int64 v703; // rdi
  UINT v704; // r9d
  unsigned __int8 *v705; // rcx
  unsigned int v706; // r11d
  int v707; // ebx
  int v708; // r10d
  int v709; // eax
  int v710; // r10d
  unsigned int v711; // r8d
  int v712; // ebx
  unsigned int v713; // r8d
  UINT v714; // ebx
  int v715; // r8d
  unsigned int v716; // ebx
  int v717; // r8d
  UINT v718; // ebx
  int v719; // r8d
  unsigned int v720; // ebx
  int v721; // r8d
  UINT v722; // ebx
  unsigned int v723; // esi
  int v724; // ebx
  int v725; // esi
  UINT v726; // ebx
  int v727; // esi
  int v728; // ebx
  int v729; // esi
  UINT v730; // ebx
  int v731; // esi
  unsigned int v732; // ebx
  UINT v733; // esi
  int v734; // ecx
  UINT v735; // eax
  size_t m; // rax
  UINT *v737; // r11
  void *v738; // r10
  NTSTATUS v739; // ebx
  NTSTATUS v740; // eax
  void *v741; // r9
  void *v742; // r10
  void *v743; // r11
  void *v744; // r9
  void *v745; // r10
  void *v746; // r11
  void *v747; // r9
  void *v748; // r10
  void *v749; // r11
  const void *v750; // r9
  ULONGLONG v751; // r10
  UINT *v752; // r9
  ULONGLONG v753; // r10
  UINT v754; // r11d
  UINT v755; // edx
  ULONGLONG v756; // r9
  HANDLE v757; // rax
  size_t v758; // r14
  void *v759; // rcx
  NTSTATUS v761; // [rsp+38h] [rbp-D0h]
  unsigned int v762; // [rsp+38h] [rbp-D0h]
  signed int v763; // [rsp+38h] [rbp-D0h]
  unsigned int v764; // [rsp+38h] [rbp-D0h]
  int v765; // [rsp+38h] [rbp-D0h]
  void *puResult; // [rsp+40h] [rbp-C8h] BYREF
  UINT v767[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v768; // [rsp+50h] [rbp-B8h]
  UINT v769[2]; // [rsp+58h] [rbp-B0h] BYREF
  ULONGLONG v770; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v771; // [rsp+68h] [rbp-A0h]
  LPVOID v772; // [rsp+70h] [rbp-98h]
  unsigned __int64 lpMem_4; // [rsp+78h] [rbp-90h]
  _DWORD *pullResult_4; // [rsp+80h] [rbp-88h] BYREF
  UINT v775[2]; // [rsp+88h] [rbp-80h] BYREF
  UINT uAddend[2]; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v777; // [rsp+98h] [rbp-70h]
  LPVOID v778; // [rsp+A0h] [rbp-68h]
  ULONGLONG v779; // [rsp+A8h] [rbp-60h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  _OWORD *v781; // [rsp+B8h] [rbp-50h]
  ULONGLONG v782; // [rsp+C0h] [rbp-48h] BYREF
  UINT uAugend[4]; // [rsp+C8h] [rbp-40h] BYREF
  UINT v784; // [rsp+D8h] [rbp-30h] BYREF
  ULONGLONG Size; // [rsp+E0h] [rbp-28h] BYREF
  ULONGLONG v786; // [rsp+E8h] [rbp-20h] BYREF
  UINT v787; // [rsp+F0h] [rbp-18h]
  size_t ullAugend; // [rsp+F8h] [rbp-10h] BYREF
  ULONGLONG v789; // [rsp+100h] [rbp-8h] BYREF
  ULONGLONG dwBytes; // [rsp+108h] [rbp+0h] BYREF
  ULONGLONG v791; // [rsp+110h] [rbp+8h] BYREF
  UINT v792[4]; // [rsp+118h] [rbp+10h] BYREF
  int v793; // [rsp+128h] [rbp+20h]
  UINT v794; // [rsp+12Ch] [rbp+24h] BYREF
  UINT v795; // [rsp+130h] [rbp+28h] BYREF
  int v796; // [rsp+134h] [rbp+2Ch]
  ULONGLONG v797[2]; // [rsp+138h] [rbp+30h]
  int *v798; // [rsp+148h] [rbp+40h]
  UINT v799; // [rsp+150h] [rbp+48h] BYREF
  UINT v800; // [rsp+154h] [rbp+4Ch] BYREF
  int v801; // [rsp+158h] [rbp+50h]
  UINT v802; // [rsp+15Ch] [rbp+54h]
  UINT v803; // [rsp+160h] [rbp+58h] BYREF
  int v804; // [rsp+164h] [rbp+5Ch]
  UINT v805; // [rsp+168h] [rbp+60h]
  UINT v806; // [rsp+16Ch] [rbp+64h] BYREF
  int v807; // [rsp+170h] [rbp+68h]
  ULONGLONG v808[2]; // [rsp+178h] [rbp+70h]
  int *v809; // [rsp+188h] [rbp+80h]
  HMODULE hModule; // [rsp+190h] [rbp+88h] BYREF
  HMODULE phModule; // [rsp+198h] [rbp+90h] BYREF
  __int128 v812; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v813; // [rsp+1B0h] [rbp+A8h]
  __int128 v814; // [rsp+1C0h] [rbp+B8h] BYREF
  __int128 v815; // [rsp+1D0h] [rbp+C8h]
  ULONGLONG v816; // [rsp+1F0h] [rbp+E8h] BYREF
  LPVOID v817; // [rsp+1F8h] [rbp+F0h]
  ULONGLONG ullAddend; // [rsp+200h] [rbp+F8h] BYREF
  UINT v819[2]; // [rsp+208h] [rbp+100h]

  v1 = 0LL;
  v801 = 0;
  v2 = 0;
  v809 = 0LL;
  v3 = 0;
  v807 = 0;
  Size = 0LL;
  v804 = 0;
  v798 = (int *)LocalAlloc(0x40u, 4uLL);
  v4 = v798;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&Size);
  if ( !v4 )
  {
    v4 = 0LL;
    LastError = -2147024882;
    goto LABEL_897;
  }
  v767[0] = 0;
  v796 = 0;
  *(_OWORD *)uAugend = 0LL;
  v6 = 0LL;
  *(_OWORD *)v797 = 0LL;
  ProcessHeap = GetProcessHeap();
  v784 = 56;
  v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v793 = -1;
  v9 = STATUS_NO_MEMORY;
  if ( !v8 )
  {
    v8 = 0LL;
LABEL_505:
    LastError = v9;
LABEL_506:
    v761 = v9;
    goto LABEL_507;
  }
  uAddend[0] = 160;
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
    v761 = STATUS_NO_MEMORY;
    v6 = 0LL;
    goto LABEL_507;
  }
  *v11 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v769[0] = 8;
  Size = __rdtsc();
  LODWORD(puResult) = 0;
  v761 = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
  LastError = v761;
  if ( v761 >= 0 )
  {
    LODWORD(puResult) = 0;
    v761 = RtlUIntAdd(v12, uAddend[0], (UINT *)&puResult);
    LastError = v761;
    if ( v761 >= 0 )
    {
      LastError = v14 + (unsigned int)puResult < v14 ? -805306219 : 0x10000000;
      v761 = LastError;
      if ( v14 + (unsigned int)puResult < v14 )
      {
        goto LABEL_503;
      }
      LODWORD(puResult) = 0;
      v761 = RtlUIntAdd(4u, v13, (UINT *)&puResult);
      LastError = v761;
      if ( v761 < 0 )
      {
        goto LABEL_507;
      }
      LastError = v15 + (unsigned int)puResult < v15 ? -805306219 : 0x10000000;
      v761 = LastError;
      if ( v15 + (unsigned int)puResult < v15 )
      {
        goto LABEL_503;
      }
      LODWORD(puResult) = 0;
      v761 = RtlUIntAdd(4u, 8u, (UINT *)&puResult);
      LastError = v761;
      if ( v761 < 0 )
      {
        goto LABEL_507;
      }
      LastError = v17 + (unsigned int)puResult < v17 ? -805306219 : 0x10000000;
      v761 = LastError;
      if ( v17 + (unsigned int)puResult < v17 )
      {
        goto LABEL_503;
      }
      pcchLength = 0LL;
      if ( StringCchLengthW(L"PickerRestrictedPolicy-Enabled", v16, &pcchLength) < 0 )
      {
LABEL_76:
        LastError = -1073741762;
LABEL_257:
        v761 = LastError;
        goto LABEL_507;
      }
      v775[0] = 0;
      LastError = RtlUIntAdd(4u, 2 * (pcchLength + 1), v775);
      v761 = LastError;
      if ( LastError < 0 )
      {
        goto LABEL_507;
      }
      LastError = v19 + v775[0] < v19 ? -805306219 : 0x10000000;
      v761 = LastError;
      if ( v19 + v775[0] < v19 )
      {
        goto LABEL_503;
      }
      LODWORD(puResult) = 0;
      v761 = RtlUIntAdd(v18, v18, (UINT *)&puResult);
      LastError = v761;
      if ( v761 < 0 )
      {
        goto LABEL_507;
      }
      LastError = v20 + (unsigned int)puResult < v20 ? -805306219 : 0x10000000;
      v761 = LastError;
      if ( v20 + (unsigned int)puResult < v20 )
      {
        goto LABEL_503;
      }
      LODWORD(puResult) = 0;
      v761 = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
      LastError = v761;
      if ( v761 < 0 )
      {
        goto LABEL_507;
      }
      v23 = v22;
      v24 = v21 + (_DWORD)puResult;
      if ( v21 + (unsigned int)puResult >= v21 )
      {
        v23 = v21 + (_DWORD)puResult;
      }
      LastError = v24 < v21 ? -805306219 : 0x10000000;
      v761 = LastError;
      if ( v24 < v21 )
      {
LABEL_503:
        if ( LastError < 0 )
        {
          goto LABEL_507;
        }
LABEL_504:
        v9 = v796;
        if ( !v796 )
        {
          goto LABEL_507;
        }
        goto LABEL_505;
      }
      uAugend[1] = v23;
      v25 = v23;
      v26 = GetProcessHeap();
      v27 = HeapAlloc(v26, 8u, v25);
      if ( !v27 )
      {
        LastError = -1073741801;
        goto LABEL_257;
      }
      *(_QWORD *)&uAugend[2] = v27;
      uAugend[0] = 0;
      LODWORD(pullResult_4) = 0;
      lpMem_4 = 0LL;
      pcchLength = (size_t)v27;
      v816 = (ULONGLONG)v4;
      v782 = (ULONGLONG)v6;
      v781 = v8;
      v775[0] = 0;
      v761 = RtlULongLongAdd((ULONGLONG)v27, 4uLL, (ULONGLONG *)&pullResult_4);
      LastError = v761;
      if ( v761 >= 0 )
      {
        if ( (unsigned __int64)(v29 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
        {
          goto LABEL_496;
        }
        v30 = pullResult_4;
        *v29 = 4;
        *v30 = 0;
        v31 = ++uAugend[0];
        LODWORD(pullResult_4) = 0;
        lpMem_4 = 0LL;
        if ( !v28 )
        {
          goto LABEL_467;
        }
        if ( *(_QWORD *)&uAugend[2] )
        {
          v34 = *(UINT **)&uAugend[2];
          v35 = 0;
          pcchLength = *(_QWORD *)&uAugend[2];
          while ( 1 )
          {
            v775[0] = v35;
            if ( v35 >= v31 )
            {
              break;
            }
            v36 = *v34;
            LODWORD(puResult) = 0;
            v761 = RtlUIntAdd(4u, v36, (UINT *)&puResult);
            LastError = v761;
            if ( v761 < 0 )
            {
              goto LABEL_507;
            }
            v761 = RtlULongLongAdd(v37, (unsigned int)puResult, &pcchLength);
            LastError = v761;
            if ( v761 < 0 )
            {
              goto LABEL_507;
            }
            v34 = (UINT *)pcchLength;
            v35 = v775[0] + 1;
          }
          v761 = RtlULongLongAdd((ULONGLONG)v34, 4uLL, (ULONGLONG *)&pullResult_4);
          LastError = v761;
          if ( v761 >= 0 )
          {
            if ( (unsigned __int64)v39 + v38 + 4 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
            {
              goto LABEL_496;
            }
            *v39 = v38;
            memcpy_0(pullResult_4, v8, v38);
            v33 = ++uAugend[0];
LABEL_43:
            LODWORD(pullResult_4) = 0;
            lpMem_4 = 0LL;
            if ( v6 )
            {
              if ( !v769[0] )
              {
                goto LABEL_467;
              }
            }
            else if ( v769[0] )
            {
              goto LABEL_467;
            }
            if ( *(_QWORD *)&uAugend[2] )
            {
              v42 = *(UINT **)&uAugend[2];
              v43 = 0;
              pcchLength = *(_QWORD *)&uAugend[2];
              while ( 1 )
              {
                v775[0] = v43;
                if ( v43 >= v33 )
                {
                  break;
                }
                v44 = *v42;
                LODWORD(puResult) = 0;
                v761 = RtlUIntAdd(4u, v44, (UINT *)&puResult);
                LastError = v761;
                if ( v761 < 0 )
                {
                  goto LABEL_507;
                }
                v761 = RtlULongLongAdd(v45, (unsigned int)puResult, &pcchLength);
                LastError = v761;
                if ( v761 < 0 )
                {
                  goto LABEL_507;
                }
                v42 = (UINT *)pcchLength;
                v43 = v775[0] + 1;
              }
              v761 = RtlULongLongAdd((ULONGLONG)v42, 4uLL, (ULONGLONG *)&pullResult_4);
              LastError = v761;
              if ( v761 >= 0 )
              {
                if ( (unsigned __int64)v47 + v46 + 4 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                {
                  goto LABEL_496;
                }
                *v47 = v46;
                if ( v6 )
                {
                  memcpy_0(pullResult_4, v6, v46);
                }
                v41 = ++uAugend[0];
LABEL_62:
                LODWORD(pullResult_4) = 0;
                lpMem_4 = 0LL;
                if ( *(_QWORD *)&uAugend[2] )
                {
                  v51 = *(UINT **)&uAugend[2];
                  v52 = 0;
                  pcchLength = *(_QWORD *)&uAugend[2];
                  while ( v52 < v41 )
                  {
                    v53 = *v51;
                    LODWORD(puResult) = 0;
                    v761 = RtlUIntAdd(4u, v53, (UINT *)&puResult);
                    LastError = v761;
                    if ( v761 < 0 )
                    {
                      goto LABEL_507;
                    }
                    v761 = RtlULongLongAdd(v54, (unsigned int)puResult, &pcchLength);
                    LastError = v761;
                    if ( v761 < 0 )
                    {
                      goto LABEL_507;
                    }
                    v51 = (UINT *)pcchLength;
                    v52 = v55 + 1;
                  }
                  v761 = RtlULongLongAdd((ULONGLONG)v51, 4uLL, (ULONGLONG *)&pullResult_4);
                  LastError = v761;
                  if ( v761 >= 0 )
                  {
                    if ( (unsigned __int64)(v56 + 3) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                    {
                      goto LABEL_496;
                    }
                    v57 = (ULONGLONG *)pullResult_4;
                    v58 = Size;
                    *v56 = 8;
                    *v57 = v58;
                    v50 = uAugend[0];
                    goto LABEL_65;
                  }
                }
                else
                {
                  LODWORD(puResult) = 0;
                  v761 = RtlUIntAdd(4u, 8u, (UINT *)&puResult);
                  LastError = v761;
                  if ( v761 < 0 )
                  {
                    goto LABEL_507;
                  }
                  v48 = RtlUIntAdd(uAugend[1], (UINT)puResult, &uAugend[1]);
                  v50 = uAugend[0];
                  LastError = v48;
                  v761 = v48;
                  if ( v48 >= 0 )
                  {
LABEL_65:
                    uAugend[0] = v50 + 1;
                    goto LABEL_75;
                  }
                }
                if ( LastError < 0 )
                {
                  goto LABEL_507;
                }
LABEL_75:
                ullAugend = 0LL;
                if ( StringCchLengthW(L"PickerRestrictedPolicy-Enabled", v49, &ullAugend) < 0 )
                {
                  goto LABEL_76;
                }
                v761 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
                LastError = v761;
                if ( v761 >= 0 )
                {
                  v60 = 0;
                  LODWORD(pullResult_4) = 0;
                  lpMem_4 = 0LL;
                  if ( !(2 * (_DWORD)ullAugend) )
                  {
                    LastError = -1073741811;
                    goto LABEL_93;
                  }
                  if ( *(_QWORD *)&uAugend[2] )
                  {
                    v62 = *(UINT **)&uAugend[2];
                    pcchLength = *(_QWORD *)&uAugend[2];
                    while ( 1 )
                    {
                      v775[0] = v60;
                      if ( v60 >= v59 )
                      {
                        break;
                      }
                      v63 = *v62;
                      LODWORD(puResult) = 0;
                      v761 = RtlUIntAdd(4u, v63, (UINT *)&puResult);
                      LastError = v761;
                      if ( v761 < 0 )
                      {
                        goto LABEL_94;
                      }
                      v761 = RtlULongLongAdd(v64, (unsigned int)puResult, &pcchLength);
                      LastError = v761;
                      if ( v761 < 0 )
                      {
                        goto LABEL_94;
                      }
                      v62 = (UINT *)pcchLength;
                      v60 = v775[0] + 1;
                    }
                    v761 = RtlULongLongAdd((ULONGLONG)v62, 4uLL, (ULONGLONG *)&pullResult_4);
                    LastError = v761;
                    if ( v761 >= 0 )
                    {
                      if ( (unsigned __int64)v65 + v66 + 4 <= *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                      {
                        v67 = pullResult_4;
                        *v65 = v66;
                        memcpy_0(v67, L"PickerRestrictedPolicy-Enabled", (unsigned int)v66);
                        v59 = ++uAugend[0];
                        goto LABEL_94;
                      }
                      LastError = -1073741789;
                      goto LABEL_93;
                    }
                  }
                  else
                  {
                    LODWORD(puResult) = 0;
                    v761 = RtlUIntAdd(4u, 2 * ullAugend, (UINT *)&puResult);
                    LastError = v761;
                    if ( v761 >= 0 )
                    {
                      v61 = RtlUIntAdd(uAugend[1], (UINT)puResult, &uAugend[1]);
                      v59 = uAugend[0];
                      LastError = v61;
                      v761 = v61;
                      if ( v61 >= 0 )
                      {
                        v59 = ++uAugend[0];
                        LastError = 0;
LABEL_93:
                        v761 = LastError;
                      }
                    }
                  }
                }
LABEL_94:
                if ( LastError < 0 )
                {
                  goto LABEL_507;
                }
                LODWORD(pullResult_4) = 0;
                lpMem_4 = 0LL;
                if ( *(_QWORD *)&uAugend[2] )
                {
                  v71 = *(UINT **)&uAugend[2];
                  v72 = 0;
                  pcchLength = *(_QWORD *)&uAugend[2];
                  while ( v72 < v59 )
                  {
                    v73 = *v71;
                    LODWORD(puResult) = 0;
                    v761 = RtlUIntAdd(4u, v73, (UINT *)&puResult);
                    LastError = v761;
                    if ( v761 < 0 )
                    {
                      goto LABEL_507;
                    }
                    v761 = RtlULongLongAdd(v74, (unsigned int)puResult, &pcchLength);
                    LastError = v761;
                    if ( v761 < 0 )
                    {
                      goto LABEL_507;
                    }
                    v71 = (UINT *)pcchLength;
                    v72 = v75 + 1;
                  }
                  v761 = RtlULongLongAdd((ULONGLONG)v71, 4uLL, (ULONGLONG *)&pullResult_4);
                  LastError = v761;
                  if ( v761 >= 0 )
                  {
                    if ( (unsigned __int64)(v76 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                    {
                      goto LABEL_496;
                    }
                    v77 = pullResult_4;
                    *v76 = v69;
                    *v77 = 0;
                    v70 = ++uAugend[0];
                    goto LABEL_108;
                  }
                }
                else
                {
                  LODWORD(puResult) = 0;
                  v761 = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
                  LastError = v761;
                  if ( v761 < 0 )
                  {
                    goto LABEL_507;
                  }
                  v68 = RtlUIntAdd(uAugend[1], (UINT)puResult, &uAugend[1]);
                  v70 = uAugend[0];
                  LastError = v68;
                  v761 = v68;
                  if ( v68 >= 0 )
                  {
                    v70 = ++uAugend[0];
LABEL_108:
                    LODWORD(pullResult_4) = 0;
                    lpMem_4 = 0LL;
                    if ( !*(_QWORD *)&uAugend[2] )
                    {
                      LODWORD(puResult) = 0;
                      v761 = RtlUIntAdd(v69, v69, (UINT *)&puResult);
                      LastError = v761;
                      if ( v761 < 0 )
                      {
                        goto LABEL_507;
                      }
                      v761 = RtlUIntAdd(uAugend[1], (UINT)puResult, &uAugend[1]);
                      LastError = v761;
                      if ( v761 >= 0 )
                      {
                        goto LABEL_111;
                      }
LABEL_120:
                      if ( LastError < 0 )
                      {
                        goto LABEL_507;
                      }
LABEL_121:
                      LODWORD(puResult) = 0;
                      v761 = RtlUIntAdd(v78, v78, (UINT *)&puResult);
                      LastError = v761;
                      if ( v761 < 0 )
                      {
                        goto LABEL_507;
                      }
                      v769[0] = (unsigned int)puResult;
                      LODWORD(puResult) = 0;
                      v761 = RtlUIntAdd(v86, 8u, (UINT *)&puResult);
                      LastError = v761;
                      if ( v761 < 0 )
                      {
                        goto LABEL_507;
                      }
                      v761 = RtlUIntAdd(v87, (UINT)puResult, v769);
                      LastError = v761;
                      if ( v761 < 0 )
                      {
                        goto LABEL_133;
                      }
                      LODWORD(puResult) = 0;
                      v761 = RtlUIntAdd(v88, v88, (UINT *)&puResult);
                      LastError = v761;
                      if ( v761 < 0 )
                      {
                        goto LABEL_507;
                      }
                      v761 = RtlUIntAdd(v769[0], (UINT)puResult, v769);
                      LastError = v761;
                      if ( v761 < 0 )
                      {
                        goto LABEL_133;
                      }
                      LODWORD(puResult) = 0;
                      v761 = RtlUIntAdd(v89, v89, (UINT *)&puResult);
                      LastError = v761;
                      if ( v761 < 0 )
                      {
                        goto LABEL_507;
                      }
                      v761 = RtlUIntAdd(v769[0], (UINT)puResult, v769);
                      LastError = v761;
                      if ( v761 < 0 )
                      {
                        goto LABEL_133;
                      }
                      LODWORD(puResult) = 0;
                      v761 = RtlUIntAdd(v90, v90, (UINT *)&puResult);
                      LastError = v761;
                      if ( v761 < 0 )
                      {
                        goto LABEL_507;
                      }
                      v761 = RtlUIntAdd(v769[0], (UINT)puResult, v769);
                      LastError = v761;
                      if ( v761 < 0 )
                      {
                        goto LABEL_133;
                      }
                      LODWORD(puResult) = 0;
                      v761 = RtlUIntAdd(v91, v91, (UINT *)&puResult);
                      LastError = v761;
                      if ( v761 < 0 )
                      {
                        goto LABEL_507;
                      }
                      v761 = RtlUIntAdd(v769[0], (UINT)puResult, v769);
                      LastError = v761;
                      if ( v761 < 0 )
                      {
LABEL_133:
                        if ( LastError < 0 )
                        {
                          goto LABEL_507;
                        }
                      }
                      else
                      {
                        v767[0] = v769[0];
                      }
                      v768 = 0LL;
                      v775[0] = 0;
                      v778 = 0LL;
                      v772 = 0LL;
                      uAddend[0] = 0;
                      ullAugend = 0LL;
                      LODWORD(puResult) = 0;
                      v777 = 0LL;
                      v779 = 0LL;
                      dwBytes = __rdtsc();
                      v794 = 8;
                      v93 = RtlUIntAdd(8u, uAugend[1], &v794);
                      if ( v93 < 0 )
                      {
LABEL_145:
                        LastError = v93 | 0x10000000;
                        v761 = LastError;
                        if ( LastError < 0 )
                        {
LABEL_229:
                          v218 = v768;
                          goto LABEL_230;
                        }
                        v770 = 0LL;
                        v105 = (unsigned __int8 *)v768;
                        if ( !v768 )
                        {
                          LastError = -805306355;
                          goto LABEL_257;
                        }
                        lpMem_4 = v92;
                        if ( !v92
                          || (pcchLength = v92 + 8LL, (v786 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)pcchLength)) == 0) )
                        {
                          LastError = -805306367;
                          v761 = -805306367;
                          goto LABEL_231;
                        }
                        v106 = 0LL;
                        LOBYTE(v771) = 0;
                        if ( v775[0] )
                        {
                          v107 = 0;
                          do
                          {
                            v107 ^= v105[v106++];
                          }
                          while ( v106 < v775[0] );
                          LOBYTE(v771) = v107;
                        }
                        v108 = 0;
                        ullAddend = 0xC81ECB17B1B54A58uLL;
                        v109 = (char *)v786;
                        v762 = 0;
                        v110 = -1;
                        v817 = (LPVOID)v786;
                        v111 = v105;
                        v112 = 0;
                        v113 = v775[0] & 7;
                        if ( (v775[0] & 7) != 0 )
                        {
                          v769[0] = 0;
                          v114 = 0;
                          v763 = 0;
                          v115 = v784;
                          v116 = v816;
                          v117 = v767[0];
                          while ( 1 )
                          {
                            v118 = *v111++;
                            if ( v114 >= 4 )
                            {
                              v119 = v769[0];
                              v112 |= v118 << v115;
                            }
                            else
                            {
                              v119 = (v118 << (v115 - 32)) | v769[0];
                              v769[0] = v119;
                            }
                            v115 -= 8;
                            v120 = v763 + 1;
                            v763 = v120;
                            if ( v120 >= v113 )
                            {
                              break;
                            }
                            v114 = v120;
                          }
                          v764 = v112;
                          v121 = v112;
                          v112 = v119 ^ 0xB17A307A;
                          v122 = v119 ^ 0xB17A307A;
                          v123 = v764 ^ 0x42F6B18D;
                          v124 = v764 ^ 0x42F6B18D;
                          v767[0] = 0;
                          v4 = v798;
                          do
                          {
                            v816 = v116;
                            v769[0] = v119;
                            *(_QWORD *)v819 = (char *)v817 + 1;
                            if ( (int)v767[0] >= 4 )
                            {
                              v124 = (v124 << 8) | HIBYTE(v124);
                              v125 = v124;
                            }
                            else
                            {
                              v122 = (v122 << 8) | HIBYTE(v122);
                              v125 = v122;
                            }
                            *(_BYTE *)v817 = v125;
                            ++v767[0];
                            v116 = v816;
                            v817 = *(LPVOID *)v819;
                            v119 = v769[0];
                          }
                          while ( (int)v767[0] < v113 );
                          v109 = *(char **)v819;
                          v1 = v809;
                          v762 = v121;
                          v817 = *(LPVOID *)v819;
                          v767[0] = v117;
                          v768 = v105;
                          v781 = v8;
                          v782 = (ULONGLONG)v6;
                          if ( (unsigned int)v113 > 4 )
                          {
                            v110 = v123 >> (8 * (8 - v113)) << (8 * (8 - v113));
                            v109 = (char *)v817;
LABEL_168:
                            v108 = v769[0];
                            goto LABEL_169;
                          }
                          v110 = 0;
                          if ( (unsigned int)v113 >= 4 )
                          {
                            goto LABEL_168;
                          }
                          v108 = v769[0];
                          v112 = v112 >> (8 * (4 - v113)) << (8 * (4 - v113));
                          v109 = (char *)v817;
                        }
LABEL_169:
                        v126 = v775[0];
                        dwBytes = (unsigned __int64)v775[0] >> 3;
                        if ( dwBytes )
                        {
                          v127 = v762;
                          v128 = v109 + 7;
                          v129 = dwBytes;
                          v130 = v111 + 2;
                          v131 = WORD2(ullAddend);
                          v769[0] = 19032;
                          v775[0] = WORD1(ullAddend);
                          v819[0] = HIWORD(ullAddend);
                          do
                          {
                            v132 = *(v130 - 1) | (*(v130 - 2) << 8);
                            v133 = v130[2] << 8;
                            v134 = *v130;
                            v130 += 8;
                            v135 = *(v130 - 7) | ((v134 | (v132 << 8)) << 8);
                            v136 = *(v130 - 3) | ((*(v130 - 4) | ((*(v130 - 5) | v133) << 8)) << 8);
                            v137 = v136 ^ v110;
                            v138 = v135 ^ HIDWORD(ullAddend) ^ (v137 - 19032) ^ v112;
                            v139 = (__ROR4__(v138, 7) + WORD1(ullAddend) * __ROR4__(HIDWORD(ullAddend) ^ v138, 15)) ^ v137;
                            v140 = (v131 * __ROR4__(v139 - 1313519016, 9) - __ROR4__(v139, 10)) ^ v138;
                            v141 = (__ROR4__(v140, 27) + HIWORD(ullAddend) * __ROR4__(v131 ^ v140, 28)) ^ v139;
                            v142 = (HIDWORD(ullAddend) - (v141 ^ 0xB1B54A58)) ^ v140;
                            v143 = (WORD1(ullAddend) * (v142 - 19032) - (v142 >> 6)) ^ v141;
                            v144 = (19032 * (v131 ^ __ROR4__(v143, 15))) ^ v142;
                            v145 = (v131 * (HIWORD(ullAddend) + __ROR4__(~v144, 3))) ^ v143;
                            v146 = (v145 - HIDWORD(ullAddend) - 19032) ^ v144;
                            v147 = (v775[0] * (v819[0] ^ v146)) ^ __ROR4__(v146, 10) ^ v145;
                            v148 = __ROR4__(v147, 3) ^ (v131 * __ROR4__(v147 ^ 0x4A58, 26)) ^ v146;
                            v149 = (19032 * (__ROR4__(v148, 15) - HIWORD(ullAddend))) ^ v147;
                            v150 = (v149 >> 15) ^ (19032 * ((8 * (v149 - v131)) | ((v149 - v131) >> 29))) ^ (v149 >> 1) ^ (19032 * (HIWORD(ullAddend) ^ v149)) ^ v148;
                            v151 = (WORD1(ullAddend) * (v150 - v131) - (v150 >> 13)) ^ v149;
                            v152 = __ROR4__(v151, 11) ^ (v131 * __ROR4__(-1313519016 - v151, 9)) ^ v150;
                            v153 = (v152 - HIWORD(ullAddend) + 1313519016) ^ v151;
                            v154 = (19032 * (v775[0] ^ v153) - __ROR4__(v153, 7)) ^ v152;
                            v155 = (WORD1(ullAddend) * __ROR4__(HIWORD(ullAddend) ^ v154, 28) - __ROR4__(v154, 16)) ^ v153;
                            v156 = (__ROR4__(v155, 4) + v131 * __ROR4__(-1313519016 - v155, 10)) ^ v154;
                            v157 = __ROR4__(v156, 9) ^ (HIWORD(ullAddend) * __ROR4__(v156 + 1313519016, 4)) ^ v155;
                            v158 = (19032 * __ROR4__(v157 ^ HIDWORD(ullAddend), 24) - __ROR4__(v157, 30)) ^ v156;
                            v159 = (WORD1(ullAddend) * __ROR4__(HIDWORD(ullAddend) - v158, 11) - __ROR4__(v158, 12)) ^ v157;
                            v160 = (v159 >> 8) ^ (v131 * (WORD1(ullAddend) ^ v159)) ^ v158;
                            v161 = HIDWORD(ullAddend) ^ v160 ^ v159;
                            *(v128 - 4) = v108 ^ v160;
                            v162 = v127 ^ v161 ^ 0xB1B54A58;
                            v112 = v108 ^ v160;
                            *v128 = v162;
                            v128 += 8;
                            v769[0] = v162;
                            *(v128 - 13) = (unsigned __int16)(v108 ^ v160) >> 8;
                            v127 = v136;
                            *(v128 - 9) = BYTE1(v162);
                            v163 = (((v162 >> 8) | (v162 << 24)) >> 8) | (((v162 >> 8) | (v162 << 24)) << 24);
                            v108 = v135;
                            *(v128 - 14) = (unsigned __int16)(v112 >> 8) >> 8;
                            *(v128 - 10) = (unsigned __int16)(v162 >> 8) >> 8;
                            *(v128 - 15) = __ROR4__(
                                             (((v112 >> 8) | (v112 << 24)) >> 8) | (((v112 >> 8) | (v112 << 24)) << 24),
                                             8);
                            v110 = v769[0];
                            *(v128 - 11) = __ROR4__(v163, 8);
                            --v129;
                          }
                          while ( v129 );
                          v1 = v809;
                          v4 = v798;
                          v6 = (void *)v782;
                          v8 = v781;
                          v126 = lpMem_4;
                        }
                        *(_QWORD *)(v786 + v126) = (unsigned __int8)v771;
                        v164 = GetProcessHeap();
                        v165 = HeapAlloc(v164, 8u, 0x30uLL);
                        dwBytes = (ULONGLONG)v165;
                        v166 = 0LL;
                        if ( v165 )
                        {
                          v166 = v165;
                        }
                        v817 = v166;
                        lpMem_4 = 0LL;
                        v167 = v165 == 0LL ? 0xC0000017 : 0;
                        if ( v165 )
                        {
                          v168 = v817;
                          *(_DWORD *)v817 = pcchLength;
                          v169 = GetProcessHeap();
                          v170 = HeapAlloc(v169, 8u, (unsigned int)pcchLength);
                          if ( !v170 )
                          {
                            goto LABEL_178;
                          }
                          v168[1] = v170;
                          memcpy_0(v170, (const void *)v786, (unsigned int)pcchLength);
                          ullAddend = (ULONGLONG)v768;
                          v782 = v816;
                          v775[0] = v767[0];
                          *((_DWORD *)v168 + 4) = 160;
                          v171 = GetProcessHeap();
                          v172 = HeapAlloc(v171, 8u, 0xA0uLL);
                          if ( v172 )
                          {
                            v168[3] = v172;
                            v179 = (_OWORD *)v168[3];
                            v768 = (LPVOID)ullAddend;
                            v816 = v782;
                            v767[0] = v775[0];
                            *v179 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                            v179[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                            v179[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                            v179[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                            v179[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                            v179[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                            v179[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                            v179[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                            v179[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                            v179[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                            *((_DWORD *)v168 + 8) = 8;
                            v180 = GetProcessHeap();
                            v181 = HeapAlloc(v180, 8u, 8uLL);
                            if ( v181 )
                            {
                              v168[5] = v181;
                              v182 = v817;
                              v167 = 0;
                              **((_QWORD **)v817 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                              v178 = v182;
                              goto LABEL_189;
                            }
                            v167 = -1073741801;
                            v767[0] = v775[0];
                            v816 = v782;
                            v768 = (LPVOID)ullAddend;
                          }
                          else
                          {
LABEL_178:
                            v167 = -1073741801;
                          }
                        }
                        v173 = v817;
                        if ( v817 )
                        {
                          lpMem_4 = *((_QWORD *)v817 + 1);
                          if ( lpMem_4 )
                          {
                            v174 = GetProcessHeap();
                            HeapFree(v174, 0, (LPVOID)lpMem_4);
                            v173 = v817;
                            *((_QWORD *)v817 + 1) = 0LL;
                          }
                          lpMem_4 = v173[3];
                          if ( lpMem_4 )
                          {
                            v175 = GetProcessHeap();
                            HeapFree(v175, 0, (LPVOID)lpMem_4);
                            v173 = v817;
                            *((_QWORD *)v817 + 3) = 0LL;
                          }
                          lpMem_4 = v173[5];
                          if ( lpMem_4 )
                          {
                            v176 = GetProcessHeap();
                            HeapFree(v176, 0, (LPVOID)lpMem_4);
                            *((_QWORD *)v817 + 5) = 0LL;
                          }
                          v177 = GetProcessHeap();
                          HeapFree(v177, 0, v817);
                        }
                        if ( v167 < 0 )
                        {
                          v178 = v778;
LABEL_196:
                          v781 = v8;
                          v782 = (ULONGLONG)v6;
                          v778 = v178;
                          v183 = GetProcessHeap();
                          HeapFree(v183, 0, (LPVOID)v786);
                          v184 = v770;
                          if ( v770 )
                          {
                            lpMem_4 = *(_QWORD *)(v770 + 8);
                            if ( lpMem_4 )
                            {
                              v185 = GetProcessHeap();
                              HeapFree(v185, 0, (LPVOID)lpMem_4);
                              v184 = v770;
                              *(_QWORD *)(v770 + 8) = 0LL;
                            }
                            lpMem_4 = *(_QWORD *)(v184 + 24);
                            if ( lpMem_4 )
                            {
                              v186 = GetProcessHeap();
                              HeapFree(v186, 0, (LPVOID)lpMem_4);
                              v184 = v770;
                              *(_QWORD *)(v770 + 24) = 0LL;
                            }
                            lpMem_4 = *(_QWORD *)(v184 + 40);
                            if ( lpMem_4 )
                            {
                              v187 = GetProcessHeap();
                              HeapFree(v187, 0, (LPVOID)lpMem_4);
                              *(_QWORD *)(v770 + 40) = 0LL;
                            }
                            v188 = GetProcessHeap();
                            HeapFree(v188, 0, (LPVOID)v770);
                            v189 = (UINT *)v778;
                            v190 = v816;
                            v191 = v768;
                            v782 = (ULONGLONG)v6;
                            v781 = v8;
                          }
                          else
                          {
                            v189 = (UINT *)v778;
                            v191 = v768;
                            v190 = v816;
                          }
                          LastError = v167 | 0x10000000;
                          *(_QWORD *)v819 = v191;
                          v761 = LastError;
                          lpMem_4 = v190;
                          dwBytes = (ULONGLONG)v189;
                          if ( LastError < 0 )
                          {
                            goto LABEL_229;
                          }
                          v192 = *v189;
                          v802 = 0;
                          v769[0] = 4;
                          v194 = RtlUIntAdd(4u, v192, v769);
                          if ( v194 >= 0 )
                          {
                            v194 = RtlUIntAdd(v769[0], v193, v769);
                            if ( v194 >= 0 )
                            {
                              v194 = RtlUIntAdd(v769[0], *(_DWORD *)(v195 + 16), v769);
                              if ( v194 >= 0 )
                              {
                                v194 = RtlUIntAdd(v769[0], 4u, v769);
                                if ( v194 >= 0 )
                                {
                                  v194 = RtlUIntAdd(v769[0], *(_DWORD *)(v196 + 32), v769);
                                  if ( v194 >= 0 )
                                  {
                                    v802 = v769[0];
                                    v197 = v769[0];
                                    v198 = GetProcessHeap();
                                    v199 = HeapAlloc(v198, 8u, v197);
                                    pcchLength = (size_t)v199;
                                    if ( !v199 )
                                    {
                                      LastError = -805306345;
                                      goto LABEL_228;
                                    }
                                    ullAddend = (ULONGLONG)v199;
                                    *v199 = *(_DWORD *)v778;
                                    v200 = RtlULongLongAdd((ULONGLONG)v199, 4uLL, &ullAddend);
                                    v770 = v201;
                                    v194 = v200;
                                    if ( v200 < 0 )
                                    {
                                      goto LABEL_221;
                                    }
                                    memcpy_0((void *)ullAddend, v202[1], *(unsigned int *)v202);
                                    v194 = RtlULongLongAdd(ullAddend, *(unsigned int *)v778, &ullAddend);
                                    v201 = pcchLength;
                                    v770 = pcchLength;
                                    if ( v194 < 0 )
                                    {
                                      goto LABEL_221;
                                    }
                                    v204 = ullAddend;
                                    *(_DWORD *)ullAddend = *(_DWORD *)(v203 + 16);
                                    v205 = RtlULongLongAdd(v204, 4uLL, &ullAddend);
                                    v201 = v207;
                                    v194 = v205;
                                    v770 = v207;
                                    if ( v205 < 0 )
                                    {
                                      goto LABEL_221;
                                    }
                                    memcpy_0(
                                      (void *)ullAddend,
                                      *(const void **)(v206 + 24),
                                      *(unsigned int *)(v206 + 16));
                                    v194 = RtlULongLongAdd(ullAddend, *((unsigned int *)v778 + 4), &ullAddend);
                                    v201 = pcchLength;
                                    v770 = pcchLength;
                                    if ( v194 < 0 )
                                    {
                                      goto LABEL_221;
                                    }
                                    v209 = ullAddend;
                                    *(_DWORD *)ullAddend = *(_DWORD *)(v208 + 32);
                                    v210 = RtlULongLongAdd(v209, 4uLL, &ullAddend);
                                    v201 = v212;
                                    v194 = v210;
                                    v770 = v212;
                                    if ( v210 < 0
                                      || (memcpy_0(
                                            (void *)ullAddend,
                                            *(const void **)(v211 + 40),
                                            *(unsigned int *)(v211 + 32)),
                                          v194 = RtlULongLongAdd(ullAddend, *((unsigned int *)v778 + 8), &ullAddend),
                                          v770 = pcchLength,
                                          v201 = pcchLength,
                                          v194 < 0) )
                                    {
LABEL_221:
                                      if ( v201 )
                                      {
                                        v213 = GetProcessHeap();
                                        HeapFree(v213, 0, (LPVOID)v770);
                                      }
                                    }
                                    else
                                    {
                                      v772 = (LPVOID)pcchLength;
                                      uAddend[0] = v802;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          LastError = v194 | 0x10000000;
                          v761 = LastError;
                          if ( LastError < 0 )
                          {
                            goto LABEL_229;
                          }
                          LODWORD(ullAddend) = 0;
                          v800 = 8;
                          v214 = RtlUIntAdd(8u, v767[0], &v800);
                          LastError = v216 | v214;
                          v761 = v216 | v214;
                          if ( (v216 | v214) < 0 )
                          {
                            goto LABEL_229;
                          }
                          v217 = (v800 + 7) & 0xFFFFFFF8;
                          if ( v217 < v800 )
                          {
                            LastError = -1073741675;
LABEL_228:
                            v761 = LastError;
                            goto LABEL_229;
                          }
                          v768 = *(LPVOID *)v819;
                          v816 = lpMem_4;
                          v778 = (LPVOID)dwBytes;
                          v803 = (v800 + 7) & 0xFFFFFFF8;
                          v772 = v215;
                          v761 = RtlUIntAdd(v217, 8u, &v803);
                          LastError = v761;
                          if ( v761 < 0 )
                          {
                            goto LABEL_229;
                          }
                          v236 = 0;
                          v778 = v233;
                          v816 = v234;
                          v768 = *(LPVOID *)v819;
                          v772 = v235;
                          if ( !*(_QWORD *)&uAugend[2] )
                          {
LABEL_260:
                            LastError = -1073741811;
                            goto LABEL_228;
                          }
                          v778 = v233;
                          v816 = v234;
                          v772 = v235;
                          if ( uAugend[0] <= 1 )
                          {
                            v218 = v768;
                            LastError = -1073741811;
                            v761 = STATUS_INVALID_PARAMETER;
                            goto LABEL_230;
                          }
                          v237 = *(UINT **)&uAugend[2];
                          v238 = 4LL;
                          v770 = *(_QWORD *)&uAugend[2];
                          v782 = (ULONGLONG)v6;
                          v781 = v8;
                          v768 = *(LPVOID *)v819;
                          while ( 1 )
                          {
                            v775[0] = v236;
                            if ( v236 )
                            {
                              break;
                            }
                            v761 = RtlULongLongAdd((ULONGLONG)v237, v238, &v770);
                            LastError = v761;
                            if ( v761 < 0 )
                            {
                              goto LABEL_229;
                            }
                            v761 = RtlULongLongAdd(v770, v239, &v770);
                            LastError = v761;
                            if ( v761 < 0 )
                            {
                              goto LABEL_229;
                            }
                            v237 = (UINT *)v770;
                            v236 = v775[0] + 1;
                          }
                          v819[0] = *v237;
                          LastError = RtlULongLongAdd((ULONGLONG)v237, 4uLL, &v770);
                          v761 = LastError;
                          if ( LastError < 0 )
                          {
                            goto LABEL_229;
                          }
                          v772 = v240;
                          if ( !*(_QWORD *)&uAugend[2] )
                          {
                            goto LABEL_260;
                          }
                          v772 = v240;
                          if ( uAugend[0] <= 2 )
                          {
                            goto LABEL_260;
                          }
                          v241 = *(_QWORD *)&uAugend[2];
                          v242 = 0;
                          v770 = *(_QWORD *)&uAugend[2];
                          while ( v242 < 2 )
                          {
                            v761 = RtlULongLongAdd(v241, 4uLL, &v770);
                            LastError = v761;
                            if ( v761 < 0 )
                            {
                              goto LABEL_229;
                            }
                            v761 = RtlULongLongAdd(v770, v243, &v770);
                            LastError = v761;
                            if ( v761 < 0 )
                            {
                              goto LABEL_229;
                            }
                            v241 = v770;
                            v242 = v244 + 1;
                          }
                          v761 = RtlULongLongAdd(v241, 4uLL, &v770);
                          LastError = v761;
                          if ( v761 < 0 )
                          {
                            goto LABEL_229;
                          }
                          v772 = v246;
                          v769[0] = v245;
                          v761 = RtlUIntAdd(v245, v803, v769);
                          LastError = v761;
                          if ( v761 < 0 )
                          {
                            goto LABEL_283;
                          }
                          v761 = RtlUIntAdd(v769[0], v247, v769);
                          LastError = v761;
                          if ( v761 < 0
                            || (v761 = RtlUIntAdd(v769[0], v819[0], v769), LastError = v761, v761 < 0)
                            || (v761 = RtlUIntAdd(v769[0], v249, v769), LastError = v761, v761 < 0)
                            || (v761 = RtlUIntAdd(v769[0], v250, v769), LastError = v761, v761 < 0) )
                          {
LABEL_283:
                            if ( LastError < 0 )
                            {
                              goto LABEL_229;
                            }
                            v251 = ullAddend;
                          }
                          else
                          {
                            v251 = v769[0];
                          }
                          v772 = v248;
                          if ( v251 > 0x400000 )
                          {
                            LastError = -2147418113;
                            goto LABEL_228;
                          }
                          LODWORD(puResult) = v251;
                          v252 = v251;
                          v253 = GetProcessHeap();
                          v254 = HeapAlloc(v253, 8u, v252);
                          v255 = ullAugend;
                          if ( v254 )
                          {
                            v255 = (size_t)v254;
                          }
                          ullAugend = v255;
                          LastError = v254 != 0LL ? 0x10000000 : -805306345;
                          v761 = LastError;
                          if ( !v254 )
                          {
                            goto LABEL_229;
                          }
                          phModule = 0LL;
                          v814 = 0LL;
                          v815 = 0LL;
                          if ( !v772 || !v255 )
                          {
                            LastError = -2147024809;
                            goto LABEL_228;
                          }
                          LODWORD(v815) = uAddend[0];
                          *((_QWORD *)&v814 + 1) = v255;
                          *(_QWORD *)((char *)&v815 + 4) = (unsigned int)puResult;
                          *(_QWORD *)&v814 = v772;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                            && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v258 = ProcAddress(134LL, &v814);
                            LastError = v258 | 0x10000000;
                            v761 = v258 | 0x10000000;
                            if ( v258 >= 0 )
                            {
                              v259 = DWORD1(v815);
                              goto LABEL_307;
                            }
                          }
                          else
                          {
                            LastError = GetLastError();
                            v761 = LastError;
                            v256 = LastError < 0;
                            if ( LastError > 0 )
                            {
                              LastError = (unsigned __int16)LastError | 0x80070000;
                              v761 = LastError;
                              v256 = LastError < 0;
                            }
                            if ( !v256 )
                            {
                              LastError = -2147467259;
                              v761 = -2147467259;
                            }
                          }
                          if ( LastError == -805306333 )
                          {
                            LastError = -2147024774;
                            goto LABEL_228;
                          }
                          if ( LastError < 0 )
                          {
                            goto LABEL_229;
                          }
                          v259 = (unsigned int)puResult;
LABEL_307:
                          v770 = 0LL;
                          v767[0] = 0;
                          *(_QWORD *)v775 = ullAugend;
                          if ( v259 < 4 )
                          {
LABEL_308:
                            LastError = -805306306;
                            goto LABEL_228;
                          }
                          LODWORD(puResult) = *(_DWORD *)ullAugend;
                          v261 = RtlULongLongAdd(ullAugend, 4uLL, (ULONGLONG *)v775);
                          v262 = 0LL;
                          if ( v261 < 0 )
                          {
                            goto LABEL_352;
                          }
                          v261 = RtlUIntAdd(0, v260, v767);
                          v262 = 0LL;
                          if ( v261 < 0 )
                          {
                            goto LABEL_352;
                          }
                          if ( v263 - v767[0] < (unsigned int)v264 )
                          {
                            goto LABEL_308;
                          }
                          v786 = *(_QWORD *)v775;
                          pcchLength = v264;
                          v261 = RtlULongLongAdd(*(ULONGLONG *)v775, (unsigned int)v264, (ULONGLONG *)v775);
                          v262 = 0LL;
                          if ( v261 < 0 )
                          {
                            goto LABEL_352;
                          }
                          v261 = RtlUIntAdd(v767[0], v265, v767);
                          v262 = 0LL;
                          if ( v261 < 0 )
                          {
                            goto LABEL_352;
                          }
                          if ( v266 - v767[0] < (unsigned int)v267 )
                          {
                            goto LABEL_308;
                          }
                          LODWORD(ullAddend) = **(_DWORD **)v775;
                          v261 = RtlULongLongAdd(*(ULONGLONG *)v775, v267, (ULONGLONG *)v775);
                          v262 = 0LL;
                          if ( v261 < 0 )
                          {
                            goto LABEL_352;
                          }
                          v261 = RtlUIntAdd(v767[0], v268, v767);
                          v262 = 0LL;
                          if ( v261 < 0 )
                          {
                            goto LABEL_352;
                          }
                          if ( v269 - v767[0] < (unsigned int)v270 )
                          {
                            goto LABEL_308;
                          }
                          *(_QWORD *)v769 = *(_QWORD *)v775;
                          *(_QWORD *)uAddend = v270;
                          v261 = RtlULongLongAdd(*(ULONGLONG *)v775, (unsigned int)v270, (ULONGLONG *)v775);
                          v262 = 0LL;
                          if ( v261 < 0 )
                          {
                            goto LABEL_352;
                          }
                          v261 = RtlUIntAdd(v767[0], v271, v767);
                          v262 = 0LL;
                          if ( v261 < 0 )
                          {
                            goto LABEL_352;
                          }
                          if ( v272 - v767[0] < v273 )
                          {
                            goto LABEL_308;
                          }
                          v819[0] = **(_DWORD **)v775;
                          v261 = RtlULongLongAdd(*(ULONGLONG *)v775, 4uLL, (ULONGLONG *)v775);
                          v262 = 0LL;
                          if ( v261 < 0 )
                          {
                            goto LABEL_352;
                          }
                          v261 = RtlUIntAdd(v767[0], 4u, v767);
                          v262 = 0LL;
                          if ( v261 < 0 )
                          {
                            goto LABEL_352;
                          }
                          if ( v274 - v767[0] < v275 )
                          {
                            goto LABEL_308;
                          }
                          v261 = RtlUIntAdd(v767[0], v275, v767);
                          v262 = 0LL;
                          if ( v261 < 0 )
                          {
                            goto LABEL_352;
                          }
                          if ( v276 != v767[0] || (unsigned int)((_DWORD)puResult + v278 + v277) + 12LL != v276 )
                          {
                            goto LABEL_308;
                          }
                          v279 = GetProcessHeap();
                          v280 = HeapAlloc(v279, 8u, 0x30uLL);
                          dwBytes = (ULONGLONG)v280;
                          v281 = 0LL;
                          if ( v280 )
                          {
                            v281 = v280;
                          }
                          v817 = v281;
                          lpMem_4 = 0LL;
                          v261 = v280 == 0LL ? 0xC0000017 : 0;
                          if ( !dwBytes )
                          {
                            goto LABEL_341;
                          }
                          if ( v786 )
                          {
                            *v281 = (_DWORD)puResult;
                            v282 = GetProcessHeap();
                            v283 = HeapAlloc(v282, 8u, pcchLength);
                            if ( !v283 )
                            {
                              goto LABEL_340;
                            }
                            *((_QWORD *)v817 + 1) = v283;
                            v261 = 0;
                            memcpy_0(v283, (const void *)v786, pcchLength);
                            v281 = v817;
                            v782 = (ULONGLONG)v6;
                            v781 = v8;
                          }
                          else
                          {
                            *v281 = 0;
                            *((_QWORD *)v281 + 1) = 0LL;
                          }
                          if ( !*(_QWORD *)v769 )
                          {
                            v281[4] = 0;
                            *((_QWORD *)v281 + 3) = 0LL;
LABEL_338:
                            if ( *(_QWORD *)v775 )
                            {
                              v286 = v819[0];
                              v281[8] = v819[0];
                              v287 = v286;
                              lpMem_4 = v286;
                              v288 = GetProcessHeap();
                              v289 = HeapAlloc(v288, 8u, v287);
                              if ( !v289 )
                              {
                                goto LABEL_340;
                              }
                              *((_QWORD *)v817 + 5) = v289;
                              v261 = 0;
                              memcpy_0(v289, *(const void **)v775, lpMem_4);
                              v281 = v817;
                              v782 = (ULONGLONG)v6;
                              v781 = v8;
                            }
                            else
                            {
                              v281[8] = 0;
                              *((_QWORD *)v281 + 5) = 0LL;
                            }
                            v262 = v281;
                            v770 = (ULONGLONG)v281;
LABEL_350:
                            if ( v261 < 0 )
                            {
                              v777 = 0LL;
                              v295 = 0LL;
                              if ( !v262 )
                              {
LABEL_353:
                                LastError = v261 | 0x10000000;
                                v761 = LastError;
                                if ( LastError < 0 )
                                {
                                  goto LABEL_229;
                                }
                                if ( !v295 || (dwBytes = *((_QWORD *)v295 + 1)) == 0 || !*v295 )
                                {
                                  LastError = -805306355;
                                  goto LABEL_228;
                                }
                                v786 = *v295 - 8LL;
                                v300 = v786;
                                v302 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v786);
                                v779 = (ULONGLONG)v302;
                                if ( !v302 )
                                {
LABEL_392:
                                  LastError = -805306367;
                                  v779 = 0LL;
                                  v761 = -805306367;
                                  goto LABEL_229;
                                }
                                v303 = dwBytes;
                                LOBYTE(v301) = 0;
                                LOBYTE(v771) = 0;
                                v304 = (unsigned __int64)v302;
                                *(_QWORD *)v819 = 0x7F1137FAB69605ELL;
                                v770 = dwBytes;
                                v817 = (LPVOID)(v300 & 7);
                                pcchLength = (size_t)v302;
                                if ( (v300 & 7) != 0 )
                                {
                                  v765 = 0;
                                  v769[0] = 0;
                                  v775[0] = 0;
                                  v305 = (unsigned __int8 *)dwBytes;
                                  v306 = v768;
                                  v307 = v816;
                                  v308 = v777;
                                  v309 = 0;
                                  LODWORD(puResult) = v784;
                                  v310 = v778;
                                  do
                                  {
                                    v311 = *v305++;
                                    uAddend[0] = v311;
                                    if ( v775[0] >= 4 )
                                    {
                                      uAddend[0] <<= (char)puResult;
                                      v312 = uAddend[0] | v765;
                                      v765 |= uAddend[0];
                                    }
                                    else
                                    {
                                      uAddend[0] <<= (_BYTE)puResult - 32;
                                      v309 |= uAddend[0];
                                      v312 = v765;
                                    }
                                    ++v775[0];
                                    LODWORD(puResult) = (_DWORD)puResult - 8;
                                  }
                                  while ( (int)v775[0] < (int)v817 );
                                  v313 = (int)v817;
                                  v767[0] = v312 ^ 0x699A899C;
                                  v314 = v312 ^ 0x699A899C;
                                  v315 = v309 ^ 0x92F65A5;
                                  uAddend[0] = v312 ^ 0x699A899C;
                                  v769[0] = v309;
                                  v1 = v809;
                                  v301 = (void *)v769[0];
                                  v770 = (ULONGLONG)v305;
                                  v4 = v798;
                                  v316 = v770;
                                  LODWORD(puResult) = 0;
                                  v775[0] = v315;
                                  do
                                  {
                                    v778 = v310;
                                    lpMem_4 = pcchLength + 1;
                                    if ( (int)puResult >= 4 )
                                    {
                                      v317 = (uAddend[0] << 8) | ((unsigned __int64)uAddend[0] >> 24);
                                      uAddend[0] = v317;
                                    }
                                    else
                                    {
                                      v317 = (v775[0] << 8) | ((unsigned __int64)v775[0] >> 24);
                                      v775[0] = v317;
                                    }
                                    *(_BYTE *)pcchLength = v317;
                                    LODWORD(puResult) = (_DWORD)puResult + 1;
                                    v310 = v778;
                                    pcchLength = lpMem_4;
                                  }
                                  while ( (int)puResult < v313 );
                                  v769[0] = (unsigned int)v301;
                                  LOBYTE(v301) = (_BYTE)v1;
                                  v770 = v316;
                                  v302 = (DirectUI *)v779;
                                  v767[0] = v314;
                                  v768 = v306;
                                  v304 = lpMem_4;
                                  v777 = v308;
                                  v816 = v307;
                                  v781 = v8;
                                  v782 = (ULONGLONG)v6;
                                  if ( (unsigned int)v817 <= 4 )
                                  {
                                    v767[0] = 0;
                                    if ( (unsigned int)v817 < 4 )
                                    {
                                      v315 = v315 >> (8 * (4 - (_BYTE)v817)) << (8 * (4 - (_BYTE)v817));
                                    }
                                  }
                                  else
                                  {
                                    v767[0] = v767[0] >> (8 * (8 - (_BYTE)v817)) << (8 * (8 - (_BYTE)v817));
                                  }
                                  v303 = v770;
                                  v318 = v769[0];
                                }
                                else
                                {
                                  v765 = -1;
                                  v318 = 0;
                                  v767[0] = 0;
                                  v315 = 0;
                                }
                                lpMem_4 = v786 >> 3;
                                if ( v786 >> 3 )
                                {
                                  v301 = (void *)v819[1];
                                  v319 = (_BYTE *)(v304 + 7);
                                  v320 = v767[0];
                                  v321 = (unsigned __int8 *)(v303 + 2);
                                  v322 = v765;
                                  v323 = lpMem_4;
                                  LODWORD(puResult) = LOWORD(v819[1]);
                                  LODWORD(ullAddend) = HIWORD(v819[0]);
                                  v769[0] = 24670;
                                  do
                                  {
                                    v324 = *(v321 - 1) | (*(v321 - 2) << 8);
                                    v325 = v321[2] << 8;
                                    v326 = *v321;
                                    v321 += 8;
                                    v327 = *(v321 - 7) | ((v326 | (v324 << 8)) << 8);
                                    v328 = v327 ^ v315;
                                    v329 = *(v321 - 3) | ((*(v321 - 4) | ((*(v321 - 5) | v325) << 8)) << 8);
                                    v330 = (unsigned int)v301 ^ v328 ^ v329 ^ v320 ^ 0xAB69605E;
                                    v331 = (__ROR4__(v330, 22) + (_DWORD)puResult * __ROR4__(v330 + 1419157410, 27)) ^ v328;
                                    v332 = (HIWORD(v819[0]) * __ROR4__(v331 + (_DWORD)v301, 9) - __ROR4__(v331, 30)) ^ v330;
                                    v333 = (v769[0] * (v332 - (_DWORD)puResult) - (v332 >> 13)) ^ v331;
                                    v334 = (HIWORD(v819[1]) * __ROR4__(v333 ^ HIWORD(v819[0]), 26) - __ROR4__(v333, 30)) ^ v332;
                                    v335 = ((_DWORD)v301 - (v334 ^ 0xAB69605E)) ^ v333;
                                    v336 = (ullAddend * (v335 ^ (unsigned int)puResult)) ^ __ROR4__(v335, 6) ^ v334;
                                    v337 = (__ROR4__(v336, 30) + v769[0] * __ROR4__(v336 + (_DWORD)v301, 15)) ^ v335;
                                    v338 = (HIWORD(v819[1]) * __ROR4__(v337 + 1419157410, 14) - __ROR4__(v337, 24)) ^ v336;
                                    v339 = __ROR4__(v338, 10) ^ ((_DWORD)puResult * __ROR4__(v338 ^ 0xAB69605E, 12)) ^ v337;
                                    v340 = (v339 >> 10) ^ (HIWORD(v819[0]) * (HIWORD(v819[1]) ^ v339)) ^ v338;
                                    v341 = (HIWORD(v819[1]) * (v769[0] + __ROR4__(~v340, 5))) ^ v339;
                                    v342 = v340 ^ (v341 - HIWORD(v819[1])) ^ 0xAB69605E;
                                    v343 = ((v342 >> 2) + (_DWORD)puResult * __ROR4__(v342 ^ HIWORD(v819[1]), 30)) ^ v341;
                                    v344 = (__ROR4__(v343, 25) + HIWORD(v819[0]) * __ROR4__(v343 - (_DWORD)v301, 6)) ^ v342;
                                    v345 = (v769[0] * (v344 ^ (unsigned int)puResult) + __ROR4__(v344, 9)) ^ v343;
                                    v346 = (__ROR4__(v345, 25) + HIWORD(v819[1]) * __ROR4__(v345 ^ HIWORD(v819[0]), 27)) ^ v344;
                                    v347 = (unsigned int)v301 ^ v345 ^ v346 ^ 0xAB69605E;
                                    v348 = ((_DWORD)puResult * (__ROR4__(v347, 3) - HIWORD(v819[0]))) ^ v346;
                                    v349 = (v769[0] * __ROR4__(v348 - (_DWORD)v301, 1) - __ROR4__(v348, 6)) ^ v347;
                                    v350 = (__ROR4__(v349, 18) + HIWORD(v819[1]) * __ROR4__(v349 - 1419157410, 29)) ^ v348;
                                    v351 = ((_DWORD)puResult * __ROR4__(v350 - 1419157410, 17) - __ROR4__(v350, 14)) ^ v349;
                                    v352 = (v351 >> 3) ^ (HIWORD(v819[0]) * (v769[0] ^ v351)) ^ v350;
                                    v353 = __ROR4__(v352, 30);
                                    v354 = __ROR4__((unsigned int)v301 ^ v352, 28);
                                    v320 = v322 ^ v352;
                                    v322 = v329;
                                    v315 = v318 ^ v351 ^ v353 ^ (v769[0] * v354);
                                    *(v319 - 4) = v315;
                                    *v319 = v320;
                                    v319 += 8;
                                    *(v319 - 13) = (unsigned __int64)v315 >> 8;
                                    *(v319 - 9) = BYTE1(v320);
                                    *(v319 - 14) = (unsigned __int16)((unsigned __int64)v315 >> 8) >> 8;
                                    *(v319 - 10) = (unsigned __int16)(v320 >> 8) >> 8;
                                    *(v319 - 15) = __ROR4__(
                                                     ((((unsigned __int64)v315 >> 8) | (v315 << 24)) >> 8) | ((((unsigned __int64)v315 >> 8) | (v315 << 24)) << 24),
                                                     8);
                                    v318 = v327;
                                    *(v319 - 11) = __ROR4__(
                                                     (((v320 >> 8) | (v320 << 24)) >> 8) | (((v320 >> 8) | (v320 << 24)) << 24),
                                                     8);
                                    --v323;
                                  }
                                  while ( v323 );
                                  LOBYTE(v301) = v771;
                                  v1 = v809;
                                  v4 = v798;
                                  v6 = (void *)v782;
                                  v8 = v781;
                                  v302 = (DirectUI *)v779;
                                }
                                for ( i = 0LL; i < v786; ++i )
                                {
                                  LOBYTE(v301) = *((_BYTE *)v302 + i) ^ (unsigned __int8)v301;
                                }
                                v781 = v768;
                                puResult = v778;
                                v817 = v772;
                                v782 = v816;
                                pcchLength = (size_t)v777;
                                if ( (unsigned __int8)v301 != *(_QWORD *)(v786 + dwBytes) )
                                {
                                  DirectUI::HFree(v302, v301);
                                  goto LABEL_392;
                                }
                                *(_QWORD *)uAddend = v302;
                                v769[0] = 0;
                                if ( (unsigned int)v786 < 4 )
                                {
                                  v356 = STATUS_DATA_ERROR;
                                  v777 = (LPVOID)pcchLength;
                                  v778 = puResult;
                                  v218 = v781;
                                  v768 = v781;
                                  v779 = (ULONGLONG)v302;
LABEL_421:
                                  LastError = v356 | 0x10000000;
                                  v761 = LastError;
LABEL_230:
                                  if ( !v218 )
                                  {
LABEL_232:
                                    v220 = v778;
                                    if ( v778 )
                                    {
                                      lpMem_4 = *((_QWORD *)v778 + 1);
                                      if ( lpMem_4 )
                                      {
                                        v221 = GetProcessHeap();
                                        HeapFree(v221, 0, (LPVOID)lpMem_4);
                                        v220 = v778;
                                        *((_QWORD *)v778 + 1) = 0LL;
                                      }
                                      lpMem_4 = v220[3];
                                      if ( lpMem_4 )
                                      {
                                        v222 = GetProcessHeap();
                                        HeapFree(v222, 0, (LPVOID)lpMem_4);
                                        v220 = v778;
                                        *((_QWORD *)v778 + 3) = 0LL;
                                      }
                                      lpMem_4 = v220[5];
                                      if ( lpMem_4 )
                                      {
                                        v223 = GetProcessHeap();
                                        HeapFree(v223, 0, (LPVOID)lpMem_4);
                                        *((_QWORD *)v778 + 5) = 0LL;
                                      }
                                      v224 = GetProcessHeap();
                                      HeapFree(v224, 0, v778);
                                    }
                                    if ( v772 )
                                    {
                                      v225 = GetProcessHeap();
                                      HeapFree(v225, 0, v772);
                                    }
                                    if ( ullAugend )
                                    {
                                      v226 = GetProcessHeap();
                                      HeapFree(v226, 0, (LPVOID)ullAugend);
                                    }
                                    v227 = v777;
                                    if ( v777 )
                                    {
                                      lpMem_4 = *((_QWORD *)v777 + 1);
                                      if ( lpMem_4 )
                                      {
                                        v228 = GetProcessHeap();
                                        HeapFree(v228, 0, (LPVOID)lpMem_4);
                                        v227 = v777;
                                        *((_QWORD *)v777 + 1) = 0LL;
                                      }
                                      lpMem_4 = v227[3];
                                      if ( lpMem_4 )
                                      {
                                        v229 = GetProcessHeap();
                                        HeapFree(v229, 0, (LPVOID)lpMem_4);
                                        v227 = v777;
                                        *((_QWORD *)v777 + 3) = 0LL;
                                      }
                                      lpMem_4 = v227[5];
                                      if ( lpMem_4 )
                                      {
                                        v230 = GetProcessHeap();
                                        HeapFree(v230, 0, (LPVOID)lpMem_4);
                                        *((_QWORD *)v777 + 5) = 0LL;
                                      }
                                      v231 = GetProcessHeap();
                                      HeapFree(v231, 0, v777);
                                    }
                                    if ( v779 )
                                    {
                                      v232 = GetProcessHeap();
                                      HeapFree(v232, 0, (LPVOID)v779);
                                    }
                                    if ( LastError < 0 )
                                    {
                                      goto LABEL_507;
                                    }
                                    if ( !LODWORD(v797[0]) )
                                    {
LABEL_256:
                                      LastError = -1073425151;
                                      goto LABEL_257;
                                    }
                                    if ( v797[1] )
                                    {
                                      dwBytes = v797[1];
                                      v761 = RtlULongLongAdd(v797[1], 4uLL, &dwBytes);
                                      LastError = v761;
                                      if ( v761 < 0 )
                                      {
                                        goto LABEL_507;
                                      }
                                      v380 = (int *)dwBytes;
                                      if ( !v378 )
                                      {
                                        v380 = 0LL;
                                      }
                                      if ( v378 != v379 )
                                      {
                                        goto LABEL_496;
                                      }
                                      LastError = *v380;
                                      v761 = LastError;
                                      if ( LastError == -805306333 )
                                      {
                                        v796 = -2147024774;
                                      }
                                      else
                                      {
                                        v796 = LastError;
                                        if ( LastError != -2147024774 )
                                        {
                                          v796 = LastError;
                                          if ( LastError < 0 )
                                          {
                                            goto LABEL_507;
                                          }
                                        }
                                      }
                                      if ( LODWORD(v797[0]) != 6 )
                                      {
                                        goto LABEL_256;
                                      }
                                      if ( v797[1] )
                                      {
                                        v381 = v797[1];
                                        v382 = 0;
                                        v770 = v797[1];
                                        while ( !v382 )
                                        {
                                          v761 = RtlULongLongAdd(v381, 4uLL, &v770);
                                          LastError = v761;
                                          if ( v761 < 0 )
                                          {
                                            goto LABEL_507;
                                          }
                                          v761 = RtlULongLongAdd(v770, v383, &v770);
                                          LastError = v761;
                                          if ( v761 < 0 )
                                          {
                                            goto LABEL_507;
                                          }
                                          v381 = v770;
                                          v382 = v384 + 1;
                                        }
                                        v761 = RtlULongLongAdd(v381, 4uLL, &v770);
                                        LastError = v761;
                                        if ( v761 < 0 )
                                        {
                                          goto LABEL_507;
                                        }
                                        v386 = (size_t *)v770;
                                        if ( !v385 )
                                        {
                                          v386 = 0LL;
                                        }
                                        if ( v385 != 8 )
                                        {
                                          goto LABEL_496;
                                        }
                                        pcchLength = *v386;
                                        if ( v797[1] )
                                        {
                                          v387 = v797[1];
                                          v388 = 0;
                                          v770 = v797[1];
                                          while ( v388 < 2 )
                                          {
                                            v761 = RtlULongLongAdd(v387, 4uLL, &v770);
                                            LastError = v761;
                                            if ( v761 < 0 )
                                            {
                                              goto LABEL_507;
                                            }
                                            v761 = RtlULongLongAdd(v770, v389, &v770);
                                            LastError = v761;
                                            if ( v761 < 0 )
                                            {
                                              goto LABEL_507;
                                            }
                                            v387 = v770;
                                            v388 = v390 + 1;
                                          }
                                          v761 = RtlULongLongAdd(v387, 4uLL, &v770);
                                          LastError = v761;
                                          if ( v761 >= 0 )
                                          {
                                            v393 = (int *)v770;
                                            if ( !v391 )
                                            {
                                              v393 = 0LL;
                                            }
                                            if ( v391 != 4 )
                                            {
                                              goto LABEL_496;
                                            }
                                            v394 = *v393;
                                            LODWORD(puResult) = *v393;
                                            if ( !v797[1] )
                                            {
                                              goto LABEL_467;
                                            }
                                            v395 = (unsigned int *)v797[1];
                                            for ( j = 0; ; ++j )
                                            {
                                              v397 = *v395;
                                              v398 = v395 + 1;
                                              if ( j >= 3 )
                                              {
                                                break;
                                              }
                                              if ( v398 < v395 )
                                              {
                                                goto LABEL_473;
                                              }
                                              v395 = (unsigned int *)((char *)v398 + v397);
                                              v796 = v392;
                                              LODWORD(puResult) = v394;
                                              if ( (unsigned int *)((char *)v398 + v397) < v398 )
                                              {
                                                goto LABEL_473;
                                              }
                                            }
                                            if ( v398 < v395 )
                                            {
LABEL_473:
                                              LastError = -1073741675;
                                              goto LABEL_257;
                                            }
                                            v399 = 0LL;
                                            if ( (_DWORD)v397 )
                                            {
                                              v399 = (unsigned __int64)v398;
                                            }
                                            lpMem_4 = v399;
                                            v400 = (_DWORD *)v797[1];
                                            v401 = 0;
                                            v770 = v797[1];
                                            while ( v401 < 4 )
                                            {
                                              LODWORD(ullAddend) = *v400;
                                              v761 = RtlULongLongAdd((ULONGLONG)v400, 4uLL, &v770);
                                              LastError = v761;
                                              if ( v761 < 0 )
                                              {
                                                goto LABEL_507;
                                              }
                                              v761 = RtlULongLongAdd(v770, (unsigned int)ullAddend, &v770);
                                              LastError = v761;
                                              if ( v761 < 0 )
                                              {
                                                goto LABEL_507;
                                              }
                                              v400 = (_DWORD *)v770;
                                              v401 = v402 + 1;
                                            }
                                            v761 = RtlULongLongAdd((ULONGLONG)v400, 4uLL, &v770);
                                            LastError = v761;
                                            if ( v761 >= 0 )
                                            {
                                              v404 = (UINT *)v770;
                                              if ( !v403 )
                                              {
                                                v404 = 0LL;
                                              }
                                              if ( v403 != 4 )
                                              {
                                                goto LABEL_496;
                                              }
                                              v819[0] = *v404;
                                              if ( !v797[1] )
                                              {
                                                goto LABEL_467;
                                              }
                                              v405 = (_DWORD *)v797[1];
                                              v406 = 0;
                                              v770 = v797[1];
                                              while ( v406 < 5 )
                                              {
                                                LODWORD(ullAddend) = *v405;
                                                v761 = RtlULongLongAdd((ULONGLONG)v405, 4uLL, &v770);
                                                LastError = v761;
                                                if ( v761 < 0 )
                                                {
                                                  goto LABEL_507;
                                                }
                                                v761 = RtlULongLongAdd(v770, (unsigned int)ullAddend, &v770);
                                                LastError = v761;
                                                if ( v761 < 0 )
                                                {
                                                  goto LABEL_507;
                                                }
                                                v405 = (_DWORD *)v770;
                                                v406 = v407 + 1;
                                              }
                                              v9 = RtlULongLongAdd((ULONGLONG)v405, 4uLL, &v770);
                                              v761 = v9;
                                              LastError = v9;
                                              if ( v9 < 0 )
                                              {
                                                goto LABEL_506;
                                              }
                                              v411 = (int *)v770;
                                              if ( !v409 )
                                              {
                                                v411 = 0LL;
                                              }
                                              if ( v409 != 4 )
                                              {
                                                goto LABEL_496;
                                              }
                                              if ( Size != pcchLength )
                                              {
                                                goto LABEL_256;
                                              }
                                              v804 = *v411;
                                              v807 = (int)puResult;
                                              if ( v819[0] > 4 || (unsigned int)v410 > 4 )
                                              {
                                                LastError = -2147024774;
                                                goto LABEL_257;
                                              }
                                              memcpy_0(v408, (const void *)lpMem_4, v410);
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
                                  v219 = GetProcessHeap();
                                  HeapFree(v219, 0, v768);
                                  goto LABEL_232;
                                }
                                LODWORD(ullAddend) = *(_DWORD *)v302;
                                v356 = RtlULongLongAdd((ULONGLONG)v302, 4uLL, (ULONGLONG *)uAddend);
                                v772 = v817;
                                v816 = v782;
                                v218 = v781;
                                v768 = v781;
                                v779 = v357;
                                v777 = (LPVOID)pcchLength;
                                v778 = puResult;
                                if ( v356 < 0 )
                                {
                                  goto LABEL_421;
                                }
                                v356 = RtlUIntAdd(0, 4u, v769);
                                v218 = v781;
                                v361 = v782;
                                v772 = v817;
                                v768 = v781;
                                v779 = v360;
                                v777 = v358;
                                v778 = v359;
                                v816 = v782;
                                if ( v356 < 0 )
                                {
                                  goto LABEL_421;
                                }
                                if ( (unsigned int)(v786 - v769[0]) < 4 )
                                {
                                  goto LABEL_401;
                                }
                                v767[0] = **(_DWORD **)uAddend;
                                v356 = RtlULongLongAdd(*(ULONGLONG *)uAddend, 4uLL, (ULONGLONG *)uAddend);
                                v816 = v782;
                                v218 = v781;
                                v768 = v781;
                                v779 = v362;
                                v777 = v363;
                                v778 = v364;
                                v772 = v817;
                                if ( v356 < 0 )
                                {
                                  goto LABEL_421;
                                }
                                v356 = RtlUIntAdd(v769[0], 4u, v769);
                                v218 = v781;
                                v361 = v782;
                                v772 = v817;
                                v768 = v781;
                                v779 = v360;
                                v777 = v358;
                                v778 = v359;
                                v816 = v782;
                                if ( v356 < 0 )
                                {
                                  goto LABEL_421;
                                }
                                if ( (unsigned int)(v786 - v769[0]) < v767[0] )
                                {
LABEL_401:
                                  v816 = v361;
                                }
                                else
                                {
                                  v356 = RtlUIntAdd(v769[0], v767[0], v769);
                                  v816 = v782;
                                  v218 = v781;
                                  v768 = v781;
                                  v779 = v360;
                                  v777 = v358;
                                  v778 = v359;
                                  v772 = v817;
                                  if ( v356 < 0 )
                                  {
                                    goto LABEL_421;
                                  }
                                  if ( v360 + (unsigned int)v786 >= (unsigned __int64)v767[0] + *(_QWORD *)uAddend
                                    && (unsigned int)v786 + v360 - *(_QWORD *)uAddend - v767[0] < 8 )
                                  {
                                    v816 = v782;
                                    v356 = 0;
                                    v768 = v781;
                                    pcchLength = 0LL;
                                    dwBytes = 0LL;
                                    v786 = 0LL;
                                    *(_QWORD *)v769 = 0LL;
                                    LODWORD(puResult) = 0;
                                    v772 = v817;
                                    v779 = v360;
                                    v777 = v358;
                                    v778 = v359;
                                    if ( *(_QWORD *)uAddend )
                                    {
                                      lpMem_4 = *(_QWORD *)uAddend;
                                      v356 = RtlULongLongAdd(*(ULONGLONG *)uAddend, v767[0], &dwBytes);
                                      v772 = v817;
                                      v779 = v367;
                                      v777 = v365;
                                      v778 = v366;
                                      v816 = v782;
                                      v768 = v781;
                                      if ( v356 < 0 )
                                      {
LABEL_420:
                                        v218 = v768;
                                        goto LABEL_421;
                                      }
                                      v779 = v367;
                                      v777 = v365;
                                      v368 = (const void *)lpMem_4;
                                      v778 = v366;
                                      v369 = dwBytes;
                                      v772 = v817;
                                      v816 = v782;
                                      v768 = v781;
                                      while ( (unsigned __int64)v368 < v369 )
                                      {
                                        v356 = RtlULongLongAdd((ULONGLONG)v368, 4uLL, &v786);
                                        if ( v356 < 0 )
                                        {
                                          goto LABEL_431;
                                        }
                                        if ( v786 > v371 )
                                        {
                                          goto LABEL_419;
                                        }
                                        v373 = *v370;
                                        v775[0] = v372;
                                        v356 = RtlUIntAdd(4u, v373, v775);
                                        if ( v356 < 0 )
                                        {
                                          goto LABEL_420;
                                        }
                                        v356 = RtlULongLongAdd(v374, v775[0], (ULONGLONG *)v769);
                                        if ( v356 < 0 )
                                        {
                                          goto LABEL_431;
                                        }
                                        v368 = *(const void **)v769;
                                        if ( *(_QWORD *)v769 > v369 )
                                        {
                                          goto LABEL_419;
                                        }
                                        LODWORD(puResult) = (_DWORD)puResult + 1;
                                      }
                                      if ( v368 != (const void *)v369 )
                                      {
LABEL_419:
                                        v356 = STATUS_INVALID_PARAMETER;
                                        goto LABEL_420;
                                      }
                                    }
                                    v375 = v767[0];
                                    if ( v767[0] )
                                    {
                                      v376 = GetProcessHeap();
                                      pcchLength = (size_t)HeapAlloc(v376, 8u, v767[0]);
                                      v377 = (void *)pcchLength;
                                      if ( !pcchLength )
                                      {
                                        v356 = STATUS_NO_MEMORY;
LABEL_431:
                                        if ( v356 >= 0 && (_DWORD)ullAddend != LODWORD(v797[0]) )
                                        {
                                          v356 = STATUS_DATA_ERROR;
                                        }
                                        goto LABEL_420;
                                      }
                                      v375 = v767[0];
                                      v356 = 0;
                                    }
                                    else
                                    {
                                      v377 = (void *)pcchLength;
                                    }
                                    if ( *(_QWORD *)uAddend )
                                    {
                                      memcpy_0(v377, *(const void **)uAddend, v375);
                                    }
                                    v797[1] = pcchLength;
                                    v797[0] = __PAIR64__(v767[0], (unsigned int)puResult);
                                    goto LABEL_431;
                                  }
                                  v816 = v782;
                                }
                                v218 = v781;
                                v356 = STATUS_DATA_ERROR;
                                v768 = v781;
                                v772 = v817;
                                v778 = v359;
                                v777 = v358;
                                v779 = v360;
                                goto LABEL_421;
                              }
                              lpMem_4 = v262[1];
                              if ( lpMem_4 )
                              {
                                v296 = GetProcessHeap();
                                HeapFree(v296, 0, (LPVOID)lpMem_4);
                                v262 = (_QWORD *)v770;
                                *(_QWORD *)(v770 + 8) = 0LL;
                              }
                              lpMem_4 = v262[3];
                              if ( lpMem_4 )
                              {
                                v297 = GetProcessHeap();
                                HeapFree(v297, 0, (LPVOID)lpMem_4);
                                v262 = (_QWORD *)v770;
                                *(_QWORD *)(v770 + 24) = 0LL;
                              }
                              lpMem_4 = v262[5];
                              if ( lpMem_4 )
                              {
                                v298 = GetProcessHeap();
                                HeapFree(v298, 0, (LPVOID)lpMem_4);
                                *(_QWORD *)(v770 + 40) = 0LL;
                              }
                              v299 = GetProcessHeap();
                              HeapFree(v299, 0, (LPVOID)v770);
                              v262 = 0LL;
                            }
                            v777 = v262;
LABEL_352:
                            v295 = (unsigned int *)v262;
                            goto LABEL_353;
                          }
                          v281[4] = ullAddend;
                          v284 = GetProcessHeap();
                          v285 = HeapAlloc(v284, 8u, *(SIZE_T *)uAddend);
                          if ( v285 )
                          {
                            *((_QWORD *)v817 + 3) = v285;
                            v261 = 0;
                            memcpy_0(v285, *(const void **)v769, *(size_t *)uAddend);
                            v281 = v817;
                            v782 = (ULONGLONG)v6;
                            v781 = v8;
                            goto LABEL_338;
                          }
LABEL_340:
                          v261 = STATUS_NO_MEMORY;
LABEL_341:
                          v290 = v817;
                          if ( v817 )
                          {
                            lpMem_4 = *((_QWORD *)v817 + 1);
                            if ( lpMem_4 )
                            {
                              v291 = GetProcessHeap();
                              HeapFree(v291, 0, (LPVOID)lpMem_4);
                              v290 = v817;
                              *((_QWORD *)v817 + 1) = 0LL;
                            }
                            lpMem_4 = v290[3];
                            if ( lpMem_4 )
                            {
                              v292 = GetProcessHeap();
                              HeapFree(v292, 0, (LPVOID)lpMem_4);
                              v290 = v817;
                              *((_QWORD *)v817 + 3) = 0LL;
                            }
                            lpMem_4 = v290[5];
                            if ( lpMem_4 )
                            {
                              v293 = GetProcessHeap();
                              HeapFree(v293, 0, (LPVOID)lpMem_4);
                              *((_QWORD *)v817 + 5) = 0LL;
                            }
                            v294 = GetProcessHeap();
                            HeapFree(v294, 0, v817);
                          }
                          v262 = (_QWORD *)v770;
                          goto LABEL_350;
                        }
                        v178 = (void *)v770;
LABEL_189:
                        v770 = 0LL;
                        goto LABEL_196;
                      }
                      v94 = (v794 + 7) & 0xFFFFFFF8;
                      if ( v94 < v794 )
                      {
                        LastError = -805306219;
                        goto LABEL_257;
                      }
                      v794 = (v794 + 7) & 0xFFFFFFF8;
                      v95 = v94;
                      v96 = GetProcessHeap();
                      v97 = HeapAlloc(v96, 8u, v95);
                      v770 = (ULONGLONG)v97;
                      if ( v97 )
                      {
                        *v97 = uAugend[0];
                        v786 = (ULONGLONG)v97;
                        v98 = RtlULongLongAdd((ULONGLONG)v97, 4uLL, &v786);
                        pcchLength = v100;
                        v93 = v98;
                        if ( v98 >= 0 )
                        {
                          v101 = v786;
                          *(_DWORD *)v786 = uAugend[1];
                          v102 = RtlULongLongAdd(v101, v99, &v786);
                          pcchLength = v103;
                          v93 = v102;
                          if ( v102 >= 0 )
                          {
                            *(_QWORD *)(v794 + v103 - 8) = dwBytes;
                            memcpy_0((void *)v786, *(const void **)&uAugend[2], uAugend[1]);
                            v92 = v794;
                            v768 = (LPVOID)v770;
                            v775[0] = v794;
LABEL_144:
                            v782 = (ULONGLONG)v6;
                            v781 = v8;
                            v816 = (ULONGLONG)v4;
                            goto LABEL_145;
                          }
                        }
                        v104 = GetProcessHeap();
                        HeapFree(v104, 0, (LPVOID)pcchLength);
                      }
                      else
                      {
                        v93 = STATUS_NO_MEMORY;
                      }
                      v92 = 0;
                      goto LABEL_144;
                    }
                    v79 = *(UINT **)&uAugend[2];
                    v80 = 0;
                    pcchLength = *(_QWORD *)&uAugend[2];
                    while ( v80 < v70 )
                    {
                      v81 = *v79;
                      LODWORD(puResult) = 0;
                      v761 = RtlUIntAdd(4u, v81, (UINT *)&puResult);
                      LastError = v761;
                      if ( v761 < 0 )
                      {
                        goto LABEL_507;
                      }
                      v761 = RtlULongLongAdd(v82, (unsigned int)puResult, &pcchLength);
                      LastError = v761;
                      if ( v761 < 0 )
                      {
                        goto LABEL_507;
                      }
                      v79 = (UINT *)pcchLength;
                      v80 = v83 + 1;
                    }
                    v761 = RtlULongLongAdd((ULONGLONG)v79, 4uLL, (ULONGLONG *)&pullResult_4);
                    LastError = v761;
                    if ( v761 < 0 )
                    {
                      goto LABEL_120;
                    }
                    if ( (unsigned __int64)(v84 + 2) <= *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                    {
                      v85 = pullResult_4;
                      *v84 = v78;
                      *v85 = v78;
LABEL_111:
                      ++uAugend[0];
                      goto LABEL_121;
                    }
LABEL_496:
                    LastError = -1073741789;
                    goto LABEL_257;
                  }
                }
                if ( LastError < 0 )
                {
                  goto LABEL_507;
                }
                goto LABEL_108;
              }
            }
            else
            {
              LODWORD(puResult) = 0;
              v761 = RtlUIntAdd(4u, v769[0], (UINT *)&puResult);
              LastError = v761;
              if ( v761 < 0 )
              {
                goto LABEL_507;
              }
              v40 = RtlUIntAdd(uAugend[1], (UINT)puResult, &uAugend[1]);
              v41 = uAugend[0];
              LastError = v40;
              v761 = v40;
              if ( v40 >= 0 )
              {
                v41 = ++uAugend[0];
                goto LABEL_62;
              }
            }
            if ( LastError < 0 )
            {
              goto LABEL_507;
            }
            goto LABEL_62;
          }
        }
        else
        {
          LODWORD(puResult) = 0;
          v761 = RtlUIntAdd(4u, v28, (UINT *)&puResult);
          LastError = v761;
          if ( v761 < 0 )
          {
            goto LABEL_507;
          }
          v32 = RtlUIntAdd(uAugend[1], (UINT)puResult, &uAugend[1]);
          v33 = uAugend[0];
          LastError = v32;
          v761 = v32;
          if ( v32 >= 0 )
          {
            v33 = ++uAugend[0];
            goto LABEL_43;
          }
        }
        if ( LastError < 0 )
        {
          goto LABEL_507;
        }
        goto LABEL_43;
      }
    }
  }
LABEL_507:
  *(_QWORD *)uAugend = 0LL;
  lpMem_4 = *(_QWORD *)&uAugend[2];
  if ( *(_QWORD *)&uAugend[2] )
  {
    v412 = GetProcessHeap();
    HeapFree(v412, 0, (LPVOID)lpMem_4);
    *(_QWORD *)&uAugend[2] = 0LL;
  }
  v797[0] = 0LL;
  lpMem_4 = v797[1];
  if ( v797[1] )
  {
    v413 = GetProcessHeap();
    HeapFree(v413, 0, (LPVOID)lpMem_4);
    v797[1] = 0LL;
  }
  if ( v8 )
  {
    v414 = GetProcessHeap();
    HeapFree(v414, 0, v8);
  }
  if ( v6 )
  {
    v415 = GetProcessHeap();
    HeapFree(v415, 0, v6);
  }
  if ( LastError >= 0 )
  {
    if ( !v804 )
    {
LABEL_538:
      v3 = v807;
      v1 = v4;
      v2 = v801;
      v4 = 0LL;
      goto LABEL_897;
    }
    *(_OWORD *)v792 = 0LL;
    v416 = 0LL;
    *(_OWORD *)v808 = 0LL;
    v417 = GetProcessHeap();
    v418 = HeapAlloc(v417, 8u, 0xA0uLL);
    if ( !v418 )
    {
      v418 = 0LL;
      goto LABEL_530;
    }
    v775[0] = 160;
    *v418 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v418[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v418[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v418[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v418[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v418[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v418[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v418[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v418[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v418[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v419 = GetProcessHeap();
    v420 = HeapAlloc(v419, 8u, 8uLL);
    v416 = v420;
    if ( !v420 )
    {
      v416 = 0LL;
      goto LABEL_530;
    }
    *v420 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    LODWORD(puResult) = 8;
    lpMem_4 = __rdtsc();
    v769[0] = 0;
    uAddend[0] = 0;
    if ( RtlUIntAdd(4u, 4u, uAddend) < 0 )
    {
      goto LABEL_530;
    }
    if ( RtlUIntAdd(0, uAddend[0], v769) < 0 )
    {
      goto LABEL_530;
    }
    uAddend[0] = v421;
    if ( RtlUIntAdd(v422, 0xA0u, uAddend) < 0 )
    {
      goto LABEL_530;
    }
    if ( RtlUIntAdd(v769[0], uAddend[0], v769) < 0 )
    {
      goto LABEL_530;
    }
    uAddend[0] = v424;
    if ( RtlUIntAdd(v425, v423, uAddend) < 0 )
    {
      goto LABEL_530;
    }
    if ( RtlUIntAdd(v769[0], uAddend[0], v769) < 0 )
    {
      goto LABEL_530;
    }
    uAddend[0] = v427;
    if ( RtlUIntAdd(v428, v426, uAddend) < 0 )
    {
      goto LABEL_530;
    }
    if ( RtlUIntAdd(v769[0], uAddend[0], v769) < 0 )
    {
      goto LABEL_530;
    }
    v792[1] = v769[0];
    v429 = v769[0];
    v430 = GetProcessHeap();
    v431 = HeapAlloc(v430, 8u, v429);
    if ( !v431 )
    {
      goto LABEL_530;
    }
    *(_QWORD *)&v792[2] = v431;
    LODWORD(v789) = 0;
    ullAugend = 0LL;
    v792[0] = 0;
    v438 = (unsigned int)puResult;
    pcchLength = (size_t)v431;
    v781 = v416;
    v782 = (ULONGLONG)v418;
    v439 = RtlULongLongAdd((ULONGLONG)v431, 4uLL, &v789);
    if ( v439 < 0 )
    {
      goto LABEL_530;
    }
    if ( (unsigned __int64)(v441 + 2) > *(_QWORD *)&v792[2] + (unsigned __int64)v792[1] )
    {
      goto LABEL_530;
    }
    v443 = (_DWORD *)v789;
    *v441 = v442;
    *v443 = v442;
    v444 = ++v792[0];
    v445 = 0;
    LODWORD(v791) = 0;
    dwBytes = 0LL;
    if ( !v440 )
    {
      goto LABEL_530;
    }
    if ( *(_QWORD *)&v792[2] )
    {
      v448 = *(UINT **)&v792[2];
      Size = *(_QWORD *)&v792[2];
      while ( 1 )
      {
        v775[0] = v445;
        if ( v445 >= v444 )
        {
          break;
        }
        v449 = *v448;
        LODWORD(puResult) = 0;
        if ( RtlUIntAdd(4u, v449, (UINT *)&puResult) < 0 || RtlULongLongAdd(v450, (unsigned int)puResult, &Size) < 0 )
        {
          goto LABEL_530;
        }
        v448 = (UINT *)Size;
        v445 = v775[0] + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v448, 4uLL, &v791) < 0
        || (unsigned __int64)v452 + v451 + 4 > *(_QWORD *)&v792[2] + (unsigned __int64)v792[1] )
      {
        goto LABEL_530;
      }
      *v452 = v451;
      memcpy_0((void *)v791, v418, v451);
      v446 = 0LL;
      v447 = 4;
    }
    else
    {
      LODWORD(puResult) = 0;
      if ( RtlUIntAdd(v442, v440, (UINT *)&puResult) < 0 || RtlUIntAdd(v792[1], (UINT)puResult, &v792[1]) < 0 )
      {
        goto LABEL_530;
      }
    }
    v453 = v792[0] + 1;
    LODWORD(v791) = 0;
    ++v792[0];
    dwBytes = 0LL;
    if ( v416 )
    {
      if ( !v438 )
      {
        goto LABEL_530;
      }
    }
    else if ( v438 )
    {
      goto LABEL_530;
    }
    if ( *(_QWORD *)&v792[2] == v446 )
    {
      LODWORD(puResult) = v446;
      if ( RtlUIntAdd(v447, v438, (UINT *)&puResult) < 0 || RtlUIntAdd(v792[1], (UINT)puResult, &v792[1]) < 0 )
      {
        goto LABEL_530;
      }
    }
    else
    {
      v456 = *(UINT **)&v792[2];
      v457 = 0;
      Size = *(_QWORD *)&v792[2];
      while ( v457 < v453 )
      {
        v458 = *v456;
        LODWORD(puResult) = 0;
        if ( RtlUIntAdd(4u, v458, (UINT *)&puResult) < 0 || RtlULongLongAdd(v459, (unsigned int)puResult, &Size) < 0 )
        {
          goto LABEL_530;
        }
        v456 = (UINT *)Size;
        v457 = v460 + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v456, 4uLL, &v791) < 0
        || (unsigned __int64)v461 + v438 + 4 > *(_QWORD *)&v792[2] + (unsigned __int64)v792[1] )
      {
        goto LABEL_530;
      }
      *v461 = v438;
      v454 = 0LL;
      if ( v416 )
      {
        memcpy_0((void *)v791, v416, v438);
        v454 = 0LL;
        v455 = 4;
      }
    }
    v462 = v792[0] + 1;
    LODWORD(v791) = 0;
    ++v792[0];
    dwBytes = 0LL;
    if ( *(_QWORD *)&v792[2] == v454 )
    {
      LODWORD(puResult) = v454;
      if ( RtlUIntAdd(v455, 8u, (UINT *)&puResult) < 0 || RtlUIntAdd(v792[1], (UINT)puResult, &v792[1]) < 0 )
      {
        goto LABEL_530;
      }
      ++v792[0];
    }
    else
    {
      v465 = *(UINT **)&v792[2];
      Size = *(_QWORD *)&v792[2];
      for ( k = 0; k < v462; k = v469 + 1 )
      {
        v467 = *v465;
        LODWORD(puResult) = 0;
        if ( RtlUIntAdd(4u, v467, (UINT *)&puResult) < 0 || RtlULongLongAdd(v468, (unsigned int)puResult, &Size) < 0 )
        {
          goto LABEL_530;
        }
        v465 = (UINT *)Size;
      }
      if ( RtlULongLongAdd((ULONGLONG)v465, 4uLL, &v791) < 0
        || (unsigned __int64)(v470 + 3) > *(_QWORD *)&v792[2] + (unsigned __int64)v792[1] )
      {
        goto LABEL_530;
      }
      v471 = (_QWORD *)v791;
      v472 = lpMem_4;
      *v470 = 8;
      *v471 = v472;
      ++v792[0];
      v463 = 0;
    }
    LODWORD(puResult) = v463;
    if ( RtlUIntAdd(v464, v464, (UINT *)&puResult) < 0
      || (v775[0] = (unsigned int)puResult, LODWORD(puResult) = v474, RtlUIntAdd(v473, 8u, (UINT *)&puResult) < 0)
      || RtlUIntAdd(v475, (UINT)puResult, v775) < 0 )
    {
LABEL_530:
      *(_QWORD *)v792 = 0LL;
      v432 = *(void **)&v792[2];
      if ( *(_QWORD *)&v792[2] )
      {
        v433 = GetProcessHeap();
        HeapFree(v433, 0, v432);
        *(_QWORD *)&v792[2] = 0LL;
      }
      v808[0] = 0LL;
      v434 = (void *)v808[1];
      if ( v808[1] )
      {
        v435 = GetProcessHeap();
        HeapFree(v435, 0, v434);
        v808[1] = 0LL;
      }
      if ( v418 )
      {
        v436 = GetProcessHeap();
        HeapFree(v436, 0, v418);
      }
      if ( v416 )
      {
        v437 = GetProcessHeap();
        HeapFree(v437, 0, v416);
      }
      goto LABEL_538;
    }
    v787 = v775[0];
    v768 = v476;
    uAddend[0] = (unsigned int)v476;
    v778 = v476;
    v772 = v476;
    v767[0] = (unsigned int)v476;
    pcchLength = (size_t)v476;
    LODWORD(puResult) = (_DWORD)v476;
    v777 = v476;
    v817 = v476;
    lpMem_4 = __rdtsc();
    v795 = 8;
    v477 = RtlUIntAdd(8u, v792[1], &v795);
    if ( v477 < 0 )
    {
LABEL_597:
      v491 = v477 | 0x10000000;
      if ( v491 < 0 )
      {
LABEL_677:
        v591 = v768;
        goto LABEL_678;
      }
      v492 = (unsigned __int8 *)v768;
      v770 = v479;
      if ( v768 )
      {
        if ( !v478
          || (dwBytes = v478 + 8LL,
              v493 = DirectUI::HAlloc((DirectUI *)dwBytes),
              v494 = 0,
              ullAugend = (size_t)v493,
              (v495 = (ULONGLONG)v493) == 0) )
        {
          v591 = v768;
          v491 = -805306367;
          goto LABEL_679;
        }
        v496 = 0LL;
        LOBYTE(v771) = 0;
        if ( uAddend[0] )
        {
          v497 = 0;
          do
          {
            v497 ^= v492[v496++];
          }
          while ( v496 < uAddend[0] );
          LOBYTE(v771) = v497;
        }
        v498 = v495;
        v816 = 0xC81ECB17B1B54A58uLL;
        v499 = -1;
        v779 = v498;
        v769[0] = 0;
        v500 = v492;
        v501 = 0;
        v502 = uAddend[0] & 7;
        if ( (uAddend[0] & 7) != 0 )
        {
          v769[0] = 0;
          v503 = v784;
          do
          {
            v504 = *v500++;
            if ( v501 >= 4 )
            {
              v505 = (v504 << v503) | v769[0];
              v769[0] = v505;
            }
            else
            {
              v505 = v769[0];
              v494 |= v504 << (v503 - 32);
            }
            ++v501;
            v503 -= 8;
          }
          while ( (int)v501 < v502 );
          v501 = v494 ^ 0xB17A307A;
          v506 = v505 ^ 0x42F6B18D;
          v507 = v494 ^ 0xB17A307A;
          v508 = 0;
          v509 = v505 ^ 0x42F6B18D;
          v510 = v779;
          do
          {
            v769[0] = v505;
            Size = v510 + 1;
            if ( v508 >= 4 )
            {
              v509 = (v509 << 8) | HIBYTE(v509);
              v511 = v509;
            }
            else
            {
              v507 = (v507 << 8) | HIBYTE(v507);
              v511 = v507;
            }
            ++v508;
            *(_BYTE *)v779 = v511;
            v510 = Size;
            v505 = v769[0];
            v779 = Size;
          }
          while ( v508 < v502 );
          v4 = v798;
          v498 = Size;
          v775[0] = v494;
          v768 = v492;
          v782 = (ULONGLONG)v418;
          v781 = v416;
          v779 = Size;
          if ( (unsigned int)v502 <= 4 )
          {
            v512 = v775[0];
            v499 = 0;
            if ( (unsigned int)v502 < 4 )
            {
              v501 = v501 >> (8 * (4 - v502)) << (8 * (4 - v502));
              v498 = v779;
            }
LABEL_619:
            lpMem_4 = (unsigned __int64)uAddend[0] >> 3;
            if ( lpMem_4 )
            {
              v513 = v769[0];
              v514 = (_BYTE *)(v498 + 7);
              v515 = lpMem_4;
              v516 = v500 + 2;
              v517 = WORD2(v816);
              LODWORD(ullAddend) = 19032;
              v819[0] = WORD1(v816);
              do
              {
                v518 = v516[1] | ((*v516 | ((*(v516 - 1) | (*(v516 - 2) << 8)) << 8)) << 8);
                v519 = v516[5] | ((v516[4] | ((v516[3] | (v516[2] << 8)) << 8)) << 8);
                lpMem_4 = (unsigned __int64)(v516 + 8);
                v520 = v519 ^ v499;
                v521 = v518 ^ HIDWORD(v816) ^ (v520 - 19032) ^ v501;
                v522 = (__ROR4__(v521, 7) + WORD1(v816) * __ROR4__(v521 ^ HIDWORD(v816), 15)) ^ v520;
                v523 = (v517 * __ROR4__(v522 - 1313519016, 9) - __ROR4__(v522, 10)) ^ v521;
                v524 = (__ROR4__(v523, 27) + HIWORD(v816) * __ROR4__(v523 ^ v517, 28)) ^ v522;
                v525 = (HIDWORD(v816) - (v524 ^ 0xB1B54A58)) ^ v523;
                v526 = (WORD1(v816) * (v525 - 19032) - (v525 >> 6)) ^ v524;
                v527 = (19032 * (v517 ^ __ROR4__(v526, 15))) ^ v525;
                v528 = (v517 * (HIWORD(v816) + __ROR4__(~v527, 3))) ^ v526;
                v529 = (v528 - HIDWORD(v816) - 19032) ^ v527;
                v530 = (v819[0] * (v529 ^ HIWORD(v816))) ^ __ROR4__(v529, 10) ^ v528;
                v531 = __ROR4__(v530, 3) ^ (v517 * __ROR4__(v530 ^ 0x4A58, 26)) ^ v529;
                v532 = (19032 * (__ROR4__(v531, 15) - HIWORD(v816))) ^ v530;
                v533 = (v532 >> 15) ^ (19032 * ((8 * (v532 - v517)) | ((v532 - v517) >> 29))) ^ (v532 >> 1) ^ (19032 * (v532 ^ HIWORD(v816))) ^ v531;
                v534 = (WORD1(v816) * (v533 - v517) - (v533 >> 13)) ^ v532;
                v535 = __ROR4__(v534, 11) ^ (v517 * __ROR4__(-1313519016 - v534, 9)) ^ v533;
                v536 = (v535 - HIWORD(v816) + 1313519016) ^ v534;
                v537 = (19032 * (v536 ^ WORD1(v816)) - __ROR4__(v536, 7)) ^ v535;
                v538 = (WORD1(v816) * __ROR4__(v537 ^ HIWORD(v816), 28) - __ROR4__(v537, 16)) ^ v536;
                v539 = (__ROR4__(v538, 4) + v517 * __ROR4__(-1313519016 - v538, 10)) ^ v537;
                v540 = __ROR4__(v539, 9) ^ (HIWORD(v816) * __ROR4__(v539 + 1313519016, 4)) ^ v538;
                v541 = (19032 * __ROR4__(HIDWORD(v816) ^ v540, 24) - __ROR4__(v540, 30)) ^ v539;
                v542 = (WORD1(v816) * __ROR4__(HIDWORD(v816) - v541, 11) - __ROR4__(v541, 12)) ^ v540;
                v543 = (v542 >> 8) ^ (v517 * (v542 ^ WORD1(v816))) ^ v541;
                v501 = v512 ^ v543;
                v544 = HIDWORD(v816) ^ v543;
                *(v514 - 4) = v501;
                v545 = v513 ^ v544 ^ v542 ^ 0xB1B54A58;
                *v514 = v545;
                v514 += 8;
                LODWORD(ullAddend) = v545;
                *(v514 - 13) = BYTE1(v501);
                v512 = v518;
                v513 = v519;
                v546 = (v545 >> 8) | (v545 << 24);
                *(v514 - 9) = BYTE1(v545);
                v516 = (unsigned __int8 *)lpMem_4;
                *(v514 - 14) = (unsigned __int16)(v501 >> 8) >> 8;
                *(v514 - 10) = (unsigned __int16)(v545 >> 8) >> 8;
                *(v514 - 15) = __ROR4__((((v501 >> 8) | (v501 << 24)) >> 8) | (((v501 >> 8) | (v501 << 24)) << 24), 8);
                v499 = ullAddend;
                *(v514 - 11) = __ROR4__((v546 >> 8) | (v546 << 24), 8);
                --v515;
              }
              while ( v515 );
              v4 = v798;
              LastError = v761;
              v416 = v781;
              v418 = (_OWORD *)v782;
            }
            *(_QWORD *)(ullAugend + uAddend[0]) = (unsigned __int8)v771;
            v547 = GetProcessHeap();
            v548 = HeapAlloc(v547, 8u, 0x30uLL);
            Size = (ULONGLONG)v548;
            v549 = 0LL;
            if ( v548 )
            {
              v549 = v548;
            }
            v786 = (ULONGLONG)v549;
            lpMem_4 = 0LL;
            v550 = v548 == 0LL ? 0xC0000017 : 0;
            if ( Size )
            {
              v551 = dwBytes;
              *(_DWORD *)v549 = dwBytes;
              v552 = GetProcessHeap();
              v553 = HeapAlloc(v552, 8u, v551);
              if ( !v553 )
              {
                goto LABEL_628;
              }
              v549[1] = v553;
              memcpy_0(v553, (const void *)ullAugend, v551);
              v554 = v768;
              v549 = (_QWORD *)v786;
              lpMem_4 = (unsigned __int64)v768;
              *(_DWORD *)(v786 + 16) = 160;
              v555 = GetProcessHeap();
              v556 = HeapAlloc(v555, 8u, 0xA0uLL);
              if ( v556 )
              {
                v549[3] = v556;
                v768 = v554;
                *v556 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                v556[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                v556[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                v556[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                v556[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                v556[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                v556[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                v556[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                v556[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                v556[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                *((_DWORD *)v549 + 8) = 8;
                v563 = GetProcessHeap();
                v564 = HeapAlloc(v563, 8u, 8uLL);
                if ( v564 )
                {
                  v549[5] = v564;
                  v550 = 0;
                  *v564 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                  v561 = (ULONGLONG)v549;
                  goto LABEL_639;
                }
                v550 = -1073741801;
                v768 = (LPVOID)lpMem_4;
              }
              else
              {
LABEL_628:
                v550 = -1073741801;
              }
            }
            if ( v549 )
            {
              lpMem_4 = v549[1];
              if ( lpMem_4 )
              {
                v557 = GetProcessHeap();
                HeapFree(v557, 0, (LPVOID)lpMem_4);
                v549[1] = 0LL;
              }
              lpMem_4 = v549[3];
              if ( lpMem_4 )
              {
                v558 = GetProcessHeap();
                HeapFree(v558, 0, (LPVOID)lpMem_4);
                v549[3] = 0LL;
              }
              lpMem_4 = v549[5];
              if ( lpMem_4 )
              {
                v559 = GetProcessHeap();
                HeapFree(v559, 0, (LPVOID)lpMem_4);
                v549[5] = 0LL;
              }
              v560 = GetProcessHeap();
              HeapFree(v560, 0, v549);
            }
            if ( v550 < 0 )
            {
              v562 = (UINT *)v778;
LABEL_646:
              v782 = (ULONGLONG)v418;
              v781 = v416;
              v778 = v562;
              v565 = GetProcessHeap();
              HeapFree(v565, 0, (LPVOID)ullAugend);
              v566 = v770;
              if ( v770 )
              {
                lpMem_4 = *(_QWORD *)(v770 + 8);
                if ( lpMem_4 )
                {
                  v567 = GetProcessHeap();
                  HeapFree(v567, 0, (LPVOID)lpMem_4);
                  v566 = v770;
                  *(_QWORD *)(v770 + 8) = 0LL;
                }
                lpMem_4 = *(_QWORD *)(v566 + 24);
                if ( lpMem_4 )
                {
                  v568 = GetProcessHeap();
                  HeapFree(v568, 0, (LPVOID)lpMem_4);
                  v566 = v770;
                  *(_QWORD *)(v770 + 24) = 0LL;
                }
                lpMem_4 = *(_QWORD *)(v566 + 40);
                if ( lpMem_4 )
                {
                  v569 = GetProcessHeap();
                  HeapFree(v569, 0, (LPVOID)lpMem_4);
                  *(_QWORD *)(v770 + 40) = 0LL;
                }
                v570 = GetProcessHeap();
                HeapFree(v570, 0, (LPVOID)v770);
                v571 = v768;
                v778 = v562;
                v781 = v416;
                v782 = (ULONGLONG)v418;
              }
              else
              {
                v571 = v768;
              }
              v491 = v550 | 0x10000000;
              v786 = (ULONGLONG)v571;
              if ( v491 < 0 )
              {
                goto LABEL_677;
              }
              v572 = *v562;
              v805 = 0;
              v769[0] = 4;
              v573 = RtlUIntAdd(4u, v572, v769);
              if ( v573 >= 0 )
              {
                v573 = RtlUIntAdd(v769[0], v574, v769);
                if ( v573 >= 0 )
                {
                  v573 = RtlUIntAdd(v769[0], v562[4], v769);
                  if ( v573 >= 0 )
                  {
                    v573 = RtlUIntAdd(v769[0], v575, v769);
                    if ( v573 >= 0 )
                    {
                      v573 = RtlUIntAdd(v769[0], v562[8], v769);
                      if ( v573 >= 0 )
                      {
                        v805 = v769[0];
                        v576 = v769[0];
                        v577 = GetProcessHeap();
                        v578 = HeapAlloc(v577, 8u, v576);
                        ullAugend = (size_t)v578;
                        if ( !v578 )
                        {
                          v491 = -805306345;
                          goto LABEL_677;
                        }
                        *v578 = *v562;
                        v779 = (ULONGLONG)v578;
                        v579 = RtlULongLongAdd((ULONGLONG)v578, 4uLL, &v779);
                        v770 = v580;
                        v573 = v579;
                        if ( v579 < 0 )
                        {
                          goto LABEL_671;
                        }
                        memcpy_0((void *)v779, *((const void **)v562 + 1), *v562);
                        v573 = RtlULongLongAdd(v779, *v562, &v779);
                        v580 = ullAugend;
                        v770 = ullAugend;
                        if ( v573 < 0 )
                        {
                          goto LABEL_671;
                        }
                        v581 = v779;
                        *(_DWORD *)v779 = v562[4];
                        v582 = RtlULongLongAdd(v581, 4uLL, &v779);
                        v580 = v583;
                        v573 = v582;
                        v770 = v583;
                        if ( v582 < 0 )
                        {
                          goto LABEL_671;
                        }
                        memcpy_0((void *)v779, *((const void **)v562 + 3), v562[4]);
                        v573 = RtlULongLongAdd(v779, v562[4], &v779);
                        v580 = ullAugend;
                        v770 = ullAugend;
                        if ( v573 < 0 )
                        {
                          goto LABEL_671;
                        }
                        v584 = v779;
                        *(_DWORD *)v779 = v562[8];
                        v585 = RtlULongLongAdd(v584, 4uLL, &v779);
                        v580 = v586;
                        v573 = v585;
                        v770 = v586;
                        if ( v585 < 0
                          || (memcpy_0((void *)v779, *((const void **)v562 + 5), v562[8]),
                              v573 = RtlULongLongAdd(v779, v562[8], &v779),
                              v770 = ullAugend,
                              v580 = ullAugend,
                              v573 < 0) )
                        {
LABEL_671:
                          if ( v580 )
                          {
                            v587 = GetProcessHeap();
                            HeapFree(v587, 0, (LPVOID)v770);
                          }
                        }
                        else
                        {
                          v767[0] = v805;
                          v772 = (LPVOID)ullAugend;
                        }
                      }
                    }
                  }
                }
              }
              v491 = v573 | 0x10000000;
              if ( v491 < 0 )
              {
                goto LABEL_677;
              }
              v799 = 8;
              v588 = RtlUIntAdd(8u, v787, &v799);
              v491 = v588 | 0x10000000;
              if ( v588 < 0 )
              {
                goto LABEL_677;
              }
              v590 = (v799 + 7) & 0xFFFFFFF8;
              if ( v590 < v799 )
              {
                v491 = -1073741675;
                goto LABEL_677;
              }
              v768 = (LPVOID)v786;
              v806 = (v799 + 7) & 0xFFFFFFF8;
              v772 = v589;
              v778 = v562;
              v491 = RtlUIntAdd(v590, 8u, &v806);
              if ( v491 < 0 )
              {
                goto LABEL_677;
              }
              v767[0] = v623;
              v624 = 0;
              v778 = v562;
              v768 = (LPVOID)v786;
              v772 = v622;
              if ( !*(_QWORD *)&v792[2] )
              {
                goto LABEL_720;
              }
              v778 = v562;
              v772 = v622;
              if ( v792[0] <= 1 )
              {
                goto LABEL_720;
              }
              v625 = *(UINT **)&v792[2];
              ullAugend = *(_QWORD *)&v792[2];
              v781 = v416;
              v782 = (ULONGLONG)v418;
              v768 = (LPVOID)v786;
              while ( !v624 )
              {
                v787 = *v625;
                v491 = RtlULongLongAdd((ULONGLONG)v625, 4uLL, &ullAugend);
                if ( v491 < 0 )
                {
                  goto LABEL_677;
                }
                v491 = RtlULongLongAdd(ullAugend, v787, &ullAugend);
                if ( v491 < 0 )
                {
                  goto LABEL_677;
                }
                v625 = (UINT *)ullAugend;
                v624 = v626 + 1;
              }
              LODWORD(ullAddend) = *v625;
              v627 = RtlULongLongAdd((ULONGLONG)v625, 4uLL, &ullAugend);
              v629 = 0;
              v491 = v627;
              if ( v627 < 0 )
              {
                goto LABEL_677;
              }
              v772 = v628;
              if ( !*(_QWORD *)&v792[2] || (v772 = v628, v792[0] <= 2) )
              {
LABEL_720:
                v491 = -1073741811;
                goto LABEL_677;
              }
              v630 = *(UINT **)&v792[2];
              ullAugend = *(_QWORD *)&v792[2];
              while ( v629 < 2 )
              {
                v787 = *v630;
                v491 = RtlULongLongAdd((ULONGLONG)v630, 4uLL, &ullAugend);
                if ( v491 < 0 )
                {
                  goto LABEL_677;
                }
                v491 = RtlULongLongAdd(ullAugend, v787, &ullAugend);
                if ( v491 < 0 )
                {
                  goto LABEL_677;
                }
                v630 = (UINT *)ullAugend;
                v629 = v631 + 1;
              }
              v491 = RtlULongLongAdd((ULONGLONG)v630, 4uLL, &ullAugend);
              if ( v491 < 0 )
              {
                goto LABEL_677;
              }
              v772 = v632;
              v769[0] = 4;
              v491 = RtlUIntAdd(4u, v806, v769);
              if ( v491 < 0 )
              {
                goto LABEL_677;
              }
              v491 = RtlUIntAdd(v769[0], v633, v769);
              if ( v491 < 0 )
              {
                goto LABEL_677;
              }
              v491 = RtlUIntAdd(v769[0], ullAddend, v769);
              if ( v491 < 0 )
              {
                goto LABEL_677;
              }
              v491 = RtlUIntAdd(v769[0], 4u, v769);
              if ( v491 < 0 )
              {
                goto LABEL_677;
              }
              v491 = RtlUIntAdd(v769[0], v634, v769);
              if ( v491 < 0 )
              {
                goto LABEL_677;
              }
              v772 = v635;
              if ( v769[0] > 0x400000 )
              {
                v491 = -2147418113;
                goto LABEL_677;
              }
              LODWORD(puResult) = v769[0];
              v636 = v769[0];
              v637 = GetProcessHeap();
              v638 = HeapAlloc(v637, 8u, v636);
              v639 = pcchLength;
              if ( v638 )
              {
                v639 = (size_t)v638;
              }
              pcchLength = v639;
              v491 = v638 != 0LL ? 0x10000000 : -805306345;
              if ( !v638 )
              {
                goto LABEL_677;
              }
              hModule = 0LL;
              v812 = 0LL;
              v813 = 0LL;
              if ( !v772 || !v639 )
              {
                v491 = -2147024809;
                goto LABEL_677;
              }
              LODWORD(v813) = v767[0];
              *(_QWORD *)((char *)&v813 + 4) = (unsigned int)puResult;
              *(_QWORD *)&v812 = v772;
              *((_QWORD *)&v812 + 1) = v639;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                && (v641 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
              {
                v642 = v641(134LL, &v812);
                v491 = v642 | 0x10000000;
                if ( v642 >= 0 )
                {
                  v643 = DWORD1(v813);
LABEL_764:
                  v816 = pcchLength;
                  v770 = 0LL;
                  v767[0] = 0;
                  if ( v643 < 4 )
                  {
LABEL_765:
                    v491 = -805306306;
                    goto LABEL_677;
                  }
                  LODWORD(puResult) = *(_DWORD *)pcchLength;
                  v644 = RtlULongLongAdd(pcchLength, 4uLL, &v816);
                  if ( v644 >= 0 )
                  {
                    v644 = RtlUIntAdd(0, 4u, v767);
                    if ( v644 >= 0 )
                    {
                      if ( v645 - v767[0] < (unsigned int)v646 )
                      {
LABEL_769:
                        v491 = -805306306;
                        goto LABEL_677;
                      }
                      dwBytes = v816;
                      Size = v646;
                      v644 = RtlULongLongAdd(v816, v646, &v816);
                      if ( v644 >= 0 )
                      {
                        v648 = RtlUIntAdd(v767[0], v647, v767);
                        v650 = 0;
                        v644 = v648;
                        if ( v648 < 0 )
                        {
                          goto LABEL_822;
                        }
                        if ( v649 - v767[0] < 4 )
                        {
                          goto LABEL_765;
                        }
                        v787 = *(_DWORD *)v816;
                        v644 = RtlULongLongAdd(v816, 4uLL, &v816);
                        if ( v644 < 0 )
                        {
                          goto LABEL_822;
                        }
                        v644 = RtlUIntAdd(v767[0], v650 + 4, v767);
                        if ( v644 < 0 )
                        {
                          goto LABEL_822;
                        }
                        if ( v651 - v767[0] < (unsigned int)v652 )
                        {
                          goto LABEL_765;
                        }
                        v786 = v816;
                        ullAugend = v652;
                        v644 = RtlULongLongAdd(v816, (unsigned int)v652, &v816);
                        if ( v644 < 0 )
                        {
                          goto LABEL_822;
                        }
                        v644 = RtlUIntAdd(v767[0], v653, v767);
                        if ( v644 < 0 )
                        {
                          goto LABEL_822;
                        }
                        if ( v654 - v767[0] < 4 )
                        {
                          goto LABEL_765;
                        }
                        LODWORD(ullAddend) = *(_DWORD *)v816;
                        v644 = RtlULongLongAdd(v816, 4uLL, &v816);
                        if ( v644 >= 0 )
                        {
                          v644 = RtlUIntAdd(v767[0], 4u, v767);
                          if ( v644 >= 0 )
                          {
                            if ( v655 - v767[0] < v656 )
                            {
                              goto LABEL_769;
                            }
                            v644 = RtlUIntAdd(v767[0], v656, v767);
                            if ( v644 >= 0 )
                            {
                              if ( v657 != v767[0] || (unsigned int)(v658 + v659 + (_DWORD)puResult) + 12LL != v657 )
                              {
                                goto LABEL_769;
                              }
                              v660 = GetProcessHeap();
                              v661 = HeapAlloc(v660, 8u, 0x30uLL);
                              v777 = v661;
                              v662 = 0LL;
                              if ( v661 )
                              {
                                v662 = (ULONGLONG)v661;
                              }
                              v779 = v662;
                              lpMem_4 = 0LL;
                              v644 = v661 == 0LL ? 0xC0000017 : 0;
                              if ( !v777 )
                              {
                                goto LABEL_799;
                              }
                              if ( dwBytes )
                              {
                                *(_DWORD *)v662 = (_DWORD)puResult;
                                v663 = GetProcessHeap();
                                v664 = HeapAlloc(v663, 8u, Size);
                                if ( !v664 )
                                {
                                  goto LABEL_798;
                                }
                                *(_QWORD *)(v779 + 8) = v664;
                                v644 = 0;
                                memcpy_0(v664, (const void *)dwBytes, Size);
                                v662 = v779;
                                v778 = v562;
                                v781 = v416;
                                v782 = (ULONGLONG)v418;
                              }
                              else
                              {
                                *(_DWORD *)v662 = 0;
                                *(_QWORD *)(v662 + 8) = 0LL;
                              }
                              if ( !v786 )
                              {
                                *(_DWORD *)(v662 + 16) = 0;
                                *(_QWORD *)(v662 + 24) = 0LL;
LABEL_796:
                                if ( v816 )
                                {
                                  v667 = (unsigned int)ullAddend;
                                  *(_DWORD *)(v662 + 32) = ullAddend;
                                  v668 = v667;
                                  lpMem_4 = v667;
                                  v669 = GetProcessHeap();
                                  v670 = HeapAlloc(v669, 8u, v668);
                                  if ( !v670 )
                                  {
                                    goto LABEL_798;
                                  }
                                  *(_QWORD *)(v779 + 40) = v670;
                                  v644 = 0;
                                  memcpy_0(v670, (const void *)v816, lpMem_4);
                                  v662 = v779;
                                  v778 = v562;
                                  v781 = v416;
                                  v782 = (ULONGLONG)v418;
                                }
                                else
                                {
                                  *(_DWORD *)(v662 + 32) = 0;
                                  *(_QWORD *)(v662 + 40) = 0LL;
                                }
                                v676 = (unsigned int *)v662;
                                v770 = v662;
LABEL_808:
                                v650 = 0;
                                if ( v644 < 0 )
                                {
                                  v777 = 0LL;
                                  v677 = 0LL;
                                  if ( v676 )
                                  {
                                    lpMem_4 = *((_QWORD *)v676 + 1);
                                    if ( lpMem_4 )
                                    {
                                      v678 = GetProcessHeap();
                                      HeapFree(v678, 0, (LPVOID)lpMem_4);
                                      v676 = (unsigned int *)v770;
                                      *(_QWORD *)(v770 + 8) = 0LL;
                                    }
                                    lpMem_4 = *((_QWORD *)v676 + 3);
                                    if ( lpMem_4 )
                                    {
                                      v679 = GetProcessHeap();
                                      HeapFree(v679, 0, (LPVOID)lpMem_4);
                                      v676 = (unsigned int *)v770;
                                      *(_QWORD *)(v770 + 24) = 0LL;
                                    }
                                    lpMem_4 = *((_QWORD *)v676 + 5);
                                    if ( lpMem_4 )
                                    {
                                      v680 = GetProcessHeap();
                                      HeapFree(v680, 0, (LPVOID)lpMem_4);
                                      *(_QWORD *)(v770 + 40) = 0LL;
                                    }
                                    v681 = GetProcessHeap();
                                    HeapFree(v681, 0, (LPVOID)v770);
                                    v650 = 0;
                                    v677 = 0LL;
                                    v777 = 0LL;
                                  }
                                }
                                else
                                {
                                  v677 = v676;
                                  v777 = v676;
                                }
LABEL_823:
                                v491 = v644 | 0x10000000;
                                if ( v491 < 0 )
                                {
                                  goto LABEL_677;
                                }
                                if ( !v677 || (dwBytes = *((_QWORD *)v677 + 1)) == 0 || *v677 == v650 )
                                {
                                  v491 = -805306355;
                                  goto LABEL_677;
                                }
                                ullAugend = *v677 - 8LL;
                                v682 = ullAugend;
                                v683 = (char *)DirectUI::HAlloc((DirectUI *)ullAugend);
                                Size = (ULONGLONG)v683;
                                v685 = (DirectUI *)v683;
                                if ( !v683 )
                                {
LABEL_856:
                                  v491 = -805306367;
                                  v817 = 0LL;
                                  goto LABEL_677;
                                }
                                LOBYTE(v684) = 0;
                                v817 = (LPVOID)0x7F1137FAB69605ELL;
                                v686 = (unsigned __int8 *)dwBytes;
                                v786 = dwBytes;
                                LOBYTE(v771) = 0;
                                lpMem_4 = (unsigned __int64)v683;
                                v687 = v682 & 7;
                                if ( (v682 & 7) != 0 )
                                {
                                  v793 = 0;
                                  v688 = 0;
                                  LODWORD(puResult) = 0;
                                  if ( v687 )
                                  {
                                    v689 = v768;
                                    v690 = v777;
                                    do
                                    {
                                      v691 = *v686++;
                                      uAddend[0] = v691;
                                      if ( (unsigned int)puResult >= 4 )
                                      {
                                        uAddend[0] <<= v784;
                                        v793 |= uAddend[0];
                                      }
                                      else
                                      {
                                        uAddend[0] <<= v784 - 32;
                                        v688 |= uAddend[0];
                                      }
                                      v784 -= 8;
                                      LODWORD(puResult) = (_DWORD)puResult + 1;
                                    }
                                    while ( (int)puResult < v687 );
                                    v692 = (_BYTE *)lpMem_4;
                                    v786 = (ULONGLONG)v686;
                                    v693 = (ULONGLONG)v686;
                                    v694 = v793 ^ 0x699A899C;
                                    uAddend[0] = v688;
                                    v695 = v793 ^ 0x699A899C;
                                    v696 = v688;
                                    v697 = v688 ^ 0x92F65A5;
                                    v684 = (void *)v697;
                                    LODWORD(puResult) = 0;
                                    do
                                    {
                                      v768 = v689;
                                      lpMem_4 = (unsigned __int64)(v692 + 1);
                                      if ( (int)puResult >= 4 )
                                      {
                                        v695 = (v695 << 8) | HIBYTE(v695);
                                        v698 = v695;
                                      }
                                      else
                                      {
                                        v684 = (void *)(((_DWORD)v684 << 8) | ((unsigned int)v684 >> 24));
                                        v698 = (char)v684;
                                      }
                                      *v692 = v698;
                                      LODWORD(puResult) = (_DWORD)puResult + 1;
                                      v689 = v768;
                                      v692 = (_BYTE *)lpMem_4;
                                    }
                                    while ( (int)puResult < v687 );
                                    LOBYTE(v684) = v771;
                                    v683 = (char *)lpMem_4;
                                    LastError = v761;
                                    v685 = (DirectUI *)Size;
                                    uAddend[0] = v696;
                                    v4 = v798;
                                    v786 = v693;
                                    v777 = v690;
                                    v778 = v562;
                                    v782 = (ULONGLONG)v418;
                                    v781 = v416;
                                    if ( (unsigned int)v687 > 4 )
                                    {
                                      LODWORD(puResult) = v694 >> (8 * (8 - v687)) << (8 * (8 - v687));
                                      goto LABEL_848;
                                    }
                                    LODWORD(puResult) = 0;
                                    if ( (unsigned int)v687 >= 4 )
                                    {
LABEL_848:
                                      lpMem_4 = ullAugend >> 3;
                                      if ( ullAugend >> 3 )
                                      {
                                        v699 = HIDWORD(v817);
                                        v700 = v683 + 7;
                                        v701 = (unsigned int)puResult;
                                        LODWORD(v684) = uAddend[0];
                                        v702 = HIDWORD(v817) ^ 0xAB69605E;
                                        v703 = lpMem_4;
                                        v784 = 24670;
                                        v704 = WORD2(v817);
                                        v705 = (unsigned __int8 *)(v786 + 2);
                                        v787 = WORD2(v817);
                                        do
                                        {
                                          v706 = v705[1] | ((*v705 | ((*(v705 - 1) | (*(v705 - 2) << 8)) << 8)) << 8);
                                          v707 = v706 ^ v697;
                                          v708 = v705[4] | ((v705[3] | (v705[2] << 8)) << 8);
                                          v709 = v705[5];
                                          lpMem_4 = (unsigned __int64)(v705 + 8);
                                          v710 = v709 | (v708 << 8);
                                          v711 = v707 ^ v710 ^ v701 ^ v699 ^ 0xAB69605E;
                                          v712 = (__ROR4__(v711, 22) + v704 * __ROR4__(v711 + 1419157410, 27)) ^ v707;
                                          v713 = (WORD1(v817) * __ROR4__(v699 + v712, 9) - __ROR4__(v712, 30)) ^ v711;
                                          v714 = (v784 * (v713 - v704) - (v713 >> 13)) ^ v712;
                                          v715 = (HIWORD(v817) * __ROR4__(WORD1(v817) ^ v714, 26) - __ROR4__(v714, 30)) ^ v713;
                                          v716 = (v699 - (v715 ^ 0xAB69605E)) ^ v714;
                                          v717 = (WORD1(v817) * (v704 ^ v716)) ^ __ROR4__(v716, 6) ^ v715;
                                          v718 = (__ROR4__(v717, 30) + v784 * __ROR4__(v699 + v717, 15)) ^ v716;
                                          v719 = (HIWORD(v817) * __ROR4__(v718 + 1419157410, 14) - __ROR4__(v718, 24)) ^ v717;
                                          v720 = __ROR4__(v719, 10) ^ (v704 * __ROR4__(v719 ^ 0xAB69605E, 12)) ^ v718;
                                          v721 = (v720 >> 10) ^ (WORD1(v817) * (HIWORD(v817) ^ v720)) ^ v719;
                                          v722 = (HIWORD(v817) * (v784 + __ROR4__(~v721, 5))) ^ v720;
                                          v723 = v721 ^ (v722 - HIWORD(v817)) ^ 0xAB69605E;
                                          v724 = ((v723 >> 2) + v704 * __ROR4__(HIWORD(v817) ^ v723, 30)) ^ v722;
                                          v725 = (__ROR4__(v724, 25) + WORD1(v817) * __ROR4__(v724 - v699, 6)) ^ v723;
                                          v726 = (v784 * (v704 ^ v725) + __ROR4__(v725, 9)) ^ v724;
                                          v727 = (__ROR4__(v726, 25) + HIWORD(v817) * __ROR4__(WORD1(v817) ^ v726, 27)) ^ v725;
                                          v728 = v727 ^ v702 ^ v726;
                                          v729 = (v704 * (__ROR4__(v728, 3) - WORD1(v817))) ^ v727;
                                          v730 = (v784 * __ROR4__(v729 - v699, 1) - __ROR4__(v729, 6)) ^ v728;
                                          v731 = (__ROR4__(v730, 18) + HIWORD(v817) * __ROR4__(v730 - 1419157410, 29)) ^ v729;
                                          v732 = (v704 * __ROR4__(v731 - 1419157410, 17) - __ROR4__(v731, 14)) ^ v730;
                                          v733 = (v732 >> 3) ^ (WORD1(v817) * (v732 ^ v784)) ^ v731;
                                          v734 = v733 ^ v699;
                                          v735 = v733;
                                          v701 = v793 ^ v733;
                                          v793 = v710;
                                          v697 = (unsigned int)v684 ^ __ROR4__(v735, 30) ^ (v784 * __ROR4__(v734, 28)) ^ v732;
                                          v684 = (void *)v706;
                                          *(v700 - 4) = v697;
                                          *v700 = v701;
                                          v700 += 8;
                                          *(v700 - 13) = (unsigned __int64)v697 >> 8;
                                          *(v700 - 9) = BYTE1(v701);
                                          v705 = (unsigned __int8 *)lpMem_4;
                                          *(v700 - 14) = (unsigned __int16)((unsigned __int64)v697 >> 8) >> 8;
                                          *(v700 - 10) = (unsigned __int16)(v701 >> 8) >> 8;
                                          *(v700 - 15) = __ROR4__(
                                                           ((((unsigned __int64)v697 >> 8) | (v697 << 24)) >> 8) | ((((unsigned __int64)v697 >> 8) | (v697 << 24)) << 24),
                                                           8);
                                          v704 = v787;
                                          *(v700 - 11) = __ROR4__(
                                                           (((v701 >> 8) | (v701 << 24)) >> 8) | (((v701 >> 8) | (v701 << 24)) << 24),
                                                           8);
                                          --v703;
                                        }
                                        while ( v703 );
                                        LOBYTE(v684) = v771;
                                        v4 = v798;
                                        LastError = v761;
                                        v416 = v781;
                                        v418 = (_OWORD *)v782;
                                        v562 = (UINT *)v778;
                                        v685 = (DirectUI *)Size;
                                      }
                                      for ( m = 0LL; m < ullAugend; ++m )
                                      {
                                        LOBYTE(v684) = *((_BYTE *)v685 + m) ^ (unsigned __int8)v684;
                                      }
                                      v737 = v562;
                                      v779 = (ULONGLONG)v772;
                                      v738 = v777;
                                      v781 = v768;
                                      v778 = v562;
                                      if ( (unsigned __int8)v684 != *(_QWORD *)(ullAugend + dwBytes) )
                                      {
                                        DirectUI::HFree(v685, v684);
                                        goto LABEL_856;
                                      }
                                      v782 = (ULONGLONG)v685;
                                      v784 = 0;
                                      if ( (unsigned int)ullAugend < 4 )
                                      {
                                        v591 = v781;
                                        goto LABEL_859;
                                      }
                                      v787 = *(_DWORD *)v685;
                                      v740 = RtlULongLongAdd((ULONGLONG)v685, 4uLL, &v782);
                                      v591 = v781;
                                      v739 = v740;
                                      v772 = (LPVOID)v779;
                                      v817 = v741;
                                      v777 = v742;
                                      v778 = v743;
                                      if ( v740 < 0 )
                                      {
                                        goto LABEL_861;
                                      }
                                      v739 = RtlUIntAdd(0, 4u, &v784);
                                      v772 = (LPVOID)v779;
                                      v817 = v685;
                                      v777 = v738;
                                      v778 = v737;
                                      if ( v739 < 0 )
                                      {
                                        goto LABEL_861;
                                      }
                                      if ( (unsigned int)ullAugend - v784 < 4 )
                                      {
                                        v772 = (LPVOID)v779;
                                        goto LABEL_860;
                                      }
                                      LODWORD(puResult) = *(_DWORD *)v782;
                                      v739 = RtlULongLongAdd(v782, 4uLL, &v782);
                                      v817 = v744;
                                      v772 = (LPVOID)v779;
                                      v777 = v745;
                                      v778 = v746;
                                      if ( v739 < 0 )
                                      {
                                        goto LABEL_861;
                                      }
                                      v739 = RtlUIntAdd(v784, 4u, &v784);
                                      v817 = v685;
                                      v772 = (LPVOID)v779;
                                      v777 = v738;
                                      v778 = v737;
                                      if ( v739 < 0 )
                                      {
                                        goto LABEL_861;
                                      }
                                      if ( (unsigned int)ullAugend - v784 < (unsigned int)puResult )
                                      {
                                        goto LABEL_859;
                                      }
                                      v739 = RtlUIntAdd(v784, (UINT)puResult, &v784);
                                      v817 = v685;
                                      v772 = (LPVOID)v779;
                                      v777 = v738;
                                      v778 = v737;
                                      if ( v739 < 0 )
                                      {
                                        goto LABEL_861;
                                      }
                                      v786 = (unsigned int)puResult;
                                      if ( (unsigned __int64)v685 + (unsigned int)ullAugend < (unsigned int)puResult
                                                                                            + v782
                                        || (unsigned __int64)v685
                                         + (unsigned int)ullAugend
                                         - v782
                                         - (unsigned int)puResult >= 8 )
                                      {
LABEL_859:
                                        v772 = (LPVOID)v779;
LABEL_860:
                                        v739 = STATUS_DATA_ERROR;
                                        v778 = v737;
                                        v777 = v738;
                                        v817 = v685;
LABEL_861:
                                        v491 = v739 | 0x10000000;
LABEL_678:
                                        if ( !v591 )
                                        {
LABEL_680:
                                          v593 = v778;
                                          if ( v778 )
                                          {
                                            v594 = (void *)*((_QWORD *)v778 + 1);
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
                                          }
                                          v601 = v772;
                                          if ( v772 )
                                          {
                                            v602 = GetProcessHeap();
                                            HeapFree(v602, 0, v601);
                                          }
                                          v603 = (void *)pcchLength;
                                          if ( pcchLength )
                                          {
                                            v604 = GetProcessHeap();
                                            HeapFree(v604, 0, v603);
                                          }
                                          v605 = v777;
                                          if ( v777 )
                                          {
                                            v606 = (void *)*((_QWORD *)v777 + 1);
                                            if ( v606 )
                                            {
                                              v607 = GetProcessHeap();
                                              HeapFree(v607, 0, v606);
                                              v605[1] = 0LL;
                                            }
                                            v608 = (void *)v605[3];
                                            if ( v608 )
                                            {
                                              v609 = GetProcessHeap();
                                              HeapFree(v609, 0, v608);
                                              v605[3] = 0LL;
                                            }
                                            v610 = (void *)v605[5];
                                            if ( v610 )
                                            {
                                              v611 = GetProcessHeap();
                                              HeapFree(v611, 0, v610);
                                              v605[5] = 0LL;
                                            }
                                            v612 = GetProcessHeap();
                                            HeapFree(v612, 0, v605);
                                          }
                                          v613 = v817;
                                          if ( v817 )
                                          {
                                            v614 = GetProcessHeap();
                                            HeapFree(v614, 0, v613);
                                          }
                                          if ( v491 >= 0 )
                                          {
                                            if ( LODWORD(v808[0]) )
                                            {
                                              v615 = (_DWORD *)v808[1];
                                              if ( v808[1] )
                                              {
                                                Size = v808[1];
                                                if ( RtlULongLongAdd(v808[1], 4uLL, &Size) >= 0 )
                                                {
                                                  v619 = (_DWORD *)Size;
                                                  if ( *v615 == (_DWORD)v617 )
                                                  {
                                                    v619 = v617;
                                                  }
                                                  if ( *v615 == (_DWORD)v618 && *v619 >= (int)v617 && v615 && v616 > 1 )
                                                  {
                                                    for ( ullAugend = (size_t)v615; ; v615 = (_DWORD *)ullAugend )
                                                    {
                                                      v620 = RtlULongLongAdd((ULONGLONG)v615, v618, &ullAugend);
                                                      if ( v621
                                                        || v620 < 0
                                                        || RtlULongLongAdd(ullAugend, (unsigned int)*v615, &ullAugend) < 0 )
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
                                        v592 = GetProcessHeap();
                                        HeapFree(v592, 0, v591);
                                        goto LABEL_680;
                                      }
                                      v772 = (LPVOID)v779;
                                      v739 = 0;
                                      ullAugend = 0LL;
                                      Size = 0LL;
                                      dwBytes = 0LL;
                                      v816 = 0LL;
                                      v775[0] = 0;
                                      v817 = v685;
                                      v777 = v738;
                                      v778 = v737;
                                      if ( v782 )
                                      {
                                        lpMem_4 = v782;
                                        v739 = RtlULongLongAdd(v782, v786, &Size);
                                        v817 = v747;
                                        v772 = (LPVOID)v779;
                                        v777 = v748;
                                        v778 = v749;
                                        if ( v739 < 0 )
                                        {
                                          goto LABEL_892;
                                        }
                                        v778 = v749;
                                        v817 = v747;
                                        v750 = (const void *)lpMem_4;
                                        v777 = v748;
                                        v751 = Size;
                                        v772 = (LPVOID)v779;
                                        while ( (unsigned __int64)v750 < v751 )
                                        {
                                          v739 = RtlULongLongAdd((ULONGLONG)v750, 4uLL, &dwBytes);
                                          if ( v739 < 0 )
                                          {
                                            goto LABEL_892;
                                          }
                                          if ( dwBytes > v753 )
                                          {
                                            goto LABEL_882;
                                          }
                                          v755 = *v752;
                                          uAddend[0] = v754;
                                          v739 = RtlUIntAdd(4u, v755, uAddend);
                                          if ( v739 < 0 )
                                          {
                                            goto LABEL_861;
                                          }
                                          v739 = RtlULongLongAdd(v756, uAddend[0], &v816);
                                          if ( v739 < 0 )
                                          {
                                            goto LABEL_892;
                                          }
                                          v750 = (const void *)v816;
                                          if ( v816 > v751 )
                                          {
                                            goto LABEL_882;
                                          }
                                          ++v775[0];
                                        }
                                        if ( v750 != (const void *)v751 )
                                        {
LABEL_882:
                                          v739 = STATUS_INVALID_PARAMETER;
                                          goto LABEL_861;
                                        }
                                      }
                                      if ( !(_DWORD)puResult )
                                      {
                                        v758 = v786;
                                        v759 = (void *)ullAugend;
                                        goto LABEL_889;
                                      }
                                      v757 = GetProcessHeap();
                                      v758 = v786;
                                      v759 = HeapAlloc(v757, 8u, v786);
                                      ullAugend = (size_t)v759;
                                      if ( v759 )
                                      {
                                        v739 = 0;
LABEL_889:
                                        if ( v782 )
                                        {
                                          memcpy_0(v759, (const void *)v782, v758);
                                        }
                                        v808[1] = ullAugend;
                                        v808[0] = __PAIR64__((unsigned int)puResult, v775[0]);
                                        goto LABEL_892;
                                      }
                                      v739 = STATUS_NO_MEMORY;
LABEL_892:
                                      if ( v739 >= 0 && v787 != LODWORD(v808[0]) )
                                      {
                                        v739 = STATUS_DATA_ERROR;
                                      }
                                      goto LABEL_861;
                                    }
                                  }
                                  else
                                  {
                                    v697 = 154101157;
                                    uAddend[0] = 0;
                                    v793 = 0;
                                    LODWORD(puResult) = 0;
                                  }
                                  v697 = v697 >> (8 * (4 - v687)) << (8 * (4 - v687));
                                  goto LABEL_848;
                                }
                                uAddend[0] = 0;
                                v697 = 0;
                                LODWORD(puResult) = 0;
                                goto LABEL_848;
                              }
                              *(_DWORD *)(v662 + 16) = v787;
                              v665 = GetProcessHeap();
                              v666 = HeapAlloc(v665, 8u, ullAugend);
                              if ( v666 )
                              {
                                *(_QWORD *)(v779 + 24) = v666;
                                v644 = 0;
                                memcpy_0(v666, (const void *)v786, ullAugend);
                                v662 = v779;
                                v778 = v562;
                                v781 = v416;
                                v782 = (ULONGLONG)v418;
                                goto LABEL_796;
                              }
LABEL_798:
                              v644 = STATUS_NO_MEMORY;
LABEL_799:
                              v671 = v779;
                              if ( v779 )
                              {
                                lpMem_4 = *(_QWORD *)(v779 + 8);
                                if ( lpMem_4 )
                                {
                                  v672 = GetProcessHeap();
                                  HeapFree(v672, 0, (LPVOID)lpMem_4);
                                  v671 = v779;
                                  *(_QWORD *)(v779 + 8) = 0LL;
                                }
                                lpMem_4 = *(_QWORD *)(v671 + 24);
                                if ( lpMem_4 )
                                {
                                  v673 = GetProcessHeap();
                                  HeapFree(v673, 0, (LPVOID)lpMem_4);
                                  v671 = v779;
                                  *(_QWORD *)(v779 + 24) = 0LL;
                                }
                                lpMem_4 = *(_QWORD *)(v671 + 40);
                                if ( lpMem_4 )
                                {
                                  v674 = GetProcessHeap();
                                  HeapFree(v674, 0, (LPVOID)lpMem_4);
                                  *(_QWORD *)(v779 + 40) = 0LL;
                                }
                                v675 = GetProcessHeap();
                                HeapFree(v675, 0, (LPVOID)v779);
                              }
                              v676 = (unsigned int *)v770;
                              goto LABEL_808;
                            }
                          }
                        }
                      }
                    }
                  }
                  v650 = 0;
LABEL_822:
                  v677 = (unsigned int *)v777;
                  goto LABEL_823;
                }
              }
              else
              {
                v640 = GetLastError();
                v491 = v640;
                if ( v640 > 0 )
                {
                  v491 = (unsigned __int16)v640 | 0x80070000;
                }
                if ( v491 >= 0 )
                {
                  v491 = -2147467259;
                }
              }
              if ( v491 == -805306333 )
              {
                v491 = -2147024774;
                goto LABEL_677;
              }
              if ( v491 < 0 )
              {
                goto LABEL_677;
              }
              v643 = (unsigned int)puResult;
              goto LABEL_764;
            }
            v561 = v770;
LABEL_639:
            v562 = (UINT *)v561;
            v770 = 0LL;
            goto LABEL_646;
          }
          v499 = v506 >> (8 * (8 - v502)) << (8 * (8 - v502));
          v498 = Size;
        }
        v512 = v494;
        goto LABEL_619;
      }
      goto LABEL_530;
    }
    v480 = (v795 + 7) & 0xFFFFFFF8;
    if ( v480 < v795 )
    {
      goto LABEL_530;
    }
    v795 = (v795 + 7) & 0xFFFFFFF8;
    v481 = v480;
    v482 = GetProcessHeap();
    v483 = HeapAlloc(v482, 8u, v481);
    v479 = 0LL;
    dwBytes = (ULONGLONG)v483;
    if ( v483 )
    {
      *v483 = v792[0];
      ullAugend = (size_t)v483;
      v484 = RtlULongLongAdd((ULONGLONG)v483, 4uLL, &ullAugend);
      Size = v486;
      v477 = v484;
      if ( v484 >= 0 )
      {
        v487 = ullAugend;
        *(_DWORD *)ullAugend = v792[1];
        v488 = RtlULongLongAdd(v487, v485, &ullAugend);
        Size = v489;
        v477 = v488;
        if ( v488 >= 0 )
        {
          *(_QWORD *)(v795 + v489 - 8) = lpMem_4;
          memcpy_0((void *)ullAugend, *(const void **)&v792[2], v792[1]);
          v479 = 0LL;
          v478 = v795;
          v768 = (LPVOID)dwBytes;
          uAddend[0] = v795;
LABEL_596:
          v781 = v416;
          v782 = (ULONGLONG)v418;
          goto LABEL_597;
        }
      }
      v490 = GetProcessHeap();
      HeapFree(v490, 0, (LPVOID)Size);
      v479 = 0LL;
    }
    else
    {
      v477 = STATUS_NO_MEMORY;
    }
    v478 = uAddend[0];
    goto LABEL_596;
  }
  v3 = 0;
  v2 = 0;
LABEL_897:
  if ( v4 )
  {
    LocalFree(v4);
  }
  if ( LastError >= 0 && v3 == 4 )
  {
    v2 = *v1;
  }
  if ( v1 )
  {
    LocalFree(v1);
  }
  return v2 != 0;
}
