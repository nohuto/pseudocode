/*
 * XREFs of ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 */

__int64 __fastcall CDesktopWatermark::s_GetLicensePolicyValueDWORD(unsigned int *a1, const unsigned __int16 *a2)
{
  unsigned int *v2; // rdi
  int v3; // esi
  unsigned int v4; // ebx
  void *v6; // r14
  void *v7; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v9; // r15
  HANDLE v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  unsigned int v13; // r8d
  unsigned int v14; // ecx
  unsigned int v15; // edx
  unsigned int v16; // eax
  int v17; // r14d
  int v18; // r11d
  unsigned int v19; // eax
  _WORD *v20; // rax
  __int64 v21; // rdx
  unsigned int v22; // eax
  unsigned int v23; // edx
  unsigned int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // eax
  int v27; // edx
  unsigned int v28; // r14d
  HANDLE v29; // rax
  _DWORD *v30; // rax
  unsigned int v31; // edx
  void *v32; // r13
  HANDLE v33; // rax
  void *v34; // r13
  HANDLE v35; // rax
  HANDLE v36; // rax
  HANDLE v37; // rax
  unsigned int v38; // ecx
  unsigned int *v39; // r8
  unsigned int i; // r9d
  unsigned int v41; // eax
  unsigned int v42; // ecx
  _DWORD *v43; // rdx
  unsigned int j; // r8d
  unsigned int v45; // eax
  unsigned int v46; // ecx
  char *v47; // rdx
  unsigned int k; // r8d
  unsigned int v49; // eax
  ULONGLONG v50; // rax
  unsigned int v51; // edx
  const void *v52; // r13
  __int64 v53; // rcx
  _WORD *v54; // rax
  unsigned __int64 v55; // r8
  __int64 v56; // r11
  _DWORD *v57; // r8
  unsigned int m; // ecx
  unsigned int v59; // eax
  _DWORD *v60; // r8
  unsigned int n; // ecx
  unsigned int v62; // eax
  unsigned int v63; // ecx
  _DWORD *v64; // rdx
  unsigned int ii; // r8d
  unsigned int v66; // eax
  unsigned int v67; // edx
  __int64 v68; // r14
  HANDLE v69; // rax
  unsigned __int64 v70; // r13
  _DWORD *v71; // rdx
  HANDLE v72; // rax
  HANDLE v73; // rax
  char *v74; // r8
  unsigned __int8 v75; // al
  unsigned __int64 v76; // rcx
  char *v77; // r9
  unsigned int v78; // r14d
  unsigned __int8 *v79; // rdx
  unsigned int v80; // r11d
  unsigned int v81; // r8d
  unsigned __int8 *v82; // rcx
  int v83; // r8d
  int v84; // esi
  signed int v85; // edi
  unsigned __int64 v86; // r13
  unsigned int v87; // r15d
  int v88; // r10d
  int v89; // r9d
  int v90; // r14d
  int v91; // r11d
  int v92; // ecx
  int v93; // r11d
  int v94; // r14d
  int v95; // r11d
  int v96; // r14d
  unsigned int v97; // r11d
  int v98; // r14d
  int v99; // r11d
  int v100; // r14d
  int v101; // r11d
  int v102; // r14d
  int v103; // r11d
  unsigned int v104; // r14d
  unsigned int v105; // r11d
  int v106; // r14d
  int v107; // r11d
  int v108; // r14d
  int v109; // r11d
  int v110; // r14d
  int v111; // r11d
  int v112; // r14d
  int v113; // r11d
  unsigned int v114; // eax
  int v115; // r11d
  int v116; // r14d
  _BYTE *v117; // rdi
  unsigned int v118; // ecx
  int v119; // r8d
  HANDLE v120; // rax
  LPVOID v121; // rcx
  void *v122; // rax
  signed int v123; // r14d
  _QWORD *v124; // r14
  HANDLE v125; // rax
  void *v126; // rax
  HANDLE v127; // rax
  _OWORD *v128; // rax
  HANDLE v129; // rax
  LPVOID v130; // rax
  _QWORD *v131; // rdx
  _QWORD *v132; // rax
  _QWORD *v133; // rax
  HANDLE v134; // rax
  HANDLE v135; // rax
  HANDLE v136; // rax
  HANDLE v137; // rax
  HANDLE v138; // rax
  _QWORD *v139; // rax
  _DWORD *v140; // rcx
  const void **v141; // r14
  int v142; // r14d
  HANDLE v143; // rax
  HANDLE v144; // rax
  HANDLE v145; // rax
  HANDLE v146; // rax
  HANDLE v147; // rax
  HANDLE v148; // rax
  void *v149; // r13
  HANDLE v150; // rax
  _QWORD *v151; // r13
  HANDLE v152; // rax
  HANDLE v153; // rax
  HANDLE v154; // rax
  HANDLE v155; // rax
  HANDLE v156; // rax
  int *v157; // r14
  int v158; // eax
  unsigned int v159; // r14d
  unsigned int *v160; // rcx
  int mm; // r9d
  __int64 v162; // r8
  unsigned int *v163; // rdx
  unsigned int *v164; // rcx
  __int64 v165; // rcx
  _DWORD *v166; // rdx
  unsigned int nn; // r9d
  _DWORD *v168; // r8
  int *v169; // r10
  int v170; // r10d
  unsigned int *v171; // r8
  unsigned int i1; // r9d
  size_t v173; // rdx
  unsigned int *v174; // r11
  const void *v175; // r9
  unsigned int *v176; // r8
  __int64 v177; // r13
  unsigned int *v178; // r11
  unsigned int v179; // r14d
  unsigned int *v180; // r8
  unsigned int v181; // r13d
  _DWORD *v182; // r8
  _DWORD *v183; // r11
  int *v184; // rax
  unsigned int v185; // r8d
  unsigned int v186; // edx
  unsigned int v187; // eax
  HANDLE v188; // rax
  _DWORD *v189; // rax
  _DWORD *v190; // rdx
  HANDLE v191; // rax
  unsigned int *v192; // rax
  int jj; // r10d
  __int64 v194; // r9
  unsigned int *v195; // r8
  void *v196; // rcx
  signed int *v197; // rax
  unsigned int kk; // r10d
  signed int *v199; // r8
  UINT v200; // r8d
  UINT v201; // r14d
  HANDLE v202; // rax
  LPVOID v203; // rax
  void *v204; // r11
  FARPROC ProcAddress; // rax
  int v206; // eax
  unsigned int v207; // r8d
  unsigned __int64 v208; // r10
  void *v209; // r9
  ULONGLONG v210; // r11
  LPVOID v211; // rax
  _QWORD *v212; // rcx
  signed int LastError; // eax
  unsigned int v214; // r14d
  void *v215; // rdx
  unsigned int v216; // r14d
  SIZE_T v217; // r9
  unsigned int *v218; // r10
  unsigned int v219; // r11d
  unsigned int *v220; // r14
  unsigned int v221; // r9d
  unsigned int v222; // r14d
  HANDLE v223; // rax
  void *v224; // rax
  _DWORD *v225; // rcx
  signed int v226; // r14d
  _QWORD *v227; // rax
  LPVOID v228; // r8
  char *v229; // r15
  HANDLE v230; // rax
  void *v231; // rcx
  const void *v232; // rdx
  HANDLE v233; // rax
  void *v234; // rcx
  size_t v235; // rax
  unsigned int v236; // r14d
  HANDLE v237; // rax
  void *v238; // rcx
  void *v239; // r14
  unsigned int *v240; // r9
  unsigned __int8 v241; // al
  unsigned __int8 *v242; // r10
  char *v243; // rdx
  int v244; // r8d
  SIZE_T v245; // r11
  _BYTE *v246; // r15
  int v247; // r13d
  SIZE_T v248; // r14
  unsigned int v249; // ebx
  unsigned int v250; // r12d
  unsigned int v251; // edi
  unsigned __int8 *v252; // rdx
  int v253; // r9d
  int v254; // eax
  int v255; // r11d
  int v256; // ebx
  int v257; // r10d
  unsigned int v258; // edi
  int v259; // ebx
  unsigned int v260; // edi
  unsigned int v261; // ebx
  int v262; // edi
  unsigned int v263; // ebx
  int v264; // edi
  unsigned int v265; // ebx
  int v266; // edi
  unsigned int v267; // ebx
  int v268; // edi
  unsigned int v269; // ebx
  unsigned int v270; // edi
  int v271; // ebx
  int v272; // edi
  int v273; // ebx
  int v274; // edi
  int v275; // ebx
  int v276; // edi
  int v277; // ebx
  int v278; // edi
  unsigned int v279; // ebx
  unsigned int v280; // edi
  int v281; // edx
  int v282; // ecx
  SIZE_T i2; // rcx
  void *v284; // r8
  ULONGLONG v285; // rdx
  char *v286; // rcx
  unsigned int *v287; // rdx
  int v288; // ecx
  _QWORD *v289; // rdx
  int v290; // esi
  int v291; // r9d
  int v292; // r11d
  int v293; // r11d
  int v294; // r11d
  unsigned int v295; // r11d
  unsigned int v296; // ecx
  int v297; // eax
  UINT v298; // edx
  bool v299; // cc
  void *v300; // r12
  HANDLE v301; // rax
  _OWORD *v302; // r15
  HANDLE v303; // rax
  _QWORD *v304; // rax
  _QWORD *v305; // r8
  HANDLE v306; // rax
  _DWORD *v307; // r14
  UINT v308; // edx
  UINT v309; // r11d
  unsigned int v310; // ecx
  HANDLE v311; // rax
  void *v312; // rbx
  HANDLE v313; // rax
  HANDLE v314; // rax
  unsigned int v315; // ecx
  UINT *v316; // r8
  unsigned int i3; // r9d
  unsigned int v318; // eax
  _DWORD *v319; // rdx
  unsigned int i4; // r8d
  unsigned int v321; // eax
  UINT v322; // r11d
  unsigned int v323; // ecx
  unsigned __int64 v324; // rdx
  unsigned int i5; // r8d
  unsigned int v326; // eax
  HANDLE v327; // rax
  HANDLE v328; // rax
  HANDLE v329; // rax
  HANDLE v330; // rax
  UINT v331; // r11d
  NTSTATUS v332; // eax
  HANDLE v333; // rax
  HANDLE v334; // rax
  HANDLE v335; // rax
  HANDLE v336; // rax
  SIZE_T v337; // rcx
  _DWORD *v338; // r11
  _DWORD *v339; // rax
  void *v340; // rax
  HANDLE v341; // rax
  char *v342; // r10
  _QWORD *v343; // rax
  HANDLE v344; // rax
  HANDLE v345; // rax
  HANDLE v346; // rax
  HANDLE v347; // rax
  __int64 v348; // r14
  int v349; // r12d
  int v350; // r9d
  int v351; // r13d
  int v352; // r11d
  int v353; // r13d
  int v354; // r11d
  int v355; // r13d
  unsigned int v356; // r11d
  int v357; // r13d
  int v358; // r11d
  int v359; // r13d
  int v360; // r11d
  int v361; // r13d
  int v362; // r11d
  unsigned int v363; // r13d
  unsigned int v364; // r11d
  int v365; // r13d
  int v366; // r11d
  int v367; // r13d
  int v368; // r11d
  int v369; // r13d
  int v370; // r11d
  int v371; // r13d
  int v372; // r11d
  unsigned int v373; // r13d
  int v374; // r11d
  unsigned int v375; // r13d
  unsigned int v376; // r11d
  unsigned int v377; // r13d
  _BYTE *v378; // rdi
  int v379; // esi
  unsigned int v380; // ecx
  int v381; // r8d
  unsigned __int8 *v382; // rcx
  int v383; // r8d
  int v384; // edi
  unsigned __int64 v385; // r14
  char *v386; // r14
  HANDLE v387; // rax
  _QWORD *v388; // rax
  _QWORD *v389; // rbx
  signed int v390; // r13d
  unsigned int v391; // r13d
  HANDLE v392; // rax
  void *v393; // rax
  HANDLE v394; // rax
  _OWORD *v395; // rax
  HANDLE v396; // rax
  _QWORD *v397; // rax
  unsigned int *v398; // rax
  unsigned int *v399; // rbx
  HANDLE v400; // rax
  _QWORD *v401; // rax
  int v402; // r13d
  HANDLE v403; // rax
  void *v404; // rsi
  HANDLE v405; // rax
  void *v406; // rsi
  HANDLE v407; // rax
  void *v408; // rsi
  HANDLE v409; // rax
  HANDLE v410; // rax
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  _QWORD *v414; // rbx
  void *v415; // rsi
  HANDLE v416; // rax
  void *v417; // rsi
  HANDLE v418; // rax
  void *v419; // rsi
  HANDLE v420; // rax
  HANDLE v421; // rax
  void *v422; // rbx
  HANDLE v423; // rax
  _DWORD *v424; // rbx
  unsigned int v425; // r9d
  ULONGLONG v426; // r11
  int *v427; // rax
  NTSTATUS v428; // eax
  int v429; // r9d
  unsigned int v430; // r11d
  unsigned int v431; // edx
  unsigned int v432; // ecx
  unsigned int v433; // eax
  HANDLE v434; // rax
  _DWORD *v435; // rax
  _DWORD *v436; // rdx
  HANDLE v437; // rax
  unsigned int v438; // r8d
  unsigned int v439; // ecx
  unsigned int v440; // r8d
  LPVOID v441; // rax
  unsigned int *v442; // rcx
  int i7; // r11d
  __int64 v444; // r10
  unsigned int *v445; // r9
  UINT *v446; // rcx
  unsigned int i8; // r11d
  UINT *v448; // r9
  unsigned int v449; // ecx
  unsigned int v450; // r8d
  unsigned int v451; // ecx
  unsigned int v452; // r8d
  unsigned int v453; // ecx
  unsigned int v454; // ebx
  HANDLE v455; // rax
  signed int *v456; // rax
  signed int *v457; // rbx
  FARPROC v458; // rax
  int v459; // eax
  unsigned int v460; // edx
  signed int v461; // eax
  size_t v462; // r8
  signed int *v463; // r9
  _DWORD *v464; // r10
  unsigned int v465; // r11d
  ULONGLONG v466; // r8
  _DWORD *v467; // r9
  unsigned int v468; // r13d
  _QWORD *v469; // rax
  unsigned int *v470; // rcx
  SIZE_T v471; // rdx
  _DWORD *v472; // rcx
  unsigned int *v473; // r10
  unsigned int v474; // r11d
  unsigned int v475; // r13d
  HANDLE v476; // rax
  _DWORD *v477; // rax
  _DWORD *v478; // rcx
  signed int v479; // r13d
  SIZE_T v480; // rax
  char *v481; // rbx
  HANDLE v482; // rax
  size_t v483; // r14
  void *v484; // rcx
  void *v485; // rdx
  HANDLE v486; // rax
  void *v487; // rcx
  size_t v488; // rax
  unsigned int v489; // r13d
  HANDLE v490; // rax
  void *v491; // rcx
  void *v492; // r13
  void *v493; // rax
  int v494; // r10d
  DirectUI *v495; // r8
  unsigned __int64 v496; // r11
  unsigned __int8 v497; // al
  unsigned __int8 *v498; // r9
  ULONGLONG v499; // rdx
  unsigned int v500; // r9d
  int v501; // ebx
  _BYTE *v502; // r12
  unsigned int v503; // edi
  unsigned int v504; // r14d
  unsigned __int8 *v505; // r15
  unsigned __int64 v506; // r13
  int v507; // eax
  int v508; // r11d
  int v509; // r10d
  int v510; // ecx
  int v511; // r11d
  int v512; // r9d
  int v513; // r10d
  int v514; // r8d
  int v515; // r9d
  unsigned int v516; // r8d
  unsigned int v517; // r9d
  int v518; // r8d
  unsigned int v519; // r9d
  int v520; // r8d
  int v521; // r9d
  int v522; // r8d
  unsigned int v523; // r9d
  int v524; // r8d
  int v525; // r9d
  unsigned int v526; // edi
  unsigned int v527; // r9d
  int v528; // edi
  unsigned int v529; // r9d
  int v530; // edi
  int v531; // r8d
  int v532; // edi
  int v533; // r8d
  int v534; // edi
  unsigned int v535; // r8d
  int v536; // edi
  int v537; // r9d
  int v538; // ecx
  unsigned int v539; // r9d
  unsigned int v540; // r9d
  unsigned __int64 i10; // rcx
  void *v542; // rdx
  void *v543; // rdx
  int v544; // ecx
  _BYTE *v545; // r11
  void *v546; // rsi
  unsigned int v547; // eax
  int v548; // edi
  unsigned int v549; // r10d
  int v550; // ecx
  unsigned int v551; // r8d
  char v552; // cl
  HANDLE v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  int v557; // r13d
  HANDLE v558; // rax
  LPVOID v559; // r8
  unsigned __int8 v560; // al
  unsigned __int64 v561; // rcx
  ULONGLONG v562; // r9
  char *v563; // rdx
  unsigned int v564; // r8d
  unsigned int v565; // edx
  __int64 v566; // r13
  HANDLE v567; // rax
  _DWORD *v568; // rdx
  ULONGLONG v569; // rax
  char *v570; // rax
  char *v571; // r9
  int v572; // r10d
  void *v573; // rax
  size_t v574; // rbx
  HANDLE v575; // rax
  _QWORD *v576; // rax
  HANDLE v577; // rax
  HANDLE v578; // rax
  HANDLE v579; // rax
  HANDLE v580; // rax
  __int64 v581; // rcx
  unsigned __int64 v582; // r11
  void *v583; // rcx
  _DWORD *v584; // r9
  __int64 v585; // r10
  char *v586; // rsi
  HANDLE v587; // rax
  HANDLE v588; // rax
  HANDLE v589; // rax
  HANDLE v590; // rax
  signed int v591; // r10d
  int v592; // r9d
  unsigned int v593; // r14d
  char v594; // r11
  int v595; // eax
  unsigned int v596; // esi
  int v597; // ecx
  ULONGLONG v598; // rax
  unsigned int v599; // ebx
  char v600; // cl
  int v601; // r10d
  signed int v602; // r9d
  unsigned int v603; // r13d
  char v604; // r11
  int v605; // eax
  unsigned int v606; // esi
  signed int v607; // ecx
  ULONGLONG v608; // rax
  unsigned int v609; // ebx
  char v610; // cl
  HANDLE v611; // rax
  HANDLE v612; // rax
  HANDLE v613; // rax
  HANDLE v614; // rax
  LPVOID v615; // rax
  HANDLE v616; // rax
  _QWORD *v617; // [rsp+30h] [rbp-D0h]
  _QWORD *v618; // [rsp+30h] [rbp-D0h]
  void *v619; // [rsp+38h] [rbp-C8h]
  void *v620; // [rsp+38h] [rbp-C8h]
  LPVOID v621; // [rsp+40h] [rbp-C0h]
  void *v622; // [rsp+40h] [rbp-C0h]
  unsigned __int8 *v623; // [rsp+40h] [rbp-C0h]
  void *v624; // [rsp+40h] [rbp-C0h]
  void *v625; // [rsp+40h] [rbp-C0h]
  void *v626; // [rsp+40h] [rbp-C0h]
  _DWORD *v627; // [rsp+40h] [rbp-C0h]
  unsigned int *v628; // [rsp+40h] [rbp-C0h]
  _BYTE *v629; // [rsp+40h] [rbp-C0h]
  char *v630; // [rsp+40h] [rbp-C0h]
  void *v631; // [rsp+40h] [rbp-C0h]
  void *v632; // [rsp+40h] [rbp-C0h]
  void *v633; // [rsp+40h] [rbp-C0h]
  unsigned int *v634; // [rsp+40h] [rbp-C0h]
  char *v635; // [rsp+40h] [rbp-C0h]
  char *v636; // [rsp+40h] [rbp-C0h]
  _DWORD *v637; // [rsp+40h] [rbp-C0h]
  _QWORD *v638; // [rsp+40h] [rbp-C0h]
  DirectUI *v639; // [rsp+40h] [rbp-C0h]
  _QWORD *v640; // [rsp+40h] [rbp-C0h]
  void *v641; // [rsp+40h] [rbp-C0h]
  char *v642; // [rsp+40h] [rbp-C0h]
  void *v643; // [rsp+48h] [rbp-B8h]
  void *v644; // [rsp+48h] [rbp-B8h]
  void *v645; // [rsp+48h] [rbp-B8h]
  void *v646; // [rsp+48h] [rbp-B8h]
  void *v647; // [rsp+48h] [rbp-B8h]
  void *v648; // [rsp+48h] [rbp-B8h]
  SIZE_T v649; // [rsp+48h] [rbp-B8h]
  size_t v650; // [rsp+48h] [rbp-B8h]
  SIZE_T v651; // [rsp+48h] [rbp-B8h]
  SIZE_T v652; // [rsp+48h] [rbp-B8h]
  void *v653; // [rsp+48h] [rbp-B8h]
  void *v654; // [rsp+48h] [rbp-B8h]
  void *v655; // [rsp+48h] [rbp-B8h]
  SIZE_T v656; // [rsp+48h] [rbp-B8h]
  void *v657; // [rsp+48h] [rbp-B8h]
  void *v658; // [rsp+48h] [rbp-B8h]
  void *v659; // [rsp+48h] [rbp-B8h]
  SIZE_T v660; // [rsp+48h] [rbp-B8h]
  SIZE_T v661; // [rsp+48h] [rbp-B8h]
  SIZE_T v662; // [rsp+48h] [rbp-B8h]
  SIZE_T v663; // [rsp+48h] [rbp-B8h]
  SIZE_T v664; // [rsp+48h] [rbp-B8h]
  SIZE_T v665; // [rsp+48h] [rbp-B8h]
  size_t v666; // [rsp+48h] [rbp-B8h]
  void *v667; // [rsp+48h] [rbp-B8h]
  void *v668; // [rsp+48h] [rbp-B8h]
  void *v669; // [rsp+48h] [rbp-B8h]
  SIZE_T v670; // [rsp+48h] [rbp-B8h]
  DirectUI *v671; // [rsp+48h] [rbp-B8h]
  void *v672; // [rsp+48h] [rbp-B8h]
  void *v673; // [rsp+48h] [rbp-B8h]
  void *v674; // [rsp+48h] [rbp-B8h]
  void *v675; // [rsp+48h] [rbp-B8h]
  void *v676; // [rsp+48h] [rbp-B8h]
  void *v677; // [rsp+48h] [rbp-B8h]
  void *v678; // [rsp+48h] [rbp-B8h]
  void *v679; // [rsp+48h] [rbp-B8h]
  void *v680; // [rsp+48h] [rbp-B8h]
  signed int i9; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v682; // [rsp+54h] [rbp-ACh]
  SIZE_T v683; // [rsp+58h] [rbp-A8h]
  ULONGLONG i6; // [rsp+60h] [rbp-A0h] BYREF
  void *Src; // [rsp+68h] [rbp-98h]
  LPVOID v686; // [rsp+70h] [rbp-90h]
  LPVOID v687; // [rsp+78h] [rbp-88h]
  UINT uAddend[2]; // [rsp+80h] [rbp-80h] BYREF
  SIZE_T dwBytes; // [rsp+88h] [rbp-78h]
  LPVOID v690; // [rsp+90h] [rbp-70h]
  ULONGLONG pullResult; // [rsp+98h] [rbp-68h] BYREF
  size_t Size; // [rsp+A0h] [rbp-60h]
  LPVOID v693; // [rsp+A8h] [rbp-58h]
  SIZE_T v694; // [rsp+B0h] [rbp-50h]
  LPVOID lpMem[2]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD *v696; // [rsp+C8h] [rbp-38h]
  SIZE_T v697; // [rsp+D0h] [rbp-30h]
  void *v698; // [rsp+D8h] [rbp-28h]
  int v699; // [rsp+E0h] [rbp-20h]
  LPVOID v700; // [rsp+E8h] [rbp-18h]
  int v701; // [rsp+F0h] [rbp-10h]
  size_t v702[2]; // [rsp+F8h] [rbp-8h] BYREF
  LPVOID v703; // [rsp+108h] [rbp+8h]
  int v704; // [rsp+110h] [rbp+10h]
  SIZE_T v705; // [rsp+118h] [rbp+18h]
  unsigned int *v706; // [rsp+120h] [rbp+20h]
  LPVOID v707[2]; // [rsp+128h] [rbp+28h]
  unsigned int v708; // [rsp+138h] [rbp+38h]
  int v709; // [rsp+13Ch] [rbp+3Ch]
  int v710; // [rsp+140h] [rbp+40h]
  ULONGLONG ullAugend[2]; // [rsp+148h] [rbp+48h]
  HMODULE phModule; // [rsp+158h] [rbp+58h] BYREF
  HMODULE hModule; // [rsp+160h] [rbp+60h] BYREF
  __int128 v714; // [rsp+168h] [rbp+68h] BYREF
  __int128 v715; // [rsp+178h] [rbp+78h]
  __int128 v716; // [rsp+188h] [rbp+88h] BYREF
  __int128 v717; // [rsp+198h] [rbp+98h]
  unsigned int *v718; // [rsp+1C8h] [rbp+C8h]
  LPVOID v719; // [rsp+1F0h] [rbp+F0h]
  LPVOID v720; // [rsp+1F8h] [rbp+F8h]

  v683 = (SIZE_T)a2;
  v718 = a1;
  v708 = 0;
  if ( !a2 )
  {
    return (unsigned int)-2147024809;
  }
  v710 = 0;
  v709 = 0;
  v706 = (unsigned int *)LocalAlloc(0x40u, 4uLL);
  v2 = v706;
  if ( !v706 )
  {
    v3 = -2147024882;
    goto LABEL_4;
  }
  v701 = 0;
  v7 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  *(_OWORD *)v707 = 0LL;
  ProcessHeap = GetProcessHeap();
  v699 = 56;
  v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v704 = -1;
  if ( !v9 )
  {
    v9 = 0LL;
    v17 = -1073741801;
    goto LABEL_41;
  }
  i9 = 160;
  LODWORD(Size) = 160;
  *v9 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v9[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v9[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v9[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v9[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v9[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v9[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v9[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v9[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v9[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v12 = v11;
  if ( !v11 )
  {
    v17 = -1073741801;
    v7 = 0LL;
    goto LABEL_41;
  }
  *v11 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  pullResult = __rdtsc();
  v13 = -1;
  v7 = v12;
  uAddend[0] = i9 + 4;
  v14 = -1;
  v15 = i9 + 12;
  i9 = 12;
  v16 = v15 + 12;
  if ( v15 + 12 >= v15 )
  {
    v14 = v15 + 12;
  }
  v17 = v16 < v15 ? -805306219 : 0x10000000;
  if ( v16 >= v15 )
  {
    v18 = 12;
    v19 = v14 + 12;
    if ( v14 + 12 >= v14 )
    {
      v13 = v14 + 12;
    }
    v17 = v19 < v14 ? -805306219 : 0x10000000;
    if ( v19 >= v14 )
    {
      v20 = (_WORD *)v683;
      v21 = 0x7FFFFFFFLL;
      v17 = 0;
      do
      {
        if ( !*v20 )
        {
          break;
        }
        ++v20;
        --v21;
      }
      while ( v21 );
      if ( !v21 )
      {
        goto LABEL_368;
      }
      if ( 2 * ((0x7FFFFFFF - (_DWORD)v21) & (unsigned int)-(v21 != 0)) + 6 < 4 )
      {
        v17 = -1073741675;
      }
      else
      {
        v18 = 2 * (v21 != 0 ? 0x7FFFFFFF - v21 : 0) + 6;
      }
      if ( v17 < 0 )
      {
        goto LABEL_41;
      }
      v22 = v18 + v13;
      v23 = -1;
      if ( v18 + v13 >= v13 )
      {
        v23 = v18 + v13;
      }
      v17 = v22 < v13 ? -805306219 : 0x10000000;
      if ( v22 >= v13 )
      {
        v24 = v23 + 8;
        v25 = -1;
        if ( v23 + 8 >= v23 )
        {
          v25 = v23 + 8;
        }
        v17 = v24 < v23 ? -805306219 : 0x10000000;
        if ( v24 >= v23 )
        {
          v26 = v25 + 8;
          v27 = -1;
          if ( v25 + 8 >= v25 )
          {
            v27 = v25 + 8;
          }
          v17 = v26 < v25 ? -805306219 : 0x10000000;
          if ( v26 >= v25 )
          {
            HIDWORD(lpMem[0]) = v27;
            v28 = v27;
            v29 = GetProcessHeap();
            v30 = HeapAlloc(v29, 8u, v28);
            v17 = 0;
            if ( !v30 )
            {
              v17 = -1073741801;
              goto LABEL_41;
            }
            lpMem[1] = v30;
            LODWORD(lpMem[0]) = 0;
            v31 = Size;
            if ( v30 + 1 < v30 )
            {
              goto LABEL_40;
            }
            if ( v30 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
            {
              goto LABEL_367;
            }
            *v30 = 4;
            v30[1] = 0;
            v38 = ++LODWORD(lpMem[0]);
            if ( !v31 )
            {
              goto LABEL_146;
            }
            if ( lpMem[1] )
            {
              v39 = (unsigned int *)lpMem[1];
              for ( i = 0; i < v38; ++i )
              {
                v41 = *v39 + 4;
                if ( *v39 >= 0xFFFFFFFC || (unsigned int *)((char *)v39 + v41) < v39 )
                {
                  goto LABEL_40;
                }
                v39 = (unsigned int *)((char *)v39 + v41);
              }
              if ( v39 + 1 < v39 )
              {
                goto LABEL_40;
              }
              if ( (char *)v39 + v31 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
              {
                goto LABEL_367;
              }
              *v39 = v31;
              memcpy_0(v39 + 1, v9, v31);
              v42 = LODWORD(lpMem[0]) + 1;
            }
            else
            {
              v17 = RtlUIntAdd(HIDWORD(lpMem[0]), uAddend[0], (UINT *)lpMem + 1);
              if ( v17 < 0 )
              {
                goto LABEL_41;
              }
              v42 = LODWORD(lpMem[0]) + 1;
              v17 = 0;
            }
            LODWORD(lpMem[0]) = v42;
            if ( !v7 )
            {
              goto LABEL_146;
            }
            if ( lpMem[1] )
            {
              v43 = lpMem[1];
              for ( j = 0; j < v42; ++j )
              {
                v45 = *v43 + 4;
                if ( *v43 >= 0xFFFFFFFC || (_DWORD *)((char *)v43 + v45) < v43 )
                {
                  goto LABEL_40;
                }
                v43 = (_DWORD *)((char *)v43 + v45);
              }
              if ( v43 + 1 < v43 )
              {
                goto LABEL_40;
              }
              if ( v43 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
              {
                goto LABEL_367;
              }
              *v43 = 8;
              memcpy_0(v43 + 1, v7, 8uLL);
              v46 = LODWORD(lpMem[0]) + 1;
            }
            else
            {
              v17 = RtlUIntAdd(HIDWORD(lpMem[0]), i9, (UINT *)lpMem + 1);
              if ( v17 < 0 )
              {
                goto LABEL_41;
              }
              v46 = LODWORD(lpMem[0]) + 1;
              v17 = 0;
            }
            LODWORD(lpMem[0]) = v46;
            if ( lpMem[1] )
            {
              v47 = (char *)lpMem[1];
              for ( k = 0; k < v46; ++k )
              {
                v49 = *(_DWORD *)v47 + 4;
                if ( *(_DWORD *)v47 >= 0xFFFFFFFC || &v47[v49] < v47 )
                {
                  goto LABEL_40;
                }
                v47 += v49;
              }
              if ( v47 + 4 < v47 )
              {
                goto LABEL_40;
              }
              if ( v47 + 12 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
              {
                goto LABEL_367;
              }
              v50 = pullResult;
              *(_DWORD *)v47 = 8;
              *(_QWORD *)(v47 + 4) = v50;
              v51 = LODWORD(lpMem[0]) + 1;
            }
            else
            {
              v17 = RtlUIntAdd(HIDWORD(lpMem[0]), 0xCu, (UINT *)lpMem + 1);
              if ( v17 < 0 )
              {
                goto LABEL_41;
              }
              v51 = LODWORD(lpMem[0]) + 1;
              v17 = 0;
            }
            v52 = (const void *)v683;
            v53 = 0x7FFFFFFFLL;
            LODWORD(lpMem[0]) = v51;
            v54 = (_WORD *)v683;
            do
            {
              if ( !*v54 )
              {
                break;
              }
              ++v54;
              --v53;
            }
            while ( v53 );
            v55 = (0x7FFFFFFF - v53) & -(__int64)(v53 != 0);
            if ( v53 )
            {
              if ( v55 + 1 < v55 )
              {
                goto LABEL_40;
              }
              v56 = (unsigned int)(2 * (v55 + 1));
              if ( !(_DWORD)v56 )
              {
                v17 = -1073741811;
                goto LABEL_95;
              }
              if ( lpMem[1] )
              {
                v57 = lpMem[1];
                for ( m = 0; m < v51; ++m )
                {
                  v59 = *v57 + 4;
                  if ( *v57 >= 0xFFFFFFFC || (_DWORD *)((char *)v57 + v59) < v57 )
                  {
                    goto LABEL_94;
                  }
                  v57 = (_DWORD *)((char *)v57 + v59);
                }
                if ( v57 + 1 >= v57 )
                {
                  if ( (char *)v57 + v56 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
                  {
                    v17 = -1073741789;
                  }
                  else
                  {
                    *v57 = v56;
                    memcpy_0(v57 + 1, v52, (unsigned int)v56);
                    v51 = ++LODWORD(lpMem[0]);
                  }
                  goto LABEL_95;
                }
              }
              else
              {
                v331 = v56 + 4;
                if ( v331 >= 4 )
                {
                  v332 = RtlUIntAdd(HIDWORD(lpMem[0]), v331, (UINT *)lpMem + 1);
                  v51 = (unsigned int)lpMem[0];
                  v17 = v332;
                  if ( v332 >= 0 )
                  {
                    v51 = ++LODWORD(lpMem[0]);
                    v17 = 0;
                  }
LABEL_95:
                  if ( v17 < 0 )
                  {
                    goto LABEL_41;
                  }
                  if ( lpMem[1] )
                  {
                    v60 = lpMem[1];
                    for ( n = 0; n < v51; ++n )
                    {
                      v62 = *v60 + 4;
                      if ( *v60 >= 0xFFFFFFFC || (_DWORD *)((char *)v60 + v62) < v60 )
                      {
                        goto LABEL_40;
                      }
                      v60 = (_DWORD *)((char *)v60 + v62);
                    }
                    if ( v60 + 1 < v60 )
                    {
                      goto LABEL_40;
                    }
                    if ( v60 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                    {
                      goto LABEL_367;
                    }
                    *v60 = 4;
                    v60[1] = 0;
                    v63 = LODWORD(lpMem[0]) + 1;
                  }
                  else
                  {
                    v17 = RtlUIntAdd(HIDWORD(lpMem[0]), 8u, (UINT *)lpMem + 1);
                    if ( v17 < 0 )
                    {
                      goto LABEL_41;
                    }
                    v63 = LODWORD(lpMem[0]) + 1;
                  }
                  LODWORD(lpMem[0]) = v63;
                  if ( lpMem[1] )
                  {
                    v64 = lpMem[1];
                    for ( ii = 0; ii < v63; ++ii )
                    {
                      v66 = *v64 + 4;
                      if ( *v64 >= 0xFFFFFFFC || (_DWORD *)((char *)v64 + v66) < v64 )
                      {
                        goto LABEL_40;
                      }
                      v64 = (_DWORD *)((char *)v64 + v66);
                    }
                    if ( v64 + 1 < v64 )
                    {
                      goto LABEL_40;
                    }
                    if ( v64 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                    {
                      goto LABEL_367;
                    }
                    *v64 = 4;
                    v64[1] = 4;
                    ++LODWORD(lpMem[0]);
                  }
                  else
                  {
                    v17 = RtlUIntAdd(HIDWORD(lpMem[0]), 8u, (UINT *)lpMem + 1);
                    if ( v17 < 0 )
                    {
                      goto LABEL_41;
                    }
                    ++LODWORD(lpMem[0]);
                  }
                  LODWORD(v696) = 0;
                  v617 = 0LL;
                  v619 = 0LL;
                  LODWORD(Size) = 0;
                  v703 = 0LL;
                  v690 = 0LL;
                  v693 = 0LL;
                  v621 = (LPVOID)__rdtsc();
                  if ( HIDWORD(lpMem[0]) >= 0xFFFFFFF8
                    || (v697 = (SIZE_T)v9,
                        v67 = (HIDWORD(lpMem[0]) + 15) & 0xFFFFFFF8,
                        v720 = v7,
                        v67 < HIDWORD(lpMem[0]) + 8) )
                  {
                    v17 = -805306219;
                    goto LABEL_41;
                  }
                  v68 = v67;
                  v69 = GetProcessHeap();
                  v686 = HeapAlloc(v69, 8u, (unsigned int)v68);
                  v70 = (unsigned __int64)v686;
                  if ( !v686 )
                  {
                    v17 = -805306345;
                    goto LABEL_191;
                  }
                  v71 = (char *)v686 + 4;
                  *(_DWORD *)v686 = lpMem[0];
                  if ( v70 + 4 < v70 || (*v71 = HIDWORD(lpMem[0]), v70 + 8 < v70 + 4) )
                  {
                    v622 = (void *)v70;
                    v70 = 0LL;
                    v686 = 0LL;
                    v697 = (SIZE_T)v9;
                    v720 = v7;
                    v72 = GetProcessHeap();
                    HeapFree(v72, 0, v622);
                    v17 = -805306219;
                    goto LABEL_167;
                  }
                  *(_QWORD *)(v68 + v70 - 8) = v621;
                  memcpy_0((void *)(v70 + 8), lpMem[1], HIDWORD(lpMem[0]));
                  LODWORD(v696) = v68;
                  v687 = 0LL;
                  if ( !v70 )
                  {
                    v17 = -805306355;
                    goto LABEL_41;
                  }
                  if ( !(_DWORD)v68
                    || (dwBytes = (unsigned int)v68 + 8LL,
                        v73 = GetProcessHeap(),
                        v74 = (char *)HeapAlloc(v73, 0, dwBytes),
                        Src = v74,
                        v75 = 0,
                        !v74) )
                  {
                    v17 = -805306367;
                    goto LABEL_168;
                  }
                  v682 = 0;
                  v76 = 0LL;
                  do
                  {
                    v75 ^= *(_BYTE *)(v76 + v70);
                    ++v76;
                  }
                  while ( v76 < (unsigned int)v68 );
                  v682 = v75;
                  v77 = v74;
                  i6 = (ULONGLONG)v74;
                  v78 = -1;
                  v719 = (LPVOID)0xC81ECB17B1B54A58LL;
                  v79 = (unsigned __int8 *)v70;
                  i9 = 0;
                  v80 = 0;
                  LODWORD(v698) = 0;
                  v81 = (unsigned __int8)v696 & 7;
                  if ( ((unsigned __int8)v696 & 7) != 0 )
                  {
                    v591 = 0;
                    v592 = 0;
                    v593 = 0;
                    v594 = v699;
                    do
                    {
                      v595 = *v79++;
                      if ( v593 >= 4 )
                      {
                        v591 |= v595 << v594;
                      }
                      else
                      {
                        v592 |= v595 << (v594 - 32);
                      }
                      ++v593;
                      v594 -= 8;
                    }
                    while ( (int)v593 < (int)v81 );
                    v80 = v592 ^ 0xB17A307A;
                    v596 = v592 ^ 0xB17A307A;
                    v597 = 0;
                    i9 = 0;
                    v598 = i6;
                    v599 = v591 ^ 0x42F6B18D;
                    do
                    {
                      v642 = (char *)(v598 + 1);
                      if ( v597 >= 4 )
                      {
                        v599 = (v599 << 8) | HIBYTE(v599);
                        v600 = v599;
                      }
                      else
                      {
                        v596 = (v596 << 8) | HIBYTE(v596);
                        v600 = v596;
                      }
                      *(_BYTE *)i6 = v600;
                      ++v598;
                      v597 = i9 + 1;
                      i9 = v597;
                      i6 = (ULONGLONG)v642;
                    }
                    while ( v597 < (int)v81 );
                    LODWORD(v698) = v592;
                    v77 = v642;
                    i9 = v591;
                    v686 = (LPVOID)v70;
                    v720 = v7;
                    v697 = (SIZE_T)v9;
                    if ( v81 <= 4 )
                    {
                      v78 = 0;
                      if ( v81 < 4 )
                      {
                        v80 = v80 >> (8 * (4 - v81)) << (8 * (4 - v81));
                      }
                    }
                    else
                    {
                      v78 = (v591 ^ 0x42F6B18Du) >> (8 * (8 - v81)) << (8 * (8 - v81));
                    }
                  }
                  if ( (unsigned __int64)(unsigned int)v696 >> 3 )
                  {
                    v82 = v79 + 2;
                    v83 = HIDWORD(v719);
                    v84 = (int)v698;
                    v85 = i9;
                    v86 = (unsigned __int64)(unsigned int)v696 >> 3;
                    LODWORD(v694) = WORD1(v719);
                    LODWORD(v705) = WORD2(v719);
                    v87 = HIDWORD(v719) ^ 0xB1B54A58;
                    v700 = v77 + 7;
                    do
                    {
                      v88 = v82[1] | ((*v82 | ((*(v82 - 1) | (*(v82 - 2) << 8)) << 8)) << 8);
                      v89 = v82[5] | ((v82[4] | ((v82[3] | (v82[2] << 8)) << 8)) << 8);
                      v623 = v82 + 8;
                      v90 = v89 ^ v78;
                      v91 = v80 ^ v88 ^ (v90 - 19032);
                      v92 = __ROR4__(v91, 15);
                      v93 = v83 ^ v91;
                      v94 = (__ROR4__(v93, 7) + WORD1(v719) * v92) ^ v90;
                      v95 = (v705 * __ROR4__(v94 - 1313519016, 9) - __ROR4__(v94, 10)) ^ v93;
                      v96 = (__ROR4__(v95, 27) + HIWORD(v719) * __ROR4__(v95 ^ v705, 28)) ^ v94;
                      v97 = (v83 - (v96 ^ 0xB1B54A58)) ^ v95;
                      v98 = (WORD1(v719) * (v97 - 19032) - (v97 >> 6)) ^ v96;
                      v99 = (19032 * (v705 ^ __ROR4__(v98, 15))) ^ v97;
                      v100 = (v705 * (HIWORD(v719) + __ROR4__(~v99, 3))) ^ v98;
                      v101 = (v100 - 19032 - v83) ^ v99;
                      v102 = (v694 * (v101 ^ HIWORD(v719))) ^ __ROR4__(v101, 10) ^ v100;
                      v103 = __ROR4__(v102, 3) ^ (v705 * __ROR4__(v102 ^ 0x4A58, 26)) ^ v101;
                      v104 = (19032 * (__ROR4__(v103, 15) - HIWORD(v719))) ^ v102;
                      v105 = (v104 >> 15) ^ (19032 * ((8 * (v104 - v705)) | ((v104 - (unsigned int)v705) >> 29))) ^ (v104 >> 1) ^ (19032 * (v104 ^ HIWORD(v719))) ^ v103;
                      v106 = (WORD1(v719) * (v105 - v705) - (v105 >> 13)) ^ v104;
                      v107 = __ROR4__(v106, 11) ^ (v705 * __ROR4__(-1313519016 - v106, 9)) ^ v105;
                      v108 = (v107 - HIWORD(v719) + 1313519016) ^ v106;
                      v109 = (19032 * (v108 ^ WORD1(v719)) - __ROR4__(v108, 7)) ^ v107;
                      v110 = (WORD1(v719) * __ROR4__(v109 ^ HIWORD(v719), 28) - __ROR4__(v109, 16)) ^ v108;
                      v111 = (__ROR4__(v110, 4) + v705 * __ROR4__(-1313519016 - v110, 10)) ^ v109;
                      v112 = __ROR4__(v111, 9) ^ (HIWORD(v719) * __ROR4__(v111 + 1313519016, 4)) ^ v110;
                      v113 = (19032 * __ROR4__(v83 ^ v112, 24) - __ROR4__(v112, 30)) ^ v111;
                      v114 = (WORD1(v719) * __ROR4__(v83 - v113, 11) - __ROR4__(v113, 12)) ^ v112;
                      v115 = (v114 >> 8) ^ (v705 * (v114 ^ WORD1(v719))) ^ v113;
                      v116 = v115 ^ v87 ^ v114;
                      v80 = v84 ^ v115;
                      v78 = v85 ^ v116;
                      v117 = v700;
                      v700 = (char *)v700 + 8;
                      v84 = v88;
                      v118 = ((unsigned __int64)v80 >> 8) | (v80 << 24);
                      *(v117 - 4) = v80;
                      *v117 = v78;
                      *(v117 - 5) = (unsigned __int64)v80 >> 8;
                      *(v117 - 1) = (unsigned __int64)v78 >> 8;
                      v119 = (v118 >> 8) | (v118 << 24);
                      v82 = v623;
                      *(v117 - 6) = v119;
                      *(v117 - 2) = (unsigned __int16)((unsigned __int64)v78 >> 8) >> 8;
                      *(v117 - 7) = __ROR4__(v119, 8);
                      v83 = HIDWORD(v719);
                      *(v117 - 3) = __ROR4__(
                                      ((((unsigned __int64)v78 >> 8) | (v78 << 24)) >> 8) | ((((unsigned __int64)v78 >> 8) | (v78 << 24)) << 24),
                                      8);
                      v85 = v89;
                      --v86;
                    }
                    while ( v86 );
                    v2 = v706;
                    v9 = (_OWORD *)v697;
                    v7 = v720;
                    v70 = (unsigned __int64)v686;
                  }
                  *(_QWORD *)((char *)Src + (unsigned int)v696) = v682;
                  v120 = GetProcessHeap();
                  v121 = HeapAlloc(v120, 8u, 0x30uLL);
                  v683 = (SIZE_T)v121;
                  v122 = 0LL;
                  if ( v121 )
                  {
                    v122 = v121;
                  }
                  v686 = v122;
                  v123 = v121 == 0LL ? 0xC0000017 : 0;
                  if ( v121 )
                  {
                    v124 = v686;
                    *(_DWORD *)v686 = dwBytes;
                    v125 = GetProcessHeap();
                    v126 = HeapAlloc(v125, 8u, (unsigned int)dwBytes);
                    if ( v126 )
                    {
                      v124[1] = v126;
                      memcpy_0(v126, Src, (unsigned int)dwBytes);
                      *((_DWORD *)v124 + 4) = 160;
                      v127 = GetProcessHeap();
                      v128 = HeapAlloc(v127, 8u, 0xA0uLL);
                      if ( v128 )
                      {
                        v124[3] = v128;
                        *v128 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                        v128[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                        v128[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                        v128[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                        v128[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                        v128[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                        v128[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                        v128[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                        v128[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                        v128[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                        *((_DWORD *)v124 + 8) = 8;
                        v129 = GetProcessHeap();
                        v130 = HeapAlloc(v129, 8u, 8uLL);
                        if ( v130 )
                        {
                          v124[5] = v130;
                          v131 = v686;
                          v123 = 0;
                          **((_QWORD **)v686 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                          v132 = v131;
                          goto LABEL_158;
                        }
                      }
                    }
                    v123 = -1073741801;
                  }
                  v133 = v686;
                  if ( v686 )
                  {
                    v624 = (void *)*((_QWORD *)v686 + 1);
                    if ( v624 )
                    {
                      v134 = GetProcessHeap();
                      HeapFree(v134, 0, v624);
                      v133 = v686;
                      *((_QWORD *)v686 + 1) = 0LL;
                    }
                    v625 = (void *)v133[3];
                    if ( v625 )
                    {
                      v135 = GetProcessHeap();
                      HeapFree(v135, 0, v625);
                      v133 = v686;
                      *((_QWORD *)v686 + 3) = 0LL;
                    }
                    v626 = (void *)v133[5];
                    if ( v626 )
                    {
                      v136 = GetProcessHeap();
                      HeapFree(v136, 0, v626);
                      *((_QWORD *)v686 + 5) = 0LL;
                    }
                    v137 = GetProcessHeap();
                    HeapFree(v137, 0, v686);
                  }
                  if ( v123 < 0 )
                  {
                    v132 = 0LL;
LABEL_159:
                    v617 = v132;
                    v138 = GetProcessHeap();
                    HeapFree(v138, 0, Src);
                    v139 = v687;
                    if ( v687 )
                    {
                      v631 = (void *)*((_QWORD *)v687 + 1);
                      if ( v631 )
                      {
                        v327 = GetProcessHeap();
                        HeapFree(v327, 0, v631);
                        v139 = v687;
                        *((_QWORD *)v687 + 1) = 0LL;
                      }
                      v632 = (void *)v139[3];
                      if ( v632 )
                      {
                        v328 = GetProcessHeap();
                        HeapFree(v328, 0, v632);
                        v139 = v687;
                        *((_QWORD *)v687 + 3) = 0LL;
                      }
                      v633 = (void *)v139[5];
                      if ( v633 )
                      {
                        v329 = GetProcessHeap();
                        HeapFree(v329, 0, v633);
                        *((_QWORD *)v687 + 5) = 0LL;
                      }
                      v330 = GetProcessHeap();
                      HeapFree(v330, 0, v687);
                      v140 = v617;
                    }
                    else
                    {
                      v140 = v617;
                    }
                    v17 = v123 | 0x10000000;
                    if ( v17 < 0 )
                    {
                      goto LABEL_167;
                    }
                    v141 = (const void **)v140;
                    v683 = (SIZE_T)(v140 + 8);
                    LODWORD(v705) = v140[8];
                    v627 = v140 + 4;
                    LODWORD(v694) = v140[4];
                    if ( *v140 >= 0xFFFFFFFC )
                    {
LABEL_163:
                      v17 = -805306219;
                      goto LABEL_167;
                    }
                    v185 = *v140 + 8;
                    v617 = v140;
                    if ( v185 < *v140 + 4
                      || (v186 = v185 + v694, v185 + (unsigned int)v694 < v185)
                      || (v187 = v186 + 4, v186 + 4 < v186)
                      || v187 + (unsigned int)v705 < v187 )
                    {
                      v17 = -805306219;
                      v617 = v140;
                      goto LABEL_167;
                    }
                    Src = (void *)(v187 + (unsigned int)v705);
                    v188 = GetProcessHeap();
                    v189 = HeapAlloc(v188, 8u, (SIZE_T)Src);
                    v720 = v189;
                    if ( !v189 )
                    {
                      v619 = 0LL;
                      goto LABEL_420;
                    }
                    *v189 = *(_DWORD *)v141;
                    dwBytes = (SIZE_T)(v189 + 1);
                    if ( v189 + 1 < v189 )
                    {
                      v720 = v189;
                    }
                    else
                    {
                      memcpy_0(v189 + 1, v141[1], *(unsigned int *)v141);
                      v190 = (_DWORD *)(dwBytes + *(unsigned int *)v141);
                      if ( (unsigned __int64)v190 >= dwBytes )
                      {
                        *v190 = *v627;
                        dwBytes = (SIZE_T)(v190 + 1);
                        if ( v190 + 1 >= v190 )
                        {
                          memcpy_0(v190 + 1, v141[3], (unsigned int)*v627);
                          v286 = (char *)(dwBytes + (unsigned int)*v627);
                          v630 = v286;
                          if ( (unsigned __int64)v286 >= dwBytes )
                          {
                            v287 = (unsigned int *)v683;
                            *(_DWORD *)v286 = *(_DWORD *)v683;
                            if ( v286 + 4 >= v286 )
                            {
                              memcpy_0(v286 + 4, v141[5], *v287);
                              if ( &v630[*(unsigned int *)v683 + 4] >= v630 + 4 )
                              {
                                v215 = v720;
                                v212 = v141;
                                v619 = v720;
                                LODWORD(Size) = (_DWORD)Src;
                                if ( !lpMem[1] || LODWORD(lpMem[0]) <= 1 )
                                {
                                  goto LABEL_461;
                                }
                                v192 = (unsigned int *)lpMem[1];
                                for ( jj = 0; ; jj = 1 )
                                {
                                  v194 = *v192;
                                  v195 = v192 + 1;
                                  if ( jj )
                                  {
                                    break;
                                  }
                                  v617 = v141;
                                  if ( v195 < v192 )
                                  {
LABEL_269:
                                    v196 = v619;
                                    v17 = -1073741675;
                                    goto LABEL_270;
                                  }
                                  v192 = (unsigned int *)((char *)v195 + v194);
                                  v619 = v720;
                                  if ( (unsigned int *)((char *)v195 + v194) < v195 )
                                  {
                                    goto LABEL_272;
                                  }
                                }
                                if ( v195 < v192 )
                                {
                                  goto LABEL_284;
                                }
                                v617 = v141;
                                v619 = v720;
                                if ( LODWORD(lpMem[0]) <= 2 )
                                {
LABEL_461:
                                  v17 = -1073741811;
                                  goto LABEL_167;
                                }
                                v197 = (signed int *)lpMem[1];
                                for ( kk = 0; ; ++kk )
                                {
                                  i9 = *v197;
                                  v199 = v197 + 1;
                                  if ( kk >= 2 )
                                  {
                                    break;
                                  }
                                  v617 = v141;
                                  if ( v199 < v197 )
                                  {
                                    goto LABEL_269;
                                  }
                                  v197 = (signed int *)((char *)v199 + (unsigned int)i9);
                                  v619 = v720;
                                  if ( v197 < v199 )
                                  {
                                    goto LABEL_272;
                                  }
                                }
                                if ( v199 < v197 )
                                {
LABEL_284:
                                  v17 = -1073741675;
                                  goto LABEL_167;
                                }
                                v619 = v720;
                                v617 = v141;
                                LODWORD(v694) = v194 + 80;
                                if ( (unsigned int)v194 >= 0xFFFFFFB0
                                  || (v200 = v194 + 84, (int)v194 + 84 < (unsigned int)(v194 + 80))
                                  || v200 + i9 < v200 )
                                {
LABEL_272:
                                  v17 = -1073741675;
LABEL_273:
                                  v617 = v212;
LABEL_274:
                                  v619 = v215;
                                  goto LABEL_167;
                                }
                                if ( v200 + i9 > 0x400000 )
                                {
                                  v17 = -2147418113;
                                  goto LABEL_167;
                                }
                                v201 = v200 + i9;
                                v686 = v212;
                                v720 = v7;
                                i6 = (ULONGLONG)v9;
                                v697 = (SIZE_T)v215;
                                v202 = GetProcessHeap();
                                v203 = HeapAlloc(v202, 8u, v201);
                                v204 = v703;
                                v617 = v686;
                                if ( v203 )
                                {
                                  v204 = v203;
                                }
                                v703 = v204;
                                v196 = (void *)v697;
                                v619 = (void *)v697;
                                v17 = v203 != 0LL ? 0x10000000 : -805306345;
                                if ( !v203 )
                                {
LABEL_167:
                                  if ( !v70 )
                                  {
LABEL_169:
                                    if ( v617 )
                                    {
                                      v643 = (void *)v617[1];
                                      if ( v643 )
                                      {
                                        v144 = GetProcessHeap();
                                        HeapFree(v144, 0, v643);
                                        v617[1] = 0LL;
                                      }
                                      v644 = (void *)v617[3];
                                      if ( v644 )
                                      {
                                        v145 = GetProcessHeap();
                                        HeapFree(v145, 0, v644);
                                        v617[3] = 0LL;
                                      }
                                      v645 = (void *)v617[5];
                                      if ( v645 )
                                      {
                                        v146 = GetProcessHeap();
                                        HeapFree(v146, 0, v645);
                                        v617[5] = 0LL;
                                      }
                                      v147 = GetProcessHeap();
                                      HeapFree(v147, 0, v617);
                                    }
                                    if ( v619 )
                                    {
                                      v148 = GetProcessHeap();
                                      HeapFree(v148, 0, v619);
                                    }
                                    v149 = v703;
                                    if ( v703 )
                                    {
                                      v150 = GetProcessHeap();
                                      HeapFree(v150, 0, v149);
                                    }
                                    v151 = v690;
                                    if ( v690 )
                                    {
                                      v646 = (void *)*((_QWORD *)v690 + 1);
                                      if ( v646 )
                                      {
                                        v152 = GetProcessHeap();
                                        HeapFree(v152, 0, v646);
                                        *((_QWORD *)v690 + 1) = 0LL;
                                      }
                                      v647 = (void *)v151[3];
                                      if ( v647 )
                                      {
                                        v153 = GetProcessHeap();
                                        HeapFree(v153, 0, v647);
                                        v151[3] = 0LL;
                                      }
                                      v648 = (void *)v151[5];
                                      if ( v648 )
                                      {
                                        v154 = GetProcessHeap();
                                        HeapFree(v154, 0, v648);
                                        v151[5] = 0LL;
                                      }
                                      v155 = GetProcessHeap();
                                      HeapFree(v155, 0, v151);
                                    }
                                    if ( v693 )
                                    {
                                      v156 = GetProcessHeap();
                                      HeapFree(v156, 0, v693);
                                    }
LABEL_191:
                                    if ( v17 < 0 )
                                    {
                                      goto LABEL_41;
                                    }
                                    if ( !LODWORD(v707[0]) )
                                    {
                                      goto LABEL_366;
                                    }
                                    v157 = 0LL;
                                    if ( !v707[1] )
                                    {
LABEL_146:
                                      v17 = -1073741811;
                                      goto LABEL_41;
                                    }
                                    if ( (char *)v707[1] + 4 >= v707[1] )
                                    {
                                      if ( *(_DWORD *)v707[1] )
                                      {
                                        v157 = (int *)((char *)v707[1] + 4);
                                      }
                                      if ( *(_DWORD *)v707[1] != 4 )
                                      {
                                        goto LABEL_367;
                                      }
                                      v17 = *v157;
                                      if ( v17 == -805306333 )
                                      {
                                        v158 = -2147024774;
                                        v701 = -2147024774;
                                      }
                                      else
                                      {
                                        v158 = v17;
                                        v701 = v17;
                                        if ( v17 != -2147024774 )
                                        {
                                          v701 = v17;
                                          if ( v17 < 0 )
                                          {
                                            goto LABEL_41;
                                          }
                                        }
                                      }
                                      if ( LODWORD(v707[0]) != 6 )
                                      {
                                        goto LABEL_366;
                                      }
                                      v159 = 0;
                                      v160 = (unsigned int *)v707[1];
                                      for ( mm = 0; ; mm = 1 )
                                      {
                                        v162 = *v160;
                                        v163 = v160 + 1;
                                        if ( mm )
                                        {
                                          break;
                                        }
                                        if ( v163 < v160 )
                                        {
                                          goto LABEL_40;
                                        }
                                        v160 = (unsigned int *)((char *)v163 + v162);
                                        v701 = v158;
                                        if ( (unsigned int *)((char *)v163 + v162) < v163 )
                                        {
                                          goto LABEL_40;
                                        }
                                      }
                                      if ( v163 >= v160 )
                                      {
                                        v164 = 0LL;
                                        if ( (_DWORD)v162 )
                                        {
                                          v164 = v163;
                                        }
                                        if ( (_DWORD)v162 != 8 )
                                        {
                                          goto LABEL_367;
                                        }
                                        v165 = *(_QWORD *)v164;
                                        v166 = v707[1];
                                        for ( nn = 0; ; ++nn )
                                        {
                                          v168 = v166 + 1;
                                          if ( nn >= 2 )
                                          {
                                            break;
                                          }
                                          if ( v168 < v166 )
                                          {
                                            goto LABEL_40;
                                          }
                                          v166 = (_DWORD *)((char *)v168 + (unsigned int)*v166);
                                          v701 = v158;
                                          if ( v166 < v168 )
                                          {
                                            goto LABEL_40;
                                          }
                                        }
                                        if ( v168 >= v166 )
                                        {
                                          v169 = 0LL;
                                          if ( *v166 )
                                          {
                                            v169 = v166 + 1;
                                          }
                                          if ( *v166 != 4 )
                                          {
                                            goto LABEL_367;
                                          }
                                          v170 = *v169;
                                          v171 = (unsigned int *)v707[1];
                                          for ( i1 = 0; ; ++i1 )
                                          {
                                            v173 = *v171;
                                            v174 = v171 + 1;
                                            if ( i1 >= 3 )
                                            {
                                              break;
                                            }
                                            if ( v174 < v171 )
                                            {
                                              goto LABEL_40;
                                            }
                                            v171 = (unsigned int *)((char *)v174 + v173);
                                            v701 = v158;
                                            if ( (unsigned int *)((char *)v174 + v173) < v174 )
                                            {
                                              goto LABEL_40;
                                            }
                                          }
                                          if ( v174 >= v171 )
                                          {
                                            v175 = 0LL;
                                            if ( (_DWORD)v173 )
                                            {
                                              v175 = v171 + 1;
                                            }
                                            v176 = (unsigned int *)v707[1];
                                            while ( 1 )
                                            {
                                              v177 = *v176;
                                              v178 = v176 + 1;
                                              if ( v159 >= 4 )
                                              {
                                                break;
                                              }
                                              if ( v178 < v176 )
                                              {
                                                goto LABEL_40;
                                              }
                                              v176 = (unsigned int *)((char *)v178 + v177);
                                              v701 = v158;
                                              if ( (unsigned int *)((char *)v178 + v177) < v178 )
                                              {
                                                goto LABEL_40;
                                              }
                                              ++v159;
                                            }
                                            if ( v178 >= v176 )
                                            {
                                              v179 = 0;
                                              v180 = 0LL;
                                              if ( (_DWORD)v177 )
                                              {
                                                v180 = v178;
                                              }
                                              if ( (_DWORD)v177 != 4 )
                                              {
                                                goto LABEL_367;
                                              }
                                              v181 = *v180;
                                              v182 = v707[1];
                                              while ( 1 )
                                              {
                                                v183 = v182 + 1;
                                                if ( v179 >= 5 )
                                                {
                                                  break;
                                                }
                                                if ( v183 < v182 )
                                                {
                                                  goto LABEL_40;
                                                }
                                                v182 = (_DWORD *)((char *)v183 + (unsigned int)*v182);
                                                v701 = v158;
                                                if ( v182 < v183 )
                                                {
                                                  goto LABEL_40;
                                                }
                                                ++v179;
                                              }
                                              if ( v183 >= v182 )
                                              {
                                                v17 = 0;
                                                v184 = 0LL;
                                                if ( *v182 )
                                                {
                                                  v184 = v182 + 1;
                                                }
                                                if ( *v182 == 4 )
                                                {
                                                  if ( pullResult == v165 )
                                                  {
                                                    v709 = *v184;
                                                    v710 = v170;
                                                    if ( v181 > 4 || (unsigned int)v173 > 4 )
                                                    {
                                                      v17 = -2147024774;
                                                      goto LABEL_41;
                                                    }
                                                    memcpy_0(v2, v175, v173);
                                                    goto LABEL_252;
                                                  }
LABEL_366:
                                                  v17 = -1073425151;
                                                  goto LABEL_41;
                                                }
LABEL_367:
                                                v17 = -1073741789;
                                                goto LABEL_41;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
LABEL_40:
                                    v17 = -1073741675;
                                    goto LABEL_41;
                                  }
LABEL_168:
                                  v143 = GetProcessHeap();
                                  HeapFree(v143, 0, (LPVOID)v70);
                                  goto LABEL_169;
                                }
                                phModule = 0LL;
                                v716 = 0LL;
                                v717 = 0LL;
                                if ( !v697 || !v204 )
                                {
                                  v17 = -2147024809;
                                  v617 = v686;
LABEL_270:
                                  v619 = v196;
                                  goto LABEL_167;
                                }
                                *(_QWORD *)&v716 = v697;
                                *(_QWORD *)((char *)&v717 + 4) = (unsigned int)(i9 + v694 + 4);
                                LODWORD(v717) = Size;
                                *((_QWORD *)&v716 + 1) = v204;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v206 = ProcAddress(134LL, &v716, 32LL, 0LL);
                                  v207 = i9 + v694 + 4;
                                  v17 = v206 | 0x10000000;
                                  if ( v206 >= 0 )
                                  {
                                    v207 = DWORD1(v717);
                                    v208 = v70;
                                    v209 = (void *)v697;
                                    v210 = i6;
                                    v211 = v720;
                                    v212 = v686;
LABEL_305:
                                    v687 = 0LL;
                                    v7 = v211;
                                    v617 = v212;
                                    v70 = v208;
                                    if ( v207 < 4 )
                                    {
                                      v17 = -805306306;
                                      v9 = (_OWORD *)v210;
                                      goto LABEL_311;
                                    }
                                    v214 = *(_DWORD *)v703;
                                    LODWORD(v698) = *(_DWORD *)v703;
                                    v9 = (_OWORD *)v210;
                                    if ( (char *)v703 + 4 < v703 )
                                    {
                                      v17 = -805306219;
                                      goto LABEL_311;
                                    }
                                    v215 = v209;
                                    v619 = v209;
                                    if ( v207 - 4 < v214 )
                                    {
                                      v17 = -805306306;
                                      goto LABEL_310;
                                    }
                                    v649 = v214;
                                    v628 = (unsigned int *)((char *)v703 + v214 + 4);
                                    if ( v628 < (unsigned int *)((char *)v703 + 4) )
                                    {
                                      v17 = -805306219;
LABEL_310:
                                      v7 = v720;
                                      v617 = v686;
LABEL_311:
                                      v619 = v209;
                                      goto LABEL_167;
                                    }
                                    v216 = v214 + 4;
                                    if ( v216 < 4 )
                                    {
                                      goto LABEL_313;
                                    }
                                    if ( v207 - v216 >= 4 )
                                    {
                                      v619 = v209;
                                      v617 = v212;
                                      v217 = *v628;
                                      v218 = v628 + 1;
                                      LODWORD(Size) = *v628;
                                      if ( v628 + 1 < v628 )
                                      {
                                        goto LABEL_163;
                                      }
                                      v9 = (_OWORD *)v210;
                                      v219 = v216 + 4;
                                      if ( v216 + 4 < v216 )
                                      {
                                        goto LABEL_313;
                                      }
                                      if ( v207 - v219 >= (unsigned int)v217 )
                                      {
                                        v220 = (unsigned int *)((char *)v218 + v217);
                                        v683 = v217;
                                        v619 = v215;
                                        v617 = v212;
                                        if ( (unsigned int *)((char *)v218 + v217) < v218 )
                                        {
                                          goto LABEL_163;
                                        }
                                        v221 = v219 + v217;
                                        LODWORD(v694) = v221;
                                        if ( v221 < v219 )
                                        {
                                          v17 = -805306219;
                                          v617 = v212;
                                          v619 = v215;
                                          goto LABEL_167;
                                        }
                                        if ( v207 - v221 >= 4 )
                                        {
                                          v222 = *v220;
                                          LODWORD(v705) = v222;
                                          v619 = v215;
                                          v617 = v212;
                                          *(_QWORD *)uAddend = (char *)v218 + v683 + 4;
                                          if ( *(_QWORD *)uAddend < (unsigned __int64)v218 + v683 )
                                          {
                                            goto LABEL_163;
                                          }
                                          i9 = v694 + 4;
                                          if ( (int)v694 + 4 < (unsigned int)v694 )
                                          {
                                            goto LABEL_313;
                                          }
                                          v700 = v215;
                                          dwBytes = v70;
                                          Src = v9;
                                          i6 = (ULONGLONG)v211;
                                          v696 = v212;
                                          if ( v207 - i9 >= v222 )
                                          {
                                            LODWORD(v694) = i9 + v222;
                                            if ( i9 + v222 >= i9 )
                                            {
                                              if ( v207 != (_DWORD)v694 )
                                              {
                                                v17 = -805306306;
                                                goto LABEL_273;
                                              }
                                              if ( v222 + (_DWORD)v698 + (_DWORD)Size + 12LL != v207 )
                                              {
                                                v17 = -805306306;
                                                v617 = v696;
                                                goto LABEL_274;
                                              }
                                              v223 = GetProcessHeap();
                                              v224 = HeapAlloc(v223, 8u, 0x30uLL);
                                              v690 = v224;
                                              v225 = 0LL;
                                              if ( v224 )
                                              {
                                                v225 = v224;
                                              }
                                              v719 = v225;
                                              v226 = v224 == 0LL ? 0xC0000017 : 0;
                                              v227 = v696;
                                              v9 = Src;
                                              v228 = v700;
                                              v617 = v696;
                                              v720 = v7;
                                              v697 = (SIZE_T)Src;
                                              v686 = (LPVOID)v70;
                                              v619 = v700;
                                              if ( !v690 )
                                              {
                                                goto LABEL_484;
                                              }
                                              v229 = (char *)v703 + 4;
                                              if ( v703 == (LPVOID)-4LL )
                                              {
                                                v232 = *(const void **)uAddend;
                                                v9 = Src;
                                                *v225 = 0;
                                                *((_QWORD *)v225 + 1) = 0LL;
                                                *(_QWORD *)uAddend = v232;
                                                v617 = v227;
                                                v619 = v228;
                                              }
                                              else
                                              {
                                                *v225 = (_DWORD)v698;
                                                v230 = GetProcessHeap();
                                                v231 = HeapAlloc(v230, 8u, v649);
                                                if ( !v231 )
                                                {
                                                  v226 = -1073741801;
                                                  v7 = (void *)i6;
                                                  v9 = Src;
                                                  v70 = dwBytes;
                                                  v617 = v696;
                                                  v619 = v700;
                                                  v720 = (LPVOID)i6;
                                                  v697 = (SIZE_T)Src;
                                                  v686 = (LPVOID)dwBytes;
LABEL_484:
                                                  v343 = v719;
                                                  if ( v719 )
                                                  {
                                                    v657 = (void *)*((_QWORD *)v719 + 1);
                                                    if ( v657 )
                                                    {
                                                      v344 = GetProcessHeap();
                                                      HeapFree(v344, 0, v657);
                                                      v343 = v719;
                                                      *((_QWORD *)v719 + 1) = 0LL;
                                                    }
                                                    v658 = (void *)v343[3];
                                                    if ( v658 )
                                                    {
                                                      v345 = GetProcessHeap();
                                                      HeapFree(v345, 0, v658);
                                                      v343 = v719;
                                                      *((_QWORD *)v719 + 3) = 0LL;
                                                    }
                                                    v659 = (void *)v343[5];
                                                    if ( v659 )
                                                    {
                                                      v346 = GetProcessHeap();
                                                      HeapFree(v346, 0, v659);
                                                      *((_QWORD *)v719 + 5) = 0LL;
                                                    }
                                                    v347 = GetProcessHeap();
                                                    HeapFree(v347, 0, v719);
                                                  }
                                                  v225 = v687;
LABEL_341:
                                                  if ( v226 < 0 )
                                                  {
                                                    v690 = 0LL;
                                                    if ( v225 )
                                                    {
                                                      v653 = (void *)*((_QWORD *)v225 + 1);
                                                      if ( v653 )
                                                      {
                                                        v333 = GetProcessHeap();
                                                        HeapFree(v333, 0, v653);
                                                        v225 = v687;
                                                        *((_QWORD *)v687 + 1) = 0LL;
                                                      }
                                                      v654 = (void *)*((_QWORD *)v225 + 3);
                                                      if ( v654 )
                                                      {
                                                        v334 = GetProcessHeap();
                                                        HeapFree(v334, 0, v654);
                                                        v225 = v687;
                                                        *((_QWORD *)v687 + 3) = 0LL;
                                                      }
                                                      v655 = (void *)*((_QWORD *)v225 + 5);
                                                      if ( v655 )
                                                      {
                                                        v335 = GetProcessHeap();
                                                        HeapFree(v335, 0, v655);
                                                        *((_QWORD *)v687 + 5) = 0LL;
                                                      }
                                                      v336 = GetProcessHeap();
                                                      HeapFree(v336, 0, v687);
                                                      v690 = 0LL;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v690 = v225;
                                                  }
                                                  v17 = v226 | 0x10000000;
                                                  if ( v17 >= 0 )
                                                  {
                                                    v239 = v690;
                                                    if ( v690 )
                                                    {
                                                      dwBytes = *((_QWORD *)v690 + 1);
                                                      if ( dwBytes )
                                                      {
                                                        if ( *(_DWORD *)v690 )
                                                        {
                                                          v683 = *(unsigned int *)v690 - 8LL;
                                                          v693 = DirectUI::HAlloc((DirectUI *)v683);
                                                          v240 = (unsigned int *)v693;
                                                          if ( !v693 )
                                                          {
LABEL_358:
                                                            v693 = 0LL;
                                                            v17 = -805306367;
                                                            goto LABEL_167;
                                                          }
                                                          v241 = 0;
                                                          v242 = (unsigned __int8 *)dwBytes;
                                                          v243 = (char *)v693;
                                                          i6 = v683 & 7;
                                                          v682 = 0;
                                                          v719 = (LPVOID)0x7F1137FAB69605ELL;
                                                          v687 = (LPVOID)dwBytes;
                                                          v629 = v693;
                                                          if ( (v683 & 7) != 0 )
                                                          {
                                                            LODWORD(Size) = 0;
                                                            LODWORD(v696) = 0;
                                                            i9 = 0;
                                                            v288 = v699;
                                                            v289 = v617;
                                                            v290 = 0;
                                                            v291 = 0;
                                                            LODWORD(v698) = v699;
                                                            do
                                                            {
                                                              v292 = *v242++;
                                                              if ( (unsigned int)i9 >= 4 )
                                                              {
                                                                v291 |= v292 << v288;
                                                              }
                                                              else
                                                              {
                                                                v293 = v292 << (v288 - 32);
                                                                v288 = (int)v698;
                                                                v290 |= v293;
                                                              }
                                                              v288 -= 8;
                                                              LODWORD(v698) = v288;
                                                              ++i9;
                                                            }
                                                            while ( i9 < (int)i6 );
                                                            v687 = v242;
                                                            v294 = v291;
                                                            LODWORD(Size) = v291;
                                                            v240 = (unsigned int *)v693;
                                                            v295 = v294 ^ 0x699A899C;
                                                            LODWORD(v696) = v290;
                                                            v296 = v290 ^ 0x92F65A5;
                                                            i9 = 0;
                                                            v297 = Size;
                                                            LODWORD(v698) = v290 ^ 0x92F65A5;
                                                            uAddend[0] = v295;
                                                            while ( 1 )
                                                            {
                                                              v617 = v289;
                                                              Src = v629 + 1;
                                                              if ( i9 >= 4 )
                                                              {
                                                                v298 = (uAddend[0] << 8) | ((unsigned __int64)uAddend[0] >> 24);
                                                                uAddend[0] = v298;
                                                              }
                                                              else
                                                              {
                                                                v298 = (v296 << 8) | HIBYTE(v296);
                                                                LODWORD(v698) = v298;
                                                              }
                                                              *v629 = v298;
                                                              v629 = Src;
                                                              v299 = ++i9 < (int)i6;
                                                              v289 = v617;
                                                              if ( !v299 )
                                                              {
                                                                break;
                                                              }
                                                              v296 = (unsigned int)v698;
                                                            }
                                                            v243 = (char *)Src;
                                                            LODWORD(Size) = v297;
                                                            v241 = v682;
                                                            LODWORD(v696) = v290;
                                                            v2 = v706;
                                                            v687 = v242;
                                                            i9 = v290 ^ 0x92F65A5;
                                                            v690 = v239;
                                                            v686 = (LPVOID)v70;
                                                            v720 = v7;
                                                            v697 = (SIZE_T)v9;
                                                            if ( (unsigned int)i6 > 4 )
                                                            {
                                                              LODWORD(v698) = v295 >> (8 * (8 - i6)) << (8 * (8 - i6));
                                                            }
                                                            else
                                                            {
                                                              LODWORD(v698) = 0;
                                                              if ( (unsigned int)i6 < 4 )
                                                              {
                                                                i9 = (v290 ^ 0x92F65A5u) >> (8 * (4 - i6)) << (8 * (4 - i6));
                                                              }
                                                            }
                                                            v244 = (int)v696;
                                                          }
                                                          else
                                                          {
                                                            LODWORD(Size) = -1;
                                                            v244 = 0;
                                                            LODWORD(v698) = 0;
                                                            i9 = 0;
                                                          }
                                                          v245 = v683;
                                                          if ( v683 >> 3 )
                                                          {
                                                            v246 = v243 + 7;
                                                            v247 = HIDWORD(v719);
                                                            v248 = v683 >> 3;
                                                            v249 = i9;
                                                            v250 = HIDWORD(v719) ^ 0xAB69605E;
                                                            v251 = (unsigned int)v698;
                                                            v252 = (unsigned __int8 *)v687 + 2;
                                                            LODWORD(v694) = WORD1(v719);
                                                            v253 = WORD2(v719);
                                                            LODWORD(v696) = 24670;
                                                            v254 = Size;
                                                            LODWORD(v705) = WORD2(v719);
                                                            do
                                                            {
                                                              v255 = v252[1] | ((*v252 | ((*(v252 - 1) | (*(v252 - 2) << 8)) << 8)) << 8);
                                                              v256 = v255 ^ v249;
                                                              v651 = (SIZE_T)(v252 + 8);
                                                              v257 = v252[5] | ((v252[4] | ((v252[3] | (v252[2] << 8)) << 8)) << 8);
                                                              v258 = v256 ^ v247 ^ 0xAB69605E ^ v257 ^ v251;
                                                              v259 = (__ROR4__(v258, 22)
                                                                    + v253 * __ROR4__(v258 + 1419157410, 27)) ^ v256;
                                                              v260 = (WORD1(v719) * __ROR4__(v259 + v247, 9)
                                                                    - __ROR4__(v259, 30)) ^ v258;
                                                              v261 = ((_DWORD)v696 * (v260 - v253) - (v260 >> 13)) ^ v259;
                                                              v262 = (HIWORD(v719) * __ROR4__(v261 ^ WORD1(v719), 26)
                                                                    - __ROR4__(v261, 30)) ^ v260;
                                                              v263 = (v247 - (v262 ^ 0xAB69605E)) ^ v261;
                                                              v264 = (v694 * (v263 ^ v253)) ^ __ROR4__(v263, 6) ^ v262;
                                                              v265 = (__ROR4__(v264, 30)
                                                                    + (_DWORD)v696 * __ROR4__(v264 + v247, 15)) ^ v263;
                                                              v266 = (HIWORD(v719) * __ROR4__(v265 + 1419157410, 14)
                                                                    - __ROR4__(v265, 24)) ^ v264;
                                                              v267 = __ROR4__(v266, 10) ^ (v253
                                                                                         * __ROR4__(
                                                                                             v266 ^ 0xAB69605E,
                                                                                             12)) ^ v265;
                                                              v268 = (v267 >> 10) ^ (WORD1(v719) * (v267 ^ HIWORD(v719))) ^ v266;
                                                              v269 = (HIWORD(v719) * ((_DWORD)v696 + __ROR4__(~v268, 5))) ^ v267;
                                                              v270 = (v269 - HIWORD(v719)) ^ 0xAB69605E ^ v268;
                                                              v271 = ((v270 >> 2)
                                                                    + v253 * __ROR4__(v270 ^ HIWORD(v719), 30)) ^ v269;
                                                              v272 = (__ROR4__(v271, 25)
                                                                    + WORD1(v719) * __ROR4__(v271 - v247, 6)) ^ v270;
                                                              v273 = ((_DWORD)v696 * (v272 ^ v253) + __ROR4__(v272, 9)) ^ v271;
                                                              v274 = (__ROR4__(v273, 25)
                                                                    + HIWORD(v719) * __ROR4__(v273 ^ WORD1(v719), 27)) ^ v272;
                                                              v275 = v274 ^ v250 ^ v273;
                                                              v276 = (v253 * (__ROR4__(v275, 3) - WORD1(v719))) ^ v274;
                                                              v277 = ((_DWORD)v696 * __ROR4__(v276 - v247, 1)
                                                                    - __ROR4__(v276, 6)) ^ v275;
                                                              v278 = (__ROR4__(v277, 18)
                                                                    + HIWORD(v719) * __ROR4__(v277 - 1419157410, 29)) ^ v276;
                                                              v279 = (v253 * __ROR4__(v278 - 1419157410, 17)
                                                                    - __ROR4__(v278, 14)) ^ v277;
                                                              v280 = (v279 >> 3) ^ (WORD1(v719)
                                                                                  * (v279 ^ (unsigned int)v696)) ^ v278;
                                                              v281 = v280 ^ v247;
                                                              v282 = __ROR4__(v280, 30);
                                                              v251 = v254 ^ v280;
                                                              v254 = v257;
                                                              v249 = v244 ^ v282 ^ ((_DWORD)v696 * __ROR4__(v281, 28)) ^ v279;
                                                              *(v246 - 4) = v249;
                                                              *v246 = v251;
                                                              v246 += 8;
                                                              *(v246 - 13) = (unsigned __int64)v249 >> 8;
                                                              *(v246 - 9) = BYTE1(v251);
                                                              v252 = (unsigned __int8 *)v651;
                                                              *(v246 - 14) = (unsigned __int16)((unsigned __int64)v249 >> 8) >> 8;
                                                              *(v246 - 10) = (unsigned __int16)(v251 >> 8) >> 8;
                                                              v244 = v255;
                                                              *(v246 - 15) = __ROR4__(
                                                                               ((((unsigned __int64)v249 >> 8) | (v249 << 24)) >> 8) | ((((unsigned __int64)v249 >> 8) | (v249 << 24)) << 24),
                                                                               8);
                                                              v253 = v705;
                                                              *(v246 - 11) = __ROR4__(
                                                                               (((v251 >> 8) | (v251 << 24)) >> 8) | (((v251 >> 8) | (v251 << 24)) << 24),
                                                                               8);
                                                              --v248;
                                                            }
                                                            while ( v248 );
                                                            v241 = v682;
                                                            v2 = v706;
                                                            v9 = (_OWORD *)v697;
                                                            v7 = v720;
                                                            v70 = (unsigned __int64)v686;
                                                            v239 = v690;
                                                            v240 = (unsigned int *)v693;
                                                            v245 = v683;
                                                          }
                                                          for ( i2 = 0LL; i2 < v245; ++i2 )
                                                          {
                                                            v241 ^= *((_BYTE *)v240 + i2);
                                                          }
                                                          v284 = v239;
                                                          v285 = (ULONGLONG)v619;
                                                          v690 = v239;
                                                          if ( v241 != *(_QWORD *)(v245 + dwBytes) )
                                                          {
                                                            DirectUI::HFree((DirectUI *)v240, v619);
                                                            goto LABEL_358;
                                                          }
                                                          v337 = (SIZE_T)v617;
                                                          v690 = v239;
                                                          if ( (unsigned int)v245 >= 4 )
                                                          {
                                                            LODWORD(v694) = *v240;
                                                            v690 = v239;
                                                            v693 = v240;
                                                            if ( v240 + 1 < v240 )
                                                            {
                                                              goto LABEL_165;
                                                            }
                                                            if ( (unsigned int)(v245 - 4) < 4 )
                                                            {
                                                              v142 = -1073741762;
LABEL_483:
                                                              v693 = v240;
                                                              v690 = v284;
                                                              v617 = (_QWORD *)v337;
LABEL_481:
                                                              v619 = (void *)v285;
                                                              goto LABEL_166;
                                                            }
                                                            v348 = v240[1];
                                                            v342 = (char *)(v240 + 2);
                                                            uAddend[0] = v240[1];
                                                            v705 = (SIZE_T)(v240 + 2);
                                                            if ( v240 + 2 < v240 + 1 )
                                                            {
                                                              v142 = -1073741675;
LABEL_505:
                                                              v617 = (_QWORD *)v337;
                                                              v690 = v284;
                                                              v693 = v240;
                                                              goto LABEL_166;
                                                            }
                                                            v719 = v619;
                                                            v687 = v617;
                                                            i6 = (ULONGLONG)v284;
                                                            if ( (int)v245 - 8 >= (unsigned int)v348 )
                                                            {
                                                              if ( (unsigned int)v348 < 0xFFFFFFF8 )
                                                              {
                                                                Size = (unsigned int)v348;
                                                                v635 = &v342[v348];
                                                                if ( (char *)v240 + (unsigned int)v245 < &v342[v348]
                                                                  || (unsigned int)v245
                                                                   + -8LL
                                                                   - (unsigned __int64)(unsigned int)v348 >= 8 )
                                                                {
                                                                  v142 = -1073741762;
                                                                  v690 = (LPVOID)i6;
                                                                  v617 = v687;
                                                                  v619 = v719;
                                                                  v693 = v240;
                                                                  goto LABEL_166;
                                                                }
                                                                v284 = (void *)i6;
                                                                v698 = 0LL;
                                                                v340 = 0LL;
                                                                i9 = 0;
                                                                v142 = 0;
                                                                v285 = (ULONGLONG)v719;
                                                                v693 = v240;
                                                                v337 = (SIZE_T)v687;
                                                                v619 = v719;
                                                                v690 = (LPVOID)i6;
                                                                v617 = v687;
                                                                if ( v240 != (unsigned int *)-8LL )
                                                                {
                                                                  v339 = v635;
                                                                  v338 = v240 + 2;
                                                                  v693 = v240;
                                                                  v690 = (LPVOID)i6;
                                                                  v619 = v719;
                                                                  if ( v635 < v342 )
                                                                  {
                                                                    v617 = v687;
                                                                    goto LABEL_165;
                                                                  }
                                                                  v705 = (SIZE_T)(v240 + 2);
                                                                  v337 = (SIZE_T)v687;
                                                                  v617 = v687;
                                                                  while ( 1 )
                                                                  {
                                                                    dwBytes = (SIZE_T)v687;
                                                                    v686 = v339;
                                                                    if ( v338 >= v339 )
                                                                    {
                                                                      break;
                                                                    }
                                                                    if ( v338 + 1 < v338 )
                                                                    {
                                                                      goto LABEL_165;
                                                                    }
                                                                    v619 = v719;
                                                                    v617 = v687;
                                                                    v690 = (LPVOID)i6;
                                                                    v693 = v240;
                                                                    v705 = (SIZE_T)(v240 + 2);
                                                                    if ( v338 + 1 > v686 )
                                                                    {
                                                                      v337 = dwBytes;
                                                                      v142 = -1073741811;
                                                                      v619 = v719;
                                                                      goto LABEL_505;
                                                                    }
                                                                    if ( *v338 >= 0xFFFFFFFC
                                                                      || (_DWORD *)((char *)v338
                                                                                  + (unsigned int)(*v338 + 4)) < v338 )
                                                                    {
                                                                      goto LABEL_164;
                                                                    }
                                                                    v338 = (_DWORD *)((char *)v338
                                                                                    + (unsigned int)(*v338 + 4));
                                                                    v142 = 0;
                                                                    v339 = v686;
                                                                    if ( v338 > v686 )
                                                                    {
                                                                      v142 = -1073741811;
                                                                      goto LABEL_483;
                                                                    }
                                                                    ++i9;
                                                                  }
                                                                  if ( v338 == v339 )
                                                                  {
                                                                    v340 = v698;
                                                                    goto LABEL_474;
                                                                  }
                                                                  v142 = -1073741811;
LABEL_166:
                                                                  v17 = v142 | 0x10000000;
                                                                  goto LABEL_167;
                                                                }
LABEL_474:
                                                                v656 = v337;
                                                                i6 = (ULONGLONG)v719;
                                                                v683 = (SIZE_T)v284;
                                                                v634 = v240;
                                                                if ( !uAddend[0] )
                                                                {
                                                                  goto LABEL_477;
                                                                }
                                                                v341 = GetProcessHeap();
                                                                v340 = HeapAlloc(v341, 8u, Size);
                                                                v142 = 0;
                                                                v698 = v340;
                                                                if ( v340 )
                                                                {
                                                                  v342 = (char *)v705;
LABEL_477:
                                                                  if ( v342 )
                                                                  {
                                                                    memcpy_0(v340, v342, Size);
                                                                    v340 = v698;
                                                                  }
                                                                  v707[1] = v340;
                                                                  v707[0] = (LPVOID)__PAIR64__(uAddend[0], i9);
                                                                  v285 = i6;
                                                                  v693 = v634;
                                                                  v690 = (LPVOID)v683;
                                                                  v617 = (_QWORD *)v656;
                                                                  v619 = (void *)i6;
                                                                  if ( (_DWORD)v694 == i9 )
                                                                  {
                                                                    goto LABEL_166;
                                                                  }
                                                                  v142 = -1073741762;
                                                                  v693 = v634;
                                                                  v690 = (LPVOID)v683;
                                                                  v617 = (_QWORD *)v656;
                                                                  goto LABEL_481;
                                                                }
LABEL_420:
                                                                v142 = -1073741801;
                                                                goto LABEL_166;
                                                              }
LABEL_164:
                                                              v693 = v240;
                                                              v690 = v284;
                                                              v617 = (_QWORD *)v337;
                                                              v619 = (void *)v285;
LABEL_165:
                                                              v142 = -1073741675;
                                                              goto LABEL_166;
                                                            }
                                                          }
                                                          v142 = -1073741762;
                                                          goto LABEL_166;
                                                        }
                                                      }
                                                    }
                                                    v17 = -805306355;
                                                  }
                                                  goto LABEL_167;
                                                }
                                                *((_QWORD *)v719 + 1) = v231;
                                                v226 = 0;
                                                memcpy_0(v231, v229, v649);
                                                v7 = (void *)i6;
                                                v9 = Src;
                                                v70 = dwBytes;
                                                v225 = v719;
                                                v232 = *(const void **)uAddend;
                                                v617 = v696;
                                                v619 = v700;
                                              }
                                              v686 = (LPVOID)v70;
                                              v697 = (SIZE_T)v9;
                                              v720 = v7;
                                              if ( v628 == (unsigned int *)-4LL )
                                              {
                                                v225[4] = 0;
                                                *((_QWORD *)v225 + 3) = 0LL;
                                              }
                                              else
                                              {
                                                v225[4] = Size;
                                                v233 = GetProcessHeap();
                                                v234 = HeapAlloc(v233, 8u, v683);
                                                if ( !v234 )
                                                {
LABEL_812:
                                                  v226 = -1073741801;
                                                  goto LABEL_484;
                                                }
                                                *((_QWORD *)v719 + 3) = v234;
                                                v226 = 0;
                                                memcpy_0(v234, v628 + 1, v683);
                                                v232 = *(const void **)uAddend;
                                                v225 = v719;
                                                v720 = v7;
                                                v697 = (SIZE_T)v9;
                                                v686 = (LPVOID)v70;
                                              }
                                              if ( !v232 )
                                              {
                                                v225[8] = 0;
                                                *((_QWORD *)v225 + 5) = 0LL;
                                                goto LABEL_340;
                                              }
                                              v235 = (unsigned int)v705;
                                              v225[8] = v705;
                                              v236 = v235;
                                              v650 = v235;
                                              v237 = GetProcessHeap();
                                              v238 = HeapAlloc(v237, 8u, v236);
                                              if ( v238 )
                                              {
                                                *((_QWORD *)v719 + 5) = v238;
                                                v226 = 0;
                                                memcpy_0(v238, *(const void **)uAddend, v650);
                                                v225 = v719;
                                                v720 = v7;
                                                v697 = (SIZE_T)v9;
                                                v686 = (LPVOID)v70;
LABEL_340:
                                                v687 = v225;
                                                goto LABEL_341;
                                              }
                                              goto LABEL_812;
                                            }
LABEL_313:
                                            v17 = -805306219;
                                            goto LABEL_273;
                                          }
                                        }
                                      }
                                    }
                                    v17 = -805306306;
                                    goto LABEL_167;
                                  }
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  v17 = LastError;
                                  if ( LastError > 0 )
                                  {
                                    v17 = (unsigned __int16)LastError | 0x80070000;
                                  }
                                  v207 = i9 + v694 + 4;
                                  if ( v17 >= 0 )
                                  {
                                    v17 = -2147467259;
                                  }
                                }
                                v212 = v686;
                                v617 = v686;
                                if ( v17 == -805306333 )
                                {
                                  v7 = v720;
                                  v17 = -2147024774;
                                  v9 = (_OWORD *)i6;
                                  v215 = (void *)v697;
                                  goto LABEL_274;
                                }
                                v211 = v720;
                                v208 = v70;
                                v210 = i6;
                                v7 = v720;
                                v209 = (void *)v697;
                                v9 = (_OWORD *)i6;
                                v619 = (void *)v697;
                                if ( v17 < 0 )
                                {
                                  goto LABEL_167;
                                }
                                goto LABEL_305;
                              }
                            }
                          }
                        }
                      }
                    }
                    v191 = GetProcessHeap();
                    HeapFree(v191, 0, v720);
                    v17 = -805306219;
                    goto LABEL_167;
                  }
                  v132 = v687;
LABEL_158:
                  v687 = 0LL;
                  goto LABEL_159;
                }
              }
LABEL_94:
              v17 = -1073741675;
              goto LABEL_95;
            }
LABEL_368:
            v17 = -1073741762;
            goto LABEL_41;
          }
        }
      }
    }
  }
  if ( v17 < 0 )
  {
    goto LABEL_41;
  }
LABEL_252:
  if ( v701 )
  {
    v17 = v701;
  }
LABEL_41:
  lpMem[0] = 0LL;
  v32 = lpMem[1];
  if ( lpMem[1] )
  {
    v33 = GetProcessHeap();
    HeapFree(v33, 0, v32);
    lpMem[1] = 0LL;
  }
  v707[0] = 0LL;
  v34 = v707[1];
  if ( v707[1] )
  {
    v35 = GetProcessHeap();
    HeapFree(v35, 0, v34);
    v707[1] = 0LL;
  }
  if ( v9 )
  {
    v36 = GetProcessHeap();
    HeapFree(v36, 0, v9);
  }
  if ( v7 )
  {
    v37 = GetProcessHeap();
    HeapFree(v37, 0, v7);
  }
  if ( v17 >= 0 )
  {
    LODWORD(v6) = 0;
    if ( !v709 )
    {
LABEL_11:
      if ( v710 == 4 )
      {
        v4 = *v2;
        v3 = (int)v6;
      }
      else
      {
        v3 = -1073418210;
        v4 = v708;
      }
      LocalFree(v2);
      goto LABEL_7;
    }
    *(_OWORD *)v702 = 0LL;
    v300 = 0LL;
    *(_OWORD *)ullAugend = 0LL;
    v301 = GetProcessHeap();
    v302 = HeapAlloc(v301, 8u, 0xA0uLL);
    if ( v302 )
    {
      i9 = 160;
      *v302 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
      v302[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
      v302[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
      v302[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
      v302[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
      v302[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
      v302[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
      v302[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
      v302[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
      v302[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
      v303 = GetProcessHeap();
      v304 = HeapAlloc(v303, 8u, 8uLL);
      v305 = v304;
      if ( !v304 )
      {
        goto LABEL_398;
      }
      *v304 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
      v652 = __rdtsc();
      v300 = v305;
      HIDWORD(v702[0]) = 196;
      v306 = GetProcessHeap();
      v307 = HeapAlloc(v306, 8u, 0xC4uLL);
      if ( !v307 )
      {
        goto LABEL_398;
      }
      v702[1] = (size_t)v307;
      LODWORD(v702[0]) = 0;
      v308 = i9;
      if ( v307 + 1 < v307 )
      {
        goto LABEL_398;
      }
      if ( (unsigned __int64)(v307 + 2) > v702[1] + HIDWORD(v702[0]) )
      {
        goto LABEL_398;
      }
      *v307 = 4;
      v307[1] = 4;
      v315 = ++LODWORD(v702[0]);
      if ( !v308 )
      {
        goto LABEL_398;
      }
      if ( v702[1] )
      {
        v316 = (UINT *)v702[1];
        for ( i3 = 0; i3 < v315; ++i3 )
        {
          v318 = *v316 + 4;
          if ( v318 < 4 || (UINT *)((char *)v316 + v318) < v316 )
          {
            goto LABEL_398;
          }
          v316 = (UINT *)((char *)v316 + v318);
        }
        if ( v316 + 1 < v316 || (unsigned __int64)v316 + v308 + 4 > v702[1] + HIDWORD(v702[0]) )
        {
          goto LABEL_398;
        }
        *v316 = v308;
        memcpy_0(v316 + 1, v302, v308);
        v309 = 4;
      }
      else
      {
        uAddend[0] = 0;
        if ( RtlUIntAdd(4u, v308, uAddend) < 0 || RtlUIntAdd(HIDWORD(v702[0]), uAddend[0], (UINT *)v702 + 1) < 0 )
        {
          goto LABEL_398;
        }
      }
      v310 = ++LODWORD(v702[0]);
      if ( v300 )
      {
        if ( v702[1] )
        {
          v319 = (_DWORD *)v702[1];
          for ( i4 = 0; i4 < v310; ++i4 )
          {
            v321 = *v319 + 4;
            if ( v321 < v309 || (_DWORD *)((char *)v319 + v321) < v319 )
            {
              goto LABEL_398;
            }
            v319 = (_DWORD *)((char *)v319 + v321);
          }
          if ( v319 + 1 < v319 || (unsigned __int64)(v319 + 3) > v702[1] + HIDWORD(v702[0]) )
          {
            goto LABEL_398;
          }
          *v319 = 8;
          memcpy_0(v319 + 1, v300, 8uLL);
          v322 = 4;
        }
        else
        {
          uAddend[0] = 0;
          if ( RtlUIntAdd(v309, 8u, uAddend) < 0 || RtlUIntAdd(HIDWORD(v702[0]), uAddend[0], (UINT *)v702 + 1) < 0 )
          {
            goto LABEL_398;
          }
        }
        v323 = ++LODWORD(v702[0]);
        if ( v702[1] )
        {
          v324 = v702[1];
          for ( i5 = 0; i5 < v323; ++i5 )
          {
            v326 = *(_DWORD *)v324 + 4;
            if ( v326 < v322 || v324 + v326 < v324 )
            {
              goto LABEL_398;
            }
            v324 += v326;
          }
          if ( v324 + 4 < v324 || v324 + 12 > v702[1] + HIDWORD(v702[0]) )
          {
            goto LABEL_398;
          }
          *(_DWORD *)v324 = 8;
          *(_QWORD *)(v324 + 4) = v652;
        }
        else
        {
          uAddend[0] = 0;
          if ( RtlUIntAdd(v322, 8u, uAddend) < 0 || RtlUIntAdd(HIDWORD(v702[0]), uAddend[0], (UINT *)v702 + 1) < 0 )
          {
            goto LABEL_398;
          }
        }
        ++LODWORD(v702[0]);
        i9 = 8;
        uAddend[0] = 0;
        if ( RtlUIntAdd(v322, 8u, uAddend) >= 0 && RtlUIntAdd(8u, uAddend[0], (UINT *)&i9) >= 0 )
        {
          LODWORD(v705) = i9;
          LODWORD(Size) = 0;
          v618 = 0LL;
          v620 = 0LL;
          v700 = 0LL;
          LODWORD(v698) = 0;
          v690 = 0LL;
          v693 = 0LL;
          v670 = __rdtsc();
          if ( (unsigned int)(HIDWORD(v702[0]) + 8) >= 8 )
          {
            v697 = (SIZE_T)v302;
            v565 = (HIDWORD(v702[0]) + 15) & 0xFFFFFFF8;
            *(_QWORD *)uAddend = v300;
            if ( v565 >= HIDWORD(v702[0]) + 8 )
            {
              v566 = v565;
              v567 = GetProcessHeap();
              v686 = HeapAlloc(v567, 8u, (unsigned int)v566);
              v386 = (char *)v686;
              if ( !v686 )
              {
                v402 = -805306345;
LABEL_542:
                if ( v402 >= 0 )
                {
                  if ( LODWORD(ullAugend[0]) )
                  {
                    v424 = (_DWORD *)ullAugend[1];
                    if ( ullAugend[1] )
                    {
                      pullResult = ullAugend[1];
                      if ( RtlULongLongAdd(ullAugend[1], 4uLL, &pullResult) >= 0 )
                      {
                        v427 = (int *)pullResult;
                        if ( !*v424 )
                        {
                          v427 = 0LL;
                        }
                        if ( *v424 == (_DWORD)v426 && *v427 >= 0 && v424 && v425 > 1 )
                        {
                          for ( i6 = (ULONGLONG)v424; ; v424 = (_DWORD *)i6 )
                          {
                            v428 = RtlULongLongAdd((ULONGLONG)v424, v426, &i6);
                            if ( v429 || v428 < 0 || RtlULongLongAdd(i6, (unsigned int)*v424, &i6) < 0 )
                            {
                              break;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto LABEL_398;
              }
              v568 = (char *)v686 + 4;
              *(_DWORD *)v686 = v702[0];
              if ( v386 + 4 < v386 || (*v568 = HIDWORD(v702[0]), v386 + 8 < v386 + 4) )
              {
                pullResult = (ULONGLONG)v386;
                v386 = 0LL;
                v686 = 0LL;
                v697 = (SIZE_T)v302;
                *(_QWORD *)uAddend = v300;
                v558 = GetProcessHeap();
                HeapFree(v558, 0, (LPVOID)pullResult);
                v402 = -805306219;
                goto LABEL_518;
              }
              *(_QWORD *)&v386[v566 - 8] = v670;
              memcpy_0(v386 + 8, (const void *)v702[1], HIDWORD(v702[0]));
              LODWORD(Size) = v566;
              v687 = 0LL;
              if ( v386 )
              {
                if ( !(_DWORD)v566
                  || (Src = (void *)((unsigned int)v566 + 8LL),
                      v559 = DirectUI::HAlloc((DirectUI *)Src),
                      v683 = (SIZE_T)v559,
                      v560 = 0,
                      !v559) )
                {
                  v402 = -805306367;
                  goto LABEL_519;
                }
                v682 = 0;
                v561 = 0LL;
                do
                {
                  v560 ^= v386[v561++];
                }
                while ( v561 < (unsigned int)v566 );
                v682 = v560;
                v562 = (ULONGLONG)v559;
                i6 = (ULONGLONG)v559;
                v377 = -1;
                v720 = (LPVOID)0xC81ECB17B1B54A58LL;
                v563 = v386;
                LODWORD(v696) = 0;
                v376 = 0;
                i9 = 0;
                v564 = Size & 7;
                if ( (Size & 7) != 0 )
                {
                  v601 = 0;
                  v602 = 0;
                  v603 = 0;
                  v604 = v699;
                  do
                  {
                    v605 = (unsigned __int8)*v563++;
                    if ( v603 >= 4 )
                    {
                      v601 |= v605 << v604;
                    }
                    else
                    {
                      v602 |= v605 << (v604 - 32);
                    }
                    ++v603;
                    v604 -= 8;
                  }
                  while ( (int)v603 < (int)v564 );
                  v376 = v602 ^ 0xB17A307A;
                  v606 = v602 ^ 0xB17A307A;
                  v607 = 0;
                  uAddend[0] = 0;
                  v608 = i6;
                  v609 = v601 ^ 0x42F6B18D;
                  do
                  {
                    pullResult = v608 + 1;
                    if ( v607 >= 4 )
                    {
                      v609 = (v609 << 8) | HIBYTE(v609);
                      v610 = v609;
                    }
                    else
                    {
                      v606 = (v606 << 8) | HIBYTE(v606);
                      v610 = v606;
                    }
                    *(_BYTE *)i6 = v610;
                    v608 = pullResult;
                    v607 = uAddend[0] + 1;
                    uAddend[0] = v607;
                    i6 = pullResult;
                  }
                  while ( v607 < (int)v564 );
                  i9 = v602;
                  v562 = pullResult;
                  LODWORD(v696) = v601;
                  v686 = v386;
                  *(_QWORD *)uAddend = v300;
                  v697 = (SIZE_T)v302;
                  if ( v564 <= 4 )
                  {
                    v377 = 0;
                    if ( v564 < 4 )
                    {
                      v376 = v376 >> (8 * (4 - v564)) << (8 * (4 - v564));
                    }
                  }
                  else
                  {
                    v377 = (v601 ^ 0x42F6B18Du) >> (8 * (8 - v564)) << (8 * (8 - v564));
                  }
                }
                if ( (unsigned __int64)(unsigned int)Size >> 3 )
                {
                  v383 = HIDWORD(v720);
                  v382 = (unsigned __int8 *)(v563 + 2);
                  v379 = i9;
                  v384 = (int)v696;
                  v385 = (unsigned __int64)(unsigned int)Size >> 3;
                  v636 = (char *)(v562 + 7);
                  v349 = WORD2(v720);
                  do
                  {
                    v350 = v382[5] | ((v382[4] | ((v382[3] | (v382[2] << 8)) << 8)) << 8);
                    v660 = (SIZE_T)(v382 + 8);
                    v351 = v350 ^ v377;
                    v352 = (v382[1] | ((*v382 | ((*(v382 - 1) | (*(v382 - 2) << 8)) << 8)) << 8)) ^ v383 ^ (v351 - 19032) ^ v376;
                    v353 = (__ROR4__(v352, 7) + WORD1(v720) * __ROR4__(v383 ^ v352, 15)) ^ v351;
                    v354 = (v349 * __ROR4__(v353 - 1313519016, 9) - __ROR4__(v353, 10)) ^ v352;
                    v355 = (__ROR4__(v354, 27) + HIWORD(v720) * __ROR4__(v354 ^ v349, 28)) ^ v353;
                    v356 = (v383 - (v355 ^ 0xB1B54A58)) ^ v354;
                    v357 = (WORD1(v720) * (v356 - 19032) - (v356 >> 6)) ^ v355;
                    v358 = (19032 * (v349 ^ __ROR4__(v357, 15))) ^ v356;
                    v359 = (v349 * (HIWORD(v720) + __ROR4__(~v358, 3))) ^ v357;
                    v360 = (v359 - v383 - 19032) ^ v358;
                    v361 = (WORD1(v720) * (v360 ^ HIWORD(v720))) ^ __ROR4__(v360, 10) ^ v359;
                    v362 = __ROR4__(v361, 3) ^ (v349 * __ROR4__(v361 ^ 0x4A58, 26)) ^ v360;
                    v363 = (19032 * (__ROR4__(v362, 15) - HIWORD(v720))) ^ v361;
                    v364 = (v363 >> 15) ^ (19032 * ((8 * (v363 - v349)) | ((v363 - v349) >> 29))) ^ (v363 >> 1) ^ (19032 * (v363 ^ HIWORD(v720))) ^ v362;
                    v365 = (WORD1(v720) * (v364 - v349) - (v364 >> 13)) ^ v363;
                    v366 = __ROR4__(v365, 11) ^ (v349 * __ROR4__(-1313519016 - v365, 9)) ^ v364;
                    v367 = (v366 - HIWORD(v720) + 1313519016) ^ v365;
                    v368 = (19032 * (WORD1(v720) ^ v367) - __ROR4__(v367, 7)) ^ v366;
                    v369 = (WORD1(v720) * __ROR4__(HIWORD(v720) ^ v368, 28) - __ROR4__(v368, 16)) ^ v367;
                    v370 = (__ROR4__(v369, 4) + v349 * __ROR4__(-1313519016 - v369, 10)) ^ v368;
                    v371 = __ROR4__(v370, 9) ^ (HIWORD(v720) * __ROR4__(v370 + 1313519016, 4)) ^ v369;
                    v372 = (19032 * __ROR4__(v371 ^ v383, 24) - __ROR4__(v371, 30)) ^ v370;
                    v373 = (WORD1(v720) * __ROR4__(v383 - v372, 11) - __ROR4__(v372, 12)) ^ v371;
                    v374 = (v373 >> 8) ^ (v349 * (WORD1(v720) ^ v373)) ^ v372;
                    v375 = v374 ^ v383 ^ v373 ^ 0xB1B54A58;
                    v376 = v379 ^ v374;
                    v377 = v384 ^ v375;
                    v378 = v636;
                    v636 += 8;
                    v379 = v382[1] | ((*v382 | ((*(v382 - 1) | (*(v382 - 2) << 8)) << 8)) << 8);
                    v380 = ((unsigned __int64)v376 >> 8) | (v376 << 24);
                    *(v378 - 4) = v376;
                    *v378 = v377;
                    *(v378 - 5) = (unsigned __int64)v376 >> 8;
                    *(v378 - 1) = (unsigned __int64)v377 >> 8;
                    v381 = (v380 >> 8) | (v380 << 24);
                    v382 = (unsigned __int8 *)v660;
                    *(v378 - 6) = v381;
                    *(v378 - 2) = (unsigned __int16)((unsigned __int64)v377 >> 8) >> 8;
                    *(v378 - 7) = __ROR4__(v381, 8);
                    v383 = HIDWORD(v720);
                    *(v378 - 3) = __ROR4__(
                                    ((((unsigned __int64)v377 >> 8) | (v377 << 24)) >> 8) | ((((unsigned __int64)v377 >> 8) | (v377 << 24)) << 24),
                                    8);
                    v384 = v350;
                    --v385;
                  }
                  while ( v385 );
                  v2 = v706;
                  v302 = (_OWORD *)v697;
                  v300 = *(void **)uAddend;
                  v386 = (char *)v686;
                }
                *(_QWORD *)(v683 + (unsigned int)Size) = v682;
                v387 = GetProcessHeap();
                v388 = HeapAlloc(v387, 8u, 0x30uLL);
                pullResult = (ULONGLONG)v388;
                v389 = 0LL;
                if ( v388 )
                {
                  v389 = v388;
                }
                v390 = v388 == 0LL ? 0xC0000017 : 0;
                if ( pullResult )
                {
                  v391 = (unsigned int)Src;
                  *(_DWORD *)v389 = (_DWORD)Src;
                  v392 = GetProcessHeap();
                  v393 = HeapAlloc(v392, 8u, v391);
                  if ( v393 )
                  {
                    v389[1] = v393;
                    memcpy_0(v393, (const void *)v683, v391);
                    *((_DWORD *)v389 + 4) = 160;
                    v394 = GetProcessHeap();
                    v395 = HeapAlloc(v394, 8u, 0xA0uLL);
                    if ( v395 )
                    {
                      v389[3] = v395;
                      *v395 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                      v395[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                      v395[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                      v395[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                      v395[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                      v395[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                      v395[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                      v395[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                      v395[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                      v395[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                      *((_DWORD *)v389 + 8) = 8;
                      v396 = GetProcessHeap();
                      v397 = HeapAlloc(v396, 8u, 8uLL);
                      if ( v397 )
                      {
                        v389[5] = v397;
                        v390 = 0;
                        *v397 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                        v398 = (unsigned int *)v389;
                        goto LABEL_515;
                      }
                    }
                  }
                  v390 = -1073741801;
                }
                if ( v389 )
                {
                  v675 = (void *)v389[1];
                  if ( v675 )
                  {
                    v587 = GetProcessHeap();
                    HeapFree(v587, 0, v675);
                    v389[1] = 0LL;
                  }
                  v676 = (void *)v389[3];
                  if ( v676 )
                  {
                    v588 = GetProcessHeap();
                    HeapFree(v588, 0, v676);
                    v389[3] = 0LL;
                  }
                  v677 = (void *)v389[5];
                  if ( v677 )
                  {
                    v589 = GetProcessHeap();
                    HeapFree(v589, 0, v677);
                    v389[5] = 0LL;
                  }
                  v590 = GetProcessHeap();
                  HeapFree(v590, 0, v389);
                }
                if ( v390 < 0 )
                {
                  v399 = 0LL;
LABEL_516:
                  v618 = v399;
                  v400 = GetProcessHeap();
                  HeapFree(v400, 0, (LPVOID)v683);
                  v401 = v687;
                  if ( v687 )
                  {
                    v678 = (void *)*((_QWORD *)v687 + 1);
                    if ( v678 )
                    {
                      v611 = GetProcessHeap();
                      HeapFree(v611, 0, v678);
                      v401 = v687;
                      *((_QWORD *)v687 + 1) = 0LL;
                    }
                    v679 = (void *)v401[3];
                    if ( v679 )
                    {
                      v612 = GetProcessHeap();
                      HeapFree(v612, 0, v679);
                      v401 = v687;
                      *((_QWORD *)v687 + 3) = 0LL;
                    }
                    v680 = (void *)v401[5];
                    if ( v680 )
                    {
                      v613 = GetProcessHeap();
                      HeapFree(v613, 0, v680);
                      *((_QWORD *)v687 + 5) = 0LL;
                    }
                    v614 = GetProcessHeap();
                    HeapFree(v614, 0, v687);
                    v618 = v399;
                  }
                  v402 = v390 | 0x10000000;
                  if ( v402 < 0 )
                  {
LABEL_518:
                    if ( !v386 )
                    {
LABEL_520:
                      if ( v618 )
                      {
                        v404 = (void *)v618[1];
                        if ( v404 )
                        {
                          v405 = GetProcessHeap();
                          HeapFree(v405, 0, v404);
                          v618[1] = 0LL;
                        }
                        v406 = (void *)v618[3];
                        if ( v406 )
                        {
                          v407 = GetProcessHeap();
                          HeapFree(v407, 0, v406);
                          v618[3] = 0LL;
                        }
                        v408 = (void *)v618[5];
                        if ( v408 )
                        {
                          v409 = GetProcessHeap();
                          HeapFree(v409, 0, v408);
                          v618[5] = 0LL;
                        }
                        v410 = GetProcessHeap();
                        HeapFree(v410, 0, v618);
                      }
                      if ( v620 )
                      {
                        v411 = GetProcessHeap();
                        HeapFree(v411, 0, v620);
                      }
                      v412 = v700;
                      if ( v700 )
                      {
                        v413 = GetProcessHeap();
                        HeapFree(v413, 0, v412);
                      }
                      v414 = v690;
                      if ( v690 )
                      {
                        v415 = (void *)*((_QWORD *)v690 + 1);
                        if ( v415 )
                        {
                          v416 = GetProcessHeap();
                          HeapFree(v416, 0, v415);
                          v414[1] = 0LL;
                        }
                        v417 = (void *)v414[3];
                        if ( v417 )
                        {
                          v418 = GetProcessHeap();
                          HeapFree(v418, 0, v417);
                          v414[3] = 0LL;
                        }
                        v419 = (void *)v414[5];
                        if ( v419 )
                        {
                          v420 = GetProcessHeap();
                          HeapFree(v420, 0, v419);
                          v414[5] = 0LL;
                        }
                        v421 = GetProcessHeap();
                        HeapFree(v421, 0, v414);
                      }
                      v422 = v693;
                      if ( v693 )
                      {
                        v423 = GetProcessHeap();
                        HeapFree(v423, 0, v422);
                      }
                      goto LABEL_542;
                    }
LABEL_519:
                    v403 = GetProcessHeap();
                    HeapFree(v403, 0, v386);
                    goto LABEL_520;
                  }
                  v637 = v399 + 8;
                  LODWORD(v694) = v399[8];
                  v430 = v399[4];
                  pullResult = (ULONGLONG)(v399 + 4);
                  if ( *v399 >= 0xFFFFFFFC )
                  {
LABEL_558:
                    v402 = -805306219;
                    goto LABEL_518;
                  }
                  v431 = *v399 + 8;
                  v618 = v399;
                  if ( v431 < *v399 + 4
                    || (v432 = v431 + v430, v431 + v430 < v431)
                    || (v433 = v432 + 4, v432 + 4 < v432)
                    || v433 + (unsigned int)v694 < v433 )
                  {
                    v402 = -805306219;
                    v618 = v399;
                    goto LABEL_518;
                  }
                  i6 = v433 + (unsigned int)v694;
                  v434 = GetProcessHeap();
                  v435 = HeapAlloc(v434, 8u, i6);
                  v686 = v435;
                  if ( !v435 )
                  {
                    v620 = 0LL;
                    v557 = -1073741801;
                    goto LABEL_710;
                  }
                  *v435 = *v399;
                  v661 = (SIZE_T)(v435 + 1);
                  if ( v435 + 1 < v435 )
                  {
                    v686 = v435;
                  }
                  else
                  {
                    memcpy_0(v435 + 1, *((const void **)v399 + 1), *v399);
                    v436 = (_DWORD *)(v661 + *v399);
                    if ( (unsigned __int64)v436 >= v661 )
                    {
                      v470 = (unsigned int *)pullResult;
                      *v436 = *(_DWORD *)pullResult;
                      v663 = (SIZE_T)(v436 + 1);
                      if ( v436 + 1 >= v436 )
                      {
                        memcpy_0(v436 + 1, *((const void **)v399 + 3), *v470);
                        v471 = v663;
                        v472 = (_DWORD *)(v663 + *(unsigned int *)pullResult);
                        v664 = (SIZE_T)v472;
                        if ( (unsigned __int64)v472 >= v471 )
                        {
                          *v472 = *v637;
                          if ( v472 + 1 >= v472 )
                          {
                            memcpy_0(v472 + 1, *((const void **)v399 + 5), (unsigned int)*v637);
                            if ( v664 + 4 + (unsigned int)*v637 >= v664 + 4 )
                            {
                              v620 = v686;
                              v683 = (SIZE_T)v300;
                              v438 = -1;
                              if ( (unsigned int)v705 < 0xFFFFFFF8 )
                              {
                                v438 = v705 + 8;
                              }
                              v402 = (unsigned int)v705 >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
                              if ( (unsigned int)(v705 + 8) < 8 )
                              {
                                if ( v402 < 0 )
                                {
                                  goto LABEL_518;
                                }
                                v441 = v686;
                                v453 = (unsigned int)v698;
                                goto LABEL_600;
                              }
                              v439 = (v438 + 7) & 0xFFFFFFF8;
                              if ( v439 >= v438 )
                              {
                                v440 = v439 + 8;
                                v300 = (void *)v683;
                                v441 = v686;
                                v620 = v686;
                                v618 = v399;
                                if ( v439 + 8 < v439 )
                                {
                                  v402 = -1073741675;
                                  v618 = v399;
                                  v620 = v686;
                                  goto LABEL_518;
                                }
                                if ( !v702[1] )
                                {
                                  goto LABEL_695;
                                }
                                v618 = v399;
                                v620 = v686;
                                if ( LODWORD(v702[0]) <= 1 )
                                {
                                  goto LABEL_695;
                                }
                                v442 = (unsigned int *)v702[1];
                                for ( i7 = 0; ; i7 = 1 )
                                {
                                  v444 = *v442;
                                  v445 = v442 + 1;
                                  if ( i7 )
                                  {
                                    break;
                                  }
                                  v620 = v686;
                                  v618 = v399;
                                  if ( v445 < v442 )
                                  {
                                    goto LABEL_578;
                                  }
                                  v442 = (unsigned int *)((char *)v445 + v444);
                                  if ( (unsigned int *)((char *)v445 + v444) < v445 )
                                  {
                                    goto LABEL_580;
                                  }
                                }
                                if ( v445 < v442 )
                                {
                                  goto LABEL_578;
                                }
                                v618 = v399;
                                v620 = v686;
                                if ( LODWORD(v702[0]) <= 2 )
                                {
LABEL_695:
                                  v402 = -1073741811;
                                  goto LABEL_518;
                                }
                                v446 = (UINT *)v702[1];
                                for ( i8 = 0; ; ++i8 )
                                {
                                  uAddend[0] = *v446;
                                  v448 = v446 + 1;
                                  if ( i8 >= 2 )
                                  {
                                    break;
                                  }
                                  v620 = v686;
                                  v618 = v399;
                                  if ( v448 < v446 )
                                  {
                                    goto LABEL_578;
                                  }
                                  v446 = (UINT *)((char *)v448 + uAddend[0]);
                                  if ( v446 < v448 )
                                  {
                                    goto LABEL_580;
                                  }
                                }
                                if ( v448 >= v446 )
                                {
                                  v449 = v440 + 4;
                                  v620 = v686;
                                  v618 = v399;
                                  if ( v440 >= 0xFFFFFFFC
                                    || (v450 = v440 + 8, v449 + 4 < v449)
                                    || (v451 = v450 + v444, v450 + (unsigned int)v444 < v450)
                                    || (v452 = v451 + 4, v451 + 4 < v451)
                                    || (v453 = v452 + uAddend[0],
                                        LODWORD(v698) = v452 + uAddend[0],
                                        v452 + uAddend[0] < v452) )
                                  {
LABEL_580:
                                    v402 = -1073741675;
                                    v618 = v399;
                                    v620 = v686;
                                    goto LABEL_518;
                                  }
                                  if ( v453 > 0x400000 )
                                  {
                                    v402 = -2147418113;
                                    goto LABEL_518;
                                  }
                                  v618 = v399;
                                  v620 = v686;
LABEL_600:
                                  v638 = v399;
                                  v454 = v453;
                                  v662 = (SIZE_T)v441;
                                  v455 = GetProcessHeap();
                                  v456 = (signed int *)HeapAlloc(v455, 8u, v454);
                                  v457 = (signed int *)v700;
                                  if ( v456 )
                                  {
                                    v457 = v456;
                                  }
                                  v700 = v457;
                                  v402 = v456 != 0LL ? 0x10000000 : -805306345;
                                  if ( !v456 )
                                  {
                                    goto LABEL_518;
                                  }
                                  hModule = 0LL;
                                  v714 = 0LL;
                                  v715 = 0LL;
                                  if ( !v620 || !v457 )
                                  {
                                    v402 = -2147024809;
                                    goto LABEL_518;
                                  }
                                  *(_QWORD *)&v714 = v620;
                                  LODWORD(v715) = i6;
                                  *(_QWORD *)((char *)&v715 + 4) = (unsigned int)v698;
                                  *((_QWORD *)&v714 + 1) = v457;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                    && (v458 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v459 = v458(134LL, &v714, 32LL, 0LL);
                                    v402 = v459 | 0x10000000;
                                    if ( v459 >= 0 )
                                    {
                                      v460 = DWORD1(v715);
                                      goto LABEL_616;
                                    }
                                  }
                                  else
                                  {
                                    v461 = GetLastError();
                                    v402 = v461;
                                    if ( v461 > 0 )
                                    {
                                      v402 = (unsigned __int16)v461 | 0x80070000;
                                    }
                                    if ( v402 >= 0 )
                                    {
                                      v402 = -2147467259;
                                    }
                                  }
                                  if ( v402 == -805306333 )
                                  {
                                    v402 = -2147024774;
                                    goto LABEL_518;
                                  }
                                  if ( v402 < 0 )
                                  {
                                    goto LABEL_518;
                                  }
                                  v460 = (unsigned int)v698;
LABEL_616:
                                  v687 = 0LL;
                                  if ( v460 < 4 )
                                  {
                                    goto LABEL_857;
                                  }
                                  v462 = (unsigned int)*v457;
                                  v463 = v457 + 1;
                                  i9 = *v457;
                                  if ( v457 + 1 < v457 )
                                  {
                                    goto LABEL_558;
                                  }
                                  v620 = (void *)v662;
                                  v618 = v638;
                                  if ( v460 - 4 < (unsigned int)v462 )
                                  {
                                    v402 = -805306306;
                                  }
                                  else
                                  {
                                    v464 = (signed int *)((char *)v463 + v462);
                                    Size = v462;
                                    v719 = (char *)v463 + v462;
                                    if ( (signed int *)((char *)v463 + v462) >= v463 )
                                    {
                                      v465 = v462 + 4;
                                      if ( (unsigned int)v462 >= 0xFFFFFFFC )
                                      {
LABEL_639:
                                        v618 = v638;
                                        goto LABEL_625;
                                      }
                                      if ( v460 - v465 >= 4 )
                                      {
                                        v466 = (unsigned int)*v464;
                                        v467 = v464 + 1;
                                        LODWORD(v698) = *v464;
                                        v620 = (void *)v662;
                                        v618 = v638;
                                        if ( v464 + 1 < v464 )
                                        {
                                          goto LABEL_558;
                                        }
                                        v468 = v465 + 4;
                                        v469 = v638;
                                        if ( v465 + 4 < v465 )
                                        {
                                          goto LABEL_624;
                                        }
                                        if ( v460 - v468 >= (unsigned int)v466 )
                                        {
                                          v473 = (_DWORD *)((char *)v467 + v466);
                                          pullResult = v466;
                                          v620 = (void *)v662;
                                          v618 = v638;
                                          if ( (_DWORD *)((char *)v467 + v466) < v467 )
                                          {
                                            goto LABEL_558;
                                          }
                                          v474 = v466 + v468;
                                          v469 = v638;
                                          if ( (unsigned int)v466 + v468 < v468 )
                                          {
LABEL_624:
                                            v618 = v469;
LABEL_625:
                                            v402 = -805306219;
                                            v620 = (void *)v662;
                                            goto LABEL_518;
                                          }
                                          if ( v460 - v474 >= 4 )
                                          {
                                            v475 = *v473;
                                            LODWORD(v705) = *v473;
                                            v703 = v473 + 1;
                                            v620 = (void *)v662;
                                            v618 = v638;
                                            if ( v473 + 1 < v473 )
                                            {
                                              goto LABEL_558;
                                            }
                                            uAddend[0] = v474 + 4;
                                            if ( v474 + 4 < v474 )
                                            {
                                              v402 = -805306219;
                                              goto LABEL_678;
                                            }
                                            dwBytes = v662;
                                            Src = v386;
                                            v683 = (SIZE_T)v302;
                                            i6 = (ULONGLONG)v638;
                                            if ( v460 - uAddend[0] >= v475 )
                                            {
                                              LODWORD(v694) = uAddend[0] + v475;
                                              if ( uAddend[0] + v475 < uAddend[0] )
                                              {
                                                goto LABEL_639;
                                              }
                                              if ( v460 == (_DWORD)v694 && i9 + v475 + (unsigned int)v698 + 12LL == v460 )
                                              {
                                                v476 = GetProcessHeap();
                                                v477 = HeapAlloc(v476, 8u, 0x30uLL);
                                                v665 = (SIZE_T)v477;
                                                v478 = 0LL;
                                                if ( v477 )
                                                {
                                                  v478 = v477;
                                                }
                                                v720 = v478;
                                                v479 = v477 == 0LL ? 0xC0000017 : 0;
                                                v399 = (unsigned int *)i6;
                                                v480 = dwBytes;
                                                v618 = (_QWORD *)i6;
                                                *(_QWORD *)uAddend = v300;
                                                v697 = (SIZE_T)v302;
                                                v686 = v386;
                                                v620 = (void *)dwBytes;
                                                if ( !v665 )
                                                {
                                                  goto LABEL_745;
                                                }
                                                v481 = (char *)v700 + 4;
                                                if ( v700 == (LPVOID)-4LL )
                                                {
                                                  v485 = v703;
                                                  v399 = (unsigned int *)i6;
                                                  *v478 = 0;
                                                  *((_QWORD *)v478 + 1) = 0LL;
                                                  v703 = v485;
                                                  v697 = (SIZE_T)v302;
                                                }
                                                else
                                                {
                                                  *v478 = i9;
                                                  v482 = GetProcessHeap();
                                                  v483 = Size;
                                                  v484 = HeapAlloc(v482, 8u, Size);
                                                  if ( !v484 )
                                                  {
                                                    v399 = (unsigned int *)i6;
                                                    v479 = -1073741801;
                                                    v302 = (_OWORD *)v683;
                                                    v386 = (char *)Src;
                                                    v618 = (_QWORD *)i6;
                                                    v697 = v683;
                                                    v686 = Src;
                                                    v620 = (void *)dwBytes;
                                                    *(_QWORD *)uAddend = v300;
LABEL_745:
                                                    v576 = v720;
                                                    if ( v720 )
                                                    {
                                                      v672 = (void *)*((_QWORD *)v720 + 1);
                                                      if ( v672 )
                                                      {
                                                        v577 = GetProcessHeap();
                                                        HeapFree(v577, 0, v672);
                                                        v576 = v720;
                                                        *((_QWORD *)v720 + 1) = 0LL;
                                                      }
                                                      v673 = (void *)v576[3];
                                                      if ( v673 )
                                                      {
                                                        v578 = GetProcessHeap();
                                                        HeapFree(v578, 0, v673);
                                                        v576 = v720;
                                                        *((_QWORD *)v720 + 3) = 0LL;
                                                      }
                                                      v674 = (void *)v576[5];
                                                      if ( v674 )
                                                      {
                                                        v579 = GetProcessHeap();
                                                        HeapFree(v579, 0, v674);
                                                        *((_QWORD *)v720 + 5) = 0LL;
                                                      }
                                                      v580 = GetProcessHeap();
                                                      HeapFree(v580, 0, v720);
                                                    }
                                                    v478 = v687;
LABEL_655:
                                                    if ( v479 < 0 )
                                                    {
                                                      v690 = 0LL;
                                                      if ( v478 )
                                                      {
                                                        v667 = (void *)*((_QWORD *)v478 + 1);
                                                        if ( v667 )
                                                        {
                                                          v553 = GetProcessHeap();
                                                          HeapFree(v553, 0, v667);
                                                          v478 = v687;
                                                          *((_QWORD *)v687 + 1) = 0LL;
                                                        }
                                                        v668 = (void *)*((_QWORD *)v478 + 3);
                                                        if ( v668 )
                                                        {
                                                          v554 = GetProcessHeap();
                                                          HeapFree(v554, 0, v668);
                                                          v478 = v687;
                                                          *((_QWORD *)v687 + 3) = 0LL;
                                                        }
                                                        v669 = (void *)*((_QWORD *)v478 + 5);
                                                        if ( v669 )
                                                        {
                                                          v555 = GetProcessHeap();
                                                          HeapFree(v555, 0, v669);
                                                          *((_QWORD *)v687 + 5) = 0LL;
                                                        }
                                                        v556 = GetProcessHeap();
                                                        HeapFree(v556, 0, v687);
                                                        v690 = 0LL;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v690 = v478;
                                                    }
                                                    v402 = v479 | 0x10000000;
                                                    if ( v402 < 0 )
                                                    {
                                                      goto LABEL_518;
                                                    }
                                                    v492 = v690;
                                                    if ( !v690
                                                      || (v683 = *((_QWORD *)v690 + 1)) == 0
                                                      || !*(_DWORD *)v690 )
                                                    {
                                                      v402 = -805306355;
                                                      goto LABEL_518;
                                                    }
                                                    v639 = (DirectUI *)(*(unsigned int *)v690 - 8LL);
                                                    v493 = DirectUI::HAlloc(v639);
                                                    v494 = 0;
                                                    v693 = v493;
                                                    v495 = (DirectUI *)v493;
                                                    if ( !v493 )
                                                    {
LABEL_672:
                                                      v402 = -805306367;
                                                      v693 = 0LL;
                                                      goto LABEL_518;
                                                    }
                                                    v496 = (unsigned __int64)v639;
                                                    v497 = 0;
                                                    v498 = (unsigned __int8 *)v683;
                                                    v682 = 0;
                                                    v499 = (ULONGLONG)v495;
                                                    i6 = (unsigned __int8)v639 & 7;
                                                    v719 = (LPVOID)0x7F1137FAB69605ELL;
                                                    v703 = (LPVOID)v683;
                                                    if ( ((unsigned __int8)v639 & 7) != 0 )
                                                    {
                                                      i9 = 0;
                                                      v704 = 0;
                                                      v543 = v620;
                                                      do
                                                      {
                                                        v544 = *v498++;
                                                        LODWORD(Size) = v544;
                                                        if ( (unsigned int)i9 >= 4 )
                                                        {
                                                          LODWORD(Size) = (_DWORD)Size << v699;
                                                          v704 |= Size;
                                                        }
                                                        else
                                                        {
                                                          LODWORD(Size) = (_DWORD)Size << (v699 - 32);
                                                          v494 |= Size;
                                                        }
                                                        v699 -= 8;
                                                        ++i9;
                                                      }
                                                      while ( i9 < (int)i6 );
                                                      v545 = v495;
                                                      v703 = v498;
                                                      v546 = v498;
                                                      v500 = v494 ^ 0x92F65A5;
                                                      LODWORD(Size) = v494;
                                                      v547 = v494 ^ 0x92F65A5;
                                                      v548 = v494;
                                                      v549 = v704 ^ 0x699A899C;
                                                      v550 = 0;
                                                      v551 = v704 ^ 0x699A899C;
                                                      for ( i9 = 0; ; v550 = i9 )
                                                      {
                                                        v620 = v543;
                                                        pullResult = (ULONGLONG)(v545 + 1);
                                                        if ( v550 >= 4 )
                                                        {
                                                          v551 = (v551 << 8) | HIBYTE(v551);
                                                          v552 = v551;
                                                        }
                                                        else
                                                        {
                                                          v547 = (v547 << 8) | HIBYTE(v547);
                                                          v552 = v547;
                                                        }
                                                        *v545 = v552;
                                                        v545 = (_BYTE *)pullResult;
                                                        if ( ++i9 >= (int)i6 )
                                                        {
                                                          break;
                                                        }
                                                      }
                                                      v497 = v682;
                                                      v499 = pullResult;
                                                      v496 = (unsigned __int64)v639;
                                                      v495 = (DirectUI *)v693;
                                                      LODWORD(Size) = v548;
                                                      v2 = v706;
                                                      v703 = v546;
                                                      v690 = v492;
                                                      v618 = v399;
                                                      v686 = v386;
                                                      *(_QWORD *)uAddend = v300;
                                                      v697 = (SIZE_T)v302;
                                                      if ( (unsigned int)i6 > 4 )
                                                      {
                                                        LODWORD(v698) = v549 >> (8 * (8 - i6)) << (8 * (8 - i6));
                                                      }
                                                      else
                                                      {
                                                        LODWORD(v698) = 0;
                                                        if ( (unsigned int)i6 < 4 )
                                                        {
                                                          v500 = v500 >> (8 * (4 - i6)) << (8 * (4 - i6));
                                                        }
                                                      }
                                                    }
                                                    else
                                                    {
                                                      LODWORD(Size) = 0;
                                                      v500 = 0;
                                                      LODWORD(v698) = 0;
                                                    }
                                                    if ( v496 >> 3 )
                                                    {
                                                      v501 = HIDWORD(v719);
                                                      v502 = (_BYTE *)(v499 + 7);
                                                      v503 = (unsigned int)v698;
                                                      v504 = HIDWORD(v719) ^ 0xAB69605E;
                                                      v505 = (unsigned __int8 *)v703 + 2;
                                                      LODWORD(v696) = WORD2(v719);
                                                      v506 = v496 >> 3;
                                                      LODWORD(v694) = WORD1(v719);
                                                      v699 = 24670;
                                                      v507 = Size;
                                                      do
                                                      {
                                                        v508 = *(v505 - 1) | (*(v505 - 2) << 8);
                                                        v509 = v505[2] << 8;
                                                        v510 = *v505;
                                                        v505 += 8;
                                                        v511 = *(v505 - 7) | ((v510 | (v508 << 8)) << 8);
                                                        v512 = v511 ^ v500;
                                                        v513 = *(v505 - 3) | ((*(v505 - 4) | ((*(v505 - 5) | v509) << 8)) << 8);
                                                        v514 = v504 ^ v512 ^ v513 ^ v503;
                                                        v515 = (__ROR4__(v514, 22)
                                                              + (_DWORD)v696 * __ROR4__(v514 + 1419157410, 27)) ^ v512;
                                                        v516 = (WORD1(v719) * __ROR4__(v501 + v515, 9)
                                                              - __ROR4__(v515, 30)) ^ v514;
                                                        v517 = (v699 * (v516 - (_DWORD)v696) - (v516 >> 13)) ^ v515;
                                                        v518 = (HIWORD(v719) * __ROR4__(WORD1(v719) ^ v517, 26)
                                                              - __ROR4__(v517, 30)) ^ v516;
                                                        v519 = (v501 - (v518 ^ 0xAB69605E)) ^ v517;
                                                        v520 = (v694 * ((unsigned int)v696 ^ v519)) ^ __ROR4__(v519, 6) ^ v518;
                                                        v521 = (__ROR4__(v520, 30) + v699 * __ROR4__(v501 + v520, 15)) ^ v519;
                                                        v522 = (HIWORD(v719) * __ROR4__(v521 + 1419157410, 14)
                                                              - __ROR4__(v521, 24)) ^ v520;
                                                        v523 = __ROR4__(v522, 10) ^ ((_DWORD)v696
                                                                                   * __ROR4__(v522 ^ 0xAB69605E, 12)) ^ v521;
                                                        v524 = (v523 >> 10) ^ (WORD1(v719) * (HIWORD(v719) ^ v523)) ^ v522;
                                                        v525 = (HIWORD(v719) * (v699 + __ROR4__(~v524, 5))) ^ v523;
                                                        v526 = v524 ^ (v525 - HIWORD(v719)) ^ 0xAB69605E;
                                                        v527 = ((v526 >> 2)
                                                              + (_DWORD)v696 * __ROR4__(HIWORD(v719) ^ v526, 30)) ^ v525;
                                                        v528 = (__ROR4__(v527, 25)
                                                              + WORD1(v719) * __ROR4__(v527 - v501, 6)) ^ v526;
                                                        v529 = (v699 * ((unsigned int)v696 ^ v528) + __ROR4__(v528, 9)) ^ v527;
                                                        v530 = (__ROR4__(v529, 25)
                                                              + HIWORD(v719) * __ROR4__(WORD1(v719) ^ v529, 27)) ^ v528;
                                                        v531 = v504 ^ v529 ^ v530;
                                                        v532 = ((_DWORD)v696 * (__ROR4__(v531, 3) - WORD1(v719))) ^ v530;
                                                        v533 = (v699 * __ROR4__(v532 - v501, 1) - __ROR4__(v532, 6)) ^ v531;
                                                        v534 = (__ROR4__(v533, 18)
                                                              + HIWORD(v719) * __ROR4__(v533 - 1419157410, 29)) ^ v532;
                                                        v535 = ((_DWORD)v696 * __ROR4__(v534 - 1419157410, 17)
                                                              - __ROR4__(v534, 14)) ^ v533;
                                                        v536 = (v535 >> 3) ^ (WORD1(v719) * (v535 ^ v699)) ^ v534;
                                                        v537 = v536 ^ v501;
                                                        v538 = v536;
                                                        v503 = v704 ^ v536;
                                                        v704 = v513;
                                                        v539 = v507 ^ v535 ^ __ROR4__(v538, 30) ^ (v699
                                                                                                 * __ROR4__(v537, 28));
                                                        *(v502 - 4) = v539;
                                                        *v502 = v503;
                                                        v502 += 8;
                                                        LODWORD(v705) = v539;
                                                        v507 = v511;
                                                        *(v502 - 13) = BYTE1(v539);
                                                        *(v502 - 9) = BYTE1(v503);
                                                        v540 = (((v539 >> 8) | (v539 << 24)) >> 8) | (((v539 >> 8) | (v539 << 24)) << 24);
                                                        *(v502 - 14) = v540;
                                                        *(v502 - 10) = (unsigned __int16)(v503 >> 8) >> 8;
                                                        *(v502 - 15) = __ROR4__(v540, 8);
                                                        v500 = v705;
                                                        *(v502 - 11) = __ROR4__(
                                                                         (((v503 >> 8) | (v503 << 24)) >> 8) | (((v503 >> 8) | (v503 << 24)) << 24),
                                                                         8);
                                                        --v506;
                                                      }
                                                      while ( v506 );
                                                      v497 = v682;
                                                      v2 = v706;
                                                      v302 = (_OWORD *)v697;
                                                      v300 = *(void **)uAddend;
                                                      v386 = (char *)v686;
                                                      v399 = (unsigned int *)v618;
                                                      v492 = v690;
                                                      v495 = (DirectUI *)v693;
                                                      v496 = (unsigned __int64)v639;
                                                    }
                                                    for ( i10 = 0LL; i10 < v496; ++i10 )
                                                    {
                                                      v497 ^= *((_BYTE *)v495 + i10);
                                                    }
                                                    v542 = v492;
                                                    v618 = v399;
                                                    v690 = v492;
                                                    if ( v497 != *(_QWORD *)(v496 + v683) )
                                                    {
                                                      DirectUI::HFree(v495, v492);
                                                      goto LABEL_672;
                                                    }
                                                    v690 = v492;
                                                    v618 = v399;
                                                    if ( (unsigned int)v496 >= 4 )
                                                    {
                                                      v584 = (_DWORD *)((char *)v495 + 4);
                                                      LODWORD(v705) = *(_DWORD *)v495;
                                                      v618 = v399;
                                                      v690 = v492;
                                                      v693 = v495;
                                                      if ( (DirectUI *)((char *)v495 + 4) < v495 )
                                                      {
                                                        goto LABEL_712;
                                                      }
                                                      v583 = v620;
                                                      if ( (unsigned int)(v496 - 4) < 4 )
                                                      {
                                                        v557 = -1073741762;
                                                        v693 = v495;
                                                        v690 = v542;
                                                        goto LABEL_710;
                                                      }
                                                      v585 = (unsigned int)*v584;
                                                      v586 = (char *)v495 + 8;
                                                      LODWORD(v694) = *v584;
                                                      if ( (char *)v495 + 8 < (char *)v495 + 4 )
                                                      {
LABEL_711:
                                                        v693 = v495;
                                                        v690 = v542;
                                                        v618 = v399;
                                                        v620 = v583;
LABEL_712:
                                                        v557 = -1073741675;
                                                        goto LABEL_713;
                                                      }
                                                      v641 = v620;
                                                      if ( (int)v496 - 8 >= (unsigned int)v585 )
                                                      {
                                                        if ( (unsigned int)v585 < 0xFFFFFFF8 )
                                                        {
                                                          v581 = (unsigned int)v496;
                                                          v582 = (unsigned __int64)&v586[v585];
                                                          if ( (char *)v495 + v581 >= &v586[v585]
                                                            && (unsigned __int64)(v581 - v585 - 8) < 8 )
                                                          {
                                                            v693 = v495;
                                                            v720 = 0LL;
                                                            v557 = 0;
                                                            uAddend[0] = 0;
                                                            v572 = 0;
                                                            v583 = v620;
                                                            v569 = (ULONGLONG)v620;
                                                            v690 = v542;
                                                            v618 = v399;
                                                            if ( v495 == (DirectUI *)-8LL )
                                                            {
LABEL_738:
                                                              i6 = v569;
                                                              v573 = 0LL;
                                                              v640 = v399;
                                                              v574 = (unsigned int)v694;
                                                              pullResult = (ULONGLONG)v542;
                                                              v671 = v495;
                                                              if ( (_DWORD)v694
                                                                && (v575 = GetProcessHeap(),
                                                                    v573 = HeapAlloc(v575, 8u, (unsigned int)v574),
                                                                    v557 = 0,
                                                                    (v720 = v573) == 0LL) )
                                                              {
                                                                v557 = -1073741801;
                                                              }
                                                              else
                                                              {
                                                                if ( v586 )
                                                                {
                                                                  memcpy_0(v573, v586, v574);
                                                                }
                                                                ullAugend[1] = (ULONGLONG)v720;
                                                                ullAugend[0] = __PAIR64__(v574, uAddend[0]);
                                                                v693 = v671;
                                                                v690 = (LPVOID)pullResult;
                                                                v618 = v640;
                                                                v620 = (void *)i6;
                                                                if ( (_DWORD)v705 != uAddend[0] )
                                                                {
                                                                  v557 = -1073741762;
                                                                  v693 = v671;
                                                                  v690 = (LPVOID)pullResult;
                                                                  v618 = v640;
                                                                  v620 = (void *)i6;
                                                                }
                                                              }
                                                              goto LABEL_713;
                                                            }
                                                            v693 = v495;
                                                            v571 = (char *)v495 + 8;
                                                            v690 = v542;
                                                            v618 = v399;
                                                            if ( v582 >= (unsigned __int64)v586 )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v703 = v641;
                                                                v569 = (ULONGLONG)v641;
                                                                if ( (unsigned __int64)v571 >= v582 )
                                                                {
                                                                  break;
                                                                }
                                                                if ( v571 + 4 < v571 )
                                                                {
                                                                  goto LABEL_712;
                                                                }
                                                                v620 = v641;
                                                                v618 = v399;
                                                                v690 = v542;
                                                                v693 = v495;
                                                                if ( (unsigned __int64)(v571 + 4) > v582 )
                                                                {
                                                                  v615 = v703;
                                                                  v557 = -1073741811;
                                                                  goto LABEL_867;
                                                                }
                                                                if ( *(_DWORD *)v571 >= 0xFFFFFFFC )
                                                                {
                                                                  goto LABEL_711;
                                                                }
                                                                v570 = &v571[*(_DWORD *)v571 + 4];
                                                                if ( v570 < v571 )
                                                                {
                                                                  goto LABEL_711;
                                                                }
                                                                v557 = 0;
                                                                v571 += (unsigned int)(*(_DWORD *)v571 + 4);
                                                                if ( (unsigned __int64)v570 > v582 )
                                                                {
                                                                  v557 = -1073741811;
                                                                  v693 = v495;
                                                                  v690 = v542;
                                                                  v620 = v641;
                                                                  goto LABEL_710;
                                                                }
                                                                uAddend[0] = ++v572;
                                                              }
                                                              if ( v571 == (char *)v582 )
                                                              {
                                                                goto LABEL_738;
                                                              }
                                                              v557 = -1073741811;
                                                              goto LABEL_713;
                                                            }
                                                            goto LABEL_712;
                                                          }
                                                          v615 = v620;
                                                          v557 = -1073741762;
LABEL_867:
                                                          v690 = v542;
                                                          v693 = v495;
                                                          v620 = v615;
LABEL_710:
                                                          v618 = v399;
LABEL_713:
                                                          v402 = v557 | 0x10000000;
                                                          goto LABEL_518;
                                                        }
                                                        goto LABEL_711;
                                                      }
                                                    }
                                                    v557 = -1073741762;
                                                    goto LABEL_713;
                                                  }
                                                  *((_QWORD *)v720 + 1) = v484;
                                                  v479 = 0;
                                                  memcpy_0(v484, v481, v483);
                                                  v302 = (_OWORD *)v683;
                                                  v399 = (unsigned int *)i6;
                                                  v386 = (char *)Src;
                                                  v480 = dwBytes;
                                                  v478 = v720;
                                                  v485 = v703;
                                                  v697 = v683;
                                                }
                                                v620 = (void *)v480;
                                                v686 = v386;
                                                *(_QWORD *)uAddend = v300;
                                                v618 = v399;
                                                if ( v719 == (LPVOID)-4LL )
                                                {
                                                  v478[4] = 0;
                                                  *((_QWORD *)v478 + 3) = 0LL;
                                                }
                                                else
                                                {
                                                  v478[4] = (_DWORD)v698;
                                                  v486 = GetProcessHeap();
                                                  v487 = HeapAlloc(v486, 8u, pullResult);
                                                  if ( !v487 )
                                                  {
LABEL_861:
                                                    v479 = -1073741801;
                                                    goto LABEL_745;
                                                  }
                                                  *((_QWORD *)v720 + 3) = v487;
                                                  v479 = 0;
                                                  memcpy_0(v487, (char *)v719 + 4, pullResult);
                                                  v485 = v703;
                                                  v478 = v720;
                                                  v618 = v399;
                                                  *(_QWORD *)uAddend = v300;
                                                  v697 = (SIZE_T)v302;
                                                  v686 = v386;
                                                }
                                                if ( !v485 )
                                                {
                                                  v478[8] = 0;
                                                  *((_QWORD *)v478 + 5) = 0LL;
                                                  goto LABEL_654;
                                                }
                                                v488 = (unsigned int)v705;
                                                v478[8] = v705;
                                                v489 = v488;
                                                v666 = v488;
                                                v490 = GetProcessHeap();
                                                v491 = HeapAlloc(v490, 8u, v489);
                                                if ( v491 )
                                                {
                                                  *((_QWORD *)v720 + 5) = v491;
                                                  v479 = 0;
                                                  memcpy_0(v491, v703, v666);
                                                  v478 = v720;
                                                  v618 = v399;
                                                  *(_QWORD *)uAddend = v300;
                                                  v697 = (SIZE_T)v302;
                                                  v686 = v386;
LABEL_654:
                                                  v687 = v478;
                                                  goto LABEL_655;
                                                }
                                                goto LABEL_861;
                                              }
                                              v402 = -805306306;
LABEL_678:
                                              v618 = v638;
                                              v620 = (void *)v662;
                                              goto LABEL_518;
                                            }
                                          }
                                        }
                                      }
LABEL_857:
                                      v402 = -805306306;
                                      goto LABEL_518;
                                    }
                                    v402 = -805306219;
                                  }
                                  v618 = v638;
                                  v620 = (void *)v662;
                                  goto LABEL_518;
                                }
                              }
LABEL_578:
                              v402 = -1073741675;
                              goto LABEL_518;
                            }
                          }
                        }
                      }
                    }
                  }
                  v618 = v399;
                  v437 = GetProcessHeap();
                  HeapFree(v437, 0, v686);
                  v402 = -805306219;
                  v683 = (SIZE_T)v300;
                  LODWORD(i6) = 0;
                  goto LABEL_518;
                }
                v398 = (unsigned int *)v687;
LABEL_515:
                v399 = v398;
                v687 = 0LL;
                goto LABEL_516;
              }
            }
          }
        }
      }
    }
    else
    {
      v302 = 0LL;
    }
LABEL_398:
    v702[0] = 0LL;
    v6 = (void *)v702[1];
    if ( v702[1] )
    {
      v311 = GetProcessHeap();
      HeapFree(v311, 0, v6);
      v6 = 0LL;
      v702[1] = 0LL;
    }
    ullAugend[0] = 0LL;
    v312 = (void *)ullAugend[1];
    if ( ullAugend[1] )
    {
      v313 = GetProcessHeap();
      HeapFree(v313, 0, v312);
      ullAugend[1] = (ULONGLONG)v6;
    }
    if ( v302 )
    {
      v616 = GetProcessHeap();
      HeapFree(v616, 0, v302);
    }
    if ( v300 )
    {
      v314 = GetProcessHeap();
      HeapFree(v314, 0, v300);
    }
    goto LABEL_11;
  }
  v3 = v17;
  LocalFree(v2);
  switch ( v17 )
  {
    case -805306316:
      v3 = -1073418222;
      break;
    case -805306139:
    case -1073425151:
      v3 = -1073418201;
      break;
    case -805306306:
      v3 = -1073418200;
      break;
    default:
LABEL_4:
      if ( v3 == -2147024774 )
      {
        v3 = -1073418210;
      }
      break;
  }
  v4 = v708;
LABEL_7:
  if ( v3 >= 0 )
  {
    *v718 = v4;
  }
  return (unsigned int)v3;
}
