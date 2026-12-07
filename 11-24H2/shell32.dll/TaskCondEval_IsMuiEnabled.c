/*
 * XREFs of ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callers:
 *     <none>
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

__int64 __fastcall TaskCondEval_IsMuiEnabled(struct INamedPropertyStore *a1, int *a2)
{
  unsigned int v2; // r14d
  int *v3; // rbx
  unsigned int v4; // eax
  void *v5; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  void *v8; // r12
  HANDLE v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // r8
  int v12; // r11d
  int v13; // r15d
  UINT v14; // eax
  UINT v15; // eax
  unsigned int v16; // edx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // eax
  int v20; // edx
  unsigned int v21; // esi
  HANDLE v22; // rax
  _DWORD *v23; // rax
  size_t v24; // rdx
  unsigned int v25; // r8d
  unsigned int v26; // r11d
  UINT v27; // r9d
  unsigned int *v28; // r9
  unsigned int i; // r10d
  unsigned int v30; // r11d
  __int64 v31; // rcx
  _DWORD *v32; // r8
  unsigned int j; // ecx
  unsigned int v34; // eax
  unsigned int v35; // r11d
  unsigned int v36; // esi
  unsigned int k; // r8d
  unsigned int v38; // eax
  ULONGLONG v39; // rax
  unsigned int v40; // r11d
  __int64 v41; // r8
  unsigned int v42; // r8d
  _DWORD *v43; // rdx
  unsigned int m; // r9d
  unsigned int v45; // eax
  __int64 v46; // rcx
  _DWORD *v47; // rdx
  unsigned int n; // ecx
  unsigned int v49; // eax
  unsigned int v50; // r11d
  int v51; // r8d
  _DWORD *v52; // rdx
  unsigned int ii; // r8d
  unsigned int v54; // eax
  unsigned int v55; // r8d
  unsigned int v56; // edx
  __int64 v57; // r15
  HANDLE v58; // rax
  unsigned __int8 *v59; // rsi
  _DWORD *v60; // rcx
  HANDLE v61; // rax
  HANDLE v62; // rax
  unsigned __int8 v63; // al
  unsigned __int64 v64; // rcx
  UINT v65; // r9d
  unsigned __int8 *v66; // r8
  size_t v67; // rcx
  unsigned int v68; // r15d
  int v69; // r10d
  UINT v70; // r11d
  char v71; // r9
  int v72; // edx
  int v73; // ecx
  signed int v74; // edx
  _BYTE *v75; // r14
  unsigned int v76; // r9d
  unsigned int v77; // edi
  unsigned int v78; // ebx
  char v79; // cl
  UINT v80; // edi
  _BYTE *v81; // r13
  int v82; // r14d
  unsigned __int8 *v83; // rdx
  int v84; // r12d
  char *v85; // rax
  int v86; // r11d
  int v87; // r10d
  int v88; // r9d
  int v89; // r15d
  int v90; // edx
  int v91; // r15d
  int v92; // r9d
  int v93; // r15d
  int v94; // r9d
  unsigned int v95; // r15d
  int v96; // r9d
  int v97; // r15d
  int v98; // r9d
  int v99; // r15d
  int v100; // r9d
  int v101; // r15d
  unsigned int v102; // r9d
  unsigned int v103; // r15d
  int v104; // r9d
  int v105; // r15d
  int v106; // r9d
  int v107; // r15d
  int v108; // r9d
  int v109; // r15d
  int v110; // r9d
  int v111; // r15d
  unsigned int v112; // r9d
  int v113; // r15d
  int v114; // r9d
  UINT v115; // r9d
  unsigned int v116; // r8d
  HANDLE v117; // rax
  LPVOID v118; // rcx
  ULONGLONG v119; // rax
  signed int v120; // r15d
  ULONGLONG v121; // r15
  HANDLE v122; // rax
  void *v123; // rax
  HANDLE v124; // rax
  _OWORD *v125; // rax
  ULONGLONG v126; // rax
  HANDLE v127; // rax
  HANDLE v128; // rax
  HANDLE v129; // rax
  HANDLE v130; // rax
  ULONGLONG v131; // rax
  HANDLE v132; // rax
  LPVOID v133; // rax
  HANDLE v134; // rax
  HANDLE v135; // rax
  HANDLE v136; // rax
  HANDLE v137; // rax
  const void **v138; // rcx
  HANDLE v139; // rax
  LPVOID v140; // rax
  ULONGLONG v141; // rdx
  const void **v142; // r15
  unsigned int v143; // eax
  unsigned int v144; // r8d
  unsigned int v145; // edx
  unsigned int v146; // eax
  HANDLE v147; // rax
  _DWORD *v148; // rax
  _DWORD *v149; // rdx
  unsigned int *v150; // rcx
  _DWORD *v151; // rdx
  _DWORD *v152; // rcx
  unsigned int *v153; // rdx
  void *v154; // rdx
  ULONGLONG v155; // rcx
  HANDLE v156; // rax
  HANDLE v157; // rax
  LPVOID *v158; // rsi
  HANDLE v159; // rax
  HANDLE v160; // rax
  HANDLE v161; // rax
  HANDLE v162; // rax
  void *v163; // rsi
  HANDLE v164; // rax
  HANDLE v165; // rax
  ULONGLONG v166; // rsi
  HANDLE v167; // rax
  HANDLE v168; // rax
  HANDLE v169; // rax
  HANDLE v170; // rax
  DirectUI *v171; // rsi
  HANDLE v172; // rax
  unsigned int *v173; // rax
  int i1; // r10d
  __int64 v175; // r9
  unsigned int *v176; // r8
  void *v177; // rcx
  UINT *v178; // rax
  unsigned int v179; // r10d
  UINT *v180; // r8
  UINT v181; // r8d
  UINT v182; // r15d
  HANDLE v183; // rax
  LPVOID v184; // rax
  ULONGLONG v185; // r11
  UINT v186; // esi
  signed int v187; // eax
  unsigned int v188; // r8d
  FARPROC v189; // rax
  int v190; // eax
  void *v191; // r11
  void *v192; // r9
  void *v193; // rax
  DirectUI *v194; // r10
  SIZE_T v195; // r15
  unsigned int v196; // r15d
  SIZE_T v197; // r9
  size_t v198; // r10
  UINT v199; // r11d
  unsigned int *v200; // r15
  UINT v201; // r9d
  void *v202; // rax
  unsigned int v203; // r15d
  ULONGLONG v204; // rax
  HANDLE v205; // rax
  void *v206; // rax
  ULONGLONG v207; // rcx
  signed int v208; // r15d
  ULONGLONG v209; // rax
  void *v210; // r8
  const void *v211; // rsi
  HANDLE v212; // rax
  size_t v213; // r12
  void *v214; // rcx
  ULONGLONG v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  void *v220; // rdx
  HANDLE v221; // rax
  void *v222; // rcx
  unsigned __int64 v223; // rax
  unsigned int v224; // r15d
  HANDLE v225; // rax
  void *v226; // rcx
  HANDLE v227; // rax
  HANDLE v228; // rax
  HANDLE v229; // rax
  HANDLE v230; // rax
  ULONGLONG v231; // r15
  HANDLE v232; // rax
  DirectUI *v233; // r9
  unsigned __int8 v234; // al
  unsigned __int8 *v235; // r10
  SIZE_T v236; // rdx
  int v237; // edi
  UINT v238; // r9d
  char v239; // r14
  UINT v240; // ecx
  ULONGLONG v241; // rdx
  void *v242; // r8
  int v243; // r11d
  UINT v244; // r11d
  unsigned int v245; // r11d
  unsigned int v246; // ecx
  UINT v247; // r14d
  UINT v248; // edx
  bool v249; // cc
  int v250; // r8d
  SIZE_T v251; // r11
  _BYTE *v252; // r12
  int v253; // esi
  SIZE_T v254; // r15
  UINT v255; // ebx
  unsigned int v256; // r13d
  UINT v257; // r14d
  unsigned __int8 *v258; // rdx
  UINT v259; // r9d
  unsigned int v260; // eax
  int v261; // r11d
  int v262; // ebx
  int v263; // r10d
  int v264; // ecx
  int v265; // r10d
  int v266; // eax
  int v267; // ebx
  unsigned int v268; // eax
  int v269; // ebx
  int v270; // eax
  unsigned int v271; // ebx
  UINT v272; // eax
  int v273; // ebx
  int v274; // eax
  unsigned int v275; // ebx
  int v276; // eax
  int v277; // ebx
  unsigned int v278; // eax
  int v279; // ebx
  int v280; // eax
  int v281; // ebx
  int v282; // eax
  int v283; // ebx
  int v284; // eax
  int v285; // ebx
  int v286; // eax
  unsigned int v287; // ebx
  int v288; // eax
  int v289; // edx
  int v290; // ecx
  SIZE_T i2; // rcx
  ULONGLONG v292; // r8
  void *v293; // rdx
  ULONGLONG v294; // rcx
  int v295; // r15d
  ULONGLONG v296; // rax
  void *v297; // rax
  __int64 v298; // r15
  char *v299; // r10
  void *v300; // rax
  size_t v301; // rax
  _DWORD *v302; // r11
  HANDLE v303; // rax
  int v304; // r9d
  int *v305; // r15
  ULONGLONG v306; // rcx
  int v307; // r10d
  unsigned int v308; // r11d
  int v309; // r10d
  int v310; // r10d
  LPVOID *v311; // rax
  ULONGLONG v312; // rcx
  unsigned int v313; // r10d
  unsigned int v314; // r11d
  int v315; // r10d
  int v316; // r10d
  ULONGLONG v317; // rcx
  unsigned int v318; // r10d
  unsigned int v319; // r11d
  int v320; // r10d
  ULONGLONG v321; // rcx
  unsigned int v322; // r10d
  unsigned int v323; // r11d
  int v324; // r10d
  int v325; // r10d
  int *v326; // rax
  int v327; // esi
  ULONGLONG v328; // rcx
  unsigned int v329; // r10d
  unsigned int v330; // r11d
  int v331; // r10d
  int v332; // r9d
  int v333; // r10d
  int *v334; // rax
  void *v335; // rsi
  HANDLE v336; // rax
  void *v337; // rsi
  HANDLE v338; // rax
  HANDLE v339; // rax
  HANDLE v340; // rax
  void *v341; // r15
  HANDLE v342; // rax
  DirectUI *v343; // r12
  HANDLE v344; // rax
  _QWORD *v345; // rax
  UINT v346; // r11d
  NTSTATUS v347; // eax
  UINT v348; // r9d
  UINT v349; // r11d
  int v350; // r10d
  NTSTATUS v351; // eax
  UINT v352; // r11d
  int v353; // r10d
  NTSTATUS v354; // eax
  int v355; // r10d
  unsigned int v356; // esi
  HANDLE v357; // rax
  LPVOID v358; // rax
  UINT v359; // esi
  UINT *v360; // r9
  UINT v361; // r11d
  _DWORD *v362; // rax
  UINT v363; // r9d
  void *v364; // rsi
  HANDLE v365; // rax
  void *v366; // rsi
  HANDLE v367; // rax
  HANDLE v368; // rax
  HANDLE v369; // rax
  HLOCAL v370; // rax
  UINT v371; // ebx
  UINT v372; // edi
  int v373; // ebx
  UINT v374; // r11d
  UINT *v375; // r10
  UINT v376; // r11d
  UINT v377; // edx
  ULONGLONG v378; // r10
  int v379; // r11d
  _DWORD *v380; // r10
  UINT v381; // r9d
  UINT v382; // r11d
  UINT *v383; // r10
  UINT v384; // r11d
  UINT v385; // edx
  ULONGLONG v386; // r10
  int v387; // r11d
  UINT *v388; // r10
  UINT v389; // r9d
  UINT v390; // r11d
  UINT *v391; // r10
  UINT v392; // r11d
  UINT v393; // edx
  ULONGLONG v394; // r10
  int v395; // r11d
  _DWORD *v396; // r10
  _QWORD *v397; // rax
  LPVOID v398; // rcx
  UINT v399; // ecx
  UINT v400; // r9d
  unsigned int *v401; // r13
  NTSTATUS v402; // esi
  UINT v403; // r9d
  UINT v404; // ecx
  UINT v405; // esi
  HANDLE v406; // rax
  _DWORD *v407; // rax
  NTSTATUS v408; // eax
  unsigned int v409; // r10d
  ULONGLONG v410; // rcx
  ULONGLONG v411; // rcx
  NTSTATUS v412; // eax
  ULONGLONG v413; // r9
  HANDLE v414; // rax
  int v415; // esi
  unsigned __int8 *v416; // rsi
  unsigned __int8 v417; // al
  unsigned __int64 v418; // rcx
  UINT v419; // r9d
  unsigned __int8 *v420; // r10
  int v421; // r8d
  int v422; // r11d
  UINT v423; // r9d
  char v424; // r8
  int v425; // edx
  int v426; // ecx
  UINT v427; // edi
  unsigned int v428; // r8d
  unsigned int v429; // r9d
  unsigned int v430; // ebx
  unsigned int v431; // r13d
  signed int v432; // edx
  _BYTE *v433; // r14
  char v434; // cl
  unsigned int v435; // esi
  unsigned __int8 *v436; // r15
  UINT v437; // edi
  _BYTE *v438; // r12
  char *v439; // r13
  int v440; // eax
  int v441; // r11d
  int v442; // r10d
  int v443; // ecx
  int v444; // r11d
  int v445; // r10d
  int v446; // r9d
  int v447; // esi
  int v448; // edx
  int v449; // esi
  int v450; // r9d
  int v451; // esi
  int v452; // r9d
  unsigned int v453; // esi
  int v454; // r9d
  int v455; // esi
  int v456; // r9d
  int v457; // esi
  UINT v458; // r9d
  int v459; // esi
  unsigned int v460; // r9d
  unsigned int v461; // esi
  int v462; // r9d
  int v463; // esi
  int v464; // r9d
  int v465; // esi
  int v466; // r9d
  int v467; // esi
  int v468; // r9d
  int v469; // esi
  unsigned int v470; // r9d
  int v471; // esi
  int v472; // r9d
  int v473; // r9d
  UINT v474; // r9d
  unsigned int v475; // ecx
  HANDLE v476; // rax
  LPVOID v477; // rcx
  ULONGLONG v478; // rax
  signed int v479; // esi
  ULONGLONG v480; // rsi
  HANDLE v481; // rax
  void *v482; // rax
  HANDLE v483; // rax
  LPVOID v484; // rax
  ULONGLONG v485; // rax
  HANDLE v486; // rax
  HANDLE v487; // rax
  HANDLE v488; // rax
  HANDLE v489; // rax
  unsigned int *v490; // rax
  HANDLE v491; // rax
  ULONGLONG v492; // rax
  HANDLE v493; // rax
  HANDLE v494; // rax
  HANDLE v495; // rax
  HANDLE v496; // rax
  LPVOID v497; // r9
  _OWORD *v498; // rcx
  HANDLE v499; // rax
  LPVOID v500; // rax
  ULONGLONG v501; // rdx
  UINT v502; // edx
  NTSTATUS v503; // esi
  UINT v504; // r11d
  UINT v505; // r11d
  unsigned int v506; // esi
  HANDLE v507; // rax
  _DWORD *v508; // rax
  NTSTATUS v509; // eax
  size_t v510; // rcx
  ULONGLONG v511; // rcx
  NTSTATUS v512; // eax
  ULONGLONG v513; // r9
  ULONGLONG v514; // rcx
  NTSTATUS v515; // eax
  ULONGLONG v516; // r9
  HANDLE v517; // rax
  NTSTATUS v518; // eax
  DirectUI *v519; // r9
  void *v520; // r10
  UINT v521; // ecx
  void *v522; // rax
  HANDLE v523; // rax
  HANDLE v524; // rax
  HANDLE v525; // rax
  HANDLE v526; // rax
  HANDLE v527; // rax
  DirectUI *v528; // r13
  HANDLE v529; // rax
  void *v530; // r13
  HANDLE v531; // rax
  void *v532; // r13
  HANDLE v533; // rax
  HANDLE v534; // rax
  HANDLE v535; // rax
  HANDLE v536; // rax
  void *v537; // r13
  HANDLE v538; // rax
  _DWORD *v539; // rsi
  unsigned int v540; // r9d
  ULONGLONG v541; // r11
  int *v542; // rax
  NTSTATUS v543; // eax
  int v544; // r9d
  DirectUI *v545; // r9
  void *v546; // r10
  void *v547; // rsi
  UINT *v548; // rcx
  int v549; // r10d
  int v550; // r10d
  DirectUI *v551; // r9
  UINT *v552; // rcx
  unsigned int v553; // r10d
  int v554; // r10d
  DirectUI *v555; // r9
  UINT v556; // ecx
  UINT v557; // r10d
  DirectUI *v558; // r9
  unsigned int v559; // esi
  HANDLE v560; // rax
  LPVOID v561; // rax
  SIZE_T v562; // r11
  signed int v563; // eax
  FARPROC v564; // rax
  int v565; // eax
  unsigned int v566; // r9d
  NTSTATUS v567; // esi
  int v568; // r9d
  ULONGLONG v569; // r10
  UINT v570; // r10d
  int v571; // r9d
  int v572; // r9d
  SIZE_T v573; // r11
  UINT v574; // r11d
  int v575; // r9d
  int v576; // r9d
  UINT v577; // r10d
  int v578; // r9d
  int v579; // r10d
  int v580; // r11d
  HANDLE v581; // rax
  LPVOID v582; // rax
  ULONGLONG v583; // rcx
  HANDLE v584; // rax
  void *v585; // rcx
  HANDLE v586; // rax
  void *v587; // rcx
  void *v588; // rax
  unsigned int v589; // esi
  HANDLE v590; // rax
  void *v591; // rcx
  ULONGLONG v592; // rax
  HANDLE v593; // rax
  HANDLE v594; // rax
  HANDLE v595; // rax
  HANDLE v596; // rax
  LPVOID *v597; // rax
  LPVOID *v598; // r9
  HANDLE v599; // rax
  HANDLE v600; // rax
  HANDLE v601; // rax
  HANDLE v602; // rax
  char v603; // si
  char *v604; // rax
  unsigned __int64 v605; // rdx
  DirectUI *v606; // r9
  unsigned __int8 *v607; // r10
  int v608; // r11d
  unsigned int v609; // ecx
  char v610; // r14
  unsigned int v611; // r9d
  void *v612; // rax
  void *v613; // r8
  int v614; // esi
  int v615; // ecx
  signed int v616; // esi
  int v617; // edi
  unsigned int v618; // esi
  ULONGLONG v619; // rbx
  unsigned int v620; // r10d
  unsigned int v621; // r14d
  unsigned int v622; // ecx
  int v623; // r12d
  _BYTE *v624; // r15
  unsigned int v625; // ebx
  UINT v626; // r14d
  char *v627; // r13
  UINT v628; // r9d
  unsigned __int8 *v629; // rcx
  unsigned int v630; // r11d
  int v631; // esi
  int v632; // r10d
  int v633; // eax
  int v634; // r10d
  unsigned int v635; // r8d
  int v636; // esi
  unsigned int v637; // r8d
  int v638; // esi
  int v639; // r8d
  unsigned int v640; // esi
  int v641; // r8d
  int v642; // esi
  int v643; // r8d
  unsigned int v644; // esi
  int v645; // r8d
  int v646; // esi
  unsigned int v647; // ebx
  int v648; // esi
  int v649; // ebx
  int v650; // esi
  int v651; // ebx
  unsigned int v652; // r8d
  int v653; // ebx
  int v654; // r8d
  int v655; // ebx
  unsigned int v656; // r8d
  int v657; // ebx
  int v658; // eax
  int v659; // esi
  ULONGLONG nn; // rax
  void *v661; // r10
  DirectUI *v662; // rcx
  NTSTATUS v663; // esi
  ULONGLONG v664; // r9
  void *v665; // r10
  ULONGLONG v666; // r9
  void *v667; // r10
  ULONGLONG v668; // r9
  void *v669; // r10
  ULONGLONG v670; // r9
  ULONGLONG v671; // r11
  SIZE_T v672; // r10
  UINT *v673; // r9
  size_t v674; // r10
  UINT v675; // r11d
  UINT v676; // edx
  ULONGLONG v677; // r9
  UINT v678; // ecx
  HANDLE v679; // rax
  void *v680; // r9
  DirectUI *v681; // r12
  HANDLE v682; // rax
  _OWORD *v683; // r13
  HANDLE v684; // rax
  DirectUI *v685; // rax
  NTSTATUS v686; // eax
  NTSTATUS v687; // eax
  UINT v688; // r10d
  NTSTATUS v689; // eax
  UINT v690; // r9d
  UINT v691; // r10d
  NTSTATUS v692; // eax
  UINT v693; // r10d
  NTSTATUS v694; // eax
  size_t v695; // rdx
  NTSTATUS v696; // eax
  UINT v697; // r10d
  NTSTATUS v698; // eax
  UINT v699; // r10d
  NTSTATUS v700; // eax
  unsigned int v701; // esi
  HANDLE v702; // rax
  LPVOID v703; // rax
  ULONGLONG v704; // rsi
  UINT v705; // r11d
  _DWORD *v706; // r9
  _DWORD *v707; // rax
  UINT v708; // r10d
  void *v709; // rsi
  HANDLE v710; // rax
  void *v711; // rsi
  HANDLE v712; // rax
  HANDLE v713; // rax
  HANDLE v714; // rax
  void *v715; // r12
  HANDLE v716; // rax
  DirectUI *v717; // r13
  NTSTATUS v718; // eax
  UINT v719; // r11d
  UINT *v720; // r9
  UINT v721; // esi
  UINT v722; // edx
  ULONGLONG v723; // r9
  unsigned int *v724; // r9
  unsigned int v725; // r10d
  NTSTATUS v726; // eax
  UINT v727; // r11d
  UINT *v728; // r9
  UINT v729; // esi
  UINT v730; // edx
  ULONGLONG v731; // r9
  unsigned int *v732; // r9
  unsigned int v733; // r10d
  NTSTATUS v734; // eax
  size_t v735; // rdx
  UINT v736; // r11d
  UINT *v737; // r9
  UINT v738; // r10d
  UINT v739; // edx
  ULONGLONG v740; // r9
  int v741; // r10d
  _DWORD *v742; // r9
  _QWORD *v743; // rax
  SIZE_T v744; // rcx
  UINT v745; // r11d
  NTSTATUS v746; // eax
  UINT *v747; // r9
  UINT v748; // esi
  UINT v749; // edx
  ULONGLONG v750; // rcx
  ULONGLONG v751; // r9
  _DWORD *v752; // r9
  __int64 v753; // r10
  void *v754; // rcx
  NTSTATUS v755; // eax
  UINT v756; // r11d
  UINT *v757; // r9
  UINT v758; // r10d
  UINT v759; // edx
  ULONGLONG v760; // r9
  int v761; // r10d
  _DWORD *v762; // r9
  _DWORD *v763; // rax
  int v764; // ecx
  UINT *v765; // r9
  UINT v766; // r10d
  UINT v767; // edx
  ULONGLONG v768; // r9
  int v769; // r10d
  _DWORD *v770; // r9
  _DWORD *v771; // rax
  int v772; // r10d
  UINT v773; // ecx
  UINT v774; // r9d
  UINT v775; // r10d
  UINT *v776; // rsi
  UINT v777; // r9d
  NTSTATUS v778; // r15d
  UINT v779; // ecx
  UINT v780; // esi
  HANDLE v781; // rax
  DirectUI *v782; // rax
  DirectUI *v783; // rsi
  unsigned int v784; // r9d
  ULONGLONG v785; // rcx
  HANDLE v786; // rax
  DirectUI *v787; // r15
  unsigned __int8 v788; // al
  unsigned __int64 v789; // rcx
  SIZE_T v790; // rcx
  int v791; // r9d
  DirectUI *v792; // r10
  unsigned int v793; // r8d
  int v794; // r11d
  int v795; // r9d
  char v796; // r14
  unsigned int v797; // eax
  UINT v798; // edx
  int v799; // r8d
  int v800; // ecx
  int v801; // edi
  unsigned int v802; // r9d
  unsigned int v803; // ebx
  unsigned int v804; // esi
  _BYTE *v805; // r14
  char v806; // cl
  SIZE_T v807; // r15
  unsigned __int64 v808; // rdx
  _BYTE *v809; // r13
  int v810; // edi
  unsigned __int8 *v811; // r12
  int v812; // esi
  int v813; // r14d
  unsigned __int64 v814; // rax
  int v815; // r11d
  int v816; // r10d
  int v817; // ecx
  int v818; // r11d
  int v819; // r10d
  int v820; // r9d
  int v821; // r8d
  int v822; // r9d
  int v823; // r8d
  int v824; // r9d
  unsigned int v825; // r8d
  int v826; // r9d
  int v827; // r8d
  int v828; // r9d
  int v829; // r8d
  int v830; // r9d
  int v831; // r8d
  unsigned int v832; // r9d
  unsigned int v833; // r8d
  int v834; // r9d
  int v835; // r8d
  int v836; // r9d
  int v837; // r8d
  int v838; // r9d
  int v839; // r8d
  int v840; // r9d
  int v841; // r8d
  unsigned int v842; // r9d
  int v843; // r8d
  int v844; // r9d
  int v845; // edx
  unsigned int v846; // r9d
  unsigned int v847; // ecx
  unsigned int v848; // edx
  unsigned int v849; // ecx
  HANDLE v850; // rax
  LPVOID v851; // rcx
  ULONGLONG v852; // rax
  signed int v853; // r15d
  ULONGLONG v854; // r15
  HANDLE v855; // rax
  void *v856; // rax
  HANDLE v857; // rax
  LPVOID v858; // rax
  ULONGLONG v859; // rax
  HANDLE v860; // rax
  HANDLE v861; // rax
  HANDLE v862; // rax
  HANDLE v863; // rax
  UINT *v864; // rax
  HANDLE v865; // rax
  ULONGLONG v866; // rax
  HANDLE v867; // rax
  HANDLE v868; // rax
  HANDLE v869; // rax
  HANDLE v870; // rax
  DirectUI *v871; // rax
  _OWORD *v872; // rcx
  HANDLE v873; // rax
  LPVOID v874; // rax
  ULONGLONG v875; // rdx
  UINT v876; // edx
  UINT v877; // r11d
  NTSTATUS v878; // r15d
  UINT v879; // r11d
  unsigned int v880; // esi
  HANDLE v881; // rax
  _DWORD *v882; // rax
  unsigned int *v883; // rsi
  NTSTATUS v884; // eax
  size_t v885; // rcx
  ULONGLONG v886; // rcx
  NTSTATUS v887; // eax
  ULONGLONG v888; // r9
  ULONGLONG v889; // rcx
  NTSTATUS v890; // eax
  ULONGLONG v891; // r9
  HANDLE v892; // rax
  NTSTATUS v893; // eax
  ULONGLONG v894; // r9
  DirectUI *v895; // r10
  UINT v896; // ecx
  NTSTATUS v897; // r15d
  ULONGLONG v898; // r9
  DirectUI *v899; // r10
  DirectUI *v900; // r15
  UINT *v901; // rcx
  int v902; // r10d
  UINT v903; // esi
  int v904; // r10d
  ULONGLONG v905; // r9
  unsigned int *v906; // rcx
  unsigned int v907; // r10d
  unsigned int v908; // esi
  int v909; // r10d
  ULONGLONG v910; // r9
  ULONGLONG v911; // r9
  UINT v912; // r11d
  UINT v913; // r10d
  UINT v914; // esi
  HANDLE v915; // rax
  LPVOID v916; // rax
  void *v917; // r10
  signed int v918; // eax
  FARPROC v919; // rax
  int v920; // eax
  UINT v921; // r11d
  ULONGLONG v922; // rsi
  UINT v923; // r9d
  NTSTATUS v924; // r15d
  int v925; // r11d
  ULONGLONG v926; // r9
  int v927; // r11d
  UINT v928; // r9d
  size_t v929; // r10
  int v930; // r11d
  UINT v931; // r10d
  UINT v932; // r9d
  int v933; // r11d
  UINT v934; // r9d
  int v935; // r11d
  int v936; // r9d
  int v937; // r10d
  int v938; // r11d
  HANDLE v939; // rax
  LPVOID v940; // rax
  ULONGLONG v941; // rcx
  const void *v942; // rsi
  HANDLE v943; // rax
  void *v944; // rcx
  ULONGLONG v945; // rax
  HANDLE v946; // rax
  HANDLE v947; // rax
  HANDLE v948; // rax
  HANDLE v949; // rax
  ULONGLONG *v950; // rax
  ULONGLONG *v951; // r9
  HANDLE v952; // rax
  void *v953; // rcx
  ULONGLONG v954; // rax
  unsigned int v955; // r15d
  HANDLE v956; // rax
  void *v957; // rcx
  HANDLE v958; // rax
  HANDLE v959; // rax
  HANDLE v960; // rax
  HANDLE v961; // rax
  char v962; // r15
  ULONGLONG v963; // rax
  unsigned __int64 v964; // rdx
  DirectUI *v965; // r9
  unsigned __int8 *v966; // r10
  int v967; // r11d
  unsigned int v968; // ecx
  char v969; // r14
  unsigned int v970; // r9d
  DirectUI *v971; // rax
  void *v972; // r8
  int v973; // r15d
  int v974; // ecx
  signed int v975; // r15d
  int v976; // edi
  unsigned int v977; // r15d
  ULONGLONG v978; // rbx
  unsigned int v979; // r10d
  unsigned int v980; // r14d
  unsigned int v981; // ecx
  int v982; // r13d
  _BYTE *v983; // r12
  unsigned int v984; // ebx
  UINT v985; // r14d
  size_t v986; // rsi
  UINT v987; // r9d
  unsigned __int8 *v988; // rcx
  unsigned int v989; // r11d
  int v990; // r15d
  int v991; // r10d
  int v992; // eax
  int v993; // r10d
  unsigned int v994; // r8d
  int v995; // r15d
  unsigned int v996; // r8d
  UINT v997; // r15d
  int v998; // r8d
  unsigned int v999; // r15d
  int v1000; // r8d
  UINT v1001; // r15d
  int v1002; // r8d
  unsigned int v1003; // r15d
  int v1004; // r8d
  UINT v1005; // r15d
  unsigned int v1006; // ebx
  int v1007; // r15d
  int v1008; // ebx
  UINT v1009; // r15d
  int v1010; // ebx
  unsigned int v1011; // r8d
  int v1012; // ebx
  UINT v1013; // r8d
  int v1014; // ebx
  unsigned int v1015; // r8d
  UINT v1016; // ebx
  int v1017; // eax
  int v1018; // r15d
  ULONGLONG mm; // rax
  void *v1020; // r10
  ULONGLONG v1021; // r9
  void *v1022; // r10
  ULONGLONG v1023; // r9
  void *v1024; // r10
  unsigned int *v1025; // r11
  unsigned int *v1026; // r11
  ULONGLONG v1027; // r9
  void *v1028; // r10
  ULONGLONG v1029; // r9
  ULONGLONG v1030; // r11
  SIZE_T v1031; // r10
  UINT *v1032; // r9
  size_t v1033; // r10
  UINT v1034; // r11d
  UINT v1035; // edx
  ULONGLONG v1036; // r9
  UINT v1037; // ecx
  HANDLE v1038; // rax
  void *v1039; // r9
  HANDLE v1040; // rax
  HANDLE v1041; // rax
  HANDLE v1042; // rax
  HANDLE v1043; // rax
  HANDLE v1044; // rax
  void *v1045; // rsi
  HANDLE v1046; // rax
  void *v1047; // rsi
  HANDLE v1048; // rax
  _QWORD *v1049; // rsi
  HANDLE v1050; // rax
  HANDLE v1051; // rax
  HANDLE v1052; // rax
  HANDLE v1053; // rax
  void *v1054; // rsi
  HANDLE v1055; // rax
  int v1056; // r9d
  ULONGLONG v1057; // r10
  int *v1058; // r15
  ULONGLONG v1059; // rcx
  int v1060; // r9d
  ULONGLONG v1061; // r11
  unsigned int v1062; // r10d
  int v1063; // r9d
  int v1064; // r9d
  ULONGLONG v1065; // r11
  ULONGLONG *v1066; // rax
  ULONGLONG v1067; // rcx
  unsigned int v1068; // r9d
  unsigned int v1069; // r10d
  int v1070; // r9d
  int v1071; // r9d
  int v1072; // r10d
  ULONGLONG v1073; // r11
  _DWORD *v1074; // rax
  ULONGLONG v1075; // rcx
  unsigned int v1076; // r9d
  unsigned int v1077; // r10d
  int v1078; // r9d
  ULONGLONG v1079; // r10
  int v1080; // r11d
  size_t v1081; // rax
  ULONGLONG v1082; // rcx
  unsigned int v1083; // r9d
  unsigned int v1084; // r10d
  int v1085; // r9d
  int v1086; // r9d
  int v1087; // r10d
  UINT *v1088; // rax
  ULONGLONG v1089; // rcx
  unsigned int v1090; // r10d
  unsigned int v1091; // r9d
  int v1092; // r10d
  NTSTATUS v1093; // eax
  DirectUI *v1094; // r9
  int v1095; // r10d
  size_t v1096; // r11
  int *v1097; // rax
  HANDLE v1098; // rax
  _QWORD *v1099; // rax
  UINT v1100; // r11d
  NTSTATUS v1101; // eax
  UINT v1102; // r9d
  UINT v1103; // r11d
  int v1104; // r10d
  NTSTATUS v1105; // eax
  UINT v1106; // r11d
  int v1107; // r10d
  NTSTATUS v1108; // eax
  int v1109; // r10d
  unsigned int v1110; // esi
  HANDLE v1111; // rax
  LPVOID v1112; // rax
  UINT v1113; // esi
  UINT v1114; // r9d
  UINT *v1115; // r10
  UINT v1116; // r11d
  _DWORD *v1117; // rax
  UINT v1118; // r10d
  void *v1119; // rsi
  HANDLE v1120; // rax
  void *v1121; // rbx
  HANDLE v1122; // rax
  HANDLE v1123; // rax
  HANDLE v1124; // rax
  UINT v1125; // r11d
  UINT *v1126; // r11
  UINT v1127; // eax
  UINT v1128; // edx
  ULONGLONG v1129; // r11
  unsigned int v1130; // r9d
  unsigned int *v1131; // r11
  UINT v1132; // r9d
  UINT v1133; // r11d
  UINT *v1134; // r10
  UINT v1135; // r11d
  UINT v1136; // edx
  ULONGLONG v1137; // r10
  int v1138; // r11d
  UINT *v1139; // r10
  UINT v1140; // r9d
  UINT v1141; // r11d
  UINT *v1142; // r10
  UINT v1143; // r11d
  UINT v1144; // edx
  ULONGLONG v1145; // r10
  int v1146; // r11d
  _DWORD *v1147; // r10
  _QWORD *v1148; // rax
  SIZE_T v1149; // rcx
  UINT v1150; // ecx
  UINT v1151; // r9d
  NTSTATUS v1152; // esi
  UINT v1153; // r9d
  UINT v1154; // ecx
  UINT v1155; // esi
  HANDLE v1156; // rax
  _DWORD *v1157; // rax
  NTSTATUS v1158; // eax
  unsigned int v1159; // r10d
  SIZE_T v1160; // rcx
  ULONGLONG v1161; // rcx
  NTSTATUS v1162; // eax
  SIZE_T v1163; // r9
  HANDLE v1164; // rax
  int v1165; // esi
  unsigned __int8 *v1166; // rsi
  unsigned __int8 v1167; // al
  unsigned __int64 v1168; // rcx
  size_t v1169; // rcx
  int v1170; // r9d
  unsigned __int8 *v1171; // r10
  unsigned int v1172; // r8d
  unsigned int v1173; // r11d
  int v1174; // r9d
  char v1175; // r8
  int v1176; // edx
  int v1177; // ecx
  _BYTE *v1178; // rax
  int v1179; // edi
  unsigned int v1180; // r9d
  unsigned int v1181; // ebx
  signed int v1182; // edx
  unsigned int v1183; // r14d
  char v1184; // cl
  ULONGLONG v1185; // rsi
  _BYTE *v1186; // r15
  int v1187; // edi
  unsigned __int8 *v1188; // rdx
  int v1189; // r14d
  int v1190; // r12d
  unsigned int v1191; // esi
  SIZE_T v1192; // rax
  int v1193; // r11d
  int v1194; // r10d
  int v1195; // r9d
  int v1196; // r8d
  int v1197; // r9d
  int v1198; // r8d
  int v1199; // r9d
  unsigned int v1200; // r8d
  int v1201; // r9d
  int v1202; // r8d
  int v1203; // r9d
  int v1204; // r8d
  UINT v1205; // r9d
  int v1206; // r8d
  unsigned int v1207; // r9d
  unsigned int v1208; // r8d
  int v1209; // r9d
  int v1210; // r8d
  int v1211; // r9d
  int v1212; // r8d
  int v1213; // r9d
  int v1214; // r8d
  int v1215; // r9d
  int v1216; // r8d
  unsigned int v1217; // r9d
  int v1218; // r8d
  int v1219; // ecx
  unsigned int v1220; // r8d
  unsigned int v1221; // r9d
  unsigned int v1222; // edx
  unsigned int v1223; // r8d
  int v1224; // r9d
  int v1225; // ecx
  HANDLE v1226; // rax
  _QWORD *v1227; // rax
  _QWORD *v1228; // rbx
  signed int v1229; // esi
  unsigned int v1230; // esi
  HANDLE v1231; // rax
  void *v1232; // rax
  void *v1233; // rsi
  HANDLE v1234; // rax
  _OWORD *v1235; // rax
  HANDLE v1236; // rax
  HANDLE v1237; // rax
  HANDLE v1238; // rax
  HANDLE v1239; // rax
  UINT *v1240; // rax
  UINT *v1241; // rbx
  HANDLE v1242; // rax
  _QWORD *v1243; // rax
  HANDLE v1244; // rax
  ULONGLONG v1245; // rax
  HANDLE v1246; // rax
  HANDLE v1247; // rax
  HANDLE v1248; // rax
  HANDLE v1249; // rax
  LPVOID v1250; // r9
  UINT v1251; // edx
  NTSTATUS v1252; // esi
  UINT v1253; // r11d
  UINT v1254; // r11d
  unsigned int v1255; // ebx
  HANDLE v1256; // rax
  _DWORD *v1257; // rax
  DirectUI *v1258; // rbx
  NTSTATUS v1259; // eax
  size_t v1260; // rcx
  ULONGLONG v1261; // rcx
  NTSTATUS v1262; // eax
  ULONGLONG v1263; // r9
  ULONGLONG v1264; // rcx
  NTSTATUS v1265; // eax
  ULONGLONG v1266; // r9
  HANDLE v1267; // rax
  NTSTATUS v1268; // eax
  ULONGLONG v1269; // r9
  UINT v1270; // ecx
  void *v1271; // rbx
  HANDLE v1272; // rax
  DirectUI *v1273; // rbx
  void *v1274; // rdi
  HANDLE v1275; // rax
  void *v1276; // rdi
  HANDLE v1277; // rax
  void *v1278; // rdi
  HANDLE v1279; // rax
  HANDLE v1280; // rax
  void *v1281; // rbx
  HANDLE v1282; // rax
  void *v1283; // rbx
  HANDLE v1284; // rax
  _QWORD *v1285; // rbx
  void *v1286; // rdi
  HANDLE v1287; // rax
  void *v1288; // rdi
  HANDLE v1289; // rax
  void *v1290; // rdi
  HANDLE v1291; // rax
  HANDLE v1292; // rax
  void *v1293; // rbx
  HANDLE v1294; // rax
  _DWORD *v1295; // rbx
  unsigned int v1296; // r9d
  ULONGLONG v1297; // r11
  int *v1298; // rax
  NTSTATUS v1299; // eax
  int v1300; // r9d
  DirectUI *v1301; // rbx
  ULONGLONG v1302; // r9
  void *v1303; // r10
  void *v1304; // rsi
  UINT *v1305; // rcx
  int v1306; // r10d
  UINT v1307; // ebx
  int v1308; // r10d
  ULONGLONG v1309; // r9
  unsigned int *v1310; // rcx
  unsigned int v1311; // r10d
  unsigned int v1312; // ebx
  int v1313; // r10d
  ULONGLONG v1314; // r9
  UINT v1315; // r10d
  ULONGLONG v1316; // r9
  unsigned int v1317; // ebx
  HANDLE v1318; // rax
  LPVOID v1319; // rax
  void *v1320; // r10
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v1323; // eax
  UINT v1324; // r9d
  SIZE_T v1325; // rbx
  NTSTATUS v1326; // esi
  int v1327; // r9d
  int v1328; // r9d
  int v1329; // r9d
  size_t v1330; // r11
  UINT v1331; // r11d
  int v1332; // r9d
  int v1333; // r9d
  UINT v1334; // r10d
  int v1335; // r9d
  int v1336; // r10d
  int v1337; // r11d
  HANDLE v1338; // rax
  SIZE_T *v1339; // rax
  SIZE_T *v1340; // rbx
  HANDLE v1341; // rax
  void *v1342; // rax
  HANDLE v1343; // rax
  HANDLE v1344; // rax
  HANDLE v1345; // rax
  HANDLE v1346; // rax
  SIZE_T *v1347; // rbx
  SIZE_T *v1348; // r9
  DirectUI *v1349; // rbx
  _QWORD *v1350; // rax
  HANDLE v1351; // rax
  void *v1352; // rcx
  SIZE_T v1353; // rcx
  unsigned int v1354; // esi
  HANDLE v1355; // rax
  void *v1356; // rcx
  HANDLE v1357; // rax
  HANDLE v1358; // rax
  HANDLE v1359; // rax
  HANDLE v1360; // rax
  unsigned __int8 *v1361; // rsi
  char v1362; // bl
  ULONGLONG v1363; // rax
  unsigned __int64 v1364; // rdx
  DirectUI *v1365; // r10
  char v1366; // r11
  UINT v1367; // ebx
  int v1368; // r11d
  DirectUI *v1369; // rax
  void *v1370; // r8
  void *v1371; // r9
  int v1372; // ecx
  int v1373; // ecx
  _BYTE *v1374; // r15
  ULONGLONG v1375; // rdi
  unsigned int v1376; // esi
  UINT v1377; // r10d
  signed int v1378; // ecx
  unsigned int v1379; // r14d
  UINT v1380; // ebx
  char v1381; // al
  int v1382; // r9d
  int v1383; // r14d
  _BYTE *v1384; // r13
  SIZE_T v1385; // rdx
  unsigned __int8 *v1386; // r12
  unsigned int v1387; // r15d
  int v1388; // r11d
  int v1389; // r10d
  int v1390; // eax
  int v1391; // r11d
  int v1392; // esi
  UINT v1393; // r10d
  unsigned int v1394; // r8d
  UINT v1395; // esi
  unsigned int v1396; // r8d
  int v1397; // esi
  int v1398; // r8d
  unsigned int v1399; // esi
  UINT v1400; // r8d
  int v1401; // esi
  int v1402; // r8d
  UINT v1403; // esi
  int v1404; // r8d
  int v1405; // esi
  unsigned int v1406; // ebx
  UINT v1407; // esi
  int v1408; // ebx
  int v1409; // esi
  int v1410; // ebx
  int v1411; // esi
  UINT v1412; // ebx
  int v1413; // esi
  int v1414; // ebx
  UINT v1415; // esi
  int v1416; // ebx
  int v1417; // ecx
  int v1418; // eax
  ULONGLONG jj; // rax
  DirectUI *v1420; // r11
  void *v1421; // r9
  NTSTATUS v1422; // esi
  NTSTATUS v1423; // eax
  void *v1424; // r10
  void *v1425; // r9
  DirectUI *v1426; // r11
  void *v1427; // r10
  void *v1428; // r9
  DirectUI *v1429; // r11
  NTSTATUS v1430; // eax
  void *v1431; // r9
  void *v1432; // r10
  DirectUI *v1433; // r11
  SIZE_T v1434; // r10
  ULONGLONG v1435; // r9
  ULONGLONG v1436; // r11
  UINT *v1437; // r9
  ULONGLONG v1438; // r10
  UINT v1439; // r11d
  UINT v1440; // edx
  ULONGLONG v1441; // r9
  HANDLE v1442; // rax
  size_t v1443; // rdi
  void *v1444; // rcx
  UINT v1445; // ebx
  UINT v1446; // ebx
  int *v1447; // rdi
  UINT puResult[2]; // [rsp+38h] [rbp-D0h] BYREF
  size_t v1450; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v1451; // [rsp+48h] [rbp-C0h]
  LPVOID v1452; // [rsp+50h] [rbp-B8h]
  ULONGLONG v1453; // [rsp+58h] [rbp-B0h] BYREF
  UINT uAddend[2]; // [rsp+60h] [rbp-A8h]
  LPVOID lpMem; // [rsp+68h] [rbp-A0h]
  ULONGLONG kk; // [rsp+70h] [rbp-98h] BYREF
  UINT v1457[2]; // [rsp+78h] [rbp-90h] BYREF
  UINT v1458; // [rsp+80h] [rbp-88h] BYREF
  ULONGLONG v1459; // [rsp+88h] [rbp-80h] BYREF
  DirectUI *v1460; // [rsp+90h] [rbp-78h]
  SIZE_T v1461; // [rsp+98h] [rbp-70h] BYREF
  UINT v1462[2]; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v1463; // [rsp+A8h] [rbp-60h]
  ULONGLONG v1464; // [rsp+B0h] [rbp-58h] BYREF
  ULONGLONG v1465; // [rsp+B8h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  ULONGLONG v1467; // [rsp+C8h] [rbp-40h] BYREF
  UINT v1468; // [rsp+D0h] [rbp-38h]
  SIZE_T dwBytes; // [rsp+D8h] [rbp-30h]
  SIZE_T uBytes; // [rsp+E0h] [rbp-28h]
  SIZE_T v1471; // [rsp+E8h] [rbp-20h] BYREF
  ULONGLONG v1472; // [rsp+F0h] [rbp-18h] BYREF
  UINT v1473[4]; // [rsp+F8h] [rbp-10h] BYREF
  SIZE_T v1474; // [rsp+108h] [rbp+0h]
  size_t cchMax[2]; // [rsp+110h] [rbp+8h]
  UINT v1476; // [rsp+120h] [rbp+18h] BYREF
  void *Src; // [rsp+128h] [rbp+20h]
  ULONGLONG v1478; // [rsp+130h] [rbp+28h] BYREF
  UINT uAugend[4]; // [rsp+138h] [rbp+30h] BYREF
  UINT v1480[4]; // [rsp+148h] [rbp+40h] BYREF
  int v1481; // [rsp+158h] [rbp+50h]
  UINT v1482; // [rsp+15Ch] [rbp+54h] BYREF
  UINT v1483; // [rsp+160h] [rbp+58h] BYREF
  UINT v1484[2]; // [rsp+164h] [rbp+5Ch] BYREF
  int v1485; // [rsp+16Ch] [rbp+64h]
  ULONGLONG v1486[2]; // [rsp+170h] [rbp+68h]
  ULONGLONG ullAugend[2]; // [rsp+180h] [rbp+78h]
  ULONGLONG v1488; // [rsp+190h] [rbp+88h] BYREF
  UINT v1489; // [rsp+198h] [rbp+90h] BYREF
  UINT v1490[2]; // [rsp+19Ch] [rbp+94h] BYREF
  UINT v1491; // [rsp+1A4h] [rbp+9Ch] BYREF
  UINT v1492; // [rsp+1A8h] [rbp+A0h] BYREF
  UINT v1493; // [rsp+1ACh] [rbp+A4h]
  UINT v1494; // [rsp+1B0h] [rbp+A8h] BYREF
  UINT v1495; // [rsp+1B4h] [rbp+ACh]
  UINT v1496; // [rsp+1B8h] [rbp+B0h] BYREF
  UINT v1497; // [rsp+1BCh] [rbp+B4h]
  int v1498; // [rsp+1C0h] [rbp+B8h]
  ULONGLONG v1499[2]; // [rsp+1C8h] [rbp+C0h]
  ULONGLONG v1500[2]; // [rsp+1D8h] [rbp+D0h]
  int *v1501; // [rsp+1E8h] [rbp+E0h] BYREF
  HMODULE phModule; // [rsp+1F8h] [rbp+F0h] BYREF
  HMODULE hModule; // [rsp+200h] [rbp+F8h] BYREF
  HMODULE v1504; // [rsp+208h] [rbp+100h] BYREF
  HMODULE v1505; // [rsp+210h] [rbp+108h] BYREF
  int *v1506; // [rsp+218h] [rbp+110h]
  __int128 v1507; // [rsp+228h] [rbp+120h] BYREF
  __int128 v1508; // [rsp+238h] [rbp+130h]
  __int128 v1509; // [rsp+248h] [rbp+140h] BYREF
  __int128 v1510; // [rsp+258h] [rbp+150h]
  __int128 v1511; // [rsp+268h] [rbp+160h] BYREF
  __int128 v1512; // [rsp+278h] [rbp+170h]
  __int128 v1513; // [rsp+288h] [rbp+180h] BYREF
  __int128 v1514; // [rsp+298h] [rbp+190h]
  LPVOID v1515; // [rsp+2E8h] [rbp+1E0h]
  ULONGLONG pullResult; // [rsp+2F0h] [rbp+1E8h] BYREF
  ULONGLONG v1517; // [rsp+2F8h] [rbp+1F0h] BYREF
  DirectUI *v1518; // [rsp+300h] [rbp+1F8h]
  void *v1519; // [rsp+308h] [rbp+200h]
  size_t Size; // [rsp+310h] [rbp+208h] BYREF
  int v1521; // [rsp+318h] [rbp+210h]
  LONG_PTR lParam; // [rsp+31Ch] [rbp+214h] BYREF

  v2 = 0;
  v1506 = a2;
  v3 = a2;
  if ( a2 )
  {
    v4 = dword_180748848;
    LODWORD(lParam) = 0;
    if ( dword_180748848 )
    {
LABEL_1802:
      if ( v4 <= 1 )
      {
        LODWORD(lParam) = 0;
        EnumUILanguagesW((UILANGUAGE_ENUMPROCW)EnumUILanguagesProc_IsMuiEnabled, 0x98u, (LONG_PTR)&lParam);
        LOBYTE(v2) = (unsigned int)lParam > 1;
        *v3 = v2;
      }
      else
      {
        *v3 = 1;
      }
      return 0LL;
    }
    v1521 = 0;
    v1458 = 0;
    *(_OWORD *)cchMax = 0LL;
    v1501 = 0LL;
    v5 = 0LL;
    *(_OWORD *)ullAugend = 0LL;
    v1497 = 0;
    LODWORD(uBytes) = 0;
    v1488 = 0LL;
    v1485 = 0;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v1481 = 56;
    v8 = v7;
    v1476 = -1;
    if ( !v7 )
    {
      v8 = 0LL;
      v13 = -1073741801;
      goto LABEL_480;
    }
    LODWORD(Size) = 160;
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
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( !v10 )
    {
      goto LABEL_475;
    }
    *v10 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    LODWORD(v1450) = 8;
    v1464 = __rdtsc();
    v1468 = 12;
    v1462[0] = 164;
    LODWORD(v1474) = 12;
    v5 = v11;
    puResult[0] = 196;
    pcchLength = 0LL;
    if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", 0xC4uLL, &pcchLength) < 0 )
    {
LABEL_6:
      v13 = -1073741762;
      goto LABEL_480;
    }
    v14 = 2 * pcchLength + 6;
    if ( v14 < 4 )
    {
      v14 = v1468;
      v13 = -1073741675;
      LODWORD(v1450) = v12;
      LODWORD(Size) = 160;
    }
    else
    {
      v13 = 0;
    }
    if ( v13 < 0 )
    {
      goto LABEL_480;
    }
    v15 = puResult[0] + v14;
    v16 = -1;
    if ( v15 >= puResult[0] )
    {
      v16 = v15;
    }
    v13 = v15 < puResult[0] ? -805306219 : 0x10000000;
    if ( v15 < puResult[0] )
    {
      goto LABEL_476;
    }
    v17 = v16 + 8;
    v18 = -1;
    if ( v16 + 8 >= v16 )
    {
      v18 = v16 + 8;
    }
    v13 = v17 < v16 ? -805306219 : 0x10000000;
    if ( v17 < v16 )
    {
      goto LABEL_476;
    }
    v19 = v18 + 8;
    v20 = -1;
    if ( v18 + 8 >= v18 )
    {
      v20 = v18 + 8;
    }
    v13 = v19 < v18 ? -805306219 : 0x10000000;
    if ( v19 < v18 )
    {
LABEL_476:
      if ( v13 < 0 )
      {
        goto LABEL_480;
      }
      v332 = 0;
      goto LABEL_478;
    }
    HIDWORD(cchMax[0]) = v20;
    v21 = v20;
    v22 = GetProcessHeap();
    v23 = HeapAlloc(v22, 8u, v21);
    if ( !v23 )
    {
LABEL_475:
      v13 = -1073741801;
      goto LABEL_480;
    }
    cchMax[1] = (size_t)v23;
    LODWORD(cchMax[0]) = 0;
    v24 = (unsigned int)v1450;
    v25 = Size;
    if ( v23 + 1 < v23 )
    {
      goto LABEL_474;
    }
    if ( (unsigned __int64)(v23 + 2) > cchMax[1] + HIDWORD(cchMax[0]) )
    {
LABEL_24:
      v13 = -1073741789;
      goto LABEL_480;
    }
    *v23 = 4;
    v23[1] = 0;
    v26 = ++LODWORD(cchMax[0]);
    if ( v8 )
    {
      if ( !v25 )
      {
        goto LABEL_415;
      }
    }
    else if ( v25 )
    {
      goto LABEL_415;
    }
    if ( cchMax[1] )
    {
      v28 = (unsigned int *)cchMax[1];
      for ( i = 0; ; ++i )
      {
        LODWORD(v1450) = v24;
        if ( i >= v26 )
        {
          break;
        }
        if ( *v28 >= 0xFFFFFFFC || (unsigned int *)((char *)v28 + *v28 + 4) < v28 )
        {
          goto LABEL_474;
        }
        v28 = (unsigned int *)((char *)v28 + *v28 + 4);
      }
      if ( v28 + 1 < v28 )
      {
        goto LABEL_474;
      }
      if ( (unsigned __int64)v28 + v25 + 4 > cchMax[1] + HIDWORD(cchMax[0]) )
      {
        goto LABEL_24;
      }
      *v28 = v25;
      if ( v8 )
      {
        memcpy_0(v28 + 1, v8, v25);
        v24 = (unsigned int)v1450;
      }
      v26 = cchMax[0];
      v27 = HIDWORD(cchMax[0]);
    }
    else
    {
      v27 = HIDWORD(cchMax[0]) + v1462[0];
      if ( HIDWORD(cchMax[0]) + v1462[0] < HIDWORD(cchMax[0]) )
      {
        goto LABEL_474;
      }
      HIDWORD(cchMax[0]) += v1462[0];
    }
    v30 = v26 + 1;
    LODWORD(cchMax[0]) = v30;
    if ( !v5 )
    {
      if ( (_DWORD)v24 )
      {
        goto LABEL_415;
      }
LABEL_46:
      if ( cchMax[1] )
      {
        v32 = (_DWORD *)cchMax[1];
        for ( j = 0; j < v30; ++j )
        {
          v34 = *v32 + 4;
          if ( *v32 >= 0xFFFFFFFC || (_DWORD *)((char *)v32 + v34) < v32 )
          {
            goto LABEL_474;
          }
          v32 = (_DWORD *)((char *)v32 + v34);
        }
        if ( v32 + 1 < v32 )
        {
          goto LABEL_474;
        }
        if ( (unsigned __int64)v32 + (unsigned int)v24 + 4 > cchMax[1] + v27 )
        {
          goto LABEL_24;
        }
        *v32 = v24;
        if ( v5 )
        {
          memcpy_0(v32 + 1, v5, (unsigned int)v24);
        }
        v30 = cchMax[0];
        v31 = HIDWORD(cchMax[0]);
      }
      else
      {
        v31 = v27 + (unsigned int)v1474;
        if ( (unsigned int)v31 < v27 )
        {
          goto LABEL_474;
        }
        HIDWORD(cchMax[0]) = v27 + v1474;
      }
      v35 = v30 + 1;
      LODWORD(cchMax[0]) = v35;
      if ( cchMax[1] )
      {
        v24 = cchMax[1];
        for ( k = 0; k < v35; ++k )
        {
          v38 = *(_DWORD *)v24 + 4;
          if ( *(_DWORD *)v24 >= 0xFFFFFFFC || v24 + v38 < v24 )
          {
            goto LABEL_474;
          }
          v24 += v38;
        }
        if ( v24 + 4 < v24 )
        {
          goto LABEL_474;
        }
        if ( v24 + 12 > cchMax[1] + v31 )
        {
          goto LABEL_24;
        }
        v39 = v1464;
        *(_DWORD *)v24 = 8;
        *(_QWORD *)(v24 + 4) = v39;
        v35 = cchMax[0];
        v36 = HIDWORD(cchMax[0]);
      }
      else
      {
        v36 = v31 + 12;
        if ( (int)v31 + 12 < (unsigned int)v31 )
        {
          goto LABEL_474;
        }
        HIDWORD(cchMax[0]) = v31 + 12;
      }
      pcchLength = 0LL;
      LODWORD(cchMax[0]) = v35 + 1;
      if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v24, &pcchLength) < 0 )
      {
        goto LABEL_6;
      }
      if ( pcchLength + 1 < pcchLength )
      {
        goto LABEL_474;
      }
      v41 = (unsigned int)(2 * (pcchLength + 1));
      if ( !(_DWORD)v41 )
      {
        v13 = -1073741811;
        goto LABEL_89;
      }
      if ( cchMax[1] )
      {
        v43 = (_DWORD *)cchMax[1];
        for ( m = 0; m < v40; ++m )
        {
          v45 = *v43 + 4;
          if ( *v43 >= 0xFFFFFFFC || (_DWORD *)((char *)v43 + v45) < v43 )
          {
            goto LABEL_78;
          }
          v43 = (_DWORD *)((char *)v43 + v45);
        }
        if ( v43 + 1 >= v43 )
        {
          v13 = 0;
          if ( (unsigned __int64)v43 + v41 + 4 <= cchMax[1] + v36 )
          {
            *v43 = v41;
            memcpy_0(v43 + 1, L"Kernel-MUI-Number-Allowed", (unsigned int)v41);
            v36 = HIDWORD(cchMax[0]);
            v40 = ++LODWORD(cchMax[0]);
          }
          else
          {
            v13 = -1073741789;
          }
          goto LABEL_89;
        }
      }
      else
      {
        v42 = v41 + 4;
        if ( v42 >= 4 )
        {
          if ( v42 + v36 >= v36 )
          {
            ++v40;
            HIDWORD(cchMax[0]) = v42 + v36;
            LODWORD(cchMax[0]) = v40;
            v36 += v42;
            v13 = 0;
LABEL_89:
            if ( v13 < 0 )
            {
              goto LABEL_480;
            }
            if ( cchMax[1] )
            {
              v47 = (_DWORD *)cchMax[1];
              for ( n = 0; n < v40; ++n )
              {
                v49 = *v47 + 4;
                if ( *v47 >= 0xFFFFFFFC || (_DWORD *)((char *)v47 + v49) < v47 )
                {
                  goto LABEL_474;
                }
                v47 = (_DWORD *)((char *)v47 + v49);
              }
              if ( v47 + 1 < v47 )
              {
                goto LABEL_474;
              }
              if ( (unsigned __int64)(v47 + 2) > cchMax[1] + v36 )
              {
                goto LABEL_24;
              }
              *v47 = 4;
              v47[1] = 0;
              v40 = cchMax[0];
              v46 = HIDWORD(cchMax[0]);
            }
            else
            {
              v46 = v36 + 8;
              if ( (unsigned int)v46 < v36 )
              {
                goto LABEL_474;
              }
              HIDWORD(cchMax[0]) = v36 + 8;
            }
            v50 = v40 + 1;
            LODWORD(cchMax[0]) = v50;
            if ( cchMax[1] )
            {
              v52 = (_DWORD *)cchMax[1];
              for ( ii = 0; ii < v50; ++ii )
              {
                v54 = *v52 + 4;
                if ( *v52 >= 0xFFFFFFFC || (_DWORD *)((char *)v52 + v54) < v52 )
                {
                  goto LABEL_474;
                }
                v52 = (_DWORD *)((char *)v52 + v54);
              }
              if ( v52 + 1 >= v52 )
              {
                if ( (unsigned __int64)(v52 + 2) > cchMax[1] + v46 )
                {
                  goto LABEL_24;
                }
                *v52 = 4;
                v52[1] = 0;
                ++LODWORD(cchMax[0]);
                v51 = HIDWORD(cchMax[0]);
LABEL_112:
                v1462[0] = 0;
                *(_QWORD *)uAddend = 0LL;
                v1515 = 0LL;
                v1457[0] = 0;
                kk = 0LL;
                v1517 = 0LL;
                v1518 = 0LL;
                lpMem = (LPVOID)__rdtsc();
                v55 = v51 + 8;
                if ( v55 < 8 || (v1459 = (ULONGLONG)v8, v56 = (v55 + 7) & 0xFFFFFFF8, v1460 = (DirectUI *)v5, v56 < v55) )
                {
                  v13 = -805306219;
                  goto LABEL_480;
                }
                v57 = v56;
                v58 = GetProcessHeap();
                v1463 = HeapAlloc(v58, 8u, (unsigned int)v57);
                v59 = (unsigned __int8 *)v1463;
                if ( !v1463 )
                {
                  v13 = -805306345;
LABEL_412:
                  if ( v13 < 0 )
                  {
                    goto LABEL_480;
                  }
                  if ( !LODWORD(ullAugend[0]) )
                  {
                    goto LABEL_471;
                  }
                  if ( !ullAugend[1] )
                  {
                    goto LABEL_415;
                  }
                  pcchLength = ullAugend[1];
                  v13 = RtlULongLongAdd(ullAugend[1], 4uLL, &pcchLength);
                  if ( v13 >= 0 )
                  {
                    v305 = (int *)pcchLength;
                    if ( !v304 )
                    {
                      v305 = 0LL;
                    }
                    if ( v304 != 4 )
                    {
                      goto LABEL_24;
                    }
                    v13 = *v305;
                    if ( v13 == -805306333 )
                    {
                      v1484[1] = -2147024774;
                    }
                    else if ( v13 != -2147024774 && v13 < 0 )
                    {
                      goto LABEL_480;
                    }
                    if ( LODWORD(ullAugend[0]) != 6 )
                    {
LABEL_471:
                      v13 = -1073425151;
                      goto LABEL_480;
                    }
                    if ( !ullAugend[1] )
                    {
                      goto LABEL_415;
                    }
                    v306 = ullAugend[1];
                    v307 = 0;
                    pullResult = ullAugend[1];
                    while ( !v307 )
                    {
                      v13 = RtlULongLongAdd(v306, 4uLL, &pullResult);
                      if ( v13 < 0 )
                      {
                        goto LABEL_480;
                      }
                      v13 = RtlULongLongAdd(pullResult, v308, &pullResult);
                      if ( v13 < 0 )
                      {
                        goto LABEL_480;
                      }
                      v306 = pullResult;
                      v307 = v309 + 1;
                    }
                    v13 = RtlULongLongAdd(v306, 4uLL, &pullResult);
                    if ( v13 >= 0 )
                    {
                      v311 = (LPVOID *)pullResult;
                      if ( !v310 )
                      {
                        v311 = 0LL;
                      }
                      if ( v310 != 8 )
                      {
                        goto LABEL_24;
                      }
                      lpMem = *v311;
                      if ( !ullAugend[1] )
                      {
                        goto LABEL_415;
                      }
                      v312 = ullAugend[1];
                      v313 = 0;
                      kk = ullAugend[1];
                      while ( v313 < 2 )
                      {
                        v13 = RtlULongLongAdd(v312, 4uLL, &kk);
                        if ( v13 < 0 )
                        {
                          goto LABEL_480;
                        }
                        v13 = RtlULongLongAdd(kk, v314, &kk);
                        if ( v13 < 0 )
                        {
                          goto LABEL_480;
                        }
                        v312 = kk;
                        v313 = v315 + 1;
                      }
                      v13 = RtlULongLongAdd(v312, 4uLL, &kk);
                      if ( v13 >= 0 )
                      {
                        if ( v316 != 4 )
                        {
                          goto LABEL_24;
                        }
                        if ( !ullAugend[1] )
                        {
                          goto LABEL_415;
                        }
                        v317 = ullAugend[1];
                        v318 = 0;
                        kk = ullAugend[1];
                        while ( v318 < 3 )
                        {
                          v13 = RtlULongLongAdd(v317, 4uLL, &kk);
                          if ( v13 < 0 )
                          {
                            goto LABEL_480;
                          }
                          v13 = RtlULongLongAdd(kk, v319, &kk);
                          if ( v13 < 0 )
                          {
                            goto LABEL_480;
                          }
                          v317 = kk;
                          v318 = v320 + 1;
                        }
                        v13 = RtlULongLongAdd(v317, 4uLL, &kk);
                        if ( v13 >= 0 )
                        {
                          if ( !ullAugend[1] )
                          {
                            goto LABEL_415;
                          }
                          v321 = ullAugend[1];
                          v322 = 0;
                          pullResult = ullAugend[1];
                          while ( v322 < 4 )
                          {
                            v13 = RtlULongLongAdd(v321, 4uLL, &pullResult);
                            if ( v13 < 0 )
                            {
                              goto LABEL_480;
                            }
                            v13 = RtlULongLongAdd(pullResult, v323, &pullResult);
                            if ( v13 < 0 )
                            {
                              goto LABEL_480;
                            }
                            v321 = pullResult;
                            v322 = v324 + 1;
                          }
                          v13 = RtlULongLongAdd(v321, 4uLL, &pullResult);
                          if ( v13 >= 0 )
                          {
                            v326 = (int *)pullResult;
                            if ( !v325 )
                            {
                              v326 = 0LL;
                            }
                            if ( v325 != 4 )
                            {
                              goto LABEL_24;
                            }
                            v327 = *v326;
                            if ( !ullAugend[1] )
                            {
                              goto LABEL_415;
                            }
                            v328 = ullAugend[1];
                            v329 = 0;
                            pullResult = ullAugend[1];
                            while ( v329 < 5 )
                            {
                              v13 = RtlULongLongAdd(v328, 4uLL, &pullResult);
                              if ( v13 < 0 )
                              {
                                goto LABEL_480;
                              }
                              v13 = RtlULongLongAdd(pullResult, v330, &pullResult);
                              if ( v13 < 0 )
                              {
                                goto LABEL_480;
                              }
                              v328 = pullResult;
                              v329 = v331 + 1;
                            }
                            v13 = RtlULongLongAdd(v328, 4uLL, &pullResult);
                            if ( v13 >= 0 )
                            {
                              v334 = (int *)pullResult;
                              if ( !v333 )
                              {
                                v334 = 0LL;
                              }
                              if ( v333 != 4 )
                              {
                                goto LABEL_24;
                              }
                              if ( (LPVOID)v1464 != lpMem )
                              {
                                goto LABEL_471;
                              }
                              v1485 = *v334;
                              LODWORD(uBytes) = v327;
LABEL_478:
                              if ( v332 )
                              {
                                v13 = v332;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
LABEL_480:
                  v335 = (void *)cchMax[1];
                  cchMax[0] = 0LL;
                  if ( cchMax[1] )
                  {
                    v336 = GetProcessHeap();
                    HeapFree(v336, 0, v335);
                    cchMax[1] = 0LL;
                  }
                  v337 = (void *)ullAugend[1];
                  ullAugend[0] = 0LL;
                  if ( ullAugend[1] )
                  {
                    v338 = GetProcessHeap();
                    HeapFree(v338, 0, v337);
                    ullAugend[1] = 0LL;
                  }
                  if ( v8 )
                  {
                    v339 = GetProcessHeap();
                    HeapFree(v339, 0, v8);
                  }
                  if ( v5 )
                  {
                    v340 = GetProcessHeap();
                    HeapFree(v340, 0, v5);
                  }
                  if ( v13 < 0 )
                  {
                    goto LABEL_518;
                  }
                  if ( !v1485 )
                  {
                    goto LABEL_516;
                  }
                  *(_OWORD *)uAugend = 0LL;
                  v341 = 0LL;
                  *(_OWORD *)v1499 = 0LL;
                  v342 = GetProcessHeap();
                  v343 = (DirectUI *)HeapAlloc(v342, 8u, 0xA0uLL);
                  if ( !v343 )
                  {
                    v343 = 0LL;
                    goto LABEL_508;
                  }
                  *(_OWORD *)v343 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                  *((_OWORD *)v343 + 1) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                  *((_OWORD *)v343 + 2) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                  *((_OWORD *)v343 + 3) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                  *((_OWORD *)v343 + 4) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                  *((_OWORD *)v343 + 5) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                  *((_OWORD *)v343 + 6) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                  *((_OWORD *)v343 + 7) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                  *((_OWORD *)v343 + 8) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                  *((_OWORD *)v343 + 9) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                  v344 = GetProcessHeap();
                  v345 = HeapAlloc(v344, 8u, 8uLL);
                  v341 = v345;
                  if ( !v345 )
                  {
                    v341 = 0LL;
                    puResult[0] = 0;
                    goto LABEL_508;
                  }
                  *v345 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                  puResult[0] = 8;
                  lpMem = (LPVOID)__rdtsc();
                  LODWORD(v1450) = 0;
                  LODWORD(Size) = 0;
                  if ( RtlUIntAdd(4u, 4u, (UINT *)&Size) < 0 )
                  {
                    goto LABEL_508;
                  }
                  if ( RtlUIntAdd(0, Size, (UINT *)&v1450) < 0 )
                  {
                    goto LABEL_508;
                  }
                  LODWORD(Size) = 0;
                  if ( RtlUIntAdd(v346, 0xA0u, (UINT *)&Size) < 0 )
                  {
                    goto LABEL_508;
                  }
                  v347 = RtlUIntAdd(v1450, Size, (UINT *)&v1450);
                  if ( (v350 | v347) < 0 )
                  {
                    goto LABEL_508;
                  }
                  LODWORD(Size) = 0;
                  if ( RtlUIntAdd(v349, v348, (UINT *)&Size) < 0 )
                  {
                    goto LABEL_508;
                  }
                  v351 = RtlUIntAdd(v1450, Size, (UINT *)&v1450);
                  if ( (v353 | v351) < 0 )
                  {
                    goto LABEL_508;
                  }
                  LODWORD(Size) = 0;
                  if ( RtlUIntAdd(v352, 8u, (UINT *)&Size) < 0 )
                  {
                    goto LABEL_508;
                  }
                  v354 = RtlUIntAdd(v1450, Size, (UINT *)&v1450);
                  if ( (v355 | v354) < 0 )
                  {
                    goto LABEL_508;
                  }
                  uAugend[1] = v1450;
                  v356 = v1450;
                  v357 = GetProcessHeap();
                  v358 = HeapAlloc(v357, 8u, v356);
                  if ( !v358 )
                  {
                    goto LABEL_508;
                  }
                  *(_QWORD *)&uAugend[2] = v358;
                  v1471 = 0LL;
                  uAugend[0] = 0;
                  LODWORD(v1472) = 0;
                  v359 = puResult[0];
                  v1461 = (SIZE_T)v358;
                  v1463 = v341;
                  v1460 = v343;
                  if ( RtlULongLongAdd((ULONGLONG)v358, 4uLL, &v1472) < 0
                    || (unsigned __int64)(v360 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                  {
                    goto LABEL_508;
                  }
                  v362 = (_DWORD *)v1472;
                  *v360 = v361;
                  *v362 = v361;
                  v363 = ++uAugend[0];
                  v1471 = 0LL;
                  LODWORD(v1472) = 0;
                  if ( *(_QWORD *)&uAugend[2] )
                  {
                    v375 = *(UINT **)&uAugend[2];
                    v376 = 0;
                    v1464 = *(_QWORD *)&uAugend[2];
                    while ( v376 < v363 )
                    {
                      v377 = *v375;
                      puResult[0] = 0;
                      if ( RtlUIntAdd(4u, v377, puResult) < 0 || RtlULongLongAdd(v378, puResult[0], &v1464) < 0 )
                      {
                        goto LABEL_508;
                      }
                      v375 = (UINT *)v1464;
                      v376 = v379 + 1;
                    }
                    if ( RtlULongLongAdd((ULONGLONG)v375, 4uLL, &v1472) < 0
                      || (unsigned __int64)(v380 + 41) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                    {
                      goto LABEL_508;
                    }
                    *v380 = 160;
                    memcpy_0((void *)v1472, v343, 0xA0uLL);
                    v374 = 4;
                  }
                  else
                  {
                    puResult[0] = 0;
                    if ( RtlUIntAdd(v361, 0xA0u, puResult) < 0 || RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]) < 0 )
                    {
                      goto LABEL_508;
                    }
                  }
                  v381 = ++uAugend[0];
                  v1471 = 0LL;
                  LODWORD(v1472) = 0;
                  if ( !v341 )
                  {
                    goto LABEL_508;
                  }
                  if ( *(_QWORD *)&uAugend[2] )
                  {
                    v383 = *(UINT **)&uAugend[2];
                    v384 = 0;
                    v1464 = *(_QWORD *)&uAugend[2];
                    while ( v384 < v381 )
                    {
                      v385 = *v383;
                      puResult[0] = 0;
                      if ( RtlUIntAdd(4u, v385, puResult) < 0 || RtlULongLongAdd(v386, puResult[0], &v1464) < 0 )
                      {
                        goto LABEL_508;
                      }
                      v383 = (UINT *)v1464;
                      v384 = v387 + 1;
                    }
                    if ( RtlULongLongAdd((ULONGLONG)v383, 4uLL, &v1472) < 0
                      || (unsigned __int64)v388 + v359 + 4 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                    {
                      goto LABEL_508;
                    }
                    *v388 = v359;
                    memcpy_0((void *)v1472, v341, v359);
                    v382 = 4;
                  }
                  else
                  {
                    puResult[0] = 0;
                    if ( RtlUIntAdd(v374, v359, puResult) < 0 || RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]) < 0 )
                    {
                      goto LABEL_508;
                    }
                  }
                  v389 = ++uAugend[0];
                  v1471 = 0LL;
                  LODWORD(v1472) = 0;
                  if ( *(_QWORD *)&uAugend[2] )
                  {
                    v391 = *(UINT **)&uAugend[2];
                    v392 = 0;
                    v1464 = *(_QWORD *)&uAugend[2];
                    while ( v392 < v389 )
                    {
                      v393 = *v391;
                      puResult[0] = 0;
                      if ( RtlUIntAdd(4u, v393, puResult) < 0 || RtlULongLongAdd(v394, puResult[0], &v1464) < 0 )
                      {
                        goto LABEL_508;
                      }
                      v391 = (UINT *)v1464;
                      v392 = v395 + 1;
                    }
                    if ( RtlULongLongAdd((ULONGLONG)v391, 4uLL, &v1472) < 0
                      || (unsigned __int64)(v396 + 3) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                    {
                      goto LABEL_508;
                    }
                    v397 = (_QWORD *)v1472;
                    v398 = lpMem;
                    *v396 = 8;
                    *v397 = v398;
                  }
                  else
                  {
                    puResult[0] = 0;
                    if ( RtlUIntAdd(v382, 8u, puResult) < 0 || RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]) < 0 )
                    {
                      goto LABEL_508;
                    }
                  }
                  ++uAugend[0];
                  puResult[0] = 0;
                  if ( RtlUIntAdd(v390, v390, puResult) < 0
                    || (LODWORD(Size) = puResult[0], puResult[0] = 0, RtlUIntAdd(v399, 8u, puResult) < 0)
                    || RtlUIntAdd(v400, puResult[0], (UINT *)&Size) < 0 )
                  {
LABEL_508:
                    v364 = *(void **)&uAugend[2];
                    uAugend[1] = 0;
                    uAugend[0] = 0;
                    if ( *(_QWORD *)&uAugend[2] )
                    {
                      v365 = GetProcessHeap();
                      HeapFree(v365, 0, v364);
                      *(_QWORD *)&uAugend[2] = 0LL;
                    }
                    v366 = (void *)v1499[1];
                    v1499[0] = 0LL;
                    if ( v1499[1] )
                    {
                      v367 = GetProcessHeap();
                      HeapFree(v367, 0, v366);
                      v1499[1] = 0LL;
                    }
                    if ( v343 )
                    {
                      v368 = GetProcessHeap();
                      HeapFree(v368, 0, v343);
                    }
                    if ( v341 )
                    {
                      v369 = GetProcessHeap();
                      HeapFree(v369, 0, v341);
                    }
LABEL_516:
                    v1468 = 0;
                    v370 = LocalAlloc(0x40u, (unsigned int)uBytes);
                    SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((HLOCAL *)&v1488, v370);
                    lpMem = (LPVOID)v1488;
                    if ( !v1488 )
                    {
                      v13 = -2147024882;
LABEL_518:
                      v371 = v1458;
                      v372 = v1458;
                      goto LABEL_519;
                    }
                    v1457[0] = 0;
                    v681 = 0LL;
                    *(_OWORD *)v1473 = 0LL;
                    *(_OWORD *)v1486 = 0LL;
                    v682 = GetProcessHeap();
                    v1463 = HeapAlloc(v682, 8u, 0xA0uLL);
                    v683 = v1463;
                    if ( !v1463 )
                    {
                      v13 = -1073741801;
                      LODWORD(v1452) = -1073741801;
                      v683 = 0LL;
                      v1463 = 0LL;
                      puResult[0] = 0;
                      goto LABEL_906;
                    }
                    puResult[0] = 160;
                    *(_OWORD *)v1463 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                    v683[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                    v683[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                    v683[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                    v683[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                    v683[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                    v683[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                    v683[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                    v683[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                    v683[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                    v684 = GetProcessHeap();
                    v685 = (DirectUI *)HeapAlloc(v684, 8u, 8uLL);
                    v1460 = v685;
                    v681 = v685;
                    if ( !v685 )
                    {
                      v13 = -1073741801;
                      LODWORD(v1452) = -1073741801;
                      v681 = 0LL;
                      v1460 = 0LL;
                      LODWORD(Size) = 0;
                      goto LABEL_906;
                    }
                    *(_QWORD *)v685 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                    LODWORD(Size) = 8;
                    v1471 = __rdtsc();
                    LODWORD(v1450) = 0;
                    v1462[0] = 0;
                    v686 = RtlUIntAdd(4u, 4u, v1462);
                    LODWORD(v1452) = v686;
                    v13 = v686;
                    if ( v686 < 0 )
                    {
                      goto LABEL_906;
                    }
                    v687 = RtlUIntAdd(0, v1462[0], (UINT *)&v1450);
                    v13 = v687 | 0x10000000;
                    LODWORD(v1452) = v687 | 0x10000000;
                    if ( v687 < 0 )
                    {
                      goto LABEL_906;
                    }
                    v1462[0] = 0;
                    LODWORD(v1452) = RtlUIntAdd(v688, 0xA0u, v1462);
                    v13 = (int)v1452;
                    if ( (int)v1452 < 0 )
                    {
                      goto LABEL_906;
                    }
                    v689 = RtlUIntAdd(v1450, v1462[0], (UINT *)&v1450);
                    v13 = v689 | 0x10000000;
                    LODWORD(v1452) = v689 | 0x10000000;
                    if ( v689 < 0 )
                    {
                      goto LABEL_906;
                    }
                    v1462[0] = 0;
                    LODWORD(v1452) = RtlUIntAdd(v691, v690, v1462);
                    v13 = (int)v1452;
                    if ( (int)v1452 < 0 )
                    {
                      goto LABEL_906;
                    }
                    v692 = RtlUIntAdd(v1450, v1462[0], (UINT *)&v1450);
                    v13 = v692 | 0x10000000;
                    LODWORD(v1452) = v692 | 0x10000000;
                    if ( v692 < 0 )
                    {
                      goto LABEL_906;
                    }
                    v1462[0] = 0;
                    LODWORD(v1452) = RtlUIntAdd(v693, v693 + 4, v1462);
                    v13 = (int)v1452;
                    if ( (int)v1452 < 0 )
                    {
                      goto LABEL_906;
                    }
                    v694 = RtlUIntAdd(v1450, v1462[0], (UINT *)&v1450);
                    v13 = v694 | 0x10000000;
                    LODWORD(v1452) = v694 | 0x10000000;
                    if ( v694 < 0 )
                    {
                      goto LABEL_906;
                    }
                    v1464 = 0LL;
                    if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v695, &v1464) < 0 )
                    {
LABEL_887:
                      v13 = -1073741762;
LABEL_905:
                      LODWORD(v1452) = v13;
                      goto LABEL_906;
                    }
                    v1462[0] = 0;
                    LODWORD(v1452) = RtlUIntAdd(4u, 2 * (v1464 + 1), v1462);
                    v13 = (int)v1452;
                    if ( (int)v1452 < 0 )
                    {
                      goto LABEL_906;
                    }
                    v696 = RtlUIntAdd(v1450, v1462[0], (UINT *)&v1450);
                    v13 = v696 | 0x10000000;
                    LODWORD(v1452) = v696 | 0x10000000;
                    if ( v696 < 0 )
                    {
                      goto LABEL_906;
                    }
                    v1462[0] = 0;
                    LODWORD(v1452) = RtlUIntAdd(v697, v697, v1462);
                    v13 = (int)v1452;
                    if ( (int)v1452 < 0 )
                    {
                      goto LABEL_906;
                    }
                    v698 = RtlUIntAdd(v1450, v1462[0], (UINT *)&v1450);
                    v13 = v698 | 0x10000000;
                    LODWORD(v1452) = v698 | 0x10000000;
                    if ( v698 < 0 )
                    {
                      goto LABEL_906;
                    }
                    v1462[0] = 0;
                    LODWORD(v1452) = RtlUIntAdd(v699, v699, v1462);
                    v13 = (int)v1452;
                    if ( (int)v1452 < 0 )
                    {
                      goto LABEL_906;
                    }
                    v700 = RtlUIntAdd(v1450, v1462[0], (UINT *)&v1450);
                    v13 = v700 | 0x10000000;
                    LODWORD(v1452) = v700 | 0x10000000;
                    if ( v700 < 0 )
                    {
                      goto LABEL_906;
                    }
                    v1473[1] = v1450;
                    v701 = v1450;
                    v702 = GetProcessHeap();
                    v703 = HeapAlloc(v702, 8u, v701);
                    if ( !v703 )
                    {
                      v13 = -1073741801;
                      LODWORD(v1452) = -1073741801;
                      goto LABEL_906;
                    }
                    *(_QWORD *)&v1473[2] = v703;
                    v1473[0] = 0;
                    pcchLength = 0LL;
                    LODWORD(v1467) = 0;
                    v704 = 4LL;
                    v1464 = (ULONGLONG)v703;
                    LODWORD(v1452) = RtlULongLongAdd((ULONGLONG)v703, 4uLL, &v1467);
                    v13 = (int)v1452;
                    if ( (int)v1452 < 0 )
                    {
                      goto LABEL_906;
                    }
                    if ( (unsigned __int64)(v706 + 2) > *(_QWORD *)&v1473[2] + (unsigned __int64)v1473[1] )
                    {
LABEL_899:
                      v13 = -1073741789;
                      goto LABEL_905;
                    }
                    v707 = (_DWORD *)v1467;
                    *v706 = 4;
                    *v707 = 0;
                    v705 = ++v1473[0];
                    v708 = puResult[0];
                    pcchLength = 0LL;
                    LODWORD(v1467) = 0;
                    if ( v683 )
                    {
                      if ( !puResult[0] )
                      {
                        goto LABEL_904;
                      }
                    }
                    else if ( puResult[0] )
                    {
                      goto LABEL_904;
                    }
                    if ( *(_QWORD *)&v1473[2] )
                    {
                      v720 = *(UINT **)&v1473[2];
                      v721 = 0;
                      v1464 = *(_QWORD *)&v1473[2];
                      while ( v721 < v705 )
                      {
                        v722 = *v720;
                        puResult[0] = 0;
                        LODWORD(v1452) = RtlUIntAdd(4u, v722, puResult);
                        v13 = (int)v1452;
                        if ( (int)v1452 < 0 )
                        {
                          goto LABEL_906;
                        }
                        LODWORD(v1452) = RtlULongLongAdd(v723, puResult[0], &v1464);
                        v13 = (int)v1452;
                        if ( (int)v1452 < 0 )
                        {
                          goto LABEL_906;
                        }
                        v720 = (UINT *)v1464;
                        ++v721;
                      }
                      v704 = 4LL;
                      LODWORD(v1452) = RtlULongLongAdd((ULONGLONG)v720, 4uLL, &v1467);
                      v13 = (int)v1452;
                      if ( (int)v1452 >= 0 )
                      {
                        if ( (unsigned __int64)v724 + v725 + 4 > *(_QWORD *)&v1473[2] + (unsigned __int64)v1473[1] )
                        {
                          goto LABEL_899;
                        }
                        *v724 = v725;
                        if ( v683 )
                        {
                          memcpy_0((void *)v1467, v683, v725);
                        }
                        v719 = v1473[0];
LABEL_922:
                        v1473[0] = ++v719;
                        goto LABEL_934;
                      }
                    }
                    else
                    {
                      puResult[0] = 0;
                      LODWORD(v1452) = RtlUIntAdd(4u, v708, puResult);
                      v13 = (int)v1452;
                      if ( (int)v1452 < 0 )
                      {
                        goto LABEL_906;
                      }
                      v718 = RtlUIntAdd(v1473[1], puResult[0], &v1473[1]);
                      v719 = v1473[0];
                      v13 = v718;
                      LODWORD(v1452) = v718;
                      if ( v718 >= 0 )
                      {
                        goto LABEL_922;
                      }
                    }
                    if ( v13 < 0 )
                    {
                      goto LABEL_906;
                    }
LABEL_934:
                    pcchLength = 0LL;
                    LODWORD(v1467) = 0;
                    if ( v681 )
                    {
                      if ( !(_DWORD)Size )
                      {
                        goto LABEL_904;
                      }
                    }
                    else if ( (_DWORD)Size )
                    {
                      goto LABEL_904;
                    }
                    if ( *(_QWORD *)&v1473[2] )
                    {
                      v728 = *(UINT **)&v1473[2];
                      v729 = 0;
                      v1464 = *(_QWORD *)&v1473[2];
                      while ( v729 < v719 )
                      {
                        v730 = *v728;
                        puResult[0] = 0;
                        LODWORD(v1452) = RtlUIntAdd(4u, v730, puResult);
                        v13 = (int)v1452;
                        if ( (int)v1452 < 0 )
                        {
                          goto LABEL_906;
                        }
                        LODWORD(v1452) = RtlULongLongAdd(v731, puResult[0], &v1464);
                        v13 = (int)v1452;
                        if ( (int)v1452 < 0 )
                        {
                          goto LABEL_906;
                        }
                        v728 = (UINT *)v1464;
                        ++v729;
                      }
                      v704 = 4LL;
                      LODWORD(v1452) = RtlULongLongAdd((ULONGLONG)v728, 4uLL, &v1467);
                      v13 = (int)v1452;
                      if ( (int)v1452 >= 0 )
                      {
                        if ( (unsigned __int64)v732 + v733 + 4 > *(_QWORD *)&v1473[2] + (unsigned __int64)v1473[1] )
                        {
                          goto LABEL_899;
                        }
                        *v732 = v733;
                        if ( v681 )
                        {
                          memcpy_0((void *)v1467, v681, v733);
                        }
                        v727 = v1473[0];
LABEL_941:
                        v1473[0] = ++v727;
                        goto LABEL_953;
                      }
                    }
                    else
                    {
                      puResult[0] = 0;
                      LODWORD(v1452) = RtlUIntAdd(4u, Size, puResult);
                      v13 = (int)v1452;
                      if ( (int)v1452 < 0 )
                      {
                        goto LABEL_906;
                      }
                      v726 = RtlUIntAdd(v1473[1], puResult[0], &v1473[1]);
                      v727 = v1473[0];
                      v13 = v726;
                      LODWORD(v1452) = v726;
                      if ( v726 >= 0 )
                      {
                        goto LABEL_941;
                      }
                    }
                    if ( v13 < 0 )
                    {
                      goto LABEL_906;
                    }
LABEL_953:
                    pcchLength = 0LL;
                    LODWORD(v1467) = 0;
                    if ( *(_QWORD *)&v1473[2] )
                    {
                      v737 = *(UINT **)&v1473[2];
                      v738 = 0;
                      v1464 = *(_QWORD *)&v1473[2];
                      while ( v738 < v727 )
                      {
                        v739 = *v737;
                        puResult[0] = 0;
                        LODWORD(v1452) = RtlUIntAdd(4u, v739, puResult);
                        v13 = (int)v1452;
                        if ( (int)v1452 < 0 )
                        {
                          goto LABEL_906;
                        }
                        LODWORD(v1452) = RtlULongLongAdd(v740, puResult[0], &v1464);
                        v13 = (int)v1452;
                        if ( (int)v1452 < 0 )
                        {
                          goto LABEL_906;
                        }
                        v737 = (UINT *)v1464;
                        v738 = v741 + 1;
                      }
                      LODWORD(v1452) = RtlULongLongAdd((ULONGLONG)v737, 4uLL, &v1467);
                      v13 = (int)v1452;
                      if ( (int)v1452 >= 0 )
                      {
                        if ( (unsigned __int64)(v742 + 3) > *(_QWORD *)&v1473[2] + (unsigned __int64)v1473[1] )
                        {
                          goto LABEL_899;
                        }
                        v743 = (_QWORD *)v1467;
                        v744 = v1471;
                        *v742 = 8;
                        *v743 = v744;
                        v736 = v1473[0];
LABEL_956:
                        v1473[0] = v736 + 1;
                        goto LABEL_966;
                      }
                    }
                    else
                    {
                      puResult[0] = 0;
                      LODWORD(v1452) = RtlUIntAdd(4u, 8u, puResult);
                      v13 = (int)v1452;
                      if ( (int)v1452 < 0 )
                      {
                        goto LABEL_906;
                      }
                      v734 = RtlUIntAdd(v1473[1], puResult[0], &v1473[1]);
                      v736 = v1473[0];
                      v13 = v734;
                      LODWORD(v1452) = v734;
                      if ( v734 >= 0 )
                      {
                        goto LABEL_956;
                      }
                    }
                    if ( v13 < 0 )
                    {
                      goto LABEL_906;
                    }
LABEL_966:
                    kk = 0LL;
                    if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v735, &kk) < 0 )
                    {
                      goto LABEL_887;
                    }
                    LODWORD(v1452) = RtlULongLongAdd(kk, 1uLL, &kk);
                    v13 = (int)v1452;
                    if ( (int)v1452 >= 0 )
                    {
                      pcchLength = 0LL;
                      LODWORD(v1467) = 0;
                      if ( 2 * (_DWORD)kk )
                      {
                        if ( *(_QWORD *)&v1473[2] )
                        {
                          v747 = *(UINT **)&v1473[2];
                          v748 = 0;
                          v1464 = *(_QWORD *)&v1473[2];
                          while ( v748 < v745 )
                          {
                            v749 = *v747;
                            puResult[0] = 0;
                            LODWORD(v1452) = RtlUIntAdd(4u, v749, puResult);
                            v13 = (int)v1452;
                            if ( (int)v1452 < 0 )
                            {
                              v704 = v750;
                              goto LABEL_986;
                            }
                            LODWORD(v1452) = RtlULongLongAdd(v751, puResult[0], &v1464);
                            v13 = (int)v1452;
                            if ( (int)v1452 < 0 )
                            {
                              v704 = 4LL;
                              goto LABEL_986;
                            }
                            v747 = (UINT *)v1464;
                            ++v748;
                          }
                          v704 = 4LL;
                          LODWORD(v1452) = RtlULongLongAdd((ULONGLONG)v747, 4uLL, &v1467);
                          v13 = (int)v1452;
                          if ( (int)v1452 < 0 )
                          {
                            goto LABEL_986;
                          }
                          if ( (unsigned __int64)v752 + v753 + 4 > *(_QWORD *)&v1473[2] + (unsigned __int64)v1473[1] )
                          {
                            v13 = -1073741789;
                            goto LABEL_985;
                          }
                          v754 = (void *)v1467;
                          *v752 = v753;
                          memcpy_0(v754, L"Kernel-MUI-Number-Allowed", (unsigned int)v753);
                          v745 = ++v1473[0];
                        }
                        else
                        {
                          puResult[0] = 0;
                          LODWORD(v1452) = RtlUIntAdd(4u, 2 * kk, puResult);
                          v13 = (int)v1452;
                          if ( (int)v1452 >= 0 )
                          {
                            v746 = RtlUIntAdd(v1473[1], puResult[0], &v1473[1]);
                            v745 = v1473[0];
                            v13 = v746;
                            LODWORD(v1452) = v746;
                            if ( v746 >= 0 )
                            {
                              v745 = v1473[0] + 1;
                              LODWORD(v1452) = 0;
                              ++v1473[0];
                              v13 = 0;
                            }
                          }
                        }
                      }
                      else
                      {
                        v13 = -1073741811;
LABEL_985:
                        LODWORD(v1452) = v13;
                      }
                    }
LABEL_986:
                    if ( v13 < 0 )
                    {
                      goto LABEL_906;
                    }
                    pcchLength = 0LL;
                    LODWORD(v1467) = 0;
                    if ( *(_QWORD *)&v1473[2] )
                    {
                      v757 = *(UINT **)&v1473[2];
                      v758 = 0;
                      v1464 = *(_QWORD *)&v1473[2];
                      while ( v758 < v745 )
                      {
                        v759 = *v757;
                        puResult[0] = 0;
                        LODWORD(v1452) = RtlUIntAdd(v704, v759, puResult);
                        v13 = (int)v1452;
                        if ( (int)v1452 < 0 )
                        {
                          goto LABEL_906;
                        }
                        LODWORD(v1452) = RtlULongLongAdd(v760, puResult[0], &v1464);
                        v13 = (int)v1452;
                        if ( (int)v1452 < 0 )
                        {
                          goto LABEL_906;
                        }
                        v757 = (UINT *)v1464;
                        v758 = v761 + 1;
                      }
                      LODWORD(v1452) = RtlULongLongAdd((ULONGLONG)v757, v704, &v1467);
                      v13 = (int)v1452;
                      if ( (int)v1452 >= 0 )
                      {
                        if ( (unsigned __int64)(v762 + 2) > *(_QWORD *)&v1473[2] + (unsigned __int64)v1473[1] )
                        {
                          goto LABEL_899;
                        }
                        v763 = (_DWORD *)v1467;
                        v764 = v1485;
                        *v762 = v704;
                        *v763 = v764;
                        v756 = v1473[0];
LABEL_990:
                        v1473[0] = ++v756;
                        goto LABEL_1000;
                      }
                    }
                    else
                    {
                      puResult[0] = 0;
                      LODWORD(v1452) = RtlUIntAdd(v704, v704, puResult);
                      v13 = (int)v1452;
                      if ( (int)v1452 < 0 )
                      {
                        goto LABEL_906;
                      }
                      v755 = RtlUIntAdd(v1473[1], puResult[0], &v1473[1]);
                      v756 = v1473[0];
                      v13 = v755;
                      LODWORD(v1452) = v755;
                      if ( v755 >= 0 )
                      {
                        goto LABEL_990;
                      }
                    }
                    if ( v13 < 0 )
                    {
                      goto LABEL_906;
                    }
LABEL_1000:
                    pcchLength = 0LL;
                    LODWORD(v1467) = 0;
                    if ( *(_QWORD *)&v1473[2] )
                    {
                      v765 = *(UINT **)&v1473[2];
                      v766 = 0;
                      v1464 = *(_QWORD *)&v1473[2];
                      while ( v766 < v756 )
                      {
                        v767 = *v765;
                        puResult[0] = 0;
                        LODWORD(v1452) = RtlUIntAdd(v704, v767, puResult);
                        v13 = (int)v1452;
                        if ( (int)v1452 < 0 )
                        {
                          goto LABEL_906;
                        }
                        LODWORD(v1452) = RtlULongLongAdd(v768, puResult[0], &v1464);
                        v13 = (int)v1452;
                        if ( (int)v1452 < 0 )
                        {
                          goto LABEL_906;
                        }
                        v765 = (UINT *)v1464;
                        v766 = v769 + 1;
                      }
                      LODWORD(v1452) = RtlULongLongAdd((ULONGLONG)v765, v704, &v1467);
                      v13 = (int)v1452;
                      if ( (int)v1452 >= 0 )
                      {
                        if ( (unsigned __int64)(v770 + 2) > *(_QWORD *)&v1473[2] + (unsigned __int64)v1473[1] )
                        {
                          goto LABEL_899;
                        }
                        v771 = (_DWORD *)v1467;
                        v772 = uBytes;
                        *v770 = v704;
                        *v771 = v772;
                        ++v1473[0];
                        goto LABEL_1013;
                      }
                    }
                    else
                    {
                      puResult[0] = 0;
                      LODWORD(v1452) = RtlUIntAdd(v704, v704, puResult);
                      v13 = (int)v1452;
                      if ( (int)v1452 < 0 )
                      {
                        goto LABEL_906;
                      }
                      LODWORD(v1452) = RtlUIntAdd(v1473[1], puResult[0], &v1473[1]);
                      v13 = (int)v1452;
                      if ( (int)v1452 >= 0 )
                      {
                        ++v1473[0];
                        goto LABEL_1013;
                      }
                    }
                    if ( v13 < 0 )
                    {
                      goto LABEL_906;
                    }
LABEL_1013:
                    puResult[0] = 0;
                    LODWORD(v1452) = RtlUIntAdd(v704, v704, puResult);
                    v13 = (int)v1452;
                    if ( (int)v1452 < 0 )
                    {
                      goto LABEL_906;
                    }
                    LODWORD(v1450) = puResult[0];
                    puResult[0] = 0;
                    LODWORD(v1452) = RtlUIntAdd(v773, 8u, puResult);
                    v13 = (int)v1452;
                    if ( (int)v1452 < 0 )
                    {
                      goto LABEL_906;
                    }
                    LODWORD(v1452) = RtlUIntAdd(v774, puResult[0], (UINT *)&v1450);
                    v13 = (int)v1452;
                    if ( (int)v1452 < 0 )
                    {
                      goto LABEL_1025;
                    }
                    puResult[0] = 0;
                    LODWORD(v1452) = RtlUIntAdd(v704, v704, puResult);
                    v13 = (int)v1452;
                    if ( (int)v1452 < 0 )
                    {
                      goto LABEL_906;
                    }
                    LODWORD(v1452) = RtlUIntAdd(v1450, puResult[0], (UINT *)&v1450);
                    v13 = (int)v1452;
                    if ( (int)v1452 < 0 )
                    {
                      goto LABEL_1025;
                    }
                    puResult[0] = 0;
                    LODWORD(v1452) = RtlUIntAdd(v704, v775, puResult);
                    v13 = (int)v1452;
                    if ( (int)v1452 < 0 )
                    {
                      goto LABEL_906;
                    }
                    LODWORD(v1452) = RtlUIntAdd(v1450, puResult[0], (UINT *)&v1450);
                    v13 = (int)v1452;
                    if ( (int)v1452 < 0 )
                    {
                      goto LABEL_1025;
                    }
                    puResult[0] = 0;
                    LODWORD(v1452) = RtlUIntAdd(v704, v704, puResult);
                    v13 = (int)v1452;
                    if ( (int)v1452 < 0 )
                    {
                      goto LABEL_906;
                    }
                    LODWORD(v1452) = RtlUIntAdd(v1450, puResult[0], (UINT *)&v1450);
                    v13 = (int)v1452;
                    if ( (int)v1452 < 0 )
                    {
                      goto LABEL_1025;
                    }
                    puResult[0] = 0;
                    LODWORD(v1452) = RtlUIntAdd(v704, v704, puResult);
                    v13 = (int)v1452;
                    if ( (int)v1452 < 0 )
                    {
                      goto LABEL_906;
                    }
                    LODWORD(v1452) = RtlUIntAdd(v1450, puResult[0], (UINT *)&v1450);
                    v13 = (int)v1452;
                    if ( (int)v1452 < 0 )
                    {
LABEL_1025:
                      if ( v13 < 0 )
                      {
                        goto LABEL_906;
                      }
                    }
                    else
                    {
                      v1457[0] = v1450;
                    }
                    v1518 = 0LL;
                    LODWORD(Size) = 0;
                    v776 = 0LL;
                    v1517 = 0LL;
                    v1462[0] = 0;
                    Src = 0LL;
                    puResult[0] = 0;
                    v1519 = 0LL;
                    pullResult = 0LL;
                    v1464 = __rdtsc();
                    v1483 = 8;
                    v778 = RtlUIntAdd(8u, v1473[1], &v1483);
                    if ( v778 < 0 )
                    {
LABEL_1037:
                      v13 = v778 | 0x10000000;
                      LODWORD(v1452) = v13;
                      if ( v13 < 0 )
                      {
                        v883 = 0LL;
LABEL_1304:
                        if ( !v1518 )
                        {
                          goto LABEL_1306;
                        }
                        goto LABEL_1305;
                      }
                      v787 = v1518;
                      v1453 = 0LL;
                      if ( !v1518 )
                      {
                        v13 = -805306355;
                        goto LABEL_905;
                      }
                      dwBytes = v777;
                      if ( !v777
                        || (pcchLength = v777 + 8LL, (v1461 = (SIZE_T)DirectUI::HAlloc((DirectUI *)pcchLength)) == 0) )
                      {
                        v13 = -805306367;
                        v883 = 0LL;
                        LODWORD(v1452) = -805306367;
LABEL_1305:
                        v1040 = GetProcessHeap();
                        HeapFree(v1040, 0, v1518);
LABEL_1306:
                        if ( v883 )
                        {
                          v1464 = *((_QWORD *)v883 + 1);
                          if ( v1464 )
                          {
                            v1041 = GetProcessHeap();
                            HeapFree(v1041, 0, (LPVOID)v1464);
                            *((_QWORD *)v883 + 1) = 0LL;
                          }
                          v1464 = *((_QWORD *)v883 + 3);
                          if ( v1464 )
                          {
                            v1042 = GetProcessHeap();
                            HeapFree(v1042, 0, (LPVOID)v1464);
                            *((_QWORD *)v883 + 3) = 0LL;
                          }
                          v1464 = *((_QWORD *)v883 + 5);
                          if ( v1464 )
                          {
                            v1043 = GetProcessHeap();
                            HeapFree(v1043, 0, (LPVOID)v1464);
                            *((_QWORD *)v883 + 5) = 0LL;
                          }
                          v1044 = GetProcessHeap();
                          HeapFree(v1044, 0, v883);
                        }
                        v1045 = (void *)v1517;
                        if ( v1517 )
                        {
                          v1046 = GetProcessHeap();
                          HeapFree(v1046, 0, v1045);
                        }
                        v1047 = Src;
                        if ( Src )
                        {
                          v1048 = GetProcessHeap();
                          HeapFree(v1048, 0, v1047);
                        }
                        v1049 = v1519;
                        if ( v1519 )
                        {
                          v1464 = *((_QWORD *)v1519 + 1);
                          if ( v1464 )
                          {
                            v1050 = GetProcessHeap();
                            HeapFree(v1050, 0, (LPVOID)v1464);
                            v1049[1] = 0LL;
                          }
                          v1464 = v1049[3];
                          if ( v1464 )
                          {
                            v1051 = GetProcessHeap();
                            HeapFree(v1051, 0, (LPVOID)v1464);
                            v1049[3] = 0LL;
                          }
                          v1464 = v1049[5];
                          if ( v1464 )
                          {
                            v1052 = GetProcessHeap();
                            HeapFree(v1052, 0, (LPVOID)v1464);
                            v1049[5] = 0LL;
                          }
                          v1053 = GetProcessHeap();
                          HeapFree(v1053, 0, v1049);
                        }
                        v1054 = (void *)pullResult;
                        if ( pullResult )
                        {
                          v1055 = GetProcessHeap();
                          HeapFree(v1055, 0, v1054);
                        }
                        if ( v13 >= 0 )
                        {
                          if ( !LODWORD(v1486[0]) )
                          {
                            goto LABEL_1330;
                          }
                          if ( !v1486[1] )
                          {
                            goto LABEL_904;
                          }
                          v1464 = v1486[1];
                          LODWORD(v1452) = RtlULongLongAdd(v1486[1], 4uLL, &v1464);
                          v13 = (int)v1452;
                          if ( (int)v1452 >= 0 )
                          {
                            v1058 = (int *)v1464;
                            if ( !v1056 )
                            {
                              v1058 = 0LL;
                            }
                            if ( v1056 != (_DWORD)v1057 )
                            {
                              goto LABEL_899;
                            }
                            v13 = *v1058;
                            LODWORD(v1452) = v13;
                            if ( v13 == -805306333 )
                            {
                              puResult[0] = -2147024774;
                            }
                            else
                            {
                              puResult[0] = v13;
                              if ( v13 != -2147024774 )
                              {
                                puResult[0] = v13;
                                if ( v13 < 0 )
                                {
                                  goto LABEL_906;
                                }
                              }
                            }
                            if ( LODWORD(v1486[0]) != 6 )
                            {
                              goto LABEL_1330;
                            }
                            if ( !v1486[1] )
                            {
                              goto LABEL_904;
                            }
                            v1059 = v1486[1];
                            v1060 = 0;
                            v1453 = v1486[1];
                            v1061 = v1057;
                            while ( !v1060 )
                            {
                              LODWORD(v1452) = RtlULongLongAdd(v1059, v1061, &v1453);
                              v13 = (int)v1452;
                              if ( (int)v1452 < 0 )
                              {
                                goto LABEL_906;
                              }
                              LODWORD(v1452) = RtlULongLongAdd(v1453, v1062, &v1453);
                              v13 = (int)v1452;
                              if ( (int)v1452 < 0 )
                              {
                                goto LABEL_906;
                              }
                              v1059 = v1453;
                              v1060 = v1063 + 1;
                            }
                            LODWORD(v1452) = RtlULongLongAdd(v1059, v1061, &v1453);
                            v13 = (int)v1452;
                            if ( (int)v1452 >= 0 )
                            {
                              v1066 = (ULONGLONG *)v1453;
                              if ( !v1064 )
                              {
                                v1066 = 0LL;
                              }
                              if ( v1064 != 8 )
                              {
                                goto LABEL_899;
                              }
                              v1464 = *v1066;
                              if ( !v1486[1] )
                              {
                                goto LABEL_904;
                              }
                              v1067 = v1486[1];
                              v1068 = 0;
                              v1453 = v1486[1];
                              while ( v1068 < 2 )
                              {
                                LODWORD(v1452) = RtlULongLongAdd(v1067, v1065, &v1453);
                                v13 = (int)v1452;
                                if ( (int)v1452 < 0 )
                                {
                                  goto LABEL_906;
                                }
                                LODWORD(v1452) = RtlULongLongAdd(v1453, v1069, &v1453);
                                v13 = (int)v1452;
                                if ( (int)v1452 < 0 )
                                {
                                  goto LABEL_906;
                                }
                                v1067 = v1453;
                                v1068 = v1070 + 1;
                              }
                              LODWORD(v1452) = RtlULongLongAdd(v1067, v1065, &v1453);
                              v13 = (int)v1452;
                              if ( (int)v1452 < 0 )
                              {
                                goto LABEL_906;
                              }
                              v1074 = (_DWORD *)v1453;
                              if ( !v1071 )
                              {
                                v1074 = 0LL;
                              }
                              if ( v1071 != v1072 )
                              {
                                goto LABEL_899;
                              }
                              LODWORD(Size) = *v1074;
                              if ( !v1486[1] )
                              {
                                goto LABEL_904;
                              }
                              v1075 = v1486[1];
                              v1076 = 0;
                              v1453 = v1486[1];
                              while ( v1076 < 3 )
                              {
                                LODWORD(v1452) = RtlULongLongAdd(v1075, v1073, &v1453);
                                v13 = (int)v1452;
                                if ( (int)v1452 < 0 )
                                {
                                  goto LABEL_906;
                                }
                                LODWORD(v1452) = RtlULongLongAdd(v1453, v1077, &v1453);
                                v13 = (int)v1452;
                                if ( (int)v1452 < 0 )
                                {
                                  goto LABEL_906;
                                }
                                v1075 = v1453;
                                v1076 = v1078 + 1;
                              }
                              LODWORD(v1452) = RtlULongLongAdd(v1075, 4uLL, &v1453);
                              v13 = (int)v1452;
                              if ( (int)v1452 < 0 )
                              {
                                goto LABEL_906;
                              }
                              v1081 = v1453;
                              if ( !v1080 )
                              {
                                v1081 = 0LL;
                              }
                              pcchLength = v1081;
                              if ( !v1486[1] )
                              {
                                goto LABEL_904;
                              }
                              v1082 = v1486[1];
                              v1083 = 0;
                              v1453 = v1486[1];
                              while ( v1083 < (unsigned int)v1079 )
                              {
                                LODWORD(v1452) = RtlULongLongAdd(v1082, 4uLL, &v1453);
                                v13 = (int)v1452;
                                if ( (int)v1452 < 0 )
                                {
                                  goto LABEL_906;
                                }
                                LODWORD(v1452) = RtlULongLongAdd(v1453, v1084, &v1453);
                                v13 = (int)v1452;
                                if ( (int)v1452 < 0 )
                                {
                                  goto LABEL_906;
                                }
                                v1082 = v1453;
                                v1083 = v1085 + 1;
                                v1079 = 4LL;
                              }
                              LODWORD(v1452) = RtlULongLongAdd(v1082, v1079, &v1453);
                              v13 = (int)v1452;
                              if ( (int)v1452 < 0 )
                              {
                                goto LABEL_906;
                              }
                              v1088 = (UINT *)v1453;
                              if ( !v1086 )
                              {
                                v1088 = 0LL;
                              }
                              if ( v1086 != v1087 )
                              {
                                goto LABEL_899;
                              }
                              uAddend[0] = *v1088;
                              if ( !v1486[1] )
                              {
LABEL_904:
                                v13 = -1073741811;
                                goto LABEL_905;
                              }
                              v1089 = v1486[1];
                              v1090 = 0;
                              v1453 = v1486[1];
                              while ( v1090 < 5 )
                              {
                                LODWORD(v1452) = RtlULongLongAdd(v1089, 4uLL, &v1453);
                                v13 = (int)v1452;
                                if ( (int)v1452 < 0 )
                                {
                                  goto LABEL_906;
                                }
                                LODWORD(v1452) = RtlULongLongAdd(v1453, v1091, &v1453);
                                v13 = (int)v1452;
                                if ( (int)v1452 < 0 )
                                {
                                  goto LABEL_906;
                                }
                                v1089 = v1453;
                                v1090 = v1092 + 1;
                              }
                              v1093 = RtlULongLongAdd(v1089, 4uLL, &v1453);
                              LODWORD(v1452) = v1093;
                              v13 = v1093;
                              if ( v1093 < 0 )
                              {
                                goto LABEL_1398;
                              }
                              v1097 = (int *)v1453;
                              if ( !v1095 )
                              {
                                v1097 = 0LL;
                              }
                              if ( v1095 != 4 )
                              {
                                goto LABEL_899;
                              }
                              if ( v1471 != v1464 )
                              {
LABEL_1330:
                                v13 = -1073425151;
                                goto LABEL_905;
                              }
                              v1485 = *v1097;
                              v1497 = Size;
                              v1468 = uAddend[0];
                              if ( (_DWORD)uBytes )
                              {
                                if ( (unsigned int)uBytes < uAddend[0] || (unsigned int)uBytes < (unsigned int)v1096 )
                                {
                                  v13 = -2147024774;
                                  goto LABEL_905;
                                }
                                memcpy_0(lpMem, (const void *)pcchLength, v1096);
                                v1094 = v681;
                              }
                              v1093 = puResult[0];
                              v681 = v1094;
                              if ( puResult[0] )
                              {
                                v13 = puResult[0];
LABEL_1398:
                                LODWORD(v1452) = v1093;
                              }
                            }
                          }
                        }
LABEL_906:
                        v709 = *(void **)&v1473[2];
                        v1473[1] = 0;
                        v1473[0] = 0;
                        if ( *(_QWORD *)&v1473[2] )
                        {
                          v710 = GetProcessHeap();
                          HeapFree(v710, 0, v709);
                          *(_QWORD *)&v1473[2] = 0LL;
                        }
                        v711 = (void *)v1486[1];
                        v1486[0] = 0LL;
                        if ( v1486[1] )
                        {
                          v712 = GetProcessHeap();
                          HeapFree(v712, 0, v711);
                          v1486[1] = 0LL;
                        }
                        if ( v683 )
                        {
                          v713 = GetProcessHeap();
                          HeapFree(v713, 0, v683);
                        }
                        if ( v681 )
                        {
                          v714 = GetProcessHeap();
                          HeapFree(v714, 0, v681);
                        }
                        if ( v13 < 0 )
                        {
                          goto LABEL_518;
                        }
                        if ( !v1485 )
                        {
LABEL_1423:
                          v372 = v1468;
                          v371 = v1497;
                          v1501 = (int *)lpMem;
                          v1488 = 0LL;
LABEL_519:
                          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1488);
                          if ( v13 < 0 )
                          {
                            switch ( v13 )
                            {
                              case -805306316:
                                v13 = -1073418222;
                                break;
                              case -805306139:
                              case -1073425151:
                                v13 = -1073418201;
                                break;
                              case -805306306:
                                v13 = -1073418200;
                                break;
                            }
                            v373 = v1521;
                            goto LABEL_1793;
                          }
                          v1445 = v371 - 1;
                          if ( v1445 )
                          {
                            v1446 = v1445 - 2;
                            if ( v1446 )
                            {
                              if ( v1446 != 1 )
                              {
                                v373 = 0;
                                goto LABEL_1792;
                              }
                              v1521 = 4;
                            }
                            else
                            {
                              v1521 = 3;
                            }
                            v373 = v1521;
                          }
                          else
                          {
                            v373 = 1;
                          }
LABEL_1792:
                          LODWORD(lParam) = v372;
                          v13 = 0;
                          if ( v372 )
                          {
                            v1447 = v1501;
                            v1501 = 0LL;
                            goto LABEL_1795;
                          }
LABEL_1793:
                          v1447 = 0LL;
LABEL_1795:
                          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1501);
                          if ( v13 < 0 )
                          {
                            v4 = 1;
                            dword_180748848 = 1;
                          }
                          else
                          {
                            if ( v373 == 4 && (_DWORD)lParam == 4 )
                            {
                              dword_180748848 = *v1447;
                            }
                            LocalFree(v1447);
                            v4 = dword_180748848;
                          }
                          v3 = v1506;
                          goto LABEL_1802;
                        }
                        *(_OWORD *)v1480 = 0LL;
                        v715 = 0LL;
                        *(_OWORD *)v1500 = 0LL;
                        v716 = GetProcessHeap();
                        v717 = (DirectUI *)HeapAlloc(v716, 8u, 0xA0uLL);
                        if ( !v717 )
                        {
                          v717 = 0LL;
                          LODWORD(Size) = 0;
                          goto LABEL_1415;
                        }
                        LODWORD(Size) = 160;
                        *(_OWORD *)v717 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                        *((_OWORD *)v717 + 1) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                        *((_OWORD *)v717 + 2) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                        *((_OWORD *)v717 + 3) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                        *((_OWORD *)v717 + 4) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                        *((_OWORD *)v717 + 5) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                        *((_OWORD *)v717 + 6) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                        *((_OWORD *)v717 + 7) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                        *((_OWORD *)v717 + 8) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                        *((_OWORD *)v717 + 9) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                        v1098 = GetProcessHeap();
                        v1099 = HeapAlloc(v1098, 8u, 8uLL);
                        v715 = v1099;
                        if ( !v1099 )
                        {
                          v715 = 0LL;
                          puResult[0] = 0;
                          goto LABEL_1415;
                        }
                        *v1099 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                        puResult[0] = 8;
                        v1461 = __rdtsc();
                        LODWORD(v1450) = 0;
                        v1458 = 0;
                        if ( RtlUIntAdd(4u, 4u, &v1458) < 0 )
                        {
                          goto LABEL_1415;
                        }
                        if ( RtlUIntAdd(0, v1458, (UINT *)&v1450) < 0 )
                        {
                          goto LABEL_1415;
                        }
                        v1458 = 0;
                        if ( RtlUIntAdd(v1100, 0xA0u, &v1458) < 0 )
                        {
                          goto LABEL_1415;
                        }
                        v1101 = RtlUIntAdd(v1450, v1458, (UINT *)&v1450);
                        if ( (v1104 | v1101) < 0 )
                        {
                          goto LABEL_1415;
                        }
                        v1458 = 0;
                        if ( RtlUIntAdd(v1103, v1102, &v1458) < 0 )
                        {
                          goto LABEL_1415;
                        }
                        v1105 = RtlUIntAdd(v1450, v1458, (UINT *)&v1450);
                        if ( (v1107 | v1105) < 0 )
                        {
                          goto LABEL_1415;
                        }
                        v1458 = 0;
                        if ( RtlUIntAdd(v1106, v1106 + 4, &v1458) < 0 )
                        {
                          goto LABEL_1415;
                        }
                        v1108 = RtlUIntAdd(v1450, v1458, (UINT *)&v1450);
                        if ( (v1109 | v1108) < 0 )
                        {
                          goto LABEL_1415;
                        }
                        v1480[1] = v1450;
                        v1110 = v1450;
                        v1111 = GetProcessHeap();
                        v1112 = HeapAlloc(v1111, 8u, v1110);
                        if ( !v1112 )
                        {
                          goto LABEL_1415;
                        }
                        *(_QWORD *)&v1480[2] = v1112;
                        Src = 0LL;
                        v1480[0] = 0;
                        LODWORD(v1478) = 0;
                        v1113 = puResult[0];
                        pcchLength = (size_t)v1112;
                        v1459 = (ULONGLONG)v715;
                        v1460 = v717;
                        if ( RtlULongLongAdd((ULONGLONG)v1112, 4uLL, &v1478) < 0 )
                        {
                          goto LABEL_1415;
                        }
                        if ( (unsigned __int64)(v1115 + 2) > *(_QWORD *)&v1480[2] + (unsigned __int64)v1480[1] )
                        {
                          goto LABEL_1415;
                        }
                        v1117 = (_DWORD *)v1478;
                        *v1115 = v1116;
                        *v1117 = v1116;
                        v1118 = ++v1480[0];
                        v1464 = 0LL;
                        LODWORD(v1465) = 0;
                        if ( !v1114 )
                        {
                          goto LABEL_1415;
                        }
                        if ( *(_QWORD *)&v1480[2] )
                        {
                          v1126 = *(UINT **)&v1480[2];
                          v1127 = 0;
                          v1471 = *(_QWORD *)&v1480[2];
                          while ( 1 )
                          {
                            puResult[0] = v1127;
                            if ( v1127 >= v1118 )
                            {
                              break;
                            }
                            v1128 = *v1126;
                            v1458 = 0;
                            if ( RtlUIntAdd(4u, v1128, &v1458) < 0 || RtlULongLongAdd(v1129, v1458, &v1471) < 0 )
                            {
                              goto LABEL_1415;
                            }
                            v1126 = (UINT *)v1471;
                            v1127 = puResult[0] + 1;
                          }
                          if ( RtlULongLongAdd((ULONGLONG)v1126, 4uLL, &v1465) < 0
                            || (unsigned __int64)v1131 + v1130 + 4 > *(_QWORD *)&v1480[2] + (unsigned __int64)v1480[1] )
                          {
                            goto LABEL_1415;
                          }
                          *v1131 = v1130;
                          memcpy_0((void *)v1465, v717, v1130);
                          v1125 = 4;
                        }
                        else
                        {
                          v1458 = 0;
                          if ( RtlUIntAdd(v1116, v1114, &v1458) < 0 || RtlUIntAdd(v1480[1], v1458, &v1480[1]) < 0 )
                          {
                            goto LABEL_1415;
                          }
                        }
                        v1132 = ++v1480[0];
                        v1464 = 0LL;
                        LODWORD(v1465) = 0;
                        if ( v715 )
                        {
                          if ( !v1113 )
                          {
                            goto LABEL_1415;
                          }
                        }
                        else if ( v1113 )
                        {
                          goto LABEL_1415;
                        }
                        if ( *(_QWORD *)&v1480[2] )
                        {
                          v1134 = *(UINT **)&v1480[2];
                          v1135 = 0;
                          v1471 = *(_QWORD *)&v1480[2];
                          while ( v1135 < v1132 )
                          {
                            v1136 = *v1134;
                            v1458 = 0;
                            if ( RtlUIntAdd(4u, v1136, &v1458) < 0 || RtlULongLongAdd(v1137, v1458, &v1471) < 0 )
                            {
                              goto LABEL_1415;
                            }
                            v1134 = (UINT *)v1471;
                            v1135 = v1138 + 1;
                          }
                          if ( RtlULongLongAdd((ULONGLONG)v1134, 4uLL, &v1465) < 0
                            || (unsigned __int64)v1139 + v1113 + 4 > *(_QWORD *)&v1480[2] + (unsigned __int64)v1480[1] )
                          {
                            goto LABEL_1415;
                          }
                          *v1139 = v1113;
                          if ( v715 )
                          {
                            memcpy_0((void *)v1465, v715, v1113);
                            v1133 = 4;
                          }
                        }
                        else
                        {
                          v1458 = 0;
                          if ( RtlUIntAdd(v1125, v1113, &v1458) < 0 || RtlUIntAdd(v1480[1], v1458, &v1480[1]) < 0 )
                          {
                            goto LABEL_1415;
                          }
                        }
                        v1140 = ++v1480[0];
                        v1464 = 0LL;
                        LODWORD(v1465) = 0;
                        if ( *(_QWORD *)&v1480[2] )
                        {
                          v1142 = *(UINT **)&v1480[2];
                          v1143 = 0;
                          v1471 = *(_QWORD *)&v1480[2];
                          while ( v1143 < v1140 )
                          {
                            v1144 = *v1142;
                            v1458 = 0;
                            if ( RtlUIntAdd(4u, v1144, &v1458) < 0 || RtlULongLongAdd(v1145, v1458, &v1471) < 0 )
                            {
                              goto LABEL_1415;
                            }
                            v1142 = (UINT *)v1471;
                            v1143 = v1146 + 1;
                          }
                          if ( RtlULongLongAdd((ULONGLONG)v1142, 4uLL, &v1465) < 0
                            || (unsigned __int64)(v1147 + 3) > *(_QWORD *)&v1480[2] + (unsigned __int64)v1480[1] )
                          {
                            goto LABEL_1415;
                          }
                          v1148 = (_QWORD *)v1465;
                          v1149 = v1461;
                          *v1147 = 8;
                          *v1148 = v1149;
                        }
                        else
                        {
                          v1458 = 0;
                          if ( RtlUIntAdd(v1133, 8u, &v1458) < 0 || RtlUIntAdd(v1480[1], v1458, &v1480[1]) < 0 )
                          {
                            goto LABEL_1415;
                          }
                        }
                        ++v1480[0];
                        v1458 = 0;
                        if ( RtlUIntAdd(v1141, v1141, &v1458) < 0
                          || (puResult[0] = v1458, v1458 = 0, RtlUIntAdd(v1150, 8u, &v1458) < 0)
                          || RtlUIntAdd(v1151, v1458, puResult) < 0 )
                        {
LABEL_1415:
                          v1119 = *(void **)&v1480[2];
                          v1480[1] = 0;
                          v1480[0] = 0;
                          if ( *(_QWORD *)&v1480[2] )
                          {
                            v1120 = GetProcessHeap();
                            HeapFree(v1120, 0, v1119);
                            *(_QWORD *)&v1480[2] = 0LL;
                          }
                          v1121 = (void *)v1500[1];
                          v1500[0] = 0LL;
                          if ( v1500[1] )
                          {
                            v1122 = GetProcessHeap();
                            HeapFree(v1122, 0, v1121);
                            v1500[1] = 0LL;
                          }
                          if ( v717 )
                          {
                            v1123 = GetProcessHeap();
                            HeapFree(v1123, 0, v717);
                          }
                          if ( v715 )
                          {
                            v1124 = GetProcessHeap();
                            HeapFree(v1124, 0, v715);
                          }
                          goto LABEL_1423;
                        }
                        LODWORD(v1474) = puResult[0];
                        puResult[0] = 0;
                        v1515 = 0LL;
                        LODWORD(Size) = 0;
                        v1518 = 0LL;
                        v1517 = 0LL;
                        v1462[0] = 0;
                        Src = 0LL;
                        v1519 = 0LL;
                        v1463 = 0LL;
                        v1464 = __rdtsc();
                        v1484[0] = 8;
                        v1152 = RtlUIntAdd(8u, v1480[1], v1484);
                        if ( v1152 < 0 )
                        {
LABEL_1479:
                          v1165 = v1152 | 0x10000000;
                          if ( v1165 < 0 )
                          {
LABEL_1558:
                            v1271 = v1515;
                            goto LABEL_1559;
                          }
                          v1166 = (unsigned __int8 *)v1515;
                          v1453 = 0LL;
                          if ( v1515 )
                          {
                            v1464 = v1153;
                            if ( !v1153
                              || (v1461 = v1153 + 8LL, (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)v1461)) == 0) )
                            {
                              v1271 = v1515;
                              v1165 = -805306367;
                              goto LABEL_1560;
                            }
                            v1167 = 0;
                            LOBYTE(v1451) = 0;
                            v1168 = 0LL;
                            if ( (_DWORD)Size )
                            {
                              do
                              {
                                v1167 ^= v1166[v1168++];
                              }
                              while ( v1168 < (unsigned int)Size );
                              LOBYTE(v1451) = v1167;
                            }
                            v1169 = pcchLength;
                            v1518 = (DirectUI *)0xC81ECB17B1B54A58LL;
                            v1170 = -1;
                            kk = pcchLength;
                            LODWORD(uBytes) = 0;
                            LODWORD(v1450) = 0;
                            v1171 = v1166;
                            v1172 = 0;
                            v1173 = Size & 7;
                            if ( (Size & 7) != 0 )
                            {
                              LODWORD(v1450) = 0;
                              v1174 = 0;
                              v1175 = v1481;
                              do
                              {
                                v1176 = *v1171++;
                                if ( v2 >= 4 )
                                {
                                  v1177 = v1450;
                                  v1174 |= v1176 << v1175;
                                }
                                else
                                {
                                  v1177 = (v1176 << (v1175 - 32)) | v1450;
                                  LODWORD(v1450) = v1177;
                                }
                                ++v2;
                                v1175 -= 8;
                              }
                              while ( (int)v2 < (int)v1173 );
                              v1178 = (_BYTE *)kk;
                              LODWORD(uBytes) = v1174;
                              v1172 = v1177 ^ 0xB17A307A;
                              v1179 = v1174;
                              v1180 = v1174 ^ 0x42F6B18D;
                              v1181 = v1177 ^ 0xB17A307A;
                              v1182 = 0;
                              v1183 = v1180;
                              v1458 = 0;
                              do
                              {
                                LODWORD(v1450) = v1177;
                                v1471 = (SIZE_T)(v1178 + 1);
                                if ( v1182 >= 4 )
                                {
                                  v1183 = (v1183 << 8) | HIBYTE(v1183);
                                  v1184 = v1183;
                                }
                                else
                                {
                                  v1181 = (v1181 << 8) | HIBYTE(v1181);
                                  v1184 = v1181;
                                }
                                *v1178 = v1184;
                                v1178 = (_BYTE *)v1471;
                                v1182 = v1458 + 1;
                                v1177 = v1450;
                                v1458 = v1182;
                              }
                              while ( v1182 < (int)v1173 );
                              LODWORD(uBytes) = v1179;
                              v1169 = v1471;
                              kk = v1471;
                              v1167 = v1451;
                              v1515 = v1166;
                              v2 = 0;
                              v1460 = v717;
                              v1459 = (ULONGLONG)v715;
                              if ( v1173 <= 4 )
                              {
                                v1170 = 0;
                                if ( v1173 >= 4 )
                                {
                                  goto LABEL_1502;
                                }
                                v1172 = v1172 >> (8 * (4 - v1173)) << (8 * (4 - v1173));
                              }
                              else
                              {
                                v1170 = v1180 >> (8 * (8 - v1173)) << (8 * (8 - v1173));
                              }
                              v1169 = kk;
                            }
LABEL_1502:
                            v1185 = (unsigned int)Size;
                            v1471 = (unsigned __int64)(unsigned int)Size >> 3;
                            if ( v1471 )
                            {
                              v1186 = (_BYTE *)(v1169 + 7);
                              v1187 = v1450;
                              v1188 = v1171 + 2;
                              v1189 = uBytes;
                              v1190 = WORD2(v1518);
                              v1458 = WORD1(v1518);
                              uAddend[0] = HIDWORD(v1518) ^ 0xB1B54A58;
                              v1191 = HIDWORD(v1518) ^ 0xB1B54A58;
                              v1192 = v1471;
                              do
                              {
                                v1193 = v1188[1] | ((*v1188 | ((*(v1188 - 1) | (*(v1188 - 2) << 8)) << 8)) << 8);
                                v1194 = v1188[5] | ((v1188[4] | ((v1188[3] | (v1188[2] << 8)) << 8)) << 8);
                                v1471 = (SIZE_T)(v1188 + 8);
                                v1195 = v1194 ^ v1170;
                                v1196 = v1193 ^ HIDWORD(v1518) ^ (v1195 - 19032) ^ v1172;
                                v1197 = (__ROR4__(v1196, 7) + WORD1(v1518) * __ROR4__(v1196 ^ HIDWORD(v1518), 15)) ^ v1195;
                                v1198 = (v1190 * __ROR4__(v1197 - 1313519016, 9) - __ROR4__(v1197, 10)) ^ v1196;
                                v1199 = (__ROR4__(v1198, 27) + HIWORD(v1518) * __ROR4__(v1198 ^ v1190, 28)) ^ v1197;
                                v1200 = (HIDWORD(v1518) - (v1199 ^ 0xB1B54A58)) ^ v1198;
                                v1201 = (WORD1(v1518) * (v1200 - 19032) - (v1200 >> 6)) ^ v1199;
                                v1202 = (19032 * (v1190 ^ __ROR4__(v1201, 15))) ^ v1200;
                                v1203 = (v1190 * (HIWORD(v1518) + __ROR4__(~v1202, 3))) ^ v1201;
                                v1204 = (v1203 - HIDWORD(v1518) - 19032) ^ v1202;
                                v1205 = (v1458 * (v1204 ^ HIWORD(v1518))) ^ __ROR4__(v1204, 10) ^ v1203;
                                v1206 = __ROR4__(v1205, 3) ^ (v1190 * __ROR4__(v1205 ^ 0x4A58, 26)) ^ v1204;
                                v1207 = (19032 * (__ROR4__(v1206, 15) - HIWORD(v1518))) ^ v1205;
                                v1208 = (v1207 >> 15) ^ (19032 * ((8 * (v1207 - v1190)) | ((v1207 - v1190) >> 29))) ^ (v1207 >> 1) ^ (19032 * (v1207 ^ HIWORD(v1518))) ^ v1206;
                                v1209 = (WORD1(v1518) * (v1208 - v1190) - (v1208 >> 13)) ^ v1207;
                                v1210 = __ROR4__(v1209, 11) ^ (v1190 * __ROR4__(-1313519016 - v1209, 9)) ^ v1208;
                                v1211 = (v1210 - HIWORD(v1518) + 1313519016) ^ v1209;
                                v1212 = (19032 * (v1211 ^ WORD1(v1518)) - __ROR4__(v1211, 7)) ^ v1210;
                                v1213 = (WORD1(v1518) * __ROR4__(v1212 ^ HIWORD(v1518), 28) - __ROR4__(v1212, 16)) ^ v1211;
                                v1214 = (__ROR4__(v1213, 4) + v1190 * __ROR4__(-1313519016 - v1213, 10)) ^ v1212;
                                v1215 = __ROR4__(v1214, 9) ^ (HIWORD(v1518) * __ROR4__(v1214 + 1313519016, 4)) ^ v1213;
                                v1216 = (19032 * __ROR4__(v1215 ^ HIDWORD(v1518), 24) - __ROR4__(v1215, 30)) ^ v1214;
                                v1217 = (WORD1(v1518) * __ROR4__(HIDWORD(v1518) - v1216, 11) - __ROR4__(v1216, 12)) ^ v1215;
                                v1218 = (v1217 >> 8) ^ (v1190 * (v1217 ^ WORD1(v1518))) ^ v1216;
                                v1219 = v1218 ^ v1191;
                                v1220 = v1187 ^ v1218;
                                *(v1186 - 4) = v1220;
                                v1221 = v1189 ^ v1219 ^ v1217;
                                uAddend[0] = v1220;
                                *v1186 = v1221;
                                LODWORD(Size) = v1221;
                                v1186 += 8;
                                v1222 = (v1220 >> 8) | (v1220 << 24);
                                *(v1186 - 13) = BYTE1(v1220);
                                v1223 = (v1221 >> 8) | (v1221 << 24);
                                *(v1186 - 9) = BYTE1(v1221);
                                v1187 = v1193;
                                v1224 = (v1222 >> 8) | (v1222 << 24);
                                v1188 = (unsigned __int8 *)v1471;
                                v1189 = v1194;
                                *(v1186 - 14) = v1224;
                                v1225 = (v1223 >> 8) | (v1223 << 24);
                                v1172 = uAddend[0];
                                *(v1186 - 10) = v1225;
                                *(v1186 - 15) = __ROR4__(v1224, 8);
                                v1170 = Size;
                                *(v1186 - 11) = __ROR4__(v1225, 8);
                                --v1192;
                              }
                              while ( v1192 );
                              v1167 = v1451;
                              v13 = (int)v1452;
                              v2 = 0;
                              v715 = (void *)v1459;
                              v717 = v1460;
                              v1185 = v1464;
                            }
                            *(_QWORD *)(pcchLength + v1185) = v1167;
                            v1226 = GetProcessHeap();
                            v1227 = HeapAlloc(v1226, 8u, 0x30uLL);
                            v1464 = (ULONGLONG)v1227;
                            v1228 = 0LL;
                            if ( v1227 )
                            {
                              v1228 = v1227;
                            }
                            dwBytes = (SIZE_T)v1228;
                            v1471 = 0LL;
                            v1229 = v1227 == 0LL ? 0xC0000017 : 0;
                            if ( v1464 )
                            {
                              v1230 = v1461;
                              *(_DWORD *)v1228 = v1461;
                              v1231 = GetProcessHeap();
                              v1232 = HeapAlloc(v1231, 8u, v1230);
                              if ( !v1232 )
                              {
                                goto LABEL_1511;
                              }
                              v1228[1] = v1232;
                              memcpy_0(v1232, (const void *)pcchLength, v1230);
                              v1233 = v1515;
                              v1461 = (SIZE_T)v1515;
                              v1228 = (_QWORD *)dwBytes;
                              *(_DWORD *)(dwBytes + 16) = 160;
                              v1234 = GetProcessHeap();
                              v1235 = HeapAlloc(v1234, 8u, 0xA0uLL);
                              if ( v1235 )
                              {
                                v1228[3] = v1235;
                                v1515 = v1233;
                                *v1235 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                v1235[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                v1235[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                v1235[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                v1235[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                v1235[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                v1235[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                v1235[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                v1235[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                v1235[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                *((_DWORD *)v1228 + 8) = 8;
                                v1242 = GetProcessHeap();
                                v1243 = HeapAlloc(v1242, 8u, 8uLL);
                                if ( v1243 )
                                {
                                  v1228[5] = v1243;
                                  v1229 = 0;
                                  *v1243 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                  v1240 = (UINT *)v1228;
                                  goto LABEL_1522;
                                }
                                v1229 = -1073741801;
                                v1515 = (LPVOID)v1461;
                              }
                              else
                              {
LABEL_1511:
                                v1229 = -1073741801;
                              }
                            }
                            if ( v1228 )
                            {
                              v1471 = v1228[1];
                              if ( v1471 )
                              {
                                v1236 = GetProcessHeap();
                                HeapFree(v1236, 0, (LPVOID)v1471);
                                v1228[1] = 0LL;
                              }
                              v1471 = v1228[3];
                              if ( v1471 )
                              {
                                v1237 = GetProcessHeap();
                                HeapFree(v1237, 0, (LPVOID)v1471);
                                v1228[3] = 0LL;
                              }
                              v1471 = v1228[5];
                              if ( v1471 )
                              {
                                v1238 = GetProcessHeap();
                                HeapFree(v1238, 0, (LPVOID)v1471);
                                v1228[5] = 0LL;
                              }
                              v1239 = GetProcessHeap();
                              HeapFree(v1239, 0, v1228);
                            }
                            if ( v1229 < 0 )
                            {
                              v1241 = 0LL;
LABEL_1527:
                              v1460 = v717;
                              v1459 = (ULONGLONG)v715;
                              v1518 = (DirectUI *)v1241;
                              v1244 = GetProcessHeap();
                              HeapFree(v1244, 0, (LPVOID)pcchLength);
                              v1245 = v1453;
                              if ( v1453 )
                              {
                                v1471 = *(_QWORD *)(v1453 + 8);
                                if ( v1471 )
                                {
                                  v1246 = GetProcessHeap();
                                  HeapFree(v1246, 0, (LPVOID)v1471);
                                  v1245 = v1453;
                                  *(_QWORD *)(v1453 + 8) = 0LL;
                                }
                                v1471 = *(_QWORD *)(v1245 + 24);
                                if ( v1471 )
                                {
                                  v1247 = GetProcessHeap();
                                  HeapFree(v1247, 0, (LPVOID)v1471);
                                  v1245 = v1453;
                                  *(_QWORD *)(v1453 + 24) = 0LL;
                                }
                                v1471 = *(_QWORD *)(v1245 + 40);
                                if ( v1471 )
                                {
                                  v1248 = GetProcessHeap();
                                  HeapFree(v1248, 0, (LPVOID)v1471);
                                  *(_QWORD *)(v1453 + 40) = 0LL;
                                }
                                v1249 = GetProcessHeap();
                                HeapFree(v1249, 0, (LPVOID)v1453);
                                v1250 = v1515;
                                v1518 = (DirectUI *)v1241;
                                v1459 = (ULONGLONG)v715;
                                v1460 = v717;
                              }
                              else
                              {
                                v1250 = v1515;
                              }
                              v1165 = v1229 | 0x10000000;
                              v1461 = (SIZE_T)v1250;
                              dwBytes = (SIZE_T)v1241;
                              if ( v1165 < 0 )
                              {
                                goto LABEL_1558;
                              }
                              v1251 = *v1241;
                              v1495 = 0;
                              LODWORD(v1450) = 4;
                              v1252 = RtlUIntAdd(4u, v1251, (UINT *)&v1450);
                              if ( v1252 >= 0 )
                              {
                                v1252 = RtlUIntAdd(v1450, v1253, (UINT *)&v1450);
                                if ( v1252 >= 0 )
                                {
                                  v1252 = RtlUIntAdd(v1450, v1241[4], (UINT *)&v1450);
                                  if ( v1252 >= 0 )
                                  {
                                    v1252 = RtlUIntAdd(v1450, v1254, (UINT *)&v1450);
                                    if ( v1252 >= 0 )
                                    {
                                      v1252 = RtlUIntAdd(v1450, v1241[8], (UINT *)&v1450);
                                      if ( v1252 >= 0 )
                                      {
                                        v1495 = v1450;
                                        v1255 = v1450;
                                        v1256 = GetProcessHeap();
                                        v1257 = HeapAlloc(v1256, 8u, v1255);
                                        pcchLength = (size_t)v1257;
                                        if ( !v1257 )
                                        {
                                          v1165 = -805306345;
                                          goto LABEL_1558;
                                        }
                                        v1258 = v1518;
                                        pullResult = (ULONGLONG)v1257;
                                        *v1257 = *(_DWORD *)v1518;
                                        v1259 = RtlULongLongAdd((ULONGLONG)v1257, 4uLL, &pullResult);
                                        v1453 = v1260;
                                        v1252 = v1259;
                                        if ( v1259 < 0 )
                                        {
                                          goto LABEL_1552;
                                        }
                                        memcpy_0(
                                          (void *)pullResult,
                                          *((const void **)v1258 + 1),
                                          *(unsigned int *)v1258);
                                        v1252 = RtlULongLongAdd(pullResult, *(unsigned int *)v1258, &pullResult);
                                        v1260 = pcchLength;
                                        v1453 = pcchLength;
                                        if ( v1252 < 0 )
                                        {
                                          goto LABEL_1552;
                                        }
                                        v1261 = pullResult;
                                        *(_DWORD *)pullResult = *((_DWORD *)v1258 + 4);
                                        v1262 = RtlULongLongAdd(v1261, 4uLL, &pullResult);
                                        v1260 = v1263;
                                        v1252 = v1262;
                                        v1453 = v1263;
                                        if ( v1262 < 0 )
                                        {
                                          goto LABEL_1552;
                                        }
                                        memcpy_0(
                                          (void *)pullResult,
                                          *((const void **)v1258 + 3),
                                          *((unsigned int *)v1258 + 4));
                                        v1252 = RtlULongLongAdd(pullResult, *((unsigned int *)v1258 + 4), &pullResult);
                                        v1260 = pcchLength;
                                        v1453 = pcchLength;
                                        if ( v1252 < 0 )
                                        {
                                          goto LABEL_1552;
                                        }
                                        v1264 = pullResult;
                                        *(_DWORD *)pullResult = *((_DWORD *)v1258 + 8);
                                        v1265 = RtlULongLongAdd(v1264, 4uLL, &pullResult);
                                        v1260 = v1266;
                                        v1252 = v1265;
                                        v1453 = v1266;
                                        if ( v1265 < 0
                                          || (memcpy_0(
                                                (void *)pullResult,
                                                *((const void **)v1258 + 5),
                                                *((unsigned int *)v1258 + 8)),
                                              v1252 = RtlULongLongAdd(
                                                        pullResult,
                                                        *((unsigned int *)v1258 + 8),
                                                        &pullResult),
                                              v1453 = pcchLength,
                                              v1260 = pcchLength,
                                              v1252 < 0) )
                                        {
LABEL_1552:
                                          if ( v1260 )
                                          {
                                            v1267 = GetProcessHeap();
                                            HeapFree(v1267, 0, (LPVOID)v1453);
                                          }
                                        }
                                        else
                                        {
                                          v1517 = pcchLength;
                                          v1462[0] = v1495;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v1165 = v1252 | 0x10000000;
                              if ( v1165 < 0 )
                              {
                                goto LABEL_1558;
                              }
                              v1491 = 8;
                              v1268 = RtlUIntAdd(8u, v1474, &v1491);
                              v1165 = v1268 | 0x10000000;
                              if ( v1268 < 0 )
                              {
                                goto LABEL_1558;
                              }
                              v1270 = (v1491 + 7) & 0xFFFFFFF8;
                              if ( v1270 < v1491 )
                              {
                                v1165 = -1073741675;
                                goto LABEL_1558;
                              }
                              v1301 = (DirectUI *)dwBytes;
                              v1518 = (DirectUI *)dwBytes;
                              v1496 = (v1491 + 7) & 0xFFFFFFF8;
                              v1517 = v1269;
                              v1165 = RtlUIntAdd(v1270, 8u, &v1496);
                              if ( v1165 < 0 )
                              {
                                goto LABEL_1603;
                              }
                              v1304 = v1303;
                              v1518 = v1301;
                              v1517 = v1302;
                              if ( !*(_QWORD *)&v1480[2] || (v1518 = v1301, v1517 = v1302, v1480[0] <= 1) )
                              {
                                v1165 = -1073741811;
LABEL_1603:
                                v1271 = v1303;
                                goto LABEL_1559;
                              }
                              v1305 = *(UINT **)&v1480[2];
                              v1306 = 0;
                              kk = *(_QWORD *)&v1480[2];
                              v1459 = (ULONGLONG)v715;
                              v1460 = v717;
                              v1515 = v1304;
                              while ( !v1306 )
                              {
                                v1307 = *v1305;
                                v1165 = RtlULongLongAdd((ULONGLONG)v1305, 4uLL, &kk);
                                if ( v1165 < 0 )
                                {
                                  goto LABEL_1558;
                                }
                                v1165 = RtlULongLongAdd(kk, v1307, &kk);
                                if ( v1165 < 0 )
                                {
                                  goto LABEL_1558;
                                }
                                v1305 = (UINT *)kk;
                                v1306 = v1308 + 1;
                              }
                              uAddend[0] = *v1305;
                              v1165 = RtlULongLongAdd((ULONGLONG)v1305, 4uLL, &kk);
                              if ( v1165 < 0 )
                              {
                                goto LABEL_1558;
                              }
                              v1517 = v1309;
                              if ( !*(_QWORD *)&v1480[2] || (v1517 = v1309, v1480[0] <= 2) )
                              {
                                v1165 = -1073741811;
                                goto LABEL_1558;
                              }
                              v1310 = *(unsigned int **)&v1480[2];
                              v1311 = 0;
                              kk = *(_QWORD *)&v1480[2];
                              while ( v1311 < 2 )
                              {
                                v1312 = *v1310;
                                v1165 = RtlULongLongAdd((ULONGLONG)v1310, 4uLL, &kk);
                                if ( v1165 < 0 )
                                {
                                  goto LABEL_1558;
                                }
                                v1165 = RtlULongLongAdd(kk, v1312, &kk);
                                if ( v1165 < 0 )
                                {
                                  goto LABEL_1558;
                                }
                                v1310 = (unsigned int *)kk;
                                v1311 = v1313 + 1;
                              }
                              v1165 = RtlULongLongAdd((ULONGLONG)v1310, 4uLL, &kk);
                              if ( v1165 < 0 )
                              {
                                goto LABEL_1558;
                              }
                              v1517 = v1314;
                              LODWORD(v1450) = 4;
                              v1165 = RtlUIntAdd(4u, v1496, (UINT *)&v1450);
                              if ( v1165 < 0 )
                              {
                                goto LABEL_1558;
                              }
                              v1165 = RtlUIntAdd(v1450, 4u, (UINT *)&v1450);
                              if ( v1165 < 0 )
                              {
                                goto LABEL_1558;
                              }
                              v1165 = RtlUIntAdd(v1450, uAddend[0], (UINT *)&v1450);
                              if ( v1165 < 0 )
                              {
                                goto LABEL_1558;
                              }
                              v1165 = RtlUIntAdd(v1450, 4u, (UINT *)&v1450);
                              if ( v1165 < 0 )
                              {
                                goto LABEL_1558;
                              }
                              v1165 = RtlUIntAdd(v1450, v1315, (UINT *)&v1450);
                              if ( v1165 < 0 )
                              {
                                goto LABEL_1558;
                              }
                              v1517 = v1316;
                              if ( (unsigned int)v1450 > 0x400000 )
                              {
                                v1165 = -2147418113;
                                goto LABEL_1558;
                              }
                              puResult[0] = v1450;
                              v1317 = v1450;
                              v1318 = GetProcessHeap();
                              v1319 = HeapAlloc(v1318, 8u, v1317);
                              v1320 = 0LL;
                              if ( v1319 )
                              {
                                v1320 = v1319;
                              }
                              Src = v1320;
                              v1165 = v1319 != 0LL ? 0x10000000 : -805306345;
                              if ( !v1319 )
                              {
                                goto LABEL_1558;
                              }
                              v1505 = 0LL;
                              v1513 = 0LL;
                              v1514 = 0LL;
                              if ( !v1517 || !v1320 )
                              {
                                v1165 = -2147024809;
                                goto LABEL_1558;
                              }
                              LODWORD(v1514) = v1462[0];
                              *(_QWORD *)((char *)&v1514 + 4) = puResult[0];
                              *(_QWORD *)&v1513 = v1517;
                              *((_QWORD *)&v1513 + 1) = v1320;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1505)
                                && (ProcAddress = GetProcAddress(v1505, "NtQuerySystemInformation")) != 0LL )
                              {
                                v1323 = ProcAddress(134LL, &v1513);
                                v1165 = v1323 | 0x10000000;
                                if ( v1323 >= 0 )
                                {
                                  v1324 = DWORD1(v1514);
                                  goto LABEL_1647;
                                }
                              }
                              else
                              {
                                LastError = GetLastError();
                                v1165 = LastError;
                                if ( LastError > 0 )
                                {
                                  v1165 = (unsigned __int16)LastError | 0x80070000;
                                }
                                if ( v1165 >= 0 )
                                {
                                  v1165 = -2147467259;
                                }
                              }
                              if ( v1165 == -805306333 )
                              {
                                v1165 = -2147024774;
                                goto LABEL_1558;
                              }
                              if ( v1165 < 0 )
                              {
                                goto LABEL_1558;
                              }
                              v1324 = puResult[0];
LABEL_1647:
                              pullResult = (ULONGLONG)Src;
                              v1457[0] = 0;
                              if ( v1324 < 4 )
                              {
LABEL_1648:
                                v1165 = -805306306;
                                goto LABEL_1558;
                              }
                              v1325 = *(unsigned int *)Src;
                              uAddend[0] = *(_DWORD *)Src;
                              v1326 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, &pullResult);
                              if ( v1326 < 0 )
                              {
                                goto LABEL_1704;
                              }
                              v1326 = RtlUIntAdd(0, 4u, v1457);
                              if ( v1326 < 0 )
                              {
                                goto LABEL_1704;
                              }
                              if ( v1327 - v1457[0] < (unsigned int)v1325 )
                              {
                                goto LABEL_1648;
                              }
                              v1464 = pullResult;
                              v1471 = v1325;
                              v1326 = RtlULongLongAdd(pullResult, (unsigned int)v1325, &pullResult);
                              if ( v1326 < 0 )
                              {
                                goto LABEL_1704;
                              }
                              v1326 = RtlUIntAdd(v1457[0], v1325, v1457);
                              if ( v1326 < 0 )
                              {
                                goto LABEL_1704;
                              }
                              if ( v1328 - v1457[0] < 4 )
                              {
                                goto LABEL_1648;
                              }
                              v1458 = *(_DWORD *)pullResult;
                              v1326 = RtlULongLongAdd(pullResult, 4uLL, &pullResult);
                              if ( v1326 < 0 )
                              {
                                goto LABEL_1704;
                              }
                              v1326 = RtlUIntAdd(v1457[0], 4u, v1457);
                              if ( v1326 < 0 )
                              {
                                goto LABEL_1704;
                              }
                              if ( v1329 - v1457[0] < (unsigned int)v1330 )
                              {
                                goto LABEL_1648;
                              }
                              v1461 = pullResult;
                              pcchLength = v1330;
                              v1326 = RtlULongLongAdd(pullResult, (unsigned int)v1330, &pullResult);
                              if ( v1326 < 0 )
                              {
                                goto LABEL_1704;
                              }
                              v1326 = RtlUIntAdd(v1457[0], v1331, v1457);
                              if ( v1326 < 0 )
                              {
                                goto LABEL_1704;
                              }
                              if ( v1332 - v1457[0] < 4 )
                              {
                                goto LABEL_1648;
                              }
                              puResult[0] = *(_DWORD *)pullResult;
                              v1326 = RtlULongLongAdd(pullResult, 4uLL, &pullResult);
                              if ( v1326 < 0 )
                              {
                                goto LABEL_1704;
                              }
                              v1326 = RtlUIntAdd(v1457[0], 4u, v1457);
                              if ( v1326 < 0 )
                              {
                                goto LABEL_1704;
                              }
                              if ( v1333 - v1457[0] < v1334 )
                              {
                                goto LABEL_1648;
                              }
                              v1326 = RtlUIntAdd(v1457[0], v1334, v1457);
                              if ( v1326 < 0 )
                              {
                                goto LABEL_1704;
                              }
                              if ( v1335 != v1457[0] || (unsigned int)(v1336 + v1337 + v1325) + 12LL != v1335 )
                              {
                                goto LABEL_1648;
                              }
                              v1338 = GetProcessHeap();
                              v1339 = (SIZE_T *)HeapAlloc(v1338, 8u, 0x30uLL);
                              v1488 = (ULONGLONG)v1339;
                              v1340 = 0LL;
                              if ( v1339 )
                              {
                                v1340 = v1339;
                              }
                              v1519 = v1340;
                              dwBytes = 0LL;
                              v1326 = v1339 == 0LL ? 0xC0000017 : 0;
                              if ( !v1488 )
                              {
                                goto LABEL_1673;
                              }
                              if ( v1464 )
                              {
                                *(_DWORD *)v1340 = uAddend[0];
                                v1341 = GetProcessHeap();
                                v1342 = HeapAlloc(v1341, 8u, v1471);
                                if ( !v1342 )
                                {
                                  v1326 = STATUS_NO_MEMORY;
LABEL_1673:
                                  if ( v1340 )
                                  {
                                    v1471 = v1340[1];
                                    if ( v1471 )
                                    {
                                      v1343 = GetProcessHeap();
                                      HeapFree(v1343, 0, (LPVOID)v1471);
                                      v1340[1] = 0LL;
                                    }
                                    v1471 = v1340[3];
                                    if ( v1471 )
                                    {
                                      v1344 = GetProcessHeap();
                                      HeapFree(v1344, 0, (LPVOID)v1471);
                                      v1340[3] = 0LL;
                                    }
                                    v1471 = v1340[5];
                                    if ( v1471 )
                                    {
                                      v1345 = GetProcessHeap();
                                      HeapFree(v1345, 0, (LPVOID)v1471);
                                      v1340[5] = 0LL;
                                    }
                                    v1346 = GetProcessHeap();
                                    HeapFree(v1346, 0, v1340);
                                  }
                                  v1347 = 0LL;
                                  goto LABEL_1682;
                                }
                                v1340[1] = (SIZE_T)v1342;
                                v1326 = 0;
                                memcpy_0(v1342, (const void *)v1464, v1471);
                                v1349 = v1518;
                                v1459 = (ULONGLONG)v715;
                                v1460 = v717;
                              }
                              else
                              {
                                *(_DWORD *)v1340 = 0;
                                v1340[1] = 0LL;
                                v1349 = v1518;
                              }
                              v1350 = v1519;
                              if ( v1461 )
                              {
                                *((_DWORD *)v1519 + 4) = v1458;
                                v1351 = GetProcessHeap();
                                v1352 = HeapAlloc(v1351, 8u, pcchLength);
                                if ( !v1352 )
                                {
LABEL_1692:
                                  v1340 = (SIZE_T *)v1519;
                                  v1326 = STATUS_NO_MEMORY;
                                  goto LABEL_1673;
                                }
                                *((_QWORD *)v1519 + 3) = v1352;
                                v1326 = 0;
                                memcpy_0(v1352, (const void *)v1461, pcchLength);
                                v1350 = v1519;
                                v1518 = v1349;
                                v1459 = (ULONGLONG)v715;
                                v1460 = v717;
                              }
                              else
                              {
                                *((_DWORD *)v1519 + 4) = 0;
                                v1350[3] = 0LL;
                              }
                              if ( pullResult )
                              {
                                v1353 = puResult[0];
                                *((_DWORD *)v1350 + 8) = puResult[0];
                                v1354 = v1353;
                                v1471 = v1353;
                                v1355 = GetProcessHeap();
                                v1356 = HeapAlloc(v1355, 8u, v1354);
                                if ( !v1356 )
                                {
                                  goto LABEL_1692;
                                }
                                *((_QWORD *)v1519 + 5) = v1356;
                                v1326 = 0;
                                memcpy_0(v1356, (const void *)pullResult, v1471);
                                v1350 = v1519;
                                v1518 = v1349;
                                v1459 = (ULONGLONG)v715;
                                v1460 = v717;
                              }
                              else
                              {
                                *((_DWORD *)v1350 + 8) = 0;
                                v1350[5] = 0LL;
                              }
                              v1347 = v1350;
LABEL_1682:
                              if ( v1326 >= 0 )
                              {
                                v1348 = v1347;
                                v1519 = v1347;
LABEL_1705:
                                v1165 = v1326 | 0x10000000;
                                if ( v1165 < 0 )
                                {
                                  goto LABEL_1558;
                                }
                                if ( !v1348
                                  || (v1361 = (unsigned __int8 *)v1348[1], (pcchLength = (size_t)v1361) == 0)
                                  || !*(_DWORD *)v1348 )
                                {
                                  v1165 = -805306355;
                                  goto LABEL_1558;
                                }
                                kk = *(unsigned int *)v1348 - 8LL;
                                v1362 = kk;
                                v1363 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)kk);
                                v1464 = v1363;
                                v1365 = (DirectUI *)v1363;
                                if ( !v1363 )
                                {
LABEL_1733:
                                  v1165 = -805306367;
                                  v1463 = 0LL;
                                  goto LABEL_1558;
                                }
                                v1366 = v1362;
                                Size = 0x7F1137FAB69605ELL;
                                v1453 = (ULONGLONG)v1361;
                                LOBYTE(v1364) = 0;
                                LOBYTE(v1451) = 0;
                                v1367 = 0;
                                v1471 = v1363;
                                v1368 = v1366 & 7;
                                if ( v1368 )
                                {
                                  v1476 = 0;
                                  v1369 = v1518;
                                  v1370 = v1515;
                                  v1371 = v1519;
                                  do
                                  {
                                    v1372 = *v1361++;
                                    LODWORD(uBytes) = v1372;
                                    if ( v2 >= 4 )
                                    {
                                      LODWORD(uBytes) = (_DWORD)uBytes << v1481;
                                      v1373 = uBytes | v1476;
                                      v1476 |= uBytes;
                                    }
                                    else
                                    {
                                      LODWORD(uBytes) = (_DWORD)uBytes << (v1481 - 32);
                                      v1367 |= uBytes;
                                      v1373 = v1476;
                                    }
                                    v1481 -= 8;
                                    ++v2;
                                  }
                                  while ( (int)v2 < v1368 );
                                  v1374 = (_BYTE *)v1471;
                                  v1453 = (ULONGLONG)v1361;
                                  v1375 = (ULONGLONG)v1361;
                                  v1376 = v1367 ^ 0x92F65A5;
                                  LODWORD(v1450) = v1367;
                                  v1364 = v1367 ^ 0x92F65A5;
                                  v1377 = v1367;
                                  uAddend[0] = v1373 ^ 0x699A899C;
                                  puResult[0] = v1373 ^ 0x699A899C;
                                  v1378 = 0;
                                  v1379 = puResult[0];
                                  v1380 = uAddend[0];
                                  v1458 = 0;
                                  do
                                  {
                                    v1518 = v1369;
                                    v1471 = (SIZE_T)(v1374 + 1);
                                    if ( v1378 >= 4 )
                                    {
                                      v1379 = (v1379 << 8) | HIBYTE(v1379);
                                      v1381 = v1379;
                                    }
                                    else
                                    {
                                      v1364 = ((_DWORD)v1364 << 8) | BYTE3(v1364);
                                      v1381 = v1364;
                                    }
                                    *v1374 = v1381;
                                    v1374 = (_BYTE *)v1471;
                                    v1378 = v1458 + 1;
                                    v1369 = v1518;
                                    v1458 = v1378;
                                  }
                                  while ( v1378 < v1368 );
                                  LOBYTE(v1364) = v1451;
                                  v1363 = v1471;
                                  v13 = (int)v1452;
                                  v2 = 0;
                                  LODWORD(v1450) = v1377;
                                  v1365 = (DirectUI *)v1464;
                                  v1453 = v1375;
                                  v1519 = v1371;
                                  v1515 = v1370;
                                  v1460 = v717;
                                  v1459 = (ULONGLONG)v715;
                                  if ( (unsigned int)v1368 <= 4 )
                                  {
                                    v1367 = 0;
                                    if ( (unsigned int)v1368 < 4 )
                                    {
                                      v1376 = v1376 >> (8 * (4 - v1368)) << (8 * (4 - v1368));
                                    }
                                  }
                                  else
                                  {
                                    v1367 = v1380 >> (8 * (8 - v1368)) << (8 * (8 - v1368));
                                  }
                                  v1382 = v1450;
                                }
                                else
                                {
                                  v1382 = 0;
                                  v1376 = 0;
                                }
                                v1471 = kk >> 3;
                                if ( kk >> 3 )
                                {
                                  v1383 = HIDWORD(Size);
                                  v1384 = (_BYTE *)(v1363 + 7);
                                  v1385 = v1471;
                                  puResult[0] = WORD2(Size);
                                  v1458 = WORD1(Size);
                                  LODWORD(uBytes) = 24670;
                                  v1386 = (unsigned __int8 *)(v1453 + 2);
                                  v1387 = HIDWORD(Size) ^ 0xAB69605E;
                                  do
                                  {
                                    v1388 = *(v1386 - 1) | (*(v1386 - 2) << 8);
                                    v1389 = v1386[2] << 8;
                                    v1390 = *v1386;
                                    v1386 += 8;
                                    v1391 = *(v1386 - 7) | ((v1390 | (v1388 << 8)) << 8);
                                    v1392 = v1391 ^ v1376;
                                    v1393 = *(v1386 - 3) | ((*(v1386 - 4) | ((*(v1386 - 5) | v1389) << 8)) << 8);
                                    v1394 = v1383 ^ v1392 ^ v1393 ^ v1367 ^ 0xAB69605E;
                                    v1395 = (__ROR4__(v1394, 22) + puResult[0] * __ROR4__(v1394 + 1419157410, 27)) ^ v1392;
                                    v1396 = (WORD1(Size) * __ROR4__(v1383 + v1395, 9) - __ROR4__(v1395, 30)) ^ v1394;
                                    v1397 = (uBytes * (v1396 - puResult[0]) - (v1396 >> 13)) ^ v1395;
                                    v1398 = (HIWORD(Size) * __ROR4__(WORD1(Size) ^ v1397, 26) - __ROR4__(v1397, 30)) ^ v1396;
                                    v1399 = (v1383 - (v1398 ^ 0xAB69605E)) ^ v1397;
                                    v1400 = (v1458 * (puResult[0] ^ v1399)) ^ __ROR4__(v1399, 6) ^ v1398;
                                    v1401 = (__ROR4__(v1400, 30) + uBytes * __ROR4__(v1383 + v1400, 15)) ^ v1399;
                                    v1402 = (HIWORD(Size) * __ROR4__(v1401 + 1419157410, 14) - __ROR4__(v1401, 24)) ^ v1400;
                                    v1403 = __ROR4__(v1402, 10) ^ (puResult[0] * __ROR4__(v1402 ^ 0xAB69605E, 12)) ^ v1401;
                                    v1404 = (v1403 >> 10) ^ (WORD1(Size) * (HIWORD(Size) ^ v1403)) ^ v1402;
                                    v1405 = (HIWORD(Size) * (uBytes + __ROR4__(~v1404, 5))) ^ v1403;
                                    v1406 = v1404 ^ (v1405 - HIWORD(Size)) ^ 0xAB69605E;
                                    v1407 = ((v1406 >> 2) + puResult[0] * __ROR4__(HIWORD(Size) ^ v1406, 30)) ^ v1405;
                                    v1408 = (__ROR4__(v1407, 25) + WORD1(Size) * __ROR4__(v1407 - v1383, 6)) ^ v1406;
                                    v1409 = (uBytes * (puResult[0] ^ v1408) + __ROR4__(v1408, 9)) ^ v1407;
                                    v1410 = (__ROR4__(v1409, 25) + HIWORD(Size) * __ROR4__(WORD1(Size) ^ v1409, 27)) ^ v1408;
                                    v1411 = v1410 ^ v1387 ^ v1409;
                                    v1412 = (puResult[0] * (__ROR4__(v1411, 3) - WORD1(Size))) ^ v1410;
                                    v1413 = (uBytes * __ROR4__(v1412 - v1383, 1) - __ROR4__(v1412, 6)) ^ v1411;
                                    v1414 = (__ROR4__(v1413, 18) + HIWORD(Size) * __ROR4__(v1413 - 1419157410, 29)) ^ v1412;
                                    v1415 = (puResult[0] * __ROR4__(v1414 - 1419157410, 17) - __ROR4__(v1414, 14)) ^ v1413;
                                    v1416 = (v1415 >> 3) ^ (WORD1(Size) * (v1415 ^ uBytes)) ^ v1414;
                                    v1417 = v1416 ^ v1383;
                                    v1418 = v1416;
                                    v1367 = v1476 ^ v1416;
                                    v1476 = v1393;
                                    v1376 = v1382 ^ __ROR4__(v1418, 30) ^ (uBytes * __ROR4__(v1417, 28)) ^ v1415;
                                    *(v1384 - 4) = v1376;
                                    *v1384 = v1367;
                                    v1384 += 8;
                                    *(v1384 - 13) = BYTE1(v1376);
                                    *(v1384 - 9) = BYTE1(v1367);
                                    *(v1384 - 14) = (unsigned __int16)(v1376 >> 8) >> 8;
                                    *(v1384 - 10) = (unsigned __int16)(v1367 >> 8) >> 8;
                                    *(v1384 - 15) = __ROR4__(
                                                      (((v1376 >> 8) | (v1376 << 24)) >> 8) | (((v1376 >> 8) | (v1376 << 24)) << 24),
                                                      8);
                                    v1382 = v1391;
                                    *(v1384 - 11) = __ROR4__(
                                                      (((v1367 >> 8) | (v1367 << 24)) >> 8) | (((v1367 >> 8) | (v1367 << 24)) << 24),
                                                      8);
                                    --v1385;
                                  }
                                  while ( v1385 );
                                  v1364 = (unsigned __int8)v1451;
                                  v2 = 0;
                                  v13 = (int)v1452;
                                  v715 = (void *)v1459;
                                  v717 = v1460;
                                  v1365 = (DirectUI *)v1464;
                                }
                                for ( jj = 0LL; jj < kk; ++jj )
                                {
                                  LOBYTE(v1364) = *((_BYTE *)v1365 + jj) ^ v1364;
                                }
                                v1420 = v1518;
                                pullResult = v1517;
                                v1421 = v1519;
                                v1459 = (ULONGLONG)v1515;
                                if ( (unsigned __int8)v1364 != *(_QWORD *)(kk + pcchLength) )
                                {
                                  DirectUI::HFree(v1365, (void *)v1364);
                                  goto LABEL_1733;
                                }
                                v1476 = 0;
                                v1453 = (ULONGLONG)v1365;
                                if ( (unsigned int)kk < 4 )
                                {
                                  goto LABEL_1738;
                                }
                                uAddend[0] = *(_DWORD *)v1365;
                                v1423 = RtlULongLongAdd((ULONGLONG)v1365, 4uLL, &v1453);
                                v1271 = (void *)v1459;
                                v1422 = v1423;
                                v1517 = pullResult;
                                v1463 = v1424;
                                v1519 = v1425;
                                v1518 = v1426;
                                if ( v1423 < 0 )
                                {
                                  goto LABEL_1742;
                                }
                                v1422 = RtlUIntAdd(0, 4u, &v1476);
                                v1517 = pullResult;
                                v1463 = v1365;
                                v1519 = v1421;
                                v1518 = v1420;
                                if ( v1422 < 0 )
                                {
                                  goto LABEL_1742;
                                }
                                if ( (unsigned int)kk - v1476 < 4 )
                                {
                                  v1517 = pullResult;
                                  goto LABEL_1740;
                                }
                                puResult[0] = *(_DWORD *)v1453;
                                v1422 = RtlULongLongAdd(v1453, 4uLL, &v1453);
                                v1463 = v1427;
                                v1517 = pullResult;
                                v1519 = v1428;
                                v1518 = v1429;
                                if ( v1422 < 0 )
                                {
                                  goto LABEL_1742;
                                }
                                v1422 = RtlUIntAdd(v1476, 4u, &v1476);
                                v1463 = v1365;
                                v1517 = pullResult;
                                v1519 = v1421;
                                v1518 = v1420;
                                if ( v1422 < 0 )
                                {
                                  goto LABEL_1742;
                                }
                                if ( (unsigned int)kk - v1476 < puResult[0] )
                                {
LABEL_1739:
                                  v1517 = pullResult;
LABEL_1740:
                                  v1518 = v1420;
                                  v1519 = v1421;
                                  v1463 = v1365;
LABEL_1741:
                                  v1422 = STATUS_DATA_ERROR;
LABEL_1742:
                                  v1165 = v1422 | 0x10000000;
LABEL_1559:
                                  if ( !v1271 )
                                  {
LABEL_1561:
                                    v1273 = v1518;
                                    if ( v1518 )
                                    {
                                      v1274 = (void *)*((_QWORD *)v1518 + 1);
                                      if ( v1274 )
                                      {
                                        v1275 = GetProcessHeap();
                                        HeapFree(v1275, 0, v1274);
                                        *((_QWORD *)v1273 + 1) = 0LL;
                                      }
                                      v1276 = (void *)*((_QWORD *)v1273 + 3);
                                      if ( v1276 )
                                      {
                                        v1277 = GetProcessHeap();
                                        HeapFree(v1277, 0, v1276);
                                        *((_QWORD *)v1273 + 3) = 0LL;
                                      }
                                      v1278 = (void *)*((_QWORD *)v1273 + 5);
                                      if ( v1278 )
                                      {
                                        v1279 = GetProcessHeap();
                                        HeapFree(v1279, 0, v1278);
                                        *((_QWORD *)v1273 + 5) = 0LL;
                                      }
                                      v1280 = GetProcessHeap();
                                      HeapFree(v1280, 0, v1273);
                                    }
                                    v1281 = (void *)v1517;
                                    if ( v1517 )
                                    {
                                      v1282 = GetProcessHeap();
                                      HeapFree(v1282, 0, v1281);
                                    }
                                    v1283 = Src;
                                    if ( Src )
                                    {
                                      v1284 = GetProcessHeap();
                                      HeapFree(v1284, 0, v1283);
                                    }
                                    v1285 = v1519;
                                    if ( v1519 )
                                    {
                                      v1286 = (void *)*((_QWORD *)v1519 + 1);
                                      if ( v1286 )
                                      {
                                        v1287 = GetProcessHeap();
                                        HeapFree(v1287, 0, v1286);
                                        v1285[1] = 0LL;
                                      }
                                      v1288 = (void *)v1285[3];
                                      if ( v1288 )
                                      {
                                        v1289 = GetProcessHeap();
                                        HeapFree(v1289, 0, v1288);
                                        v1285[3] = 0LL;
                                      }
                                      v1290 = (void *)v1285[5];
                                      if ( v1290 )
                                      {
                                        v1291 = GetProcessHeap();
                                        HeapFree(v1291, 0, v1290);
                                        v1285[5] = 0LL;
                                      }
                                      v1292 = GetProcessHeap();
                                      HeapFree(v1292, 0, v1285);
                                    }
                                    v1293 = v1463;
                                    if ( v1463 )
                                    {
                                      v1294 = GetProcessHeap();
                                      HeapFree(v1294, 0, v1293);
                                    }
                                    if ( v1165 >= 0 )
                                    {
                                      if ( LODWORD(v1500[0]) )
                                      {
                                        v1295 = (_DWORD *)v1500[1];
                                        if ( v1500[1] )
                                        {
                                          v1471 = v1500[1];
                                          if ( RtlULongLongAdd(v1500[1], 4uLL, &v1471) >= 0 )
                                          {
                                            v1298 = (int *)v1471;
                                            if ( !*v1295 )
                                            {
                                              v1298 = 0LL;
                                            }
                                            if ( *v1295 == (_DWORD)v1297 && *v1298 >= 0 && v1295 && v1296 > 1 )
                                            {
                                              for ( kk = (ULONGLONG)v1295; ; v1295 = (_DWORD *)kk )
                                              {
                                                v1299 = RtlULongLongAdd((ULONGLONG)v1295, v1297, &kk);
                                                if ( v1300
                                                  || v1299 < 0
                                                  || RtlULongLongAdd(kk, (unsigned int)*v1295, &kk) < 0 )
                                                {
                                                  break;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    goto LABEL_1415;
                                  }
LABEL_1560:
                                  v1272 = GetProcessHeap();
                                  HeapFree(v1272, 0, v1271);
                                  goto LABEL_1561;
                                }
                                v1430 = RtlUIntAdd(v1476, puResult[0], &v1476);
                                v1271 = (void *)v1459;
                                v1422 = v1430;
                                v1517 = pullResult;
                                v1463 = v1365;
                                v1519 = v1421;
                                v1518 = v1420;
                                if ( v1430 < 0 )
                                {
                                  goto LABEL_1742;
                                }
                                pcchLength = puResult[0];
                                if ( (unsigned __int64)v1365 + (unsigned int)kk < puResult[0] + v1453
                                  || (unsigned __int64)v1365 + (unsigned int)kk - puResult[0] - v1453 >= 8 )
                                {
LABEL_1738:
                                  v1271 = (void *)v1459;
                                  goto LABEL_1739;
                                }
                                v1422 = 0;
                                v1271 = (void *)v1459;
                                v1517 = pullResult;
                                dwBytes = 0LL;
                                v1471 = 0LL;
                                v1464 = 0LL;
                                v1461 = 0LL;
                                LODWORD(Size) = 0;
                                v1463 = v1365;
                                v1519 = v1421;
                                v1518 = v1420;
                                if ( v1453 )
                                {
                                  v1488 = v1453;
                                  v1422 = RtlULongLongAdd(v1453, pcchLength, &v1471);
                                  v1463 = v1432;
                                  v1517 = pullResult;
                                  v1519 = v1431;
                                  v1518 = v1433;
                                  if ( v1422 < 0 )
                                  {
                                    goto LABEL_1774;
                                  }
                                  v1463 = v1432;
                                  v1434 = v1471;
                                  v1519 = v1431;
                                  v1435 = v1488;
                                  v1518 = v1433;
                                  v1436 = 4LL;
                                  v1517 = pullResult;
                                  while ( v1435 < v1434 )
                                  {
                                    v1422 = RtlULongLongAdd(v1435, v1436, &v1464);
                                    if ( v1422 < 0 )
                                    {
                                      goto LABEL_1774;
                                    }
                                    if ( v1464 > v1438 )
                                    {
                                      goto LABEL_1763;
                                    }
                                    v1440 = *v1437;
                                    v1458 = 0;
                                    v1422 = RtlUIntAdd(v1439, v1440, &v1458);
                                    if ( v1422 < 0 )
                                    {
                                      goto LABEL_1742;
                                    }
                                    v1422 = RtlULongLongAdd(v1441, v1458, &v1461);
                                    if ( v1422 < 0 )
                                    {
                                      goto LABEL_1774;
                                    }
                                    v1435 = v1461;
                                    if ( v1461 > v1434 )
                                    {
                                      goto LABEL_1763;
                                    }
                                    LODWORD(Size) = Size + 1;
                                  }
                                  if ( v1435 != v1434 )
                                  {
LABEL_1763:
                                    v1422 = STATUS_INVALID_PARAMETER;
                                    goto LABEL_1742;
                                  }
                                }
                                if ( puResult[0] )
                                {
                                  v1442 = GetProcessHeap();
                                  v1443 = pcchLength;
                                  dwBytes = (SIZE_T)HeapAlloc(v1442, 8u, pcchLength);
                                  v1444 = (void *)dwBytes;
                                  if ( !dwBytes )
                                  {
                                    v1422 = STATUS_NO_MEMORY;
                                    goto LABEL_1774;
                                  }
                                  v1422 = 0;
                                }
                                else
                                {
                                  v1443 = pcchLength;
                                  v1444 = 0LL;
                                }
                                if ( v1453 )
                                {
                                  memcpy_0(v1444, (const void *)v1453, v1443);
                                }
                                v1500[1] = dwBytes;
                                v1500[0] = __PAIR64__(puResult[0], Size);
LABEL_1774:
                                if ( v1422 < 0 || uAddend[0] == LODWORD(v1500[0]) )
                                {
                                  goto LABEL_1742;
                                }
                                goto LABEL_1741;
                              }
                              v1519 = 0LL;
                              v1348 = 0LL;
                              if ( !v1347 )
                              {
                                goto LABEL_1705;
                              }
                              v1471 = v1347[1];
                              if ( v1471 )
                              {
                                v1357 = GetProcessHeap();
                                HeapFree(v1357, 0, (LPVOID)v1471);
                                v1347[1] = 0LL;
                              }
                              v1471 = v1347[3];
                              if ( v1471 )
                              {
                                v1358 = GetProcessHeap();
                                HeapFree(v1358, 0, (LPVOID)v1471);
                                v1347[3] = 0LL;
                              }
                              v1471 = v1347[5];
                              if ( v1471 )
                              {
                                v1359 = GetProcessHeap();
                                HeapFree(v1359, 0, (LPVOID)v1471);
                                v1347[5] = 0LL;
                              }
                              v1360 = GetProcessHeap();
                              HeapFree(v1360, 0, v1347);
                              v1519 = 0LL;
LABEL_1704:
                              v1348 = 0LL;
                              goto LABEL_1705;
                            }
                            v1240 = 0LL;
LABEL_1522:
                            v1241 = v1240;
                            v1453 = 0LL;
                            goto LABEL_1527;
                          }
                          goto LABEL_1415;
                        }
                        v1154 = (v1484[0] + 7) & 0xFFFFFFF8;
                        if ( v1154 < v1484[0] )
                        {
                          goto LABEL_1415;
                        }
                        v1484[0] = (v1484[0] + 7) & 0xFFFFFFF8;
                        v1155 = v1154;
                        v1156 = GetProcessHeap();
                        v1157 = HeapAlloc(v1156, 8u, v1155);
                        pcchLength = (size_t)v1157;
                        if ( v1157 )
                        {
                          *v1157 = v1480[0];
                          kk = (ULONGLONG)v1157;
                          v1158 = RtlULongLongAdd((ULONGLONG)v1157, 4uLL, &kk);
                          v1471 = v1160;
                          v1152 = v1158;
                          if ( v1158 >= 0 )
                          {
                            v1161 = kk;
                            *(_DWORD *)kk = v1480[1];
                            v1162 = RtlULongLongAdd(v1161, v1159, &kk);
                            v1471 = v1163;
                            v1152 = v1162;
                            if ( v1162 >= 0 )
                            {
                              *(_QWORD *)(v1484[0] + v1163 - 8) = v1464;
                              memcpy_0((void *)kk, *(const void **)&v1480[2], v1480[1]);
                              v1153 = v1484[0];
                              v1515 = (LPVOID)pcchLength;
                              LODWORD(Size) = v1484[0];
LABEL_1478:
                              v1459 = (ULONGLONG)v715;
                              v1460 = v717;
                              goto LABEL_1479;
                            }
                          }
                          v1164 = GetProcessHeap();
                          HeapFree(v1164, 0, (LPVOID)v1471);
                        }
                        else
                        {
                          v1152 = STATUS_NO_MEMORY;
                        }
                        v1153 = 0;
                        goto LABEL_1478;
                      }
                      v788 = 0;
                      LOBYTE(v1451) = 0;
                      v789 = 0LL;
                      if ( (_DWORD)Size )
                      {
                        do
                        {
                          v788 ^= *((_BYTE *)v787 + v789++);
                        }
                        while ( v789 < (unsigned int)Size );
                        LOBYTE(v1451) = v788;
                      }
                      v790 = v1461;
                      v1515 = (LPVOID)0xC81ECB17B1B54A58LL;
                      v791 = -1;
                      kk = v1461;
                      LODWORD(v1474) = 0;
                      LODWORD(v1450) = 0;
                      v792 = v787;
                      v793 = 0;
                      v794 = Size & 7;
                      if ( (Size & 7) != 0 )
                      {
                        LODWORD(v1450) = 0;
                        v795 = 0;
                        v796 = v1481;
                        v797 = 0;
                        v798 = v1457[0];
                        do
                        {
                          v799 = *(unsigned __int8 *)v792;
                          v792 = (DirectUI *)((char *)v792 + 1);
                          if ( v797 >= 4 )
                          {
                            v800 = v1450;
                            v795 |= v799 << v796;
                          }
                          else
                          {
                            v800 = (v799 << (v796 - 32)) | v1450;
                            LODWORD(v1450) = v800;
                          }
                          ++v797;
                          v796 -= 8;
                        }
                        while ( (int)v797 < v794 );
                        v788 = v1451;
                        LODWORD(v1474) = v795;
                        v793 = v800 ^ 0xB17A307A;
                        v801 = v795;
                        v802 = v795 ^ 0x42F6B18D;
                        v803 = v800 ^ 0xB17A307A;
                        LODWORD(v1452) = 0;
                        v804 = v802;
                        v805 = (_BYTE *)kk;
                        do
                        {
                          LODWORD(v1450) = v800;
                          v1464 = (ULONGLONG)(v805 + 1);
                          v1457[0] = v798;
                          if ( (int)v1452 >= 4 )
                          {
                            v804 = (v804 << 8) | HIBYTE(v804);
                            v806 = v804;
                          }
                          else
                          {
                            v803 = (v803 << 8) | HIBYTE(v803);
                            v806 = v803;
                          }
                          *v805 = v806;
                          v805 = (_BYTE *)v1464;
                          v798 = v1457[0];
                          v249 = (int)v1452 + 1 < v794;
                          LODWORD(v1452) = (_DWORD)v1452 + 1;
                          v800 = v1450;
                        }
                        while ( v249 );
                        LODWORD(v1474) = v801;
                        v790 = v1464;
                        v1518 = v787;
                        v2 = 0;
                        v1463 = v683;
                        v776 = 0LL;
                        v1460 = v681;
                        kk = v1464;
                        if ( (unsigned int)v794 <= 4 )
                        {
                          v791 = 0;
                          if ( (unsigned int)v794 >= 4 )
                          {
                            goto LABEL_1061;
                          }
                          v793 = v793 >> (8 * (4 - v794)) << (8 * (4 - v794));
                        }
                        else
                        {
                          v791 = v802 >> (8 * (8 - v794)) << (8 * (8 - v794));
                        }
                        v790 = kk;
                      }
LABEL_1061:
                      v807 = (unsigned int)Size;
                      v808 = (unsigned __int64)(unsigned int)Size >> 3;
                      if ( v808 )
                      {
                        v809 = (_BYTE *)(v790 + 7);
                        v810 = v1450;
                        v811 = (unsigned __int8 *)v792 + 2;
                        v812 = v1474;
                        v813 = WORD2(v1515);
                        LODWORD(Size) = WORD1(v1515);
                        uAddend[0] = HIWORD(v1515);
                        v814 = v808;
                        do
                        {
                          v815 = *(v811 - 1) | (*(v811 - 2) << 8);
                          v816 = v811[2] << 8;
                          v817 = *v811;
                          v811 += 8;
                          v818 = *(v811 - 7) | ((v817 | (v815 << 8)) << 8);
                          v819 = *(v811 - 3) | ((*(v811 - 4) | ((*(v811 - 5) | v816) << 8)) << 8);
                          v820 = v819 ^ v791;
                          v821 = v818 ^ HIDWORD(v1515) ^ (v820 - 19032) ^ v793;
                          v822 = (__ROR4__(v821, 7) + WORD1(v1515) * __ROR4__(HIDWORD(v1515) ^ v821, 15)) ^ v820;
                          v823 = (v813 * __ROR4__(v822 - 1313519016, 9) - __ROR4__(v822, 10)) ^ v821;
                          v824 = (__ROR4__(v823, 27) + HIWORD(v1515) * __ROR4__(v813 ^ v823, 28)) ^ v822;
                          v825 = (HIDWORD(v1515) - (v824 ^ 0xB1B54A58)) ^ v823;
                          v826 = (WORD1(v1515) * (v825 - 19032) - (v825 >> 6)) ^ v824;
                          v827 = (19032 * (v813 ^ __ROR4__(v826, 15))) ^ v825;
                          v828 = (v813 * (HIWORD(v1515) + __ROR4__(~v827, 3))) ^ v826;
                          v829 = (v828 - HIDWORD(v1515) - 19032) ^ v827;
                          v830 = (Size * (uAddend[0] ^ v829)) ^ __ROR4__(v829, 10) ^ v828;
                          v831 = __ROR4__(v830, 3) ^ (v813 * __ROR4__(v830 ^ 0x4A58, 26)) ^ v829;
                          v832 = (19032 * (__ROR4__(v831, 15) - HIWORD(v1515))) ^ v830;
                          v833 = (v832 >> 15) ^ (19032 * ((8 * (v832 - v813)) | ((v832 - v813) >> 29))) ^ (v832 >> 1) ^ (19032 * (HIWORD(v1515) ^ v832)) ^ v831;
                          v834 = (WORD1(v1515) * (v833 - v813) - (v833 >> 13)) ^ v832;
                          v835 = __ROR4__(v834, 11) ^ (v813 * __ROR4__(-1313519016 - v834, 9)) ^ v833;
                          v836 = (v835 - HIWORD(v1515) + 1313519016) ^ v834;
                          v837 = (19032 * (Size ^ v836) - __ROR4__(v836, 7)) ^ v835;
                          v838 = (WORD1(v1515) * __ROR4__(HIWORD(v1515) ^ v837, 28) - __ROR4__(v837, 16)) ^ v836;
                          v839 = (__ROR4__(v838, 4) + v813 * __ROR4__(-1313519016 - v838, 10)) ^ v837;
                          v840 = __ROR4__(v839, 9) ^ (HIWORD(v1515) * __ROR4__(v839 + 1313519016, 4)) ^ v838;
                          v841 = (19032 * __ROR4__(HIDWORD(v1515) ^ v840, 24) - __ROR4__(v840, 30)) ^ v839;
                          v842 = (WORD1(v1515) * __ROR4__(HIDWORD(v1515) - v841, 11) - __ROR4__(v841, 12)) ^ v840;
                          v843 = (v842 >> 8) ^ (v813 * (WORD1(v1515) ^ v842)) ^ v841;
                          v844 = HIDWORD(v1515) ^ v843 ^ v842;
                          v845 = v810 ^ v843;
                          *(v809 - 4) = v810 ^ v843;
                          v846 = v812 ^ v844 ^ 0xB1B54A58;
                          LODWORD(v1474) = v810 ^ v843;
                          *v809 = v846;
                          v847 = (v810 ^ (unsigned int)v843) >> 8;
                          v809 += 8;
                          LODWORD(v1450) = v846;
                          v810 = v818;
                          v812 = v819;
                          v848 = v847 | (v845 << 24);
                          *(v809 - 13) = v848;
                          *(v809 - 9) = BYTE1(v846);
                          v849 = (((v846 >> 8) | (v846 << 24)) >> 8) | (((v846 >> 8) | (v846 << 24)) << 24);
                          v793 = v1474;
                          *(v809 - 14) = BYTE1(v848);
                          *(v809 - 10) = (unsigned __int16)(v846 >> 8) >> 8;
                          *(v809 - 15) = __ROR4__((v848 >> 8) | (v848 << 24), 8);
                          v791 = v1450;
                          *(v809 - 11) = __ROR4__(v849, 8);
                          --v814;
                        }
                        while ( v814 );
                        v788 = v1451;
                        v2 = 0;
                        v681 = v1460;
                        v776 = 0LL;
                        v683 = v1463;
                        v807 = dwBytes;
                      }
                      *(_QWORD *)(v1461 + v807) = v788;
                      v850 = GetProcessHeap();
                      v851 = HeapAlloc(v850, 8u, 0x30uLL);
                      dwBytes = (SIZE_T)v851;
                      v852 = 0LL;
                      if ( v851 )
                      {
                        v852 = (ULONGLONG)v851;
                      }
                      v1459 = v852;
                      v1464 = 0LL;
                      v853 = v851 == 0LL ? 0xC0000017 : 0;
                      if ( v851 )
                      {
                        v854 = v1459;
                        *(_DWORD *)v1459 = pcchLength;
                        v855 = GetProcessHeap();
                        v856 = HeapAlloc(v855, 8u, (unsigned int)pcchLength);
                        if ( v856
                          && (*(_QWORD *)(v854 + 8) = v856,
                              memcpy_0(v856, (const void *)v1461, (unsigned int)pcchLength),
                              dwBytes = (SIZE_T)v1518,
                              LODWORD(Size) = v1457[0],
                              *(_DWORD *)(v854 + 16) = 160,
                              v857 = GetProcessHeap(),
                              (v858 = HeapAlloc(v857, 8u, 0xA0uLL)) != 0LL) )
                        {
                          *(_QWORD *)(v854 + 24) = v858;
                          v872 = *(_OWORD **)(v854 + 24);
                          v1518 = (DirectUI *)dwBytes;
                          v1457[0] = Size;
                          *v872 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                          v872[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                          v872[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                          v872[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                          v872[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                          v872[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                          v872[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                          v872[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                          v872[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                          v872[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                          *(_DWORD *)(v854 + 32) = 8;
                          v873 = GetProcessHeap();
                          v874 = HeapAlloc(v873, 8u, 8uLL);
                          if ( v874 )
                          {
                            *(_QWORD *)(v854 + 40) = v874;
                            v875 = v1459;
                            v853 = 0;
                            **(_QWORD **)(v1459 + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                            v864 = (UINT *)v875;
                            goto LABEL_1081;
                          }
                          v853 = -1073741801;
                          v1457[0] = Size;
                          v1518 = (DirectUI *)dwBytes;
                        }
                        else
                        {
                          v853 = -1073741801;
                        }
                      }
                      v859 = v1459;
                      if ( v1459 )
                      {
                        v1464 = *(_QWORD *)(v1459 + 8);
                        if ( v1464 )
                        {
                          v860 = GetProcessHeap();
                          HeapFree(v860, 0, (LPVOID)v1464);
                          v859 = v1459;
                          *(_QWORD *)(v1459 + 8) = 0LL;
                        }
                        v1464 = *(_QWORD *)(v859 + 24);
                        if ( v1464 )
                        {
                          v861 = GetProcessHeap();
                          HeapFree(v861, 0, (LPVOID)v1464);
                          v859 = v1459;
                          *(_QWORD *)(v1459 + 24) = 0LL;
                        }
                        v1464 = *(_QWORD *)(v859 + 40);
                        if ( v1464 )
                        {
                          v862 = GetProcessHeap();
                          HeapFree(v862, 0, (LPVOID)v1464);
                          *(_QWORD *)(v1459 + 40) = 0LL;
                        }
                        v863 = GetProcessHeap();
                        HeapFree(v863, 0, (LPVOID)v1459);
                      }
                      if ( v853 < 0 )
                      {
LABEL_1082:
                        v1463 = v683;
                        v1460 = v681;
                        v1515 = v776;
                        v865 = GetProcessHeap();
                        HeapFree(v865, 0, (LPVOID)v1461);
                        v866 = v1453;
                        if ( v1453 )
                        {
                          v1464 = *(_QWORD *)(v1453 + 8);
                          if ( v1464 )
                          {
                            v867 = GetProcessHeap();
                            HeapFree(v867, 0, (LPVOID)v1464);
                            v866 = v1453;
                            *(_QWORD *)(v1453 + 8) = 0LL;
                          }
                          v1464 = *(_QWORD *)(v866 + 24);
                          if ( v1464 )
                          {
                            v868 = GetProcessHeap();
                            HeapFree(v868, 0, (LPVOID)v1464);
                            v866 = v1453;
                            *(_QWORD *)(v1453 + 24) = 0LL;
                          }
                          v1464 = *(_QWORD *)(v866 + 40);
                          if ( v1464 )
                          {
                            v869 = GetProcessHeap();
                            HeapFree(v869, 0, (LPVOID)v1464);
                            *(_QWORD *)(v1453 + 40) = 0LL;
                          }
                          v870 = GetProcessHeap();
                          HeapFree(v870, 0, (LPVOID)v1453);
                          v871 = v1518;
                          v1515 = v776;
                          v1460 = v681;
                          v1463 = v683;
                        }
                        else
                        {
                          v871 = v1518;
                        }
                        v13 = v853 | 0x10000000;
                        v1461 = (SIZE_T)v871;
                        LODWORD(v1452) = v13;
                        v1464 = (ULONGLONG)v776;
                        if ( v13 < 0 )
                        {
                          goto LABEL_1163;
                        }
                        v876 = *v776;
                        v1493 = 0;
                        LODWORD(v1450) = 4;
                        v878 = RtlUIntAdd(4u, v876, (UINT *)&v1450);
                        if ( v878 >= 0 )
                        {
                          v878 = RtlUIntAdd(v1450, v877, (UINT *)&v1450);
                          if ( v878 >= 0 )
                          {
                            v878 = RtlUIntAdd(v1450, v776[4], (UINT *)&v1450);
                            if ( v878 >= 0 )
                            {
                              v878 = RtlUIntAdd(v1450, v879, (UINT *)&v1450);
                              if ( v878 >= 0 )
                              {
                                v878 = RtlUIntAdd(v1450, v776[8], (UINT *)&v1450);
                                if ( v878 >= 0 )
                                {
                                  v1493 = v1450;
                                  v880 = v1450;
                                  v881 = GetProcessHeap();
                                  v882 = HeapAlloc(v881, 8u, v880);
                                  v883 = (unsigned int *)v1515;
                                  pcchLength = (size_t)v882;
                                  if ( !v882 )
                                  {
                                    v897 = STATUS_NO_MEMORY;
                                    goto LABEL_1117;
                                  }
                                  *v882 = *(_DWORD *)v1515;
                                  v1459 = (ULONGLONG)v882;
                                  v884 = RtlULongLongAdd((ULONGLONG)v882, 4uLL, &v1459);
                                  v1453 = v885;
                                  v878 = v884;
                                  if ( v884 < 0 )
                                  {
                                    goto LABEL_1110;
                                  }
                                  memcpy_0((void *)v1459, *((const void **)v883 + 1), *v883);
                                  v878 = RtlULongLongAdd(v1459, *v883, &v1459);
                                  v885 = pcchLength;
                                  v1453 = pcchLength;
                                  if ( v878 < 0 )
                                  {
                                    goto LABEL_1110;
                                  }
                                  v886 = v1459;
                                  *(_DWORD *)v1459 = v883[4];
                                  v887 = RtlULongLongAdd(v886, 4uLL, &v1459);
                                  v885 = v888;
                                  v878 = v887;
                                  v1453 = v888;
                                  if ( v887 < 0 )
                                  {
                                    goto LABEL_1110;
                                  }
                                  memcpy_0((void *)v1459, *((const void **)v883 + 3), v883[4]);
                                  v878 = RtlULongLongAdd(v1459, v883[4], &v1459);
                                  v885 = pcchLength;
                                  v1453 = pcchLength;
                                  if ( v878 < 0 )
                                  {
                                    goto LABEL_1110;
                                  }
                                  v889 = v1459;
                                  *(_DWORD *)v1459 = v883[8];
                                  v890 = RtlULongLongAdd(v889, 4uLL, &v1459);
                                  v885 = v891;
                                  v878 = v890;
                                  v1453 = v891;
                                  if ( v890 < 0
                                    || (memcpy_0((void *)v1459, *((const void **)v883 + 5), v883[8]),
                                        v878 = RtlULongLongAdd(v1459, v883[8], &v1459),
                                        v1453 = pcchLength,
                                        v885 = pcchLength,
                                        v878 < 0) )
                                  {
LABEL_1110:
                                    if ( v885 )
                                    {
                                      v892 = GetProcessHeap();
                                      HeapFree(v892, 0, (LPVOID)v1453);
                                    }
                                  }
                                  else
                                  {
                                    v1517 = pcchLength;
                                    v1462[0] = v1493;
                                  }
                                }
                              }
                            }
                          }
                        }
                        v13 = v878 | 0x10000000;
                        LODWORD(v1452) = v13;
                        if ( v13 < 0 )
                        {
                          goto LABEL_1163;
                        }
                        v1490[0] = 8;
                        v893 = RtlUIntAdd(8u, v1457[0], v1490);
                        v13 = v893 | 0x10000000;
                        LODWORD(v1452) = v893 | 0x10000000;
                        if ( v893 < 0 )
                        {
                          goto LABEL_1163;
                        }
                        v896 = (v1490[0] + 7) & 0xFFFFFFF8;
                        if ( v896 < v1490[0] )
                        {
                          v13 = -1073741675;
LABEL_1162:
                          LODWORD(v1452) = v13;
                          goto LABEL_1163;
                        }
                        v883 = (unsigned int *)v1464;
                        v1494 = (v1490[0] + 7) & 0xFFFFFFF8;
                        v1517 = v894;
                        v1518 = v895;
                        LODWORD(v1452) = RtlUIntAdd(v896, 8u, &v1494);
                        v13 = (int)v1452;
                        if ( (int)v1452 < 0 )
                        {
                          goto LABEL_1304;
                        }
                        v900 = v899;
                        v1515 = v883;
                        v1518 = v899;
                        v1517 = v898;
                        if ( !*(_QWORD *)&v1473[2] )
                        {
                          v13 = -1073741811;
                          LODWORD(v1452) = -1073741811;
                          goto LABEL_1304;
                        }
                        v1515 = v883;
                        v1517 = v898;
                        if ( v1473[0] <= 1 )
                        {
                          v13 = -1073741811;
                          v1518 = v899;
                          goto LABEL_1162;
                        }
                        v901 = *(UINT **)&v1473[2];
                        v902 = 0;
                        kk = *(_QWORD *)&v1473[2];
                        v1460 = v681;
                        v1463 = v683;
                        v1518 = v900;
                        while ( !v902 )
                        {
                          v903 = *v901;
                          LODWORD(v1452) = RtlULongLongAdd((ULONGLONG)v901, 4uLL, &kk);
                          v13 = (int)v1452;
                          if ( (int)v1452 < 0 )
                          {
                            goto LABEL_1163;
                          }
                          LODWORD(v1452) = RtlULongLongAdd(kk, v903, &kk);
                          v13 = (int)v1452;
                          if ( (int)v1452 < 0 )
                          {
                            goto LABEL_1163;
                          }
                          v901 = (UINT *)kk;
                          v902 = v904 + 1;
                        }
                        uAddend[0] = *v901;
                        LODWORD(v1452) = RtlULongLongAdd((ULONGLONG)v901, 4uLL, &kk);
                        v13 = (int)v1452;
                        if ( (int)v1452 < 0 )
                        {
                          goto LABEL_1163;
                        }
                        v1517 = v905;
                        if ( !*(_QWORD *)&v1473[2] || (v1517 = v905, v1473[0] <= 2) )
                        {
                          v13 = -1073741811;
                          goto LABEL_1162;
                        }
                        v906 = *(unsigned int **)&v1473[2];
                        v907 = 0;
                        kk = *(_QWORD *)&v1473[2];
                        while ( v907 < 2 )
                        {
                          v908 = *v906;
                          LODWORD(v1452) = RtlULongLongAdd((ULONGLONG)v906, 4uLL, &kk);
                          v13 = (int)v1452;
                          if ( (int)v1452 < 0 )
                          {
                            goto LABEL_1163;
                          }
                          LODWORD(v1452) = RtlULongLongAdd(kk, v908, &kk);
                          v13 = (int)v1452;
                          if ( (int)v1452 < 0 )
                          {
                            goto LABEL_1163;
                          }
                          v906 = (unsigned int *)kk;
                          v907 = v909 + 1;
                        }
                        LODWORD(v1452) = RtlULongLongAdd((ULONGLONG)v906, 4uLL, &kk);
                        v13 = (int)v1452;
                        if ( (int)v1452 < 0 )
                        {
                          goto LABEL_1163;
                        }
                        v1517 = v910;
                        LODWORD(v1450) = 4;
                        LODWORD(v1452) = RtlUIntAdd(4u, v1494, (UINT *)&v1450);
                        v13 = (int)v1452;
                        if ( (int)v1452 < 0 )
                        {
                          goto LABEL_1144;
                        }
                        LODWORD(v1452) = RtlUIntAdd(v1450, 4u, (UINT *)&v1450);
                        v13 = (int)v1452;
                        if ( (int)v1452 < 0
                          || (LODWORD(v1452) = RtlUIntAdd(v1450, uAddend[0], (UINT *)&v1450),
                              v13 = (int)v1452,
                              (int)v1452 < 0)
                          || (LODWORD(v1452) = RtlUIntAdd(v1450, 4u, (UINT *)&v1450), v13 = (int)v1452, (int)v1452 < 0)
                          || (LODWORD(v1452) = RtlUIntAdd(v1450, v913, (UINT *)&v1450), v13 = (int)v1452, (int)v1452 < 0) )
                        {
LABEL_1144:
                          if ( v13 < 0 )
                          {
LABEL_1163:
                            v883 = (unsigned int *)v1515;
                            goto LABEL_1304;
                          }
                        }
                        else
                        {
                          v912 = v1450;
                        }
                        v1517 = v911;
                        if ( v912 > 0x400000 )
                        {
                          v13 = -2147418113;
                          goto LABEL_1162;
                        }
                        puResult[0] = v912;
                        v914 = v912;
                        v915 = GetProcessHeap();
                        v916 = HeapAlloc(v915, 8u, v914);
                        v917 = 0LL;
                        if ( v916 )
                        {
                          v917 = v916;
                        }
                        Src = v917;
                        v13 = v916 != 0LL ? 0x10000000 : -805306345;
                        LODWORD(v1452) = v13;
                        if ( !v916 )
                        {
                          goto LABEL_1163;
                        }
                        v1504 = 0LL;
                        v1511 = 0LL;
                        v1512 = 0LL;
                        if ( !v1517 || !v917 )
                        {
                          v13 = -2147024809;
                          goto LABEL_1162;
                        }
                        LODWORD(v1512) = v1462[0];
                        *(_QWORD *)((char *)&v1512 + 4) = puResult[0];
                        *(_QWORD *)&v1511 = v1517;
                        *((_QWORD *)&v1511 + 1) = v917;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1504)
                          && (v919 = GetProcAddress(v1504, "NtQuerySystemInformation")) != 0LL )
                        {
                          v920 = v919(134LL, &v1511);
                          v13 = v920 | 0x10000000;
                          LODWORD(v1452) = v920 | 0x10000000;
                          if ( v920 >= 0 )
                          {
                            v921 = DWORD1(v1512);
                            goto LABEL_1169;
                          }
                        }
                        else
                        {
                          v918 = GetLastError();
                          LODWORD(v1452) = v918;
                          v13 = v918;
                          if ( v918 > 0 )
                          {
                            v13 = (unsigned __int16)v918 | 0x80070000;
                            LODWORD(v1452) = v13;
                          }
                          if ( v13 >= 0 )
                          {
                            v13 = -2147467259;
                            LODWORD(v1452) = -2147467259;
                          }
                        }
                        if ( v13 == -805306333 )
                        {
                          v13 = -2147024774;
                          goto LABEL_1162;
                        }
                        if ( v13 < 0 )
                        {
                          goto LABEL_1163;
                        }
                        v921 = puResult[0];
LABEL_1169:
                        kk = 0LL;
                        v1457[0] = 0;
                        *(_QWORD *)v1462 = Src;
                        if ( v921 < 4 )
                        {
LABEL_1170:
                          v13 = -805306306;
                          goto LABEL_1162;
                        }
                        v922 = *(unsigned int *)Src;
                        uAddend[0] = *(_DWORD *)Src;
                        v924 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)v1462);
                        if ( v924 < 0 )
                        {
                          goto LABEL_1227;
                        }
                        v924 = RtlUIntAdd(0, v923, v1457);
                        if ( v924 < 0 )
                        {
                          goto LABEL_1227;
                        }
                        if ( v925 - v1457[0] < (unsigned int)v922 )
                        {
                          goto LABEL_1170;
                        }
                        v1453 = *(_QWORD *)v1462;
                        v1464 = v922;
                        v924 = RtlULongLongAdd(*(ULONGLONG *)v1462, (unsigned int)v922, (ULONGLONG *)v1462);
                        if ( v924 < 0 )
                        {
                          goto LABEL_1227;
                        }
                        v924 = RtlUIntAdd(v1457[0], v922, v1457);
                        if ( v924 < 0 )
                        {
                          goto LABEL_1227;
                        }
                        if ( v927 - v1457[0] < (unsigned int)v926 )
                        {
                          goto LABEL_1170;
                        }
                        puResult[0] = **(_DWORD **)v1462;
                        v924 = RtlULongLongAdd(*(ULONGLONG *)v1462, v926, (ULONGLONG *)v1462);
                        if ( v924 < 0 )
                        {
                          goto LABEL_1227;
                        }
                        v924 = RtlUIntAdd(v1457[0], v928, v1457);
                        if ( v924 < 0 )
                        {
                          goto LABEL_1227;
                        }
                        if ( v930 - v1457[0] < (unsigned int)v929 )
                        {
                          goto LABEL_1170;
                        }
                        v1461 = *(_QWORD *)v1462;
                        pcchLength = v929;
                        v924 = RtlULongLongAdd(*(ULONGLONG *)v1462, (unsigned int)v929, (ULONGLONG *)v1462);
                        if ( v924 < 0 )
                        {
                          goto LABEL_1227;
                        }
                        v924 = RtlUIntAdd(v1457[0], v931, v1457);
                        if ( v924 < 0 )
                        {
                          goto LABEL_1227;
                        }
                        if ( v933 - v1457[0] < v932 )
                        {
                          goto LABEL_1170;
                        }
                        LODWORD(Size) = **(_DWORD **)v1462;
                        v924 = RtlULongLongAdd(*(ULONGLONG *)v1462, 4uLL, (ULONGLONG *)v1462);
                        if ( v924 < 0 )
                        {
                          goto LABEL_1227;
                        }
                        v924 = RtlUIntAdd(v1457[0], 4u, v1457);
                        if ( v924 < 0 )
                        {
                          goto LABEL_1227;
                        }
                        if ( v935 - v1457[0] < v934 )
                        {
                          goto LABEL_1170;
                        }
                        v924 = RtlUIntAdd(v1457[0], v934, v1457);
                        if ( v924 < 0 )
                        {
LABEL_1227:
                          v883 = (unsigned int *)v1515;
                          goto LABEL_1228;
                        }
                        if ( v938 != v1457[0] || (unsigned int)(v936 + v937 + v922) + 12LL != v938 )
                        {
                          goto LABEL_1170;
                        }
                        v939 = GetProcessHeap();
                        v940 = HeapAlloc(v939, 8u, 0x30uLL);
                        v941 = 0LL;
                        if ( v940 )
                        {
                          v941 = (ULONGLONG)v940;
                        }
                        v1459 = v941;
                        dwBytes = 0LL;
                        v924 = v940 == 0LL ? 0xC0000017 : 0;
                        if ( !v940 )
                        {
                          goto LABEL_1195;
                        }
                        v942 = (const void *)v1453;
                        if ( v1453 )
                        {
                          *(_DWORD *)v941 = uAddend[0];
                          v943 = GetProcessHeap();
                          v944 = HeapAlloc(v943, 8u, v1464);
                          if ( !v944 )
                          {
                            v924 = STATUS_NO_MEMORY;
LABEL_1195:
                            v883 = (unsigned int *)v1515;
LABEL_1196:
                            v945 = v1459;
                            if ( v1459 )
                            {
                              v1464 = *(_QWORD *)(v1459 + 8);
                              if ( v1464 )
                              {
                                v946 = GetProcessHeap();
                                HeapFree(v946, 0, (LPVOID)v1464);
                                v945 = v1459;
                                *(_QWORD *)(v1459 + 8) = 0LL;
                              }
                              v1464 = *(_QWORD *)(v945 + 24);
                              if ( v1464 )
                              {
                                v947 = GetProcessHeap();
                                HeapFree(v947, 0, (LPVOID)v1464);
                                v945 = v1459;
                                *(_QWORD *)(v1459 + 24) = 0LL;
                              }
                              v1464 = *(_QWORD *)(v945 + 40);
                              if ( v1464 )
                              {
                                v948 = GetProcessHeap();
                                HeapFree(v948, 0, (LPVOID)v1464);
                                *(_QWORD *)(v1459 + 40) = 0LL;
                              }
                              v949 = GetProcessHeap();
                              HeapFree(v949, 0, (LPVOID)v1459);
                            }
                            v950 = 0LL;
                            goto LABEL_1205;
                          }
                          *(_QWORD *)(v1459 + 8) = v944;
                          v924 = 0;
                          memcpy_0(v944, v942, v1464);
                          v883 = (unsigned int *)v1515;
                          v941 = v1459;
                          v1460 = v681;
                          v1463 = v683;
                        }
                        else
                        {
                          v883 = (unsigned int *)v1515;
                          *(_DWORD *)v941 = 0;
                          *(_QWORD *)(v941 + 8) = 0LL;
                        }
                        if ( v1461 )
                        {
                          *(_DWORD *)(v941 + 16) = puResult[0];
                          v952 = GetProcessHeap();
                          v953 = HeapAlloc(v952, 8u, pcchLength);
                          if ( !v953 )
                          {
LABEL_1215:
                            v924 = STATUS_NO_MEMORY;
                            goto LABEL_1196;
                          }
                          *(_QWORD *)(v1459 + 24) = v953;
                          v924 = 0;
                          memcpy_0(v953, (const void *)v1461, pcchLength);
                          v941 = v1459;
                          v1515 = v883;
                          v1460 = v681;
                          v1463 = v683;
                        }
                        else
                        {
                          *(_DWORD *)(v941 + 16) = 0;
                          *(_QWORD *)(v941 + 24) = 0LL;
                        }
                        if ( *(_QWORD *)v1462 )
                        {
                          v954 = (unsigned int)Size;
                          *(_DWORD *)(v941 + 32) = Size;
                          v955 = v954;
                          v1464 = v954;
                          v956 = GetProcessHeap();
                          v957 = HeapAlloc(v956, 8u, v955);
                          if ( !v957 )
                          {
                            goto LABEL_1215;
                          }
                          *(_QWORD *)(v1459 + 40) = v957;
                          v924 = 0;
                          memcpy_0(v957, *(const void **)v1462, v1464);
                          v941 = v1459;
                          v1515 = v883;
                          v1460 = v681;
                          v1463 = v683;
                        }
                        else
                        {
                          *(_DWORD *)(v941 + 32) = 0;
                          *(_QWORD *)(v941 + 40) = 0LL;
                        }
                        v950 = (ULONGLONG *)v941;
                        kk = v941;
LABEL_1205:
                        if ( v924 >= 0 )
                        {
                          v951 = v950;
                          v1519 = v950;
                          goto LABEL_1229;
                        }
                        v1519 = 0LL;
                        v951 = 0LL;
                        if ( !v950 )
                        {
LABEL_1229:
                          v13 = v924 | 0x10000000;
                          LODWORD(v1452) = v13;
                          if ( v13 < 0 )
                          {
                            goto LABEL_1304;
                          }
                          if ( !v951 || (v1461 = v951[1]) == 0 || !*(_DWORD *)v951 )
                          {
                            v13 = -805306355;
                            goto LABEL_1232;
                          }
                          kk = *(unsigned int *)v951 - 8LL;
                          v962 = kk;
                          v963 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)kk);
                          v1464 = v963;
                          v965 = (DirectUI *)v963;
                          if ( !v963 )
                          {
LABEL_1261:
                            v13 = -805306367;
                            pullResult = 0LL;
                            LODWORD(v1452) = -805306367;
                            goto LABEL_1304;
                          }
                          v966 = (unsigned __int8 *)v1461;
                          pullResult = 0x7F1137FAB69605ELL;
                          LOBYTE(v964) = 0;
                          LOBYTE(v1451) = 0;
                          v1453 = v1461;
                          pcchLength = v963;
                          LODWORD(v1450) = 0;
                          v967 = v962 & 7;
                          if ( (v962 & 7) != 0 )
                          {
                            v968 = 0;
                            puResult[0] = 0;
                            v969 = v1481;
                            v970 = 0;
                            v971 = v1518;
                            v972 = v1519;
                            while ( 1 )
                            {
                              v973 = *v966++;
                              if ( v968 >= 4 )
                              {
                                v974 = v1450;
                                v970 |= v973 << v969;
                              }
                              else
                              {
                                v974 = (v973 << (v969 - 32)) | v1450;
                                LODWORD(v1450) = v974;
                              }
                              v969 -= 8;
                              v975 = puResult[0] + 1;
                              puResult[0] = v975;
                              if ( v975 >= v967 )
                              {
                                break;
                              }
                              v968 = v975;
                            }
                            v976 = v1450;
                            v964 = v970;
                            v965 = (DirectUI *)v1464;
                            v977 = v974 ^ 0x92F65A5;
                            v1453 = (ULONGLONG)v966;
                            v978 = (ULONGLONG)v966;
                            v979 = v964 ^ 0x699A899C;
                            LODWORD(Size) = v964 ^ 0x699A899C;
                            puResult[0] = 0;
                            v980 = v974 ^ 0x92F65A5;
                            do
                            {
                              v1518 = v971;
                              dwBytes = pcchLength + 1;
                              if ( (int)puResult[0] >= 4 )
                              {
                                v981 = ((_DWORD)Size << 8) | BYTE3(Size);
                                LODWORD(Size) = v981;
                              }
                              else
                              {
                                v980 = (v980 << 8) | HIBYTE(v980);
                                LOBYTE(v981) = v980;
                              }
                              *(_BYTE *)pcchLength = v981;
                              ++puResult[0];
                              v971 = v1518;
                              pcchLength = dwBytes;
                            }
                            while ( (int)puResult[0] < v967 );
                            v1457[0] = v964;
                            v963 = dwBytes;
                            LOBYTE(v964) = v1451;
                            v2 = 0;
                            LODWORD(v1450) = v976;
                            v1453 = v978;
                            v1519 = v972;
                            v1515 = v883;
                            v1463 = v683;
                            v1460 = v681;
                            if ( (unsigned int)v967 <= 4 )
                            {
                              puResult[0] = 0;
                              if ( (unsigned int)v967 < 4 )
                              {
                                v977 = v977 >> (8 * (4 - v967)) << (8 * (4 - v967));
                              }
                            }
                            else
                            {
                              puResult[0] = v979 >> (8 * (8 - v967)) << (8 * (8 - v967));
                            }
                          }
                          else
                          {
                            v1457[0] = -1;
                            v977 = 0;
                            puResult[0] = 0;
                          }
                          pcchLength = kk >> 3;
                          if ( kk >> 3 )
                          {
                            v982 = HIDWORD(pullResult);
                            v983 = (_BYTE *)(v963 + 7);
                            v984 = puResult[0];
                            LODWORD(v964) = v1450;
                            v985 = v1457[0];
                            v986 = pcchLength;
                            v1462[0] = 24670;
                            v987 = WORD2(pullResult);
                            v988 = (unsigned __int8 *)(v1453 + 2);
                            uAddend[0] = WORD2(pullResult);
                            do
                            {
                              v989 = v988[1] | ((*v988 | ((*(v988 - 1) | (*(v988 - 2) << 8)) << 8)) << 8);
                              v990 = v989 ^ v977;
                              v991 = v988[4] | ((v988[3] | (v988[2] << 8)) << 8);
                              v992 = v988[5];
                              pcchLength = (size_t)(v988 + 8);
                              v993 = v992 | (v991 << 8);
                              v994 = v982 ^ v990 ^ v993 ^ v984 ^ 0xAB69605E;
                              v995 = (__ROR4__(v994, 22) + v987 * __ROR4__(v994 + 1419157410, 27)) ^ v990;
                              v996 = (WORD1(pullResult) * __ROR4__(v995 + v982, 9) - __ROR4__(v995, 30)) ^ v994;
                              v997 = (v1462[0] * (v996 - v987) - (v996 >> 13)) ^ v995;
                              v998 = (HIWORD(pullResult) * __ROR4__(WORD1(pullResult) ^ v997, 26) - __ROR4__(v997, 30)) ^ v996;
                              v999 = (v982 - (v998 ^ 0xAB69605E)) ^ v997;
                              v1000 = (WORD1(pullResult) * (v987 ^ v999)) ^ __ROR4__(v999, 6) ^ v998;
                              v1001 = (__ROR4__(v1000, 30) + v1462[0] * __ROR4__(v1000 + v982, 15)) ^ v999;
                              v1002 = (HIWORD(pullResult) * __ROR4__(v1001 + 1419157410, 14) - __ROR4__(v1001, 24)) ^ v1000;
                              v1003 = __ROR4__(v1002, 10) ^ (v987 * __ROR4__(v1002 ^ 0xAB69605E, 12)) ^ v1001;
                              v1004 = (v1003 >> 10) ^ (WORD1(pullResult) * (v1003 ^ HIWORD(pullResult))) ^ v1002;
                              v1005 = (HIWORD(pullResult) * (v1462[0] + __ROR4__(~v1004, 5))) ^ v1003;
                              v1006 = v1004 ^ (v1005 - HIWORD(pullResult)) ^ 0xAB69605E;
                              v1007 = ((v1006 >> 2) + v987 * __ROR4__(HIWORD(pullResult) ^ v1006, 30)) ^ v1005;
                              v1008 = (__ROR4__(v1007, 25) + WORD1(pullResult) * __ROR4__(v1007 - v982, 6)) ^ v1006;
                              v1009 = (v1462[0] * (v987 ^ v1008) + __ROR4__(v1008, 9)) ^ v1007;
                              v1010 = (__ROR4__(v1009, 25) + HIWORD(pullResult)
                                                           * __ROR4__(WORD1(pullResult) ^ v1009, 27)) ^ v1008;
                              v1011 = v982 ^ v1009 ^ v1010 ^ 0xAB69605E;
                              v1012 = (v987 * (__ROR4__(v1011, 3) - WORD1(pullResult))) ^ v1010;
                              v1013 = (v1462[0] * __ROR4__(v1012 - v982, 1) - __ROR4__(v1012, 6)) ^ v1011;
                              v1014 = (__ROR4__(v1013, 18) + HIWORD(pullResult) * __ROR4__(v1013 - 1419157410, 29)) ^ v1012;
                              v1015 = (v987 * __ROR4__(v1014 - 1419157410, 17) - __ROR4__(v1014, 14)) ^ v1013;
                              v1016 = (v1015 >> 3) ^ (WORD1(pullResult) * (v1462[0] ^ v1015)) ^ v1014;
                              v1017 = __ROR4__(v1016, 30);
                              v1018 = __ROR4__(v982 ^ v1016, 28);
                              v984 = v985 ^ v1016;
                              v985 = v993;
                              v977 = v964 ^ v1015 ^ v1017 ^ (v1462[0] * v1018);
                              *(v983 - 4) = v977;
                              *v983 = v984;
                              v983 += 8;
                              v964 = v989;
                              *(v983 - 13) = BYTE1(v977);
                              *(v983 - 9) = BYTE1(v984);
                              v988 = (unsigned __int8 *)pcchLength;
                              *(v983 - 14) = (unsigned __int16)(v977 >> 8) >> 8;
                              *(v983 - 10) = (unsigned __int16)(v984 >> 8) >> 8;
                              *(v983 - 15) = __ROR4__(
                                               (((v977 >> 8) | (v977 << 24)) >> 8) | (((v977 >> 8) | (v977 << 24)) << 24),
                                               8);
                              v987 = uAddend[0];
                              *(v983 - 11) = __ROR4__(
                                               (((v984 >> 8) | (v984 << 24)) >> 8) | (((v984 >> 8) | (v984 << 24)) << 24),
                                               8);
                              --v986;
                            }
                            while ( v986 );
                            LOBYTE(v964) = v1451;
                            v681 = v1460;
                            v2 = 0;
                            v683 = v1463;
                            v883 = (unsigned int *)v1515;
                            v965 = (DirectUI *)v1464;
                          }
                          for ( mm = 0LL; mm < kk; ++mm )
                          {
                            LOBYTE(v964) = *((_BYTE *)v965 + mm) ^ v964;
                          }
                          v1459 = v1517;
                          v1020 = v1519;
                          v1460 = v1518;
                          if ( (unsigned __int8)v964 != *(_QWORD *)(kk + v1461) )
                          {
                            DirectUI::HFree(v965, (void *)v964);
                            goto LABEL_1261;
                          }
                          LODWORD(v1450) = 0;
                          v1453 = (ULONGLONG)v965;
                          if ( (unsigned int)kk < 4 )
                          {
                            v1518 = v1460;
                            v1517 = v1459;
LABEL_1300:
                            v1519 = v1020;
                            pullResult = (ULONGLONG)v965;
LABEL_1301:
                            v897 = STATUS_DATA_ERROR;
                            goto LABEL_1117;
                          }
                          uAddend[0] = *(_DWORD *)v965;
                          v897 = RtlULongLongAdd((ULONGLONG)v965, 4uLL, &v1453);
                          v1518 = v1460;
                          pullResult = v1021;
                          v1519 = v1022;
                          v1517 = v1459;
                          if ( v897 < 0 )
                          {
                            goto LABEL_1117;
                          }
                          v897 = RtlUIntAdd(0, 4u, (UINT *)&v1450);
                          v1517 = v1459;
                          pullResult = (ULONGLONG)v965;
                          v1519 = v1020;
                          v1518 = v1460;
                          if ( v897 < 0 )
                          {
                            goto LABEL_1117;
                          }
                          if ( (unsigned int)(kk - v1450) < 4 )
                          {
                            v1518 = v1460;
LABEL_1268:
                            v1517 = v1459;
                            goto LABEL_1300;
                          }
                          v1457[0] = *(_DWORD *)v1453;
                          v897 = RtlULongLongAdd(v1453, 4uLL, &v1453);
                          pullResult = v1023;
                          v1518 = v1460;
                          v1517 = v1459;
                          v1519 = v1024;
                          if ( v897 < 0 )
                          {
                            goto LABEL_1117;
                          }
                          v897 = RtlUIntAdd(v1450, 4u, (UINT *)&v1450);
                          pullResult = (ULONGLONG)v965;
                          v1518 = v1460;
                          v1517 = v1459;
                          v1519 = v1020;
                          if ( v897 < 0 )
                          {
                            goto LABEL_1117;
                          }
                          if ( (unsigned int)(kk - v1450) < v1457[0] )
                          {
                            v883 = v1025;
                            v1518 = v1460;
                            goto LABEL_1268;
                          }
                          v897 = RtlUIntAdd(v1450, v1457[0], (UINT *)&v1450);
                          pullResult = (ULONGLONG)v965;
                          v883 = v1026;
                          v1518 = v1460;
                          v1517 = v1459;
                          v1519 = v1020;
                          if ( v897 >= 0 )
                          {
                            if ( (unsigned __int64)v965 + (unsigned int)kk < v1457[0] + v1453
                              || (unsigned __int64)v965 + (unsigned int)kk - (unsigned __int64)v1457[0] - v1453 >= 8 )
                            {
                              v883 = v1026;
                              v1518 = v1460;
                              v1517 = v1459;
                              goto LABEL_1300;
                            }
                            v897 = 0;
                            v1518 = v1460;
                            v883 = v1026;
                            v1517 = v1459;
                            dwBytes = 0LL;
                            v1464 = 0LL;
                            pcchLength = 0LL;
                            v1461 = 0LL;
                            puResult[0] = 0;
                            pullResult = (ULONGLONG)v965;
                            v1519 = v1020;
                            if ( !v1453 )
                            {
LABEL_1288:
                              v1037 = v1457[0];
                              if ( v1457[0] )
                              {
                                v1038 = GetProcessHeap();
                                dwBytes = (SIZE_T)HeapAlloc(v1038, 8u, v1457[0]);
                                v1039 = (void *)dwBytes;
                                if ( !dwBytes )
                                {
                                  v897 = STATUS_NO_MEMORY;
                                  goto LABEL_1296;
                                }
                                v1037 = v1457[0];
                                v897 = 0;
                              }
                              else
                              {
                                v1039 = 0LL;
                              }
                              if ( v1453 )
                              {
                                memcpy_0(v1039, (const void *)v1453, v1037);
                              }
                              v1486[1] = dwBytes;
                              v1486[0] = __PAIR64__(v1457[0], puResult[0]);
LABEL_1296:
                              if ( v897 < 0 || uAddend[0] == LODWORD(v1486[0]) )
                              {
                                goto LABEL_1117;
                              }
                              goto LABEL_1301;
                            }
                            kk = v1453;
                            v897 = RtlULongLongAdd(v1453, v1457[0], &v1464);
                            pullResult = v1027;
                            v1519 = v1028;
                            v1518 = v1460;
                            v1517 = v1459;
                            if ( v897 >= 0 )
                            {
                              pullResult = v1027;
                              v1029 = kk;
                              v1030 = 4LL;
                              v1519 = v1028;
                              v1031 = v1464;
                              v1517 = v1459;
                              v1518 = v1460;
                              while ( v1029 < v1031 )
                              {
                                v897 = RtlULongLongAdd(v1029, v1030, &pcchLength);
                                if ( v897 < 0 )
                                {
                                  goto LABEL_1296;
                                }
                                if ( pcchLength > v1033 )
                                {
                                  goto LABEL_1286;
                                }
                                v1035 = *v1032;
                                LODWORD(Size) = 0;
                                v897 = RtlUIntAdd(v1034, v1035, (UINT *)&Size);
                                if ( v897 < 0 )
                                {
                                  goto LABEL_1117;
                                }
                                v897 = RtlULongLongAdd(v1036, (unsigned int)Size, &v1461);
                                if ( v897 < 0 )
                                {
                                  goto LABEL_1296;
                                }
                                v1029 = v1461;
                                if ( v1461 > v1031 )
                                {
                                  goto LABEL_1286;
                                }
                                ++puResult[0];
                              }
                              if ( v1029 != v1031 )
                              {
LABEL_1286:
                                v897 = STATUS_INVALID_PARAMETER;
                                goto LABEL_1117;
                              }
                              goto LABEL_1288;
                            }
                          }
LABEL_1117:
                          v13 = v897 | 0x10000000;
LABEL_1232:
                          LODWORD(v1452) = v13;
                          goto LABEL_1304;
                        }
                        v1464 = v950[1];
                        if ( v1464 )
                        {
                          v958 = GetProcessHeap();
                          HeapFree(v958, 0, (LPVOID)v1464);
                          v950 = (ULONGLONG *)kk;
                          *(_QWORD *)(kk + 8) = 0LL;
                        }
                        v1464 = v950[3];
                        if ( v1464 )
                        {
                          v959 = GetProcessHeap();
                          HeapFree(v959, 0, (LPVOID)v1464);
                          v950 = (ULONGLONG *)kk;
                          *(_QWORD *)(kk + 24) = 0LL;
                        }
                        v1464 = v950[5];
                        if ( v1464 )
                        {
                          v960 = GetProcessHeap();
                          HeapFree(v960, 0, (LPVOID)v1464);
                          *(_QWORD *)(kk + 40) = 0LL;
                        }
                        v961 = GetProcessHeap();
                        HeapFree(v961, 0, (LPVOID)kk);
                        v1519 = 0LL;
LABEL_1228:
                        v951 = 0LL;
                        goto LABEL_1229;
                      }
                      v864 = 0LL;
LABEL_1081:
                      v776 = v864;
                      v1453 = 0LL;
                      goto LABEL_1082;
                    }
                    v779 = (v1483 + 7) & 0xFFFFFFF8;
                    if ( v779 < v1483 )
                    {
                      v13 = -805306219;
                      goto LABEL_905;
                    }
                    v1483 = (v1483 + 7) & 0xFFFFFFF8;
                    v780 = v779;
                    v781 = GetProcessHeap();
                    v782 = (DirectUI *)HeapAlloc(v781, 8u, v780);
                    v783 = v782;
                    if ( v782 )
                    {
                      *(_DWORD *)v782 = v1473[0];
                      kk = (ULONGLONG)v782;
                      v778 = RtlULongLongAdd((ULONGLONG)v782, 4uLL, &kk);
                      if ( v778 >= 0 )
                      {
                        v785 = kk;
                        *(_DWORD *)kk = v1473[1];
                        v778 = RtlULongLongAdd(v785, v784, &kk);
                        if ( v778 >= 0 )
                        {
                          *(_QWORD *)((char *)v783 + v1483 - 8) = v1464;
                          memcpy_0((void *)kk, *(const void **)&v1473[2], v1473[1]);
                          v777 = v1483;
                          v1518 = v783;
                          v776 = 0LL;
                          LODWORD(Size) = v1483;
LABEL_1036:
                          v1460 = v681;
                          v1463 = v683;
                          goto LABEL_1037;
                        }
                      }
                      v786 = GetProcessHeap();
                      HeapFree(v786, 0, v783);
                    }
                    else
                    {
                      v778 = STATUS_NO_MEMORY;
                    }
                    v776 = 0LL;
                    v777 = 0;
                    goto LABEL_1036;
                  }
                  uAddend[0] = Size;
                  v401 = 0LL;
                  LODWORD(Size) = 0;
                  v1515 = 0LL;
                  LODWORD(v1452) = 0;
                  v1518 = 0LL;
                  LODWORD(v1474) = 0;
                  dwBytes = 0LL;
                  v1519 = 0LL;
                  v1459 = 0LL;
                  lpMem = (LPVOID)__rdtsc();
                  v1482 = 8;
                  v402 = RtlUIntAdd(8u, uAugend[1], &v1482);
                  if ( v402 < 0 )
                  {
LABEL_573:
                    v415 = v402 | 0x10000000;
                    if ( v415 < 0 )
                    {
LABEL_652:
                      v522 = v1515;
                      goto LABEL_653;
                    }
                    v416 = (unsigned __int8 *)v1515;
                    v1453 = 0LL;
                    if ( v1515 )
                    {
                      if ( !v403 || (v1461 = v403 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)v1461)) == 0LL) )
                      {
                        v415 = -805306367;
                        goto LABEL_654;
                      }
                      v417 = 0;
                      LOBYTE(v1451) = 0;
                      v418 = 0LL;
                      if ( (_DWORD)v1452 )
                      {
                        do
                        {
                          v417 ^= v416[v418++];
                        }
                        while ( v418 < (unsigned int)v1452 );
                        LOBYTE(v1451) = v417;
                      }
                      v419 = -1;
                      pcchLength = (size_t)Src;
                      v1517 = 0xC81ECB17B1B54A58uLL;
                      v1462[0] = 0;
                      v420 = v416;
                      v1457[0] = 0;
                      v421 = 0;
                      v422 = (unsigned __int8)v1452 & 7;
                      if ( ((unsigned __int8)v1452 & 7) != 0 )
                      {
                        LODWORD(v1450) = 0;
                        v423 = 0;
                        v424 = v1481;
                        do
                        {
                          v425 = *v420++;
                          if ( v2 >= 4 )
                          {
                            v426 = v1450;
                            v423 |= v425 << v424;
                          }
                          else
                          {
                            v426 = (v425 << (v424 - 32)) | v1450;
                            LODWORD(v1450) = v426;
                          }
                          ++v2;
                          v424 -= 8;
                        }
                        while ( (int)v2 < v422 );
                        v1457[0] = v423;
                        v427 = v423;
                        v428 = v426 ^ 0xB17A307A;
                        v429 = v423 ^ 0x42F6B18D;
                        v430 = v426 ^ 0xB17A307A;
                        v431 = v429;
                        v432 = 0;
                        v433 = (_BYTE *)pcchLength;
                        puResult[0] = 0;
                        do
                        {
                          LODWORD(v1450) = v426;
                          v1464 = (ULONGLONG)(v433 + 1);
                          if ( v432 >= 4 )
                          {
                            v431 = (v431 << 8) | HIBYTE(v431);
                            v434 = v431;
                          }
                          else
                          {
                            v430 = (v430 << 8) | HIBYTE(v430);
                            v434 = v430;
                          }
                          *v433 = v434;
                          v433 = (_BYTE *)v1464;
                          v432 = puResult[0] + 1;
                          v426 = v1450;
                          puResult[0] = v432;
                        }
                        while ( v432 < v422 );
                        v1457[0] = v427;
                        v1462[0] = v428;
                        v2 = 0;
                        v1515 = v416;
                        v401 = 0LL;
                        v1460 = v343;
                        v1463 = v341;
                        pcchLength = v1464;
                        if ( (unsigned int)v422 <= 4 )
                        {
                          v419 = 0;
                          if ( (unsigned int)v422 < 4 )
                          {
                            v421 = v1450;
                            v435 = v1462[0] >> (8 * (4 - v422)) << (8 * (4 - v422));
LABEL_595:
                            lpMem = (LPVOID)((unsigned __int64)(unsigned int)v1452 >> 3);
                            if ( lpMem )
                            {
                              v436 = v420 + 2;
                              v437 = v1457[0];
                              v438 = (_BYTE *)(pcchLength + 7);
                              v439 = (char *)lpMem;
                              puResult[0] = WORD1(v1517);
                              v440 = WORD2(v1517);
                              do
                              {
                                v441 = *(v436 - 1) | (*(v436 - 2) << 8);
                                v442 = v436[2] << 8;
                                v443 = *v436;
                                v436 += 8;
                                v444 = *(v436 - 7) | ((v443 | (v441 << 8)) << 8);
                                v445 = *(v436 - 3) | ((*(v436 - 4) | ((*(v436 - 5) | v442) << 8)) << 8);
                                v446 = v445 ^ v419;
                                v447 = v435 ^ v444 ^ (v446 - 19032);
                                v448 = __ROR4__(v447, 15);
                                v449 = HIDWORD(v1517) ^ v447;
                                v450 = (__ROR4__(v449, 7) + WORD1(v1517) * v448) ^ v446;
                                v451 = (v440 * __ROR4__(v450 - 1313519016, 9) - __ROR4__(v450, 10)) ^ v449;
                                v452 = (__ROR4__(v451, 27) + HIWORD(v1517) * __ROR4__(v451 ^ v440, 28)) ^ v450;
                                v453 = (HIDWORD(v1517) - (v452 ^ 0xB1B54A58)) ^ v451;
                                v454 = (WORD1(v1517) * (v453 - 19032) - (v453 >> 6)) ^ v452;
                                v455 = (19032 * (v440 ^ __ROR4__(v454, 15))) ^ v453;
                                v456 = (v440 * (HIWORD(v1517) + __ROR4__(~v455, 3))) ^ v454;
                                v457 = (v456 - 19032 - HIDWORD(v1517)) ^ v455;
                                v458 = (puResult[0] * (v457 ^ HIWORD(v1517))) ^ __ROR4__(v457, 10) ^ v456;
                                v459 = __ROR4__(v458, 3) ^ (v440 * __ROR4__(v458 ^ 0x4A58, 26)) ^ v457;
                                v460 = (19032 * (__ROR4__(v459, 15) - HIWORD(v1517))) ^ v458;
                                v461 = (v460 >> 15) ^ (19032 * ((8 * (v460 - v440)) | ((v460 - v440) >> 29))) ^ (v460 >> 1) ^ (19032 * (v460 ^ HIWORD(v1517))) ^ v459;
                                v462 = (WORD1(v1517) * (v461 - v440) - (v461 >> 13)) ^ v460;
                                v463 = __ROR4__(v462, 11) ^ (v440 * __ROR4__(-1313519016 - v462, 9)) ^ v461;
                                v464 = (v463 - HIWORD(v1517) + 1313519016) ^ v462;
                                v465 = (19032 * (v464 ^ WORD1(v1517)) - __ROR4__(v464, 7)) ^ v463;
                                v466 = (WORD1(v1517) * __ROR4__(v465 ^ HIWORD(v1517), 28) - __ROR4__(v465, 16)) ^ v464;
                                v467 = (__ROR4__(v466, 4) + v440 * __ROR4__(-1313519016 - v466, 10)) ^ v465;
                                v468 = __ROR4__(v467, 9) ^ (HIWORD(v1517) * __ROR4__(v467 + 1313519016, 4)) ^ v466;
                                v469 = (19032 * __ROR4__(HIDWORD(v1517) ^ v468, 24) - __ROR4__(v468, 30)) ^ v467;
                                v470 = (WORD1(v1517) * __ROR4__(HIDWORD(v1517) - v469, 11) - __ROR4__(v469, 12)) ^ v468;
                                v471 = (v470 >> 8) ^ (v440 * (v470 ^ WORD1(v1517))) ^ v469;
                                v472 = v471 ^ v470;
                                v435 = v421 ^ v471;
                                v473 = HIDWORD(v1517) ^ v472;
                                *(v438 - 4) = v435;
                                v474 = v437 ^ v473 ^ 0xB1B54A58;
                                *v438 = v474;
                                v1468 = v474;
                                v438 += 8;
                                v437 = v445;
                                *(v438 - 13) = BYTE1(v435);
                                *(v438 - 9) = BYTE1(v474);
                                v475 = (((v474 >> 8) | (v474 << 24)) >> 8) | (((v474 >> 8) | (v474 << 24)) << 24);
                                v421 = v444;
                                *(v438 - 14) = (unsigned __int16)(v435 >> 8) >> 8;
                                *(v438 - 10) = (unsigned __int16)(v474 >> 8) >> 8;
                                *(v438 - 15) = __ROR4__(
                                                 (((v435 >> 8) | (v435 << 24)) >> 8) | (((v435 >> 8) | (v435 << 24)) << 24),
                                                 8);
                                v419 = v1468;
                                *(v438 - 11) = __ROR4__(v475, 8);
                                --v439;
                              }
                              while ( v439 );
                              v417 = v1451;
                              v2 = 0;
                              v341 = v1463;
                              v401 = 0LL;
                              v343 = v1460;
                            }
                            *(_QWORD *)((char *)Src + (unsigned int)v1452) = v417;
                            v476 = GetProcessHeap();
                            v477 = HeapAlloc(v476, 8u, 0x30uLL);
                            v1471 = (SIZE_T)v477;
                            v478 = 0LL;
                            if ( v477 )
                            {
                              v478 = (ULONGLONG)v477;
                            }
                            pullResult = v478;
                            lpMem = 0LL;
                            v479 = v477 == 0LL ? 0xC0000017 : 0;
                            if ( v477 )
                            {
                              v480 = pullResult;
                              *(_DWORD *)pullResult = v1461;
                              v481 = GetProcessHeap();
                              v482 = HeapAlloc(v481, 8u, (unsigned int)v1461);
                              if ( v482
                                && (*(_QWORD *)(v480 + 8) = v482,
                                    memcpy_0(v482, Src, (unsigned int)v1461),
                                    v1461 = (SIZE_T)v1515,
                                    *(_DWORD *)(v480 + 16) = 160,
                                    v483 = GetProcessHeap(),
                                    (v484 = HeapAlloc(v483, 8u, 0xA0uLL)) != 0LL) )
                              {
                                *(_QWORD *)(v480 + 24) = v484;
                                v498 = *(_OWORD **)(v480 + 24);
                                v1515 = (LPVOID)v1461;
                                *v498 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                v498[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                v498[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                v498[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                v498[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                v498[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                v498[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                v498[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                v498[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                v498[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                *(_DWORD *)(v480 + 32) = 8;
                                v499 = GetProcessHeap();
                                v500 = HeapAlloc(v499, 8u, 8uLL);
                                if ( v500 )
                                {
                                  *(_QWORD *)(v480 + 40) = v500;
                                  v501 = pullResult;
                                  v479 = 0;
                                  **(_QWORD **)(pullResult + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                  v490 = (unsigned int *)v501;
                                  goto LABEL_615;
                                }
                                v479 = -1073741801;
                                v1515 = (LPVOID)v1461;
                              }
                              else
                              {
                                v479 = -1073741801;
                              }
                            }
                            v485 = pullResult;
                            if ( pullResult )
                            {
                              lpMem = *(LPVOID *)(pullResult + 8);
                              if ( lpMem )
                              {
                                v486 = GetProcessHeap();
                                HeapFree(v486, 0, lpMem);
                                v485 = pullResult;
                                *(_QWORD *)(pullResult + 8) = 0LL;
                              }
                              lpMem = *(LPVOID *)(v485 + 24);
                              if ( lpMem )
                              {
                                v487 = GetProcessHeap();
                                HeapFree(v487, 0, lpMem);
                                v485 = pullResult;
                                *(_QWORD *)(pullResult + 24) = 0LL;
                              }
                              lpMem = *(LPVOID *)(v485 + 40);
                              if ( lpMem )
                              {
                                v488 = GetProcessHeap();
                                HeapFree(v488, 0, lpMem);
                                *(_QWORD *)(pullResult + 40) = 0LL;
                              }
                              v489 = GetProcessHeap();
                              HeapFree(v489, 0, (LPVOID)pullResult);
                            }
                            if ( v479 < 0 )
                            {
LABEL_616:
                              v1460 = v343;
                              v1463 = v341;
                              *(_QWORD *)v1462 = v401;
                              v491 = GetProcessHeap();
                              HeapFree(v491, 0, Src);
                              v492 = v1453;
                              if ( v1453 )
                              {
                                lpMem = *(LPVOID *)(v1453 + 8);
                                if ( lpMem )
                                {
                                  v493 = GetProcessHeap();
                                  HeapFree(v493, 0, lpMem);
                                  v492 = v1453;
                                  *(_QWORD *)(v1453 + 8) = 0LL;
                                }
                                lpMem = *(LPVOID *)(v492 + 24);
                                if ( lpMem )
                                {
                                  v494 = GetProcessHeap();
                                  HeapFree(v494, 0, lpMem);
                                  v492 = v1453;
                                  *(_QWORD *)(v1453 + 24) = 0LL;
                                }
                                lpMem = *(LPVOID *)(v492 + 40);
                                if ( lpMem )
                                {
                                  v495 = GetProcessHeap();
                                  HeapFree(v495, 0, lpMem);
                                  *(_QWORD *)(v1453 + 40) = 0LL;
                                }
                                v496 = GetProcessHeap();
                                HeapFree(v496, 0, (LPVOID)v1453);
                                v497 = v1515;
                                *(_QWORD *)v1462 = v401;
                                v1463 = v341;
                                v1460 = v343;
                              }
                              else
                              {
                                v497 = v1515;
                              }
                              v415 = v479 | 0x10000000;
                              v1461 = (SIZE_T)v497;
                              if ( v415 < 0 )
                              {
                                goto LABEL_652;
                              }
                              v502 = *v401;
                              v1498 = 0;
                              LODWORD(v1450) = 4;
                              v503 = RtlUIntAdd(4u, v502, (UINT *)&v1450);
                              if ( v503 >= 0 )
                              {
                                v503 = RtlUIntAdd(v1450, v504, (UINT *)&v1450);
                                if ( v503 >= 0 )
                                {
                                  v503 = RtlUIntAdd(v1450, v401[4], (UINT *)&v1450);
                                  if ( v503 >= 0 )
                                  {
                                    v503 = RtlUIntAdd(v1450, v505, (UINT *)&v1450);
                                    if ( v503 >= 0 )
                                    {
                                      v503 = RtlUIntAdd(v1450, v401[8], (UINT *)&v1450);
                                      if ( v503 >= 0 )
                                      {
                                        v1498 = v1450;
                                        v506 = v1450;
                                        v507 = GetProcessHeap();
                                        v508 = HeapAlloc(v507, 8u, v506);
                                        pcchLength = (size_t)v508;
                                        if ( !v508 )
                                        {
                                          v415 = -805306345;
                                          goto LABEL_652;
                                        }
                                        *v508 = *v401;
                                        v1517 = (ULONGLONG)v508;
                                        v509 = RtlULongLongAdd((ULONGLONG)v508, 4uLL, &v1517);
                                        v1453 = v510;
                                        v503 = v509;
                                        if ( v509 < 0 )
                                        {
                                          goto LABEL_646;
                                        }
                                        memcpy_0((void *)v1517, *((const void **)v401 + 1), *v401);
                                        v503 = RtlULongLongAdd(v1517, *v401, &v1517);
                                        v510 = pcchLength;
                                        v1453 = pcchLength;
                                        if ( v503 < 0 )
                                        {
                                          goto LABEL_646;
                                        }
                                        v511 = v1517;
                                        *(_DWORD *)v1517 = v401[4];
                                        v512 = RtlULongLongAdd(v511, 4uLL, &v1517);
                                        v510 = v513;
                                        v503 = v512;
                                        v1453 = v513;
                                        if ( v512 < 0 )
                                        {
                                          goto LABEL_646;
                                        }
                                        memcpy_0((void *)v1517, *((const void **)v401 + 3), v401[4]);
                                        v503 = RtlULongLongAdd(v1517, v401[4], &v1517);
                                        v510 = pcchLength;
                                        v1453 = pcchLength;
                                        if ( v503 < 0 )
                                        {
                                          goto LABEL_646;
                                        }
                                        v514 = v1517;
                                        *(_DWORD *)v1517 = v401[8];
                                        v515 = RtlULongLongAdd(v514, 4uLL, &v1517);
                                        v510 = v516;
                                        v503 = v515;
                                        v1453 = v516;
                                        if ( v515 < 0
                                          || (memcpy_0((void *)v1517, *((const void **)v401 + 5), v401[8]),
                                              v503 = RtlULongLongAdd(v1517, v401[8], &v1517),
                                              v1453 = pcchLength,
                                              v510 = pcchLength,
                                              v503 < 0) )
                                        {
LABEL_646:
                                          if ( v510 )
                                          {
                                            v517 = GetProcessHeap();
                                            HeapFree(v517, 0, (LPVOID)v1453);
                                          }
                                        }
                                        else
                                        {
                                          v1518 = (DirectUI *)pcchLength;
                                          LODWORD(v1474) = v1498;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v415 = v503 | 0x10000000;
                              if ( v415 < 0 )
                              {
                                goto LABEL_652;
                              }
                              v1489 = 8;
                              v518 = RtlUIntAdd(8u, uAddend[0], &v1489);
                              v415 = v518 | 0x10000000;
                              if ( v518 < 0 )
                              {
                                goto LABEL_652;
                              }
                              v521 = (v1489 + 7) & 0xFFFFFFF8;
                              if ( v521 < v1489 )
                              {
                                v415 = -1073741675;
                                goto LABEL_652;
                              }
                              v1492 = (v1489 + 7) & 0xFFFFFFF8;
                              v1518 = v519;
                              v1515 = v520;
                              v415 = RtlUIntAdd(v521, 8u, &v1492);
                              if ( v415 < 0 )
                              {
                                goto LABEL_696;
                              }
                              v547 = v546;
                              v1515 = v546;
                              v1518 = v545;
                              if ( !*(_QWORD *)&uAugend[2] )
                              {
                                v415 = -1073741811;
LABEL_696:
                                v522 = v546;
                                goto LABEL_653;
                              }
                              v1518 = v545;
                              if ( uAugend[0] <= 1 )
                              {
                                v522 = v546;
                                v415 = -1073741811;
                                v1515 = v546;
                                goto LABEL_653;
                              }
                              v548 = *(UINT **)&uAugend[2];
                              v549 = 0;
                              kk = *(_QWORD *)&uAugend[2];
                              *(_QWORD *)v1462 = v401;
                              v1463 = v341;
                              v1460 = v343;
                              v1515 = v547;
                              while ( !v549 )
                              {
                                uAddend[0] = *v548;
                                v415 = RtlULongLongAdd((ULONGLONG)v548, 4uLL, &kk);
                                if ( v415 < 0 )
                                {
                                  goto LABEL_652;
                                }
                                v415 = RtlULongLongAdd(kk, uAddend[0], &kk);
                                if ( v415 < 0 )
                                {
                                  goto LABEL_652;
                                }
                                v548 = (UINT *)kk;
                                v549 = v550 + 1;
                              }
                              v1468 = *v548;
                              v415 = RtlULongLongAdd((ULONGLONG)v548, 4uLL, &kk);
                              if ( v415 < 0 )
                              {
                                goto LABEL_652;
                              }
                              v1518 = v551;
                              if ( !*(_QWORD *)&uAugend[2] || (v1518 = v551, uAugend[0] <= 2) )
                              {
                                v415 = -1073741811;
                                goto LABEL_652;
                              }
                              v552 = *(UINT **)&uAugend[2];
                              v553 = 0;
                              kk = *(_QWORD *)&uAugend[2];
                              while ( v553 < 2 )
                              {
                                uAddend[0] = *v552;
                                v415 = RtlULongLongAdd((ULONGLONG)v552, 4uLL, &kk);
                                if ( v415 < 0 )
                                {
                                  goto LABEL_652;
                                }
                                v415 = RtlULongLongAdd(kk, uAddend[0], &kk);
                                if ( v415 < 0 )
                                {
                                  goto LABEL_652;
                                }
                                v552 = (UINT *)kk;
                                v553 = v554 + 1;
                              }
                              v415 = RtlULongLongAdd((ULONGLONG)v552, 4uLL, &kk);
                              if ( v415 < 0 )
                              {
                                goto LABEL_652;
                              }
                              v1518 = v555;
                              LODWORD(v1450) = 4;
                              v415 = RtlUIntAdd(4u, v1492, (UINT *)&v1450);
                              if ( v415 < 0 )
                              {
                                goto LABEL_652;
                              }
                              v415 = RtlUIntAdd(v1450, v556, (UINT *)&v1450);
                              if ( v415 < 0 )
                              {
                                goto LABEL_652;
                              }
                              v415 = RtlUIntAdd(v1450, v1468, (UINT *)&v1450);
                              if ( v415 < 0 )
                              {
                                goto LABEL_652;
                              }
                              v415 = RtlUIntAdd(v1450, 4u, (UINT *)&v1450);
                              if ( v415 < 0 )
                              {
                                goto LABEL_652;
                              }
                              v415 = RtlUIntAdd(v1450, v557, (UINT *)&v1450);
                              if ( v415 < 0 )
                              {
                                goto LABEL_652;
                              }
                              v1518 = v558;
                              if ( (unsigned int)v1450 > 0x400000 )
                              {
                                v415 = -2147418113;
                                goto LABEL_652;
                              }
                              LODWORD(Size) = v1450;
                              v559 = v1450;
                              v560 = GetProcessHeap();
                              v561 = HeapAlloc(v560, 8u, v559);
                              v562 = 0LL;
                              if ( v561 )
                              {
                                v562 = (SIZE_T)v561;
                              }
                              dwBytes = v562;
                              v415 = v561 != 0LL ? 0x10000000 : -805306345;
                              if ( !v561 )
                              {
                                goto LABEL_652;
                              }
                              hModule = 0LL;
                              v1509 = 0LL;
                              v1510 = 0LL;
                              if ( !v1518 || !v562 )
                              {
                                v415 = -2147024809;
                                goto LABEL_652;
                              }
                              LODWORD(v1510) = v1474;
                              *(_QWORD *)((char *)&v1510 + 4) = (unsigned int)Size;
                              *(_QWORD *)&v1509 = v1518;
                              *((_QWORD *)&v1509 + 1) = v562;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                && (v564 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v565 = v564(134LL, &v1509);
                                v415 = v565 | 0x10000000;
                                if ( v565 >= 0 )
                                {
                                  v566 = DWORD1(v1510);
                                  goto LABEL_742;
                                }
                              }
                              else
                              {
                                v563 = GetLastError();
                                v415 = v563;
                                if ( v563 > 0 )
                                {
                                  v415 = (unsigned __int16)v563 | 0x80070000;
                                }
                                if ( v415 >= 0 )
                                {
                                  v415 = -2147467259;
                                }
                              }
                              if ( v415 == -805306333 )
                              {
                                v415 = -2147024774;
                                goto LABEL_652;
                              }
                              if ( v415 < 0 )
                              {
                                goto LABEL_652;
                              }
                              v566 = Size;
LABEL_742:
                              v1517 = dwBytes;
                              kk = 0LL;
                              v1457[0] = 0;
                              if ( v566 < 4 )
                              {
LABEL_743:
                                v415 = -805306306;
                                goto LABEL_652;
                              }
                              puResult[0] = *(_DWORD *)dwBytes;
                              v567 = RtlULongLongAdd(dwBytes, 4uLL, &v1517);
                              if ( v567 < 0 )
                              {
                                goto LABEL_798;
                              }
                              v567 = RtlUIntAdd(0, 4u, v1457);
                              if ( v567 < 0 )
                              {
                                goto LABEL_798;
                              }
                              if ( v568 - v1457[0] < (unsigned int)v569 )
                              {
                                goto LABEL_743;
                              }
                              pcchLength = v1517;
                              v1464 = v569;
                              v567 = RtlULongLongAdd(v1517, (unsigned int)v569, &v1517);
                              if ( v567 < 0 )
                              {
                                goto LABEL_798;
                              }
                              v567 = RtlUIntAdd(v1457[0], v570, v1457);
                              if ( v567 < 0 )
                              {
                                goto LABEL_798;
                              }
                              if ( v571 - v1457[0] < 4 )
                              {
                                goto LABEL_743;
                              }
                              uAddend[0] = *(_DWORD *)v1517;
                              v567 = RtlULongLongAdd(v1517, 4uLL, &v1517);
                              if ( v567 < 0 )
                              {
                                goto LABEL_798;
                              }
                              v567 = RtlUIntAdd(v1457[0], 4u, v1457);
                              if ( v567 < 0 )
                              {
                                goto LABEL_798;
                              }
                              if ( v572 - v1457[0] < (unsigned int)v573 )
                              {
                                goto LABEL_743;
                              }
                              Src = (void *)v1517;
                              v1461 = v573;
                              v567 = RtlULongLongAdd(v1517, (unsigned int)v573, &v1517);
                              if ( v567 < 0 )
                              {
                                goto LABEL_798;
                              }
                              v567 = RtlUIntAdd(v1457[0], v574, v1457);
                              if ( v567 < 0 )
                              {
                                goto LABEL_798;
                              }
                              if ( v575 - v1457[0] < 4 )
                              {
                                goto LABEL_743;
                              }
                              v1468 = *(_DWORD *)v1517;
                              v567 = RtlULongLongAdd(v1517, 4uLL, &v1517);
                              if ( v567 < 0 )
                              {
                                goto LABEL_798;
                              }
                              v567 = RtlUIntAdd(v1457[0], 4u, v1457);
                              if ( v567 < 0 )
                              {
                                goto LABEL_798;
                              }
                              if ( v576 - v1457[0] < v577 )
                              {
                                goto LABEL_743;
                              }
                              v567 = RtlUIntAdd(v1457[0], v577, v1457);
                              if ( v567 < 0 )
                              {
                                goto LABEL_798;
                              }
                              if ( v578 != v1457[0] || puResult[0] + v579 + v580 + 12LL != v578 )
                              {
                                goto LABEL_743;
                              }
                              v581 = GetProcessHeap();
                              v582 = HeapAlloc(v581, 8u, 0x30uLL);
                              v1471 = (SIZE_T)v582;
                              v583 = 0LL;
                              if ( v582 )
                              {
                                v583 = (ULONGLONG)v582;
                              }
                              pullResult = v583;
                              lpMem = 0LL;
                              v567 = v582 == 0LL ? 0xC0000017 : 0;
                              if ( !v1471 )
                              {
                                goto LABEL_776;
                              }
                              if ( pcchLength )
                              {
                                *(_DWORD *)v583 = puResult[0];
                                v584 = GetProcessHeap();
                                v585 = HeapAlloc(v584, 8u, v1464);
                                if ( !v585 )
                                {
                                  goto LABEL_775;
                                }
                                *(_QWORD *)(pullResult + 8) = v585;
                                v567 = 0;
                                memcpy_0(v585, (const void *)pcchLength, v1464);
                                v583 = pullResult;
                                *(_QWORD *)v1462 = v401;
                                v1463 = v341;
                                v1460 = v343;
                              }
                              else
                              {
                                *(_DWORD *)v583 = 0;
                                *(_QWORD *)(v583 + 8) = 0LL;
                              }
                              if ( !Src )
                              {
                                *(_DWORD *)(v583 + 16) = 0;
                                *(_QWORD *)(v583 + 24) = 0LL;
LABEL_773:
                                if ( v1517 )
                                {
                                  v588 = (void *)v1468;
                                  *(_DWORD *)(v583 + 32) = v1468;
                                  v589 = (unsigned int)v588;
                                  lpMem = v588;
                                  v590 = GetProcessHeap();
                                  v591 = HeapAlloc(v590, 8u, v589);
                                  if ( !v591 )
                                  {
                                    goto LABEL_775;
                                  }
                                  *(_QWORD *)(pullResult + 40) = v591;
                                  v567 = 0;
                                  memcpy_0(v591, (const void *)v1517, (size_t)lpMem);
                                  v583 = pullResult;
                                  *(_QWORD *)v1462 = v401;
                                  v1463 = v341;
                                  v1460 = v343;
                                }
                                else
                                {
                                  *(_DWORD *)(v583 + 32) = 0;
                                  *(_QWORD *)(v583 + 40) = 0LL;
                                }
                                v597 = (LPVOID *)v583;
                                kk = v583;
LABEL_785:
                                if ( v567 >= 0 )
                                {
                                  v598 = v597;
                                  v1519 = v597;
LABEL_799:
                                  v415 = v567 | 0x10000000;
                                  if ( v415 < 0 )
                                  {
                                    goto LABEL_652;
                                  }
                                  if ( !v598 || (v1461 = (SIZE_T)v598[1]) == 0 || !*(_DWORD *)v598 )
                                  {
                                    v415 = -805306355;
                                    goto LABEL_652;
                                  }
                                  kk = *(unsigned int *)v598 - 8LL;
                                  v603 = kk;
                                  v604 = (char *)DirectUI::HAlloc((DirectUI *)kk);
                                  v1464 = (ULONGLONG)v604;
                                  v606 = (DirectUI *)v604;
                                  if ( !v604 )
                                  {
LABEL_830:
                                    v1459 = 0LL;
                                    v415 = -805306367;
                                    goto LABEL_652;
                                  }
                                  v607 = (unsigned __int8 *)v1461;
                                  pullResult = 0x7F1137FAB69605ELL;
                                  LOBYTE(v605) = 0;
                                  LOBYTE(v1451) = 0;
                                  v1453 = v1461;
                                  pcchLength = (size_t)v604;
                                  LODWORD(v1450) = 0;
                                  v608 = v603 & 7;
                                  if ( (v603 & 7) != 0 )
                                  {
                                    v609 = 0;
                                    puResult[0] = 0;
                                    v610 = v1481;
                                    v611 = 0;
                                    v612 = v1515;
                                    v613 = v1519;
                                    while ( 1 )
                                    {
                                      v614 = *v607++;
                                      if ( v609 >= 4 )
                                      {
                                        v615 = v1450;
                                        v611 |= v614 << v610;
                                      }
                                      else
                                      {
                                        v615 = (v614 << (v610 - 32)) | v1450;
                                        LODWORD(v1450) = v615;
                                      }
                                      v610 -= 8;
                                      v616 = puResult[0] + 1;
                                      puResult[0] = v616;
                                      if ( v616 >= v608 )
                                      {
                                        break;
                                      }
                                      v609 = v616;
                                    }
                                    v617 = v1450;
                                    v605 = v611;
                                    v606 = (DirectUI *)v1464;
                                    v618 = v615 ^ 0x92F65A5;
                                    v1453 = (ULONGLONG)v607;
                                    v619 = (ULONGLONG)v607;
                                    v620 = v605 ^ 0x699A899C;
                                    LODWORD(Size) = v605 ^ 0x699A899C;
                                    puResult[0] = 0;
                                    v621 = v615 ^ 0x92F65A5;
                                    do
                                    {
                                      v1515 = v612;
                                      lpMem = (LPVOID)(pcchLength + 1);
                                      if ( (int)puResult[0] >= 4 )
                                      {
                                        v622 = ((_DWORD)Size << 8) | BYTE3(Size);
                                        LODWORD(Size) = v622;
                                      }
                                      else
                                      {
                                        v621 = (v621 << 8) | HIBYTE(v621);
                                        LOBYTE(v622) = v621;
                                      }
                                      *(_BYTE *)pcchLength = v622;
                                      ++puResult[0];
                                      v612 = v1515;
                                      pcchLength = (size_t)lpMem;
                                    }
                                    while ( (int)puResult[0] < v608 );
                                    v1457[0] = v605;
                                    v604 = (char *)lpMem;
                                    LOBYTE(v605) = v1451;
                                    v2 = 0;
                                    LODWORD(v1450) = v617;
                                    v1453 = v619;
                                    v1519 = v613;
                                    *(_QWORD *)v1462 = v401;
                                    v1460 = v343;
                                    v1463 = v341;
                                    if ( (unsigned int)v608 <= 4 )
                                    {
                                      LODWORD(Size) = 0;
                                      if ( (unsigned int)v608 < 4 )
                                      {
                                        v618 = v618 >> (8 * (4 - v608)) << (8 * (4 - v608));
                                      }
                                    }
                                    else
                                    {
                                      LODWORD(Size) = v620 >> (8 * (8 - v608)) << (8 * (8 - v608));
                                    }
                                  }
                                  else
                                  {
                                    v1457[0] = -1;
                                    v618 = 0;
                                    LODWORD(Size) = 0;
                                  }
                                  lpMem = (LPVOID)(kk >> 3);
                                  if ( kk >> 3 )
                                  {
                                    v623 = HIDWORD(pullResult);
                                    v624 = v604 + 7;
                                    v625 = Size;
                                    LODWORD(v605) = v1450;
                                    v626 = v1457[0];
                                    v627 = (char *)lpMem;
                                    LODWORD(v1474) = 24670;
                                    v628 = WORD2(pullResult);
                                    v629 = (unsigned __int8 *)(v1453 + 2);
                                    uAddend[0] = WORD2(pullResult);
                                    do
                                    {
                                      v630 = v629[1] | ((*v629 | ((*(v629 - 1) | (*(v629 - 2) << 8)) << 8)) << 8);
                                      v631 = v630 ^ v618;
                                      v632 = v629[4] | ((v629[3] | (v629[2] << 8)) << 8);
                                      v633 = v629[5];
                                      lpMem = v629 + 8;
                                      v634 = v633 | (v632 << 8);
                                      v635 = v623 ^ v631 ^ v634 ^ v625 ^ 0xAB69605E;
                                      v636 = (__ROR4__(v635, 22) + v628 * __ROR4__(v635 + 1419157410, 27)) ^ v631;
                                      v637 = (WORD1(pullResult) * __ROR4__(v636 + v623, 9) - __ROR4__(v636, 30)) ^ v635;
                                      v638 = (v1474 * (v637 - v628) - (v637 >> 13)) ^ v636;
                                      v639 = (HIWORD(pullResult) * __ROR4__(v638 ^ WORD1(pullResult), 26)
                                            - __ROR4__(v638, 30)) ^ v637;
                                      v640 = (v623 - (v639 ^ 0xAB69605E)) ^ v638;
                                      v641 = (WORD1(pullResult) * (v640 ^ v628)) ^ __ROR4__(v640, 6) ^ v639;
                                      v642 = (__ROR4__(v641, 30) + v1474 * __ROR4__(v641 + v623, 15)) ^ v640;
                                      v643 = (HIWORD(pullResult) * __ROR4__(v642 + 1419157410, 14) - __ROR4__(v642, 24)) ^ v641;
                                      v644 = __ROR4__(v643, 10) ^ (v628 * __ROR4__(v643 ^ 0xAB69605E, 12)) ^ v642;
                                      v645 = (v644 >> 10) ^ (WORD1(pullResult) * (HIWORD(pullResult) ^ v644)) ^ v643;
                                      v646 = (HIWORD(pullResult) * (v1474 + __ROR4__(~v645, 5))) ^ v644;
                                      v647 = v645 ^ (v646 - HIWORD(pullResult)) ^ 0xAB69605E;
                                      v648 = ((v647 >> 2) + v628 * __ROR4__(v647 ^ HIWORD(pullResult), 30)) ^ v646;
                                      v649 = (__ROR4__(v648, 25) + WORD1(pullResult) * __ROR4__(v648 - v623, 6)) ^ v647;
                                      v650 = (v1474 * (v649 ^ v628) + __ROR4__(v649, 9)) ^ v648;
                                      v651 = (__ROR4__(v650, 25)
                                            + HIWORD(pullResult) * __ROR4__(v650 ^ WORD1(pullResult), 27)) ^ v649;
                                      v652 = v623 ^ v650 ^ v651 ^ 0xAB69605E;
                                      v653 = (v628 * (__ROR4__(v652, 3) - WORD1(pullResult))) ^ v651;
                                      v654 = (v1474 * __ROR4__(v653 - v623, 1) - __ROR4__(v653, 6)) ^ v652;
                                      v655 = (__ROR4__(v654, 18) + HIWORD(pullResult) * __ROR4__(v654 - 1419157410, 29)) ^ v653;
                                      v656 = (v628 * __ROR4__(v655 - 1419157410, 17) - __ROR4__(v655, 14)) ^ v654;
                                      v657 = (v656 >> 3) ^ (WORD1(pullResult) * (v656 ^ v1474)) ^ v655;
                                      v658 = __ROR4__(v657, 30);
                                      v659 = __ROR4__(v623 ^ v657, 28);
                                      v625 = v626 ^ v657;
                                      v626 = v634;
                                      v618 = v605 ^ v656 ^ v658 ^ (v1474 * v659);
                                      *(v624 - 4) = v618;
                                      *v624 = v625;
                                      v624 += 8;
                                      v605 = v630;
                                      *(v624 - 13) = BYTE1(v618);
                                      *(v624 - 9) = BYTE1(v625);
                                      v629 = (unsigned __int8 *)lpMem;
                                      *(v624 - 14) = (unsigned __int16)(v618 >> 8) >> 8;
                                      *(v624 - 10) = (unsigned __int16)(v625 >> 8) >> 8;
                                      *(v624 - 15) = __ROR4__(
                                                       (((v618 >> 8) | (v618 << 24)) >> 8) | (((v618 >> 8) | (v618 << 24)) << 24),
                                                       8);
                                      v628 = uAddend[0];
                                      *(v624 - 11) = __ROR4__(
                                                       (((v625 >> 8) | (v625 << 24)) >> 8) | (((v625 >> 8) | (v625 << 24)) << 24),
                                                       8);
                                      --v627;
                                    }
                                    while ( v627 );
                                    LOBYTE(v605) = v1451;
                                    v341 = v1463;
                                    v2 = 0;
                                    v343 = v1460;
                                    v401 = *(unsigned int **)v1462;
                                    v606 = (DirectUI *)v1464;
                                  }
                                  for ( nn = 0LL; nn < kk; ++nn )
                                  {
                                    LOBYTE(v605) = *((_BYTE *)v606 + nn) ^ v605;
                                  }
                                  pullResult = (ULONGLONG)v1518;
                                  v661 = v1519;
                                  v1460 = (DirectUI *)v1515;
                                  if ( (unsigned __int8)v605 != *(_QWORD *)(kk + v1461) )
                                  {
                                    DirectUI::HFree(v606, (void *)v605);
                                    goto LABEL_830;
                                  }
                                  LODWORD(v1450) = 0;
                                  v1453 = (ULONGLONG)v606;
                                  if ( (unsigned int)kk < 4 )
                                  {
                                    goto LABEL_832;
                                  }
                                  uAddend[0] = *(_DWORD *)v606;
                                  v663 = RtlULongLongAdd((ULONGLONG)v606, 4uLL, &v1453);
                                  v522 = v1460;
                                  v1515 = v1460;
                                  v1459 = v664;
                                  v1519 = v665;
                                  v1518 = (DirectUI *)pullResult;
                                  if ( v663 < 0 )
                                  {
                                    goto LABEL_870;
                                  }
                                  v663 = RtlUIntAdd(0, 4u, (UINT *)&v1450);
                                  v1518 = (DirectUI *)pullResult;
                                  v522 = v1460;
                                  v1515 = v1460;
                                  v1459 = (ULONGLONG)v606;
                                  v1519 = v661;
                                  if ( v663 < 0 )
                                  {
                                    goto LABEL_870;
                                  }
                                  if ( (unsigned int)(kk - v1450) < 4 )
                                  {
                                    v522 = v1460;
                                    goto LABEL_833;
                                  }
                                  v1457[0] = *(_DWORD *)v1453;
                                  v663 = RtlULongLongAdd(v1453, 4uLL, &v1453);
                                  v522 = v1460;
                                  v1515 = v1460;
                                  v1459 = v666;
                                  v1519 = v667;
                                  v1518 = (DirectUI *)pullResult;
                                  if ( v663 < 0 )
                                  {
                                    goto LABEL_870;
                                  }
                                  v663 = RtlUIntAdd(v1450, 4u, (UINT *)&v1450);
                                  v522 = v1460;
                                  v1515 = v1460;
                                  v1459 = (ULONGLONG)v606;
                                  v1519 = v661;
                                  v1518 = (DirectUI *)pullResult;
                                  if ( v663 < 0 )
                                  {
                                    goto LABEL_870;
                                  }
                                  if ( (unsigned int)(kk - v1450) < v1457[0] )
                                  {
                                    v522 = v1460;
                                    v662 = (DirectUI *)pullResult;
                                    goto LABEL_834;
                                  }
                                  v663 = RtlUIntAdd(v1450, v1457[0], (UINT *)&v1450);
                                  v522 = v1460;
                                  v1515 = v1460;
                                  v1459 = (ULONGLONG)v606;
                                  v1519 = v661;
                                  v1518 = (DirectUI *)pullResult;
                                  if ( v663 < 0 )
                                  {
                                    goto LABEL_870;
                                  }
                                  if ( (unsigned __int64)v606 + (unsigned int)kk < v1457[0] + v1453
                                    || (unsigned __int64)v606 + (unsigned int)kk - v1453 - v1457[0] >= 8 )
                                  {
LABEL_832:
                                    v522 = v1460;
LABEL_833:
                                    v662 = (DirectUI *)pullResult;
LABEL_834:
                                    v1519 = v661;
                                    v663 = STATUS_DATA_ERROR;
                                    v1459 = (ULONGLONG)v606;
                                    v1515 = v522;
                                    v1518 = v662;
LABEL_870:
                                    v415 = v663 | 0x10000000;
LABEL_653:
                                    if ( !v522 )
                                    {
LABEL_655:
                                      if ( v401 )
                                      {
                                        lpMem = (LPVOID)*((_QWORD *)v401 + 1);
                                        if ( lpMem )
                                        {
                                          v524 = GetProcessHeap();
                                          HeapFree(v524, 0, lpMem);
                                          *((_QWORD *)v401 + 1) = 0LL;
                                        }
                                        lpMem = (LPVOID)*((_QWORD *)v401 + 3);
                                        if ( lpMem )
                                        {
                                          v525 = GetProcessHeap();
                                          HeapFree(v525, 0, lpMem);
                                          *((_QWORD *)v401 + 3) = 0LL;
                                        }
                                        lpMem = (LPVOID)*((_QWORD *)v401 + 5);
                                        if ( lpMem )
                                        {
                                          v526 = GetProcessHeap();
                                          HeapFree(v526, 0, lpMem);
                                          *((_QWORD *)v401 + 5) = 0LL;
                                        }
                                        v527 = GetProcessHeap();
                                        HeapFree(v527, 0, v401);
                                      }
                                      v528 = v1518;
                                      if ( v1518 )
                                      {
                                        v529 = GetProcessHeap();
                                        HeapFree(v529, 0, v528);
                                      }
                                      v530 = (void *)dwBytes;
                                      if ( dwBytes )
                                      {
                                        v531 = GetProcessHeap();
                                        HeapFree(v531, 0, v530);
                                      }
                                      v532 = v1519;
                                      if ( v1519 )
                                      {
                                        lpMem = (LPVOID)*((_QWORD *)v1519 + 1);
                                        if ( lpMem )
                                        {
                                          v533 = GetProcessHeap();
                                          HeapFree(v533, 0, lpMem);
                                          *((_QWORD *)v532 + 1) = 0LL;
                                        }
                                        lpMem = (LPVOID)*((_QWORD *)v532 + 3);
                                        if ( lpMem )
                                        {
                                          v534 = GetProcessHeap();
                                          HeapFree(v534, 0, lpMem);
                                          *((_QWORD *)v532 + 3) = 0LL;
                                        }
                                        lpMem = (LPVOID)*((_QWORD *)v532 + 5);
                                        if ( lpMem )
                                        {
                                          v535 = GetProcessHeap();
                                          HeapFree(v535, 0, lpMem);
                                          *((_QWORD *)v532 + 5) = 0LL;
                                        }
                                        v536 = GetProcessHeap();
                                        HeapFree(v536, 0, v532);
                                      }
                                      v537 = (void *)v1459;
                                      if ( v1459 )
                                      {
                                        v538 = GetProcessHeap();
                                        HeapFree(v538, 0, v537);
                                      }
                                      if ( v415 >= 0 )
                                      {
                                        if ( LODWORD(v1499[0]) )
                                        {
                                          v539 = (_DWORD *)v1499[1];
                                          if ( v1499[1] )
                                          {
                                            v1464 = v1499[1];
                                            if ( RtlULongLongAdd(v1499[1], 4uLL, &v1464) >= 0 )
                                            {
                                              v542 = (int *)v1464;
                                              if ( !*v539 )
                                              {
                                                v542 = 0LL;
                                              }
                                              if ( *v539 == (_DWORD)v541 && *v542 >= 0 && v539 && v540 > 1 )
                                              {
                                                for ( kk = (ULONGLONG)v539; ; v539 = (_DWORD *)kk )
                                                {
                                                  v543 = RtlULongLongAdd((ULONGLONG)v539, v541, &kk);
                                                  if ( v544
                                                    || v543 < 0
                                                    || RtlULongLongAdd(kk, (unsigned int)*v539, &kk) < 0 )
                                                  {
                                                    break;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      goto LABEL_508;
                                    }
LABEL_654:
                                    v523 = GetProcessHeap();
                                    HeapFree(v523, 0, v1515);
                                    goto LABEL_655;
                                  }
                                  v663 = 0;
                                  v1515 = v1460;
                                  v1518 = (DirectUI *)pullResult;
                                  Src = 0LL;
                                  v1464 = 0LL;
                                  pcchLength = 0LL;
                                  v1461 = 0LL;
                                  puResult[0] = 0;
                                  v1459 = (ULONGLONG)v606;
                                  v1519 = v661;
                                  if ( v1453 )
                                  {
                                    lpMem = (LPVOID)v1453;
                                    v663 = RtlULongLongAdd(v1453, v1457[0], &v1464);
                                    v1459 = v668;
                                    v1519 = v669;
                                    v1515 = v1460;
                                    v1518 = (DirectUI *)pullResult;
                                    if ( v663 < 0 )
                                    {
LABEL_869:
                                      v522 = v1515;
                                      goto LABEL_870;
                                    }
                                    v1459 = v668;
                                    v670 = (ULONGLONG)lpMem;
                                    v671 = 4LL;
                                    v1519 = v669;
                                    v672 = v1464;
                                    v1518 = (DirectUI *)pullResult;
                                    v1515 = v1460;
                                    while ( v670 < v672 )
                                    {
                                      v663 = RtlULongLongAdd(v670, v671, &pcchLength);
                                      if ( v663 < 0 )
                                      {
                                        goto LABEL_866;
                                      }
                                      if ( pcchLength > v674 )
                                      {
                                        goto LABEL_856;
                                      }
                                      v676 = *v673;
                                      LODWORD(Size) = 0;
                                      v663 = RtlUIntAdd(v675, v676, (UINT *)&Size);
                                      if ( v663 < 0 )
                                      {
                                        goto LABEL_869;
                                      }
                                      v663 = RtlULongLongAdd(v677, (unsigned int)Size, &v1461);
                                      if ( v663 < 0 )
                                      {
                                        goto LABEL_866;
                                      }
                                      v670 = v1461;
                                      if ( v1461 > v672 )
                                      {
                                        goto LABEL_856;
                                      }
                                      ++puResult[0];
                                    }
                                    if ( v670 != v672 )
                                    {
LABEL_856:
                                      v663 = STATUS_INVALID_PARAMETER;
                                      goto LABEL_869;
                                    }
                                  }
                                  v678 = v1457[0];
                                  if ( v1457[0] )
                                  {
                                    v679 = GetProcessHeap();
                                    Src = HeapAlloc(v679, 8u, v1457[0]);
                                    v680 = Src;
                                    if ( !Src )
                                    {
                                      v663 = STATUS_NO_MEMORY;
LABEL_866:
                                      if ( v663 >= 0 && uAddend[0] != LODWORD(v1499[0]) )
                                      {
                                        v663 = STATUS_DATA_ERROR;
                                      }
                                      goto LABEL_869;
                                    }
                                    v678 = v1457[0];
                                    v663 = 0;
                                  }
                                  else
                                  {
                                    v680 = 0LL;
                                  }
                                  if ( v1453 )
                                  {
                                    memcpy_0(v680, (const void *)v1453, v678);
                                  }
                                  v1499[1] = (ULONGLONG)Src;
                                  v1499[0] = __PAIR64__(v1457[0], puResult[0]);
                                  goto LABEL_866;
                                }
                                v1519 = 0LL;
                                v598 = 0LL;
                                if ( !v597 )
                                {
                                  goto LABEL_799;
                                }
                                lpMem = v597[1];
                                if ( lpMem )
                                {
                                  v599 = GetProcessHeap();
                                  HeapFree(v599, 0, lpMem);
                                  v597 = (LPVOID *)kk;
                                  *(_QWORD *)(kk + 8) = 0LL;
                                }
                                lpMem = v597[3];
                                if ( lpMem )
                                {
                                  v600 = GetProcessHeap();
                                  HeapFree(v600, 0, lpMem);
                                  v597 = (LPVOID *)kk;
                                  *(_QWORD *)(kk + 24) = 0LL;
                                }
                                lpMem = v597[5];
                                if ( lpMem )
                                {
                                  v601 = GetProcessHeap();
                                  HeapFree(v601, 0, lpMem);
                                  *(_QWORD *)(kk + 40) = 0LL;
                                }
                                v602 = GetProcessHeap();
                                HeapFree(v602, 0, (LPVOID)kk);
                                v1519 = 0LL;
LABEL_798:
                                v598 = 0LL;
                                goto LABEL_799;
                              }
                              *(_DWORD *)(v583 + 16) = uAddend[0];
                              v586 = GetProcessHeap();
                              v587 = HeapAlloc(v586, 8u, v1461);
                              if ( v587 )
                              {
                                *(_QWORD *)(pullResult + 24) = v587;
                                v567 = 0;
                                memcpy_0(v587, Src, v1461);
                                v583 = pullResult;
                                *(_QWORD *)v1462 = v401;
                                v1463 = v341;
                                v1460 = v343;
                                goto LABEL_773;
                              }
LABEL_775:
                              v567 = STATUS_NO_MEMORY;
LABEL_776:
                              v592 = pullResult;
                              if ( pullResult )
                              {
                                lpMem = *(LPVOID *)(pullResult + 8);
                                if ( lpMem )
                                {
                                  v593 = GetProcessHeap();
                                  HeapFree(v593, 0, lpMem);
                                  v592 = pullResult;
                                  *(_QWORD *)(pullResult + 8) = 0LL;
                                }
                                lpMem = *(LPVOID *)(v592 + 24);
                                if ( lpMem )
                                {
                                  v594 = GetProcessHeap();
                                  HeapFree(v594, 0, lpMem);
                                  v592 = pullResult;
                                  *(_QWORD *)(pullResult + 24) = 0LL;
                                }
                                lpMem = *(LPVOID *)(v592 + 40);
                                if ( lpMem )
                                {
                                  v595 = GetProcessHeap();
                                  HeapFree(v595, 0, lpMem);
                                  *(_QWORD *)(pullResult + 40) = 0LL;
                                }
                                v596 = GetProcessHeap();
                                HeapFree(v596, 0, (LPVOID)pullResult);
                              }
                              v597 = 0LL;
                              goto LABEL_785;
                            }
                            v490 = 0LL;
LABEL_615:
                            v401 = v490;
                            v1453 = 0LL;
                            goto LABEL_616;
                          }
                        }
                        else
                        {
                          v419 = v429 >> (8 * (8 - v422)) << (8 * (8 - v422));
                        }
                        v421 = v1450;
                      }
                      v435 = v1462[0];
                      goto LABEL_595;
                    }
                    goto LABEL_508;
                  }
                  v404 = (v1482 + 7) & 0xFFFFFFF8;
                  if ( v404 < v1482 )
                  {
                    goto LABEL_508;
                  }
                  v1482 = (v1482 + 7) & 0xFFFFFFF8;
                  v405 = v404;
                  v406 = GetProcessHeap();
                  v407 = HeapAlloc(v406, 8u, v405);
                  v1471 = (SIZE_T)v407;
                  if ( v407 )
                  {
                    *v407 = uAugend[0];
                    kk = (ULONGLONG)v407;
                    v408 = RtlULongLongAdd((ULONGLONG)v407, 4uLL, &kk);
                    v1464 = v410;
                    v402 = v408;
                    if ( v408 >= 0 )
                    {
                      v411 = kk;
                      *(_DWORD *)kk = uAugend[1];
                      v412 = RtlULongLongAdd(v411, v409, &kk);
                      v1464 = v413;
                      v402 = v412;
                      if ( v412 >= 0 )
                      {
                        *(_QWORD *)(v1482 + v413 - 8) = lpMem;
                        memcpy_0((void *)kk, *(const void **)&uAugend[2], uAugend[1]);
                        v403 = v1482;
                        v1515 = (LPVOID)v1471;
                        LODWORD(v1452) = v1482;
LABEL_572:
                        v1463 = v341;
                        v1460 = v343;
                        goto LABEL_573;
                      }
                    }
                    v414 = GetProcessHeap();
                    HeapFree(v414, 0, (LPVOID)v1464);
                  }
                  else
                  {
                    v402 = STATUS_NO_MEMORY;
                  }
                  v403 = 0;
                  goto LABEL_572;
                }
                v60 = (char *)v1463 + 4;
                *(_DWORD *)v1463 = cchMax[0];
                if ( v59 + 4 < v59 || (*v60 = HIDWORD(cchMax[0]), v59 + 8 < v59 + 4) )
                {
                  pcchLength = (size_t)v59;
                  v59 = 0LL;
                  v1459 = (ULONGLONG)v8;
                  v1460 = (DirectUI *)v5;
                  v1463 = 0LL;
                  v61 = GetProcessHeap();
                  HeapFree(v61, 0, (LPVOID)pcchLength);
                  v13 = -805306219;
                  goto LABEL_193;
                }
                *(_QWORD *)&v59[v57 - 8] = lpMem;
                memcpy_0(v60 + 1, (const void *)cchMax[1], HIDWORD(cchMax[0]));
                v1462[0] = v57;
                v1452 = 0LL;
                if ( !v59 )
                {
                  v13 = -805306355;
                  goto LABEL_480;
                }
                if ( !(_DWORD)v57
                  || (dwBytes = (unsigned int)v57 + 8LL,
                      v62 = GetProcessHeap(),
                      (Src = HeapAlloc(v62, 0, (unsigned int)v57 + 8LL)) == 0LL) )
                {
                  v13 = -805306367;
                  goto LABEL_194;
                }
                v63 = 0;
                v64 = 0LL;
                LOBYTE(v1451) = 0;
                do
                {
                  v63 ^= v59[v64++];
                }
                while ( v64 < (unsigned int)v57 );
                LOBYTE(v1451) = v63;
                v65 = -1;
                v1519 = (void *)0xC81ECB17B1B54A58LL;
                v66 = v59;
                v1453 = (ULONGLONG)Src;
                v67 = (size_t)Src;
                LODWORD(v1450) = 0;
                v68 = 0;
                puResult[0] = 0;
                v69 = v1462[0] & 7;
                if ( (v1462[0] & 7) != 0 )
                {
                  LODWORD(v1450) = 0;
                  v70 = 0;
                  v71 = v1481;
                  do
                  {
                    v72 = *v66++;
                    if ( v68 >= 4 )
                    {
                      v73 = (v72 << v71) | v1450;
                      LODWORD(v1450) = v73;
                    }
                    else
                    {
                      v73 = v1450;
                      v70 |= v72 << (v71 - 32);
                    }
                    ++v68;
                    v71 -= 8;
                  }
                  while ( (int)v68 < v69 );
                  v74 = 0;
                  v75 = (_BYTE *)v1453;
                  v68 = v70 ^ 0xB17A307A;
                  puResult[0] = 0;
                  v76 = v73 ^ 0x42F6B18D;
                  v77 = v70 ^ 0xB17A307A;
                  v78 = v73 ^ 0x42F6B18D;
                  do
                  {
                    LODWORD(v1450) = v73;
                    pcchLength = (size_t)(v75 + 1);
                    if ( v74 >= 4 )
                    {
                      v78 = (v78 << 8) | HIBYTE(v78);
                      v79 = v78;
                    }
                    else
                    {
                      v77 = (v77 << 8) | HIBYTE(v77);
                      v79 = v77;
                    }
                    *v75 = v79;
                    v75 = (_BYTE *)pcchLength;
                    v74 = puResult[0] + 1;
                    v73 = v1450;
                    puResult[0] = v74;
                  }
                  while ( v74 < v69 );
                  puResult[0] = v70;
                  v67 = pcchLength;
                  v1453 = pcchLength;
                  v1463 = v59;
                  v1460 = (DirectUI *)v5;
                  v2 = 0;
                  v1459 = (ULONGLONG)v8;
                  if ( (unsigned int)v69 <= 4 )
                  {
                    v65 = 0;
                    if ( (unsigned int)v69 >= 4 )
                    {
                      goto LABEL_141;
                    }
                    v68 = v68 >> (8 * (4 - v69)) << (8 * (4 - v69));
                  }
                  else
                  {
                    v65 = v76 >> (8 * (8 - v69)) << (8 * (8 - v69));
                  }
                  v67 = v1453;
                }
LABEL_141:
                lpMem = (LPVOID)((unsigned __int64)v1462[0] >> 3);
                if ( lpMem )
                {
                  v80 = puResult[0];
                  v81 = (_BYTE *)(v67 + 7);
                  v82 = v1450;
                  v83 = v66 + 2;
                  v84 = WORD2(v1519);
                  v1468 = 19032;
                  LODWORD(Size) = WORD1(v1519);
                  LODWORD(v1474) = HIWORD(v1519);
                  v85 = (char *)lpMem;
                  do
                  {
                    v86 = v83[1] | ((*v83 | ((*(v83 - 1) | (*(v83 - 2) << 8)) << 8)) << 8);
                    v87 = v83[5] | ((v83[4] | ((v83[3] | (v83[2] << 8)) << 8)) << 8);
                    lpMem = v83 + 8;
                    v88 = v87 ^ v65;
                    v89 = v68 ^ v86 ^ (v88 - 19032);
                    v90 = __ROR4__(v89, 15);
                    v91 = HIDWORD(v1519) ^ v89;
                    v92 = (__ROR4__(v91, 7) + WORD1(v1519) * v90) ^ v88;
                    v93 = (v84 * __ROR4__(v92 - 1313519016, 9) - __ROR4__(v92, 10)) ^ v91;
                    v94 = (__ROR4__(v93, 27) + HIWORD(v1519) * __ROR4__(v84 ^ v93, 28)) ^ v92;
                    v95 = (HIDWORD(v1519) - (v94 ^ 0xB1B54A58)) ^ v93;
                    v96 = (WORD1(v1519) * (v95 - 19032) - (v95 >> 6)) ^ v94;
                    v97 = (19032 * (v84 ^ __ROR4__(v96, 15))) ^ v95;
                    v98 = (v84 * (HIWORD(v1519) + __ROR4__(~v97, 3))) ^ v96;
                    v99 = (v98 - HIDWORD(v1519) - 19032) ^ v97;
                    v100 = (Size * (v1474 ^ v99)) ^ __ROR4__(v99, 10) ^ v98;
                    v101 = __ROR4__(v100, 3) ^ (v84 * __ROR4__(v100 ^ 0x4A58, 26)) ^ v99;
                    v102 = (19032 * (__ROR4__(v101, 15) - HIWORD(v1519))) ^ v100;
                    v103 = (v102 >> 15) ^ (19032 * ((8 * (v102 - v84)) | ((v102 - v84) >> 29))) ^ (v102 >> 1) ^ (19032 * (HIWORD(v1519) ^ v102)) ^ v101;
                    v104 = (WORD1(v1519) * (v103 - v84) - (v103 >> 13)) ^ v102;
                    v105 = __ROR4__(v104, 11) ^ (v84 * __ROR4__(-1313519016 - v104, 9)) ^ v103;
                    v106 = (v105 - HIWORD(v1519) + 1313519016) ^ v104;
                    v107 = (19032 * (Size ^ v106) - __ROR4__(v106, 7)) ^ v105;
                    v108 = (WORD1(v1519) * __ROR4__(HIWORD(v1519) ^ v107, 28) - __ROR4__(v107, 16)) ^ v106;
                    v109 = (__ROR4__(v108, 4) + v84 * __ROR4__(-1313519016 - v108, 10)) ^ v107;
                    v110 = __ROR4__(v109, 9) ^ (HIWORD(v1519) * __ROR4__(v109 + 1313519016, 4)) ^ v108;
                    v111 = (19032 * __ROR4__(v110 ^ HIDWORD(v1519), 24) - __ROR4__(v110, 30)) ^ v109;
                    v112 = (WORD1(v1519) * __ROR4__(HIDWORD(v1519) - v111, 11) - __ROR4__(v111, 12)) ^ v110;
                    v113 = (v112 >> 8) ^ (v84 * (v112 ^ WORD1(v1519))) ^ v111;
                    v114 = v113 ^ HIDWORD(v1519) ^ v112;
                    v68 = v80 ^ v113;
                    *(v81 - 4) = v68;
                    v115 = v82 ^ v114 ^ 0xB1B54A58;
                    *v81 = v115;
                    v1468 = v115;
                    v81 += 8;
                    v80 = v86;
                    *(v81 - 13) = BYTE1(v68);
                    v116 = (v115 >> 8) | (v115 << 24);
                    *(v81 - 9) = BYTE1(v115);
                    v82 = v87;
                    v83 = (unsigned __int8 *)lpMem;
                    *(v81 - 14) = (unsigned __int16)(v68 >> 8) >> 8;
                    *(v81 - 10) = (unsigned __int16)(v115 >> 8) >> 8;
                    *(v81 - 15) = __ROR4__((((v68 >> 8) | (v68 << 24)) >> 8) | (((v68 >> 8) | (v68 << 24)) << 24), 8);
                    v65 = v1468;
                    *(v81 - 11) = __ROR4__((v116 >> 8) | (v116 << 24), 8);
                    --v85;
                  }
                  while ( v85 );
                  v63 = v1451;
                  v8 = (void *)v1459;
                  v2 = 0;
                  v5 = v1460;
                  v59 = (unsigned __int8 *)v1463;
                }
                *(_QWORD *)((char *)Src + v1462[0]) = v63;
                v117 = GetProcessHeap();
                v118 = HeapAlloc(v117, 8u, 0x30uLL);
                v1471 = (SIZE_T)v118;
                v119 = 0LL;
                if ( v118 )
                {
                  v119 = (ULONGLONG)v118;
                }
                pullResult = v119;
                lpMem = 0LL;
                v120 = v118 == 0LL ? 0xC0000017 : 0;
                if ( v118 )
                {
                  v121 = pullResult;
                  *(_DWORD *)pullResult = dwBytes;
                  v122 = GetProcessHeap();
                  v123 = HeapAlloc(v122, 8u, (unsigned int)dwBytes);
                  if ( v123
                    && (*(_QWORD *)(v121 + 8) = v123,
                        memcpy_0(v123, Src, (unsigned int)dwBytes),
                        *(_DWORD *)(v121 + 16) = 160,
                        v124 = GetProcessHeap(),
                        (v125 = HeapAlloc(v124, 8u, 0xA0uLL)) != 0LL) )
                  {
                    *(_QWORD *)(v121 + 24) = v125;
                    *v125 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                    v125[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                    v125[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                    v125[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                    v125[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                    v125[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                    v125[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                    v125[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                    v125[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                    v125[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                    *(_DWORD *)(v121 + 32) = 8;
                    v139 = GetProcessHeap();
                    v140 = HeapAlloc(v139, 8u, 8uLL);
                    if ( v140 )
                    {
                      *(_QWORD *)(v121 + 40) = v140;
                      v141 = pullResult;
                      v120 = 0;
                      **(_QWORD **)(pullResult + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                      v131 = v141;
                      goto LABEL_160;
                    }
                    v120 = -1073741801;
                  }
                  else
                  {
                    v120 = -1073741801;
                  }
                }
                v126 = pullResult;
                if ( pullResult )
                {
                  lpMem = *(LPVOID *)(pullResult + 8);
                  if ( lpMem )
                  {
                    v127 = GetProcessHeap();
                    HeapFree(v127, 0, lpMem);
                    v126 = pullResult;
                    *(_QWORD *)(pullResult + 8) = 0LL;
                  }
                  lpMem = *(LPVOID *)(v126 + 24);
                  if ( lpMem )
                  {
                    v128 = GetProcessHeap();
                    HeapFree(v128, 0, lpMem);
                    v126 = pullResult;
                    *(_QWORD *)(pullResult + 24) = 0LL;
                  }
                  lpMem = *(LPVOID *)(v126 + 40);
                  if ( lpMem )
                  {
                    v129 = GetProcessHeap();
                    HeapFree(v129, 0, lpMem);
                    *(_QWORD *)(pullResult + 40) = 0LL;
                  }
                  v130 = GetProcessHeap();
                  HeapFree(v130, 0, (LPVOID)pullResult);
                }
                v131 = 0LL;
                if ( v120 < 0 )
                {
LABEL_161:
                  *(_QWORD *)uAddend = v131;
                  v132 = GetProcessHeap();
                  HeapFree(v132, 0, Src);
                  v133 = v1452;
                  if ( v1452 )
                  {
                    lpMem = (LPVOID)*((_QWORD *)v1452 + 1);
                    if ( lpMem )
                    {
                      v134 = GetProcessHeap();
                      HeapFree(v134, 0, lpMem);
                      v133 = v1452;
                      *((_QWORD *)v1452 + 1) = 0LL;
                    }
                    lpMem = (LPVOID)*((_QWORD *)v133 + 3);
                    if ( lpMem )
                    {
                      v135 = GetProcessHeap();
                      HeapFree(v135, 0, lpMem);
                      v133 = v1452;
                      *((_QWORD *)v1452 + 3) = 0LL;
                    }
                    lpMem = (LPVOID)*((_QWORD *)v133 + 5);
                    if ( lpMem )
                    {
                      v136 = GetProcessHeap();
                      HeapFree(v136, 0, lpMem);
                      *((_QWORD *)v1452 + 5) = 0LL;
                    }
                    v137 = GetProcessHeap();
                    HeapFree(v137, 0, v1452);
                    v138 = *(const void ***)uAddend;
                  }
                  else
                  {
                    v138 = *(const void ***)uAddend;
                  }
                  v13 = v120 | 0x10000000;
                  if ( v13 < 0 )
                  {
                    goto LABEL_193;
                  }
                  v142 = v138;
                  v1461 = (SIZE_T)(v138 + 4);
                  puResult[0] = *((_DWORD *)v138 + 8);
                  pcchLength = (size_t)(v138 + 2);
                  v1468 = *((_DWORD *)v138 + 4);
                  v143 = *(_DWORD *)v138 + 4;
                  if ( *(_DWORD *)v138 >= 0xFFFFFFFC )
                  {
                    v13 = -805306219;
                    goto LABEL_193;
                  }
                  v144 = *(_DWORD *)v138 + 8;
                  *(_QWORD *)uAddend = v138;
                  if ( v143 + 4 < v143 )
                  {
                    goto LABEL_400;
                  }
                  v145 = v144 + v1468;
                  if ( v144 + v1468 < v144 )
                  {
                    goto LABEL_400;
                  }
                  v146 = v145 + 4;
                  if ( v145 + 4 < v145 || v146 + puResult[0] < v146 )
                  {
                    goto LABEL_400;
                  }
                  Src = (void *)(v146 + puResult[0]);
                  v147 = GetProcessHeap();
                  v148 = HeapAlloc(v147, 8u, (SIZE_T)Src);
                  pullResult = (ULONGLONG)v148;
                  if ( !v148 )
                  {
                    v294 = *(_QWORD *)uAddend;
                    v295 = -1073741801;
                    v1515 = 0LL;
                    goto LABEL_407;
                  }
                  *v148 = *(_DWORD *)v142;
                  lpMem = v148 + 1;
                  if ( v148 + 1 < v148 )
                  {
                    pullResult = (ULONGLONG)v148;
                  }
                  else
                  {
                    memcpy_0(v148 + 1, v142[1], *(unsigned int *)v142);
                    v149 = (char *)lpMem + *(unsigned int *)v142;
                    if ( v149 >= lpMem )
                    {
                      v150 = (unsigned int *)pcchLength;
                      *v149 = *(_DWORD *)pcchLength;
                      lpMem = v149 + 1;
                      if ( v149 + 1 >= v149 )
                      {
                        memcpy_0(v149 + 1, v142[3], *v150);
                        v151 = lpMem;
                        v152 = (char *)lpMem + *(unsigned int *)pcchLength;
                        lpMem = v152;
                        if ( v152 >= v151 )
                        {
                          v153 = (unsigned int *)v1461;
                          *v152 = *(_DWORD *)v1461;
                          if ( v152 + 1 >= v152 )
                          {
                            memcpy_0(v152 + 1, v142[5], *v153);
                            if ( (char *)lpMem + *(unsigned int *)v1461 + 4 >= (char *)lpMem + 4 )
                            {
                              v154 = (void *)pullResult;
                              v155 = (ULONGLONG)v142;
                              v1515 = (LPVOID)pullResult;
                              v1457[0] = (unsigned int)Src;
                              if ( !cchMax[1] || LODWORD(cchMax[0]) <= 1 )
                              {
                                v13 = -1073741811;
                                goto LABEL_193;
                              }
                              v173 = (unsigned int *)cchMax[1];
                              for ( i1 = 0; ; i1 = 1 )
                              {
                                v175 = *v173;
                                v176 = v173 + 1;
                                if ( i1 )
                                {
                                  break;
                                }
                                if ( v176 < v173 )
                                {
LABEL_223:
                                  *(_QWORD *)uAddend = v142;
                                  v13 = -1073741675;
                                  v177 = v1515;
LABEL_245:
                                  v1515 = v177;
                                  goto LABEL_193;
                                }
                                v173 = (unsigned int *)((char *)v176 + v175);
                                v1515 = (LPVOID)pullResult;
                                *(_QWORD *)uAddend = v142;
                                if ( (unsigned int *)((char *)v176 + v175) < v176 )
                                {
LABEL_222:
                                  v13 = -1073741675;
                                  *(_QWORD *)uAddend = v155;
                                  goto LABEL_253;
                                }
                              }
                              if ( v176 < v173 )
                              {
                                goto LABEL_405;
                              }
                              v1515 = (LPVOID)pullResult;
                              *(_QWORD *)uAddend = v142;
                              if ( LODWORD(cchMax[0]) <= 2 )
                              {
                                v13 = -1073741811;
LABEL_227:
                                v177 = (void *)pullResult;
                                goto LABEL_245;
                              }
                              v178 = (UINT *)cchMax[1];
                              v179 = 0;
                              v1515 = (LPVOID)pullResult;
                              while ( 1 )
                              {
                                puResult[0] = *v178;
                                v180 = v178 + 1;
                                if ( v179 >= 2 )
                                {
                                  break;
                                }
                                if ( v180 < v178 )
                                {
                                  goto LABEL_223;
                                }
                                v178 = (UINT *)((char *)v180 + puResult[0]);
                                v1515 = (LPVOID)pullResult;
                                *(_QWORD *)uAddend = v142;
                                if ( v178 < v180 )
                                {
                                  goto LABEL_222;
                                }
                                ++v179;
                              }
                              if ( v180 < v178 )
                              {
LABEL_405:
                                v13 = -1073741675;
                                goto LABEL_193;
                              }
                              v1515 = (LPVOID)pullResult;
                              *(_QWORD *)uAddend = v142;
                              v1468 = v175 + 72;
                              if ( (unsigned int)v175 >= 0xFFFFFFB8
                                || (v181 = v175 + 76, (int)v175 + 76 < (unsigned int)(v175 + 72))
                                || v181 + puResult[0] < v181 )
                              {
                                v13 = -1073741675;
                                *(_QWORD *)uAddend = v155;
                                goto LABEL_227;
                              }
                              if ( v181 + puResult[0] > 0x400000 )
                              {
                                v13 = -2147418113;
                                goto LABEL_193;
                              }
                              v182 = v181 + puResult[0];
                              pullResult = v155;
                              v1459 = (ULONGLONG)v5;
                              v1460 = (DirectUI *)v59;
                              v1463 = v154;
                              v183 = GetProcessHeap();
                              v184 = HeapAlloc(v183, 8u, v182);
                              v185 = 0LL;
                              *(_QWORD *)uAddend = pullResult;
                              if ( v184 )
                              {
                                v185 = (ULONGLONG)v184;
                              }
                              kk = v185;
                              v177 = v1463;
                              v1515 = v1463;
                              v13 = v184 != 0LL ? 0x10000000 : -805306345;
                              if ( !v184 )
                              {
                                goto LABEL_193;
                              }
                              phModule = 0LL;
                              v1507 = 0LL;
                              v1508 = 0LL;
                              if ( !v1463 || !v185 )
                              {
                                v13 = -2147024809;
                                *(_QWORD *)uAddend = pullResult;
                                goto LABEL_245;
                              }
                              *(_QWORD *)&v1507 = v1463;
                              LODWORD(v1508) = v1457[0];
                              v186 = v1468 + 4 + puResult[0];
                              *((_QWORD *)&v1507 + 1) = v185;
                              *(_QWORD *)((char *)&v1508 + 4) = v186;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                && (v189 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v190 = v189(134LL, &v1507);
                                v188 = v186;
                                v13 = v190 | 0x10000000;
                                if ( v190 >= 0 )
                                {
                                  v188 = DWORD1(v1508);
                                  v191 = v8;
                                  v192 = v1463;
                                  v193 = v5;
                                  v194 = v1460;
                                  v138 = (const void **)pullResult;
                                  goto LABEL_258;
                                }
                              }
                              else
                              {
                                v187 = GetLastError();
                                v13 = v187;
                                if ( v187 > 0 )
                                {
                                  v13 = (unsigned __int16)v187 | 0x80070000;
                                }
                                v188 = v186;
                                if ( v13 >= 0 )
                                {
                                  v13 = -2147467259;
                                }
                              }
                              v138 = (const void **)pullResult;
                              *(_QWORD *)uAddend = pullResult;
                              if ( v13 == -805306333 )
                              {
                                v59 = (unsigned __int8 *)v1460;
                                v13 = -2147024774;
                                v154 = v1463;
LABEL_253:
                                v1515 = v154;
                                goto LABEL_193;
                              }
                              v194 = v1460;
                              v193 = v5;
                              v192 = v1463;
                              v59 = (unsigned __int8 *)v1460;
                              v1515 = v1463;
                              v191 = v8;
                              if ( v13 < 0 )
                              {
                                goto LABEL_193;
                              }
LABEL_258:
                              *(_QWORD *)v1457 = 0LL;
                              v5 = v193;
                              *(_QWORD *)uAddend = v138;
                              v8 = v191;
                              if ( v188 < 4 )
                              {
                                v13 = -805306306;
                                v59 = (unsigned __int8 *)v194;
LABEL_260:
                                v1515 = v192;
                                goto LABEL_193;
                              }
                              v195 = *(unsigned int *)kk;
                              LODWORD(Size) = *(_DWORD *)kk;
                              v59 = (unsigned __int8 *)v194;
                              if ( kk + 4 < kk )
                              {
                                v13 = -805306219;
                                goto LABEL_260;
                              }
                              v154 = v192;
                              v1515 = v192;
                              if ( v188 - 4 < (unsigned int)v195 )
                              {
                                v13 = -805306306;
LABEL_264:
                                v5 = (void *)v1459;
                                *(_QWORD *)uAddend = pullResult;
                                goto LABEL_260;
                              }
                              v1471 = v195;
                              pcchLength = kk + 4 + v195;
                              if ( pcchLength < kk + 4 )
                              {
                                v13 = -805306219;
                                goto LABEL_264;
                              }
                              v196 = v195 + 4;
                              if ( v196 < 4 )
                              {
                                goto LABEL_401;
                              }
                              if ( v188 - v196 < 4 )
                              {
LABEL_268:
                                v13 = -805306306;
                                goto LABEL_193;
                              }
                              v1515 = v192;
                              v197 = *(unsigned int *)pcchLength;
                              v198 = pcchLength + 4;
                              v1462[0] = *(_DWORD *)pcchLength;
                              if ( pcchLength + 4 >= pcchLength )
                              {
                                v8 = v191;
                                v199 = v196 + 4;
                                *(_QWORD *)uAddend = v138;
                                if ( v196 + 4 < v196 )
                                {
                                  v202 = v154;
                                }
                                else
                                {
                                  if ( v188 - v199 < (unsigned int)v197 )
                                  {
                                    goto LABEL_268;
                                  }
                                  v200 = (unsigned int *)(v198 + v197);
                                  v1461 = v197;
                                  v1515 = v154;
                                  if ( v198 + v197 < v198 )
                                  {
                                    goto LABEL_400;
                                  }
                                  v201 = v199 + v197;
                                  *(_QWORD *)uAddend = v138;
                                  v1468 = v201;
                                  v202 = v154;
                                  if ( v201 >= v199 )
                                  {
                                    if ( v188 - v201 < 4 )
                                    {
                                      goto LABEL_268;
                                    }
                                    v203 = *v200;
                                    LODWORD(v1474) = v203;
                                    v1515 = v154;
                                    v1519 = (void *)(v198 + v1461 + 4);
                                    if ( (unsigned __int64)v1519 >= v198 + v1461 )
                                    {
                                      *(_QWORD *)uAddend = v138;
                                      puResult[0] = v1468 + 4;
                                      if ( v1468 + 4 < v1468 )
                                      {
                                        v13 = -805306219;
                                        *(_QWORD *)uAddend = v138;
                                        goto LABEL_253;
                                      }
                                      v1452 = v154;
                                      dwBytes = (SIZE_T)v59;
                                      Src = v8;
                                      v1453 = (ULONGLONG)v138;
                                      if ( v188 - puResult[0] < v203 )
                                      {
                                        goto LABEL_268;
                                      }
                                      v1468 = puResult[0] + v203;
                                      if ( puResult[0] + v203 >= puResult[0] )
                                      {
                                        if ( v188 != v1468 )
                                        {
                                          v204 = (ULONGLONG)v138;
LABEL_281:
                                          v13 = -805306306;
                                          *(_QWORD *)uAddend = v204;
                                          goto LABEL_253;
                                        }
                                        if ( v203 + (_DWORD)Size + v1462[0] + 12LL != v188 )
                                        {
                                          v204 = v1453;
                                          goto LABEL_281;
                                        }
                                        v205 = GetProcessHeap();
                                        v206 = HeapAlloc(v205, 8u, 0x30uLL);
                                        lpMem = v206;
                                        v207 = 0LL;
                                        if ( v206 )
                                        {
                                          v207 = (ULONGLONG)v206;
                                        }
                                        pullResult = v207;
                                        v208 = v206 == 0LL ? 0xC0000017 : 0;
                                        v59 = (unsigned __int8 *)dwBytes;
                                        v209 = v1453;
                                        v210 = v1452;
                                        *(_QWORD *)uAddend = v1453;
                                        v1463 = (LPVOID)dwBytes;
                                        v1515 = v1452;
                                        v1460 = (DirectUI *)v5;
                                        v1459 = (ULONGLONG)v8;
                                        if ( !lpMem )
                                        {
                                          goto LABEL_290;
                                        }
                                        v211 = (const void *)(kk + 4);
                                        if ( kk == -4LL )
                                        {
                                          v220 = v1519;
                                          v59 = (unsigned __int8 *)dwBytes;
                                          *(_DWORD *)v207 = 0;
                                          v1519 = v220;
                                          *(_QWORD *)(v207 + 8) = 0LL;
                                          *(_QWORD *)uAddend = v209;
                                          v1515 = v210;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v207 = Size;
                                          v212 = GetProcessHeap();
                                          v213 = v1471;
                                          v214 = HeapAlloc(v212, 8u, v1471);
                                          if ( !v214 )
                                          {
                                            v208 = -1073741801;
                                            v8 = Src;
                                            v59 = (unsigned __int8 *)dwBytes;
                                            *(_QWORD *)uAddend = v1453;
                                            v1515 = v1452;
                                            v1460 = (DirectUI *)v5;
                                            v1459 = (ULONGLONG)Src;
                                            v1463 = (LPVOID)dwBytes;
LABEL_290:
                                            v215 = pullResult;
                                            if ( pullResult )
                                            {
                                              lpMem = *(LPVOID *)(pullResult + 8);
                                              if ( lpMem )
                                              {
                                                v216 = GetProcessHeap();
                                                HeapFree(v216, 0, lpMem);
                                                v215 = pullResult;
                                                *(_QWORD *)(pullResult + 8) = 0LL;
                                              }
                                              lpMem = *(LPVOID *)(v215 + 24);
                                              if ( lpMem )
                                              {
                                                v217 = GetProcessHeap();
                                                HeapFree(v217, 0, lpMem);
                                                v215 = pullResult;
                                                *(_QWORD *)(pullResult + 24) = 0LL;
                                              }
                                              lpMem = *(LPVOID *)(v215 + 40);
                                              if ( lpMem )
                                              {
                                                v218 = GetProcessHeap();
                                                HeapFree(v218, 0, lpMem);
                                                *(_QWORD *)(pullResult + 40) = 0LL;
                                              }
                                              v219 = GetProcessHeap();
                                              HeapFree(v219, 0, (LPVOID)pullResult);
                                            }
                                            v207 = 0LL;
LABEL_299:
                                            if ( v208 < 0 )
                                            {
                                              v1517 = 0LL;
                                              if ( v207 )
                                              {
                                                lpMem = *(LPVOID *)(v207 + 8);
                                                if ( lpMem )
                                                {
                                                  v227 = GetProcessHeap();
                                                  HeapFree(v227, 0, lpMem);
                                                  v207 = *(_QWORD *)v1457;
                                                  *(_QWORD *)(*(_QWORD *)v1457 + 8LL) = 0LL;
                                                }
                                                lpMem = *(LPVOID *)(v207 + 24);
                                                if ( lpMem )
                                                {
                                                  v228 = GetProcessHeap();
                                                  HeapFree(v228, 0, lpMem);
                                                  v207 = *(_QWORD *)v1457;
                                                  *(_QWORD *)(*(_QWORD *)v1457 + 24LL) = 0LL;
                                                }
                                                lpMem = *(LPVOID *)(v207 + 40);
                                                if ( lpMem )
                                                {
                                                  v229 = GetProcessHeap();
                                                  HeapFree(v229, 0, lpMem);
                                                  *(_QWORD *)(*(_QWORD *)v1457 + 40LL) = 0LL;
                                                }
                                                v230 = GetProcessHeap();
                                                HeapFree(v230, 0, *(LPVOID *)v1457);
                                                v1517 = 0LL;
                                              }
                                            }
                                            else
                                            {
                                              v1517 = v207;
                                            }
                                            v13 = v208 | 0x10000000;
                                            if ( v13 >= 0 )
                                            {
                                              v231 = v1517;
                                              if ( !v1517 || (Src = *(void **)(v1517 + 8)) == 0LL || !*(_DWORD *)v1517 )
                                              {
                                                v13 = -805306355;
                                                goto LABEL_193;
                                              }
                                              v1474 = *(unsigned int *)v1517 - 8LL;
                                              v232 = GetProcessHeap();
                                              v1518 = (DirectUI *)HeapAlloc(v232, 0, v1474);
                                              v233 = v1518;
                                              if ( !v1518 )
                                              {
                                                goto LABEL_350;
                                              }
                                              v234 = 0;
                                              v235 = (unsigned __int8 *)Src;
                                              v236 = (SIZE_T)v1518;
                                              v1453 = v1474 & 7;
                                              LOBYTE(v1451) = 0;
                                              v1519 = (void *)0x7F1137FAB69605ELL;
                                              pullResult = (ULONGLONG)Src;
                                              pcchLength = (size_t)v1518;
                                              puResult[0] = 0;
                                              if ( (v1474 & 7) != 0 )
                                              {
                                                LODWORD(v1450) = 0;
                                                v237 = 0;
                                                v238 = 0;
                                                v239 = v1481;
                                                v240 = 0;
                                                v241 = *(_QWORD *)uAddend;
                                                v242 = v1515;
                                                do
                                                {
                                                  v243 = *v235++;
                                                  if ( v240 >= 4 )
                                                  {
                                                    v238 |= v243 << v239;
                                                  }
                                                  else
                                                  {
                                                    v237 |= v243 << (v239 - 32);
                                                  }
                                                  v239 -= 8;
                                                  v240 = puResult[0] + 1;
                                                  puResult[0] = v240;
                                                }
                                                while ( (int)v240 < (int)v1453 );
                                                pullResult = (ULONGLONG)v235;
                                                v244 = v238;
                                                v1457[0] = v238;
                                                v233 = v1518;
                                                v245 = v244 ^ 0x699A899C;
                                                LODWORD(v1450) = v237;
                                                v246 = v237 ^ 0x92F65A5;
                                                puResult[0] = 0;
                                                v247 = v1457[0];
                                                LODWORD(Size) = v237 ^ 0x92F65A5;
                                                v1462[0] = v245;
                                                while ( 1 )
                                                {
                                                  *(_QWORD *)uAddend = v241;
                                                  v1461 = pcchLength + 1;
                                                  if ( (int)puResult[0] >= 4 )
                                                  {
                                                    v248 = (v1462[0] << 8) | HIBYTE(v1462[0]);
                                                    v1462[0] = v248;
                                                  }
                                                  else
                                                  {
                                                    v248 = (v246 << 8) | HIBYTE(v246);
                                                    LODWORD(Size) = v248;
                                                  }
                                                  *(_BYTE *)pcchLength = v248;
                                                  pcchLength = v1461;
                                                  v249 = (signed int)++puResult[0] < (int)v1453;
                                                  v241 = *(_QWORD *)uAddend;
                                                  if ( !v249 )
                                                  {
                                                    break;
                                                  }
                                                  v246 = Size;
                                                }
                                                v236 = v1461;
                                                v1457[0] = v247;
                                                v2 = 0;
                                                LODWORD(v1450) = v237;
                                                v234 = v1451;
                                                pullResult = (ULONGLONG)v235;
                                                puResult[0] = v237 ^ 0x92F65A5;
                                                v1517 = v231;
                                                v1515 = v242;
                                                v1463 = v59;
                                                v1460 = (DirectUI *)v5;
                                                v1459 = (ULONGLONG)v8;
                                                if ( (unsigned int)v1453 <= 4 )
                                                {
                                                  LODWORD(Size) = 0;
                                                  if ( (unsigned int)v1453 < 4 )
                                                  {
                                                    puResult[0] = (v237 ^ 0x92F65A5u) >> (8 * (4 - v1453)) << (8 * (4 - v1453));
                                                  }
                                                }
                                                else
                                                {
                                                  LODWORD(Size) = v245 >> (8 * (8 - v1453)) << (8 * (8 - v1453));
                                                }
                                                v250 = v1450;
                                              }
                                              else
                                              {
                                                v1457[0] = -1;
                                                v250 = 0;
                                                LODWORD(Size) = 0;
                                              }
                                              v251 = v1474;
                                              if ( v1474 >> 3 )
                                              {
                                                v252 = (_BYTE *)(v236 + 7);
                                                v253 = HIDWORD(v1519);
                                                v254 = v1474 >> 3;
                                                v255 = puResult[0];
                                                v256 = HIDWORD(v1519) ^ 0xAB69605E;
                                                v257 = v1457[0];
                                                v258 = (unsigned __int8 *)(pullResult + 2);
                                                v1468 = WORD1(v1519);
                                                v259 = WORD2(v1519);
                                                LODWORD(v1450) = 24670;
                                                v260 = Size;
                                                v1462[0] = WORD2(v1519);
                                                do
                                                {
                                                  v261 = v258[1] | ((*v258 | ((*(v258 - 1) | (*(v258 - 2) << 8)) << 8)) << 8);
                                                  v262 = v261 ^ v255;
                                                  v263 = v258[4] | ((v258[3] | (v258[2] << 8)) << 8);
                                                  v264 = v258[5];
                                                  lpMem = v258 + 8;
                                                  v265 = v264 | (v263 << 8);
                                                  v266 = v262 ^ v256 ^ v265 ^ v260;
                                                  v267 = (__ROR4__(v266, 22) + v259 * __ROR4__(v266 + 1419157410, 27)) ^ v262;
                                                  v268 = (WORD1(v1519) * __ROR4__(v253 + v267, 9) - __ROR4__(v267, 30)) ^ v266;
                                                  v269 = (v1450 * (v268 - v259) - (v268 >> 13)) ^ v267;
                                                  v270 = (HIWORD(v1519) * __ROR4__(v269 ^ WORD1(v1519), 26)
                                                        - __ROR4__(v269, 30)) ^ v268;
                                                  v271 = (v253 - (v270 ^ 0xAB69605E)) ^ v269;
                                                  v272 = (v1468 * (v271 ^ v259)) ^ __ROR4__(v271, 6) ^ v270;
                                                  v273 = (__ROR4__(v272, 30) + v1450 * __ROR4__(v253 + v272, 15)) ^ v271;
                                                  v274 = (HIWORD(v1519) * __ROR4__(v273 + 1419157410, 14)
                                                        - __ROR4__(v273, 24)) ^ v272;
                                                  v275 = __ROR4__(v274, 10) ^ (v259 * __ROR4__(v274 ^ 0xAB69605E, 12)) ^ v273;
                                                  v276 = (v275 >> 10) ^ (WORD1(v1519) * (v275 ^ HIWORD(v1519))) ^ v274;
                                                  v277 = (HIWORD(v1519) * (v1450 + __ROR4__(~v276, 5))) ^ v275;
                                                  v278 = (v277 - HIWORD(v1519)) ^ 0xAB69605E ^ v276;
                                                  v279 = ((v278 >> 2) + v259 * __ROR4__(v278 ^ HIWORD(v1519), 30)) ^ v277;
                                                  v280 = (__ROR4__(v279, 25) + WORD1(v1519) * __ROR4__(v279 - v253, 6)) ^ v278;
                                                  v281 = (v1450 * (v280 ^ v259) + __ROR4__(v280, 9)) ^ v279;
                                                  v282 = (__ROR4__(v281, 25)
                                                        + HIWORD(v1519) * __ROR4__(v281 ^ WORD1(v1519), 27)) ^ v280;
                                                  v283 = v282 ^ v256 ^ v281;
                                                  v284 = (v259 * (__ROR4__(v283, 3) - WORD1(v1519))) ^ v282;
                                                  v285 = (v1450 * __ROR4__(v284 - v253, 1) - __ROR4__(v284, 6)) ^ v283;
                                                  v286 = (__ROR4__(v285, 18)
                                                        + HIWORD(v1519) * __ROR4__(v285 - 1419157410, 29)) ^ v284;
                                                  v287 = (v259 * __ROR4__(v286 - 1419157410, 17) - __ROR4__(v286, 14)) ^ v285;
                                                  v288 = (v287 >> 3) ^ (WORD1(v1519) * (v287 ^ v1450)) ^ v286;
                                                  v289 = v288 ^ v253;
                                                  v290 = __ROR4__(v288, 30);
                                                  v260 = v257 ^ v288;
                                                  v257 = v265;
                                                  v255 = v250 ^ v290 ^ (v1450 * __ROR4__(v289, 28)) ^ v287;
                                                  *(v252 - 4) = v255;
                                                  *v252 = v260;
                                                  v252 += 8;
                                                  *(v252 - 13) = BYTE1(v255);
                                                  *(v252 - 9) = BYTE1(v260);
                                                  v258 = (unsigned __int8 *)lpMem;
                                                  *(v252 - 14) = (unsigned __int16)(v255 >> 8) >> 8;
                                                  *(v252 - 10) = (unsigned __int16)(v260 >> 8) >> 8;
                                                  v250 = v261;
                                                  *(v252 - 15) = __ROR4__(
                                                                   (((v255 >> 8) | (v255 << 24)) >> 8) | (((v255 >> 8) | (v255 << 24)) << 24),
                                                                   8);
                                                  v259 = v1462[0];
                                                  *(v252 - 11) = __ROR4__(
                                                                   (((v260 >> 8) | (v260 << 24)) >> 8) | (((v260 >> 8) | (v260 << 24)) << 24),
                                                                   8);
                                                  --v254;
                                                }
                                                while ( v254 );
                                                v234 = v1451;
                                                v8 = (void *)v1459;
                                                v2 = 0;
                                                v5 = v1460;
                                                v59 = (unsigned __int8 *)v1463;
                                                v231 = v1517;
                                                v233 = v1518;
                                                v251 = v1474;
                                              }
                                              for ( i2 = 0LL; i2 < v251; ++i2 )
                                              {
                                                v234 ^= *((_BYTE *)v233 + i2);
                                              }
                                              v292 = v231;
                                              v293 = v1515;
                                              lpMem = *(LPVOID *)uAddend;
                                              v1517 = v231;
                                              if ( v234 != *(_QWORD *)((char *)Src + v251) )
                                              {
                                                DirectUI::HFree(v233, v1515);
LABEL_350:
                                                v1518 = 0LL;
                                                v13 = -805306367;
                                                goto LABEL_193;
                                              }
                                              v294 = (ULONGLONG)lpMem;
                                              *(_QWORD *)uAddend = lpMem;
                                              v1517 = v231;
                                              if ( (unsigned int)v251 < 4 )
                                              {
                                                goto LABEL_355;
                                              }
                                              v1468 = *(_DWORD *)v233;
                                              lpMem = (char *)v233 + 4;
                                              if ( (DirectUI *)((char *)v233 + 4) >= v233 )
                                              {
                                                *(_QWORD *)uAddend = v294;
                                                v1517 = v231;
                                                v1518 = v233;
                                                if ( (unsigned int)(v251 - 4) < 4 )
                                                {
                                                  v295 = -1073741762;
LABEL_359:
                                                  v1518 = v233;
                                                  v1517 = v292;
                                                  v296 = v294;
LABEL_360:
                                                  *(_QWORD *)uAddend = v296;
                                                  v297 = v293;
LABEL_361:
                                                  v1515 = v297;
                                                  goto LABEL_408;
                                                }
                                                v298 = *((unsigned int *)v233 + 1);
                                                v299 = (char *)v233 + 8;
                                                LODWORD(Size) = *((_DWORD *)v233 + 1);
                                                *(_QWORD *)v1462 = (char *)v233 + 8;
                                                if ( (char *)v233 + 8 < lpMem )
                                                {
LABEL_396:
                                                  v295 = -1073741675;
                                                  goto LABEL_359;
                                                }
                                                v1519 = v1515;
                                                pullResult = v294;
                                                v1453 = v292;
                                                if ( (int)v251 - 8 < (unsigned int)v298 )
                                                {
LABEL_355:
                                                  v295 = -1073741762;
LABEL_408:
                                                  v13 = v295 | 0x10000000;
                                                  goto LABEL_193;
                                                }
                                                if ( (unsigned int)v298 < 0xFFFFFFF8 )
                                                {
                                                  v1474 = (unsigned int)v298;
                                                  pcchLength = (size_t)&v299[v298];
                                                  if ( (char *)v233 + (unsigned int)v251 < &v299[v298]
                                                    || (unsigned int)v251 + -8LL - (unsigned __int64)(unsigned int)v298 >= 8 )
                                                  {
                                                    v295 = -1073741762;
                                                    v1517 = v1453;
                                                    *(_QWORD *)uAddend = pullResult;
                                                    v297 = v1519;
                                                    v1518 = v233;
                                                    goto LABEL_361;
                                                  }
                                                  v292 = v1453;
                                                  v300 = 0LL;
                                                  v293 = v1519;
                                                  v295 = 0;
                                                  v1518 = v233;
                                                  v294 = pullResult;
                                                  *(_QWORD *)uAddend = pullResult;
                                                  v1450 = 0LL;
                                                  puResult[0] = 0;
                                                  v1517 = v1453;
                                                  v1515 = v1519;
                                                  if ( v233 != (DirectUI *)-8LL )
                                                  {
                                                    v301 = pcchLength;
                                                    v302 = (_DWORD *)((char *)v233 + 8);
                                                    if ( pcchLength < (unsigned __int64)v299 )
                                                    {
                                                      v1517 = v1453;
                                                      v295 = -1073741675;
                                                      v296 = pullResult;
                                                      v1518 = v233;
                                                      goto LABEL_360;
                                                    }
                                                    *(_QWORD *)v1462 = (char *)v233 + 8;
                                                    v1518 = v233;
                                                    v1517 = v1453;
                                                    *(_QWORD *)uAddend = pullResult;
                                                    v1515 = v1519;
                                                    while ( 1 )
                                                    {
                                                      dwBytes = pullResult;
                                                      v1460 = (DirectUI *)v301;
                                                      if ( (unsigned __int64)v302 >= v301 )
                                                      {
                                                        break;
                                                      }
                                                      if ( v302 + 1 < v302 )
                                                      {
                                                        v295 = -1073741675;
                                                        goto LABEL_408;
                                                      }
                                                      pcchLength = (size_t)v1460;
                                                      v1515 = v1519;
                                                      *(_QWORD *)uAddend = pullResult;
                                                      v1517 = v1453;
                                                      v1518 = v233;
                                                      *(_QWORD *)v1462 = (char *)v233 + 8;
                                                      if ( v302 + 1 > (_DWORD *)v1460 )
                                                      {
                                                        v1515 = v1519;
                                                        v1518 = v233;
                                                        v295 = -1073741811;
                                                        v1517 = v1453;
                                                        v294 = dwBytes;
                                                        goto LABEL_407;
                                                      }
                                                      if ( *v302 >= 0xFFFFFFFC )
                                                      {
                                                        goto LABEL_396;
                                                      }
                                                      if ( (_DWORD *)((char *)v302 + (unsigned int)(*v302 + 4)) < v302 )
                                                      {
                                                        goto LABEL_378;
                                                      }
                                                      v302 = (_DWORD *)((char *)v302 + (unsigned int)(*v302 + 4));
                                                      v295 = 0;
                                                      v301 = pcchLength;
                                                      if ( (unsigned __int64)v302 > pcchLength )
                                                      {
                                                        v295 = -1073741811;
                                                        v1515 = v1519;
                                                        goto LABEL_380;
                                                      }
                                                      ++puResult[0];
                                                    }
                                                    if ( v302 != (_DWORD *)v301 )
                                                    {
                                                      v295 = -1073741811;
                                                      goto LABEL_408;
                                                    }
                                                    v300 = 0LL;
                                                  }
                                                  v1453 = (ULONGLONG)v1519;
                                                  lpMem = (LPVOID)pullResult;
                                                  v1461 = v292;
                                                  pcchLength = (size_t)v233;
                                                  if ( (_DWORD)Size )
                                                  {
                                                    v303 = GetProcessHeap();
                                                    v300 = HeapAlloc(v303, 8u, v1474);
                                                    v1450 = (size_t)v300;
                                                    if ( !v300 )
                                                    {
                                                      v295 = -1073741801;
                                                      goto LABEL_408;
                                                    }
                                                    v299 = *(char **)v1462;
                                                    v295 = 0;
                                                  }
                                                  if ( v299 )
                                                  {
                                                    memcpy_0(v300, v299, v1474);
                                                    v300 = (void *)v1450;
                                                  }
                                                  ullAugend[1] = (ULONGLONG)v300;
                                                  ullAugend[0] = __PAIR64__(Size, puResult[0]);
                                                  v1518 = (DirectUI *)pcchLength;
                                                  v1517 = v1461;
                                                  *(_QWORD *)uAddend = lpMem;
                                                  v1515 = (LPVOID)v1453;
                                                  if ( v1468 != puResult[0] )
                                                  {
                                                    v295 = -1073741762;
                                                    v1518 = (DirectUI *)pcchLength;
                                                    v1517 = v1461;
                                                    *(_QWORD *)uAddend = lpMem;
                                                    v1515 = (LPVOID)v1453;
                                                  }
                                                  goto LABEL_408;
                                                }
LABEL_378:
                                                v1515 = v293;
                                              }
                                              v295 = -1073741675;
LABEL_380:
                                              v1517 = v292;
                                              v1518 = v233;
LABEL_407:
                                              *(_QWORD *)uAddend = v294;
                                              goto LABEL_408;
                                            }
LABEL_193:
                                            if ( !v59 )
                                            {
LABEL_195:
                                              v158 = *(LPVOID **)uAddend;
                                              if ( *(_QWORD *)uAddend )
                                              {
                                                lpMem = *(LPVOID *)(*(_QWORD *)uAddend + 8LL);
                                                if ( lpMem )
                                                {
                                                  v159 = GetProcessHeap();
                                                  HeapFree(v159, 0, lpMem);
                                                  *(_QWORD *)(*(_QWORD *)uAddend + 8LL) = 0LL;
                                                }
                                                lpMem = v158[3];
                                                if ( lpMem )
                                                {
                                                  v160 = GetProcessHeap();
                                                  HeapFree(v160, 0, lpMem);
                                                  v158[3] = 0LL;
                                                }
                                                lpMem = v158[5];
                                                if ( lpMem )
                                                {
                                                  v161 = GetProcessHeap();
                                                  HeapFree(v161, 0, lpMem);
                                                  v158[5] = 0LL;
                                                }
                                                v162 = GetProcessHeap();
                                                HeapFree(v162, 0, v158);
                                              }
                                              v163 = v1515;
                                              if ( v1515 )
                                              {
                                                v164 = GetProcessHeap();
                                                HeapFree(v164, 0, v163);
                                              }
                                              if ( kk )
                                              {
                                                v165 = GetProcessHeap();
                                                HeapFree(v165, 0, (LPVOID)kk);
                                              }
                                              v166 = v1517;
                                              if ( v1517 )
                                              {
                                                lpMem = *(LPVOID *)(v1517 + 8);
                                                if ( lpMem )
                                                {
                                                  v167 = GetProcessHeap();
                                                  HeapFree(v167, 0, lpMem);
                                                  *(_QWORD *)(v166 + 8) = 0LL;
                                                }
                                                lpMem = *(LPVOID *)(v166 + 24);
                                                if ( lpMem )
                                                {
                                                  v168 = GetProcessHeap();
                                                  HeapFree(v168, 0, lpMem);
                                                  *(_QWORD *)(v166 + 24) = 0LL;
                                                }
                                                lpMem = *(LPVOID *)(v166 + 40);
                                                if ( lpMem )
                                                {
                                                  v169 = GetProcessHeap();
                                                  HeapFree(v169, 0, lpMem);
                                                  *(_QWORD *)(v166 + 40) = 0LL;
                                                }
                                                v170 = GetProcessHeap();
                                                HeapFree(v170, 0, (LPVOID)v166);
                                              }
                                              v171 = v1518;
                                              if ( v1518 )
                                              {
                                                v172 = GetProcessHeap();
                                                HeapFree(v172, 0, v171);
                                              }
                                              goto LABEL_412;
                                            }
LABEL_194:
                                            v157 = GetProcessHeap();
                                            HeapFree(v157, 0, v59);
                                            goto LABEL_195;
                                          }
                                          *(_QWORD *)(pullResult + 8) = v214;
                                          v208 = 0;
                                          memcpy_0(v214, v211, v213);
                                          v8 = Src;
                                          v59 = (unsigned __int8 *)dwBytes;
                                          v207 = pullResult;
                                          v220 = v1519;
                                          *(_QWORD *)uAddend = v1453;
                                          v1515 = v1452;
                                        }
                                        v1463 = v59;
                                        v1459 = (ULONGLONG)v8;
                                        v1460 = (DirectUI *)v5;
                                        if ( pcchLength == -4LL )
                                        {
                                          *(_DWORD *)(v207 + 16) = 0;
                                          *(_QWORD *)(v207 + 24) = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)(v207 + 16) = v1462[0];
                                          v221 = GetProcessHeap();
                                          v222 = HeapAlloc(v221, 8u, v1461);
                                          if ( !v222 )
                                          {
LABEL_309:
                                            v208 = -1073741801;
                                            goto LABEL_290;
                                          }
                                          *(_QWORD *)(pullResult + 24) = v222;
                                          v208 = 0;
                                          memcpy_0(v222, (const void *)(pcchLength + 4), v1461);
                                          v220 = v1519;
                                          v207 = pullResult;
                                          v1460 = (DirectUI *)v5;
                                          v1459 = (ULONGLONG)v8;
                                          v1463 = v59;
                                        }
                                        if ( v220 )
                                        {
                                          v223 = (unsigned int)v1474;
                                          *(_DWORD *)(v207 + 32) = v1474;
                                          v224 = v223;
                                          lpMem = (LPVOID)v223;
                                          v225 = GetProcessHeap();
                                          v226 = HeapAlloc(v225, 8u, v224);
                                          if ( !v226 )
                                          {
                                            goto LABEL_309;
                                          }
                                          *(_QWORD *)(pullResult + 40) = v226;
                                          v208 = 0;
                                          memcpy_0(v226, v1519, (size_t)lpMem);
                                          v207 = pullResult;
                                          v1460 = (DirectUI *)v5;
                                          v1459 = (ULONGLONG)v8;
                                          v1463 = v59;
                                        }
                                        else
                                        {
                                          *(_DWORD *)(v207 + 32) = 0;
                                          *(_QWORD *)(v207 + 40) = 0LL;
                                        }
                                        *(_QWORD *)v1457 = v207;
                                        goto LABEL_299;
                                      }
LABEL_401:
                                      v13 = -805306219;
                                      *(_QWORD *)uAddend = v138;
                                      goto LABEL_253;
                                    }
                                    goto LABEL_400;
                                  }
                                }
                                v1515 = v202;
                                *(_QWORD *)uAddend = v138;
                                v13 = -805306219;
                                goto LABEL_193;
                              }
LABEL_400:
                              v13 = -805306219;
                              *(_QWORD *)uAddend = v138;
                              goto LABEL_193;
                            }
                          }
                        }
                      }
                    }
                  }
                  v1515 = 0LL;
                  v156 = GetProcessHeap();
                  HeapFree(v156, 0, (LPVOID)pullResult);
                  v13 = -805306219;
                  goto LABEL_193;
                }
LABEL_160:
                v1452 = 0LL;
                goto LABEL_161;
              }
            }
            else
            {
              v51 = v46 + 8;
              if ( (int)v46 + 8 >= (unsigned int)v46 )
              {
                HIDWORD(cchMax[0]) = v46 + 8;
                LODWORD(cchMax[0]) = v50 + 1;
                goto LABEL_112;
              }
            }
LABEL_474:
            v13 = -1073741675;
            goto LABEL_480;
          }
          v36 = -1;
          HIDWORD(cchMax[0]) = -1;
        }
      }
LABEL_78:
      v13 = -1073741675;
      goto LABEL_89;
    }
    if ( (_DWORD)v24 )
    {
      goto LABEL_46;
    }
LABEL_415:
    v13 = -1073741811;
    goto LABEL_480;
  }
  return 0LL;
}
