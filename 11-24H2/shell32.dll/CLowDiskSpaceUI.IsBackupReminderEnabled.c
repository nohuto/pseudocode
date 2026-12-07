/*
 * XREFs of ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z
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

__int64 __fastcall CLowDiskSpaceUI::IsBackupReminderEnabled(CLowDiskSpaceUI *this)
{
  UINT v1; // ebx
  UINT v2; // esi
  HLOCAL v3; // rax
  unsigned int v4; // edi
  int v5; // r14d
  void *v6; // r15
  HANDLE ProcessHeap; // rax
  unsigned int *v8; // rax
  unsigned int *v9; // r12
  unsigned int *v10; // r11
  HANDLE v11; // rax
  _QWORD *v12; // rax
  NTSTATUS v13; // eax
  NTSTATUS v14; // eax
  UINT v15; // r10d
  NTSTATUS v16; // eax
  UINT v17; // r9d
  UINT v18; // r10d
  NTSTATUS v19; // eax
  UINT v20; // r10d
  NTSTATUS v21; // eax
  size_t v22; // rdx
  int v23; // r9d
  NTSTATUS v24; // eax
  UINT v25; // r10d
  NTSTATUS v26; // eax
  UINT v27; // r10d
  int v28; // r9d
  NTSTATUS v29; // eax
  int v30; // r9d
  unsigned int v31; // esi
  HANDLE v32; // rax
  LPVOID v33; // rax
  UINT v34; // esi
  UINT v35; // r11d
  _DWORD *v36; // r9
  int v37; // r10d
  _DWORD *v38; // rax
  NTSTATUS v39; // eax
  UINT v40; // r11d
  UINT *v41; // r9
  UINT v42; // edx
  ULONGLONG v43; // r9
  _DWORD *v44; // r9
  size_t v45; // r10
  void *v46; // rsi
  HANDLE v47; // rax
  void *v48; // rsi
  HANDLE v49; // rax
  HANDLE v50; // rax
  HANDLE v51; // rax
  unsigned int *v52; // r15
  HANDLE v53; // rax
  _OWORD *v54; // rax
  void *v55; // r12
  HANDLE v56; // rax
  unsigned int *v57; // rax
  NTSTATUS v58; // eax
  UINT v59; // r9d
  int v60; // r10d
  NTSTATUS v61; // eax
  UINT v62; // r9d
  int v63; // r10d
  NTSTATUS v64; // eax
  int v65; // r10d
  UINT v66; // esi
  HANDLE v67; // rax
  LPVOID v68; // rax
  NTSTATUS v69; // eax
  UINT v70; // r11d
  UINT v71; // esi
  size_t v72; // rdx
  UINT *v73; // r9
  UINT v74; // esi
  UINT v75; // edx
  ULONGLONG v76; // r9
  unsigned int *v77; // r9
  unsigned int v78; // r10d
  UINT v79; // r11d
  NTSTATUS v80; // eax
  UINT *v81; // r9
  UINT v82; // r10d
  UINT v83; // edx
  ULONGLONG v84; // r9
  int v85; // r10d
  _DWORD *v86; // r9
  _QWORD *v87; // rax
  ULONGLONG v88; // rcx
  UINT *v89; // r9
  UINT v90; // edx
  ULONGLONG v91; // r9
  _DWORD *v92; // r9
  __int64 v93; // r10
  void *v94; // rcx
  NTSTATUS v95; // eax
  UINT v96; // r10d
  UINT v97; // r11d
  UINT v98; // r10d
  UINT *v99; // r9
  UINT v100; // r10d
  UINT v101; // edx
  ULONGLONG v102; // r9
  int v103; // r10d
  UINT *v104; // r9
  _DWORD *v105; // rax
  UINT *v106; // r9
  UINT v107; // r10d
  UINT v108; // edx
  ULONGLONG v109; // r9
  int v110; // r10d
  NTSTATUS v111; // eax
  UINT *v112; // r9
  _DWORD *v113; // rax
  UINT v114; // ecx
  UINT v115; // r9d
  UINT v116; // r10d
  UINT v117; // r10d
  UINT v118; // r10d
  UINT v119; // r10d
  unsigned int *v120; // r13
  UINT v121; // r9d
  NTSTATUS v122; // r14d
  UINT v123; // ecx
  UINT v124; // esi
  HANDLE v125; // rax
  char *v126; // rax
  char *v127; // rsi
  unsigned int v128; // r9d
  size_t v129; // rcx
  HANDLE v130; // rax
  unsigned __int8 *v131; // r14
  unsigned __int64 v132; // rsi
  unsigned __int64 v133; // rcx
  char v134; // al
  size_t v135; // rax
  unsigned int v136; // esi
  unsigned __int64 v137; // rcx
  int v138; // r8d
  unsigned __int8 *v139; // rdx
  int v140; // r9d
  int v141; // r10d
  UINT v142; // eax
  char v143; // si
  unsigned int v144; // r13d
  int v145; // r8d
  int v146; // ecx
  unsigned int v147; // r8d
  unsigned int v148; // edi
  unsigned int v149; // ebx
  char v150; // cl
  int v151; // r14d
  int v152; // r15d
  int v153; // edi
  char *v154; // r13
  unsigned __int8 *v155; // rcx
  int v156; // r10d
  int v157; // r9d
  int v158; // r8d
  int v159; // esi
  int v160; // r8d
  int v161; // esi
  int v162; // r8d
  unsigned int v163; // esi
  int v164; // r8d
  int v165; // esi
  int v166; // r8d
  int v167; // esi
  UINT v168; // r8d
  int v169; // esi
  unsigned int v170; // r8d
  unsigned int v171; // esi
  int v172; // r8d
  int v173; // esi
  int v174; // r8d
  UINT v175; // esi
  int v176; // r8d
  int v177; // esi
  int v178; // r8d
  int v179; // esi
  unsigned int v180; // r8d
  int v181; // esi
  int v182; // r8d
  unsigned int v183; // r8d
  _BYTE *v184; // rdi
  unsigned int v185; // edx
  HANDLE v186; // rax
  LPVOID v187; // rsi
  size_t v188; // rax
  signed int v189; // r14d
  size_t v190; // r14
  size_t v191; // rsi
  HANDLE v192; // rax
  void *v193; // rax
  void *v194; // rsi
  size_t v195; // rax
  HANDLE v196; // rax
  HANDLE v197; // rax
  HANDLE v198; // rax
  HANDLE v199; // rax
  unsigned int *v200; // rax
  HANDLE v201; // rax
  _QWORD *v202; // rax
  HANDLE v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  HANDLE v206; // rax
  UINT v207; // edx
  NTSTATUS v208; // r14d
  HANDLE v209; // rax
  LPVOID v210; // rax
  _OWORD *v211; // rcx
  HANDLE v212; // rax
  LPVOID v213; // rax
  size_t v214; // rdx
  unsigned int v215; // esi
  HANDLE v216; // rax
  _DWORD *v217; // rax
  void *v218; // rsi
  void *v219; // rcx
  void *v220; // rax
  ULONGLONG v221; // rcx
  ULONGLONG v222; // rcx
  HANDLE v223; // rax
  UINT v224; // esi
  NTSTATUS v225; // eax
  void *v226; // r10
  void *v227; // r11
  int v228; // r9d
  UINT v229; // ecx
  void *v230; // rax
  HANDLE v231; // rax
  void *v232; // rsi
  HANDLE v233; // rax
  void *v234; // rsi
  HANDLE v235; // rax
  void *v236; // rsi
  HANDLE v237; // rax
  HANDLE v238; // rax
  void *v239; // rsi
  HANDLE v240; // rax
  void *v241; // rsi
  HANDLE v242; // rax
  _QWORD *v243; // rsi
  void *v244; // r13
  HANDLE v245; // rax
  void *v246; // r13
  HANDLE v247; // rax
  void *v248; // r13
  HANDLE v249; // rax
  HANDLE v250; // rax
  void *v251; // rsi
  HANDLE v252; // rax
  void *v253; // r10
  void *v254; // r11
  void *v255; // r14
  unsigned int v256; // r9d
  UINT *v257; // rcx
  int v258; // r11d
  NTSTATUS v259; // eax
  void *v260; // r10
  UINT *v261; // rcx
  int v262; // r9d
  int v263; // r11d
  NTSTATUS v264; // eax
  void *v265; // r10
  UINT v266; // ecx
  void *v267; // r10
  UINT v268; // r9d
  HANDLE v269; // rax
  LPVOID v270; // rax
  ULONGLONG v271; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v274; // eax
  UINT v275; // r9d
  NTSTATUS v276; // eax
  NTSTATUS v277; // r14d
  int v278; // r9d
  size_t v279; // r10
  UINT v280; // r10d
  int v281; // r9d
  int v282; // r9d
  SIZE_T v283; // r11
  UINT v284; // r11d
  int v285; // r9d
  int v286; // r9d
  UINT v287; // r10d
  int v288; // r9d
  int v289; // r10d
  int v290; // r11d
  HANDLE v291; // rax
  void *v292; // rax
  _DWORD *v293; // rcx
  HANDLE v294; // rax
  void *v295; // rcx
  HANDLE v296; // rax
  void *v297; // rcx
  SIZE_T v298; // rax
  unsigned int v299; // r14d
  HANDLE v300; // rax
  void *v301; // rcx
  _QWORD *v302; // rax
  HANDLE v303; // rax
  HANDLE v304; // rax
  HANDLE v305; // rax
  HANDLE v306; // rax
  SIZE_T *v307; // rax
  unsigned int *v308; // r9
  HANDLE v309; // rax
  HANDLE v310; // rax
  HANDLE v311; // rax
  HANDLE v312; // rax
  char v313; // r14
  ULONGLONG v314; // rax
  unsigned __int64 v315; // rdx
  DirectUI *v316; // r9
  unsigned __int8 *v317; // r10
  int v318; // r11d
  void *v319; // rax
  char v320; // cl
  void *v321; // r8
  unsigned int v322; // r9d
  int v323; // r14d
  UINT v324; // ecx
  int v325; // r14d
  UINT v326; // edi
  unsigned int v327; // r14d
  size_t v328; // rbx
  unsigned int v329; // r10d
  UINT v330; // ecx
  int v331; // r15d
  unsigned int v332; // ebx
  int v333; // r13d
  SIZE_T v334; // r12
  UINT v335; // r9d
  unsigned __int8 *v336; // rcx
  unsigned int v337; // r11d
  int v338; // r14d
  int v339; // r10d
  int v340; // eax
  int v341; // r10d
  unsigned int v342; // r8d
  int v343; // r14d
  unsigned int v344; // r8d
  UINT v345; // r14d
  int v346; // r8d
  unsigned int v347; // r14d
  int v348; // r8d
  UINT v349; // r14d
  int v350; // r8d
  unsigned int v351; // r14d
  int v352; // r8d
  UINT v353; // r14d
  unsigned int v354; // ebx
  int v355; // r14d
  int v356; // ebx
  UINT v357; // r14d
  int v358; // ebx
  unsigned int v359; // r8d
  int v360; // ebx
  UINT v361; // r8d
  int v362; // ebx
  unsigned int v363; // r8d
  UINT v364; // ebx
  int v365; // eax
  int v366; // r14d
  _BYTE *v367; // rdx
  unsigned int v368; // ecx
  int v369; // r9d
  ULONGLONG i; // rax
  void *v371; // r10
  NTSTATUS v372; // r14d
  ULONGLONG v373; // r9
  void *v374; // r10
  ULONGLONG v375; // r9
  void *v376; // r10
  ULONGLONG v377; // r9
  void *v378; // r10
  SIZE_T v379; // r9
  size_t v380; // r10
  UINT *v381; // r9
  unsigned __int64 v382; // r10
  UINT v383; // edx
  ULONGLONG v384; // r9
  HANDLE v385; // rax
  size_t v386; // rsi
  void *v387; // rcx
  int v388; // r9d
  ULONGLONG v389; // r10
  int *v390; // r14
  LPVOID v391; // rcx
  int v392; // r9d
  ULONGLONG v393; // rsi
  unsigned int v394; // r10d
  int v395; // r9d
  int v396; // r9d
  SIZE_T *v397; // rax
  LPVOID v398; // rcx
  unsigned int v399; // r9d
  unsigned int v400; // r10d
  int v401; // r9d
  int v402; // r9d
  UINT *v403; // rax
  LPVOID v404; // rcx
  unsigned int v405; // r9d
  unsigned int v406; // r10d
  int v407; // r9d
  ULONGLONG v408; // r10
  int v409; // r11d
  void *v410; // rax
  LPVOID v411; // rcx
  unsigned int v412; // r9d
  unsigned int v413; // r10d
  int v414; // r9d
  int v415; // r9d
  int v416; // r10d
  UINT *v417; // rax
  LPVOID v418; // rcx
  unsigned int v419; // r10d
  unsigned int v420; // r9d
  int v421; // r10d
  NTSTATUS v422; // eax
  int v423; // r10d
  size_t v424; // r11
  int *v425; // rax
  UINT v426; // esi
  NTSTATUS v427; // eax
  UINT v428; // r9d
  _DWORD *v429; // r10
  _DWORD *v430; // rax
  UINT v431; // r10d
  UINT v432; // eax
  UINT *v433; // r11
  UINT v434; // edx
  ULONGLONG v435; // r11
  NTSTATUS v436; // eax
  unsigned int v437; // r9d
  unsigned int *v438; // r11
  UINT v439; // r9d
  UINT *v440; // r10
  UINT v441; // edx
  ULONGLONG v442; // r10
  int v443; // r11d
  NTSTATUS v444; // eax
  UINT *v445; // r10
  UINT v446; // r9d
  UINT *v447; // r10
  UINT v448; // edx
  ULONGLONG v449; // r10
  int v450; // r11d
  NTSTATUS v451; // eax
  _DWORD *v452; // r10
  _QWORD *v453; // rax
  SIZE_T v454; // rcx
  UINT v455; // ecx
  UINT v456; // r9d
  unsigned int *v457; // r13
  NTSTATUS v458; // esi
  UINT v459; // r9d
  UINT v460; // ecx
  UINT v461; // esi
  HANDLE v462; // rax
  _DWORD *v463; // rax
  NTSTATUS v464; // eax
  unsigned int v465; // r10d
  ULONGLONG v466; // rcx
  ULONGLONG v467; // rcx
  NTSTATUS v468; // eax
  ULONGLONG v469; // r9
  HANDLE v470; // rax
  int v471; // esi
  unsigned __int8 *v472; // rsi
  unsigned __int64 v473; // rcx
  char v474; // al
  UINT v475; // r8d
  ULONGLONG v476; // rax
  unsigned __int8 *v477; // r9
  unsigned int v478; // edx
  int v479; // r10d
  UINT v480; // r8d
  char v481; // dl
  unsigned int v482; // r14d
  int v483; // eax
  UINT v484; // ecx
  UINT v485; // edi
  unsigned int v486; // r8d
  unsigned int v487; // ebx
  unsigned int v488; // r13d
  char v489; // cl
  unsigned __int64 v490; // rsi
  int v491; // r14d
  UINT v492; // edi
  UINT v493; // r13d
  SIZE_T v494; // rsi
  unsigned int v495; // r12d
  unsigned __int8 *v496; // rcx
  int v497; // r10d
  int v498; // r9d
  int v499; // r8d
  int v500; // edx
  int v501; // r8d
  int v502; // edx
  int v503; // r8d
  unsigned int v504; // edx
  int v505; // r8d
  int v506; // edx
  int v507; // r8d
  int v508; // edx
  int v509; // r8d
  int v510; // edx
  unsigned int v511; // r8d
  unsigned int v512; // edx
  int v513; // r8d
  int v514; // edx
  int v515; // r8d
  int v516; // edx
  int v517; // r8d
  int v518; // edx
  int v519; // r8d
  int v520; // edx
  unsigned int v521; // r8d
  int v522; // edx
  int v523; // eax
  unsigned int v524; // edx
  _BYTE *v525; // rdi
  unsigned int v526; // r8d
  unsigned int v527; // ecx
  unsigned int v528; // edx
  int v529; // r8d
  int v530; // eax
  HANDLE v531; // rax
  LPVOID v532; // rbx
  size_t v533; // rax
  signed int v534; // esi
  size_t v535; // rsi
  size_t v536; // rbx
  HANDLE v537; // rax
  void *v538; // rax
  void *v539; // rbx
  size_t v540; // rax
  HANDLE v541; // rax
  HANDLE v542; // rax
  HANDLE v543; // rax
  HANDLE v544; // rax
  ULONGLONG v545; // rax
  HANDLE v546; // rax
  ULONGLONG v547; // rax
  HANDLE v548; // rax
  HANDLE v549; // rax
  HANDLE v550; // rax
  HANDLE v551; // rax
  UINT v552; // edx
  UINT v553; // ecx
  NTSTATUS v554; // esi
  HANDLE v555; // rax
  _OWORD *v556; // rax
  HANDLE v557; // rax
  LPVOID v558; // rax
  size_t v559; // rdx
  unsigned int v560; // ebx
  HANDLE v561; // rax
  _DWORD *v562; // rax
  void *v563; // rbx
  void *v564; // rcx
  void *v565; // rax
  ULONGLONG v566; // rcx
  ULONGLONG v567; // rcx
  HANDLE v568; // rax
  NTSTATUS v569; // eax
  void *v570; // r9
  void *v571; // r11
  UINT v572; // ecx
  void *v573; // rbx
  HANDLE v574; // rax
  void *v575; // rbx
  HANDLE v576; // rax
  void *v577; // rbx
  HANDLE v578; // rax
  void *v579; // rbx
  HANDLE v580; // rax
  HANDLE v581; // rax
  void *v582; // rbx
  HANDLE v583; // rax
  void *v584; // rbx
  HANDLE v585; // rax
  _QWORD *v586; // rbx
  void *v587; // r13
  HANDLE v588; // rax
  void *v589; // r13
  HANDLE v590; // rax
  void *v591; // r13
  HANDLE v592; // rax
  HANDLE v593; // rax
  void *v594; // rbx
  HANDLE v595; // rax
  unsigned int v596; // r9d
  _DWORD *v597; // rbx
  unsigned int v598; // r10d
  _DWORD *v599; // rax
  NTSTATUS v600; // eax
  unsigned int v601; // r10d
  NTSTATUS v602; // eax
  void *v603; // r9
  void *v604; // r10
  void *v605; // rsi
  unsigned int v606; // r10d
  UINT *v607; // rcx
  int v608; // r11d
  NTSTATUS v609; // eax
  void *v610; // r9
  UINT *v611; // rcx
  int v612; // r11d
  NTSTATUS v613; // eax
  void *v614; // r9
  UINT v615; // ecx
  UINT v616; // r10d
  void *v617; // r9
  unsigned int v618; // ebx
  HANDLE v619; // rax
  LPVOID v620; // rax
  ULONGLONG v621; // r10
  signed int v622; // eax
  FARPROC v623; // rax
  int v624; // eax
  UINT v625; // r9d
  ULONGLONG v626; // rbx
  NTSTATUS v627; // esi
  int v628; // r9d
  int v629; // r9d
  int v630; // r9d
  ULONGLONG v631; // r11
  UINT v632; // r11d
  int v633; // r9d
  int v634; // r9d
  UINT v635; // r10d
  int v636; // r9d
  int v637; // r10d
  int v638; // r11d
  HANDLE v639; // rax
  _QWORD *v640; // rax
  _QWORD *v641; // rbx
  HANDLE v642; // rax
  void *v643; // rax
  HANDLE v644; // rax
  HANDLE v645; // rax
  HANDLE v646; // rax
  HANDLE v647; // rax
  SIZE_T *v648; // rbx
  unsigned int *v649; // r9
  void *v650; // rbx
  ULONGLONG v651; // rax
  HANDLE v652; // rax
  void *v653; // rcx
  SIZE_T v654; // rcx
  unsigned int v655; // esi
  HANDLE v656; // rax
  void *v657; // rcx
  HANDLE v658; // rax
  HANDLE v659; // rax
  HANDLE v660; // rax
  HANDLE v661; // rax
  SIZE_T v662; // rsi
  char v663; // bl
  size_t v664; // rax
  void *v665; // rdx
  DirectUI *v666; // r9
  unsigned __int8 *v667; // r11
  int v668; // r10d
  UINT v669; // ecx
  UINT v670; // ebx
  void *v671; // rax
  void *v672; // r8
  int v673; // esi
  _BYTE *v674; // r14
  unsigned int v675; // esi
  UINT v676; // r9d
  UINT v677; // edi
  signed int v678; // ecx
  UINT v679; // ebx
  char v680; // al
  int v681; // r14d
  _BYTE *v682; // r15
  SIZE_T v683; // r13
  unsigned int v684; // r12d
  UINT v685; // r9d
  unsigned __int8 *v686; // rcx
  unsigned int v687; // r11d
  int v688; // esi
  int v689; // r10d
  int v690; // eax
  UINT v691; // r10d
  int v692; // r8d
  int v693; // esi
  unsigned int v694; // r8d
  UINT v695; // esi
  int v696; // r8d
  unsigned int v697; // esi
  int v698; // r8d
  UINT v699; // esi
  int v700; // r8d
  unsigned int v701; // esi
  int v702; // r8d
  UINT v703; // esi
  unsigned int v704; // ebx
  int v705; // esi
  int v706; // ebx
  UINT v707; // esi
  int v708; // ebx
  int v709; // esi
  int v710; // ebx
  UINT v711; // esi
  int v712; // ebx
  unsigned int v713; // esi
  UINT v714; // ebx
  int v715; // ecx
  UINT v716; // eax
  ULONGLONG j; // rax
  void *v718; // r10
  NTSTATUS v719; // eax
  NTSTATUS v720; // esi
  void *v721; // r9
  void *v722; // r10
  void *v723; // r9
  void *v724; // r10
  NTSTATUS v725; // eax
  void *v726; // r9
  void *v727; // r10
  SIZE_T v728; // r9
  ULONGLONG v729; // r10
  UINT *v730; // r9
  ULONGLONG v731; // r10
  UINT v732; // edx
  ULONGLONG v733; // r9
  UINT v734; // ecx
  HANDLE v735; // rax
  void *v736; // r9
  void *v737; // rsi
  HANDLE v738; // rax
  void *v739; // rbx
  HANDLE v740; // rax
  HANDLE v741; // rax
  HANDLE v742; // rax
  int Src; // [rsp+38h] [rbp-D0h]
  int Srca; // [rsp+38h] [rbp-D0h]
  int Srcb; // [rsp+38h] [rbp-D0h]
  void *Srcc; // [rsp+38h] [rbp-D0h]
  UINT puResult[2]; // [rsp+40h] [rbp-C8h] BYREF
  size_t ullAugend; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v750; // [rsp+50h] [rbp-B8h]
  SIZE_T uAugend; // [rsp+58h] [rbp-B0h] BYREF
  UINT uAddend[2]; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v753; // [rsp+68h] [rbp-A0h]
  size_t pcchLength; // [rsp+70h] [rbp-98h] BYREF
  UINT v755[2]; // [rsp+78h] [rbp-90h] BYREF
  UINT v756[2]; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v757; // [rsp+88h] [rbp-80h]
  ULONGLONG v758; // [rsp+90h] [rbp-78h] BYREF
  UINT v759[2]; // [rsp+98h] [rbp-70h]
  SIZE_T dwBytes; // [rsp+A0h] [rbp-68h]
  UINT v761[4]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int *v762; // [rsp+B8h] [rbp-50h]
  SIZE_T Size; // [rsp+C0h] [rbp-48h]
  ULONGLONG pullResult; // [rsp+C8h] [rbp-40h] BYREF
  ULONGLONG v765; // [rsp+D0h] [rbp-38h] BYREF
  ULONGLONG v766; // [rsp+D8h] [rbp-30h] BYREF
  UINT v767; // [rsp+E0h] [rbp-28h]
  UINT v768; // [rsp+E4h] [rbp-24h]
  UINT v769[4]; // [rsp+E8h] [rbp-20h] BYREF
  ULONGLONG v770; // [rsp+F8h] [rbp-10h] BYREF
  int v771; // [rsp+100h] [rbp-8h]
  UINT v772; // [rsp+104h] [rbp-4h] BYREF
  LPVOID v773; // [rsp+108h] [rbp+0h]
  UINT v774; // [rsp+110h] [rbp+8h] BYREF
  UINT v775; // [rsp+114h] [rbp+Ch] BYREF
  ULONGLONG v776; // [rsp+118h] [rbp+10h] BYREF
  LPVOID lpMem[2]; // [rsp+120h] [rbp+18h]
  UINT v778; // [rsp+130h] [rbp+28h] BYREF
  UINT v779; // [rsp+134h] [rbp+2Ch] BYREF
  UINT v780; // [rsp+138h] [rbp+30h]
  UINT v781; // [rsp+13Ch] [rbp+34h] BYREF
  int v782; // [rsp+140h] [rbp+38h]
  UINT v783; // [rsp+144h] [rbp+3Ch]
  UINT v784; // [rsp+148h] [rbp+40h] BYREF
  UINT v785; // [rsp+14Ch] [rbp+44h]
  ULONGLONG v786[2]; // [rsp+150h] [rbp+48h]
  UINT *v787; // [rsp+160h] [rbp+58h] BYREF
  HMODULE hModule; // [rsp+168h] [rbp+60h] BYREF
  void *v789; // [rsp+170h] [rbp+68h]
  HMODULE phModule; // [rsp+178h] [rbp+70h] BYREF
  __int128 v791; // [rsp+180h] [rbp+78h] BYREF
  __int128 v792; // [rsp+190h] [rbp+88h]
  __int128 v793; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v794; // [rsp+1B0h] [rbp+A8h]
  ULONGLONG v795; // [rsp+1D8h] [rbp+D0h] BYREF
  ULONGLONG v796; // [rsp+1E0h] [rbp+D8h] BYREF
  LPVOID v797; // [rsp+1E8h] [rbp+E0h]
  UINT v798; // [rsp+1F0h] [rbp+E8h]

  v1 = 0;
  v798 = 0;
  v2 = 0;
  v768 = 0;
  v787 = 0LL;
  v771 = 0;
  v785 = 0;
  v776 = 0LL;
  v782 = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((HLOCAL *)&v776, v3);
  v789 = (void *)v776;
  if ( !v776 )
  {
    v4 = 1;
    v5 = -2147024882;
    goto LABEL_927;
  }
  v756[0] = 0;
  v6 = 0LL;
  *(_OWORD *)v761 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = (unsigned int *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v767 = -1;
  v9 = v8;
  v762 = v8;
  v10 = 0LL;
  v772 = 56;
  v5 = -1073741801;
  if ( !v8 )
  {
    Src = -1073741801;
    v9 = 0LL;
    goto LABEL_52;
  }
  uAddend[0] = 160;
  *(_OWORD *)v8 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  *((_OWORD *)v8 + 1) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  *((_OWORD *)v8 + 2) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  *((_OWORD *)v8 + 3) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  *((_OWORD *)v8 + 4) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  *((_OWORD *)v8 + 5) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  *((_OWORD *)v8 + 6) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  *((_OWORD *)v8 + 7) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  *((_OWORD *)v8 + 8) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  *((_OWORD *)v8 + 9) = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v11 = GetProcessHeap();
  v12 = HeapAlloc(v11, 8u, 8uLL);
  v10 = 0LL;
  v765 = (ULONGLONG)v12;
  v6 = v12;
  if ( !v12 )
  {
    Src = -1073741801;
    v6 = 0LL;
    v765 = 0LL;
    v759[0] = 0;
    goto LABEL_52;
  }
  *v12 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v759[0] = 8;
  v766 = __rdtsc();
  LODWORD(uAugend) = 0;
  puResult[0] = 0;
  v13 = RtlUIntAdd(4u, 4u, puResult);
  Src = v13;
  v5 = v13;
  if ( v13 < 0 )
  {
    goto LABEL_52;
  }
  v14 = RtlUIntAdd(0, puResult[0], (UINT *)&uAugend);
  v5 = v14 | 0x10000000;
  Src = v14 | 0x10000000;
  if ( v14 < 0 )
  {
    goto LABEL_52;
  }
  puResult[0] = (unsigned int)v10;
  Src = RtlUIntAdd(v15, 0xA0u, puResult);
  v5 = Src;
  if ( Src < 0 )
  {
    goto LABEL_52;
  }
  v16 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
  v5 = v16 | 0x10000000;
  Src = v16 | 0x10000000;
  if ( v16 < 0 )
  {
    goto LABEL_52;
  }
  puResult[0] = (unsigned int)v10;
  Src = RtlUIntAdd(v18, v17, puResult);
  v5 = Src;
  if ( Src < 0 )
  {
    goto LABEL_52;
  }
  v19 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
  v5 = v19 | 0x10000000;
  Src = v19 | 0x10000000;
  if ( v19 < 0 )
  {
    goto LABEL_52;
  }
  puResult[0] = (unsigned int)v10;
  Src = RtlUIntAdd(v20, v20 + 4, puResult);
  v5 = Src;
  if ( Src < 0 )
  {
    goto LABEL_52;
  }
  v21 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
  v5 = v23 | v21;
  Src = v23 | v21;
  if ( (v23 | v21) < 0 )
  {
    goto LABEL_51;
  }
  pcchLength = 0LL;
  if ( StringCchLengthW(L"shell32-license-ShowBackupReminder", v22, &pcchLength) < 0 )
  {
LABEL_17:
    v5 = -1073741762;
LABEL_50:
    Src = v5;
    goto LABEL_51;
  }
  puResult[0] = 0;
  Src = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
  v5 = Src;
  if ( Src < 0 )
  {
    goto LABEL_51;
  }
  v24 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
  v5 = v24 | 0x10000000;
  Src = v24 | 0x10000000;
  if ( v24 < 0 )
  {
    goto LABEL_51;
  }
  puResult[0] = 0;
  Src = RtlUIntAdd(v25, v25, puResult);
  v5 = Src;
  if ( Src < 0 )
  {
    goto LABEL_52;
  }
  v26 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
  v5 = v28 | v26;
  Src = v28 | v26;
  if ( (v28 | v26) < 0 )
  {
    goto LABEL_52;
  }
  puResult[0] = (unsigned int)v10;
  Src = RtlUIntAdd(v27, v27, puResult);
  v5 = Src;
  if ( Src < 0 )
  {
    goto LABEL_52;
  }
  v29 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
  v5 = v30 | v29;
  Src = v30 | v29;
  if ( (v30 | v29) < 0 )
  {
    goto LABEL_52;
  }
  v761[1] = uAugend;
  v31 = uAugend;
  v32 = GetProcessHeap();
  v33 = HeapAlloc(v32, 8u, v31);
  v10 = 0LL;
  if ( !v33 )
  {
    v5 = -1073741801;
LABEL_27:
    Src = v5;
    goto LABEL_52;
  }
  *(_QWORD *)&v761[2] = v33;
  v34 = 0;
  v761[0] = 0;
  LODWORD(pullResult) = 0;
  Size = 0LL;
  pcchLength = (size_t)v33;
  Src = RtlULongLongAdd((ULONGLONG)v33, 4uLL, &pullResult);
  v5 = Src;
  if ( Src < 0 )
  {
    goto LABEL_51;
  }
  if ( (unsigned __int64)(v36 + 2) > *(_QWORD *)&v761[2] + (unsigned __int64)v761[1] )
  {
    goto LABEL_503;
  }
  v38 = (_DWORD *)pullResult;
  *v36 = v37;
  *v38 = 0;
  v35 = ++v761[0];
  LODWORD(pullResult) = 0;
  Size = 0LL;
  if ( !v9 )
  {
    goto LABEL_49;
  }
  if ( *(_QWORD *)&v761[2] )
  {
    v41 = *(UINT **)&v761[2];
    pcchLength = *(_QWORD *)&v761[2];
    while ( v34 < v35 )
    {
      v42 = *v41;
      puResult[0] = 0;
      Src = RtlUIntAdd(4u, v42, puResult);
      v5 = Src;
      if ( Src < 0 )
      {
        goto LABEL_51;
      }
      v5 = RtlULongLongAdd(v43, puResult[0], &pcchLength);
      Src = v5;
      if ( v5 < 0 )
      {
        goto LABEL_51;
      }
      v41 = (UINT *)pcchLength;
      ++v34;
    }
    Src = RtlULongLongAdd((ULONGLONG)v41, 4uLL, &pullResult);
    v5 = Src;
    if ( Src >= 0 )
    {
      if ( (unsigned __int64)v44 + v45 + 4 > *(_QWORD *)&v761[2] + (unsigned __int64)v761[1] )
      {
        goto LABEL_44;
      }
      *v44 = v45;
      memcpy_0((void *)pullResult, v9, v45);
      v40 = v761[0];
      goto LABEL_36;
    }
  }
  else
  {
    puResult[0] = 0;
    Src = RtlUIntAdd(4u, uAddend[0], puResult);
    v5 = Src;
    if ( Src < 0 )
    {
      goto LABEL_52;
    }
    v39 = RtlUIntAdd(v761[1], puResult[0], &v761[1]);
    v40 = v761[0];
    v5 = v39;
    Src = v39;
    if ( v39 >= 0 )
    {
LABEL_36:
      v761[0] = ++v40;
      goto LABEL_47;
    }
  }
  if ( v5 < 0 )
  {
LABEL_51:
    v10 = 0LL;
    goto LABEL_52;
  }
LABEL_47:
  LODWORD(pullResult) = 0;
  Size = 0LL;
  if ( v6 )
  {
    if ( !v759[0] )
    {
      goto LABEL_49;
    }
  }
  else if ( v759[0] )
  {
LABEL_49:
    v5 = -1073741811;
    goto LABEL_50;
  }
  if ( !*(_QWORD *)&v761[2] )
  {
    puResult[0] = 0;
    Src = RtlUIntAdd(4u, v759[0], puResult);
    v5 = Src;
    if ( Src < 0 )
    {
      goto LABEL_52;
    }
    v69 = RtlUIntAdd(v761[1], puResult[0], &v761[1]);
    v70 = v761[0];
    v5 = v69;
    Src = v69;
    if ( v69 >= 0 )
    {
      v70 = ++v761[0];
      v71 = 0;
      goto LABEL_81;
    }
    v71 = 0;
    goto LABEL_80;
  }
  v73 = *(UINT **)&v761[2];
  v74 = 0;
  pcchLength = *(_QWORD *)&v761[2];
  while ( v74 < v40 )
  {
    v75 = *v73;
    puResult[0] = 0;
    Src = RtlUIntAdd(4u, v75, puResult);
    v5 = Src;
    if ( Src < 0 )
    {
      goto LABEL_51;
    }
    v5 = RtlULongLongAdd(v76, puResult[0], &pcchLength);
    Src = v5;
    if ( v5 < 0 )
    {
      goto LABEL_51;
    }
    v73 = (UINT *)pcchLength;
    ++v74;
  }
  v71 = 0;
  Src = RtlULongLongAdd((ULONGLONG)v73, 4uLL, &pullResult);
  v5 = Src;
  if ( Src < 0 )
  {
LABEL_80:
    if ( v5 < 0 )
    {
      goto LABEL_51;
    }
    goto LABEL_81;
  }
  if ( (unsigned __int64)v77 + v78 + 4 > *(_QWORD *)&v761[2] + (unsigned __int64)v761[1] )
  {
    goto LABEL_44;
  }
  *v77 = v78;
  if ( v6 )
  {
    memcpy_0((void *)pullResult, v6, v78);
  }
  v70 = ++v761[0];
LABEL_81:
  LODWORD(pullResult) = 0;
  Size = 0LL;
  if ( !*(_QWORD *)&v761[2] )
  {
    puResult[0] = 0;
    Src = RtlUIntAdd(4u, 8u, puResult);
    v5 = Src;
    if ( Src < 0 )
    {
      goto LABEL_52;
    }
    v5 = RtlUIntAdd(v761[1], puResult[0], &v761[1]);
    Src = v5;
    if ( v5 >= 0 )
    {
      ++v761[0];
      v71 = 0;
      goto LABEL_97;
    }
    v71 = 0;
    goto LABEL_96;
  }
  v81 = *(UINT **)&v761[2];
  v82 = 0;
  pcchLength = *(_QWORD *)&v761[2];
  while ( v82 < v70 )
  {
    v83 = *v81;
    puResult[0] = 0;
    Src = RtlUIntAdd(4u, v83, puResult);
    v5 = Src;
    if ( Src < 0 )
    {
      goto LABEL_51;
    }
    Src = RtlULongLongAdd(v84, puResult[0], &pcchLength);
    v5 = Src;
    if ( Src < 0 )
    {
      goto LABEL_51;
    }
    v81 = (UINT *)pcchLength;
    v82 = v85 + 1;
  }
  Src = RtlULongLongAdd((ULONGLONG)v81, 4uLL, &pullResult);
  v5 = Src;
  if ( Src < 0 )
  {
LABEL_96:
    if ( v5 < 0 )
    {
      goto LABEL_51;
    }
    goto LABEL_97;
  }
  if ( (unsigned __int64)(v86 + 3) > *(_QWORD *)&v761[2] + (unsigned __int64)v761[1] )
  {
    goto LABEL_44;
  }
  v87 = (_QWORD *)pullResult;
  v88 = v766;
  *v86 = 8;
  *v87 = v88;
  ++v761[0];
LABEL_97:
  ullAugend = 0LL;
  if ( StringCchLengthW(L"shell32-license-ShowBackupReminder", v72, &ullAugend) < 0 )
  {
    goto LABEL_17;
  }
  Src = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
  v5 = Src;
  if ( Src >= 0 )
  {
    LODWORD(pullResult) = 0;
    Size = 0LL;
    if ( !(2 * (_DWORD)ullAugend) )
    {
      v5 = -1073741811;
LABEL_123:
      Src = v5;
      goto LABEL_124;
    }
    if ( !*(_QWORD *)&v761[2] )
    {
      puResult[0] = 0;
      Src = RtlUIntAdd(4u, 2 * ullAugend, puResult);
      v5 = Src;
      if ( Src >= 0 )
      {
        v80 = RtlUIntAdd(v761[1], puResult[0], &v761[1]);
        v79 = v761[0];
        v5 = v80;
        Src = v80;
        if ( v80 >= 0 )
        {
          v79 = v761[0] + 1;
          Src = 0;
          ++v761[0];
          v5 = 0;
        }
      }
      goto LABEL_124;
    }
    v89 = *(UINT **)&v761[2];
    pcchLength = *(_QWORD *)&v761[2];
    while ( v71 < v79 )
    {
      v90 = *v89;
      puResult[0] = 0;
      Src = RtlUIntAdd(4u, v90, puResult);
      v5 = Src;
      if ( Src < 0 )
      {
        goto LABEL_124;
      }
      v5 = RtlULongLongAdd(v91, puResult[0], &pcchLength);
      Src = v5;
      if ( v5 < 0 )
      {
        goto LABEL_124;
      }
      v89 = (UINT *)pcchLength;
      ++v71;
    }
    Src = RtlULongLongAdd((ULONGLONG)v89, 4uLL, &pullResult);
    v5 = Src;
    if ( Src >= 0 )
    {
      if ( (unsigned __int64)v92 + v93 + 4 <= *(_QWORD *)&v761[2] + (unsigned __int64)v761[1] )
      {
        v94 = (void *)pullResult;
        *v92 = v93;
        memcpy_0(v94, L"shell32-license-ShowBackupReminder", (unsigned int)v93);
        v79 = ++v761[0];
        goto LABEL_124;
      }
      v5 = -1073741789;
      goto LABEL_123;
    }
  }
LABEL_124:
  if ( v5 < 0 )
  {
    goto LABEL_51;
  }
  LODWORD(pullResult) = 0;
  Size = 0LL;
  if ( !*(_QWORD *)&v761[2] )
  {
    puResult[0] = 0;
    Src = RtlUIntAdd(4u, 4u, puResult);
    v5 = Src;
    if ( Src < 0 )
    {
      goto LABEL_52;
    }
    v95 = RtlUIntAdd(v761[1], puResult[0], &v761[1]);
    v97 = v761[0];
    v5 = v95;
    Src = v95;
    if ( v95 >= 0 )
    {
      v97 = ++v761[0];
      goto LABEL_130;
    }
    goto LABEL_129;
  }
  v99 = *(UINT **)&v761[2];
  v100 = 0;
  pcchLength = *(_QWORD *)&v761[2];
  while ( v100 < v79 )
  {
    v101 = *v99;
    puResult[0] = 0;
    Src = RtlUIntAdd(4u, v101, puResult);
    v5 = Src;
    if ( Src < 0 )
    {
      goto LABEL_51;
    }
    Src = RtlULongLongAdd(v102, puResult[0], &pcchLength);
    v5 = Src;
    if ( Src < 0 )
    {
      goto LABEL_51;
    }
    v99 = (UINT *)pcchLength;
    v100 = v103 + 1;
  }
  Src = RtlULongLongAdd((ULONGLONG)v99, 4uLL, &pullResult);
  v5 = Src;
  if ( Src < 0 )
  {
LABEL_129:
    if ( v5 < 0 )
    {
      goto LABEL_51;
    }
    goto LABEL_130;
  }
  if ( (unsigned __int64)(v104 + 2) > *(_QWORD *)&v761[2] + (unsigned __int64)v761[1] )
  {
    goto LABEL_44;
  }
  v105 = (_DWORD *)pullResult;
  *v104 = v96;
  *v105 = 0;
  v97 = ++v761[0];
LABEL_130:
  LODWORD(pullResult) = 0;
  Size = 0LL;
  if ( *(_QWORD *)&v761[2] )
  {
    v106 = *(UINT **)&v761[2];
    v107 = 0;
    pcchLength = *(_QWORD *)&v761[2];
    while ( v107 < v97 )
    {
      v108 = *v106;
      puResult[0] = 0;
      Src = RtlUIntAdd(4u, v108, puResult);
      v5 = Src;
      if ( Src < 0 )
      {
        goto LABEL_51;
      }
      Src = RtlULongLongAdd(v109, puResult[0], &pcchLength);
      v5 = Src;
      if ( Src < 0 )
      {
        goto LABEL_51;
      }
      v106 = (UINT *)pcchLength;
      v107 = v110 + 1;
    }
    v111 = RtlULongLongAdd((ULONGLONG)v106, 4uLL, &pullResult);
    v10 = 0LL;
    Src = v111;
    v5 = v111;
    if ( v111 < 0 )
    {
      goto LABEL_150;
    }
    if ( (unsigned __int64)(v112 + 2) <= *(_QWORD *)&v761[2] + (unsigned __int64)v761[1] )
    {
      v113 = (_DWORD *)pullResult;
      *v112 = v98;
      *v113 = v98;
LABEL_133:
      ++v761[0];
      goto LABEL_151;
    }
LABEL_503:
    v5 = -1073741789;
    goto LABEL_27;
  }
  puResult[0] = 0;
  Src = RtlUIntAdd(v96, v96, puResult);
  v5 = Src;
  if ( Src < 0 )
  {
    goto LABEL_52;
  }
  Src = RtlUIntAdd(v761[1], puResult[0], &v761[1]);
  v5 = Src;
  if ( Src >= 0 )
  {
    goto LABEL_133;
  }
LABEL_150:
  if ( v5 < 0 )
  {
    goto LABEL_52;
  }
LABEL_151:
  puResult[0] = (unsigned int)v10;
  Src = RtlUIntAdd(v98, v98, puResult);
  v5 = Src;
  if ( Src < 0 )
  {
    goto LABEL_52;
  }
  LODWORD(uAugend) = puResult[0];
  puResult[0] = (unsigned int)v10;
  Src = RtlUIntAdd(v114, 8u, puResult);
  v5 = Src;
  if ( Src < 0 )
  {
    goto LABEL_52;
  }
  Src = RtlUIntAdd(v115, puResult[0], (UINT *)&uAugend);
  v5 = Src;
  if ( Src < 0 )
  {
    goto LABEL_163;
  }
  puResult[0] = (unsigned int)v10;
  Src = RtlUIntAdd(v116, v116, puResult);
  v5 = Src;
  if ( Src < 0 )
  {
    goto LABEL_52;
  }
  Src = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
  v5 = Src;
  if ( Src < 0 )
  {
    goto LABEL_163;
  }
  puResult[0] = (unsigned int)v10;
  Src = RtlUIntAdd(v117, v117, puResult);
  v5 = Src;
  if ( Src < 0 )
  {
    goto LABEL_52;
  }
  Src = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
  v5 = Src;
  if ( Src < 0 )
  {
    goto LABEL_163;
  }
  puResult[0] = (unsigned int)v10;
  Src = RtlUIntAdd(v118, v118, puResult);
  v5 = Src;
  if ( Src < 0 )
  {
    goto LABEL_52;
  }
  Src = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
  v5 = Src;
  if ( Src < 0 )
  {
    goto LABEL_163;
  }
  puResult[0] = (unsigned int)v10;
  Src = RtlUIntAdd(v119, v119, puResult);
  v5 = Src;
  if ( Src < 0 )
  {
    goto LABEL_52;
  }
  Src = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
  v5 = Src;
  if ( Src < 0 )
  {
LABEL_163:
    if ( v5 < 0 )
    {
      goto LABEL_52;
    }
  }
  else
  {
    v756[0] = uAugend;
  }
  v750 = v10;
  v755[0] = (unsigned int)v10;
  v120 = v10;
  v796 = (ULONGLONG)v10;
  v753 = v10;
  v759[0] = (unsigned int)v10;
  v770 = (ULONGLONG)v10;
  uAddend[0] = (unsigned int)v10;
  v757 = v10;
  v758 = (ULONGLONG)v10;
  pcchLength = __rdtsc();
  v775 = 8;
  v122 = RtlUIntAdd(8u, v761[1], &v775);
  if ( v122 >= 0 )
  {
    v123 = (v775 + 7) & 0xFFFFFFF8;
    if ( v123 < v775 )
    {
      v5 = -805306219;
LABEL_167:
      Src = v5;
      goto LABEL_52;
    }
    v775 = (v775 + 7) & 0xFFFFFFF8;
    v124 = v123;
    v125 = GetProcessHeap();
    v126 = (char *)HeapAlloc(v125, 8u, v124);
    v10 = 0LL;
    v127 = v126;
    if ( v126 )
    {
      *(_DWORD *)v126 = v761[0];
      ullAugend = (size_t)v126;
      v122 = RtlULongLongAdd((ULONGLONG)v126, 4uLL, &ullAugend);
      if ( v122 >= 0 )
      {
        v129 = ullAugend;
        *(_DWORD *)ullAugend = v761[1];
        v122 = RtlULongLongAdd(v129, v128, &ullAugend);
        if ( v122 >= 0 )
        {
          *(_QWORD *)&v127[v775 - 8] = pcchLength;
          memcpy_0((void *)ullAugend, *(const void **)&v761[2], v761[1]);
          v121 = v775;
          v10 = 0LL;
          v755[0] = v775;
          v750 = v127;
LABEL_175:
          v765 = (ULONGLONG)v6;
          v762 = v9;
          goto LABEL_176;
        }
      }
      v130 = GetProcessHeap();
      HeapFree(v130, 0, v127);
      v10 = 0LL;
    }
    else
    {
      v122 = STATUS_NO_MEMORY;
    }
    v121 = v755[0];
    goto LABEL_175;
  }
LABEL_176:
  v5 = v122 | 0x10000000;
  Src = v5;
  if ( v5 < 0 )
  {
LABEL_261:
    v230 = v750;
    goto LABEL_262;
  }
  v131 = (unsigned __int8 *)v750;
  v797 = v10;
  if ( !v750 )
  {
    v5 = -805306355;
    goto LABEL_167;
  }
  v132 = v121;
  if ( v121 )
  {
    dwBytes = v121 + 8LL;
    pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)dwBytes);
    if ( pcchLength )
    {
      LOBYTE(uAddend[1]) = 0;
      v133 = 0LL;
      if ( v132 )
      {
        v134 = 0;
        do
        {
          v134 ^= v131[v133++];
        }
        while ( v133 < v132 );
        LOBYTE(uAddend[1]) = v134;
      }
      v795 = 0xC81ECB17B1B54A58uLL;
      v135 = pcchLength;
      LODWORD(uAugend) = 0;
      v136 = 0;
      ullAugend = pcchLength;
      v137 = v755[0];
      v138 = -1;
      v139 = v131;
      v140 = v755[0] & 7;
      if ( (v755[0] & 7) == 0 )
      {
        v151 = 0;
LABEL_200:
        v773 = (LPVOID)(v137 >> 3);
        if ( v137 >> 3 )
        {
          v152 = WORD2(v795);
          v153 = uAugend;
          v154 = (char *)v773;
          puResult[0] = WORD1(v795);
          Srcb = HIWORD(v795);
          v155 = v139 + 2;
          ullAugend = v135 + 7;
          do
          {
            v156 = v155[1] | ((*v155 | ((*(v155 - 1) | (*(v155 - 2) << 8)) << 8)) << 8);
            v157 = v155[5] | ((v155[4] | ((v155[3] | (v155[2] << 8)) << 8)) << 8);
            v773 = v155 + 8;
            v158 = v157 ^ v138;
            v159 = v156 ^ HIDWORD(v795) ^ (v158 - 19032) ^ v136;
            v160 = (__ROR4__(v159, 7) + WORD1(v795) * __ROR4__(HIDWORD(v795) ^ v159, 15)) ^ v158;
            v161 = (v152 * __ROR4__(v160 - 1313519016, 9) - __ROR4__(v160, 10)) ^ v159;
            v162 = (__ROR4__(v161, 27) + HIWORD(v795) * __ROR4__(v152 ^ v161, 28)) ^ v160;
            v163 = (HIDWORD(v795) - (v162 ^ 0xB1B54A58)) ^ v161;
            v164 = (WORD1(v795) * (v163 - 19032) - (v163 >> 6)) ^ v162;
            v165 = (19032 * (v152 ^ __ROR4__(v164, 15))) ^ v163;
            v166 = (v152 * (HIWORD(v795) + __ROR4__(~v165, 3))) ^ v164;
            v167 = (v166 - HIDWORD(v795) - 19032) ^ v165;
            v168 = (puResult[0] * (Srcb ^ v167)) ^ __ROR4__(v167, 10) ^ v166;
            v169 = __ROR4__(v168, 3) ^ (v152 * __ROR4__(v168 ^ 0x4A58, 26)) ^ v167;
            v170 = (19032 * (__ROR4__(v169, 15) - HIWORD(v795))) ^ v168;
            v171 = (v170 >> 15) ^ (19032 * ((8 * (v170 - v152)) | ((v170 - v152) >> 29))) ^ (v170 >> 1) ^ (19032 * (HIWORD(v795) ^ v170)) ^ v169;
            v172 = (WORD1(v795) * (v171 - v152) - (v171 >> 13)) ^ v170;
            v173 = __ROR4__(v172, 11) ^ (v152 * __ROR4__(-1313519016 - v172, 9)) ^ v171;
            v174 = (v173 - HIWORD(v795) + 1313519016) ^ v172;
            v175 = (19032 * (puResult[0] ^ v174) - __ROR4__(v174, 7)) ^ v173;
            v176 = (WORD1(v795) * __ROR4__(HIWORD(v795) ^ v175, 28) - __ROR4__(v175, 16)) ^ v174;
            v177 = (__ROR4__(v176, 4) + v152 * __ROR4__(-1313519016 - v176, 10)) ^ v175;
            v178 = __ROR4__(v177, 9) ^ (HIWORD(v795) * __ROR4__(v177 + 1313519016, 4)) ^ v176;
            v179 = (19032 * __ROR4__(v178 ^ HIDWORD(v795), 24) - __ROR4__(v178, 30)) ^ v177;
            v180 = (WORD1(v795) * __ROR4__(HIDWORD(v795) - v179, 11) - __ROR4__(v179, 12)) ^ v178;
            v181 = (v180 >> 8) ^ (v152 * (v180 ^ WORD1(v795))) ^ v179;
            v182 = v181 ^ HIDWORD(v795) ^ v180;
            v136 = v151 ^ v181;
            v183 = v153 ^ v182 ^ 0xB1B54A58;
            v184 = (_BYTE *)ullAugend;
            ullAugend += 8LL;
            v151 = v156;
            LODWORD(uAugend) = v183;
            *(v184 - 4) = v136;
            *v184 = v183;
            *(v184 - 5) = BYTE1(v136);
            v185 = (v183 >> 8) | (v183 << 24);
            *(v184 - 1) = BYTE1(v183);
            v155 = (unsigned __int8 *)v773;
            *(v184 - 6) = (unsigned __int16)(v136 >> 8) >> 8;
            *(v184 - 2) = (unsigned __int16)(v183 >> 8) >> 8;
            *(v184 - 7) = __ROR4__((((v136 >> 8) | (v136 << 24)) >> 8) | (((v136 >> 8) | (v136 << 24)) << 24), 8);
            v138 = uAugend;
            *(v184 - 3) = __ROR4__((v185 >> 8) | (v185 << 24), 8);
            --v154;
            v153 = v157;
          }
          while ( v154 );
          v6 = (void *)v765;
          v9 = v762;
          v120 = (unsigned int *)v796;
        }
        *(_QWORD *)(pcchLength + v755[0]) = LOBYTE(uAddend[1]);
        v186 = GetProcessHeap();
        v187 = HeapAlloc(v186, 8u, 0x30uLL);
        v188 = 0LL;
        if ( v187 )
        {
          v188 = (size_t)v187;
        }
        ullAugend = v188;
        v773 = 0LL;
        v189 = v187 == 0LL ? 0xC0000017 : 0;
        if ( v187 )
        {
          v190 = ullAugend;
          v191 = (unsigned int)dwBytes;
          *(_DWORD *)ullAugend = dwBytes;
          v192 = GetProcessHeap();
          v193 = HeapAlloc(v192, 8u, (unsigned int)v191);
          if ( v193 )
          {
            *(_QWORD *)(v190 + 8) = v193;
            memcpy_0(v193, (const void *)pcchLength, v191);
            v194 = v750;
            puResult[0] = v756[0];
            *(_DWORD *)(v190 + 16) = 160;
            v209 = GetProcessHeap();
            v210 = HeapAlloc(v209, 8u, 0xA0uLL);
            if ( v210 )
            {
              *(_QWORD *)(v190 + 24) = v210;
              v211 = *(_OWORD **)(v190 + 24);
              v756[0] = puResult[0];
              *v211 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
              v211[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
              v211[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
              v211[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
              v211[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
              v211[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
              v211[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
              v211[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
              v211[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
              v211[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
              *(_DWORD *)(v190 + 32) = 8;
              v212 = GetProcessHeap();
              v213 = HeapAlloc(v212, 8u, 8uLL);
              if ( v213 )
              {
                *(_QWORD *)(v190 + 40) = v213;
                v214 = ullAugend;
                v189 = 0;
                **(_QWORD **)(ullAugend + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v200 = (unsigned int *)v214;
                goto LABEL_220;
              }
              v189 = -1073741801;
              v756[0] = puResult[0];
            }
            else
            {
              v189 = -1073741801;
            }
LABEL_210:
            v195 = ullAugend;
            if ( ullAugend )
            {
              dwBytes = *(_QWORD *)(ullAugend + 8);
              if ( dwBytes )
              {
                v196 = GetProcessHeap();
                HeapFree(v196, 0, (LPVOID)dwBytes);
                v195 = ullAugend;
                *(_QWORD *)(ullAugend + 8) = 0LL;
              }
              dwBytes = *(_QWORD *)(v195 + 24);
              if ( dwBytes )
              {
                v197 = GetProcessHeap();
                HeapFree(v197, 0, (LPVOID)dwBytes);
                v195 = ullAugend;
                *(_QWORD *)(ullAugend + 24) = 0LL;
              }
              dwBytes = *(_QWORD *)(v195 + 40);
              if ( dwBytes )
              {
                v198 = GetProcessHeap();
                HeapFree(v198, 0, (LPVOID)dwBytes);
                *(_QWORD *)(ullAugend + 40) = 0LL;
              }
              v199 = GetProcessHeap();
              HeapFree(v199, 0, (LPVOID)ullAugend);
            }
            if ( v189 < 0 )
            {
LABEL_221:
              v750 = v194;
              v762 = v9;
              v765 = (ULONGLONG)v6;
              v796 = (ULONGLONG)v120;
              v201 = GetProcessHeap();
              HeapFree(v201, 0, (LPVOID)pcchLength);
              v202 = v797;
              if ( v797 )
              {
                dwBytes = *((_QWORD *)v797 + 1);
                if ( dwBytes )
                {
                  v203 = GetProcessHeap();
                  HeapFree(v203, 0, (LPVOID)dwBytes);
                  v202 = v797;
                  *((_QWORD *)v797 + 1) = 0LL;
                }
                dwBytes = v202[3];
                if ( dwBytes )
                {
                  v204 = GetProcessHeap();
                  HeapFree(v204, 0, (LPVOID)dwBytes);
                  v202 = v797;
                  *((_QWORD *)v797 + 3) = 0LL;
                }
                dwBytes = v202[5];
                if ( dwBytes )
                {
                  v205 = GetProcessHeap();
                  HeapFree(v205, 0, (LPVOID)dwBytes);
                  *((_QWORD *)v797 + 5) = 0LL;
                }
                v206 = GetProcessHeap();
                HeapFree(v206, 0, v797);
                v796 = (ULONGLONG)v120;
                v765 = (ULONGLONG)v6;
                v762 = v9;
                v750 = v194;
              }
              v5 = v189 | 0x10000000;
              pcchLength = (size_t)v194;
              Src = v5;
              if ( v5 < 0 )
              {
                goto LABEL_260;
              }
              v207 = *v120;
              v780 = 0;
              LODWORD(uAugend) = 4;
              v208 = RtlUIntAdd(4u, v207, (UINT *)&uAugend);
              if ( v208 >= 0 )
              {
                v208 = RtlUIntAdd(uAugend, 4u, (UINT *)&uAugend);
                if ( v208 >= 0 )
                {
                  v208 = RtlUIntAdd(uAugend, v120[4], (UINT *)&uAugend);
                  if ( v208 >= 0 )
                  {
                    v208 = RtlUIntAdd(uAugend, 4u, (UINT *)&uAugend);
                    if ( v208 >= 0 )
                    {
                      v208 = RtlUIntAdd(uAugend, v120[8], (UINT *)&uAugend);
                      if ( v208 >= 0 )
                      {
                        v780 = uAugend;
                        v215 = uAugend;
                        v216 = GetProcessHeap();
                        v217 = HeapAlloc(v216, 8u, v215);
                        v10 = 0LL;
                        v218 = v217;
                        if ( !v217 )
                        {
                          v5 = -805306345;
LABEL_290:
                          Src = v5;
                          goto LABEL_261;
                        }
                        *v217 = *v120;
                        v795 = (ULONGLONG)v217;
                        v208 = RtlULongLongAdd((ULONGLONG)v217, 4uLL, &v795);
                        v220 = v219;
                        if ( v208 < 0 )
                        {
                          goto LABEL_253;
                        }
                        memcpy_0((void *)v795, *((const void **)v120 + 1), *v120);
                        v208 = RtlULongLongAdd(v795, *v120, &v795);
                        v220 = v218;
                        if ( v208 < 0 )
                        {
                          goto LABEL_253;
                        }
                        v221 = v795;
                        *(_DWORD *)v795 = v120[4];
                        v208 = RtlULongLongAdd(v221, 4uLL, &v795);
                        v220 = v218;
                        if ( v208 < 0 )
                        {
                          goto LABEL_253;
                        }
                        memcpy_0((void *)v795, *((const void **)v120 + 3), v120[4]);
                        v208 = RtlULongLongAdd(v795, v120[4], &v795);
                        v220 = v218;
                        if ( v208 < 0
                          || (v222 = v795,
                              *(_DWORD *)v795 = v120[8],
                              v208 = RtlULongLongAdd(v222, 4uLL, &v795),
                              v220 = v218,
                              v208 < 0)
                          || (memcpy_0((void *)v795, *((const void **)v120 + 5), v120[8]),
                              v208 = RtlULongLongAdd(v795, v120[8], &v795),
                              v220 = v218,
                              v208 < 0) )
                        {
LABEL_253:
                          if ( v220 )
                          {
                            v223 = GetProcessHeap();
                            HeapFree(v223, 0, v218);
                          }
                        }
                        else
                        {
                          v759[0] = v780;
                          v753 = v218;
                        }
                      }
                    }
                  }
                }
              }
              v5 = v208 | 0x10000000;
              Src = v5;
              if ( v5 < 0 )
              {
LABEL_260:
                v10 = 0LL;
                goto LABEL_261;
              }
              v779 = 8;
              v224 = 0;
              v225 = RtlUIntAdd(8u, v756[0], &v779);
              v5 = v228 | v225;
              Src = v228 | v225;
              if ( (v228 | v225) < 0 )
              {
                v10 = 0LL;
                goto LABEL_261;
              }
              v229 = (v779 + 7) & 0xFFFFFFF8;
              if ( v229 < v779 )
              {
                v5 = -1073741675;
LABEL_259:
                Src = v5;
                goto LABEL_260;
              }
              v781 = (v779 + 7) & 0xFFFFFFF8;
              v753 = v226;
              v750 = v227;
              Src = RtlUIntAdd(v229, 8u, &v781);
              v5 = Src;
              if ( Src < 0 )
              {
                v230 = v254;
                v10 = 0LL;
                goto LABEL_262;
              }
              v255 = v254;
              v750 = v254;
              v10 = 0LL;
              v753 = v253;
              if ( !*(_QWORD *)&v761[2] )
              {
LABEL_293:
                v5 = -1073741811;
                goto LABEL_290;
              }
              v256 = 1;
              v753 = v253;
              if ( v761[0] <= 1 )
              {
                v230 = v750;
                v5 = -1073741811;
                Src = -1073741811;
                goto LABEL_262;
              }
              v257 = *(UINT **)&v761[2];
              ullAugend = *(_QWORD *)&v761[2];
              v796 = (ULONGLONG)v120;
              v765 = (ULONGLONG)v6;
              v762 = v9;
              v750 = v255;
              while ( (unsigned int)v10 < v256 )
              {
                puResult[0] = *v257;
                Src = RtlULongLongAdd((ULONGLONG)v257, 4uLL, &ullAugend);
                v5 = Src;
                if ( Src < 0 )
                {
                  goto LABEL_260;
                }
                Src = RtlULongLongAdd(ullAugend, puResult[0], &ullAugend);
                v5 = Src;
                if ( Src < 0 )
                {
                  goto LABEL_260;
                }
                v257 = (UINT *)ullAugend;
                LODWORD(v10) = v256 + v258;
              }
              v755[0] = *v257;
              v259 = RtlULongLongAdd((ULONGLONG)v257, 4uLL, &ullAugend);
              v10 = 0LL;
              Src = v259;
              v5 = v259;
              if ( v259 < 0 )
              {
                goto LABEL_261;
              }
              v753 = v260;
              if ( !*(_QWORD *)&v761[2] )
              {
                goto LABEL_293;
              }
              v753 = v260;
              if ( v761[0] <= 2 )
              {
                goto LABEL_293;
              }
              v261 = *(UINT **)&v761[2];
              ullAugend = *(_QWORD *)&v761[2];
              while ( (unsigned int)v10 < 2 )
              {
                puResult[0] = *v261;
                Src = RtlULongLongAdd((ULONGLONG)v261, 4uLL, &ullAugend);
                v5 = Src;
                if ( Src < 0 )
                {
                  goto LABEL_260;
                }
                Src = RtlULongLongAdd(ullAugend, puResult[0], &ullAugend);
                v5 = Src;
                if ( Src < 0 )
                {
                  goto LABEL_260;
                }
                v261 = (UINT *)ullAugend;
                LODWORD(v10) = v262 + v263;
              }
              v264 = RtlULongLongAdd((ULONGLONG)v261, 4uLL, &ullAugend);
              v10 = 0LL;
              Src = v264;
              v5 = v264;
              if ( v264 < 0 )
              {
                goto LABEL_261;
              }
              v753 = v265;
              LODWORD(uAugend) = 4;
              Src = RtlUIntAdd(4u, v781, (UINT *)&uAugend);
              v5 = Src;
              if ( Src < 0 )
              {
                goto LABEL_316;
              }
              Src = RtlUIntAdd(uAugend, v266, (UINT *)&uAugend);
              v5 = Src;
              if ( Src < 0
                || (Src = RtlUIntAdd(uAugend, v755[0], (UINT *)&uAugend), v5 = Src, Src < 0)
                || (Src = RtlUIntAdd(uAugend, (_DWORD)v10 + 4, (UINT *)&uAugend), v5 = Src, Src < 0)
                || (Src = RtlUIntAdd(uAugend, v268, (UINT *)&uAugend), v5 = Src, Src < 0) )
              {
LABEL_316:
                if ( v5 < 0 )
                {
                  goto LABEL_261;
                }
              }
              else
              {
                v224 = uAugend;
              }
              v753 = v267;
              if ( v224 > 0x400000 )
              {
                v5 = -2147418113;
                goto LABEL_290;
              }
              uAddend[0] = v224;
              v269 = GetProcessHeap();
              v270 = HeapAlloc(v269, 8u, v224);
              v271 = v770;
              if ( v270 )
              {
                v271 = (ULONGLONG)v270;
              }
              v770 = v271;
              v5 = v270 != 0LL ? 0x10000000 : -805306345;
              Src = v5;
              if ( !v270 )
              {
                goto LABEL_260;
              }
              phModule = 0LL;
              v793 = 0LL;
              v794 = 0LL;
              if ( !v753 || !v271 )
              {
                v5 = -2147024809;
                goto LABEL_259;
              }
              LODWORD(v794) = v759[0];
              *(_QWORD *)((char *)&v794 + 4) = uAddend[0];
              *(_QWORD *)&v793 = v753;
              *((_QWORD *)&v793 + 1) = v271;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
              {
                v274 = ProcAddress(134LL, &v793);
                v5 = v274 | 0x10000000;
                Src = v274 | 0x10000000;
                if ( v274 >= 0 )
                {
                  v275 = DWORD1(v794);
LABEL_341:
                  ullAugend = 0LL;
                  v756[0] = 0;
                  v795 = v770;
                  if ( v275 < 4 )
                  {
LABEL_342:
                    v5 = -805306306;
                    goto LABEL_259;
                  }
                  puResult[0] = *(_DWORD *)v770;
                  v276 = RtlULongLongAdd(v770, 4uLL, &v795);
                  v10 = 0LL;
                  v277 = v276;
                  if ( v276 >= 0 )
                  {
                    v277 = RtlUIntAdd(0, 4u, v756);
                    if ( v277 >= 0 )
                    {
                      if ( v278 - v756[0] < (unsigned int)v279 )
                      {
LABEL_346:
                        v5 = -805306306;
                        goto LABEL_290;
                      }
                      *(_QWORD *)v755 = v795;
                      pcchLength = v279;
                      v277 = RtlULongLongAdd(v795, v279, &v795);
                      if ( v277 >= 0 )
                      {
                        v277 = RtlUIntAdd(v756[0], v280, v756);
                        if ( v277 >= 0 )
                        {
                          if ( v281 - v756[0] < 4 )
                          {
                            goto LABEL_346;
                          }
                          uAddend[0] = *(_DWORD *)v795;
                          v277 = RtlULongLongAdd(v795, 4uLL, &v795);
                          if ( v277 >= 0 )
                          {
                            v277 = RtlUIntAdd(v756[0], 4u, v756);
                            if ( v277 >= 0 )
                            {
                              if ( v282 - v756[0] < (unsigned int)v283 )
                              {
                                goto LABEL_342;
                              }
                              Srcc = (void *)v795;
                              uAugend = v283;
                              v277 = RtlULongLongAdd(v795, (unsigned int)v283, &v795);
                              if ( v277 >= 0 )
                              {
                                v277 = RtlUIntAdd(v756[0], v284, v756);
                                if ( v277 >= 0 )
                                {
                                  if ( v285 - v756[0] < 4 )
                                  {
                                    goto LABEL_342;
                                  }
                                  v759[0] = *(_DWORD *)v795;
                                  v277 = RtlULongLongAdd(v795, 4uLL, &v795);
                                  if ( v277 >= 0 )
                                  {
                                    v277 = RtlUIntAdd(v756[0], 4u, v756);
                                    if ( v277 >= 0 )
                                    {
                                      if ( v286 - v756[0] < v287 )
                                      {
                                        goto LABEL_342;
                                      }
                                      v277 = RtlUIntAdd(v756[0], v287, v756);
                                      if ( v277 >= 0 )
                                      {
                                        if ( v288 != v756[0] || v289 + v290 + puResult[0] + 12LL != v288 )
                                        {
                                          goto LABEL_342;
                                        }
                                        v291 = GetProcessHeap();
                                        v292 = HeapAlloc(v291, 8u, 0x30uLL);
                                        v773 = v292;
                                        v293 = 0LL;
                                        if ( v292 )
                                        {
                                          v293 = v292;
                                        }
                                        v797 = v293;
                                        dwBytes = 0LL;
                                        v277 = v292 == 0LL ? 0xC0000017 : 0;
                                        if ( !v773 )
                                        {
                                          goto LABEL_376;
                                        }
                                        if ( *(_QWORD *)v755 )
                                        {
                                          *v293 = puResult[0];
                                          v294 = GetProcessHeap();
                                          v295 = HeapAlloc(v294, 8u, pcchLength);
                                          if ( !v295 )
                                          {
                                            goto LABEL_375;
                                          }
                                          *((_QWORD *)v797 + 1) = v295;
                                          v277 = 0;
                                          memcpy_0(v295, *(const void **)v755, pcchLength);
                                          v293 = v797;
                                          v796 = (ULONGLONG)v120;
                                          v765 = (ULONGLONG)v6;
                                          v762 = v9;
                                        }
                                        else
                                        {
                                          *v293 = 0;
                                          *((_QWORD *)v293 + 1) = 0LL;
                                        }
                                        if ( !Srcc )
                                        {
                                          v293[4] = 0;
                                          *((_QWORD *)v293 + 3) = 0LL;
LABEL_373:
                                          if ( v795 )
                                          {
                                            v298 = v759[0];
                                            v293[8] = v759[0];
                                            v299 = v298;
                                            dwBytes = v298;
                                            v300 = GetProcessHeap();
                                            v301 = HeapAlloc(v300, 8u, v299);
                                            if ( !v301 )
                                            {
                                              goto LABEL_375;
                                            }
                                            *((_QWORD *)v797 + 5) = v301;
                                            v277 = 0;
                                            memcpy_0(v301, (const void *)v795, dwBytes);
                                            v293 = v797;
                                            v796 = (ULONGLONG)v120;
                                            v765 = (ULONGLONG)v6;
                                            v762 = v9;
                                          }
                                          else
                                          {
                                            v293[8] = 0;
                                            *((_QWORD *)v293 + 5) = 0LL;
                                          }
                                          v307 = (SIZE_T *)v293;
                                          ullAugend = (size_t)v293;
LABEL_385:
                                          v10 = 0LL;
                                          if ( v277 < 0 )
                                          {
                                            v757 = 0LL;
                                            v308 = 0LL;
                                            if ( v307 )
                                            {
                                              dwBytes = v307[1];
                                              if ( dwBytes )
                                              {
                                                v309 = GetProcessHeap();
                                                HeapFree(v309, 0, (LPVOID)dwBytes);
                                                v307 = (SIZE_T *)ullAugend;
                                                *(_QWORD *)(ullAugend + 8) = 0LL;
                                              }
                                              dwBytes = v307[3];
                                              if ( dwBytes )
                                              {
                                                v310 = GetProcessHeap();
                                                HeapFree(v310, 0, (LPVOID)dwBytes);
                                                v307 = (SIZE_T *)ullAugend;
                                                *(_QWORD *)(ullAugend + 24) = 0LL;
                                              }
                                              dwBytes = v307[5];
                                              if ( dwBytes )
                                              {
                                                v311 = GetProcessHeap();
                                                HeapFree(v311, 0, (LPVOID)dwBytes);
                                                *(_QWORD *)(ullAugend + 40) = 0LL;
                                              }
                                              v312 = GetProcessHeap();
                                              HeapFree(v312, 0, (LPVOID)ullAugend);
                                              v10 = 0LL;
                                              v308 = 0LL;
                                              v757 = 0LL;
                                            }
                                          }
                                          else
                                          {
                                            v308 = (unsigned int *)v307;
                                            v757 = v307;
                                          }
                                          goto LABEL_400;
                                        }
                                        v293[4] = uAddend[0];
                                        v296 = GetProcessHeap();
                                        v297 = HeapAlloc(v296, 8u, uAugend);
                                        if ( v297 )
                                        {
                                          *((_QWORD *)v797 + 3) = v297;
                                          v277 = 0;
                                          memcpy_0(v297, Srcc, uAugend);
                                          v293 = v797;
                                          v796 = (ULONGLONG)v120;
                                          v765 = (ULONGLONG)v6;
                                          v762 = v9;
                                          goto LABEL_373;
                                        }
LABEL_375:
                                        v277 = STATUS_NO_MEMORY;
LABEL_376:
                                        v302 = v797;
                                        if ( v797 )
                                        {
                                          dwBytes = *((_QWORD *)v797 + 1);
                                          if ( dwBytes )
                                          {
                                            v303 = GetProcessHeap();
                                            HeapFree(v303, 0, (LPVOID)dwBytes);
                                            v302 = v797;
                                            *((_QWORD *)v797 + 1) = 0LL;
                                          }
                                          dwBytes = v302[3];
                                          if ( dwBytes )
                                          {
                                            v304 = GetProcessHeap();
                                            HeapFree(v304, 0, (LPVOID)dwBytes);
                                            v302 = v797;
                                            *((_QWORD *)v797 + 3) = 0LL;
                                          }
                                          dwBytes = v302[5];
                                          if ( dwBytes )
                                          {
                                            v305 = GetProcessHeap();
                                            HeapFree(v305, 0, (LPVOID)dwBytes);
                                            *((_QWORD *)v797 + 5) = 0LL;
                                          }
                                          v306 = GetProcessHeap();
                                          HeapFree(v306, 0, v797);
                                        }
                                        v307 = (SIZE_T *)ullAugend;
                                        goto LABEL_385;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v10 = 0LL;
                        }
                      }
                    }
                  }
                  v308 = (unsigned int *)v757;
LABEL_400:
                  v5 = v277 | 0x10000000;
                  Src = v5;
                  if ( v5 < 0 )
                  {
                    goto LABEL_261;
                  }
                  if ( !v308 || (*(_QWORD *)v756 = *((_QWORD *)v308 + 1)) == 0LL || *v308 == (_DWORD)v10 )
                  {
                    v5 = -805306355;
                    goto LABEL_290;
                  }
                  v795 = *v308 - 8LL;
                  v313 = v795;
                  v314 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)v795);
                  v10 = 0LL;
                  v758 = v314;
                  v316 = (DirectUI *)v314;
                  if ( !v314 )
                  {
LABEL_431:
                    v5 = -805306367;
                    v758 = 0LL;
                    Src = -805306367;
                    goto LABEL_261;
                  }
                  v317 = *(unsigned __int8 **)v756;
                  LOBYTE(v315) = 0;
                  LOBYTE(uAddend[1]) = 0;
                  v797 = (LPVOID)0x7F1137FAB69605ELL;
                  ullAugend = *(_QWORD *)v756;
                  pcchLength = v314;
                  v318 = v313 & 7;
                  if ( (v313 & 7) != 0 )
                  {
                    LODWORD(uAugend) = 0;
                    v755[0] = 0;
                    uAddend[0] = 0;
                    v319 = v750;
                    v320 = 56;
                    v321 = v757;
                    v322 = 0;
                    for ( v759[0] = 56; ; v320 = v759[0] )
                    {
                      v323 = *v317++;
                      if ( uAddend[0] >= 4 )
                      {
                        v325 = v323 << v320;
                        v324 = v755[0];
                        v322 |= v325;
                      }
                      else
                      {
                        v324 = (v323 << (v320 - 32)) | v755[0];
                        v755[0] = v324;
                      }
                      v759[0] -= 8;
                      if ( (int)++uAddend[0] >= v318 )
                      {
                        break;
                      }
                    }
                    v326 = v755[0];
                    ullAugend = (size_t)v317;
                    v327 = v324 ^ 0x92F65A5;
                    v328 = (size_t)v317;
                    v329 = v322 ^ 0x699A899C;
                    puResult[0] = v324 ^ 0x92F65A5;
                    v759[0] = v322 ^ 0x699A899C;
                    uAddend[0] = 0;
                    v315 = v322;
                    v316 = (DirectUI *)v758;
                    do
                    {
                      v750 = v319;
                      dwBytes = pcchLength + 1;
                      if ( (int)uAddend[0] >= 4 )
                      {
                        v330 = (v759[0] << 8) | ((unsigned __int64)v759[0] >> 24);
                        v759[0] = v330;
                      }
                      else
                      {
                        v330 = (puResult[0] << 8) | ((unsigned __int64)puResult[0] >> 24);
                        puResult[0] = v330;
                      }
                      *(_BYTE *)pcchLength = v330;
                      ++uAddend[0];
                      v319 = v750;
                      pcchLength = dwBytes;
                    }
                    while ( (int)uAddend[0] < v318 );
                    LODWORD(uAugend) = v315;
                    v314 = dwBytes;
                    LOBYTE(v315) = uAddend[1];
                    v755[0] = v326;
                    ullAugend = v328;
                    v757 = v321;
                    v796 = (ULONGLONG)v120;
                    v762 = v9;
                    v765 = (ULONGLONG)v6;
                    if ( (unsigned int)v318 <= 4 )
                    {
                      uAddend[0] = 0;
                      if ( (unsigned int)v318 < 4 )
                      {
                        v327 = v327 >> (8 * (4 - v318)) << (8 * (4 - v318));
                      }
                    }
                    else
                    {
                      uAddend[0] = v329 >> (8 * (8 - v318)) << (8 * (8 - v318));
                    }
                  }
                  else
                  {
                    LODWORD(uAugend) = -1;
                    v327 = 0;
                    v755[0] = 0;
                    uAddend[0] = 0;
                  }
                  dwBytes = v795 >> 3;
                  if ( v795 >> 3 )
                  {
                    v331 = HIDWORD(v797);
                    v332 = uAddend[0];
                    LODWORD(v315) = v755[0];
                    v333 = uAugend;
                    v334 = dwBytes;
                    v759[0] = 24670;
                    pcchLength = v314 + 7;
                    v335 = WORD2(v797);
                    v336 = (unsigned __int8 *)(ullAugend + 2);
                    puResult[0] = WORD2(v797);
                    do
                    {
                      v337 = v336[1] | ((*v336 | ((*(v336 - 1) | (*(v336 - 2) << 8)) << 8)) << 8);
                      v338 = v337 ^ v327;
                      v339 = v336[4] | ((v336[3] | (v336[2] << 8)) << 8);
                      v340 = v336[5];
                      dwBytes = (SIZE_T)(v336 + 8);
                      v341 = v340 | (v339 << 8);
                      v342 = v331 ^ v338 ^ v341 ^ v332 ^ 0xAB69605E;
                      v343 = (__ROR4__(v342, 22) + v335 * __ROR4__(v342 + 1419157410, 27)) ^ v338;
                      v344 = (WORD1(v797) * __ROR4__(v343 + v331, 9) - __ROR4__(v343, 30)) ^ v342;
                      v345 = (v759[0] * (v344 - v335) - (v344 >> 13)) ^ v343;
                      v346 = (HIWORD(v797) * __ROR4__(WORD1(v797) ^ v345, 26) - __ROR4__(v345, 30)) ^ v344;
                      v347 = (v331 - (v346 ^ 0xAB69605E)) ^ v345;
                      v348 = (WORD1(v797) * (v335 ^ v347)) ^ __ROR4__(v347, 6) ^ v346;
                      v349 = (__ROR4__(v348, 30) + v759[0] * __ROR4__(v348 + v331, 15)) ^ v347;
                      v350 = (HIWORD(v797) * __ROR4__(v349 + 1419157410, 14) - __ROR4__(v349, 24)) ^ v348;
                      v351 = __ROR4__(v350, 10) ^ (v335 * __ROR4__(v350 ^ 0xAB69605E, 12)) ^ v349;
                      v352 = (v351 >> 10) ^ (WORD1(v797) * (v351 ^ HIWORD(v797))) ^ v350;
                      v353 = (HIWORD(v797) * (v759[0] + __ROR4__(~v352, 5))) ^ v351;
                      v354 = v352 ^ (v353 - HIWORD(v797)) ^ 0xAB69605E;
                      v355 = ((v354 >> 2) + v335 * __ROR4__(HIWORD(v797) ^ v354, 30)) ^ v353;
                      v356 = (__ROR4__(v355, 25) + WORD1(v797) * __ROR4__(v355 - v331, 6)) ^ v354;
                      v357 = (v759[0] * (v335 ^ v356) + __ROR4__(v356, 9)) ^ v355;
                      v358 = (__ROR4__(v357, 25) + HIWORD(v797) * __ROR4__(WORD1(v797) ^ v357, 27)) ^ v356;
                      v359 = v331 ^ v357 ^ v358 ^ 0xAB69605E;
                      v360 = (v335 * (__ROR4__(v359, 3) - WORD1(v797))) ^ v358;
                      v361 = (v759[0] * __ROR4__(v360 - v331, 1) - __ROR4__(v360, 6)) ^ v359;
                      v362 = (__ROR4__(v361, 18) + HIWORD(v797) * __ROR4__(v361 - 1419157410, 29)) ^ v360;
                      v363 = (v335 * __ROR4__(v362 - 1419157410, 17) - __ROR4__(v362, 14)) ^ v361;
                      v364 = (v363 >> 3) ^ (WORD1(v797) * (v759[0] ^ v363)) ^ v362;
                      v365 = __ROR4__(v364, 30);
                      v366 = __ROR4__(v331 ^ v364, 28);
                      v332 = v333 ^ v364;
                      v333 = v341;
                      v327 = v315 ^ v363 ^ v365 ^ (v759[0] * v366);
                      v367 = (_BYTE *)pcchLength;
                      pcchLength += 8LL;
                      v368 = ((unsigned __int64)v327 >> 8) | (v327 << 24);
                      *(v367 - 4) = v327;
                      *v367 = v332;
                      *(v367 - 5) = (unsigned __int64)v327 >> 8;
                      *(v367 - 1) = BYTE1(v332);
                      v369 = (v368 >> 8) | (v368 << 24);
                      v336 = (unsigned __int8 *)dwBytes;
                      *(v367 - 6) = v369;
                      *(v367 - 2) = (unsigned __int16)(v332 >> 8) >> 8;
                      *(v367 - 7) = __ROR4__(v369, 8);
                      v335 = puResult[0];
                      *(v367 - 3) = __ROR4__(
                                      (((v332 >> 8) | (v332 << 24)) >> 8) | (((v332 >> 8) | (v332 << 24)) << 24),
                                      8);
                      v315 = v337;
                      --v334;
                    }
                    while ( v334 );
                    LOBYTE(v315) = uAddend[1];
                    v6 = (void *)v765;
                    v9 = v762;
                    v120 = (unsigned int *)v796;
                    v316 = (DirectUI *)v758;
                  }
                  for ( i = 0LL; i < v795; ++i )
                  {
                    LOBYTE(v315) = *((_BYTE *)v316 + i) ^ v315;
                  }
                  v797 = v753;
                  v371 = v757;
                  v796 = (ULONGLONG)v750;
                  if ( (unsigned __int8)v315 != *(_QWORD *)(v795 + *(_QWORD *)v756) )
                  {
                    DirectUI::HFree(v316, (void *)v315);
                    v10 = 0LL;
                    goto LABEL_431;
                  }
                  v765 = (ULONGLONG)v316;
                  v755[0] = 0;
                  if ( (unsigned int)v795 < 4 )
                  {
                    goto LABEL_433;
                  }
                  LODWORD(uAugend) = *(_DWORD *)v316;
                  v372 = RtlULongLongAdd((ULONGLONG)v316, 4uLL, &v765);
                  v230 = (void *)v796;
                  v753 = v797;
                  v758 = v373;
                  v757 = v374;
                  v750 = (LPVOID)v796;
                  if ( v372 < 0 )
                  {
                    goto LABEL_435;
                  }
                  v372 = RtlUIntAdd(0, 4u, v755);
                  v753 = v797;
                  v230 = (void *)v796;
                  v750 = (LPVOID)v796;
                  v758 = (ULONGLONG)v316;
                  v757 = v371;
                  if ( v372 < 0 )
                  {
                    goto LABEL_435;
                  }
                  if ( (unsigned int)(v795 - v755[0]) < 4 )
                  {
                    v230 = (void *)v796;
                    goto LABEL_434;
                  }
                  uAddend[0] = *(_DWORD *)v765;
                  v372 = RtlULongLongAdd(v765, 4uLL, &v765);
                  v230 = (void *)v796;
                  v750 = (LPVOID)v796;
                  v758 = v375;
                  v757 = v376;
                  v753 = v797;
                  if ( v372 < 0 )
                  {
                    goto LABEL_435;
                  }
                  v372 = RtlUIntAdd(v755[0], 4u, v755);
                  v230 = (void *)v796;
                  v750 = (LPVOID)v796;
                  v758 = (ULONGLONG)v316;
                  v757 = v371;
                  v753 = v797;
                  if ( v372 < 0 )
                  {
                    goto LABEL_435;
                  }
                  if ( (unsigned int)(v795 - v755[0]) < uAddend[0] )
                  {
                    goto LABEL_433;
                  }
                  v372 = RtlUIntAdd(v755[0], uAddend[0], v755);
                  v230 = (void *)v796;
                  v750 = (LPVOID)v796;
                  v758 = (ULONGLONG)v316;
                  v757 = v371;
                  v753 = v797;
                  if ( v372 < 0 )
                  {
                    goto LABEL_435;
                  }
                  pcchLength = uAddend[0];
                  if ( (unsigned __int64)v316 + (unsigned int)v795 < uAddend[0] + v765
                    || (unsigned __int64)v316 + (unsigned int)v795 - v765 - uAddend[0] >= 8 )
                  {
LABEL_433:
                    v230 = (void *)v796;
LABEL_434:
                    v372 = STATUS_DATA_ERROR;
                    v753 = v797;
                    v757 = v371;
                    v758 = (ULONGLONG)v316;
                    v750 = v230;
LABEL_435:
                    v10 = 0LL;
LABEL_436:
                    v5 = v372 | 0x10000000;
                    Src = v5;
LABEL_262:
                    if ( !v230 )
                    {
                      goto LABEL_264;
                    }
                    goto LABEL_263;
                  }
                  v750 = (LPVOID)v796;
                  v372 = 0;
                  v753 = v797;
                  v795 = 0LL;
                  *(_QWORD *)puResult = 0LL;
                  *(_QWORD *)v755 = 0LL;
                  *(_QWORD *)v756 = 0LL;
                  v759[0] = 0;
                  v758 = (ULONGLONG)v316;
                  v757 = v371;
                  if ( v765 )
                  {
                    dwBytes = v765;
                    v372 = RtlULongLongAdd(v765, pcchLength, (ULONGLONG *)puResult);
                    v758 = v377;
                    v757 = v378;
                    v750 = (LPVOID)v796;
                    v753 = v797;
                    if ( v372 < 0 )
                    {
                      goto LABEL_468;
                    }
                    v758 = v377;
                    v379 = dwBytes;
                    v10 = 0LL;
                    v757 = v378;
                    v380 = *(_QWORD *)puResult;
                    v753 = v797;
                    v750 = (LPVOID)v796;
                    while ( v379 < v380 )
                    {
                      v372 = RtlULongLongAdd(v379, 4uLL, (ULONGLONG *)v755);
                      if ( v372 < 0 )
                      {
                        goto LABEL_468;
                      }
                      if ( *(_QWORD *)v755 > v382 )
                      {
                        goto LABEL_457;
                      }
                      v383 = *v381;
                      puResult[0] = (unsigned int)v10;
                      v372 = RtlUIntAdd(4u, v383, puResult);
                      if ( v372 < 0 )
                      {
                        goto LABEL_458;
                      }
                      v372 = RtlULongLongAdd(v384, puResult[0], (ULONGLONG *)v756);
                      if ( v372 < 0 )
                      {
                        goto LABEL_468;
                      }
                      v379 = *(_QWORD *)v756;
                      if ( *(_QWORD *)v756 > v380 )
                      {
                        goto LABEL_457;
                      }
                      ++v759[0];
                    }
                    if ( v379 != v380 )
                    {
LABEL_457:
                      v372 = STATUS_INVALID_PARAMETER;
                      goto LABEL_458;
                    }
                  }
                  if ( uAddend[0] )
                  {
                    v385 = GetProcessHeap();
                    v386 = pcchLength;
                    v387 = HeapAlloc(v385, 8u, pcchLength);
                    v795 = (ULONGLONG)v387;
                    if ( !v387 )
                    {
                      v372 = STATUS_NO_MEMORY;
                      goto LABEL_468;
                    }
                    v372 = 0;
                  }
                  else
                  {
                    v386 = pcchLength;
                    v387 = (void *)v795;
                  }
                  if ( v765 )
                  {
                    memcpy_0(v387, (const void *)v765, v386);
                  }
                  lpMem[1] = (LPVOID)v795;
                  lpMem[0] = (LPVOID)__PAIR64__(uAddend[0], v759[0]);
LABEL_468:
                  v10 = 0LL;
                  if ( v372 < 0 )
                  {
LABEL_458:
                    v230 = v750;
                  }
                  else
                  {
                    v230 = v750;
                    if ( (_DWORD)uAugend != LODWORD(lpMem[0]) )
                    {
                      v372 = STATUS_DATA_ERROR;
                    }
                  }
                  goto LABEL_436;
                }
                v10 = 0LL;
              }
              else
              {
                LastError = GetLastError();
                v10 = 0LL;
                Src = LastError;
                v5 = LastError;
                if ( LastError > 0 )
                {
                  v5 = (unsigned __int16)LastError | 0x80070000;
                  Src = v5;
                }
                if ( v5 >= 0 )
                {
                  v5 = -2147467259;
                  Src = -2147467259;
                }
              }
              if ( v5 == -805306333 )
              {
                v5 = -2147024774;
                goto LABEL_290;
              }
              if ( v5 < 0 )
              {
                goto LABEL_261;
              }
              v275 = uAddend[0];
              goto LABEL_341;
            }
            v200 = (unsigned int *)v797;
LABEL_220:
            v120 = v200;
            v797 = 0LL;
            goto LABEL_221;
          }
          v189 = -1073741801;
        }
        v194 = v750;
        goto LABEL_210;
      }
      LODWORD(uAugend) = 0;
      v141 = 0;
      v142 = v756[0];
      v143 = 56;
      v144 = 0;
      do
      {
        v145 = *v139++;
        if ( v144 >= 4 )
        {
          v146 = (v145 << v143) | uAugend;
          LODWORD(uAugend) = v146;
        }
        else
        {
          v146 = uAugend;
          v141 |= v145 << (v143 - 32);
        }
        ++v144;
        v143 -= 8;
      }
      while ( (int)v144 < v140 );
      v120 = (unsigned int *)v796;
      v136 = v141 ^ 0xB17A307A;
      v147 = v146 ^ 0x42F6B18D;
      v148 = v141 ^ 0xB17A307A;
      Srca = 0;
      v149 = v146 ^ 0x42F6B18D;
      do
      {
        v756[0] = v142;
        LODWORD(uAugend) = v146;
        *(_QWORD *)puResult = ullAugend + 1;
        if ( Srca >= 4 )
        {
          v149 = (v149 << 8) | HIBYTE(v149);
          v150 = v149;
        }
        else
        {
          v148 = (v148 << 8) | HIBYTE(v148);
          v150 = v148;
        }
        *(_BYTE *)ullAugend = v150;
        ++Srca;
        v142 = v756[0];
        ullAugend = *(_QWORD *)puResult;
        v146 = uAugend;
      }
      while ( Srca < v140 );
      v135 = *(_QWORD *)puResult;
      v750 = v131;
      v762 = v9;
      v765 = (ULONGLONG)v6;
      if ( (unsigned int)v140 <= 4 )
      {
        v138 = 0;
        if ( (unsigned int)v140 < 4 )
        {
          v151 = v141;
          v136 = v136 >> (8 * (4 - v140)) << (8 * (4 - v140));
          goto LABEL_199;
        }
      }
      else
      {
        v138 = v147 >> (8 * (8 - v140)) << (8 * (8 - v140));
      }
      v151 = v141;
LABEL_199:
      v137 = v755[0];
      goto LABEL_200;
    }
  }
  v5 = -805306367;
  Src = -805306367;
LABEL_263:
  v231 = GetProcessHeap();
  HeapFree(v231, 0, v750);
  v10 = 0LL;
LABEL_264:
  if ( v120 )
  {
    v232 = (void *)*((_QWORD *)v120 + 1);
    if ( v232 )
    {
      v233 = GetProcessHeap();
      HeapFree(v233, 0, v232);
      *((_QWORD *)v120 + 1) = 0LL;
    }
    v234 = (void *)*((_QWORD *)v120 + 3);
    if ( v234 )
    {
      v235 = GetProcessHeap();
      HeapFree(v235, 0, v234);
      *((_QWORD *)v120 + 3) = 0LL;
    }
    v236 = (void *)*((_QWORD *)v120 + 5);
    if ( v236 )
    {
      v237 = GetProcessHeap();
      HeapFree(v237, 0, v236);
      *((_QWORD *)v120 + 5) = 0LL;
    }
    v238 = GetProcessHeap();
    HeapFree(v238, 0, v120);
    v10 = 0LL;
  }
  v239 = v753;
  if ( v753 )
  {
    v240 = GetProcessHeap();
    HeapFree(v240, 0, v239);
    v10 = 0LL;
  }
  v241 = (void *)v770;
  if ( v770 )
  {
    v242 = GetProcessHeap();
    HeapFree(v242, 0, v241);
    v10 = 0LL;
  }
  v243 = v757;
  if ( v757 )
  {
    v244 = (void *)*((_QWORD *)v757 + 1);
    if ( v244 )
    {
      v245 = GetProcessHeap();
      HeapFree(v245, 0, v244);
      v243[1] = 0LL;
    }
    v246 = (void *)v243[3];
    if ( v246 )
    {
      v247 = GetProcessHeap();
      HeapFree(v247, 0, v246);
      v243[3] = 0LL;
    }
    v248 = (void *)v243[5];
    if ( v248 )
    {
      v249 = GetProcessHeap();
      HeapFree(v249, 0, v248);
      v243[5] = 0LL;
    }
    v250 = GetProcessHeap();
    HeapFree(v250, 0, v243);
    v10 = 0LL;
  }
  v251 = (void *)v758;
  if ( v758 )
  {
    v252 = GetProcessHeap();
    HeapFree(v252, 0, v251);
    v10 = 0LL;
  }
  if ( v5 >= 0 )
  {
    if ( !LODWORD(lpMem[0]) )
    {
LABEL_288:
      v5 = -1073425151;
      goto LABEL_27;
    }
    if ( lpMem[1] == v10 || LODWORD(lpMem[0]) <= (unsigned int)v10 )
    {
      goto LABEL_505;
    }
    pcchLength = (size_t)lpMem[1];
    Src = RtlULongLongAdd((ULONGLONG)lpMem[1], 4uLL, &pcchLength);
    v5 = Src;
    if ( Src >= 0 )
    {
      v390 = (int *)pcchLength;
      if ( !v388 )
      {
        v390 = (int *)v10;
      }
      if ( v388 != (_DWORD)v389 )
      {
        goto LABEL_503;
      }
      v5 = *v390;
      Src = v5;
      if ( v5 == -805306333 )
      {
        uAddend[0] = -2147024774;
      }
      else
      {
        uAddend[0] = v5;
        if ( v5 != -2147024774 )
        {
          uAddend[0] = v5;
          if ( v5 < 0 )
          {
            goto LABEL_52;
          }
        }
      }
      if ( LODWORD(lpMem[0]) != 6 )
      {
        goto LABEL_288;
      }
      if ( lpMem[1] == v10 )
      {
        goto LABEL_505;
      }
      v391 = lpMem[1];
      v392 = (int)v10;
      ullAugend = (size_t)lpMem[1];
      v393 = v389;
      while ( !v392 )
      {
        Src = RtlULongLongAdd((ULONGLONG)v391, v393, &ullAugend);
        v5 = Src;
        if ( Src < 0 )
        {
          goto LABEL_52;
        }
        Src = RtlULongLongAdd(ullAugend, v394, &ullAugend);
        v5 = Src;
        if ( Src < 0 )
        {
          goto LABEL_52;
        }
        v391 = (LPVOID)ullAugend;
        v392 = v395 + 1;
      }
      Src = RtlULongLongAdd((ULONGLONG)v391, v393, &ullAugend);
      v5 = Src;
      if ( Src >= 0 )
      {
        v397 = (SIZE_T *)ullAugend;
        if ( !v396 )
        {
          v397 = (SIZE_T *)v10;
        }
        if ( v396 != 8 )
        {
          goto LABEL_503;
        }
        dwBytes = *v397;
        if ( lpMem[1] == v10 )
        {
          goto LABEL_505;
        }
        v398 = lpMem[1];
        v399 = (unsigned int)v10;
        ullAugend = (size_t)lpMem[1];
        while ( v399 < 2 )
        {
          Src = RtlULongLongAdd((ULONGLONG)v398, v393, &ullAugend);
          v5 = Src;
          if ( Src < 0 )
          {
            goto LABEL_52;
          }
          Src = RtlULongLongAdd(ullAugend, v400, &ullAugend);
          v5 = Src;
          if ( Src < 0 )
          {
            goto LABEL_52;
          }
          v398 = (LPVOID)ullAugend;
          v399 = v401 + 1;
        }
        Src = RtlULongLongAdd((ULONGLONG)v398, v393, &ullAugend);
        v5 = Src;
        if ( Src >= 0 )
        {
          v403 = (UINT *)ullAugend;
          if ( !v402 )
          {
            v403 = v10;
          }
          if ( v402 != (_DWORD)v393 )
          {
            goto LABEL_503;
          }
          puResult[0] = *v403;
          if ( lpMem[1] == v10 )
          {
LABEL_505:
            v5 = -1073741811;
            goto LABEL_27;
          }
          v404 = lpMem[1];
          v405 = (unsigned int)v10;
          ullAugend = (size_t)lpMem[1];
          while ( v405 < 3 )
          {
            Src = RtlULongLongAdd((ULONGLONG)v404, v393, &ullAugend);
            v5 = Src;
            if ( Src < 0 )
            {
              goto LABEL_52;
            }
            Src = RtlULongLongAdd(ullAugend, v406, &ullAugend);
            v5 = Src;
            if ( Src < 0 )
            {
              goto LABEL_52;
            }
            v404 = (LPVOID)ullAugend;
            v405 = v407 + 1;
          }
          Src = RtlULongLongAdd((ULONGLONG)v404, v393, &ullAugend);
          v5 = Src;
          if ( Src < 0 )
          {
            goto LABEL_51;
          }
          v410 = (void *)ullAugend;
          if ( !v409 )
          {
            v410 = 0LL;
          }
          v773 = v410;
          if ( !lpMem[1] )
          {
            goto LABEL_49;
          }
          v411 = lpMem[1];
          v412 = 0;
          ullAugend = (size_t)lpMem[1];
          while ( v412 < (unsigned int)v408 )
          {
            Src = RtlULongLongAdd((ULONGLONG)v411, 4uLL, &ullAugend);
            v5 = Src;
            if ( Src < 0 )
            {
              goto LABEL_51;
            }
            Src = RtlULongLongAdd(ullAugend, v413, &ullAugend);
            v5 = Src;
            if ( Src < 0 )
            {
              goto LABEL_51;
            }
            v411 = (LPVOID)ullAugend;
            v412 = v414 + 1;
            v408 = 4LL;
          }
          Src = RtlULongLongAdd((ULONGLONG)v411, v408, &ullAugend);
          v5 = Src;
          if ( Src < 0 )
          {
            goto LABEL_51;
          }
          v417 = (UINT *)ullAugend;
          if ( !v415 )
          {
            v417 = 0LL;
          }
          if ( v415 == v416 )
          {
            v759[0] = *v417;
            if ( !lpMem[1] )
            {
              goto LABEL_49;
            }
            v418 = lpMem[1];
            v419 = 0;
            ullAugend = (size_t)lpMem[1];
            while ( v419 < 5 )
            {
              Src = RtlULongLongAdd((ULONGLONG)v418, 4uLL, &ullAugend);
              v5 = Src;
              if ( Src < 0 )
              {
                goto LABEL_51;
              }
              Src = RtlULongLongAdd(ullAugend, v420, &ullAugend);
              v5 = Src;
              if ( Src < 0 )
              {
                goto LABEL_51;
              }
              v418 = (LPVOID)ullAugend;
              v419 = v421 + 1;
            }
            v422 = RtlULongLongAdd((ULONGLONG)v418, 4uLL, &ullAugend);
            Src = v422;
            v5 = v422;
            if ( v422 < 0 )
            {
              Src = v422;
              goto LABEL_51;
            }
            v425 = (int *)ullAugend;
            if ( !v423 )
            {
              v425 = 0LL;
            }
            if ( v423 == 4 )
            {
              if ( v766 != dwBytes )
              {
                v5 = -1073425151;
                goto LABEL_50;
              }
              v782 = *v425;
              v785 = puResult[0];
              if ( v759[0] > 4 || (unsigned int)v424 > 4 )
              {
                v5 = -2147024774;
                goto LABEL_50;
              }
              memcpy_0(v789, v773, v424);
              v10 = 0LL;
              if ( uAddend[0] )
              {
                v5 = uAddend[0];
                Src = uAddend[0];
              }
              goto LABEL_52;
            }
          }
LABEL_44:
          v5 = -1073741789;
          goto LABEL_50;
        }
      }
    }
  }
LABEL_52:
  *(_QWORD *)v761 = 0LL;
  v46 = *(void **)&v761[2];
  if ( *(_QWORD *)&v761[2] )
  {
    v47 = GetProcessHeap();
    HeapFree(v47, 0, v46);
    v10 = 0LL;
    *(_QWORD *)&v761[2] = 0LL;
  }
  lpMem[0] = 0LL;
  v48 = lpMem[1];
  if ( lpMem[1] )
  {
    v49 = GetProcessHeap();
    HeapFree(v49, 0, v48);
    v10 = 0LL;
    lpMem[1] = 0LL;
  }
  if ( v9 )
  {
    v50 = GetProcessHeap();
    HeapFree(v50, 0, v9);
    v10 = 0LL;
  }
  if ( v6 )
  {
    v51 = GetProcessHeap();
    HeapFree(v51, 0, v6);
    v10 = 0LL;
  }
  if ( v5 >= 0 )
  {
    if ( v782 == (_DWORD)v10 )
    {
      v4 = 1;
LABEL_925:
      v1 = v785;
      v2 = v798;
      v787 = (UINT *)v789;
      v776 = (ULONGLONG)v10;
      goto LABEL_927;
    }
    *(_OWORD *)v769 = 0LL;
    v52 = v10;
    *(_OWORD *)v786 = 0LL;
    v53 = GetProcessHeap();
    v54 = HeapAlloc(v53, 8u, 0xA0uLL);
    v10 = 0LL;
    v55 = v54;
    if ( !v54 )
    {
      v55 = 0LL;
      goto LABEL_915;
    }
    v759[0] = 160;
    *v54 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
    v54[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
    v54[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
    v54[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
    v54[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
    v54[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
    v54[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
    v54[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
    v54[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
    v54[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
    v56 = GetProcessHeap();
    v57 = (unsigned int *)HeapAlloc(v56, 8u, 8uLL);
    v10 = 0LL;
    v52 = v57;
    if ( !v57 )
    {
      v52 = 0LL;
      goto LABEL_915;
    }
    *(_QWORD *)v57 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    uAddend[0] = 8;
    dwBytes = __rdtsc();
    v755[0] = 0;
    puResult[0] = 0;
    if ( RtlUIntAdd(4u, 4u, puResult) < 0 )
    {
      goto LABEL_915;
    }
    if ( RtlUIntAdd(0, puResult[0], v755) < 0 )
    {
      goto LABEL_915;
    }
    puResult[0] = (unsigned int)v10;
    if ( RtlUIntAdd((_DWORD)v10 + 4, 0xA0u, puResult) < 0 )
    {
      goto LABEL_915;
    }
    v58 = RtlUIntAdd(v755[0], puResult[0], v755);
    if ( (v60 | v58) < 0 )
    {
      goto LABEL_915;
    }
    puResult[0] = (unsigned int)v10;
    if ( RtlUIntAdd((_DWORD)v10 + 4, v59, puResult) < 0 )
    {
      goto LABEL_915;
    }
    v61 = RtlUIntAdd(v755[0], puResult[0], v755);
    if ( (v63 | v61) < 0 )
    {
      goto LABEL_915;
    }
    puResult[0] = (unsigned int)v10;
    if ( RtlUIntAdd((_DWORD)v10 + 4, v62, puResult) < 0 )
    {
      goto LABEL_915;
    }
    v64 = RtlUIntAdd(v755[0], puResult[0], v755);
    if ( (v65 | v64) < 0 )
    {
      goto LABEL_915;
    }
    v769[1] = v755[0];
    v66 = v755[0];
    v67 = GetProcessHeap();
    v68 = HeapAlloc(v67, 8u, v66);
    v10 = 0LL;
    if ( !v68 )
    {
      goto LABEL_915;
    }
    *(_QWORD *)&v769[2] = v68;
    LODWORD(pullResult) = 0;
    Size = 0LL;
    v769[0] = 0;
    v426 = uAddend[0];
    v776 = (ULONGLONG)v68;
    v762 = v52;
    v765 = (ULONGLONG)v55;
    v427 = RtlULongLongAdd((ULONGLONG)v68, 4uLL, &pullResult);
    v10 = 0LL;
    if ( v427 < 0 || (unsigned __int64)(v429 + 2) > *(_QWORD *)&v769[2] + (unsigned __int64)v769[1] )
    {
      goto LABEL_915;
    }
    v430 = (_DWORD *)pullResult;
    *v429 = 4;
    *v430 = 4;
    v431 = ++v769[0];
    v432 = 0;
    LODWORD(pullResult) = 0;
    Size = 0LL;
    if ( v55 )
    {
      if ( !v428 )
      {
        goto LABEL_915;
      }
    }
    else if ( v428 )
    {
      goto LABEL_915;
    }
    if ( *(_QWORD *)&v769[2] )
    {
      v433 = *(UINT **)&v769[2];
      v766 = *(_QWORD *)&v769[2];
      while ( 1 )
      {
        uAddend[0] = v432;
        if ( v432 >= v431 )
        {
          break;
        }
        v434 = *v433;
        puResult[0] = 0;
        if ( RtlUIntAdd(4u, v434, puResult) < 0 )
        {
          goto LABEL_914;
        }
        v436 = RtlULongLongAdd(v435, puResult[0], &v766);
        v10 = 0LL;
        if ( v436 < 0 )
        {
          goto LABEL_915;
        }
        v433 = (UINT *)v766;
        v432 = uAddend[0] + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v433, 4uLL, &pullResult) < 0
        || (unsigned __int64)v438 + v437 + 4 > *(_QWORD *)&v769[2] + (unsigned __int64)v769[1] )
      {
LABEL_914:
        v10 = 0LL;
        goto LABEL_915;
      }
      *v438 = v437;
      v10 = 0LL;
      if ( v55 )
      {
        memcpy_0((void *)pullResult, v55, v437);
        v10 = 0LL;
      }
    }
    else
    {
      puResult[0] = 0;
      if ( RtlUIntAdd(4u, v428, puResult) < 0 || RtlUIntAdd(v769[1], puResult[0], &v769[1]) < 0 )
      {
        goto LABEL_915;
      }
    }
    v439 = v769[0] + 1;
    LODWORD(pullResult) = 0;
    ++v769[0];
    Size = 0LL;
    if ( v52 )
    {
      if ( !v426 )
      {
        goto LABEL_915;
      }
    }
    else if ( v426 )
    {
      goto LABEL_915;
    }
    if ( *(unsigned int **)&v769[2] == v10 )
    {
      puResult[0] = (unsigned int)v10;
      if ( RtlUIntAdd(4u, v426, puResult) < 0 || RtlUIntAdd(v769[1], puResult[0], &v769[1]) < 0 )
      {
        goto LABEL_915;
      }
    }
    else
    {
      v440 = *(UINT **)&v769[2];
      v766 = *(_QWORD *)&v769[2];
      while ( (unsigned int)v10 < v439 )
      {
        v441 = *v440;
        puResult[0] = 0;
        if ( RtlUIntAdd(4u, v441, puResult) < 0 || RtlULongLongAdd(v442, puResult[0], &v766) < 0 )
        {
          goto LABEL_914;
        }
        v440 = (UINT *)v766;
        LODWORD(v10) = v443 + 1;
      }
      v444 = RtlULongLongAdd((ULONGLONG)v440, 4uLL, &pullResult);
      v10 = 0LL;
      if ( v444 < 0 || (unsigned __int64)v445 + v426 + 4 > *(_QWORD *)&v769[2] + (unsigned __int64)v769[1] )
      {
        goto LABEL_915;
      }
      *v445 = v426;
      if ( v52 )
      {
        memcpy_0((void *)pullResult, v52, v426);
        v10 = 0LL;
      }
    }
    v446 = v769[0] + 1;
    LODWORD(pullResult) = 0;
    ++v769[0];
    Size = 0LL;
    if ( *(unsigned int **)&v769[2] == v10 )
    {
      puResult[0] = (unsigned int)v10;
      if ( RtlUIntAdd(4u, 8u, puResult) < 0 || RtlUIntAdd(v769[1], puResult[0], &v769[1]) < 0 )
      {
        goto LABEL_915;
      }
    }
    else
    {
      v447 = *(UINT **)&v769[2];
      v766 = *(_QWORD *)&v769[2];
      while ( (unsigned int)v10 < v446 )
      {
        v448 = *v447;
        puResult[0] = 0;
        if ( RtlUIntAdd(4u, v448, puResult) < 0 || RtlULongLongAdd(v449, puResult[0], &v766) < 0 )
        {
          goto LABEL_914;
        }
        v447 = (UINT *)v766;
        LODWORD(v10) = v450 + 1;
      }
      v451 = RtlULongLongAdd((ULONGLONG)v447, 4uLL, &pullResult);
      v10 = 0LL;
      if ( v451 < 0 || (unsigned __int64)(v452 + 3) > *(_QWORD *)&v769[2] + (unsigned __int64)v769[1] )
      {
        goto LABEL_915;
      }
      v453 = (_QWORD *)pullResult;
      v454 = dwBytes;
      *v452 = 8;
      *v453 = v454;
    }
    ++v769[0];
    puResult[0] = (unsigned int)v10;
    if ( RtlUIntAdd(4u, 4u, puResult) < 0
      || (uAddend[0] = puResult[0], puResult[0] = (unsigned int)v10, RtlUIntAdd(v455, v455 + 4, puResult) < 0)
      || RtlUIntAdd(v456, puResult[0], uAddend) < 0 )
    {
LABEL_915:
      v4 = 1;
LABEL_916:
      *(_QWORD *)v769 = 0LL;
      v737 = *(void **)&v769[2];
      if ( *(_QWORD *)&v769[2] )
      {
        v738 = GetProcessHeap();
        HeapFree(v738, 0, v737);
        v10 = 0LL;
        *(_QWORD *)&v769[2] = 0LL;
      }
      v786[0] = 0LL;
      v739 = (void *)v786[1];
      if ( v786[1] )
      {
        v740 = GetProcessHeap();
        HeapFree(v740, 0, v739);
        v10 = 0LL;
        v786[1] = 0LL;
      }
      if ( v55 )
      {
        v741 = GetProcessHeap();
        HeapFree(v741, 0, v55);
        v10 = 0LL;
      }
      if ( v52 )
      {
        v742 = GetProcessHeap();
        HeapFree(v742, 0, v52);
        v10 = 0LL;
      }
      goto LABEL_925;
    }
    v768 = uAddend[0];
    v457 = v10;
    uAddend[0] = (unsigned int)v10;
    v750 = v10;
    LODWORD(uAugend) = (_DWORD)v10;
    ullAugend = (size_t)v10;
    v753 = v10;
    v756[0] = (unsigned int)v10;
    v776 = (ULONGLONG)v10;
    v757 = v10;
    v797 = v10;
    dwBytes = __rdtsc();
    v774 = 8;
    v458 = RtlUIntAdd(8u, v769[1], &v774);
    if ( v458 < 0 )
    {
LABEL_605:
      v471 = v458 | 0x10000000;
      if ( v471 < 0 )
      {
LABEL_684:
        v573 = v750;
LABEL_685:
        v4 = 1;
        goto LABEL_686;
      }
      v472 = (unsigned __int8 *)v750;
      v796 = (ULONGLONG)v10;
      if ( v750 )
      {
        v773 = (LPVOID)v459;
        if ( !v459 || (Size = v459 + 8LL, (v758 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)Size)) == 0) )
        {
          v573 = v750;
          v471 = -805306367;
          v4 = 1;
          goto LABEL_687;
        }
        v473 = 0LL;
        LOBYTE(uAddend[1]) = 0;
        if ( (_DWORD)uAugend )
        {
          v474 = 0;
          do
          {
            v474 ^= v472[v473++];
          }
          while ( v473 < (unsigned int)uAugend );
          LOBYTE(uAddend[1]) = v474;
        }
        v770 = v758;
        v475 = -1;
        v795 = 0xC81ECB17B1B54A58uLL;
        v759[0] = 0;
        v476 = v758;
        v755[0] = 0;
        v477 = v472;
        v478 = 0;
        v479 = uAugend & 7;
        if ( (uAugend & 7) != 0 )
        {
          v755[0] = 0;
          v480 = 0;
          v481 = 56;
          v482 = 0;
          do
          {
            v483 = *v477++;
            if ( v482 >= 4 )
            {
              v484 = v755[0];
              v480 |= v483 << v481;
            }
            else
            {
              v484 = (v483 << (v481 - 32)) | v755[0];
              v755[0] = v484;
            }
            ++v482;
            v481 -= 8;
          }
          while ( (int)v482 < v479 );
          v5 = Src;
          v759[0] = v480;
          v478 = v484 ^ 0xB17A307A;
          v485 = v480;
          v486 = v480 ^ 0x42F6B18D;
          v487 = v484 ^ 0xB17A307A;
          puResult[0] = 0;
          v488 = v486;
          v476 = v770;
          do
          {
            v755[0] = v484;
            v766 = v476 + 1;
            if ( (int)puResult[0] >= 4 )
            {
              v488 = (v488 << 8) | HIBYTE(v488);
              v489 = v488;
            }
            else
            {
              v487 = (v487 << 8) | HIBYTE(v487);
              v489 = v487;
            }
            *(_BYTE *)v770 = v489;
            v476 = v766;
            ++puResult[0];
            v484 = v755[0];
            v770 = v766;
          }
          while ( (int)puResult[0] < v479 );
          v457 = (unsigned int *)ullAugend;
          v759[0] = v485;
          v750 = v472;
          v765 = (ULONGLONG)v55;
          v762 = v52;
          if ( (unsigned int)v479 <= 4 )
          {
            v475 = 0;
            if ( (unsigned int)v479 < 4 )
            {
              v478 = v478 >> (8 * (4 - v479)) << (8 * (4 - v479));
            }
          }
          else
          {
            v475 = v486 >> (8 * (8 - v479)) << (8 * (8 - v479));
          }
        }
        v490 = (unsigned int)uAugend;
        dwBytes = (unsigned __int64)(unsigned int)uAugend >> 3;
        if ( dwBytes )
        {
          v491 = WORD2(v795);
          v492 = v755[0];
          v493 = v759[0];
          v494 = dwBytes;
          LODWORD(uAugend) = WORD1(v795);
          puResult[0] = HIDWORD(v795) ^ 0xB1B54A58;
          v495 = HIDWORD(v795) ^ 0xB1B54A58;
          v496 = v477 + 2;
          pcchLength = v476 + 7;
          do
          {
            v497 = v496[1] | ((*v496 | ((*(v496 - 1) | (*(v496 - 2) << 8)) << 8)) << 8);
            v498 = v496[5] | ((v496[4] | ((v496[3] | (v496[2] << 8)) << 8)) << 8);
            dwBytes = (SIZE_T)(v496 + 8);
            v499 = v498 ^ v475;
            v500 = v497 ^ HIDWORD(v795) ^ (v499 - 19032) ^ v478;
            v501 = (__ROR4__(v500, 7) + WORD1(v795) * __ROR4__(v500 ^ HIDWORD(v795), 15)) ^ v499;
            v502 = (v491 * __ROR4__(v501 - 1313519016, 9) - __ROR4__(v501, 10)) ^ v500;
            v503 = (__ROR4__(v502, 27) + HIWORD(v795) * __ROR4__(v502 ^ v491, 28)) ^ v501;
            v504 = (HIDWORD(v795) - (v503 ^ 0xB1B54A58)) ^ v502;
            v505 = (WORD1(v795) * (v504 - 19032) - (v504 >> 6)) ^ v503;
            v506 = (19032 * (v491 ^ __ROR4__(v505, 15))) ^ v504;
            v507 = (v491 * (HIWORD(v795) + __ROR4__(~v506, 3))) ^ v505;
            v508 = (v507 - HIDWORD(v795) - 19032) ^ v506;
            v509 = (uAugend * (v508 ^ HIWORD(v795))) ^ __ROR4__(v508, 10) ^ v507;
            v510 = __ROR4__(v509, 3) ^ (v491 * __ROR4__(v509 ^ 0x4A58, 26)) ^ v508;
            v511 = (19032 * (__ROR4__(v510, 15) - HIWORD(v795))) ^ v509;
            v512 = (v511 >> 15) ^ (19032 * ((8 * (v511 - v491)) | ((v511 - v491) >> 29))) ^ (v511 >> 1) ^ (19032 * (v511 ^ HIWORD(v795))) ^ v510;
            v513 = (WORD1(v795) * (v512 - v491) - (v512 >> 13)) ^ v511;
            v514 = __ROR4__(v513, 11) ^ (v491 * __ROR4__(-1313519016 - v513, 9)) ^ v512;
            v515 = (v514 - HIWORD(v795) + 1313519016) ^ v513;
            v516 = (19032 * (v515 ^ WORD1(v795)) - __ROR4__(v515, 7)) ^ v514;
            v517 = (WORD1(v795) * __ROR4__(v516 ^ HIWORD(v795), 28) - __ROR4__(v516, 16)) ^ v515;
            v518 = (__ROR4__(v517, 4) + v491 * __ROR4__(-1313519016 - v517, 10)) ^ v516;
            v519 = __ROR4__(v518, 9) ^ (HIWORD(v795) * __ROR4__(v518 + 1313519016, 4)) ^ v517;
            v520 = (19032 * __ROR4__(v519 ^ HIDWORD(v795), 24) - __ROR4__(v519, 30)) ^ v518;
            v521 = (WORD1(v795) * __ROR4__(HIDWORD(v795) - v520, 11) - __ROR4__(v520, 12)) ^ v519;
            v522 = (v521 >> 8) ^ (v491 * (v521 ^ WORD1(v795))) ^ v520;
            v523 = v522 ^ v495;
            v524 = v492 ^ v522;
            v525 = (_BYTE *)pcchLength;
            pcchLength += 8LL;
            v526 = v493 ^ v523 ^ v521;
            puResult[0] = v524;
            v759[0] = v526;
            *(v525 - 4) = v524;
            v493 = v498;
            *v525 = v526;
            v527 = (v524 >> 8) | (v524 << 24);
            *(v525 - 5) = BYTE1(v524);
            v528 = (v526 >> 8) | (v526 << 24);
            *(v525 - 1) = BYTE1(v526);
            v529 = (v527 >> 8) | (v527 << 24);
            v496 = (unsigned __int8 *)dwBytes;
            *(v525 - 6) = v529;
            v530 = (v528 >> 8) | (v528 << 24);
            v478 = puResult[0];
            *(v525 - 2) = v530;
            *(v525 - 7) = __ROR4__(v529, 8);
            v475 = v759[0];
            *(v525 - 3) = __ROR4__(v530, 8);
            v492 = v497;
            --v494;
          }
          while ( v494 );
          v5 = Src;
          v52 = v762;
          v55 = (void *)v765;
          v457 = (unsigned int *)ullAugend;
          v490 = (unsigned __int64)v773;
        }
        *(_QWORD *)(v758 + v490) = LOBYTE(uAddend[1]);
        v531 = GetProcessHeap();
        v532 = HeapAlloc(v531, 8u, 0x30uLL);
        v533 = 0LL;
        if ( v532 )
        {
          v533 = (size_t)v532;
        }
        ullAugend = v533;
        dwBytes = 0LL;
        v534 = v532 == 0LL ? 0xC0000017 : 0;
        if ( v532 )
        {
          v535 = ullAugend;
          v536 = (unsigned int)Size;
          *(_DWORD *)ullAugend = Size;
          v537 = GetProcessHeap();
          v538 = HeapAlloc(v537, 8u, (unsigned int)v536);
          if ( v538 )
          {
            *(_QWORD *)(v535 + 8) = v538;
            memcpy_0(v538, (const void *)v758, v536);
            v539 = v750;
            *(_DWORD *)(v535 + 16) = 160;
            v555 = GetProcessHeap();
            v556 = HeapAlloc(v555, 8u, 0xA0uLL);
            if ( v556 )
            {
              *(_QWORD *)(v535 + 24) = v556;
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
              *(_DWORD *)(v535 + 32) = 8;
              v557 = GetProcessHeap();
              v558 = HeapAlloc(v557, 8u, 8uLL);
              if ( v558 )
              {
                *(_QWORD *)(v535 + 40) = v558;
                v559 = ullAugend;
                v534 = 0;
                **(_QWORD **)(ullAugend + 40) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                v545 = v559;
                goto LABEL_648;
              }
            }
            v534 = -1073741801;
LABEL_638:
            v540 = ullAugend;
            if ( ullAugend )
            {
              Size = *(_QWORD *)(ullAugend + 8);
              if ( Size )
              {
                v541 = GetProcessHeap();
                HeapFree(v541, 0, (LPVOID)Size);
                v540 = ullAugend;
                *(_QWORD *)(ullAugend + 8) = 0LL;
              }
              Size = *(_QWORD *)(v540 + 24);
              if ( Size )
              {
                v542 = GetProcessHeap();
                HeapFree(v542, 0, (LPVOID)Size);
                v540 = ullAugend;
                *(_QWORD *)(ullAugend + 24) = 0LL;
              }
              Size = *(_QWORD *)(v540 + 40);
              if ( Size )
              {
                v543 = GetProcessHeap();
                HeapFree(v543, 0, (LPVOID)Size);
                *(_QWORD *)(ullAugend + 40) = 0LL;
              }
              v544 = GetProcessHeap();
              HeapFree(v544, 0, (LPVOID)ullAugend);
            }
            if ( v534 < 0 )
            {
LABEL_649:
              v750 = v539;
              v765 = (ULONGLONG)v55;
              v762 = v52;
              ullAugend = (size_t)v457;
              v546 = GetProcessHeap();
              HeapFree(v546, 0, (LPVOID)v758);
              v547 = v796;
              if ( v796 )
              {
                Size = *(_QWORD *)(v796 + 8);
                if ( Size )
                {
                  v548 = GetProcessHeap();
                  HeapFree(v548, 0, (LPVOID)Size);
                  v547 = v796;
                  *(_QWORD *)(v796 + 8) = 0LL;
                }
                Size = *(_QWORD *)(v547 + 24);
                if ( Size )
                {
                  v549 = GetProcessHeap();
                  HeapFree(v549, 0, (LPVOID)Size);
                  v547 = v796;
                  *(_QWORD *)(v796 + 24) = 0LL;
                }
                Size = *(_QWORD *)(v547 + 40);
                if ( Size )
                {
                  v550 = GetProcessHeap();
                  HeapFree(v550, 0, (LPVOID)Size);
                  *(_QWORD *)(v796 + 40) = 0LL;
                }
                v551 = GetProcessHeap();
                HeapFree(v551, 0, (LPVOID)v796);
                ullAugend = (size_t)v457;
                v762 = v52;
                v765 = (ULONGLONG)v55;
                v750 = v539;
              }
              v471 = v534 | 0x10000000;
              pcchLength = (size_t)v539;
              if ( v471 < 0 )
              {
                goto LABEL_683;
              }
              v552 = *v457;
              LODWORD(uAugend) = 4;
              v783 = 0;
              v554 = RtlUIntAdd(4u, v552, (UINT *)&uAugend);
              if ( v554 >= 0 )
              {
                v554 = RtlUIntAdd(uAugend, v553, (UINT *)&uAugend);
                if ( v554 >= 0 )
                {
                  v554 = RtlUIntAdd(uAugend, v457[4], (UINT *)&uAugend);
                  if ( v554 >= 0 )
                  {
                    v554 = RtlUIntAdd(uAugend, 4u, (UINT *)&uAugend);
                    if ( v554 >= 0 )
                    {
                      v554 = RtlUIntAdd(uAugend, v457[8], (UINT *)&uAugend);
                      if ( v554 >= 0 )
                      {
                        v783 = uAugend;
                        v560 = uAugend;
                        v561 = GetProcessHeap();
                        v562 = HeapAlloc(v561, 8u, v560);
                        v10 = 0LL;
                        v563 = v562;
                        if ( !v562 )
                        {
                          v471 = -805306345;
                          goto LABEL_684;
                        }
                        *v562 = *v457;
                        v758 = (ULONGLONG)v562;
                        v554 = RtlULongLongAdd((ULONGLONG)v562, 4uLL, &v758);
                        v565 = v564;
                        if ( v554 < 0 )
                        {
                          goto LABEL_677;
                        }
                        memcpy_0((void *)v758, *((const void **)v457 + 1), *v457);
                        v554 = RtlULongLongAdd(v758, *v457, &v758);
                        v565 = v563;
                        if ( v554 < 0 )
                        {
                          goto LABEL_677;
                        }
                        v566 = v758;
                        *(_DWORD *)v758 = v457[4];
                        v554 = RtlULongLongAdd(v566, 4uLL, &v758);
                        v565 = v563;
                        if ( v554 < 0 )
                        {
                          goto LABEL_677;
                        }
                        memcpy_0((void *)v758, *((const void **)v457 + 3), v457[4]);
                        v554 = RtlULongLongAdd(v758, v457[4], &v758);
                        v565 = v563;
                        if ( v554 < 0
                          || (v567 = v758,
                              *(_DWORD *)v758 = v457[8],
                              v554 = RtlULongLongAdd(v567, 4uLL, &v758),
                              v565 = v563,
                              v554 < 0)
                          || (memcpy_0((void *)v758, *((const void **)v457 + 5), v457[8]),
                              v554 = RtlULongLongAdd(v758, v457[8], &v758),
                              v565 = v563,
                              v554 < 0) )
                        {
LABEL_677:
                          if ( v565 )
                          {
                            v568 = GetProcessHeap();
                            HeapFree(v568, 0, v563);
                          }
                        }
                        else
                        {
                          v756[0] = v783;
                          v753 = v563;
                        }
                      }
                    }
                  }
                }
              }
              v471 = v554 | 0x10000000;
              if ( v471 < 0 )
              {
                goto LABEL_683;
              }
              v778 = 8;
              v569 = RtlUIntAdd(8u, v768, &v778);
              v471 = v569 | 0x10000000;
              if ( v569 < 0 )
              {
                v10 = 0LL;
                goto LABEL_684;
              }
              v572 = (v778 + 7) & 0xFFFFFFF8;
              if ( v572 < v778 )
              {
                v471 = -1073741675;
LABEL_683:
                v10 = 0LL;
                goto LABEL_684;
              }
              v784 = (v778 + 7) & 0xFFFFFFF8;
              v753 = v570;
              v55 = v571;
              v602 = RtlUIntAdd(v572, 8u, &v784);
              v10 = 0LL;
              v471 = v602;
              if ( v602 < 0 )
              {
LABEL_729:
                v573 = v604;
                goto LABEL_685;
              }
              v605 = v604;
              v750 = v604;
              v753 = v603;
              if ( !*(_QWORD *)&v769[2] )
              {
                v471 = -1073741811;
                goto LABEL_729;
              }
              v606 = 1;
              v753 = v603;
              if ( v769[0] <= 1 )
              {
                goto LABEL_731;
              }
              v607 = *(UINT **)&v769[2];
              v796 = *(_QWORD *)&v769[2];
              ullAugend = (size_t)v457;
              v762 = v52;
              v765 = (ULONGLONG)v55;
              v750 = v605;
              while ( (unsigned int)v10 < v606 )
              {
                v768 = *v607;
                v471 = RtlULongLongAdd((ULONGLONG)v607, 4uLL, &v796);
                if ( v471 < 0 || (v471 = RtlULongLongAdd(v796, v768, &v796), v471 < 0) )
                {
LABEL_738:
                  v573 = v750;
                  v4 = v606;
                  v10 = 0LL;
                  goto LABEL_686;
                }
                v607 = (UINT *)v796;
                LODWORD(v10) = v606 + v608;
              }
              puResult[0] = *v607;
              v609 = RtlULongLongAdd((ULONGLONG)v607, 4uLL, &v796);
              v10 = 0LL;
              v471 = v609;
              if ( v609 < 0 )
              {
                goto LABEL_732;
              }
              v753 = v610;
              if ( !*(_QWORD *)&v769[2] || (v753 = v610, v769[0] <= 2) )
              {
LABEL_731:
                v471 = -1073741811;
LABEL_732:
                v573 = v750;
                v4 = v606;
                goto LABEL_686;
              }
              v611 = *(UINT **)&v769[2];
              v796 = *(_QWORD *)&v769[2];
              while ( (unsigned int)v10 < 2 )
              {
                v768 = *v611;
                v471 = RtlULongLongAdd((ULONGLONG)v611, 4uLL, &v796);
                if ( v471 < 0 )
                {
                  goto LABEL_738;
                }
                v471 = RtlULongLongAdd(v796, v768, &v796);
                if ( v471 < 0 )
                {
                  goto LABEL_738;
                }
                v611 = (UINT *)v796;
                LODWORD(v10) = v606 + v612;
              }
              v613 = RtlULongLongAdd((ULONGLONG)v611, 4uLL, &v796);
              v10 = 0LL;
              v471 = v613;
              if ( v613 < 0 )
              {
                goto LABEL_684;
              }
              v753 = v614;
              LODWORD(uAugend) = 4;
              v471 = RtlUIntAdd(4u, v784, (UINT *)&uAugend);
              if ( v471 < 0 )
              {
                goto LABEL_684;
              }
              v471 = RtlUIntAdd(uAugend, v615, (UINT *)&uAugend);
              if ( v471 < 0 )
              {
                goto LABEL_684;
              }
              v471 = RtlUIntAdd(uAugend, puResult[0], (UINT *)&uAugend);
              if ( v471 < 0 )
              {
                goto LABEL_684;
              }
              v471 = RtlUIntAdd(uAugend, (_DWORD)v10 + 4, (UINT *)&uAugend);
              if ( v471 < 0 )
              {
                goto LABEL_684;
              }
              v471 = RtlUIntAdd(uAugend, v616, (UINT *)&uAugend);
              if ( v471 < 0 )
              {
                goto LABEL_684;
              }
              v618 = uAugend;
              v753 = v617;
              if ( (unsigned int)uAugend > 0x400000 )
              {
                v471 = -2147418113;
                goto LABEL_684;
              }
              uAddend[0] = uAugend;
              v619 = GetProcessHeap();
              v620 = HeapAlloc(v619, 8u, v618);
              v621 = v776;
              v10 = 0LL;
              if ( v620 )
              {
                v621 = (ULONGLONG)v620;
              }
              v776 = v621;
              v471 = v620 != 0LL ? 0x10000000 : -805306345;
              if ( !v620 )
              {
                goto LABEL_684;
              }
              hModule = 0LL;
              v791 = 0LL;
              v792 = 0LL;
              if ( !v753 || !v621 )
              {
                v471 = -2147024809;
                goto LABEL_684;
              }
              LODWORD(v792) = v756[0];
              *(_QWORD *)((char *)&v792 + 4) = uAddend[0];
              *(_QWORD *)&v791 = v753;
              *((_QWORD *)&v791 + 1) = v621;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                && (v623 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
              {
                v624 = v623(134LL, &v791);
                v471 = v624 | 0x10000000;
                if ( v624 >= 0 )
                {
                  v625 = DWORD1(v792);
                  v10 = 0LL;
                  goto LABEL_778;
                }
                v10 = 0LL;
              }
              else
              {
                v622 = GetLastError();
                v10 = 0LL;
                v471 = v622;
                if ( v622 > 0 )
                {
                  v471 = (unsigned __int16)v622 | 0x80070000;
                }
                if ( v471 >= 0 )
                {
                  v471 = -2147467259;
                }
              }
              if ( v471 == -805306333 )
              {
                v471 = -2147024774;
                goto LABEL_684;
              }
              if ( v471 < 0 )
              {
                goto LABEL_684;
              }
              v625 = uAddend[0];
LABEL_778:
              v758 = v776;
              *(_QWORD *)v759 = 0LL;
              v756[0] = 0;
              if ( v625 < 4 )
              {
LABEL_779:
                v471 = -805306306;
                goto LABEL_684;
              }
              v626 = *(unsigned int *)v776;
              v768 = *(_DWORD *)v776;
              v627 = RtlULongLongAdd(v776, 4uLL, &v758);
              if ( v627 >= 0 )
              {
                v627 = RtlUIntAdd(0, 4u, v756);
                if ( v627 >= 0 )
                {
                  if ( v628 - v756[0] < (unsigned int)v626 )
                  {
                    goto LABEL_779;
                  }
                  pcchLength = v758;
                  v766 = v626;
                  v627 = RtlULongLongAdd(v758, (unsigned int)v626, &v758);
                  if ( v627 >= 0 )
                  {
                    v627 = RtlUIntAdd(v756[0], v626, v756);
                    if ( v627 >= 0 )
                    {
                      if ( v629 - v756[0] < 4 )
                      {
                        goto LABEL_779;
                      }
                      puResult[0] = *(_DWORD *)v758;
                      v627 = RtlULongLongAdd(v758, 4uLL, &v758);
                      if ( v627 >= 0 )
                      {
                        v627 = RtlUIntAdd(v756[0], 4u, v756);
                        if ( v627 >= 0 )
                        {
                          if ( v630 - v756[0] < (unsigned int)v631 )
                          {
LABEL_789:
                            v471 = -805306306;
                            goto LABEL_683;
                          }
                          v795 = v758;
                          v770 = v631;
                          v627 = RtlULongLongAdd(v758, v631, &v758);
                          if ( v627 >= 0 )
                          {
                            v627 = RtlUIntAdd(v756[0], v632, v756);
                            if ( v627 >= 0 )
                            {
                              if ( v633 - v756[0] < 4 )
                              {
                                goto LABEL_789;
                              }
                              uAddend[0] = *(_DWORD *)v758;
                              v627 = RtlULongLongAdd(v758, 4uLL, &v758);
                              if ( v627 >= 0 )
                              {
                                v627 = RtlUIntAdd(v756[0], 4u, v756);
                                if ( v627 >= 0 )
                                {
                                  if ( v634 - v756[0] < v635 )
                                  {
                                    goto LABEL_789;
                                  }
                                  v627 = RtlUIntAdd(v756[0], v635, v756);
                                  if ( v627 >= 0 )
                                  {
                                    if ( v636 != v756[0] || (unsigned int)(v637 + v638 + v626) + 12LL != v636 )
                                    {
                                      goto LABEL_789;
                                    }
                                    v639 = GetProcessHeap();
                                    v640 = HeapAlloc(v639, 8u, 0x30uLL);
                                    dwBytes = (SIZE_T)v640;
                                    v641 = 0LL;
                                    if ( v640 )
                                    {
                                      v641 = v640;
                                    }
                                    v796 = (ULONGLONG)v641;
                                    Size = 0LL;
                                    v627 = v640 == 0LL ? 0xC0000017 : 0;
                                    if ( !dwBytes )
                                    {
                                      goto LABEL_805;
                                    }
                                    if ( pcchLength )
                                    {
                                      *(_DWORD *)v641 = v768;
                                      v642 = GetProcessHeap();
                                      v643 = HeapAlloc(v642, 8u, v766);
                                      if ( !v643 )
                                      {
                                        v627 = STATUS_NO_MEMORY;
LABEL_805:
                                        if ( v641 )
                                        {
                                          Size = v641[1];
                                          if ( Size )
                                          {
                                            v644 = GetProcessHeap();
                                            HeapFree(v644, 0, (LPVOID)Size);
                                            v641[1] = 0LL;
                                          }
                                          Size = v641[3];
                                          if ( Size )
                                          {
                                            v645 = GetProcessHeap();
                                            HeapFree(v645, 0, (LPVOID)Size);
                                            v641[3] = 0LL;
                                          }
                                          Size = v641[5];
                                          if ( Size )
                                          {
                                            v646 = GetProcessHeap();
                                            HeapFree(v646, 0, (LPVOID)Size);
                                            v641[5] = 0LL;
                                          }
                                          v647 = GetProcessHeap();
                                          HeapFree(v647, 0, v641);
                                        }
                                        v648 = *(SIZE_T **)v759;
                                        goto LABEL_814;
                                      }
                                      v641[1] = v643;
                                      v627 = 0;
                                      memcpy_0(v643, (const void *)pcchLength, v766);
                                      v650 = v750;
                                      ullAugend = (size_t)v457;
                                      v762 = v52;
                                      v765 = (ULONGLONG)v55;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v641 = 0;
                                      v641[1] = 0LL;
                                      v650 = v750;
                                    }
                                    v651 = v796;
                                    if ( v795 )
                                    {
                                      *(_DWORD *)(v796 + 16) = puResult[0];
                                      v652 = GetProcessHeap();
                                      v653 = HeapAlloc(v652, 8u, v770);
                                      if ( !v653 )
                                      {
LABEL_824:
                                        v641 = (_QWORD *)v796;
                                        v627 = STATUS_NO_MEMORY;
                                        goto LABEL_805;
                                      }
                                      *(_QWORD *)(v796 + 24) = v653;
                                      v627 = 0;
                                      memcpy_0(v653, (const void *)v795, v770);
                                      v651 = v796;
                                      ullAugend = (size_t)v457;
                                      v762 = v52;
                                      v765 = (ULONGLONG)v55;
                                      v750 = v650;
                                    }
                                    else
                                    {
                                      *(_DWORD *)(v796 + 16) = 0;
                                      *(_QWORD *)(v651 + 24) = 0LL;
                                    }
                                    if ( v758 )
                                    {
                                      v654 = uAddend[0];
                                      *(_DWORD *)(v651 + 32) = uAddend[0];
                                      v655 = v654;
                                      Size = v654;
                                      v656 = GetProcessHeap();
                                      v657 = HeapAlloc(v656, 8u, v655);
                                      if ( !v657 )
                                      {
                                        goto LABEL_824;
                                      }
                                      *(_QWORD *)(v796 + 40) = v657;
                                      v627 = 0;
                                      memcpy_0(v657, (const void *)v758, Size);
                                      v651 = v796;
                                      ullAugend = (size_t)v457;
                                      v762 = v52;
                                      v765 = (ULONGLONG)v55;
                                      v750 = v650;
                                    }
                                    else
                                    {
                                      *(_DWORD *)(v651 + 32) = 0;
                                      *(_QWORD *)(v651 + 40) = 0LL;
                                    }
                                    v648 = (SIZE_T *)v651;
LABEL_814:
                                    v10 = 0LL;
                                    if ( v627 < 0 )
                                    {
                                      v757 = 0LL;
                                      v649 = 0LL;
                                      if ( v648 )
                                      {
                                        Size = v648[1];
                                        if ( Size )
                                        {
                                          v658 = GetProcessHeap();
                                          HeapFree(v658, 0, (LPVOID)Size);
                                          v648[1] = 0LL;
                                        }
                                        Size = v648[3];
                                        if ( Size )
                                        {
                                          v659 = GetProcessHeap();
                                          HeapFree(v659, 0, (LPVOID)Size);
                                          v648[3] = 0LL;
                                        }
                                        Size = v648[5];
                                        if ( Size )
                                        {
                                          v660 = GetProcessHeap();
                                          HeapFree(v660, 0, (LPVOID)Size);
                                          v648[5] = 0LL;
                                        }
                                        v661 = GetProcessHeap();
                                        HeapFree(v661, 0, v648);
                                        v10 = 0LL;
                                        v649 = 0LL;
                                        v757 = 0LL;
                                      }
                                    }
                                    else
                                    {
                                      v649 = (unsigned int *)v648;
                                      v757 = v648;
                                    }
LABEL_838:
                                    v471 = v627 | 0x10000000;
                                    if ( v471 < 0 )
                                    {
                                      goto LABEL_684;
                                    }
                                    if ( !v649
                                      || (v662 = *((_QWORD *)v649 + 1), (dwBytes = v662) == 0)
                                      || *v649 == (_DWORD)v10 )
                                    {
                                      v471 = -805306355;
                                      goto LABEL_684;
                                    }
                                    v795 = *v649 - 8LL;
                                    v663 = v795;
                                    v664 = (size_t)DirectUI::HAlloc((DirectUI *)v795);
                                    v10 = 0LL;
                                    pcchLength = v664;
                                    v666 = (DirectUI *)v664;
                                    if ( !v664 )
                                    {
LABEL_871:
                                      v471 = -805306367;
                                      v797 = 0LL;
                                      goto LABEL_684;
                                    }
                                    LOBYTE(v665) = 0;
                                    v796 = 0x7F1137FAB69605ELL;
                                    LOBYTE(uAddend[1]) = 0;
                                    Size = v664;
                                    v667 = (unsigned __int8 *)v662;
                                    v668 = v663 & 7;
                                    if ( (v663 & 7) != 0 )
                                    {
                                      v767 = 0;
                                      v669 = 0;
                                      puResult[0] = 0;
                                      v670 = 0;
                                      if ( !v668 )
                                      {
                                        v675 = 154101157;
                                        v759[0] = 0;
                                        v767 = 0;
LABEL_861:
                                        v675 = v675 >> (8 * (4 - v668)) << (8 * (4 - v668));
                                        goto LABEL_863;
                                      }
                                      v671 = v750;
                                      v672 = v757;
                                      do
                                      {
                                        v673 = *v667++;
                                        if ( v669 >= 4 )
                                        {
                                          v767 |= v673 << v772;
                                        }
                                        else
                                        {
                                          v670 |= v673 << (v772 - 32);
                                        }
                                        v772 -= 8;
                                        v669 = puResult[0] + 1;
                                        puResult[0] = v669;
                                      }
                                      while ( (int)v669 < v668 );
                                      v674 = (_BYTE *)Size;
                                      v759[0] = v670;
                                      v675 = v670 ^ 0x92F65A5;
                                      v676 = v767 ^ 0x699A899C;
                                      v677 = v670;
                                      v665 = (void *)(v670 ^ 0x92F65A5);
                                      v768 = v767 ^ 0x699A899C;
                                      v678 = 0;
                                      v679 = v767 ^ 0x699A899C;
                                      puResult[0] = 0;
                                      do
                                      {
                                        v750 = v671;
                                        v766 = (ULONGLONG)(v674 + 1);
                                        if ( v678 >= 4 )
                                        {
                                          v676 = (v676 << 8) | HIBYTE(v676);
                                          v680 = v676;
                                        }
                                        else
                                        {
                                          v665 = (void *)(((_DWORD)v665 << 8) | ((unsigned int)v665 >> 24));
                                          v680 = (char)v665;
                                        }
                                        *v674 = v680;
                                        v674 = (_BYTE *)v766;
                                        v678 = puResult[0] + 1;
                                        v671 = v750;
                                        puResult[0] = v678;
                                      }
                                      while ( v678 < v668 );
                                      LOBYTE(v665) = uAddend[1];
                                      v664 = v766;
                                      v5 = Src;
                                      v666 = (DirectUI *)pcchLength;
                                      v759[0] = v677;
                                      v757 = v672;
                                      ullAugend = (size_t)v457;
                                      v765 = (ULONGLONG)v55;
                                      v762 = v52;
                                      if ( (unsigned int)v668 > 4 )
                                      {
                                        v670 = v679 >> (8 * (8 - v668)) << (8 * (8 - v668));
                                        goto LABEL_863;
                                      }
                                      v670 = 0;
                                      if ( (unsigned int)v668 < 4 )
                                      {
                                        goto LABEL_861;
                                      }
                                    }
                                    else
                                    {
                                      v759[0] = 0;
                                      v670 = 0;
                                      v675 = 0;
                                    }
LABEL_863:
                                    Size = v795 >> 3;
                                    if ( v795 >> 3 )
                                    {
                                      v681 = HIDWORD(v796);
                                      v682 = (_BYTE *)(v664 + 7);
                                      LODWORD(v665) = v759[0];
                                      v683 = Size;
                                      v684 = HIDWORD(v796) ^ 0xAB69605E;
                                      v685 = WORD2(v796);
                                      v755[0] = 24670;
                                      v686 = v667 + 2;
                                      v768 = WORD2(v796);
                                      do
                                      {
                                        v687 = v686[1] | ((*v686 | ((*(v686 - 1) | (*(v686 - 2) << 8)) << 8)) << 8);
                                        v688 = v687 ^ v675;
                                        v689 = v686[4] | ((v686[3] | (v686[2] << 8)) << 8);
                                        v690 = v686[5];
                                        Size = (SIZE_T)(v686 + 8);
                                        v691 = v690 | (v689 << 8);
                                        v692 = v688 ^ v691 ^ v670 ^ v684;
                                        v693 = (__ROR4__(v692, 22) + v685 * __ROR4__(v692 + 1419157410, 27)) ^ v688;
                                        v694 = (WORD1(v796) * __ROR4__(v681 + v693, 9) - __ROR4__(v693, 30)) ^ v692;
                                        v695 = (v755[0] * (v694 - v685) - (v694 >> 13)) ^ v693;
                                        v696 = (HIWORD(v796) * __ROR4__(WORD1(v796) ^ v695, 26) - __ROR4__(v695, 30)) ^ v694;
                                        v697 = (v681 - (v696 ^ 0xAB69605E)) ^ v695;
                                        v698 = (WORD1(v796) * (v685 ^ v697)) ^ __ROR4__(v697, 6) ^ v696;
                                        v699 = (__ROR4__(v698, 30) + v755[0] * __ROR4__(v681 + v698, 15)) ^ v697;
                                        v700 = (HIWORD(v796) * __ROR4__(v699 + 1419157410, 14) - __ROR4__(v699, 24)) ^ v698;
                                        v701 = __ROR4__(v700, 10) ^ (v685 * __ROR4__(v700 ^ 0xAB69605E, 12)) ^ v699;
                                        v702 = (v701 >> 10) ^ (WORD1(v796) * (HIWORD(v796) ^ v701)) ^ v700;
                                        v703 = (HIWORD(v796) * (v755[0] + __ROR4__(~v702, 5))) ^ v701;
                                        v704 = v702 ^ (v703 - HIWORD(v796)) ^ 0xAB69605E;
                                        v705 = ((v704 >> 2) + v685 * __ROR4__(HIWORD(v796) ^ v704, 30)) ^ v703;
                                        v706 = (__ROR4__(v705, 25) + WORD1(v796) * __ROR4__(v705 - v681, 6)) ^ v704;
                                        v707 = (v755[0] * (v685 ^ v706) + __ROR4__(v706, 9)) ^ v705;
                                        v708 = (__ROR4__(v707, 25) + HIWORD(v796) * __ROR4__(WORD1(v796) ^ v707, 27)) ^ v706;
                                        v709 = v708 ^ v684 ^ v707;
                                        v710 = (v685 * (__ROR4__(v709, 3) - WORD1(v796))) ^ v708;
                                        v711 = (v755[0] * __ROR4__(v710 - v681, 1) - __ROR4__(v710, 6)) ^ v709;
                                        v712 = (__ROR4__(v711, 18) + HIWORD(v796) * __ROR4__(v711 - 1419157410, 29)) ^ v710;
                                        v713 = (v685 * __ROR4__(v712 - 1419157410, 17) - __ROR4__(v712, 14)) ^ v711;
                                        v714 = (v713 >> 3) ^ (WORD1(v796) * (v713 ^ v755[0])) ^ v712;
                                        v715 = v714 ^ v681;
                                        v716 = v714;
                                        v670 = v767 ^ v714;
                                        v767 = v691;
                                        v675 = (unsigned int)v665 ^ __ROR4__(v716, 30) ^ (v755[0] * __ROR4__(v715, 28)) ^ v713;
                                        v665 = (void *)v687;
                                        *(v682 - 4) = v675;
                                        *v682 = v670;
                                        v682 += 8;
                                        *(v682 - 13) = (unsigned __int64)v675 >> 8;
                                        *(v682 - 9) = BYTE1(v670);
                                        v686 = (unsigned __int8 *)Size;
                                        *(v682 - 14) = (unsigned __int16)((unsigned __int64)v675 >> 8) >> 8;
                                        *(v682 - 10) = (unsigned __int16)(v670 >> 8) >> 8;
                                        *(v682 - 15) = __ROR4__(
                                                         ((((unsigned __int64)v675 >> 8) | (v675 << 24)) >> 8) | ((((unsigned __int64)v675 >> 8) | (v675 << 24)) << 24),
                                                         8);
                                        v685 = v768;
                                        *(v682 - 11) = __ROR4__(
                                                         (((v670 >> 8) | (v670 << 24)) >> 8) | (((v670 >> 8) | (v670 << 24)) << 24),
                                                         8);
                                        --v683;
                                      }
                                      while ( v683 );
                                      LOBYTE(v665) = uAddend[1];
                                      v5 = Src;
                                      v52 = v762;
                                      v55 = (void *)v765;
                                      v457 = (unsigned int *)ullAugend;
                                      v666 = (DirectUI *)pcchLength;
                                    }
                                    for ( j = 0LL; j < v795; ++j )
                                    {
                                      LOBYTE(v665) = *((_BYTE *)v666 + j) ^ (unsigned __int8)v665;
                                    }
                                    ullAugend = (size_t)v753;
                                    v718 = v757;
                                    v796 = (ULONGLONG)v750;
                                    if ( (unsigned __int8)v665 != *(_QWORD *)(v795 + dwBytes) )
                                    {
                                      DirectUI::HFree(v666, v665);
                                      v10 = 0LL;
                                      goto LABEL_871;
                                    }
                                    v758 = (ULONGLONG)v666;
                                    v755[0] = 0;
                                    if ( (unsigned int)v795 >= 4 )
                                    {
                                      v768 = *(_DWORD *)v666;
                                      v719 = RtlULongLongAdd((ULONGLONG)v666, 4uLL, &v758);
                                      v573 = (void *)v796;
                                      v720 = v719;
                                      v753 = (LPVOID)ullAugend;
                                      v797 = v721;
                                      v757 = v722;
                                      if ( v719 < 0 )
                                      {
                                        goto LABEL_910;
                                      }
                                      v720 = RtlUIntAdd(0, 4u, v755);
                                      v753 = (LPVOID)ullAugend;
                                      v797 = v666;
                                      v757 = v718;
                                      if ( v720 < 0 )
                                      {
                                        goto LABEL_910;
                                      }
                                      if ( (unsigned int)(v795 - v755[0]) < 4 )
                                      {
                                        v753 = (LPVOID)ullAugend;
LABEL_909:
                                        v720 = STATUS_DATA_ERROR;
                                        v757 = v718;
                                        v797 = v666;
                                        goto LABEL_910;
                                      }
                                      v767 = *(_DWORD *)v758;
                                      v720 = RtlULongLongAdd(v758, 4uLL, &v758);
                                      v797 = v723;
                                      v753 = (LPVOID)ullAugend;
                                      v757 = v724;
                                      if ( v720 < 0 )
                                      {
                                        goto LABEL_910;
                                      }
                                      v720 = RtlUIntAdd(v755[0], 4u, v755);
                                      v797 = v666;
                                      v753 = (LPVOID)ullAugend;
                                      v757 = v718;
                                      if ( v720 < 0 )
                                      {
                                        goto LABEL_910;
                                      }
                                      if ( (int)v795 - v755[0] < v767 )
                                      {
LABEL_908:
                                        v753 = (LPVOID)ullAugend;
                                        goto LABEL_909;
                                      }
                                      v725 = RtlUIntAdd(v755[0], v767, v755);
                                      v573 = (void *)v796;
                                      v720 = v725;
                                      v753 = (LPVOID)ullAugend;
                                      v797 = v666;
                                      v757 = v718;
                                      if ( v725 < 0 )
                                      {
LABEL_910:
                                        v4 = 1;
                                        v10 = 0LL;
LABEL_911:
                                        v471 = v720 | 0x10000000;
LABEL_686:
                                        if ( !v573 )
                                        {
LABEL_688:
                                          if ( v457 )
                                          {
                                            v575 = (void *)*((_QWORD *)v457 + 1);
                                            if ( v575 )
                                            {
                                              v576 = GetProcessHeap();
                                              HeapFree(v576, 0, v575);
                                              *((_QWORD *)v457 + 1) = 0LL;
                                            }
                                            v577 = (void *)*((_QWORD *)v457 + 3);
                                            if ( v577 )
                                            {
                                              v578 = GetProcessHeap();
                                              HeapFree(v578, 0, v577);
                                              *((_QWORD *)v457 + 3) = 0LL;
                                            }
                                            v579 = (void *)*((_QWORD *)v457 + 5);
                                            if ( v579 )
                                            {
                                              v580 = GetProcessHeap();
                                              HeapFree(v580, 0, v579);
                                              *((_QWORD *)v457 + 5) = 0LL;
                                            }
                                            v581 = GetProcessHeap();
                                            HeapFree(v581, 0, v457);
                                            v10 = 0LL;
                                          }
                                          v582 = v753;
                                          if ( v753 )
                                          {
                                            v583 = GetProcessHeap();
                                            HeapFree(v583, 0, v582);
                                            v10 = 0LL;
                                          }
                                          v584 = (void *)v776;
                                          if ( v776 )
                                          {
                                            v585 = GetProcessHeap();
                                            HeapFree(v585, 0, v584);
                                            v10 = 0LL;
                                          }
                                          v586 = v757;
                                          if ( v757 )
                                          {
                                            v587 = (void *)*((_QWORD *)v757 + 1);
                                            if ( v587 )
                                            {
                                              v588 = GetProcessHeap();
                                              HeapFree(v588, 0, v587);
                                              v586[1] = 0LL;
                                            }
                                            v589 = (void *)v586[3];
                                            if ( v589 )
                                            {
                                              v590 = GetProcessHeap();
                                              HeapFree(v590, 0, v589);
                                              v586[3] = 0LL;
                                            }
                                            v591 = (void *)v586[5];
                                            if ( v591 )
                                            {
                                              v592 = GetProcessHeap();
                                              HeapFree(v592, 0, v591);
                                              v586[5] = 0LL;
                                            }
                                            v593 = GetProcessHeap();
                                            HeapFree(v593, 0, v586);
                                            v10 = 0LL;
                                          }
                                          v594 = v797;
                                          if ( v797 )
                                          {
                                            v595 = GetProcessHeap();
                                            HeapFree(v595, 0, v594);
                                            v10 = 0LL;
                                          }
                                          if ( v471 >= 0 )
                                          {
                                            v596 = 1;
                                            if ( LODWORD(v786[0]) )
                                            {
                                              v597 = (_DWORD *)v786[1];
                                              if ( v786[1] )
                                              {
                                                v766 = v786[1];
                                                if ( RtlULongLongAdd(v786[1], 4uLL, &v766) >= 0 )
                                                {
                                                  v599 = (_DWORD *)v766;
                                                  if ( *v597 == (_DWORD)v10 )
                                                  {
                                                    v599 = v10;
                                                  }
                                                  if ( *v597 == 4 && *v599 >= (int)v10 && v597 && v598 > v596 )
                                                  {
                                                    for ( ullAugend = (size_t)v597; ; v597 = (_DWORD *)ullAugend )
                                                    {
                                                      v600 = RtlULongLongAdd((ULONGLONG)v597, 4uLL, &ullAugend);
                                                      if ( v601 >= v596
                                                        || v600 < 0
                                                        || RtlULongLongAdd(ullAugend, (unsigned int)*v597, &ullAugend) < 0 )
                                                      {
                                                        break;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            v4 = v596;
                                          }
                                          goto LABEL_916;
                                        }
LABEL_687:
                                        v574 = GetProcessHeap();
                                        HeapFree(v574, 0, v573);
                                        v10 = 0LL;
                                        goto LABEL_688;
                                      }
                                      if ( (unsigned __int64)v666 + (unsigned int)v795 >= v767 + v758
                                        && (unsigned __int64)v666 + (unsigned int)v795 - v758 - v767 < 8 )
                                      {
                                        v573 = (void *)v796;
                                        v720 = 0;
                                        pcchLength = 0LL;
                                        v766 = 0LL;
                                        v770 = 0LL;
                                        v765 = 0LL;
                                        puResult[0] = 0;
                                        v797 = v666;
                                        v757 = v718;
                                        v753 = (LPVOID)ullAugend;
                                        if ( v758 )
                                        {
                                          Size = v758;
                                          v720 = RtlULongLongAdd(v758, v767, &v766);
                                          v797 = v726;
                                          v757 = v727;
                                          v753 = (LPVOID)ullAugend;
                                          v4 = 1;
                                          if ( v720 >= 0 )
                                          {
                                            v797 = v726;
                                            v10 = 0LL;
                                            v728 = Size;
                                            v757 = v727;
                                            v729 = v766;
                                            v753 = (LPVOID)ullAugend;
                                            while ( v728 < v729 )
                                            {
                                              v720 = RtlULongLongAdd(v728, 4uLL, &v770);
                                              if ( v720 < 0 )
                                              {
                                                goto LABEL_904;
                                              }
                                              if ( v770 > v731 )
                                              {
                                                goto LABEL_894;
                                              }
                                              v732 = *v730;
                                              v772 = (unsigned int)v10;
                                              v720 = RtlUIntAdd(4u, v732, &v772);
                                              if ( v720 < 0 )
                                              {
                                                goto LABEL_911;
                                              }
                                              v720 = RtlULongLongAdd(v733, v772, &v765);
                                              if ( v720 < 0 )
                                              {
                                                goto LABEL_904;
                                              }
                                              v728 = v765;
                                              if ( v765 > v729 )
                                              {
                                                goto LABEL_894;
                                              }
                                              ++puResult[0];
                                            }
                                            if ( v728 == v729 )
                                            {
                                              goto LABEL_896;
                                            }
LABEL_894:
                                            v720 = STATUS_INVALID_PARAMETER;
                                            goto LABEL_911;
                                          }
                                          goto LABEL_904;
                                        }
                                        v4 = 1;
LABEL_896:
                                        v734 = v767;
                                        if ( v767 )
                                        {
                                          v735 = GetProcessHeap();
                                          v736 = HeapAlloc(v735, 8u, v767);
                                          pcchLength = (size_t)v736;
                                          if ( !v736 )
                                          {
                                            v720 = STATUS_NO_MEMORY;
LABEL_904:
                                            v10 = 0LL;
                                            if ( v720 >= 0 && v768 != LODWORD(v786[0]) )
                                            {
                                              v720 = STATUS_DATA_ERROR;
                                            }
                                            goto LABEL_911;
                                          }
                                          v734 = v767;
                                          v720 = 0;
                                        }
                                        else
                                        {
                                          v736 = (void *)pcchLength;
                                        }
                                        if ( v758 )
                                        {
                                          memcpy_0(v736, (const void *)v758, v734);
                                        }
                                        v786[1] = pcchLength;
                                        v786[0] = __PAIR64__(v767, puResult[0]);
                                        goto LABEL_904;
                                      }
                                    }
                                    v573 = (void *)v796;
                                    goto LABEL_908;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v10 = 0LL;
                    }
                  }
                }
              }
              v649 = (unsigned int *)v757;
              goto LABEL_838;
            }
            v545 = v796;
LABEL_648:
            v457 = (unsigned int *)v545;
            v796 = 0LL;
            goto LABEL_649;
          }
          v534 = -1073741801;
        }
        v539 = v750;
        goto LABEL_638;
      }
      goto LABEL_915;
    }
    v460 = (v774 + 7) & 0xFFFFFFF8;
    if ( v460 < v774 )
    {
      goto LABEL_915;
    }
    v774 = (v774 + 7) & 0xFFFFFFF8;
    v461 = v460;
    v462 = GetProcessHeap();
    v463 = HeapAlloc(v462, 8u, v461);
    v10 = 0LL;
    v773 = v463;
    if ( v463 )
    {
      *v463 = v769[0];
      v770 = (ULONGLONG)v463;
      v464 = RtlULongLongAdd((ULONGLONG)v463, 4uLL, &v770);
      v766 = v466;
      v458 = v464;
      if ( v464 >= 0 )
      {
        v467 = v770;
        *(_DWORD *)v770 = v769[1];
        v468 = RtlULongLongAdd(v467, v465, &v770);
        v766 = v469;
        v458 = v468;
        if ( v468 >= 0 )
        {
          *(_QWORD *)(v774 + v469 - 8) = dwBytes;
          memcpy_0((void *)v770, *(const void **)&v769[2], v769[1]);
          v10 = 0LL;
          v459 = v774;
          v750 = v773;
          LODWORD(uAugend) = v774;
LABEL_604:
          v762 = v52;
          v765 = (ULONGLONG)v55;
          goto LABEL_605;
        }
      }
      v470 = GetProcessHeap();
      HeapFree(v470, 0, (LPVOID)v766);
      v10 = 0LL;
    }
    else
    {
      v458 = STATUS_NO_MEMORY;
    }
    v459 = (unsigned int)v457;
    goto LABEL_604;
  }
  v1 = v768;
  v4 = 1;
  v2 = v768;
LABEL_927:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v776);
  if ( v5 >= 0 )
  {
    if ( v1 == 4 )
    {
      v2 = *v787;
      goto LABEL_939;
    }
    goto LABEL_935;
  }
  if ( v5 != -805306316 )
  {
    if ( v5 == -805306139 || v5 == -1073425151 )
    {
      v771 = -1073418201;
      goto LABEL_939;
    }
    if ( v5 == -805306306 )
    {
      v771 = -1073418200;
      goto LABEL_939;
    }
    v771 = v5;
    if ( v5 != -2147024774 )
    {
      goto LABEL_939;
    }
LABEL_935:
    v771 = -1073418210;
    goto LABEL_939;
  }
  v771 = -1073418222;
LABEL_939:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v787);
  if ( v771 < 0 || v2 != v4 )
  {
    return 0;
  }
  return v4;
}
