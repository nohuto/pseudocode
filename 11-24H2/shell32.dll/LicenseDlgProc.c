/*
 * XREFs of ?LicenseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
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

INT_PTR __fastcall LicenseDlgProc(HWND a1, int a2, __int16 a3)
{
  HWND v3; // r15
  int v4; // edx
  int v6; // ebx
  HANDLE FileW; // rsi
  _BYTE *v8; // rax
  _BYTE *v9; // rdi
  HWND DlgItem; // rax
  HWND v11; // rbx
  void *v12; // rsi
  int v13; // edi
  int v14; // ebx
  HLOCAL v15; // rax
  int v16; // r14d
  void *v17; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v19; // rax
  void *v20; // r12
  HANDLE v21; // rax
  NTSTATUS v22; // eax
  NTSTATUS v23; // eax
  UINT v24; // r10d
  NTSTATUS v25; // eax
  UINT v26; // r9d
  UINT v27; // r10d
  NTSTATUS v28; // eax
  UINT v29; // r10d
  NTSTATUS v30; // eax
  size_t v31; // rdx
  NTSTATUS v32; // eax
  UINT v33; // r10d
  NTSTATUS v34; // eax
  UINT v35; // r10d
  NTSTATUS v36; // eax
  UINT v37; // esi
  HANDLE v38; // rax
  LPVOID v39; // rax
  unsigned __int8 *v40; // rsi
  UINT v41; // r11d
  UINT *v42; // r9
  UINT v43; // r10d
  _DWORD *v44; // rax
  NTSTATUS v45; // eax
  unsigned int v46; // r11d
  UINT *v47; // r9
  UINT v48; // r10d
  UINT v49; // edx
  ULONGLONG v50; // r9
  int v51; // r10d
  _DWORD *v52; // r9
  UINT v53; // r10d
  void *v54; // rsi
  HANDLE v55; // rax
  HANDLE v56; // rax
  HANDLE v57; // rax
  HANDLE v58; // rax
  _OWORD *v59; // r15
  HANDLE v60; // rax
  _OWORD *v61; // r12
  NTSTATUS v62; // eax
  UINT v63; // r11d
  UINT *v64; // r9
  UINT v65; // edx
  ULONGLONG v66; // r9
  unsigned int *v67; // r9
  unsigned int v68; // r10d
  NTSTATUS v69; // eax
  size_t v70; // rdx
  UINT v71; // r11d
  UINT *v72; // r9
  UINT v73; // r10d
  UINT v74; // edx
  ULONGLONG v75; // r9
  int v76; // r10d
  _DWORD *v77; // r9
  _QWORD *v78; // rax
  ULONGLONG v79; // rcx
  UINT v80; // r11d
  NTSTATUS v81; // eax
  UINT *v82; // r9
  UINT v83; // edx
  ULONGLONG v84; // r9
  _DWORD *v85; // r9
  __int64 v86; // r10
  void *v87; // rcx
  NTSTATUS v88; // eax
  UINT v89; // r10d
  UINT v90; // r11d
  UINT *v91; // r9
  UINT v92; // r10d
  UINT v93; // edx
  ULONGLONG v94; // r9
  int v95; // r10d
  UINT *v96; // r9
  _DWORD *v97; // rax
  UINT v98; // r10d
  UINT *v99; // r9
  UINT v100; // r10d
  UINT v101; // edx
  ULONGLONG v102; // r9
  int v103; // r10d
  UINT *v104; // r9
  _DWORD *v105; // rax
  UINT v106; // ecx
  UINT v107; // r9d
  UINT v108; // r10d
  UINT v109; // r10d
  UINT v110; // r10d
  UINT v111; // r10d
  UINT *v112; // r13
  UINT v113; // r9d
  void *v114; // r10
  NTSTATUS v115; // r14d
  UINT v116; // ecx
  UINT v117; // esi
  HANDLE v118; // rax
  unsigned __int8 *v119; // rax
  NTSTATUS v120; // eax
  unsigned int v121; // r9d
  size_t v122; // rcx
  size_t v123; // rcx
  NTSTATUS v124; // eax
  HANDLE v125; // rax
  unsigned __int64 v126; // r14
  unsigned __int8 v127; // al
  unsigned __int64 v128; // rcx
  unsigned __int64 v129; // r11
  unsigned int v130; // r14d
  UINT v131; // r9d
  unsigned __int8 *v132; // r8
  size_t v133; // rcx
  int v134; // r10d
  char v135; // r11
  unsigned int v136; // eax
  UINT v137; // edx
  int v138; // r9d
  UINT v139; // ecx
  unsigned int v140; // edi
  unsigned int v141; // ebx
  unsigned int v142; // r9d
  unsigned int v143; // r13d
  char v144; // dl
  _BYTE *v145; // r15
  UINT v146; // edi
  unsigned __int8 *v147; // rdx
  int v148; // r13d
  int v149; // r12d
  size_t v150; // rax
  int v151; // r11d
  int v152; // r10d
  int v153; // r9d
  int v154; // r14d
  int v155; // r9d
  int v156; // r14d
  int v157; // r9d
  unsigned int v158; // r14d
  int v159; // r9d
  int v160; // r14d
  int v161; // r9d
  int v162; // r14d
  int v163; // r9d
  int v164; // r14d
  unsigned int v165; // r9d
  unsigned int v166; // r14d
  int v167; // r9d
  int v168; // r14d
  int v169; // r9d
  UINT v170; // r14d
  int v171; // r9d
  int v172; // r14d
  int v173; // r9d
  int v174; // r14d
  unsigned int v175; // r9d
  int v176; // r14d
  int v177; // r9d
  int v178; // r9d
  unsigned int v179; // r9d
  unsigned int v180; // r8d
  HANDLE v181; // rax
  LPVOID v182; // rcx
  void *v183; // rax
  signed int v184; // r14d
  _QWORD *v185; // r14
  HANDLE v186; // rax
  void *v187; // rax
  HANDLE v188; // rax
  LPVOID v189; // rax
  _QWORD *v190; // rax
  HANDLE v191; // rax
  HANDLE v192; // rax
  HANDLE v193; // rax
  HANDLE v194; // rax
  UINT *v195; // rax
  HANDLE v196; // rax
  _QWORD *v197; // rax
  HANDLE v198; // rax
  HANDLE v199; // rax
  HANDLE v200; // rax
  HANDLE v201; // rax
  UINT v202; // edx
  UINT v203; // ecx
  NTSTATUS v204; // r14d
  _OWORD *v205; // rcx
  HANDLE v206; // rax
  LPVOID v207; // rax
  UINT *v208; // rdx
  UINT v209; // esi
  HANDLE v210; // rax
  _DWORD *v211; // rax
  void *v212; // rsi
  void *v213; // rcx
  void *v214; // rax
  ULONGLONG v215; // rcx
  ULONGLONG v216; // rcx
  HANDLE v217; // rax
  NTSTATUS v218; // eax
  void *v219; // r9
  unsigned __int8 *v220; // r10
  UINT v221; // ecx
  void *v222; // r9
  _DWORD *v223; // rcx
  int v224; // r10d
  int v225; // r10d
  void *v226; // r9
  _DWORD *v227; // rcx
  unsigned int v228; // r10d
  int v229; // r10d
  void *v230; // r9
  UINT v231; // ecx
  void *v232; // r9
  UINT v233; // r11d
  UINT v234; // r10d
  HANDLE v235; // rax
  void *v236; // rsi
  HANDLE v237; // rax
  void *v238; // rsi
  HANDLE v239; // rax
  void *v240; // rsi
  HANDLE v241; // rax
  HANDLE v242; // rax
  void *v243; // rsi
  HANDLE v244; // rax
  void *v245; // rsi
  HANDLE v246; // rax
  _QWORD *v247; // rsi
  void *v248; // r13
  HANDLE v249; // rax
  void *v250; // r13
  HANDLE v251; // rax
  void *v252; // r13
  HANDLE v253; // rax
  HANDLE v254; // rax
  void *v255; // rsi
  HANDLE v256; // rax
  UINT v257; // esi
  HANDLE v258; // rax
  LPVOID v259; // rax
  ULONGLONG v260; // r10
  signed int v261; // eax
  FARPROC v262; // rax
  int v263; // eax
  UINT v264; // r9d
  size_t v265; // rsi
  NTSTATUS v266; // r14d
  size_t *v267; // rax
  int v268; // r9d
  int v269; // r9d
  int v270; // r9d
  SIZE_T v271; // r11
  UINT v272; // r11d
  int v273; // r9d
  int v274; // r9d
  UINT v275; // r10d
  int v276; // r9d
  int v277; // r10d
  int v278; // r11d
  HANDLE v279; // rax
  _DWORD *v280; // rax
  _DWORD *v281; // rcx
  const void *v282; // rsi
  HANDLE v283; // rax
  void *v284; // rcx
  void *v285; // rsi
  _QWORD *v286; // rax
  HANDLE v287; // rax
  HANDLE v288; // rax
  HANDLE v289; // rax
  HANDLE v290; // rax
  size_t *v291; // r9
  HANDLE v292; // rax
  void *v293; // rcx
  size_t v294; // rax
  unsigned int v295; // r14d
  HANDLE v296; // rax
  void *v297; // rcx
  HANDLE v298; // rax
  HANDLE v299; // rax
  HANDLE v300; // rax
  HANDLE v301; // rax
  char v302; // r14
  void *v303; // rdx
  DirectUI *v304; // r9
  unsigned __int8 *v305; // rax
  SIZE_T v306; // r8
  int v307; // r11d
  int v308; // r14d
  void *v309; // r8
  char v310; // cl
  int v311; // r10d
  UINT v312; // ecx
  int v313; // r10d
  size_t v314; // rbx
  int v315; // edi
  UINT v316; // r14d
  unsigned int v317; // r10d
  unsigned int v318; // r9d
  size_t v319; // rax
  char v320; // cl
  unsigned int v321; // esi
  int v322; // r12d
  _BYTE *v323; // r15
  UINT v324; // ebx
  unsigned __int8 *v325; // rcx
  size_t v326; // r13
  int v327; // r9d
  int v328; // r11d
  int v329; // r14d
  int v330; // r10d
  int v331; // eax
  unsigned int v332; // r10d
  unsigned int v333; // r8d
  int v334; // r14d
  unsigned int v335; // r8d
  UINT v336; // r14d
  int v337; // r8d
  unsigned int v338; // r14d
  int v339; // r8d
  UINT v340; // r14d
  int v341; // r8d
  unsigned int v342; // r14d
  int v343; // r8d
  UINT v344; // r14d
  unsigned int v345; // esi
  int v346; // r14d
  int v347; // esi
  UINT v348; // r14d
  int v349; // esi
  unsigned int v350; // r8d
  int v351; // esi
  UINT v352; // r8d
  int v353; // esi
  unsigned int v354; // r8d
  UINT v355; // esi
  int v356; // eax
  int v357; // r14d
  ULONGLONG j; // rax
  NTSTATUS v359; // r14d
  ULONGLONG v360; // r9
  void *v361; // r10
  ULONGLONG v362; // r9
  void *v363; // r10
  ULONGLONG v364; // r9
  void *v365; // r10
  const void *v366; // rsi
  ULONGLONG v367; // r9
  void *v368; // r10
  ULONGLONG v369; // r9
  SIZE_T v370; // r10
  UINT *v371; // r9
  unsigned __int64 v372; // r10
  UINT v373; // r11d
  UINT v374; // edx
  ULONGLONG v375; // r9
  UINT v376; // ecx
  HANDLE v377; // rax
  void *v378; // r9
  int v379; // r9d
  ULONGLONG v380; // r10
  int *v381; // r14
  LPVOID v382; // rcx
  int v383; // r9d
  ULONGLONG v384; // r11
  unsigned int v385; // r10d
  int v386; // r9d
  int v387; // r9d
  ULONGLONG v388; // r11
  size_t *v389; // rax
  LPVOID v390; // rcx
  unsigned int v391; // r9d
  unsigned int v392; // r10d
  int v393; // r9d
  int v394; // r9d
  ULONGLONG v395; // r11
  _DWORD *v396; // rax
  LPVOID v397; // rcx
  ULONGLONG v398; // r13
  NTSTATUS v399; // eax
  unsigned int v400; // r10d
  unsigned int v401; // r9d
  unsigned int *v402; // rcx
  unsigned int v403; // r9d
  unsigned int v404; // esi
  int v405; // r9d
  int v406; // r9d
  UINT *v407; // rax
  unsigned int *v408; // rcx
  unsigned int v409; // r9d
  unsigned int v410; // esi
  int v411; // r9d
  NTSTATUS v412; // eax
  int v413; // r9d
  size_t v414; // r10
  const void *v415; // r11
  int *v416; // rax
  HANDLE v417; // rax
  _QWORD *v418; // rax
  UINT v419; // r10d
  NTSTATUS v420; // eax
  UINT v421; // r9d
  UINT v422; // r10d
  int v423; // r11d
  NTSTATUS v424; // eax
  UINT v425; // r10d
  int v426; // r11d
  NTSTATUS v427; // eax
  int v428; // r11d
  UINT v429; // esi
  HANDLE v430; // rax
  LPVOID v431; // rax
  UINT v432; // esi
  UINT *v433; // r9
  UINT v434; // r10d
  __int64 v435; // r11
  _DWORD *v436; // rax
  unsigned int v437; // r9d
  HANDLE v438; // rax
  void *v439; // rbx
  HANDLE v440; // rax
  HANDLE v441; // rax
  HANDLE v442; // rax
  UINT v443; // r10d
  __int64 v444; // r11
  UINT *v445; // r10
  UINT v446; // edx
  ULONGLONG v447; // r10
  int v448; // r11d
  _DWORD *v449; // r10
  UINT v450; // r9d
  UINT v451; // r10d
  UINT *v452; // r10
  UINT v453; // edx
  ULONGLONG v454; // r10
  int v455; // r11d
  UINT *v456; // r10
  UINT v457; // r9d
  UINT v458; // r10d
  UINT *v459; // r10
  UINT v460; // r11d
  UINT v461; // edx
  ULONGLONG v462; // r10
  int v463; // r11d
  _DWORD *v464; // r10
  _QWORD *v465; // rax
  LPVOID v466; // rcx
  UINT v467; // ecx
  UINT v468; // r9d
  UINT *v469; // r13
  NTSTATUS v470; // esi
  UINT v471; // r9d
  UINT v472; // ecx
  UINT v473; // esi
  HANDLE v474; // rax
  _DWORD *v475; // rax
  NTSTATUS v476; // eax
  unsigned int v477; // r10d
  ULONGLONG v478; // rcx
  ULONGLONG v479; // rcx
  NTSTATUS v480; // eax
  ULONGLONG v481; // r9
  HANDLE v482; // rax
  int v483; // esi
  unsigned __int8 *v484; // rsi
  unsigned __int8 v485; // al
  unsigned __int64 v486; // rcx
  size_t v487; // rcx
  unsigned int v488; // r8d
  UINT v489; // r9d
  unsigned __int8 *v490; // r10
  int v491; // r11d
  int v492; // r9d
  char v493; // r8
  unsigned int v494; // r14d
  int v495; // edx
  UINT v496; // ecx
  int v497; // edi
  unsigned int v498; // r9d
  unsigned int v499; // ebx
  int v500; // edx
  _BYTE *v501; // rax
  unsigned int v502; // r13d
  char v503; // cl
  SIZE_T v504; // rsi
  _BYTE *v505; // r15
  UINT v506; // edi
  unsigned __int8 *v507; // r14
  int v508; // r13d
  int v509; // r12d
  unsigned __int64 v510; // rax
  int v511; // r11d
  int v512; // r10d
  int v513; // ecx
  int v514; // r11d
  int v515; // r10d
  int v516; // r9d
  int v517; // r8d
  int v518; // r9d
  int v519; // r8d
  int v520; // r9d
  unsigned int v521; // r8d
  int v522; // r9d
  int v523; // r8d
  int v524; // r9d
  int v525; // r8d
  int v526; // r9d
  int v527; // r8d
  unsigned int v528; // r9d
  unsigned int v529; // r8d
  int v530; // r9d
  int v531; // r8d
  int v532; // r9d
  int v533; // r8d
  int v534; // r9d
  int v535; // r8d
  int v536; // r9d
  int v537; // r8d
  unsigned int v538; // r9d
  int v539; // r8d
  int v540; // r9d
  unsigned int v541; // r8d
  unsigned int v542; // r9d
  unsigned int v543; // edx
  unsigned int v544; // ecx
  HANDLE v545; // rax
  LPVOID v546; // rbx
  void *v547; // rax
  signed int v548; // esi
  _QWORD *v549; // rsi
  size_t v550; // rbx
  HANDLE v551; // rax
  void *v552; // rax
  void *v553; // rbx
  _QWORD *v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  ULONGLONG v559; // rax
  HANDLE v560; // rax
  ULONGLONG v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  HANDLE v564; // rax
  HANDLE v565; // rax
  _OWORD *v566; // rbx
  UINT v567; // edx
  UINT v568; // ecx
  NTSTATUS v569; // esi
  HANDLE v570; // rax
  _OWORD *v571; // rax
  HANDLE v572; // rax
  LPVOID v573; // rax
  LPVOID v574; // rdx
  UINT v575; // ebx
  HANDLE v576; // rax
  _DWORD *v577; // rax
  void *v578; // rbx
  void *v579; // rcx
  void *v580; // rax
  ULONGLONG v581; // rcx
  ULONGLONG v582; // rcx
  HANDLE v583; // rax
  NTSTATUS v584; // eax
  void *v585; // r9
  UINT v586; // ecx
  void *v587; // rbx
  HANDLE v588; // rax
  void *v589; // rbx
  HANDLE v590; // rax
  void *v591; // rbx
  HANDLE v592; // rax
  void *v593; // rbx
  HANDLE v594; // rax
  HANDLE v595; // rax
  void *v596; // rbx
  HANDLE v597; // rax
  void *v598; // rbx
  HANDLE v599; // rax
  _QWORD *v600; // rbx
  void *v601; // rdi
  HANDLE v602; // rax
  void *v603; // rdi
  HANDLE v604; // rax
  void *v605; // rdi
  HANDLE v606; // rax
  HANDLE v607; // rax
  void *v608; // rbx
  HANDLE v609; // rax
  _DWORD *v610; // rbx
  unsigned int v611; // r9d
  ULONGLONG v612; // r10
  int *v613; // rax
  NTSTATUS v614; // eax
  int v615; // r9d
  void *v616; // r9
  void *v617; // r10
  void *v618; // rsi
  UINT v619; // ebx
  UINT *v620; // rcx
  int v621; // r10d
  int v622; // r10d
  void *v623; // r9
  UINT *v624; // rcx
  unsigned int v625; // r10d
  int v626; // r10d
  void *v627; // r9
  UINT v628; // ecx
  UINT v629; // r10d
  void *v630; // r9
  UINT v631; // ebx
  HANDLE v632; // rax
  LPVOID v633; // rax
  ULONGLONG v634; // r10
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v637; // eax
  UINT v638; // r9d
  ULONGLONG v639; // rbx
  NTSTATUS v640; // esi
  int v641; // r9d
  int v642; // r9d
  int v643; // r9d
  SIZE_T v644; // r11
  UINT v645; // r11d
  int v646; // r9d
  int v647; // r9d
  UINT v648; // r10d
  int v649; // r9d
  int v650; // r10d
  int v651; // r11d
  HANDLE v652; // rax
  void *v653; // rax
  _QWORD *v654; // rbx
  HANDLE v655; // rax
  void *v656; // rax
  HANDLE v657; // rax
  HANDLE v658; // rax
  HANDLE v659; // rax
  HANDLE v660; // rax
  ULONGLONG *v661; // rbx
  unsigned int *v662; // r9
  void *v663; // rbx
  ULONGLONG v664; // rax
  HANDLE v665; // rax
  void *v666; // rcx
  ULONGLONG v667; // rcx
  unsigned int v668; // esi
  HANDLE v669; // rax
  void *v670; // rcx
  HANDLE v671; // rax
  HANDLE v672; // rax
  HANDLE v673; // rax
  HANDLE v674; // rax
  SIZE_T v675; // rsi
  char v676; // bl
  void *v677; // rdx
  DirectUI *v678; // r9
  ULONGLONG v679; // rax
  unsigned __int8 *v680; // r11
  int v681; // r10d
  unsigned int v682; // ecx
  UINT v683; // ebx
  void *v684; // rax
  void *v685; // r8
  int v686; // esi
  _BYTE *v687; // r14
  unsigned int v688; // esi
  UINT v689; // r9d
  UINT v690; // edi
  int v691; // ecx
  UINT v692; // ebx
  char v693; // al
  int v694; // r14d
  _BYTE *v695; // r15
  ULONGLONG v696; // r13
  unsigned int v697; // r12d
  UINT v698; // r9d
  unsigned __int8 *v699; // rcx
  unsigned int v700; // r11d
  int v701; // esi
  int v702; // r10d
  int v703; // eax
  UINT v704; // r10d
  unsigned int v705; // r8d
  int v706; // esi
  unsigned int v707; // r8d
  UINT v708; // esi
  int v709; // r8d
  unsigned int v710; // esi
  int v711; // r8d
  UINT v712; // esi
  int v713; // r8d
  unsigned int v714; // esi
  int v715; // r8d
  UINT v716; // esi
  unsigned int v717; // ebx
  int v718; // esi
  int v719; // ebx
  UINT v720; // esi
  int v721; // ebx
  int v722; // r8d
  int v723; // ebx
  UINT v724; // r8d
  int v725; // ebx
  unsigned int v726; // r8d
  UINT v727; // ebx
  int v728; // esi
  UINT v729; // eax
  ULONGLONG i; // rax
  void *v731; // r10
  NTSTATUS v732; // eax
  NTSTATUS v733; // esi
  void *v734; // r9
  void *v735; // r10
  void *v736; // r9
  void *v737; // r10
  NTSTATUS v738; // eax
  void *v739; // r9
  void *v740; // r10
  ULONGLONG v741; // r9
  ULONGLONG v742; // r10
  UINT *v743; // r9
  unsigned __int64 v744; // r10
  int v745; // r11d
  UINT v746; // edx
  ULONGLONG v747; // r9
  HANDLE v748; // rax
  size_t v749; // rdi
  void *v750; // rcx
  HWND v751; // rax
  UINT uAddend[2]; // [rsp+48h] [rbp-C0h] BYREF
  size_t v753; // [rsp+50h] [rbp-B8h]
  UINT v754[2]; // [rsp+58h] [rbp-B0h] BYREF
  UINT uAugend[2]; // [rsp+60h] [rbp-A8h] BYREF
  size_t ullAugend; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v757; // [rsp+70h] [rbp-98h]
  __int64 v758; // [rsp+78h] [rbp-90h]
  LPVOID v759; // [rsp+80h] [rbp-88h]
  UINT puResult[2]; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG Size; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v762; // [rsp+98h] [rbp-70h]
  LPVOID v763; // [rsp+A0h] [rbp-68h]
  ULONGLONG v764; // [rsp+A8h] [rbp-60h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  ULONGLONG v766; // [rsp+B8h] [rbp-50h] BYREF
  UINT v767[4]; // [rsp+C0h] [rbp-48h] BYREF
  _OWORD *v768; // [rsp+D0h] [rbp-38h]
  SIZE_T dwBytes; // [rsp+D8h] [rbp-30h] BYREF
  ULONGLONG pullResult; // [rsp+E0h] [rbp-28h] BYREF
  ULONGLONG ullAddend; // [rsp+E8h] [rbp-20h] BYREF
  ULONGLONG v772; // [rsp+F0h] [rbp-18h] BYREF
  LPVOID v773; // [rsp+F8h] [rbp-10h]
  LPVOID Src; // [rsp+100h] [rbp-8h] BYREF
  UINT v775; // [rsp+108h] [rbp+0h] BYREF
  UINT v776; // [rsp+10Ch] [rbp+4h]
  UINT v777[4]; // [rsp+110h] [rbp+8h] BYREF
  ULONGLONG v778; // [rsp+120h] [rbp+18h] BYREF
  UINT v779; // [rsp+128h] [rbp+20h]
  int v780; // [rsp+12Ch] [rbp+24h]
  UINT v781; // [rsp+130h] [rbp+28h] BYREF
  UINT v782; // [rsp+134h] [rbp+2Ch] BYREF
  LPVOID lpMem[2]; // [rsp+138h] [rbp+30h]
  UINT v784; // [rsp+148h] [rbp+40h] BYREF
  UINT v785; // [rsp+14Ch] [rbp+44h] BYREF
  ULONGLONG v786; // [rsp+150h] [rbp+48h] BYREF
  ULONGLONG v787; // [rsp+158h] [rbp+50h] BYREF
  UINT v788; // [rsp+160h] [rbp+58h] BYREF
  UINT v789; // [rsp+164h] [rbp+5Ch]
  int v790; // [rsp+168h] [rbp+60h]
  UINT v791; // [rsp+16Ch] [rbp+64h] BYREF
  UINT v792; // [rsp+170h] [rbp+68h]
  int v793; // [rsp+174h] [rbp+6Ch]
  ULONGLONG v794[2]; // [rsp+178h] [rbp+70h]
  int *v795; // [rsp+188h] [rbp+80h] BYREF
  HMODULE phModule; // [rsp+190h] [rbp+88h] BYREF
  HMODULE hModule; // [rsp+198h] [rbp+90h] BYREF
  void *v798; // [rsp+1A0h] [rbp+98h]
  HWND v799; // [rsp+1A8h] [rbp+A0h]
  __int128 v800; // [rsp+1B0h] [rbp+A8h] BYREF
  __int128 v801; // [rsp+1C0h] [rbp+B8h]
  __int128 v802; // [rsp+1D0h] [rbp+C8h] BYREF
  __int128 v803; // [rsp+1E0h] [rbp+D8h]
  LARGE_INTEGER FileSize; // [rsp+208h] [rbp+100h] BYREF
  LPCWSTR lpFileName; // [rsp+210h] [rbp+108h] BYREF
  ULONGLONG v806; // [rsp+218h] [rbp+110h] BYREF
  LPVOID v807; // [rsp+220h] [rbp+118h]
  int v808; // [rsp+228h] [rbp+120h]
  DWORD NumberOfBytesRead; // [rsp+22Ch] [rbp+124h] BYREF
  WPARAM wParam; // [rsp+230h] [rbp+128h] BYREF
  WCHAR Buffer[264]; // [rsp+238h] [rbp+130h] BYREF

  v799 = a1;
  v3 = a1;
  v4 = a2 - 272;
  if ( !v4 )
  {
    v6 = 0;
    lpFileName = 0LL;
    if ( (int)GetEULAInCurrentUILanguage((__int64)&lpFileName) < 0 )
    {
      goto LABEL_930;
    }
    FileW = CreateFileW(lpFileName, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      FileSize.QuadPart = 0LL;
      if ( GetFileSizeEx(FileW, &FileSize) )
      {
        v8 = LocalAlloc(0x40u, FileSize.LowPart + 1);
        v9 = v8;
        if ( v8 )
        {
          NumberOfBytesRead = 0;
          if ( ReadFile(FileW, v8, FileSize.LowPart, &NumberOfBytesRead, 0LL) && NumberOfBytesRead == FileSize.LowPart )
          {
            v9[FileSize.LowPart] = 0;
            DlgItem = GetDlgItem(v3, 101);
            wParam = 2LL;
            v11 = DlgItem;
            SendMessageW(DlgItem, 0x435u, 0LL, 0LL);
            SendMessageW(v11, 0x461u, (WPARAM)&wParam, (LPARAM)v9);
            v6 = 1;
          }
          LocalFree(v9);
        }
      }
      CloseHandle(FileW);
    }
    EulaFreeBuffer((__int64)lpFileName);
    LODWORD(v12) = 0;
    if ( !v6 )
    {
LABEL_930:
      PostMessageW(v3, 0x111u, 2uLL, 0LL);
LABEL_931:
      v751 = GetDlgItem(v3, 1);
      SetFocus(v751);
      return 0LL;
    }
    v808 = 0;
    v795 = 0LL;
    v13 = 0;
    v780 = 0;
    v14 = 0;
    v793 = 0;
    v786 = 0LL;
    v790 = 0;
    v15 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((HLOCAL *)&v786, v15);
    v798 = (void *)v786;
    if ( !v786 )
    {
      v16 = -2147024882;
      goto LABEL_914;
    }
    v754[0] = 0;
    v17 = 0LL;
    *(_OWORD *)v767 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    ProcessHeap = GetProcessHeap();
    v19 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v775 = -1;
    v20 = v19;
    v768 = v19;
    v779 = 56;
    v16 = -1073741801;
    if ( !v19 )
    {
      v20 = 0LL;
LABEL_64:
      LODWORD(v753) = v16;
      goto LABEL_65;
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
    v21 = GetProcessHeap();
    v772 = (ULONGLONG)HeapAlloc(v21, 8u, 8uLL);
    v17 = (void *)v772;
    if ( !v772 )
    {
      LODWORD(v753) = -1073741801;
      v17 = 0LL;
      v772 = 0LL;
      uAddend[0] = 0;
      goto LABEL_65;
    }
    *(_QWORD *)v772 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    uAddend[0] = 8;
    Size = __rdtsc();
    uAugend[0] = 0;
    puResult[0] = 0;
    v22 = RtlUIntAdd(4u, 4u, puResult);
    LODWORD(v753) = v22;
    v16 = v22;
    if ( v22 < 0 )
    {
      goto LABEL_65;
    }
    v23 = RtlUIntAdd(0, puResult[0], uAugend);
    v16 = v23 | 0x10000000;
    LODWORD(v753) = v23 | 0x10000000;
    if ( v23 < 0 )
    {
      goto LABEL_65;
    }
    puResult[0] = 0;
    LODWORD(v753) = RtlUIntAdd(v24, 0xA0u, puResult);
    v16 = v753;
    if ( (v753 & 0x80000000) != 0LL )
    {
      goto LABEL_65;
    }
    v25 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v16 = v25 | 0x10000000;
    LODWORD(v753) = v25 | 0x10000000;
    if ( v25 < 0 )
    {
      goto LABEL_65;
    }
    puResult[0] = 0;
    LODWORD(v753) = RtlUIntAdd(v27, v26, puResult);
    v16 = v753;
    if ( (v753 & 0x80000000) != 0LL )
    {
      goto LABEL_65;
    }
    v28 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v16 = v28 | 0x10000000;
    LODWORD(v753) = v28 | 0x10000000;
    if ( v28 < 0 )
    {
      goto LABEL_65;
    }
    puResult[0] = 0;
    LODWORD(v753) = RtlUIntAdd(v29, v29 + 4, puResult);
    v16 = v753;
    if ( (v753 & 0x80000000) != 0LL )
    {
      goto LABEL_65;
    }
    v30 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v16 = v30 | 0x10000000;
    LODWORD(v753) = v30 | 0x10000000;
    if ( v30 < 0 )
    {
      goto LABEL_65;
    }
    pcchLength = 0LL;
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v31, &pcchLength) < 0 )
    {
LABEL_32:
      v16 = -1073741762;
      goto LABEL_64;
    }
    puResult[0] = 0;
    LODWORD(v753) = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
    v16 = v753;
    if ( (v753 & 0x80000000) != 0LL )
    {
      goto LABEL_65;
    }
    v32 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v16 = v32 | 0x10000000;
    LODWORD(v753) = v32 | 0x10000000;
    if ( v32 < 0 )
    {
      goto LABEL_65;
    }
    puResult[0] = 0;
    LODWORD(v753) = RtlUIntAdd(v33, v33, puResult);
    v16 = v753;
    if ( (v753 & 0x80000000) != 0LL )
    {
      goto LABEL_65;
    }
    v34 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v16 = v34 | 0x10000000;
    LODWORD(v753) = v34 | 0x10000000;
    if ( v34 < 0 )
    {
      goto LABEL_65;
    }
    puResult[0] = 0;
    LODWORD(v753) = RtlUIntAdd(v35, v35, puResult);
    v16 = v753;
    if ( (v753 & 0x80000000) != 0LL )
    {
      goto LABEL_65;
    }
    v36 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
    v16 = v36 | 0x10000000;
    LODWORD(v753) = v36 | 0x10000000;
    if ( v36 < 0 )
    {
      goto LABEL_65;
    }
    v767[1] = uAugend[0];
    v37 = uAugend[0];
    v38 = GetProcessHeap();
    v39 = HeapAlloc(v38, 8u, v37);
    v40 = 0LL;
    if ( !v39 )
    {
      v16 = -1073741801;
      goto LABEL_64;
    }
    *(_QWORD *)&v767[2] = v39;
    v767[0] = 0;
    LODWORD(pullResult) = 0;
    dwBytes = 0LL;
    pcchLength = *(_QWORD *)&v767[2];
    LODWORD(v753) = RtlULongLongAdd(*(ULONGLONG *)&v767[2], 4uLL, &pullResult);
    v16 = v753;
    if ( (v753 & 0x80000000) != 0LL )
    {
      goto LABEL_65;
    }
    if ( (unsigned __int64)(v42 + 2) > *(_QWORD *)&v767[2] + (unsigned __int64)v767[1] )
    {
LABEL_44:
      v16 = -1073741789;
      goto LABEL_64;
    }
    v44 = (_DWORD *)pullResult;
    *v42 = v43;
    *v44 = 0;
    v41 = ++v767[0];
    LODWORD(pullResult) = 0;
    dwBytes = 0LL;
    if ( !v20 )
    {
      goto LABEL_63;
    }
    if ( *(_QWORD *)&v767[2] )
    {
      v47 = *(UINT **)&v767[2];
      v48 = 0;
      pcchLength = *(_QWORD *)&v767[2];
      while ( v48 < v41 )
      {
        v49 = *v47;
        puResult[0] = 0;
        LODWORD(v753) = RtlUIntAdd(4u, v49, puResult);
        v16 = v753;
        if ( (v753 & 0x80000000) != 0LL )
        {
          goto LABEL_65;
        }
        LODWORD(v753) = RtlULongLongAdd(v50, puResult[0], &pcchLength);
        v16 = v753;
        if ( (v753 & 0x80000000) != 0LL )
        {
          goto LABEL_65;
        }
        v47 = (UINT *)pcchLength;
        v48 = v51 + 1;
      }
      LODWORD(v753) = RtlULongLongAdd((ULONGLONG)v47, 4uLL, &pullResult);
      v16 = v753;
      if ( (v753 & 0x80000000) == 0LL )
      {
        if ( (unsigned __int64)(v52 + 41) > *(_QWORD *)&v767[2] + (unsigned __int64)v767[1] )
        {
          goto LABEL_44;
        }
        *v52 = 160;
        memcpy_0((void *)pullResult, v20, 0xA0uLL);
        v46 = v767[0];
        goto LABEL_51;
      }
    }
    else
    {
      puResult[0] = 0;
      LODWORD(v753) = RtlUIntAdd(v43, 0xA0u, puResult);
      v16 = v753;
      if ( (v753 & 0x80000000) != 0LL )
      {
        goto LABEL_65;
      }
      v45 = RtlUIntAdd(v767[1], puResult[0], &v767[1]);
      v46 = v767[0];
      v16 = v45;
      LODWORD(v753) = v45;
      if ( v45 >= 0 )
      {
LABEL_51:
        v767[0] = ++v46;
        goto LABEL_61;
      }
    }
    if ( v16 < 0 )
    {
      goto LABEL_65;
    }
LABEL_61:
    v53 = uAddend[0];
    LODWORD(pullResult) = 0;
    dwBytes = 0LL;
    if ( v17 )
    {
      if ( !uAddend[0] )
      {
        goto LABEL_63;
      }
    }
    else if ( uAddend[0] )
    {
      goto LABEL_63;
    }
    if ( *(_QWORD *)&v767[2] )
    {
      v64 = *(UINT **)&v767[2];
      pcchLength = *(_QWORD *)&v767[2];
      while ( (unsigned int)v40 < v46 )
      {
        v65 = *v64;
        uAddend[0] = 0;
        LODWORD(v753) = RtlUIntAdd(4u, v65, uAddend);
        v16 = v753;
        if ( (v753 & 0x80000000) != 0LL )
        {
          goto LABEL_65;
        }
        LODWORD(v753) = RtlULongLongAdd(v66, uAddend[0], &pcchLength);
        v16 = v753;
        if ( (v753 & 0x80000000) != 0LL )
        {
          goto LABEL_65;
        }
        v64 = (UINT *)pcchLength;
        LODWORD(v40) = (_DWORD)v40 + 1;
      }
      v40 = 0LL;
      LODWORD(v753) = RtlULongLongAdd((ULONGLONG)v64, 4uLL, &pullResult);
      v16 = v753;
      if ( (v753 & 0x80000000) == 0LL )
      {
        if ( (unsigned __int64)v67 + v68 + 4 > *(_QWORD *)&v767[2] + (unsigned __int64)v767[1] )
        {
          goto LABEL_44;
        }
        *v67 = v68;
        if ( v17 )
        {
          memcpy_0((void *)pullResult, v17, v68);
        }
        v63 = v767[0];
LABEL_81:
        v767[0] = ++v63;
        goto LABEL_93;
      }
    }
    else
    {
      uAddend[0] = 0;
      LODWORD(v753) = RtlUIntAdd(4u, v53, uAddend);
      v16 = v753;
      if ( (v753 & 0x80000000) != 0LL )
      {
        goto LABEL_65;
      }
      v62 = RtlUIntAdd(v767[1], uAddend[0], &v767[1]);
      v63 = v767[0];
      v16 = v62;
      LODWORD(v753) = v62;
      if ( v62 >= 0 )
      {
        goto LABEL_81;
      }
    }
    if ( v16 < 0 )
    {
      goto LABEL_65;
    }
LABEL_93:
    LODWORD(pullResult) = 0;
    dwBytes = 0LL;
    if ( *(_QWORD *)&v767[2] )
    {
      v72 = *(UINT **)&v767[2];
      v73 = 0;
      pcchLength = *(_QWORD *)&v767[2];
      while ( v73 < v63 )
      {
        v74 = *v72;
        uAddend[0] = 0;
        LODWORD(v753) = RtlUIntAdd(4u, v74, uAddend);
        v16 = v753;
        if ( (v753 & 0x80000000) != 0LL )
        {
          goto LABEL_65;
        }
        LODWORD(v753) = RtlULongLongAdd(v75, uAddend[0], &pcchLength);
        v16 = v753;
        if ( (v753 & 0x80000000) != 0LL )
        {
          goto LABEL_65;
        }
        v72 = (UINT *)pcchLength;
        v73 = v76 + 1;
      }
      LODWORD(v753) = RtlULongLongAdd((ULONGLONG)v72, 4uLL, &pullResult);
      v16 = v753;
      if ( (v753 & 0x80000000) == 0LL )
      {
        if ( (unsigned __int64)(v77 + 3) > *(_QWORD *)&v767[2] + (unsigned __int64)v767[1] )
        {
          goto LABEL_44;
        }
        v78 = (_QWORD *)pullResult;
        v79 = Size;
        *v77 = 8;
        *v78 = v79;
        v71 = v767[0];
LABEL_96:
        v767[0] = v71 + 1;
        goto LABEL_106;
      }
    }
    else
    {
      uAddend[0] = 0;
      LODWORD(v753) = RtlUIntAdd(4u, 8u, uAddend);
      v16 = v753;
      if ( (v753 & 0x80000000) != 0LL )
      {
        goto LABEL_65;
      }
      v69 = RtlUIntAdd(v767[1], uAddend[0], &v767[1]);
      v71 = v767[0];
      v16 = v69;
      LODWORD(v753) = v69;
      if ( v69 >= 0 )
      {
        goto LABEL_96;
      }
    }
    if ( v16 < 0 )
    {
      goto LABEL_65;
    }
LABEL_106:
    ullAugend = 0LL;
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v70, &ullAugend) < 0 )
    {
      goto LABEL_32;
    }
    LODWORD(v753) = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
    v16 = v753;
    if ( (v753 & 0x80000000) == 0LL )
    {
      LODWORD(pullResult) = 0;
      dwBytes = 0LL;
      if ( 2 * (_DWORD)ullAugend )
      {
        if ( *(_QWORD *)&v767[2] )
        {
          v82 = *(UINT **)&v767[2];
          pcchLength = *(_QWORD *)&v767[2];
          while ( (unsigned int)v40 < v80 )
          {
            v83 = *v82;
            uAddend[0] = 0;
            LODWORD(v753) = RtlUIntAdd(4u, v83, uAddend);
            v16 = v753;
            if ( (v753 & 0x80000000) != 0LL
              || (v16 = RtlULongLongAdd(v84, uAddend[0], &pcchLength), LODWORD(v753) = v16, v16 < 0) )
            {
              v40 = 0LL;
              goto LABEL_124;
            }
            v82 = (UINT *)pcchLength;
            LODWORD(v40) = (_DWORD)v40 + 1;
          }
          v40 = 0LL;
          LODWORD(v753) = RtlULongLongAdd((ULONGLONG)v82, 4uLL, &pullResult);
          v16 = v753;
          if ( (v753 & 0x80000000) == 0LL )
          {
            if ( (unsigned __int64)v85 + v86 + 4 <= *(_QWORD *)&v767[2] + (unsigned __int64)v767[1] )
            {
              v87 = (void *)pullResult;
              *v85 = v86;
              memcpy_0(v87, L"Security-SPP-AllowBrandingOverride", (unsigned int)v86);
              v80 = ++v767[0];
            }
            else
            {
              v16 = -1073741789;
              LODWORD(v753) = -1073741789;
            }
          }
        }
        else
        {
          uAddend[0] = 0;
          LODWORD(v753) = RtlUIntAdd(4u, 2 * ullAugend, uAddend);
          v16 = v753;
          if ( (v753 & 0x80000000) == 0LL )
          {
            v81 = RtlUIntAdd(v767[1], uAddend[0], &v767[1]);
            v80 = v767[0];
            v16 = v81;
            LODWORD(v753) = v81;
            if ( v81 >= 0 )
            {
              v80 = v767[0] + 1;
              LODWORD(v753) = 0;
              ++v767[0];
              v16 = 0;
            }
          }
        }
      }
      else
      {
        v16 = -1073741811;
        LODWORD(v753) = -1073741811;
      }
    }
LABEL_124:
    if ( v16 < 0 )
    {
      goto LABEL_65;
    }
    LODWORD(pullResult) = 0;
    dwBytes = 0LL;
    if ( *(_QWORD *)&v767[2] )
    {
      v91 = *(UINT **)&v767[2];
      v92 = 0;
      pcchLength = *(_QWORD *)&v767[2];
      while ( v92 < v80 )
      {
        v93 = *v91;
        uAddend[0] = 0;
        LODWORD(v753) = RtlUIntAdd(4u, v93, uAddend);
        v16 = v753;
        if ( (v753 & 0x80000000) != 0LL )
        {
          goto LABEL_65;
        }
        LODWORD(v753) = RtlULongLongAdd(v94, uAddend[0], &pcchLength);
        v16 = v753;
        if ( (v753 & 0x80000000) != 0LL )
        {
          goto LABEL_65;
        }
        v91 = (UINT *)pcchLength;
        v92 = v95 + 1;
      }
      LODWORD(v753) = RtlULongLongAdd((ULONGLONG)v91, 4uLL, &pullResult);
      v16 = v753;
      if ( (v753 & 0x80000000) == 0LL )
      {
        if ( (unsigned __int64)(v96 + 2) > *(_QWORD *)&v767[2] + (unsigned __int64)v767[1] )
        {
          goto LABEL_149;
        }
        v97 = (_DWORD *)pullResult;
        *v96 = v89;
        *v97 = 0;
        v90 = v767[0];
        goto LABEL_128;
      }
    }
    else
    {
      uAddend[0] = 0;
      LODWORD(v753) = RtlUIntAdd(4u, 4u, uAddend);
      v16 = v753;
      if ( (v753 & 0x80000000) != 0LL )
      {
        goto LABEL_65;
      }
      v88 = RtlUIntAdd(v767[1], uAddend[0], &v767[1]);
      v90 = v767[0];
      v16 = v88;
      LODWORD(v753) = v88;
      if ( v88 >= 0 )
      {
LABEL_128:
        v767[0] = ++v90;
LABEL_138:
        LODWORD(pullResult) = 0;
        dwBytes = 0LL;
        if ( !*(_QWORD *)&v767[2] )
        {
          uAddend[0] = 0;
          LODWORD(v753) = RtlUIntAdd(v89, v89, uAddend);
          v16 = v753;
          if ( (v753 & 0x80000000) != 0LL )
          {
            goto LABEL_65;
          }
          LODWORD(v753) = RtlUIntAdd(v767[1], uAddend[0], &v767[1]);
          v16 = v753;
          if ( (v753 & 0x80000000) == 0LL )
          {
            goto LABEL_141;
          }
LABEL_151:
          if ( v16 < 0 )
          {
            goto LABEL_65;
          }
LABEL_152:
          uAddend[0] = 0;
          LODWORD(v753) = RtlUIntAdd(v98, v98, uAddend);
          v16 = v753;
          if ( (v753 & 0x80000000) != 0LL )
          {
            goto LABEL_65;
          }
          uAugend[0] = uAddend[0];
          uAddend[0] = 0;
          LODWORD(v753) = RtlUIntAdd(v106, 8u, uAddend);
          v16 = v753;
          if ( (v753 & 0x80000000) != 0LL )
          {
            goto LABEL_65;
          }
          LODWORD(v753) = RtlUIntAdd(v107, uAddend[0], uAugend);
          v16 = v753;
          if ( (v753 & 0x80000000) != 0LL )
          {
            goto LABEL_164;
          }
          uAddend[0] = 0;
          LODWORD(v753) = RtlUIntAdd(v108, v108, uAddend);
          v16 = v753;
          if ( (v753 & 0x80000000) != 0LL )
          {
            goto LABEL_65;
          }
          LODWORD(v753) = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
          v16 = v753;
          if ( (v753 & 0x80000000) != 0LL )
          {
            goto LABEL_164;
          }
          uAddend[0] = 0;
          LODWORD(v753) = RtlUIntAdd(v109, v109, uAddend);
          v16 = v753;
          if ( (v753 & 0x80000000) != 0LL )
          {
            goto LABEL_65;
          }
          LODWORD(v753) = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
          v16 = v753;
          if ( (v753 & 0x80000000) != 0LL )
          {
            goto LABEL_164;
          }
          uAddend[0] = 0;
          LODWORD(v753) = RtlUIntAdd(v110, v110, uAddend);
          v16 = v753;
          if ( (v753 & 0x80000000) != 0LL )
          {
            goto LABEL_65;
          }
          LODWORD(v753) = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
          v16 = v753;
          if ( (v753 & 0x80000000) != 0LL )
          {
            goto LABEL_164;
          }
          uAddend[0] = 0;
          LODWORD(v753) = RtlUIntAdd(v111, v111, uAddend);
          v16 = v753;
          if ( (v753 & 0x80000000) != 0LL )
          {
            goto LABEL_65;
          }
          LODWORD(v753) = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
          v16 = v753;
          if ( (v753 & 0x80000000) != 0LL )
          {
LABEL_164:
            if ( v16 < 0 )
            {
              goto LABEL_65;
            }
          }
          else
          {
            v754[0] = uAugend[0];
          }
          v757 = 0LL;
          v763 = 0LL;
          v112 = 0LL;
          v759 = 0LL;
          LODWORD(v773) = 0;
          v778 = 0LL;
          puResult[0] = 0;
          v762 = 0LL;
          v764 = 0LL;
          dwBytes = __rdtsc();
          v781 = 8;
          v115 = RtlUIntAdd(8u, v767[1], &v781);
          if ( v115 < 0 )
          {
LABEL_176:
            v16 = v115 | 0x10000000;
            LODWORD(v753) = v16;
            if ( v16 < 0 )
            {
              goto LABEL_284;
            }
            v807 = v114;
            if ( !v40 )
            {
              v16 = -805306355;
              goto LABEL_64;
            }
            v126 = v113;
            Src = (LPVOID)v113;
            if ( !v113 || (dwBytes = v113 + 8LL, (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)dwBytes)) == 0) )
            {
              v16 = -805306367;
              LODWORD(v753) = -805306367;
              goto LABEL_285;
            }
            v127 = 0;
            v128 = 0LL;
            LOBYTE(v758) = 0;
            if ( v126 )
            {
              do
              {
                v127 ^= v40[v128++];
              }
              while ( v128 < v126 );
              LOBYTE(v758) = v127;
            }
            v129 = (unsigned __int64)Src;
            v130 = 0;
            LODWORD(v753) = 0;
            v131 = -1;
            uAugend[0] = 0;
            v132 = v40;
            v806 = 0xC81ECB17B1B54A58uLL;
            ullAugend = pcchLength;
            v133 = pcchLength;
            v134 = (unsigned __int8)Src & 7;
            if ( ((unsigned __int8)Src & 7) != 0 )
            {
              uAugend[0] = 0;
              v135 = 56;
              v136 = 0;
              v137 = v754[0];
              do
              {
                v138 = *v132++;
                if ( v136 >= 4 )
                {
                  v139 = uAugend[0];
                  v130 |= v138 << v135;
                }
                else
                {
                  v139 = (v138 << (v135 - 32)) | uAugend[0];
                  uAugend[0] = v139;
                }
                ++v136;
                v135 -= 8;
              }
              while ( (int)v136 < v134 );
              v129 = (unsigned __int64)Src;
              LODWORD(v753) = v130;
              v140 = v130;
              v130 = v139 ^ 0xB17A307A;
              v141 = v139 ^ 0xB17A307A;
              v142 = v753 ^ 0x42F6B18D;
              v143 = v753 ^ 0x42F6B18D;
              uAddend[0] = 0;
              v127 = v758;
              do
              {
                uAugend[0] = v139;
                v754[0] = v137;
                ullAddend = ullAugend + 1;
                if ( (int)uAddend[0] >= 4 )
                {
                  v143 = (v143 << 8) | HIBYTE(v143);
                  v144 = v143;
                }
                else
                {
                  v141 = (v141 << 8) | HIBYTE(v141);
                  v144 = v141;
                }
                *(_BYTE *)ullAugend = v144;
                ++uAddend[0];
                v139 = uAugend[0];
                ullAugend = ullAddend;
                v137 = v754[0];
              }
              while ( (int)uAddend[0] < v134 );
              v133 = ullAddend;
              v112 = (UINT *)v763;
              LODWORD(v753) = v140;
              ullAugend = ullAddend;
              v757 = v40;
              v768 = v20;
              v772 = (ULONGLONG)v17;
              if ( (unsigned int)v134 <= 4 )
              {
                v131 = 0;
                if ( (unsigned int)v134 >= 4 )
                {
                  goto LABEL_200;
                }
                v130 = v130 >> (8 * (4 - v134)) << (8 * (4 - v134));
              }
              else
              {
                v131 = v142 >> (8 * (8 - v134)) << (8 * (8 - v134));
              }
              v133 = ullAugend;
            }
LABEL_200:
            ullAugend = v129 >> 3;
            if ( v129 >> 3 )
            {
              v145 = (_BYTE *)(v133 + 7);
              v146 = uAugend[0];
              v147 = v132 + 2;
              v148 = v753;
              v149 = WORD2(v806);
              uAddend[0] = WORD1(v806);
              LODWORD(ullAddend) = HIWORD(v806);
              v150 = ullAugend;
              do
              {
                v151 = v147[1] | ((*v147 | ((*(v147 - 1) | (*(v147 - 2) << 8)) << 8)) << 8);
                v152 = v147[5] | ((v147[4] | ((v147[3] | (v147[2] << 8)) << 8)) << 8);
                ullAugend = (size_t)(v147 + 8);
                v153 = v152 ^ v131;
                v154 = v151 ^ HIDWORD(v806) ^ (v153 - 19032) ^ v130;
                v155 = (__ROR4__(v154, 7) + WORD1(v806) * __ROR4__(HIDWORD(v806) ^ v154, 15)) ^ v153;
                v156 = (v149 * __ROR4__(v155 - 1313519016, 9) - __ROR4__(v155, 10)) ^ v154;
                v157 = (__ROR4__(v156, 27) + HIWORD(v806) * __ROR4__(v149 ^ v156, 28)) ^ v155;
                v158 = (HIDWORD(v806) - (v157 ^ 0xB1B54A58)) ^ v156;
                v159 = (WORD1(v806) * (v158 - 19032) - (v158 >> 6)) ^ v157;
                v160 = (19032 * (v149 ^ __ROR4__(v159, 15))) ^ v158;
                v161 = (v149 * (HIWORD(v806) + __ROR4__(~v160, 3))) ^ v159;
                v162 = (v161 - HIDWORD(v806) - 19032) ^ v160;
                v163 = (uAddend[0] * (ullAddend ^ v162)) ^ __ROR4__(v162, 10) ^ v161;
                v164 = __ROR4__(v163, 3) ^ (v149 * __ROR4__(v163 ^ 0x4A58, 26)) ^ v162;
                v165 = (19032 * (__ROR4__(v164, 15) - HIWORD(v806))) ^ v163;
                v166 = (v165 >> 15) ^ (19032 * ((8 * (v165 - v149)) | ((v165 - v149) >> 29))) ^ (v165 >> 1) ^ (19032 * (HIWORD(v806) ^ v165)) ^ v164;
                v167 = (WORD1(v806) * (v166 - v149) - (v166 >> 13)) ^ v165;
                v168 = __ROR4__(v167, 11) ^ (v149 * __ROR4__(-1313519016 - v167, 9)) ^ v166;
                v169 = (v168 - HIWORD(v806) + 1313519016) ^ v167;
                v170 = (19032 * (uAddend[0] ^ v169) - __ROR4__(v169, 7)) ^ v168;
                v171 = (WORD1(v806) * __ROR4__(HIWORD(v806) ^ v170, 28) - __ROR4__(v170, 16)) ^ v169;
                v172 = (__ROR4__(v171, 4) + v149 * __ROR4__(-1313519016 - v171, 10)) ^ v170;
                v173 = __ROR4__(v172, 9) ^ (HIWORD(v806) * __ROR4__(v172 + 1313519016, 4)) ^ v171;
                v174 = (19032 * __ROR4__(v173 ^ HIDWORD(v806), 24) - __ROR4__(v173, 30)) ^ v172;
                v175 = (WORD1(v806) * __ROR4__(HIDWORD(v806) - v174, 11) - __ROR4__(v174, 12)) ^ v173;
                v176 = (v175 >> 8) ^ (v149 * (WORD1(v806) ^ v175)) ^ v174;
                v177 = v176 ^ v175;
                v130 = v146 ^ v176;
                v178 = HIDWORD(v806) ^ v177;
                *(v145 - 4) = v130;
                v179 = v148 ^ v178 ^ 0xB1B54A58;
                *v145 = v179;
                uAugend[0] = v179;
                v145 += 8;
                v146 = v151;
                v148 = v152;
                *(v145 - 13) = BYTE1(v130);
                v180 = (v179 >> 8) | (v179 << 24);
                *(v145 - 9) = BYTE1(v179);
                v147 = (unsigned __int8 *)ullAugend;
                *(v145 - 14) = (unsigned __int16)(v130 >> 8) >> 8;
                *(v145 - 10) = (unsigned __int16)(v179 >> 8) >> 8;
                *(v145 - 15) = __ROR4__((((v130 >> 8) | (v130 << 24)) >> 8) | (((v130 >> 8) | (v130 << 24)) << 24), 8);
                v131 = uAugend[0];
                *(v145 - 11) = __ROR4__((v180 >> 8) | (v180 << 24), 8);
                --v150;
              }
              while ( v150 );
              v127 = v758;
              v17 = (void *)v772;
              v20 = v768;
              v112 = (UINT *)v763;
              v40 = (unsigned __int8 *)v757;
              v129 = (unsigned __int64)Src;
            }
            *(_QWORD *)(pcchLength + v129) = v127;
            v181 = GetProcessHeap();
            v182 = HeapAlloc(v181, 8u, 0x30uLL);
            ullAugend = (size_t)v182;
            v183 = 0LL;
            if ( v182 )
            {
              v183 = v182;
            }
            v763 = v183;
            Src = 0LL;
            v184 = v182 == 0LL ? 0xC0000017 : 0;
            if ( v182 )
            {
              v185 = v763;
              *(_DWORD *)v763 = dwBytes;
              v186 = GetProcessHeap();
              v187 = HeapAlloc(v186, 8u, (unsigned int)dwBytes);
              if ( v187
                && (v185[1] = v187,
                    memcpy_0(v187, (const void *)pcchLength, (unsigned int)dwBytes),
                    uAddend[0] = v754[0],
                    *((_DWORD *)v185 + 4) = 160,
                    v188 = GetProcessHeap(),
                    (v189 = HeapAlloc(v188, 8u, 0xA0uLL)) != 0LL) )
              {
                v185[3] = v189;
                v205 = (_OWORD *)v185[3];
                v754[0] = uAddend[0];
                *v205 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                v205[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                v205[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                v205[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                v205[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                v205[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                v205[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                v205[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                v205[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                v205[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                *((_DWORD *)v185 + 8) = 8;
                v206 = GetProcessHeap();
                v207 = HeapAlloc(v206, 8u, 8uLL);
                if ( v207 )
                {
                  v185[5] = v207;
                  v208 = (UINT *)v763;
                  v184 = 0;
                  **((_QWORD **)v763 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                  v195 = v208;
                  goto LABEL_220;
                }
                v184 = -1073741801;
                v754[0] = uAddend[0];
              }
              else
              {
                v184 = -1073741801;
              }
            }
            v190 = v763;
            if ( v763 )
            {
              dwBytes = *((_QWORD *)v763 + 1);
              if ( dwBytes )
              {
                v191 = GetProcessHeap();
                HeapFree(v191, 0, (LPVOID)dwBytes);
                v190 = v763;
                *((_QWORD *)v763 + 1) = 0LL;
              }
              dwBytes = v190[3];
              if ( dwBytes )
              {
                v192 = GetProcessHeap();
                HeapFree(v192, 0, (LPVOID)dwBytes);
                v190 = v763;
                *((_QWORD *)v763 + 3) = 0LL;
              }
              dwBytes = v190[5];
              if ( dwBytes )
              {
                v193 = GetProcessHeap();
                HeapFree(v193, 0, (LPVOID)dwBytes);
                *((_QWORD *)v763 + 5) = 0LL;
              }
              v194 = GetProcessHeap();
              HeapFree(v194, 0, v763);
            }
            if ( v184 < 0 )
            {
              goto LABEL_221;
            }
            v195 = (UINT *)v807;
LABEL_220:
            v112 = v195;
            v807 = 0LL;
LABEL_221:
            v757 = v40;
            v768 = v20;
            v772 = (ULONGLONG)v17;
            v763 = v112;
            v196 = GetProcessHeap();
            HeapFree(v196, 0, (LPVOID)pcchLength);
            v197 = v807;
            if ( v807 )
            {
              pcchLength = *((_QWORD *)v807 + 1);
              if ( pcchLength )
              {
                v198 = GetProcessHeap();
                HeapFree(v198, 0, (LPVOID)pcchLength);
                v197 = v807;
                *((_QWORD *)v807 + 1) = 0LL;
              }
              pcchLength = v197[3];
              if ( pcchLength )
              {
                v199 = GetProcessHeap();
                HeapFree(v199, 0, (LPVOID)pcchLength);
                v197 = v807;
                *((_QWORD *)v807 + 3) = 0LL;
              }
              pcchLength = v197[5];
              if ( pcchLength )
              {
                v200 = GetProcessHeap();
                HeapFree(v200, 0, (LPVOID)pcchLength);
                *((_QWORD *)v807 + 5) = 0LL;
              }
              v201 = GetProcessHeap();
              HeapFree(v201, 0, v807);
              v763 = v112;
              v772 = (ULONGLONG)v17;
              v768 = v20;
              v757 = v40;
            }
            v16 = v184 | 0x10000000;
            pcchLength = (size_t)v40;
            LODWORD(v753) = v16;
            if ( v16 < 0 )
            {
              goto LABEL_284;
            }
            v202 = *v112;
            v792 = 0;
            uAugend[0] = 4;
            v204 = RtlUIntAdd(4u, v202, uAugend);
            if ( v204 >= 0 )
            {
              v204 = RtlUIntAdd(uAugend[0], v203, uAugend);
              if ( v204 >= 0 )
              {
                v204 = RtlUIntAdd(uAugend[0], v112[4], uAugend);
                if ( v204 >= 0 )
                {
                  v204 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                  if ( v204 >= 0 )
                  {
                    v204 = RtlUIntAdd(uAugend[0], v112[8], uAugend);
                    if ( v204 >= 0 )
                    {
                      v792 = uAugend[0];
                      v209 = uAugend[0];
                      v210 = GetProcessHeap();
                      v211 = HeapAlloc(v210, 8u, v209);
                      v212 = v211;
                      if ( !v211 )
                      {
                        v16 = -805306345;
LABEL_326:
                        LODWORD(v753) = v16;
LABEL_327:
                        v40 = (unsigned __int8 *)v757;
                        goto LABEL_284;
                      }
                      *v211 = *v112;
                      v806 = (ULONGLONG)v211;
                      v204 = RtlULongLongAdd((ULONGLONG)v211, 4uLL, &v806);
                      v214 = v213;
                      if ( v204 < 0 )
                      {
                        goto LABEL_248;
                      }
                      memcpy_0((void *)v806, *((const void **)v112 + 1), *v112);
                      v204 = RtlULongLongAdd(v806, *v112, &v806);
                      v214 = v212;
                      if ( v204 < 0 )
                      {
                        goto LABEL_248;
                      }
                      v215 = v806;
                      *(_DWORD *)v806 = v112[4];
                      v204 = RtlULongLongAdd(v215, 4uLL, &v806);
                      v214 = v212;
                      if ( v204 < 0 )
                      {
                        goto LABEL_248;
                      }
                      memcpy_0((void *)v806, *((const void **)v112 + 3), v112[4]);
                      v204 = RtlULongLongAdd(v806, v112[4], &v806);
                      v214 = v212;
                      if ( v204 < 0
                        || (v216 = v806,
                            *(_DWORD *)v806 = v112[8],
                            v204 = RtlULongLongAdd(v216, 4uLL, &v806),
                            v214 = v212,
                            v204 < 0)
                        || (memcpy_0((void *)v806, *((const void **)v112 + 5), v112[8]),
                            v204 = RtlULongLongAdd(v806, v112[8], &v806),
                            v214 = v212,
                            v204 < 0) )
                      {
LABEL_248:
                        if ( v214 )
                        {
                          v217 = GetProcessHeap();
                          HeapFree(v217, 0, v212);
                        }
                        v40 = (unsigned __int8 *)v757;
                      }
                      else
                      {
                        v759 = v212;
                        v40 = (unsigned __int8 *)v757;
                        LODWORD(v773) = v792;
                      }
                    }
                  }
                }
              }
            }
            v16 = v204 | 0x10000000;
            LODWORD(v753) = v16;
            if ( v16 < 0 )
            {
              goto LABEL_284;
            }
            v784 = 8;
            v218 = RtlUIntAdd(8u, v754[0], &v784);
            v16 = v218 | 0x10000000;
            LODWORD(v753) = v218 | 0x10000000;
            if ( v218 < 0 )
            {
              goto LABEL_284;
            }
            v221 = (v784 + 7) & 0xFFFFFFF8;
            if ( v221 < v784 )
            {
              v16 = -1073741675;
LABEL_283:
              LODWORD(v753) = v16;
              goto LABEL_284;
            }
            v791 = (v784 + 7) & 0xFFFFFFF8;
            v759 = v219;
            v40 = v220;
            LODWORD(v753) = RtlUIntAdd(v221, 8u, &v791);
            v16 = v753;
            if ( (v753 & 0x80000000) != 0LL )
            {
              goto LABEL_284;
            }
            v759 = v222;
            if ( !*(_QWORD *)&v767[2] || (v759 = v222, v767[0] <= 1) )
            {
LABEL_259:
              v16 = -1073741811;
              goto LABEL_283;
            }
            v223 = *(_DWORD **)&v767[2];
            v224 = 0;
            ullAugend = *(_QWORD *)&v767[2];
            v763 = v112;
            v772 = (ULONGLONG)v17;
            v768 = v20;
            v757 = v40;
            while ( !v224 )
            {
              LODWORD(ullAddend) = *v223;
              LODWORD(v753) = RtlULongLongAdd((ULONGLONG)v223, 4uLL, &ullAugend);
              v16 = v753;
              if ( (v753 & 0x80000000) != 0LL )
              {
                goto LABEL_284;
              }
              LODWORD(v753) = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
              v16 = v753;
              if ( (v753 & 0x80000000) != 0LL )
              {
                goto LABEL_284;
              }
              v223 = (_DWORD *)ullAugend;
              v224 = v225 + 1;
            }
            uAddend[0] = *v223;
            LODWORD(v753) = RtlULongLongAdd((ULONGLONG)v223, 4uLL, &ullAugend);
            v16 = v753;
            if ( (v753 & 0x80000000) != 0LL )
            {
              goto LABEL_284;
            }
            v759 = v226;
            if ( !*(_QWORD *)&v767[2] )
            {
              goto LABEL_259;
            }
            v759 = v226;
            if ( v767[0] <= 2 )
            {
              goto LABEL_259;
            }
            v227 = *(_DWORD **)&v767[2];
            v228 = 0;
            ullAugend = *(_QWORD *)&v767[2];
            while ( v228 < 2 )
            {
              LODWORD(ullAddend) = *v227;
              LODWORD(v753) = RtlULongLongAdd((ULONGLONG)v227, 4uLL, &ullAugend);
              v16 = v753;
              if ( (v753 & 0x80000000) != 0LL )
              {
                goto LABEL_284;
              }
              LODWORD(v753) = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
              v16 = v753;
              if ( (v753 & 0x80000000) != 0LL )
              {
                goto LABEL_284;
              }
              v227 = (_DWORD *)ullAugend;
              v228 = v229 + 1;
            }
            LODWORD(v753) = RtlULongLongAdd((ULONGLONG)v227, 4uLL, &ullAugend);
            v16 = v753;
            if ( (v753 & 0x80000000) != 0LL )
            {
LABEL_284:
              if ( !v40 )
              {
LABEL_286:
                if ( v112 )
                {
                  v236 = (void *)*((_QWORD *)v112 + 1);
                  if ( v236 )
                  {
                    v237 = GetProcessHeap();
                    HeapFree(v237, 0, v236);
                    *((_QWORD *)v112 + 1) = 0LL;
                  }
                  v238 = (void *)*((_QWORD *)v112 + 3);
                  if ( v238 )
                  {
                    v239 = GetProcessHeap();
                    HeapFree(v239, 0, v238);
                    *((_QWORD *)v112 + 3) = 0LL;
                  }
                  v240 = (void *)*((_QWORD *)v112 + 5);
                  if ( v240 )
                  {
                    v241 = GetProcessHeap();
                    HeapFree(v241, 0, v240);
                    *((_QWORD *)v112 + 5) = 0LL;
                  }
                  v242 = GetProcessHeap();
                  HeapFree(v242, 0, v112);
                }
                v243 = v759;
                if ( v759 )
                {
                  v244 = GetProcessHeap();
                  HeapFree(v244, 0, v243);
                }
                v245 = (void *)v778;
                if ( v778 )
                {
                  v246 = GetProcessHeap();
                  HeapFree(v246, 0, v245);
                }
                v247 = v762;
                if ( v762 )
                {
                  v248 = (void *)*((_QWORD *)v762 + 1);
                  if ( v248 )
                  {
                    v249 = GetProcessHeap();
                    HeapFree(v249, 0, v248);
                    v247[1] = 0LL;
                  }
                  v250 = (void *)v247[3];
                  if ( v250 )
                  {
                    v251 = GetProcessHeap();
                    HeapFree(v251, 0, v250);
                    v247[3] = 0LL;
                  }
                  v252 = (void *)v247[5];
                  if ( v252 )
                  {
                    v253 = GetProcessHeap();
                    HeapFree(v253, 0, v252);
                    v247[5] = 0LL;
                  }
                  v254 = GetProcessHeap();
                  HeapFree(v254, 0, v247);
                }
                v255 = (void *)v764;
                if ( v764 )
                {
                  v256 = GetProcessHeap();
                  HeapFree(v256, 0, v255);
                }
                if ( v16 < 0 )
                {
                  goto LABEL_65;
                }
                if ( !LODWORD(lpMem[0]) )
                {
                  goto LABEL_310;
                }
                if ( !lpMem[1] )
                {
                  goto LABEL_63;
                }
                pcchLength = (size_t)lpMem[1];
                LODWORD(v753) = RtlULongLongAdd((ULONGLONG)lpMem[1], 4uLL, &pcchLength);
                v16 = v753;
                if ( (v753 & 0x80000000) != 0LL )
                {
                  goto LABEL_65;
                }
                v381 = (int *)pcchLength;
                if ( !v379 )
                {
                  v381 = 0LL;
                }
                if ( v379 != (_DWORD)v380 )
                {
                  goto LABEL_44;
                }
                v16 = *v381;
                LODWORD(v753) = v16;
                if ( v16 == -805306333 )
                {
                  uAddend[0] = -2147024774;
                }
                else
                {
                  uAddend[0] = v16;
                  if ( v16 != -2147024774 )
                  {
                    uAddend[0] = v16;
                    if ( v16 < 0 )
                    {
                      goto LABEL_65;
                    }
                  }
                }
                if ( LODWORD(lpMem[0]) != 6 )
                {
                  goto LABEL_310;
                }
                if ( !lpMem[1] )
                {
                  goto LABEL_63;
                }
                v382 = lpMem[1];
                v383 = 0;
                ullAugend = (size_t)lpMem[1];
                v384 = v380;
                while ( !v383 )
                {
                  LODWORD(v753) = RtlULongLongAdd((ULONGLONG)v382, v384, &ullAugend);
                  v16 = v753;
                  if ( (v753 & 0x80000000) != 0LL )
                  {
                    goto LABEL_65;
                  }
                  LODWORD(v753) = RtlULongLongAdd(ullAugend, v385, &ullAugend);
                  v16 = v753;
                  if ( (v753 & 0x80000000) != 0LL )
                  {
                    goto LABEL_65;
                  }
                  v382 = (LPVOID)ullAugend;
                  v383 = v386 + 1;
                }
                LODWORD(v753) = RtlULongLongAdd((ULONGLONG)v382, v384, &ullAugend);
                v16 = v753;
                if ( (v753 & 0x80000000) != 0LL )
                {
LABEL_65:
                  *(_QWORD *)v767 = 0LL;
                  v54 = *(void **)&v767[2];
                  if ( *(_QWORD *)&v767[2] )
                  {
                    v55 = GetProcessHeap();
                    HeapFree(v55, 0, v54);
                    *(_QWORD *)&v767[2] = 0LL;
                  }
                  v12 = lpMem[1];
                  lpMem[0] = 0LL;
                  if ( lpMem[1] )
                  {
                    v56 = GetProcessHeap();
                    HeapFree(v56, 0, v12);
                    v12 = 0LL;
                    lpMem[1] = 0LL;
                  }
                  if ( v20 )
                  {
                    v57 = GetProcessHeap();
                    HeapFree(v57, 0, v20);
                  }
                  if ( v17 )
                  {
                    v58 = GetProcessHeap();
                    HeapFree(v58, 0, v17);
                  }
                  if ( v16 < 0 )
                  {
                    v14 = 0;
                    v13 = 0;
                    goto LABEL_913;
                  }
                  if ( v790 == (_DWORD)v12 )
                  {
LABEL_557:
                    v14 = v793;
                    v13 = v808;
                    v795 = (int *)v798;
                    v786 = (ULONGLONG)v12;
LABEL_913:
                    v3 = v799;
LABEL_914:
                    SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v786);
                    if ( v16 >= 0 )
                    {
                      if ( v14 == 4 )
                      {
                        v13 = *v795;
                        goto LABEL_926;
                      }
                    }
                    else
                    {
                      switch ( v16 )
                      {
                        case -805306316:
                          v780 = -1073418222;
LABEL_926:
                          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v795);
                          if ( v780 >= (int)v12 && v13 == 1 && LoadStringW(g_hinst, 0xCA01u, Buffer, 260) )
                          {
                            SetWindowTextW(v3, Buffer);
                          }
                          goto LABEL_931;
                        case -805306139:
                        case -1073425151:
                          v780 = -1073418201;
                          goto LABEL_926;
                        case -805306306:
                          v780 = -1073418200;
                          goto LABEL_926;
                      }
                      v780 = v16;
                      if ( v16 != -2147024774 )
                      {
                        goto LABEL_926;
                      }
                    }
                    v780 = -1073418210;
                    goto LABEL_926;
                  }
                  *(_OWORD *)v777 = 0LL;
                  v59 = v12;
                  *(_OWORD *)v794 = 0LL;
                  v60 = GetProcessHeap();
                  v61 = HeapAlloc(v60, 8u, 0xA0uLL);
                  if ( !v61 )
                  {
                    v61 = v12;
                    goto LABEL_549;
                  }
                  *v61 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                  v61[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                  v61[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                  v61[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                  v61[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                  v61[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                  v61[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                  v61[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                  v61[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                  v61[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                  v417 = GetProcessHeap();
                  v418 = HeapAlloc(v417, 8u, 8uLL);
                  v59 = v418;
                  if ( !v418 )
                  {
                    v59 = v12;
                    uAddend[0] = (unsigned int)v12;
                    goto LABEL_549;
                  }
                  *v418 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                  uAddend[0] = 8;
                  Src = (LPVOID)__rdtsc();
                  uAugend[0] = (unsigned int)v12;
                  puResult[0] = (unsigned int)v12;
                  if ( RtlUIntAdd(4u, 4u, puResult) < 0 )
                  {
                    goto LABEL_549;
                  }
                  if ( RtlUIntAdd(0, puResult[0], uAugend) < 0 )
                  {
                    goto LABEL_549;
                  }
                  puResult[0] = (unsigned int)v12;
                  if ( RtlUIntAdd(v419, 0xA0u, puResult) < 0 )
                  {
                    goto LABEL_549;
                  }
                  v420 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                  if ( (v423 | v420) < 0 )
                  {
                    goto LABEL_549;
                  }
                  puResult[0] = (unsigned int)v12;
                  if ( RtlUIntAdd(v422, v421, puResult) < 0 )
                  {
                    goto LABEL_549;
                  }
                  v424 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                  if ( (v426 | v424) < 0 )
                  {
                    goto LABEL_549;
                  }
                  puResult[0] = (unsigned int)v12;
                  if ( RtlUIntAdd(v425, v425 + 4, puResult) < 0 )
                  {
                    goto LABEL_549;
                  }
                  v427 = RtlUIntAdd(uAugend[0], puResult[0], uAugend);
                  if ( (v428 | v427) < 0 )
                  {
                    goto LABEL_549;
                  }
                  v777[1] = uAugend[0];
                  v429 = uAugend[0];
                  v430 = GetProcessHeap();
                  v431 = HeapAlloc(v430, 8u, v429);
                  if ( !v431 )
                  {
                    goto LABEL_549;
                  }
                  *(_QWORD *)&v777[2] = v431;
                  LODWORD(v787) = 0;
                  v786 = 0LL;
                  v777[0] = 0;
                  v432 = uAddend[0];
                  dwBytes = (SIZE_T)v431;
                  v768 = v59;
                  v772 = (ULONGLONG)v61;
                  if ( RtlULongLongAdd((ULONGLONG)v431, 4uLL, &v787) < 0
                    || (unsigned __int64)(v433 + 2) > *(_QWORD *)&v777[2] + (unsigned __int64)v777[1] )
                  {
                    goto LABEL_549;
                  }
                  v436 = (_DWORD *)v787;
                  *v433 = v434;
                  *v436 = v434;
                  v437 = ++v777[0];
                  LODWORD(v766) = 0;
                  pcchLength = 0LL;
                  if ( *(_QWORD *)&v777[2] == v435 )
                  {
                    uAddend[0] = v435;
                    if ( RtlUIntAdd(v434, 0xA0u, uAddend) < 0 || RtlUIntAdd(v777[1], uAddend[0], &v777[1]) < 0 )
                    {
                      goto LABEL_549;
                    }
                  }
                  else
                  {
                    v445 = *(UINT **)&v777[2];
                    Size = *(_QWORD *)&v777[2];
                    while ( (unsigned int)v435 < v437 )
                    {
                      v446 = *v445;
                      uAddend[0] = 0;
                      if ( RtlUIntAdd(4u, v446, uAddend) < 0 || RtlULongLongAdd(v447, uAddend[0], &Size) < 0 )
                      {
                        goto LABEL_549;
                      }
                      v445 = (UINT *)Size;
                      LODWORD(v435) = v448 + 1;
                    }
                    if ( RtlULongLongAdd((ULONGLONG)v445, 4uLL, &v766) < 0
                      || (unsigned __int64)(v449 + 41) > *(_QWORD *)&v777[2] + (unsigned __int64)v777[1] )
                    {
                      goto LABEL_549;
                    }
                    *v449 = 160;
                    memcpy_0((void *)v766, v61, 0xA0uLL);
                    v444 = 0LL;
                    v443 = 4;
                  }
                  v450 = v777[0] + 1;
                  LODWORD(v766) = 0;
                  ++v777[0];
                  pcchLength = 0LL;
                  if ( v59 )
                  {
                    if ( !v432 )
                    {
                      goto LABEL_549;
                    }
                  }
                  else if ( v432 )
                  {
                    goto LABEL_549;
                  }
                  if ( *(_QWORD *)&v777[2] == v444 )
                  {
                    uAddend[0] = v444;
                    if ( RtlUIntAdd(v443, v432, uAddend) < 0 || RtlUIntAdd(v777[1], uAddend[0], &v777[1]) < 0 )
                    {
                      goto LABEL_549;
                    }
                  }
                  else
                  {
                    v452 = *(UINT **)&v777[2];
                    Size = *(_QWORD *)&v777[2];
                    while ( (unsigned int)v444 < v450 )
                    {
                      v453 = *v452;
                      uAddend[0] = 0;
                      if ( RtlUIntAdd(4u, v453, uAddend) < 0 || RtlULongLongAdd(v454, uAddend[0], &Size) < 0 )
                      {
                        goto LABEL_549;
                      }
                      v452 = (UINT *)Size;
                      LODWORD(v444) = v455 + 1;
                    }
                    if ( RtlULongLongAdd((ULONGLONG)v452, 4uLL, &v766) < 0
                      || (unsigned __int64)v456 + v432 + 4 > *(_QWORD *)&v777[2] + (unsigned __int64)v777[1] )
                    {
                      goto LABEL_549;
                    }
                    *v456 = v432;
                    if ( v59 )
                    {
                      memcpy_0((void *)v766, v59, v432);
                    }
                    v451 = 4;
                  }
                  v457 = v777[0] + 1;
                  LODWORD(v766) = 0;
                  ++v777[0];
                  pcchLength = 0LL;
                  if ( *(_QWORD *)&v777[2] )
                  {
                    v459 = *(UINT **)&v777[2];
                    v460 = 0;
                    Size = *(_QWORD *)&v777[2];
                    while ( v460 < v457 )
                    {
                      v461 = *v459;
                      uAddend[0] = 0;
                      if ( RtlUIntAdd(4u, v461, uAddend) < 0 || RtlULongLongAdd(v462, uAddend[0], &Size) < 0 )
                      {
                        goto LABEL_549;
                      }
                      v459 = (UINT *)Size;
                      v460 = v463 + 1;
                    }
                    if ( RtlULongLongAdd((ULONGLONG)v459, 4uLL, &v766) < 0
                      || (unsigned __int64)(v464 + 3) > *(_QWORD *)&v777[2] + (unsigned __int64)v777[1] )
                    {
                      goto LABEL_549;
                    }
                    v465 = (_QWORD *)v766;
                    v466 = Src;
                    *v464 = 8;
                    v458 = 4;
                    *v465 = v466;
                  }
                  else
                  {
                    uAddend[0] = 0;
                    if ( RtlUIntAdd(v451, 8u, uAddend) < 0 || RtlUIntAdd(v777[1], uAddend[0], &v777[1]) < 0 )
                    {
                      goto LABEL_549;
                    }
                  }
                  ++v777[0];
                  uAddend[0] = 0;
                  if ( RtlUIntAdd(v458, v458, uAddend) < 0
                    || (puResult[0] = uAddend[0], uAddend[0] = 0, RtlUIntAdd(v467, 8u, uAddend) < 0)
                    || RtlUIntAdd(v468, uAddend[0], puResult) < 0 )
                  {
LABEL_549:
                    *(_QWORD *)v777 = 0LL;
                    v12 = *(void **)&v777[2];
                    if ( *(_QWORD *)&v777[2] )
                    {
                      v438 = GetProcessHeap();
                      HeapFree(v438, 0, v12);
                      v12 = 0LL;
                      *(_QWORD *)&v777[2] = 0LL;
                    }
                    v794[0] = 0LL;
                    v439 = (void *)v794[1];
                    if ( v794[1] )
                    {
                      v440 = GetProcessHeap();
                      HeapFree(v440, 0, v439);
                      v794[1] = (ULONGLONG)v12;
                    }
                    if ( v61 )
                    {
                      v441 = GetProcessHeap();
                      HeapFree(v441, 0, v61);
                    }
                    if ( v59 )
                    {
                      v442 = GetProcessHeap();
                      HeapFree(v442, 0, v59);
                    }
                    goto LABEL_557;
                  }
                  v776 = puResult[0];
                  v469 = 0LL;
                  puResult[0] = 0;
                  v757 = 0LL;
                  v754[0] = 0;
                  v763 = 0LL;
                  v759 = 0LL;
                  v786 = 0LL;
                  uAddend[0] = 0;
                  v762 = 0LL;
                  v807 = 0LL;
                  pcchLength = __rdtsc();
                  v782 = 8;
                  v470 = RtlUIntAdd(8u, v777[1], &v782);
                  if ( v470 < 0 )
                  {
LABEL_613:
                    v483 = v470 | 0x10000000;
                    if ( v483 < 0 )
                    {
LABEL_692:
                      v587 = v757;
                      goto LABEL_693;
                    }
                    v484 = (unsigned __int8 *)v757;
                    v764 = 0LL;
                    if ( v757 )
                    {
                      dwBytes = v471;
                      if ( !v471
                        || (Src = (LPVOID)(v471 + 8LL), (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)Src)) == 0) )
                      {
                        v587 = v757;
                        v483 = -805306367;
                        goto LABEL_694;
                      }
                      v485 = 0;
                      LOBYTE(v758) = 0;
                      v486 = 0LL;
                      if ( v754[0] )
                      {
                        do
                        {
                          v485 ^= v484[v486++];
                        }
                        while ( v486 < v754[0] );
                        LOBYTE(v758) = v485;
                      }
                      v487 = pcchLength;
                      LODWORD(v773) = 0;
                      v488 = 0;
                      uAugend[0] = 0;
                      v806 = 0xC81ECB17B1B54A58uLL;
                      v489 = -1;
                      v778 = pcchLength;
                      v490 = v484;
                      v491 = v754[0] & 7;
                      if ( (v754[0] & 7) != 0 )
                      {
                        uAugend[0] = 0;
                        v492 = 0;
                        v493 = 56;
                        v494 = 0;
                        do
                        {
                          v495 = *v490++;
                          if ( v494 >= 4 )
                          {
                            v496 = uAugend[0];
                            v492 |= v495 << v493;
                          }
                          else
                          {
                            v496 = (v495 << (v493 - 32)) | uAugend[0];
                            uAugend[0] = v496;
                          }
                          ++v494;
                          v493 -= 8;
                        }
                        while ( (int)v494 < v491 );
                        v16 = v753;
                        LODWORD(v773) = v492;
                        v488 = v496 ^ 0xB17A307A;
                        v497 = v492;
                        v498 = v492 ^ 0x42F6B18D;
                        v499 = v496 ^ 0xB17A307A;
                        v500 = 0;
                        LODWORD(ullAddend) = 0;
                        v501 = (_BYTE *)v778;
                        v502 = v498;
                        do
                        {
                          uAugend[0] = v496;
                          Size = (ULONGLONG)(v501 + 1);
                          if ( v500 >= 4 )
                          {
                            v502 = (v502 << 8) | HIBYTE(v502);
                            v503 = v502;
                          }
                          else
                          {
                            v499 = (v499 << 8) | HIBYTE(v499);
                            v503 = v499;
                          }
                          *v501 = v503;
                          v501 = (_BYTE *)Size;
                          v500 = ullAddend + 1;
                          v496 = uAugend[0];
                          LODWORD(ullAddend) = v500;
                        }
                        while ( v500 < v491 );
                        v469 = (UINT *)v763;
                        v487 = Size;
                        LODWORD(v773) = v497;
                        v778 = Size;
                        v485 = v758;
                        v757 = v484;
                        v772 = (ULONGLONG)v61;
                        v768 = v59;
                        if ( (unsigned int)v491 <= 4 )
                        {
                          v489 = 0;
                          if ( (unsigned int)v491 >= 4 )
                          {
                            goto LABEL_636;
                          }
                          v488 = v488 >> (8 * (4 - v491)) << (8 * (4 - v491));
                        }
                        else
                        {
                          v489 = v498 >> (8 * (8 - v491)) << (8 * (8 - v491));
                        }
                        v487 = v778;
                      }
LABEL_636:
                      v504 = v754[0];
                      if ( (unsigned __int64)v754[0] >> 3 )
                      {
                        v505 = (_BYTE *)(v487 + 7);
                        v506 = uAugend[0];
                        v507 = v490 + 2;
                        v508 = (int)v773;
                        v509 = WORD2(v806);
                        LODWORD(ullAddend) = WORD1(v806);
                        v510 = (unsigned __int64)v754[0] >> 3;
                        do
                        {
                          v511 = *(v507 - 1) | (*(v507 - 2) << 8);
                          v512 = v507[2] << 8;
                          v513 = *v507;
                          v507 += 8;
                          v514 = *(v507 - 7) | ((v513 | (v511 << 8)) << 8);
                          v515 = *(v507 - 3) | ((*(v507 - 4) | ((*(v507 - 5) | v512) << 8)) << 8);
                          v516 = v515 ^ v489;
                          v517 = v514 ^ HIDWORD(v806) ^ (v516 - 19032) ^ v488;
                          v518 = (__ROR4__(v517, 7) + WORD1(v806) * __ROR4__(v517 ^ HIDWORD(v806), 15)) ^ v516;
                          v519 = (v509 * __ROR4__(v518 - 1313519016, 9) - __ROR4__(v518, 10)) ^ v517;
                          v520 = (__ROR4__(v519, 27) + HIWORD(v806) * __ROR4__(v519 ^ v509, 28)) ^ v518;
                          v521 = (HIDWORD(v806) - (v520 ^ 0xB1B54A58)) ^ v519;
                          v522 = (WORD1(v806) * (v521 - 19032) - (v521 >> 6)) ^ v520;
                          v523 = (19032 * (v509 ^ __ROR4__(v522, 15))) ^ v521;
                          v524 = (v509 * (HIWORD(v806) + __ROR4__(~v523, 3))) ^ v522;
                          v525 = (v524 - HIDWORD(v806) - 19032) ^ v523;
                          v526 = (ullAddend * (v525 ^ HIWORD(v806))) ^ __ROR4__(v525, 10) ^ v524;
                          v527 = __ROR4__(v526, 3) ^ (v509 * __ROR4__(v526 ^ 0x4A58, 26)) ^ v525;
                          v528 = (19032 * (__ROR4__(v527, 15) - HIWORD(v806))) ^ v526;
                          v529 = (v528 >> 15) ^ (19032 * ((8 * (v528 - v509)) | ((v528 - v509) >> 29))) ^ (v528 >> 1) ^ (19032 * (v528 ^ HIWORD(v806))) ^ v527;
                          v530 = (WORD1(v806) * (v529 - v509) - (v529 >> 13)) ^ v528;
                          v531 = __ROR4__(v530, 11) ^ (v509 * __ROR4__(-1313519016 - v530, 9)) ^ v529;
                          v532 = (v531 - HIWORD(v806) + 1313519016) ^ v530;
                          v533 = (19032 * (v532 ^ WORD1(v806)) - __ROR4__(v532, 7)) ^ v531;
                          v534 = (WORD1(v806) * __ROR4__(v533 ^ HIWORD(v806), 28) - __ROR4__(v533, 16)) ^ v532;
                          v535 = (__ROR4__(v534, 4) + v509 * __ROR4__(-1313519016 - v534, 10)) ^ v533;
                          v536 = __ROR4__(v535, 9) ^ (HIWORD(v806) * __ROR4__(v535 + 1313519016, 4)) ^ v534;
                          v537 = (19032 * __ROR4__(HIDWORD(v806) ^ v536, 24) - __ROR4__(v536, 30)) ^ v535;
                          v538 = (WORD1(v806) * __ROR4__(HIDWORD(v806) - v537, 11) - __ROR4__(v537, 12)) ^ v536;
                          v539 = (v538 >> 8) ^ (v509 * (WORD1(v806) ^ v538)) ^ v537;
                          v540 = v539 ^ v538;
                          v541 = v506 ^ v539;
                          *(v505 - 4) = v541;
                          v542 = v508 ^ HIDWORD(v806) ^ v540 ^ 0xB1B54A58;
                          LODWORD(v773) = v541;
                          *v505 = v542;
                          v505 += 8;
                          uAugend[0] = v542;
                          v506 = v514;
                          v508 = v515;
                          v543 = (v541 >> 8) | (v541 << 24);
                          *(v505 - 13) = BYTE1(v541);
                          *(v505 - 9) = BYTE1(v542);
                          v544 = (((v542 >> 8) | (v542 << 24)) >> 8) | (((v542 >> 8) | (v542 << 24)) << 24);
                          v488 = (unsigned int)v773;
                          *(v505 - 14) = BYTE1(v543);
                          *(v505 - 10) = (unsigned __int16)(v542 >> 8) >> 8;
                          *(v505 - 15) = __ROR4__((v543 >> 8) | (v543 << 24), 8);
                          v489 = uAugend[0];
                          *(v505 - 11) = __ROR4__(v544, 8);
                          --v510;
                        }
                        while ( v510 );
                        v485 = v758;
                        v16 = v753;
                        v59 = v768;
                        v61 = (_OWORD *)v772;
                        v469 = (UINT *)v763;
                        v504 = dwBytes;
                      }
                      *(_QWORD *)(pcchLength + v504) = v485;
                      v545 = GetProcessHeap();
                      v546 = HeapAlloc(v545, 8u, 0x30uLL);
                      v547 = 0LL;
                      if ( v546 )
                      {
                        v547 = v546;
                      }
                      v763 = v547;
                      Size = 0LL;
                      v548 = v546 == 0LL ? 0xC0000017 : 0;
                      if ( v546 )
                      {
                        v549 = v763;
                        v550 = (unsigned int)Src;
                        *(_DWORD *)v763 = (_DWORD)Src;
                        v551 = GetProcessHeap();
                        v552 = HeapAlloc(v551, 8u, (unsigned int)v550);
                        if ( v552 )
                        {
                          v549[1] = v552;
                          memcpy_0(v552, (const void *)pcchLength, v550);
                          v553 = v757;
                          *((_DWORD *)v549 + 4) = 160;
                          v570 = GetProcessHeap();
                          v571 = HeapAlloc(v570, 8u, 0xA0uLL);
                          if ( v571 )
                          {
                            v549[3] = v571;
                            *v571 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                            v571[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                            v571[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                            v571[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                            v571[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                            v571[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                            v571[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                            v571[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                            v571[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                            v571[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                            *((_DWORD *)v549 + 8) = 8;
                            v572 = GetProcessHeap();
                            v573 = HeapAlloc(v572, 8u, 8uLL);
                            if ( v573 )
                            {
                              v549[5] = v573;
                              v574 = v763;
                              v548 = 0;
                              **((_QWORD **)v763 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                              v559 = (ULONGLONG)v574;
                              goto LABEL_656;
                            }
                          }
                          v548 = -1073741801;
LABEL_646:
                          v554 = v763;
                          if ( v763 )
                          {
                            Size = *((_QWORD *)v763 + 1);
                            if ( Size )
                            {
                              v555 = GetProcessHeap();
                              HeapFree(v555, 0, (LPVOID)Size);
                              v554 = v763;
                              *((_QWORD *)v763 + 1) = 0LL;
                            }
                            Size = v554[3];
                            if ( Size )
                            {
                              v556 = GetProcessHeap();
                              HeapFree(v556, 0, (LPVOID)Size);
                              v554 = v763;
                              *((_QWORD *)v763 + 3) = 0LL;
                            }
                            Size = v554[5];
                            if ( Size )
                            {
                              v557 = GetProcessHeap();
                              HeapFree(v557, 0, (LPVOID)Size);
                              *((_QWORD *)v763 + 5) = 0LL;
                            }
                            v558 = GetProcessHeap();
                            HeapFree(v558, 0, v763);
                          }
                          if ( v548 < 0 )
                          {
LABEL_657:
                            v757 = v553;
                            v772 = (ULONGLONG)v61;
                            v768 = v59;
                            v763 = v469;
                            v560 = GetProcessHeap();
                            HeapFree(v560, 0, (LPVOID)pcchLength);
                            v561 = v764;
                            if ( v764 )
                            {
                              Size = *(_QWORD *)(v764 + 8);
                              if ( Size )
                              {
                                v562 = GetProcessHeap();
                                HeapFree(v562, 0, (LPVOID)Size);
                                v561 = v764;
                                *(_QWORD *)(v764 + 8) = 0LL;
                              }
                              Size = *(_QWORD *)(v561 + 24);
                              if ( Size )
                              {
                                v563 = GetProcessHeap();
                                HeapFree(v563, 0, (LPVOID)Size);
                                v561 = v764;
                                *(_QWORD *)(v764 + 24) = 0LL;
                              }
                              Size = *(_QWORD *)(v561 + 40);
                              if ( Size )
                              {
                                v564 = GetProcessHeap();
                                HeapFree(v564, 0, (LPVOID)Size);
                                *(_QWORD *)(v764 + 40) = 0LL;
                              }
                              v565 = GetProcessHeap();
                              HeapFree(v565, 0, (LPVOID)v764);
                              v763 = v469;
                              v768 = v59;
                              v772 = (ULONGLONG)v61;
                              v757 = v553;
                            }
                            v483 = v548 | 0x10000000;
                            pcchLength = (size_t)v553;
                            v566 = v61;
                            if ( v483 < 0 )
                            {
                              goto LABEL_692;
                            }
                            v567 = *v469;
                            v789 = 0;
                            uAugend[0] = 4;
                            v569 = RtlUIntAdd(4u, v567, uAugend);
                            if ( v569 >= 0 )
                            {
                              v569 = RtlUIntAdd(uAugend[0], v568, uAugend);
                              if ( v569 >= 0 )
                              {
                                v569 = RtlUIntAdd(uAugend[0], v469[4], uAugend);
                                if ( v569 >= 0 )
                                {
                                  v569 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                                  if ( v569 >= 0 )
                                  {
                                    v569 = RtlUIntAdd(uAugend[0], v469[8], uAugend);
                                    if ( v569 >= 0 )
                                    {
                                      v789 = uAugend[0];
                                      v575 = uAugend[0];
                                      v576 = GetProcessHeap();
                                      v577 = HeapAlloc(v576, 8u, v575);
                                      v578 = v577;
                                      if ( !v577 )
                                      {
                                        v483 = -805306345;
                                        goto LABEL_692;
                                      }
                                      *v577 = *v469;
                                      v764 = (ULONGLONG)v577;
                                      v569 = RtlULongLongAdd((ULONGLONG)v577, 4uLL, &v764);
                                      v580 = v579;
                                      if ( v569 < 0 )
                                      {
                                        goto LABEL_685;
                                      }
                                      memcpy_0((void *)v764, *((const void **)v469 + 1), *v469);
                                      v569 = RtlULongLongAdd(v764, *v469, &v764);
                                      v580 = v578;
                                      if ( v569 < 0 )
                                      {
                                        goto LABEL_685;
                                      }
                                      v581 = v764;
                                      *(_DWORD *)v764 = v469[4];
                                      v569 = RtlULongLongAdd(v581, 4uLL, &v764);
                                      v580 = v578;
                                      if ( v569 < 0 )
                                      {
                                        goto LABEL_685;
                                      }
                                      memcpy_0((void *)v764, *((const void **)v469 + 3), v469[4]);
                                      v569 = RtlULongLongAdd(v764, v469[4], &v764);
                                      v580 = v578;
                                      if ( v569 < 0
                                        || (v582 = v764,
                                            *(_DWORD *)v764 = v469[8],
                                            v569 = RtlULongLongAdd(v582, 4uLL, &v764),
                                            v580 = v578,
                                            v569 < 0)
                                        || (memcpy_0((void *)v764, *((const void **)v469 + 5), v469[8]),
                                            v569 = RtlULongLongAdd(v764, v469[8], &v764),
                                            v580 = v578,
                                            v569 < 0) )
                                      {
LABEL_685:
                                        if ( v580 )
                                        {
                                          v583 = GetProcessHeap();
                                          HeapFree(v583, 0, v578);
                                        }
                                      }
                                      else
                                      {
                                        puResult[0] = v789;
                                        v759 = v578;
                                      }
                                      v566 = v61;
                                    }
                                  }
                                }
                              }
                            }
                            v483 = v569 | 0x10000000;
                            if ( v483 < 0 )
                            {
                              goto LABEL_692;
                            }
                            v785 = 8;
                            v584 = RtlUIntAdd(8u, v776, &v785);
                            v483 = v584 | 0x10000000;
                            if ( v584 < 0 )
                            {
                              goto LABEL_692;
                            }
                            v586 = (v785 + 7) & 0xFFFFFFF8;
                            if ( v586 < v785 )
                            {
                              v483 = -1073741675;
                              goto LABEL_692;
                            }
                            v788 = (v785 + 7) & 0xFFFFFFF8;
                            v759 = v585;
                            v61 = v566;
                            v483 = RtlUIntAdd(v586, 8u, &v788);
                            if ( v483 < 0 )
                            {
                              goto LABEL_737;
                            }
                            v618 = v617;
                            v619 = puResult[0];
                            v759 = v616;
                            if ( !*(_QWORD *)&v777[2] || (v759 = v616, v777[0] <= 1) )
                            {
                              v483 = -1073741811;
LABEL_737:
                              v587 = v617;
                              goto LABEL_693;
                            }
                            v620 = *(UINT **)&v777[2];
                            v621 = 0;
                            ullAugend = *(_QWORD *)&v777[2];
                            v763 = v469;
                            v768 = v59;
                            v772 = (ULONGLONG)v61;
                            v757 = v618;
                            while ( !v621 )
                            {
                              v776 = *v620;
                              v483 = RtlULongLongAdd((ULONGLONG)v620, 4uLL, &ullAugend);
                              if ( v483 < 0 )
                              {
                                goto LABEL_692;
                              }
                              v483 = RtlULongLongAdd(ullAugend, v776, &ullAugend);
                              if ( v483 < 0 )
                              {
                                goto LABEL_692;
                              }
                              v620 = (UINT *)ullAugend;
                              v621 = v622 + 1;
                            }
                            LODWORD(ullAddend) = *v620;
                            v483 = RtlULongLongAdd((ULONGLONG)v620, 4uLL, &ullAugend);
                            if ( v483 < 0 )
                            {
                              goto LABEL_692;
                            }
                            v759 = v623;
                            if ( !*(_QWORD *)&v777[2] || (v759 = v623, v777[0] <= 2) )
                            {
                              v483 = -1073741811;
                              goto LABEL_692;
                            }
                            v624 = *(UINT **)&v777[2];
                            v625 = 0;
                            ullAugend = *(_QWORD *)&v777[2];
                            while ( v625 < 2 )
                            {
                              v776 = *v624;
                              v483 = RtlULongLongAdd((ULONGLONG)v624, 4uLL, &ullAugend);
                              if ( v483 < 0 )
                              {
                                goto LABEL_692;
                              }
                              v483 = RtlULongLongAdd(ullAugend, v776, &ullAugend);
                              if ( v483 < 0 )
                              {
                                goto LABEL_692;
                              }
                              v624 = (UINT *)ullAugend;
                              v625 = v626 + 1;
                            }
                            v483 = RtlULongLongAdd((ULONGLONG)v624, 4uLL, &ullAugend);
                            if ( v483 < 0 )
                            {
                              goto LABEL_692;
                            }
                            v759 = v627;
                            uAugend[0] = 4;
                            v483 = RtlUIntAdd(4u, v788, uAugend);
                            if ( v483 < 0 )
                            {
                              goto LABEL_692;
                            }
                            v483 = RtlUIntAdd(uAugend[0], v628, uAugend);
                            if ( v483 < 0 )
                            {
                              goto LABEL_692;
                            }
                            v483 = RtlUIntAdd(uAugend[0], ullAddend, uAugend);
                            if ( v483 < 0 )
                            {
                              goto LABEL_692;
                            }
                            v483 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                            if ( v483 < 0 )
                            {
                              goto LABEL_692;
                            }
                            v483 = RtlUIntAdd(uAugend[0], v629, uAugend);
                            if ( v483 < 0 )
                            {
                              goto LABEL_692;
                            }
                            v759 = v630;
                            if ( uAugend[0] > 0x400000 )
                            {
                              v483 = -2147418113;
                              goto LABEL_692;
                            }
                            puResult[0] = v619;
                            uAddend[0] = uAugend[0];
                            v631 = uAugend[0];
                            v632 = GetProcessHeap();
                            v633 = HeapAlloc(v632, 8u, v631);
                            v634 = v786;
                            if ( v633 )
                            {
                              v634 = (ULONGLONG)v633;
                            }
                            v786 = v634;
                            v483 = v633 != 0LL ? 0x10000000 : -805306345;
                            if ( !v633 )
                            {
                              goto LABEL_692;
                            }
                            hModule = 0LL;
                            v802 = 0LL;
                            v803 = 0LL;
                            if ( !v759 || !v634 )
                            {
                              v483 = -2147024809;
                              goto LABEL_692;
                            }
                            LODWORD(v803) = puResult[0];
                            *(_QWORD *)((char *)&v803 + 4) = uAddend[0];
                            *(_QWORD *)&v802 = v759;
                            *((_QWORD *)&v802 + 1) = v634;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                              && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v637 = ProcAddress(134LL, &v802);
                              v483 = v637 | 0x10000000;
                              if ( v637 >= 0 )
                              {
                                v638 = DWORD1(v803);
                                goto LABEL_780;
                              }
                            }
                            else
                            {
                              LastError = GetLastError();
                              v483 = LastError;
                              if ( LastError > 0 )
                              {
                                v483 = (unsigned __int16)LastError | 0x80070000;
                              }
                              if ( v483 >= 0 )
                              {
                                v483 = -2147467259;
                              }
                            }
                            if ( v483 == -805306333 )
                            {
                              v483 = -2147024774;
                              goto LABEL_692;
                            }
                            if ( v483 < 0 )
                            {
                              goto LABEL_692;
                            }
                            v638 = uAddend[0];
LABEL_780:
                            v764 = v786;
                            v778 = 0LL;
                            v754[0] = 0;
                            if ( v638 < 4 )
                            {
LABEL_781:
                              v483 = -805306306;
                              goto LABEL_692;
                            }
                            v639 = *(unsigned int *)v786;
                            v776 = *(_DWORD *)v786;
                            v640 = RtlULongLongAdd(v786, 4uLL, &v764);
                            if ( v640 < 0 )
                            {
                              goto LABEL_837;
                            }
                            v640 = RtlUIntAdd(0, 4u, v754);
                            if ( v640 < 0 )
                            {
                              goto LABEL_837;
                            }
                            if ( v641 - v754[0] < (unsigned int)v639 )
                            {
                              goto LABEL_781;
                            }
                            pcchLength = v764;
                            Size = v639;
                            v640 = RtlULongLongAdd(v764, (unsigned int)v639, &v764);
                            if ( v640 < 0 )
                            {
                              goto LABEL_837;
                            }
                            v640 = RtlUIntAdd(v754[0], v639, v754);
                            if ( v640 < 0 )
                            {
                              goto LABEL_837;
                            }
                            if ( v642 - v754[0] < 4 )
                            {
                              goto LABEL_781;
                            }
                            LODWORD(ullAddend) = *(_DWORD *)v764;
                            v640 = RtlULongLongAdd(v764, 4uLL, &v764);
                            if ( v640 < 0 )
                            {
                              goto LABEL_837;
                            }
                            v640 = RtlUIntAdd(v754[0], 4u, v754);
                            if ( v640 < 0 )
                            {
                              goto LABEL_837;
                            }
                            if ( v643 - v754[0] < (unsigned int)v644 )
                            {
                              goto LABEL_781;
                            }
                            Src = (LPVOID)v764;
                            dwBytes = v644;
                            v640 = RtlULongLongAdd(v764, (unsigned int)v644, &v764);
                            if ( v640 < 0 )
                            {
                              goto LABEL_837;
                            }
                            v640 = RtlUIntAdd(v754[0], v645, v754);
                            if ( v640 < 0 )
                            {
                              goto LABEL_837;
                            }
                            if ( v646 - v754[0] < 4 )
                            {
                              goto LABEL_781;
                            }
                            uAddend[0] = *(_DWORD *)v764;
                            v640 = RtlULongLongAdd(v764, 4uLL, &v764);
                            if ( v640 < 0 )
                            {
                              goto LABEL_837;
                            }
                            v640 = RtlUIntAdd(v754[0], 4u, v754);
                            if ( v640 < 0 )
                            {
                              goto LABEL_837;
                            }
                            if ( v647 - v754[0] < v648 )
                            {
                              goto LABEL_781;
                            }
                            v640 = RtlUIntAdd(v754[0], v648, v754);
                            if ( v640 < 0 )
                            {
LABEL_837:
                              v662 = (unsigned int *)v762;
                              goto LABEL_838;
                            }
                            if ( v649 != v754[0] || (unsigned int)(v639 + v650 + v651) + 12LL != v649 )
                            {
                              goto LABEL_781;
                            }
                            v652 = GetProcessHeap();
                            v653 = HeapAlloc(v652, 8u, 0x30uLL);
                            v762 = v653;
                            v654 = 0LL;
                            if ( v653 )
                            {
                              v654 = v653;
                            }
                            v806 = (ULONGLONG)v654;
                            ullAugend = 0LL;
                            v640 = v653 == 0LL ? 0xC0000017 : 0;
                            if ( !v762 )
                            {
                              goto LABEL_806;
                            }
                            if ( pcchLength )
                            {
                              *(_DWORD *)v654 = v776;
                              v655 = GetProcessHeap();
                              v656 = HeapAlloc(v655, 8u, Size);
                              if ( !v656 )
                              {
                                v640 = STATUS_NO_MEMORY;
LABEL_806:
                                if ( v654 )
                                {
                                  Size = v654[1];
                                  if ( Size )
                                  {
                                    v657 = GetProcessHeap();
                                    HeapFree(v657, 0, (LPVOID)Size);
                                    v654[1] = 0LL;
                                  }
                                  Size = v654[3];
                                  if ( Size )
                                  {
                                    v658 = GetProcessHeap();
                                    HeapFree(v658, 0, (LPVOID)Size);
                                    v654[3] = 0LL;
                                  }
                                  Size = v654[5];
                                  if ( Size )
                                  {
                                    v659 = GetProcessHeap();
                                    HeapFree(v659, 0, (LPVOID)Size);
                                    v654[5] = 0LL;
                                  }
                                  v660 = GetProcessHeap();
                                  HeapFree(v660, 0, v654);
                                }
                                v661 = (ULONGLONG *)v778;
                                goto LABEL_815;
                              }
                              v654[1] = v656;
                              v640 = 0;
                              memcpy_0(v656, (const void *)pcchLength, Size);
                              v663 = v757;
                              v763 = v469;
                              v768 = v59;
                              v772 = (ULONGLONG)v61;
                            }
                            else
                            {
                              *(_DWORD *)v654 = 0;
                              v654[1] = 0LL;
                              v663 = v757;
                            }
                            v664 = v806;
                            if ( Src )
                            {
                              *(_DWORD *)(v806 + 16) = ullAddend;
                              v665 = GetProcessHeap();
                              v666 = HeapAlloc(v665, 8u, dwBytes);
                              if ( !v666 )
                              {
LABEL_825:
                                v654 = (_QWORD *)v806;
                                v640 = STATUS_NO_MEMORY;
                                goto LABEL_806;
                              }
                              *(_QWORD *)(v806 + 24) = v666;
                              v640 = 0;
                              memcpy_0(v666, Src, dwBytes);
                              v664 = v806;
                              v763 = v469;
                              v768 = v59;
                              v772 = (ULONGLONG)v61;
                              v757 = v663;
                            }
                            else
                            {
                              *(_DWORD *)(v806 + 16) = 0;
                              *(_QWORD *)(v664 + 24) = 0LL;
                            }
                            if ( v764 )
                            {
                              v667 = uAddend[0];
                              *(_DWORD *)(v664 + 32) = uAddend[0];
                              v668 = v667;
                              Size = v667;
                              v669 = GetProcessHeap();
                              v670 = HeapAlloc(v669, 8u, v668);
                              if ( !v670 )
                              {
                                goto LABEL_825;
                              }
                              *(_QWORD *)(v806 + 40) = v670;
                              v640 = 0;
                              memcpy_0(v670, (const void *)v764, Size);
                              v664 = v806;
                              v763 = v469;
                              v768 = v59;
                              v772 = (ULONGLONG)v61;
                              v757 = v663;
                            }
                            else
                            {
                              *(_DWORD *)(v664 + 32) = 0;
                              *(_QWORD *)(v664 + 40) = 0LL;
                            }
                            v661 = (ULONGLONG *)v664;
LABEL_815:
                            if ( v640 < 0 )
                            {
                              v762 = 0LL;
                              v662 = 0LL;
                              if ( v661 )
                              {
                                Size = v661[1];
                                if ( Size )
                                {
                                  v671 = GetProcessHeap();
                                  HeapFree(v671, 0, (LPVOID)Size);
                                  v661[1] = 0LL;
                                }
                                Size = v661[3];
                                if ( Size )
                                {
                                  v672 = GetProcessHeap();
                                  HeapFree(v672, 0, (LPVOID)Size);
                                  v661[3] = 0LL;
                                }
                                Size = v661[5];
                                if ( Size )
                                {
                                  v673 = GetProcessHeap();
                                  HeapFree(v673, 0, (LPVOID)Size);
                                  v661[5] = 0LL;
                                }
                                v674 = GetProcessHeap();
                                HeapFree(v674, 0, v661);
                                v662 = 0LL;
                                v762 = 0LL;
                              }
                            }
                            else
                            {
                              v662 = (unsigned int *)v661;
                              v762 = v661;
                            }
LABEL_838:
                            v483 = v640 | 0x10000000;
                            if ( v483 < 0 )
                            {
                              goto LABEL_692;
                            }
                            if ( !v662 || (v675 = *((_QWORD *)v662 + 1), (dwBytes = v675) == 0) || !*v662 )
                            {
                              v483 = -805306355;
                              goto LABEL_692;
                            }
                            v806 = *v662 - 8LL;
                            v676 = v806;
                            v678 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v806);
                            pcchLength = (size_t)v678;
                            if ( !v678 )
                            {
LABEL_871:
                              v483 = -805306367;
                              v807 = 0LL;
                              goto LABEL_692;
                            }
                            LOBYTE(v677) = 0;
                            LOBYTE(v758) = 0;
                            v807 = (LPVOID)0x7F1137FAB69605ELL;
                            v679 = (ULONGLONG)v678;
                            v680 = (unsigned __int8 *)v675;
                            Size = (ULONGLONG)v678;
                            v681 = v676 & 7;
                            if ( (v676 & 7) != 0 )
                            {
                              v775 = 0;
                              v682 = 0;
                              LODWORD(ullAddend) = 0;
                              v683 = 0;
                              if ( !v681 )
                              {
                                v688 = 154101157;
                                LODWORD(v773) = 0;
                                v775 = 0;
LABEL_861:
                                v688 = v688 >> (8 * (4 - v681)) << (8 * (4 - v681));
                                goto LABEL_863;
                              }
                              v684 = v757;
                              v685 = v762;
                              do
                              {
                                v686 = *v680++;
                                if ( v682 >= 4 )
                                {
                                  v775 |= v686 << v779;
                                }
                                else
                                {
                                  v683 |= v686 << (v779 - 32);
                                }
                                v779 -= 8;
                                v682 = ullAddend + 1;
                                LODWORD(ullAddend) = v682;
                              }
                              while ( (int)v682 < v681 );
                              v687 = (_BYTE *)Size;
                              LODWORD(v773) = v683;
                              v688 = v683 ^ 0x92F65A5;
                              v689 = v775 ^ 0x699A899C;
                              v690 = v683;
                              v677 = (void *)(v683 ^ 0x92F65A5);
                              v776 = v775 ^ 0x699A899C;
                              v691 = 0;
                              v692 = v775 ^ 0x699A899C;
                              LODWORD(ullAddend) = 0;
                              do
                              {
                                v757 = v684;
                                Size = (ULONGLONG)(v687 + 1);
                                if ( v691 >= 4 )
                                {
                                  v689 = (v689 << 8) | HIBYTE(v689);
                                  v693 = v689;
                                }
                                else
                                {
                                  v677 = (void *)(((_DWORD)v677 << 8) | ((unsigned int)v677 >> 24));
                                  v693 = (char)v677;
                                }
                                *v687 = v693;
                                v687 = (_BYTE *)Size;
                                v691 = ullAddend + 1;
                                v684 = v757;
                                LODWORD(ullAddend) = v691;
                              }
                              while ( v691 < v681 );
                              LOBYTE(v677) = v758;
                              v679 = Size;
                              v16 = v753;
                              v678 = (DirectUI *)pcchLength;
                              LODWORD(v773) = v690;
                              v762 = v685;
                              v763 = v469;
                              v772 = (ULONGLONG)v61;
                              v768 = v59;
                              if ( (unsigned int)v681 > 4 )
                              {
                                v683 = v692 >> (8 * (8 - v681)) << (8 * (8 - v681));
                                goto LABEL_863;
                              }
                              v683 = 0;
                              if ( (unsigned int)v681 < 4 )
                              {
                                goto LABEL_861;
                              }
                            }
                            else
                            {
                              v688 = 0;
                              LODWORD(v773) = 0;
                              v683 = 0;
                            }
LABEL_863:
                            Size = v806 >> 3;
                            if ( v806 >> 3 )
                            {
                              v694 = HIDWORD(v807);
                              v695 = (_BYTE *)(v679 + 7);
                              LODWORD(v677) = (_DWORD)v773;
                              v696 = Size;
                              v697 = HIDWORD(v807) ^ 0xAB69605E;
                              v698 = WORD2(v807);
                              uAugend[0] = 24670;
                              v699 = v680 + 2;
                              v776 = WORD2(v807);
                              do
                              {
                                v700 = v699[1] | ((*v699 | ((*(v699 - 1) | (*(v699 - 2) << 8)) << 8)) << 8);
                                v701 = v700 ^ v688;
                                v702 = v699[4] | ((v699[3] | (v699[2] << 8)) << 8);
                                v703 = v699[5];
                                Size = (ULONGLONG)(v699 + 8);
                                v704 = v703 | (v702 << 8);
                                v705 = v701 ^ v704 ^ v683 ^ v694 ^ 0xAB69605E;
                                v706 = (__ROR4__(v705, 22) + v698 * __ROR4__(v705 + 1419157410, 27)) ^ v701;
                                v707 = (WORD1(v807) * __ROR4__(v706 + v694, 9) - __ROR4__(v706, 30)) ^ v705;
                                v708 = (uAugend[0] * (v707 - v698) - (v707 >> 13)) ^ v706;
                                v709 = (HIWORD(v807) * __ROR4__(WORD1(v807) ^ v708, 26) - __ROR4__(v708, 30)) ^ v707;
                                v710 = (v694 - (v709 ^ 0xAB69605E)) ^ v708;
                                v711 = (WORD1(v807) * (v698 ^ v710)) ^ __ROR4__(v710, 6) ^ v709;
                                v712 = (__ROR4__(v711, 30) + uAugend[0] * __ROR4__(v711 + v694, 15)) ^ v710;
                                v713 = (HIWORD(v807) * __ROR4__(v712 + 1419157410, 14) - __ROR4__(v712, 24)) ^ v711;
                                v714 = __ROR4__(v713, 10) ^ (v698 * __ROR4__(v713 ^ 0xAB69605E, 12)) ^ v712;
                                v715 = (v714 >> 10) ^ (WORD1(v807) * (HIWORD(v807) ^ v714)) ^ v713;
                                v716 = (HIWORD(v807) * (uAugend[0] + __ROR4__(~v715, 5))) ^ v714;
                                v717 = v715 ^ (v716 - HIWORD(v807)) ^ 0xAB69605E;
                                v718 = ((v717 >> 2) + v698 * __ROR4__(HIWORD(v807) ^ v717, 30)) ^ v716;
                                v719 = (__ROR4__(v718, 25) + WORD1(v807) * __ROR4__(v718 - v694, 6)) ^ v717;
                                v720 = (uAugend[0] * (v698 ^ v719) + __ROR4__(v719, 9)) ^ v718;
                                v721 = (__ROR4__(v720, 25) + HIWORD(v807) * __ROR4__(WORD1(v807) ^ v720, 27)) ^ v719;
                                v722 = v697 ^ v720 ^ v721;
                                v723 = (v698 * (__ROR4__(v722, 3) - WORD1(v807))) ^ v721;
                                v724 = (uAugend[0] * __ROR4__(v723 - v694, 1) - __ROR4__(v723, 6)) ^ v722;
                                v725 = (__ROR4__(v724, 18) + HIWORD(v807) * __ROR4__(v724 - 1419157410, 29)) ^ v723;
                                v726 = (v698 * __ROR4__(v725 - 1419157410, 17) - __ROR4__(v725, 14)) ^ v724;
                                v727 = (v726 >> 3) ^ (WORD1(v807) * (v726 ^ uAugend[0])) ^ v725;
                                v728 = v727 ^ v694;
                                v729 = v727;
                                v683 = v775 ^ v727;
                                v775 = v704;
                                v688 = (unsigned int)v677 ^ v726 ^ __ROR4__(v729, 30) ^ (uAugend[0] * __ROR4__(v728, 28));
                                *(v695 - 4) = v688;
                                *v695 = v683;
                                v695 += 8;
                                v677 = (void *)v700;
                                *(v695 - 13) = (unsigned __int64)v688 >> 8;
                                *(v695 - 9) = BYTE1(v683);
                                v699 = (unsigned __int8 *)Size;
                                *(v695 - 14) = (unsigned __int16)((unsigned __int64)v688 >> 8) >> 8;
                                *(v695 - 10) = (unsigned __int16)(v683 >> 8) >> 8;
                                *(v695 - 15) = __ROR4__(
                                                 ((((unsigned __int64)v688 >> 8) | (v688 << 24)) >> 8) | ((((unsigned __int64)v688 >> 8) | (v688 << 24)) << 24),
                                                 8);
                                v698 = v776;
                                *(v695 - 11) = __ROR4__(
                                                 (((v683 >> 8) | (v683 << 24)) >> 8) | (((v683 >> 8) | (v683 << 24)) << 24),
                                                 8);
                                --v696;
                              }
                              while ( v696 );
                              LOBYTE(v677) = v758;
                              v16 = v753;
                              v59 = v768;
                              v61 = (_OWORD *)v772;
                              v469 = (UINT *)v763;
                              v678 = (DirectUI *)pcchLength;
                            }
                            for ( i = 0LL; i < v806; ++i )
                            {
                              LOBYTE(v677) = *((_BYTE *)v678 + i) ^ (unsigned __int8)v677;
                            }
                            v763 = v759;
                            v731 = v762;
                            v764 = (ULONGLONG)v757;
                            if ( (unsigned __int8)v677 != *(_QWORD *)(v806 + dwBytes) )
                            {
                              DirectUI::HFree(v678, v677);
                              goto LABEL_871;
                            }
                            ullAugend = (size_t)v678;
                            v775 = 0;
                            if ( (unsigned int)v806 >= 4 )
                            {
                              v776 = *(_DWORD *)v678;
                              v732 = RtlULongLongAdd((ULONGLONG)v678, 4uLL, &ullAugend);
                              v587 = (void *)v764;
                              v733 = v732;
                              v759 = v763;
                              v807 = v734;
                              v762 = v735;
                              if ( v732 < 0 )
                              {
                                goto LABEL_910;
                              }
                              v733 = RtlUIntAdd(0, 4u, &v775);
                              v759 = v763;
                              v807 = v678;
                              v762 = v731;
                              if ( v733 < 0 )
                              {
                                goto LABEL_910;
                              }
                              if ( (unsigned int)v806 - v775 < 4 )
                              {
                                v759 = v763;
LABEL_908:
                                v762 = v731;
                                v807 = v678;
LABEL_909:
                                v733 = STATUS_DATA_ERROR;
                                goto LABEL_910;
                              }
                              v779 = *(_DWORD *)ullAugend;
                              v733 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                              v807 = v736;
                              v759 = v763;
                              v762 = v737;
                              if ( v733 < 0 )
                              {
                                goto LABEL_910;
                              }
                              v733 = RtlUIntAdd(v775, 4u, &v775);
                              v807 = v678;
                              v759 = v763;
                              v762 = v731;
                              if ( v733 < 0 )
                              {
                                goto LABEL_910;
                              }
                              if ( (unsigned int)v806 - v775 < v779 )
                              {
LABEL_907:
                                v759 = v763;
                                goto LABEL_908;
                              }
                              v738 = RtlUIntAdd(v775, v779, &v775);
                              v587 = (void *)v764;
                              v733 = v738;
                              v759 = v763;
                              v807 = v678;
                              v762 = v731;
                              if ( v738 < 0 )
                              {
                                goto LABEL_910;
                              }
                              pcchLength = v779;
                              if ( (unsigned __int64)v678 + (unsigned int)v806 >= v779 + ullAugend
                                && (unsigned __int64)v678 + (unsigned int)v806 - (unsigned __int64)v779 - ullAugend < 8 )
                              {
                                v587 = (void *)v764;
                                dwBytes = 0LL;
                                v733 = 0;
                                Size = 0LL;
                                Src = 0LL;
                                v778 = 0LL;
                                uAddend[0] = 0;
                                v807 = v678;
                                v762 = v731;
                                v759 = v763;
                                if ( !ullAugend )
                                {
                                  goto LABEL_895;
                                }
                                v772 = ullAugend;
                                v733 = RtlULongLongAdd(ullAugend, pcchLength, &Size);
                                v807 = v739;
                                v762 = v740;
                                v759 = v763;
                                if ( v733 >= 0 )
                                {
                                  v807 = v739;
                                  v741 = v772;
                                  v762 = v740;
                                  v742 = Size;
                                  v759 = v763;
                                  while ( v741 < v742 )
                                  {
                                    v733 = RtlULongLongAdd(v741, 4uLL, (ULONGLONG *)&Src);
                                    if ( v733 < 0 )
                                    {
                                      goto LABEL_903;
                                    }
                                    if ( (unsigned __int64)Src > v744 )
                                    {
                                      goto LABEL_893;
                                    }
                                    v746 = *v743;
                                    LODWORD(ullAddend) = v745;
                                    v733 = RtlUIntAdd(4u, v746, (UINT *)&ullAddend);
                                    if ( v733 < 0 )
                                    {
                                      goto LABEL_910;
                                    }
                                    v733 = RtlULongLongAdd(v747, (unsigned int)ullAddend, &v778);
                                    if ( v733 < 0 )
                                    {
                                      goto LABEL_903;
                                    }
                                    v741 = v778;
                                    if ( v778 > v742 )
                                    {
                                      goto LABEL_893;
                                    }
                                    ++uAddend[0];
                                  }
                                  if ( v741 != v742 )
                                  {
LABEL_893:
                                    v733 = STATUS_INVALID_PARAMETER;
                                    goto LABEL_910;
                                  }
LABEL_895:
                                  if ( v779 )
                                  {
                                    v748 = GetProcessHeap();
                                    v749 = pcchLength;
                                    dwBytes = (SIZE_T)HeapAlloc(v748, 8u, pcchLength);
                                    v750 = (void *)dwBytes;
                                    if ( !dwBytes )
                                    {
                                      v733 = STATUS_NO_MEMORY;
                                      goto LABEL_903;
                                    }
                                    v733 = 0;
                                  }
                                  else
                                  {
                                    v749 = pcchLength;
                                    v750 = (void *)dwBytes;
                                  }
                                  if ( ullAugend )
                                  {
                                    memcpy_0(v750, (const void *)ullAugend, v749);
                                  }
                                  v794[1] = dwBytes;
                                  v794[0] = __PAIR64__(v779, uAddend[0]);
LABEL_903:
                                  if ( v733 < 0 || v776 == LODWORD(v794[0]) )
                                  {
                                    goto LABEL_910;
                                  }
                                  goto LABEL_909;
                                }
LABEL_910:
                                v483 = v733 | 0x10000000;
LABEL_693:
                                if ( !v587 )
                                {
LABEL_695:
                                  if ( v469 )
                                  {
                                    v589 = (void *)*((_QWORD *)v469 + 1);
                                    if ( v589 )
                                    {
                                      v590 = GetProcessHeap();
                                      HeapFree(v590, 0, v589);
                                      *((_QWORD *)v469 + 1) = 0LL;
                                    }
                                    v591 = (void *)*((_QWORD *)v469 + 3);
                                    if ( v591 )
                                    {
                                      v592 = GetProcessHeap();
                                      HeapFree(v592, 0, v591);
                                      *((_QWORD *)v469 + 3) = 0LL;
                                    }
                                    v593 = (void *)*((_QWORD *)v469 + 5);
                                    if ( v593 )
                                    {
                                      v594 = GetProcessHeap();
                                      HeapFree(v594, 0, v593);
                                      *((_QWORD *)v469 + 5) = 0LL;
                                    }
                                    v595 = GetProcessHeap();
                                    HeapFree(v595, 0, v469);
                                  }
                                  v596 = v759;
                                  if ( v759 )
                                  {
                                    v597 = GetProcessHeap();
                                    HeapFree(v597, 0, v596);
                                  }
                                  v598 = (void *)v786;
                                  if ( v786 )
                                  {
                                    v599 = GetProcessHeap();
                                    HeapFree(v599, 0, v598);
                                  }
                                  v600 = v762;
                                  if ( v762 )
                                  {
                                    v601 = (void *)*((_QWORD *)v762 + 1);
                                    if ( v601 )
                                    {
                                      v602 = GetProcessHeap();
                                      HeapFree(v602, 0, v601);
                                      v600[1] = 0LL;
                                    }
                                    v603 = (void *)v600[3];
                                    if ( v603 )
                                    {
                                      v604 = GetProcessHeap();
                                      HeapFree(v604, 0, v603);
                                      v600[3] = 0LL;
                                    }
                                    v605 = (void *)v600[5];
                                    if ( v605 )
                                    {
                                      v606 = GetProcessHeap();
                                      HeapFree(v606, 0, v605);
                                      v600[5] = 0LL;
                                    }
                                    v607 = GetProcessHeap();
                                    HeapFree(v607, 0, v600);
                                  }
                                  v608 = v807;
                                  if ( v807 )
                                  {
                                    v609 = GetProcessHeap();
                                    HeapFree(v609, 0, v608);
                                  }
                                  if ( v483 >= 0 )
                                  {
                                    if ( LODWORD(v794[0]) )
                                    {
                                      v610 = (_DWORD *)v794[1];
                                      if ( v794[1] )
                                      {
                                        Size = v794[1];
                                        if ( RtlULongLongAdd(v794[1], 4uLL, &Size) >= 0 )
                                        {
                                          v613 = (int *)Size;
                                          if ( !*v610 )
                                          {
                                            v613 = 0LL;
                                          }
                                          if ( *v610 == (_DWORD)v612 && *v613 >= 0 && v610 && v611 > 1 )
                                          {
                                            for ( ullAugend = (size_t)v610; ; v610 = (_DWORD *)ullAugend )
                                            {
                                              v614 = RtlULongLongAdd((ULONGLONG)v610, v612, &ullAugend);
                                              if ( v615
                                                || v614 < 0
                                                || RtlULongLongAdd(ullAugend, (unsigned int)*v610, &ullAugend) < 0 )
                                              {
                                                break;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  goto LABEL_549;
                                }
LABEL_694:
                                v588 = GetProcessHeap();
                                HeapFree(v588, 0, v587);
                                goto LABEL_695;
                              }
                            }
                            v587 = (void *)v764;
                            goto LABEL_907;
                          }
                          v559 = v764;
LABEL_656:
                          v469 = (UINT *)v559;
                          v764 = 0LL;
                          goto LABEL_657;
                        }
                        v548 = -1073741801;
                      }
                      v553 = v757;
                      goto LABEL_646;
                    }
                    goto LABEL_549;
                  }
                  v472 = (v782 + 7) & 0xFFFFFFF8;
                  if ( v472 < v782 )
                  {
                    goto LABEL_549;
                  }
                  v782 = (v782 + 7) & 0xFFFFFFF8;
                  v473 = v472;
                  v474 = GetProcessHeap();
                  v475 = HeapAlloc(v474, 8u, v473);
                  dwBytes = (SIZE_T)v475;
                  if ( v475 )
                  {
                    *v475 = v777[0];
                    v778 = (ULONGLONG)v475;
                    v476 = RtlULongLongAdd((ULONGLONG)v475, 4uLL, &v778);
                    Size = v478;
                    v470 = v476;
                    if ( v476 >= 0 )
                    {
                      v479 = v778;
                      *(_DWORD *)v778 = v777[1];
                      v480 = RtlULongLongAdd(v479, v477, &v778);
                      Size = v481;
                      v470 = v480;
                      if ( v480 >= 0 )
                      {
                        *(_QWORD *)(v782 + v481 - 8) = pcchLength;
                        memcpy_0((void *)v778, *(const void **)&v777[2], v777[1]);
                        v471 = v782;
                        v757 = (LPVOID)dwBytes;
                        v754[0] = v782;
LABEL_612:
                        v768 = v59;
                        v772 = (ULONGLONG)v61;
                        goto LABEL_613;
                      }
                    }
                    v482 = GetProcessHeap();
                    HeapFree(v482, 0, (LPVOID)Size);
                  }
                  else
                  {
                    v470 = STATUS_NO_MEMORY;
                  }
                  v471 = 0;
                  goto LABEL_612;
                }
                v389 = (size_t *)ullAugend;
                if ( !v387 )
                {
                  v389 = 0LL;
                }
                if ( v387 != 8 )
                {
                  goto LABEL_44;
                }
                pcchLength = *v389;
                if ( lpMem[1] )
                {
                  v390 = lpMem[1];
                  v391 = 0;
                  ullAugend = (size_t)lpMem[1];
                  while ( v391 < 2 )
                  {
                    LODWORD(v753) = RtlULongLongAdd((ULONGLONG)v390, v388, &ullAugend);
                    v16 = v753;
                    if ( (v753 & 0x80000000) != 0LL )
                    {
                      goto LABEL_65;
                    }
                    LODWORD(v753) = RtlULongLongAdd(ullAugend, v392, &ullAugend);
                    v16 = v753;
                    if ( (v753 & 0x80000000) != 0LL )
                    {
                      goto LABEL_65;
                    }
                    v390 = (LPVOID)ullAugend;
                    v391 = v393 + 1;
                  }
                  LODWORD(v753) = RtlULongLongAdd((ULONGLONG)v390, v388, &ullAugend);
                  v16 = v753;
                  if ( (v753 & 0x80000000) != 0LL )
                  {
                    goto LABEL_65;
                  }
                  v396 = (_DWORD *)ullAugend;
                  if ( !v394 )
                  {
                    v396 = 0LL;
                  }
                  if ( v394 != (_DWORD)v395 )
                  {
                    goto LABEL_44;
                  }
                  LODWORD(ullAddend) = *v396;
                  if ( lpMem[1] )
                  {
                    v397 = lpMem[1];
                    ullAugend = (size_t)lpMem[1];
                    v398 = v395;
                    while ( 1 )
                    {
                      v399 = RtlULongLongAdd((ULONGLONG)v397, v398, &ullAugend);
                      LODWORD(v753) = v399;
                      v16 = v399;
                      if ( v401 >= 3 )
                      {
                        break;
                      }
                      if ( v399 < 0 )
                      {
                        goto LABEL_65;
                      }
                      LODWORD(v753) = RtlULongLongAdd(ullAugend, v400, &ullAugend);
                      v16 = v753;
                      if ( (v753 & 0x80000000) != 0LL )
                      {
                        goto LABEL_65;
                      }
                      v397 = (LPVOID)ullAugend;
                    }
                    if ( v399 < 0 )
                    {
                      goto LABEL_65;
                    }
                    if ( !lpMem[1] )
                    {
                      goto LABEL_63;
                    }
                    v402 = (unsigned int *)lpMem[1];
                    v403 = 0;
                    ullAugend = (size_t)lpMem[1];
                    while ( v403 < (unsigned int)v398 )
                    {
                      v404 = *v402;
                      LODWORD(v753) = RtlULongLongAdd((ULONGLONG)v402, v398, &ullAugend);
                      v16 = v753;
                      if ( (v753 & 0x80000000) != 0LL )
                      {
                        goto LABEL_65;
                      }
                      LODWORD(v753) = RtlULongLongAdd(ullAugend, v404, &ullAugend);
                      v16 = v753;
                      if ( (v753 & 0x80000000) != 0LL )
                      {
                        goto LABEL_65;
                      }
                      v402 = (unsigned int *)ullAugend;
                      v403 = v405 + 1;
                    }
                    LODWORD(v753) = RtlULongLongAdd((ULONGLONG)v402, v398, &ullAugend);
                    v16 = v753;
                    if ( (v753 & 0x80000000) != 0LL )
                    {
                      goto LABEL_65;
                    }
                    v407 = (UINT *)ullAugend;
                    if ( !v406 )
                    {
                      v407 = 0LL;
                    }
                    if ( v406 != (_DWORD)v398 )
                    {
                      goto LABEL_44;
                    }
                    puResult[0] = *v407;
                    if ( lpMem[1] )
                    {
                      v408 = (unsigned int *)lpMem[1];
                      v409 = 0;
                      ullAugend = (size_t)lpMem[1];
                      while ( v409 < 5 )
                      {
                        v410 = *v408;
                        LODWORD(v753) = RtlULongLongAdd((ULONGLONG)v408, v398, &ullAugend);
                        v16 = v753;
                        if ( (v753 & 0x80000000) != 0LL )
                        {
                          goto LABEL_65;
                        }
                        LODWORD(v753) = RtlULongLongAdd(ullAugend, v410, &ullAugend);
                        v16 = v753;
                        if ( (v753 & 0x80000000) != 0LL )
                        {
                          goto LABEL_65;
                        }
                        v408 = (unsigned int *)ullAugend;
                        v409 = v411 + 1;
                      }
                      v412 = RtlULongLongAdd((ULONGLONG)v408, v398, &ullAugend);
                      LODWORD(v753) = v412;
                      v16 = v412;
                      if ( v412 < 0 )
                      {
                        goto LABEL_532;
                      }
                      v416 = (int *)ullAugend;
                      if ( !v413 )
                      {
                        v416 = 0LL;
                      }
                      if ( v413 != (_DWORD)v398 )
                      {
                        goto LABEL_44;
                      }
                      if ( Size != pcchLength )
                      {
LABEL_310:
                        v16 = -1073425151;
                        goto LABEL_64;
                      }
                      v790 = *v416;
                      v793 = ullAddend;
                      if ( puResult[0] > (unsigned int)v398 || (unsigned int)v414 > (unsigned int)v398 )
                      {
                        v16 = -2147024774;
                        goto LABEL_64;
                      }
                      memcpy_0(v798, v415, v414);
                      v412 = uAddend[0];
                      if ( uAddend[0] )
                      {
                        v16 = uAddend[0];
LABEL_532:
                        LODWORD(v753) = v412;
                        goto LABEL_65;
                      }
                      goto LABEL_65;
                    }
                  }
                }
LABEL_63:
                v16 = -1073741811;
                goto LABEL_64;
              }
LABEL_285:
              v235 = GetProcessHeap();
              HeapFree(v235, 0, v40);
              goto LABEL_286;
            }
            v759 = v230;
            uAugend[0] = 4;
            LODWORD(v753) = RtlUIntAdd(4u, v791, uAugend);
            v16 = v753;
            if ( (v753 & 0x80000000) != 0LL )
            {
              goto LABEL_280;
            }
            LODWORD(v753) = RtlUIntAdd(uAugend[0], v231, uAugend);
            v16 = v753;
            if ( (v753 & 0x80000000) != 0LL
              || (LODWORD(v753) = RtlUIntAdd(uAugend[0], uAddend[0], uAugend), v16 = v753, (v753 & 0x80000000) != 0LL)
              || (LODWORD(v753) = RtlUIntAdd(uAugend[0], 4u, uAugend), v16 = v753, (v753 & 0x80000000) != 0LL)
              || (LODWORD(v753) = RtlUIntAdd(uAugend[0], v234, uAugend), v16 = v753, (v753 & 0x80000000) != 0LL) )
            {
LABEL_280:
              if ( v16 < 0 )
              {
                goto LABEL_284;
              }
            }
            else
            {
              v233 = uAugend[0];
            }
            v759 = v232;
            if ( v233 > 0x400000 )
            {
              v16 = -2147418113;
              goto LABEL_283;
            }
            puResult[0] = v233;
            v257 = v233;
            v258 = GetProcessHeap();
            v259 = HeapAlloc(v258, 8u, v257);
            v260 = v778;
            if ( v259 )
            {
              v260 = (ULONGLONG)v259;
            }
            v778 = v260;
            v16 = v259 != 0LL ? 0x10000000 : -805306345;
            LODWORD(v753) = v16;
            if ( !v259 )
            {
              goto LABEL_327;
            }
            phModule = 0LL;
            v800 = 0LL;
            v801 = 0LL;
            if ( !v759 || !v260 )
            {
              v16 = -2147024809;
              goto LABEL_326;
            }
            LODWORD(v801) = (_DWORD)v773;
            *(_QWORD *)((char *)&v801 + 4) = puResult[0];
            *(_QWORD *)&v800 = v759;
            *((_QWORD *)&v800 + 1) = v260;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (v262 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v263 = v262(134LL, &v800);
              v16 = v263 | 0x10000000;
              LODWORD(v753) = v263 | 0x10000000;
              if ( v263 >= 0 )
              {
                v264 = DWORD1(v801);
                goto LABEL_333;
              }
            }
            else
            {
              v261 = GetLastError();
              LODWORD(v753) = v261;
              v16 = v261;
              if ( v261 > 0 )
              {
                v16 = (unsigned __int16)v261 | 0x80070000;
                LODWORD(v753) = v16;
              }
              if ( v16 >= 0 )
              {
                v16 = -2147467259;
                LODWORD(v753) = -2147467259;
              }
            }
            if ( v16 == -805306333 )
            {
              v16 = -2147024774;
              goto LABEL_326;
            }
            if ( v16 < 0 )
            {
              goto LABEL_327;
            }
            v264 = puResult[0];
LABEL_333:
            v806 = v778;
            v773 = 0LL;
            v754[0] = 0;
            if ( v264 < 4 )
            {
LABEL_334:
              v16 = -805306306;
              goto LABEL_326;
            }
            v265 = *(unsigned int *)v778;
            LODWORD(ullAddend) = *(_DWORD *)v778;
            v266 = RtlULongLongAdd(v778, 4uLL, &v806);
            v267 = 0LL;
            if ( v266 < 0 )
            {
              goto LABEL_391;
            }
            v266 = RtlUIntAdd(0, 4u, v754);
            v267 = 0LL;
            if ( v266 < 0 )
            {
              goto LABEL_391;
            }
            if ( v268 - v754[0] < (unsigned int)v265 )
            {
              goto LABEL_334;
            }
            *(_QWORD *)uAugend = v806;
            pcchLength = v265;
            v266 = RtlULongLongAdd(v806, (unsigned int)v265, &v806);
            v267 = 0LL;
            if ( v266 < 0 )
            {
              goto LABEL_391;
            }
            v266 = RtlUIntAdd(v754[0], v265, v754);
            v267 = 0LL;
            if ( v266 < 0 )
            {
              goto LABEL_391;
            }
            if ( v269 - v754[0] < 4 )
            {
              goto LABEL_334;
            }
            uAddend[0] = *(_DWORD *)v806;
            v266 = RtlULongLongAdd(v806, 4uLL, &v806);
            v267 = 0LL;
            if ( v266 < 0 )
            {
              goto LABEL_391;
            }
            v266 = RtlUIntAdd(v754[0], 4u, v754);
            v267 = 0LL;
            if ( v266 < 0 )
            {
              goto LABEL_391;
            }
            if ( v270 - v754[0] < (unsigned int)v271 )
            {
              goto LABEL_334;
            }
            Src = (LPVOID)v806;
            dwBytes = v271;
            v266 = RtlULongLongAdd(v806, (unsigned int)v271, &v806);
            v267 = 0LL;
            if ( v266 < 0 )
            {
              goto LABEL_391;
            }
            v266 = RtlUIntAdd(v754[0], v272, v754);
            v267 = 0LL;
            if ( v266 < 0 )
            {
              goto LABEL_391;
            }
            if ( v273 - v754[0] < 4 )
            {
              goto LABEL_334;
            }
            puResult[0] = *(_DWORD *)v806;
            v266 = RtlULongLongAdd(v806, 4uLL, &v806);
            v267 = 0LL;
            if ( v266 < 0 )
            {
              goto LABEL_391;
            }
            v266 = RtlUIntAdd(v754[0], 4u, v754);
            v267 = 0LL;
            if ( v266 < 0 )
            {
              goto LABEL_391;
            }
            if ( v274 - v754[0] < v275 )
            {
              goto LABEL_334;
            }
            v266 = RtlUIntAdd(v754[0], v275, v754);
            v267 = 0LL;
            if ( v266 < 0 )
            {
LABEL_391:
              v285 = v757;
              goto LABEL_392;
            }
            if ( v276 != v754[0] || (unsigned int)(v265 + v278 + v277) + 12LL != v276 )
            {
              goto LABEL_334;
            }
            v279 = GetProcessHeap();
            v280 = HeapAlloc(v279, 8u, 0x30uLL);
            v281 = 0LL;
            if ( v280 )
            {
              v281 = v280;
            }
            v807 = v281;
            ullAugend = 0LL;
            v266 = v280 == 0LL ? 0xC0000017 : 0;
            if ( !v280 )
            {
              goto LABEL_359;
            }
            v282 = *(const void **)uAugend;
            if ( *(_QWORD *)uAugend )
            {
              *v281 = ullAddend;
              v283 = GetProcessHeap();
              v284 = HeapAlloc(v283, 8u, pcchLength);
              if ( !v284 )
              {
                v266 = STATUS_NO_MEMORY;
LABEL_359:
                v285 = v757;
LABEL_360:
                v286 = v807;
                if ( v807 )
                {
                  pcchLength = *((_QWORD *)v807 + 1);
                  if ( pcchLength )
                  {
                    v287 = GetProcessHeap();
                    HeapFree(v287, 0, (LPVOID)pcchLength);
                    v286 = v807;
                    *((_QWORD *)v807 + 1) = 0LL;
                  }
                  pcchLength = v286[3];
                  if ( pcchLength )
                  {
                    v288 = GetProcessHeap();
                    HeapFree(v288, 0, (LPVOID)pcchLength);
                    v286 = v807;
                    *((_QWORD *)v807 + 3) = 0LL;
                  }
                  pcchLength = v286[5];
                  if ( pcchLength )
                  {
                    v289 = GetProcessHeap();
                    HeapFree(v289, 0, (LPVOID)pcchLength);
                    *((_QWORD *)v807 + 5) = 0LL;
                  }
                  v290 = GetProcessHeap();
                  HeapFree(v290, 0, v807);
                }
                v267 = (size_t *)v773;
                goto LABEL_369;
              }
              *((_QWORD *)v807 + 1) = v284;
              v266 = 0;
              memcpy_0(v284, v282, pcchLength);
              v285 = v757;
              v281 = v807;
              v763 = v112;
              v772 = (ULONGLONG)v17;
              v768 = v20;
            }
            else
            {
              v285 = v757;
              *v281 = 0;
              *((_QWORD *)v281 + 1) = 0LL;
            }
            if ( Src )
            {
              v281[4] = uAddend[0];
              v292 = GetProcessHeap();
              v293 = HeapAlloc(v292, 8u, dwBytes);
              if ( !v293 )
              {
LABEL_379:
                v266 = STATUS_NO_MEMORY;
                goto LABEL_360;
              }
              *((_QWORD *)v807 + 3) = v293;
              v266 = 0;
              memcpy_0(v293, Src, dwBytes);
              v281 = v807;
              v763 = v112;
              v772 = (ULONGLONG)v17;
              v768 = v20;
              v757 = v285;
            }
            else
            {
              v281[4] = 0;
              *((_QWORD *)v281 + 3) = 0LL;
            }
            if ( v806 )
            {
              v294 = puResult[0];
              v281[8] = puResult[0];
              v295 = v294;
              pcchLength = v294;
              v296 = GetProcessHeap();
              v297 = HeapAlloc(v296, 8u, v295);
              if ( !v297 )
              {
                goto LABEL_379;
              }
              *((_QWORD *)v807 + 5) = v297;
              v266 = 0;
              memcpy_0(v297, (const void *)v806, pcchLength);
              v281 = v807;
              v763 = v112;
              v772 = (ULONGLONG)v17;
              v768 = v20;
              v757 = v285;
            }
            else
            {
              v281[8] = 0;
              *((_QWORD *)v281 + 5) = 0LL;
            }
            v267 = (size_t *)v281;
            v773 = v281;
LABEL_369:
            v291 = 0LL;
            if ( v266 < 0 )
            {
              v762 = 0LL;
              if ( !v267 )
              {
                goto LABEL_393;
              }
              pcchLength = v267[1];
              if ( pcchLength )
              {
                v298 = GetProcessHeap();
                HeapFree(v298, 0, (LPVOID)pcchLength);
                v267 = (size_t *)v773;
                *((_QWORD *)v773 + 1) = 0LL;
              }
              pcchLength = v267[3];
              if ( pcchLength )
              {
                v299 = GetProcessHeap();
                HeapFree(v299, 0, (LPVOID)pcchLength);
                v267 = (size_t *)v773;
                *((_QWORD *)v773 + 3) = 0LL;
              }
              pcchLength = v267[5];
              if ( pcchLength )
              {
                v300 = GetProcessHeap();
                HeapFree(v300, 0, (LPVOID)pcchLength);
                *((_QWORD *)v773 + 5) = 0LL;
              }
              v301 = GetProcessHeap();
              HeapFree(v301, 0, v773);
              v267 = 0LL;
            }
            v762 = v267;
LABEL_392:
            v291 = v267;
LABEL_393:
            v16 = v266 | 0x10000000;
            LODWORD(v753) = v16;
            if ( v16 < 0 )
            {
              goto LABEL_327;
            }
            if ( !v291 || (v753 = v291[1]) == 0 || !*(_DWORD *)v291 )
            {
              v16 = -805306355;
              goto LABEL_326;
            }
            v806 = *(unsigned int *)v291 - 8LL;
            v302 = v806;
            Src = DirectUI::HAlloc((DirectUI *)v806);
            v304 = (DirectUI *)Src;
            if ( !Src )
            {
              v40 = (unsigned __int8 *)v757;
              goto LABEL_467;
            }
            v305 = (unsigned __int8 *)v753;
            LOBYTE(v303) = 0;
            LOBYTE(v758) = 0;
            v807 = (LPVOID)0x7F1137FAB69605ELL;
            v306 = (SIZE_T)Src;
            ullAugend = v753;
            pcchLength = (size_t)Src;
            v307 = v302 & 7;
            if ( (v302 & 7) != 0 )
            {
              v308 = 0;
              uAugend[0] = 0;
              uAddend[0] = 0;
              if ( !v307 )
              {
                v316 = 154101157;
                uAugend[0] = 0;
                v321 = 0;
                LODWORD(v773) = 0;
LABEL_417:
                v316 = v316 >> (8 * (4 - v307)) << (8 * (4 - v307));
                goto LABEL_419;
              }
              v309 = v762;
              v310 = 56;
              for ( puResult[0] = 56; ; v310 = puResult[0] )
              {
                v311 = *v305++;
                if ( uAddend[0] >= 4 )
                {
                  v313 = v311 << v310;
                  v312 = uAugend[0];
                  v308 |= v313;
                }
                else
                {
                  v312 = (v311 << (v310 - 32)) | uAugend[0];
                  uAugend[0] = v312;
                }
                puResult[0] -= 8;
                if ( (int)++uAddend[0] >= v307 )
                {
                  break;
                }
              }
              ullAugend = (size_t)v305;
              v314 = (size_t)v305;
              LODWORD(v773) = v308;
              v315 = v308;
              v316 = v312 ^ 0x92F65A5;
              v303 = (void *)(v312 ^ 0x92F65A5);
              v317 = (unsigned int)v773 ^ 0x699A899C;
              v318 = (unsigned int)v773 ^ 0x699A899C;
              uAddend[0] = 0;
              v319 = pcchLength;
              do
              {
                uAugend[0] = v312;
                dwBytes = v319 + 1;
                if ( (int)uAddend[0] >= 4 )
                {
                  v318 = (v318 << 8) | HIBYTE(v318);
                  v320 = v318;
                }
                else
                {
                  v303 = (void *)(((_DWORD)v303 << 8) | ((unsigned int)v303 >> 24));
                  v320 = (char)v303;
                }
                *(_BYTE *)pcchLength = v320;
                v319 = dwBytes;
                ++uAddend[0];
                v312 = uAugend[0];
                pcchLength = dwBytes;
              }
              while ( (int)uAddend[0] < v307 );
              LOBYTE(v303) = v758;
              v304 = (DirectUI *)Src;
              LODWORD(v773) = v315;
              ullAugend = v314;
              v762 = v309;
              v306 = dwBytes;
              LODWORD(ullAddend) = v317;
              v757 = v285;
              v763 = v112;
              v768 = v20;
              v772 = (ULONGLONG)v17;
              if ( (unsigned int)v307 > 4 )
              {
                v321 = v317 >> (8 * (8 - v307)) << (8 * (8 - v307));
                goto LABEL_419;
              }
              v321 = 0;
              if ( (unsigned int)v307 < 4 )
              {
                goto LABEL_417;
              }
            }
            else
            {
              LODWORD(v773) = -1;
              v321 = 0;
              uAugend[0] = 0;
              v316 = 0;
            }
LABEL_419:
            pcchLength = v806 >> 3;
            if ( v806 >> 3 )
            {
              v322 = HIDWORD(v807);
              v323 = (_BYTE *)(v306 + 7);
              v324 = uAugend[0];
              v325 = (unsigned __int8 *)(ullAugend + 2);
              LODWORD(v303) = (_DWORD)v773;
              v326 = pcchLength;
              v327 = WORD2(v807);
              LODWORD(ullAddend) = WORD2(v807);
              v754[0] = 24670;
              do
              {
                v328 = v325[1] | ((*v325 | ((*(v325 - 1) | (*(v325 - 2) << 8)) << 8)) << 8);
                v329 = v328 ^ v316;
                v330 = v325[4] | ((v325[3] | (v325[2] << 8)) << 8);
                v331 = v325[5];
                pcchLength = (size_t)(v325 + 8);
                v332 = v331 | (v330 << 8);
                v333 = v322 ^ v329 ^ v332 ^ v321 ^ 0xAB69605E;
                v334 = (__ROR4__(v333, 22) + v327 * __ROR4__(v333 + 1419157410, 27)) ^ v329;
                v335 = (WORD1(v807) * __ROR4__(v334 + v322, 9) - __ROR4__(v334, 30)) ^ v333;
                v336 = (v754[0] * (v335 - v327) - (v335 >> 13)) ^ v334;
                v337 = (HIWORD(v807) * __ROR4__(v336 ^ WORD1(v807), 26) - __ROR4__(v336, 30)) ^ v335;
                v338 = (v322 - (v337 ^ 0xAB69605E)) ^ v336;
                v339 = (WORD1(v807) * (v338 ^ v327)) ^ __ROR4__(v338, 6) ^ v337;
                v340 = (__ROR4__(v339, 30) + v754[0] * __ROR4__(v322 + v339, 15)) ^ v338;
                v341 = (HIWORD(v807) * __ROR4__(v340 + 1419157410, 14) - __ROR4__(v340, 24)) ^ v339;
                v342 = __ROR4__(v341, 10) ^ (v327 * __ROR4__(v341 ^ 0xAB69605E, 12)) ^ v340;
                v343 = (v342 >> 10) ^ (WORD1(v807) * (v342 ^ HIWORD(v807))) ^ v341;
                v344 = (HIWORD(v807) * (v754[0] + __ROR4__(~v343, 5))) ^ v342;
                v345 = v343 ^ (v344 - HIWORD(v807)) ^ 0xAB69605E;
                v346 = ((v345 >> 2) + v327 * __ROR4__(v345 ^ HIWORD(v807), 30)) ^ v344;
                v347 = (__ROR4__(v346, 25) + WORD1(v807) * __ROR4__(v346 - v322, 6)) ^ v345;
                v348 = (v754[0] * (v347 ^ v327) + __ROR4__(v347, 9)) ^ v346;
                v349 = (__ROR4__(v348, 25) + HIWORD(v807) * __ROR4__(v348 ^ WORD1(v807), 27)) ^ v347;
                v350 = v322 ^ v348 ^ v349 ^ 0xAB69605E;
                v351 = (v327 * (__ROR4__(v350, 3) - WORD1(v807))) ^ v349;
                v352 = (v754[0] * __ROR4__(v351 - v322, 1) - __ROR4__(v351, 6)) ^ v350;
                v353 = (__ROR4__(v352, 18) + HIWORD(v807) * __ROR4__(v352 - 1419157410, 29)) ^ v351;
                v354 = (v327 * __ROR4__(v353 - 1419157410, 17) - __ROR4__(v353, 14)) ^ v352;
                v355 = (v354 >> 3) ^ (WORD1(v807) * (v754[0] ^ v354)) ^ v353;
                v356 = __ROR4__(v355, 30);
                v357 = __ROR4__(v322 ^ v355, 28);
                v321 = (unsigned int)v303 ^ v355;
                v303 = (void *)v332;
                v316 = v324 ^ v354 ^ v356 ^ (v754[0] * v357);
                *(v323 - 4) = v316;
                *v323 = v321;
                v323 += 8;
                v324 = v328;
                *(v323 - 13) = (unsigned __int64)v316 >> 8;
                *(v323 - 9) = BYTE1(v321);
                v325 = (unsigned __int8 *)pcchLength;
                *(v323 - 14) = (unsigned __int16)((unsigned __int64)v316 >> 8) >> 8;
                *(v323 - 10) = (unsigned __int16)(v321 >> 8) >> 8;
                *(v323 - 15) = __ROR4__(
                                 ((((unsigned __int64)v316 >> 8) | (v316 << 24)) >> 8) | ((((unsigned __int64)v316 >> 8) | (v316 << 24)) << 24),
                                 8);
                v327 = ullAddend;
                *(v323 - 11) = __ROR4__((((v321 >> 8) | (v321 << 24)) >> 8) | (((v321 >> 8) | (v321 << 24)) << 24), 8);
                --v326;
              }
              while ( v326 );
              LOBYTE(v303) = v758;
              v17 = (void *)v772;
              v20 = v768;
              v112 = (UINT *)v763;
              v304 = (DirectUI *)Src;
            }
            for ( j = 0LL; j < v806; ++j )
            {
              LOBYTE(v303) = *((_BYTE *)v304 + j) ^ (unsigned __int8)v303;
            }
            v40 = (unsigned __int8 *)v757;
            v807 = v759;
            v763 = v757;
            if ( (unsigned __int8)v303 != *(_QWORD *)(v806 + v753) )
            {
              DirectUI::HFree(v304, v303);
LABEL_467:
              v764 = 0LL;
              v16 = -805306367;
              LODWORD(v753) = -805306367;
              goto LABEL_284;
            }
            v772 = (ULONGLONG)v304;
            uAugend[0] = 0;
            if ( (unsigned int)v806 < 4 )
            {
              v359 = STATUS_DATA_ERROR;
              v759 = v807;
              v764 = (ULONGLONG)v304;
LABEL_465:
              v16 = v359 | 0x10000000;
              goto LABEL_283;
            }
            LODWORD(ullAddend) = *(_DWORD *)v304;
            v359 = RtlULongLongAdd((ULONGLONG)v304, 4uLL, &v772);
            v759 = v807;
            v764 = v360;
            v762 = v361;
            if ( v359 < 0 )
            {
              goto LABEL_465;
            }
            v359 = RtlUIntAdd(0, 4u, uAugend);
            v764 = v362;
            v759 = v807;
            v762 = v363;
            if ( v359 < 0 )
            {
              goto LABEL_465;
            }
            if ( (unsigned int)(v806 - uAugend[0]) >= 4 )
            {
              v754[0] = *(_DWORD *)v772;
              v359 = RtlULongLongAdd(v772, 4uLL, &v772);
              v764 = v364;
              v759 = v807;
              v762 = v365;
              if ( v359 < 0 )
              {
                goto LABEL_465;
              }
              v359 = RtlUIntAdd(uAugend[0], 4u, uAugend);
              v764 = v362;
              v759 = v807;
              v762 = v363;
              if ( v359 < 0 )
              {
                goto LABEL_465;
              }
              if ( (unsigned int)(v806 - uAugend[0]) >= v754[0] )
              {
                v359 = RtlUIntAdd(uAugend[0], v754[0], uAugend);
                v764 = v362;
                v759 = v807;
                v762 = v363;
                if ( v359 < 0 )
                {
                  goto LABEL_465;
                }
                if ( v362 + (unsigned int)v806 >= v772 + v754[0] && (unsigned int)v806 + v362 - v772 - v754[0] < 8 )
                {
                  v359 = 0;
                  v757 = v763;
                  v366 = (const void *)v772;
                  pcchLength = 0LL;
                  dwBytes = 0LL;
                  Src = 0LL;
                  v806 = 0LL;
                  uAddend[0] = 0;
                  v764 = v362;
                  v762 = v363;
                  v759 = v807;
                  if ( v772 )
                  {
                    *(_QWORD *)puResult = v772;
                    v359 = RtlULongLongAdd(v772, v754[0], &dwBytes);
                    v764 = v367;
                    v762 = v368;
                    v757 = v763;
                    v759 = v807;
                    if ( v359 < 0 )
                    {
LABEL_464:
                      v40 = (unsigned __int8 *)v757;
                      goto LABEL_465;
                    }
                    v764 = v367;
                    v40 = (unsigned __int8 *)v763;
                    v369 = *(_QWORD *)puResult;
                    v762 = v368;
                    v370 = dwBytes;
                    v757 = v763;
                    v759 = v807;
                    while ( v369 < v370 )
                    {
                      v359 = RtlULongLongAdd(v369, 4uLL, (ULONGLONG *)&Src);
                      if ( v359 < 0 )
                      {
                        goto LABEL_460;
                      }
                      if ( (unsigned __int64)Src > v372 )
                      {
                        goto LABEL_449;
                      }
                      v374 = *v371;
                      puResult[0] = v373;
                      v359 = RtlUIntAdd(4u, v374, puResult);
                      if ( v359 < 0 )
                      {
                        goto LABEL_465;
                      }
                      v359 = RtlULongLongAdd(v375, puResult[0], &v806);
                      if ( v359 < 0 )
                      {
                        goto LABEL_460;
                      }
                      v369 = v806;
                      if ( v806 > v370 )
                      {
                        goto LABEL_449;
                      }
                      ++uAddend[0];
                    }
                    if ( v369 != v370 )
                    {
LABEL_449:
                      v359 = STATUS_INVALID_PARAMETER;
                      goto LABEL_465;
                    }
                    v366 = (const void *)v772;
                  }
                  v376 = v754[0];
                  if ( v754[0] )
                  {
                    v377 = GetProcessHeap();
                    pcchLength = (size_t)HeapAlloc(v377, 8u, v754[0]);
                    v378 = (void *)pcchLength;
                    if ( !pcchLength )
                    {
                      v359 = STATUS_NO_MEMORY;
                      goto LABEL_460;
                    }
                    v376 = v754[0];
                    v359 = 0;
                  }
                  else
                  {
                    v378 = (void *)pcchLength;
                  }
                  if ( v366 )
                  {
                    memcpy_0(v378, v366, v376);
                  }
                  lpMem[1] = (LPVOID)pcchLength;
                  lpMem[0] = (LPVOID)__PAIR64__(v754[0], uAddend[0]);
LABEL_460:
                  if ( v359 >= 0 )
                  {
                    v40 = (unsigned __int8 *)v757;
                    if ( (_DWORD)ullAddend != LODWORD(lpMem[0]) )
                    {
                      v359 = STATUS_DATA_ERROR;
                    }
                    goto LABEL_465;
                  }
                  goto LABEL_464;
                }
                v40 = (unsigned __int8 *)v763;
              }
            }
            v359 = STATUS_DATA_ERROR;
            v759 = v807;
            v762 = v363;
            v764 = v362;
            goto LABEL_465;
          }
          v116 = (v781 + 7) & 0xFFFFFFF8;
          if ( v116 < v781 )
          {
            v16 = -805306219;
            goto LABEL_64;
          }
          v781 = (v781 + 7) & 0xFFFFFFF8;
          v117 = v116;
          v118 = GetProcessHeap();
          v119 = (unsigned __int8 *)HeapAlloc(v118, 8u, v117);
          v114 = 0LL;
          v40 = v119;
          if ( v119 )
          {
            *(_DWORD *)v119 = v767[0];
            ullAugend = (size_t)v119;
            v120 = RtlULongLongAdd((ULONGLONG)v119, 4uLL, &ullAugend);
            pcchLength = v122;
            v115 = v120;
            if ( v120 >= 0 )
            {
              v123 = ullAugend;
              *(_DWORD *)ullAugend = v767[1];
              v124 = RtlULongLongAdd(v123, v121, &ullAugend);
              pcchLength = (size_t)v40;
              v115 = v124;
              if ( v124 >= 0 )
              {
                *(_QWORD *)&v40[v781 - 8] = dwBytes;
                memcpy_0((void *)ullAugend, *(const void **)&v767[2], v767[1]);
                v113 = v781;
                v114 = 0LL;
                v757 = v40;
LABEL_175:
                v772 = (ULONGLONG)v17;
                v768 = v20;
                goto LABEL_176;
              }
            }
            v125 = GetProcessHeap();
            HeapFree(v125, 0, (LPVOID)pcchLength);
            v113 = 0;
            v114 = 0LL;
          }
          else
          {
            v115 = STATUS_NO_MEMORY;
            v113 = 0;
          }
          v40 = (unsigned __int8 *)v757;
          goto LABEL_175;
        }
        v99 = *(UINT **)&v767[2];
        v100 = 0;
        pcchLength = *(_QWORD *)&v767[2];
        while ( v100 < v90 )
        {
          v101 = *v99;
          uAddend[0] = 0;
          LODWORD(v753) = RtlUIntAdd(4u, v101, uAddend);
          v16 = v753;
          if ( (v753 & 0x80000000) != 0LL )
          {
            goto LABEL_65;
          }
          LODWORD(v753) = RtlULongLongAdd(v102, uAddend[0], &pcchLength);
          v16 = v753;
          if ( (v753 & 0x80000000) != 0LL )
          {
            goto LABEL_65;
          }
          v99 = (UINT *)pcchLength;
          v100 = v103 + 1;
        }
        LODWORD(v753) = RtlULongLongAdd((ULONGLONG)v99, 4uLL, &pullResult);
        v16 = v753;
        if ( (v753 & 0x80000000) != 0LL )
        {
          goto LABEL_151;
        }
        if ( (unsigned __int64)(v104 + 2) <= *(_QWORD *)&v767[2] + (unsigned __int64)v767[1] )
        {
          v105 = (_DWORD *)pullResult;
          *v104 = v98;
          *v105 = v98;
LABEL_141:
          ++v767[0];
          goto LABEL_152;
        }
LABEL_149:
        v16 = -1073741789;
        LODWORD(v753) = -1073741789;
        goto LABEL_65;
      }
    }
    if ( v16 < 0 )
    {
      goto LABEL_65;
    }
    goto LABEL_138;
  }
  if ( v4 == 1 && (a3 == 1 || a3 == 2) )
  {
    EndDialog(a1, 0LL);
    return 1LL;
  }
  return 0LL;
}
