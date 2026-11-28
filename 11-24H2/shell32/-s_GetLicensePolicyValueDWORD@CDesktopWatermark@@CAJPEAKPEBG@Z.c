/*
 * XREFs of ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1800616EC
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180060210 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x180061238 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1801484D8 (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x1804C4178 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180050D34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800DE0B0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800EDFA0 (RtlUIntAdd.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18013D9A4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  SIZE_T v50; // rax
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
  unsigned int v85; // edi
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
  unsigned int *v197; // rax
  unsigned int kk; // r10d
  unsigned int *v199; // r8
  unsigned int v200; // r8d
  unsigned int v201; // r14d
  HANDLE v202; // rax
  LPVOID v203; // rax
  void *v204; // r11
  FARPROC ProcAddress; // rax
  int v206; // eax
  unsigned int v207; // r8d
  unsigned __int64 v208; // r10
  void *v209; // r9
  SIZE_T v210; // r11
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
  unsigned __int64 v227; // rdx
  _QWORD *v228; // rax
  LPVOID v229; // r8
  char *v230; // r15
  HANDLE v231; // rax
  void *v232; // rcx
  void *v233; // rdx
  HANDLE v234; // rax
  void *v235; // rax
  size_t v236; // rax
  unsigned int v237; // r14d
  HANDLE v238; // rax
  void *v239; // rax
  void *v240; // r14
  unsigned int *v241; // r9
  unsigned __int8 v242; // al
  unsigned __int8 *v243; // r10
  char *v244; // rdx
  int v245; // r8d
  SIZE_T v246; // r11
  _BYTE *v247; // r15
  int v248; // r13d
  SIZE_T v249; // r14
  unsigned int v250; // ebx
  unsigned int v251; // r12d
  unsigned int v252; // edi
  unsigned __int8 *v253; // rdx
  int v254; // r9d
  int v255; // eax
  int v256; // r11d
  int v257; // ebx
  int v258; // r10d
  unsigned int v259; // edi
  int v260; // ebx
  unsigned int v261; // edi
  unsigned int v262; // ebx
  int v263; // edi
  unsigned int v264; // ebx
  int v265; // edi
  unsigned int v266; // ebx
  int v267; // edi
  unsigned int v268; // ebx
  int v269; // edi
  unsigned int v270; // ebx
  unsigned int v271; // edi
  int v272; // ebx
  int v273; // edi
  int v274; // ebx
  int v275; // edi
  int v276; // ebx
  int v277; // edi
  int v278; // ebx
  int v279; // edi
  unsigned int v280; // ebx
  unsigned int v281; // edi
  int v282; // edx
  int v283; // ecx
  SIZE_T i2; // rcx
  void *v285; // r8
  SIZE_T v286; // rdx
  char *v287; // rcx
  unsigned int *v288; // rdx
  int v289; // ecx
  _QWORD *v290; // rdx
  int v291; // esi
  int v292; // r9d
  int v293; // r11d
  int v294; // r11d
  int v295; // r11d
  unsigned int v296; // r11d
  unsigned int v297; // ecx
  int v298; // eax
  int v299; // edx
  bool v300; // cc
  void *v301; // r12
  HANDLE v302; // rax
  _OWORD *v303; // r15
  HANDLE v304; // rax
  _QWORD *v305; // rax
  _QWORD *v306; // r8
  HANDLE v307; // rax
  _DWORD *v308; // r14
  __int64 v309; // rdx
  unsigned int v310; // r11d
  unsigned int v311; // ecx
  HANDLE v312; // rax
  void *v313; // rbx
  HANDLE v314; // rax
  HANDLE v315; // rax
  unsigned int v316; // ecx
  _DWORD *v317; // r8
  unsigned int i3; // r9d
  unsigned int v319; // eax
  _DWORD *v320; // rdx
  unsigned int i4; // r8d
  unsigned int v322; // eax
  unsigned int v323; // r11d
  unsigned int v324; // ecx
  unsigned __int64 v325; // rdx
  unsigned int i5; // r8d
  unsigned int v327; // eax
  HANDLE v328; // rax
  HANDLE v329; // rax
  HANDLE v330; // rax
  HANDLE v331; // rax
  unsigned int v332; // r11d
  int v333; // eax
  HANDLE v334; // rax
  HANDLE v335; // rax
  HANDLE v336; // rax
  HANDLE v337; // rax
  SIZE_T v338; // rcx
  _DWORD *v339; // r11
  _DWORD *v340; // rax
  void *v341; // rax
  HANDLE v342; // rax
  char *v343; // r10
  _QWORD *v344; // rax
  HANDLE v345; // rax
  HANDLE v346; // rax
  HANDLE v347; // rax
  HANDLE v348; // rax
  __int64 v349; // r14
  int v350; // r12d
  int v351; // r9d
  int v352; // r13d
  int v353; // r11d
  int v354; // r13d
  int v355; // r11d
  int v356; // r13d
  unsigned int v357; // r11d
  int v358; // r13d
  int v359; // r11d
  int v360; // r13d
  int v361; // r11d
  int v362; // r13d
  int v363; // r11d
  unsigned int v364; // r13d
  unsigned int v365; // r11d
  int v366; // r13d
  int v367; // r11d
  int v368; // r13d
  int v369; // r11d
  int v370; // r13d
  int v371; // r11d
  int v372; // r13d
  int v373; // r11d
  unsigned int v374; // r13d
  int v375; // r11d
  unsigned int v376; // r13d
  unsigned int v377; // r11d
  unsigned int v378; // r13d
  _BYTE *v379; // rdi
  int v380; // esi
  unsigned int v381; // ecx
  int v382; // r8d
  unsigned __int8 *v383; // rcx
  int v384; // r8d
  int v385; // edi
  unsigned __int64 v386; // r14
  char *v387; // r14
  HANDLE v388; // rax
  _QWORD *v389; // rax
  _QWORD *v390; // rbx
  signed int v391; // r13d
  unsigned int v392; // r13d
  HANDLE v393; // rax
  void *v394; // rax
  HANDLE v395; // rax
  _OWORD *v396; // rax
  HANDLE v397; // rax
  _QWORD *v398; // rax
  unsigned int *v399; // rax
  unsigned int *v400; // rbx
  HANDLE v401; // rax
  _QWORD *v402; // rax
  int v403; // r13d
  HANDLE v404; // rax
  void *v405; // rsi
  HANDLE v406; // rax
  void *v407; // rsi
  HANDLE v408; // rax
  void *v409; // rsi
  HANDLE v410; // rax
  HANDLE v411; // rax
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  _QWORD *v415; // rbx
  void *v416; // rsi
  HANDLE v417; // rax
  void *v418; // rsi
  HANDLE v419; // rax
  void *v420; // rsi
  HANDLE v421; // rax
  HANDLE v422; // rax
  void *v423; // rbx
  HANDLE v424; // rax
  _DWORD *v425; // rbx
  unsigned int v426; // r9d
  __int64 v427; // r11
  int *v428; // rax
  int v429; // eax
  int v430; // r9d
  unsigned int v431; // r11d
  unsigned int v432; // edx
  unsigned int v433; // ecx
  unsigned int v434; // eax
  HANDLE v435; // rax
  _DWORD *v436; // rax
  _DWORD *v437; // rdx
  HANDLE v438; // rax
  unsigned int v439; // r8d
  unsigned int v440; // ecx
  unsigned int v441; // r8d
  LPVOID v442; // rax
  unsigned int *v443; // rcx
  int i7; // r11d
  __int64 v445; // r10
  unsigned int *v446; // r9
  _DWORD *v447; // rcx
  unsigned int i8; // r11d
  _DWORD *v449; // r9
  unsigned int v450; // ecx
  unsigned int v451; // r8d
  unsigned int v452; // ecx
  unsigned int v453; // r8d
  unsigned int v454; // ecx
  unsigned int v455; // ebx
  HANDLE v456; // rax
  unsigned int *v457; // rax
  unsigned int *v458; // rbx
  FARPROC v459; // rax
  int v460; // eax
  unsigned int v461; // edx
  signed int v462; // eax
  size_t v463; // r8
  unsigned int *v464; // r9
  _DWORD *v465; // r10
  unsigned int v466; // r11d
  SIZE_T v467; // r8
  _DWORD *v468; // r9
  unsigned int v469; // r13d
  _QWORD *v470; // rax
  unsigned int *v471; // rcx
  SIZE_T v472; // rdx
  _DWORD *v473; // rcx
  unsigned int *v474; // r10
  unsigned int v475; // r11d
  unsigned int v476; // r13d
  HANDLE v477; // rax
  _DWORD *v478; // rax
  _DWORD *v479; // rcx
  signed int v480; // r13d
  void *v481; // rdx
  SIZE_T v482; // rax
  char *v483; // rbx
  HANDLE v484; // rax
  size_t v485; // r14
  void *v486; // rcx
  HANDLE v487; // rax
  void *v488; // rax
  size_t v489; // rax
  unsigned int v490; // r13d
  HANDLE v491; // rax
  void *v492; // rax
  void *v493; // r13
  void *v494; // rax
  int v495; // r10d
  DirectUI *v496; // r8
  unsigned __int64 v497; // r11
  unsigned __int8 v498; // al
  unsigned __int8 *v499; // r9
  SIZE_T v500; // rdx
  unsigned int v501; // r9d
  int v502; // ebx
  _BYTE *v503; // r12
  unsigned int v504; // edi
  unsigned int v505; // r14d
  unsigned __int8 *v506; // r15
  unsigned __int64 v507; // r13
  int v508; // eax
  int v509; // r11d
  int v510; // r10d
  int v511; // ecx
  int v512; // r11d
  int v513; // r9d
  int v514; // r10d
  int v515; // r8d
  int v516; // r9d
  unsigned int v517; // r8d
  unsigned int v518; // r9d
  int v519; // r8d
  unsigned int v520; // r9d
  int v521; // r8d
  int v522; // r9d
  int v523; // r8d
  unsigned int v524; // r9d
  int v525; // r8d
  int v526; // r9d
  unsigned int v527; // edi
  unsigned int v528; // r9d
  int v529; // edi
  unsigned int v530; // r9d
  int v531; // edi
  int v532; // r8d
  int v533; // edi
  int v534; // r8d
  int v535; // edi
  unsigned int v536; // r8d
  int v537; // edi
  int v538; // r9d
  int v539; // ecx
  unsigned int v540; // r9d
  unsigned int v541; // r9d
  unsigned __int64 i10; // rcx
  void *v543; // rdx
  void *v544; // rdx
  int v545; // ecx
  _BYTE *v546; // r11
  void *v547; // rsi
  unsigned int v548; // eax
  int v549; // edi
  unsigned int v550; // r10d
  int v551; // ecx
  unsigned int v552; // r8d
  char v553; // cl
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  int v558; // r13d
  HANDLE v559; // rax
  void *v560; // r8
  unsigned __int8 v561; // al
  unsigned __int64 v562; // rcx
  SIZE_T v563; // r9
  char *v564; // rdx
  unsigned int v565; // r8d
  unsigned int v566; // edx
  __int64 v567; // r13
  HANDLE v568; // rax
  _DWORD *v569; // rdx
  unsigned __int64 v570; // rdx
  SIZE_T v571; // rax
  char *v572; // rax
  char *v573; // r9
  int v574; // r10d
  void *v575; // rax
  size_t v576; // rbx
  HANDLE v577; // rax
  _QWORD *v578; // rax
  HANDLE v579; // rax
  HANDLE v580; // rax
  HANDLE v581; // rax
  HANDLE v582; // rax
  __int64 v583; // rcx
  unsigned __int64 v584; // r11
  void *v585; // rcx
  _DWORD *v586; // r9
  __int64 v587; // r10
  char *v588; // rsi
  HANDLE v589; // rax
  HANDLE v590; // rax
  HANDLE v591; // rax
  HANDLE v592; // rax
  unsigned int v593; // r10d
  int v594; // r9d
  unsigned int v595; // r14d
  char v596; // r11
  int v597; // eax
  unsigned int v598; // esi
  int v599; // ecx
  SIZE_T v600; // rax
  unsigned int v601; // ebx
  char v602; // cl
  int v603; // r10d
  unsigned int v604; // r9d
  unsigned int v605; // r13d
  char v606; // r11
  int v607; // eax
  unsigned int v608; // esi
  int v609; // ecx
  SIZE_T v610; // rax
  unsigned int v611; // ebx
  char v612; // cl
  HANDLE v613; // rax
  HANDLE v614; // rax
  HANDLE v615; // rax
  HANDLE v616; // rax
  LPVOID v617; // rax
  HANDLE v618; // rax
  _QWORD *v619; // [rsp+30h] [rbp-D0h]
  _QWORD *v620; // [rsp+30h] [rbp-D0h]
  void *v621; // [rsp+38h] [rbp-C8h]
  void *v622; // [rsp+38h] [rbp-C8h]
  LPVOID v623; // [rsp+40h] [rbp-C0h]
  void *v624; // [rsp+40h] [rbp-C0h]
  unsigned __int8 *v625; // [rsp+40h] [rbp-C0h]
  void *v626; // [rsp+40h] [rbp-C0h]
  void *v627; // [rsp+40h] [rbp-C0h]
  void *v628; // [rsp+40h] [rbp-C0h]
  _DWORD *v629; // [rsp+40h] [rbp-C0h]
  unsigned int *v630; // [rsp+40h] [rbp-C0h]
  _BYTE *v631; // [rsp+40h] [rbp-C0h]
  char *v632; // [rsp+40h] [rbp-C0h]
  void *v633; // [rsp+40h] [rbp-C0h]
  void *v634; // [rsp+40h] [rbp-C0h]
  void *v635; // [rsp+40h] [rbp-C0h]
  unsigned int *v636; // [rsp+40h] [rbp-C0h]
  char *v637; // [rsp+40h] [rbp-C0h]
  char *v638; // [rsp+40h] [rbp-C0h]
  _DWORD *v639; // [rsp+40h] [rbp-C0h]
  _QWORD *v640; // [rsp+40h] [rbp-C0h]
  DirectUI *v641; // [rsp+40h] [rbp-C0h]
  _QWORD *v642; // [rsp+40h] [rbp-C0h]
  void *v643; // [rsp+40h] [rbp-C0h]
  char *v644; // [rsp+40h] [rbp-C0h]
  void *v645; // [rsp+48h] [rbp-B8h]
  void *v646; // [rsp+48h] [rbp-B8h]
  void *v647; // [rsp+48h] [rbp-B8h]
  void *v648; // [rsp+48h] [rbp-B8h]
  void *v649; // [rsp+48h] [rbp-B8h]
  void *v650; // [rsp+48h] [rbp-B8h]
  SIZE_T v651; // [rsp+48h] [rbp-B8h]
  size_t v652; // [rsp+48h] [rbp-B8h]
  SIZE_T v653; // [rsp+48h] [rbp-B8h]
  SIZE_T v654; // [rsp+48h] [rbp-B8h]
  void *v655; // [rsp+48h] [rbp-B8h]
  void *v656; // [rsp+48h] [rbp-B8h]
  void *v657; // [rsp+48h] [rbp-B8h]
  SIZE_T v658; // [rsp+48h] [rbp-B8h]
  void *v659; // [rsp+48h] [rbp-B8h]
  void *v660; // [rsp+48h] [rbp-B8h]
  void *v661; // [rsp+48h] [rbp-B8h]
  SIZE_T v662; // [rsp+48h] [rbp-B8h]
  SIZE_T v663; // [rsp+48h] [rbp-B8h]
  SIZE_T v664; // [rsp+48h] [rbp-B8h]
  SIZE_T v665; // [rsp+48h] [rbp-B8h]
  SIZE_T v666; // [rsp+48h] [rbp-B8h]
  SIZE_T v667; // [rsp+48h] [rbp-B8h]
  size_t v668; // [rsp+48h] [rbp-B8h]
  void *v669; // [rsp+48h] [rbp-B8h]
  void *v670; // [rsp+48h] [rbp-B8h]
  void *v671; // [rsp+48h] [rbp-B8h]
  SIZE_T v672; // [rsp+48h] [rbp-B8h]
  DirectUI *v673; // [rsp+48h] [rbp-B8h]
  void *v674; // [rsp+48h] [rbp-B8h]
  void *v675; // [rsp+48h] [rbp-B8h]
  void *v676; // [rsp+48h] [rbp-B8h]
  void *v677; // [rsp+48h] [rbp-B8h]
  void *v678; // [rsp+48h] [rbp-B8h]
  void *v679; // [rsp+48h] [rbp-B8h]
  void *v680; // [rsp+48h] [rbp-B8h]
  void *v681; // [rsp+48h] [rbp-B8h]
  void *v682; // [rsp+48h] [rbp-B8h]
  unsigned int i9; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v684; // [rsp+54h] [rbp-ACh]
  SIZE_T v685; // [rsp+58h] [rbp-A8h]
  SIZE_T i6; // [rsp+60h] [rbp-A0h] BYREF
  void *Src; // [rsp+68h] [rbp-98h]
  LPVOID v688; // [rsp+70h] [rbp-90h]
  LPVOID v689; // [rsp+78h] [rbp-88h]
  void *v690; // [rsp+80h] [rbp-80h] BYREF
  SIZE_T dwBytes; // [rsp+88h] [rbp-78h]
  LPVOID v692; // [rsp+90h] [rbp-70h]
  SIZE_T v693; // [rsp+98h] [rbp-68h] BYREF
  size_t Size; // [rsp+A0h] [rbp-60h]
  LPVOID v695; // [rsp+A8h] [rbp-58h]
  SIZE_T v696; // [rsp+B0h] [rbp-50h]
  LPVOID lpMem[2]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD *v698; // [rsp+C8h] [rbp-38h]
  SIZE_T v699; // [rsp+D0h] [rbp-30h]
  void *v700; // [rsp+D8h] [rbp-28h]
  int v701; // [rsp+E0h] [rbp-20h]
  LPVOID v702; // [rsp+E8h] [rbp-18h]
  int v703; // [rsp+F0h] [rbp-10h]
  size_t v704[2]; // [rsp+F8h] [rbp-8h] BYREF
  LPVOID v705; // [rsp+108h] [rbp+8h]
  int v706; // [rsp+110h] [rbp+10h]
  SIZE_T v707; // [rsp+118h] [rbp+18h]
  unsigned int *v708; // [rsp+120h] [rbp+20h]
  LPVOID v709[2]; // [rsp+128h] [rbp+28h]
  unsigned int v710; // [rsp+138h] [rbp+38h]
  int v711; // [rsp+13Ch] [rbp+3Ch]
  int v712; // [rsp+140h] [rbp+40h]
  LPVOID v713[2]; // [rsp+148h] [rbp+48h]
  HMODULE phModule; // [rsp+158h] [rbp+58h] BYREF
  HMODULE hModule; // [rsp+160h] [rbp+60h] BYREF
  __int128 v716; // [rsp+168h] [rbp+68h] BYREF
  __int128 v717; // [rsp+178h] [rbp+78h]
  __int128 v718; // [rsp+188h] [rbp+88h] BYREF
  __int128 v719; // [rsp+198h] [rbp+98h]
  unsigned int *v720; // [rsp+1C8h] [rbp+C8h]
  LPVOID v721; // [rsp+1F0h] [rbp+F0h]
  LPVOID v722; // [rsp+1F8h] [rbp+F8h]

  v685 = (SIZE_T)a2;
  v720 = a1;
  v710 = 0;
  if ( !a2 )
    return (unsigned int)-2147024809;
  v712 = 0;
  v711 = 0;
  v708 = (unsigned int *)LocalAlloc(0x40u, 4uLL);
  v2 = v708;
  if ( !v708 )
  {
    v3 = -2147024882;
    goto LABEL_4;
  }
  v703 = 0;
  v7 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  *(_OWORD *)v709 = 0LL;
  ProcessHeap = GetProcessHeap();
  v701 = 56;
  v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v706 = -1;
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
  v693 = __rdtsc();
  v13 = -1;
  v7 = v12;
  LODWORD(v690) = i9 + 4;
  v14 = -1;
  v15 = i9 + 12;
  i9 = 12;
  v16 = v15 + 12;
  if ( v15 + 12 >= v15 )
    v14 = v15 + 12;
  v17 = v16 < v15 ? -805306219 : 0x10000000;
  if ( v16 >= v15 )
  {
    v18 = 12;
    v19 = v14 + 12;
    if ( v14 + 12 >= v14 )
      v13 = v14 + 12;
    v17 = v19 < v14 ? -805306219 : 0x10000000;
    if ( v19 >= v14 )
    {
      v20 = (_WORD *)v685;
      v21 = 0x7FFFFFFFLL;
      v17 = 0;
      do
      {
        if ( !*v20 )
          break;
        ++v20;
        --v21;
      }
      while ( v21 );
      if ( !v21 )
        goto LABEL_368;
      if ( 2 * ((0x7FFFFFFF - (_DWORD)v21) & (unsigned int)-(v21 != 0)) + 6 < 4 )
        v17 = -1073741675;
      else
        v18 = 2 * (v21 != 0 ? 0x7FFFFFFF - v21 : 0) + 6;
      if ( v17 < 0 )
        goto LABEL_41;
      v22 = v18 + v13;
      v23 = -1;
      if ( v18 + v13 >= v13 )
        v23 = v18 + v13;
      v17 = v22 < v13 ? -805306219 : 0x10000000;
      if ( v22 >= v13 )
      {
        v24 = v23 + 8;
        v25 = -1;
        if ( v23 + 8 >= v23 )
          v25 = v23 + 8;
        v17 = v24 < v23 ? -805306219 : 0x10000000;
        if ( v24 >= v23 )
        {
          v26 = v25 + 8;
          v27 = -1;
          if ( v25 + 8 >= v25 )
            v27 = v25 + 8;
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
              goto LABEL_40;
            if ( v30 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
              goto LABEL_367;
            *v30 = 4;
            v30[1] = 0;
            v38 = ++LODWORD(lpMem[0]);
            if ( !v31 )
              goto LABEL_146;
            if ( lpMem[1] )
            {
              v39 = (unsigned int *)lpMem[1];
              for ( i = 0; i < v38; ++i )
              {
                v41 = *v39 + 4;
                if ( *v39 >= 0xFFFFFFFC || (unsigned int *)((char *)v39 + v41) < v39 )
                  goto LABEL_40;
                v39 = (unsigned int *)((char *)v39 + v41);
              }
              if ( v39 + 1 < v39 )
                goto LABEL_40;
              if ( (char *)v39 + v31 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
                goto LABEL_367;
              *v39 = v31;
              memcpy_0(v39 + 1, v9, v31);
              v42 = LODWORD(lpMem[0]) + 1;
            }
            else
            {
              v17 = RtlUIntAdd(HIDWORD(lpMem[0]), (unsigned int)v690, (char *)lpMem + 4);
              if ( v17 < 0 )
                goto LABEL_41;
              v42 = LODWORD(lpMem[0]) + 1;
              v17 = 0;
            }
            LODWORD(lpMem[0]) = v42;
            if ( !v7 )
              goto LABEL_146;
            if ( lpMem[1] )
            {
              v43 = lpMem[1];
              for ( j = 0; j < v42; ++j )
              {
                v45 = *v43 + 4;
                if ( *v43 >= 0xFFFFFFFC || (_DWORD *)((char *)v43 + v45) < v43 )
                  goto LABEL_40;
                v43 = (_DWORD *)((char *)v43 + v45);
              }
              if ( v43 + 1 < v43 )
                goto LABEL_40;
              if ( v43 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                goto LABEL_367;
              *v43 = 8;
              memcpy_0(v43 + 1, v7, 8uLL);
              v46 = LODWORD(lpMem[0]) + 1;
            }
            else
            {
              v17 = RtlUIntAdd(HIDWORD(lpMem[0]), i9, (char *)lpMem + 4);
              if ( v17 < 0 )
                goto LABEL_41;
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
                  goto LABEL_40;
                v47 += v49;
              }
              if ( v47 + 4 < v47 )
                goto LABEL_40;
              if ( v47 + 12 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
                goto LABEL_367;
              v50 = v693;
              *(_DWORD *)v47 = 8;
              *(_QWORD *)(v47 + 4) = v50;
              v51 = LODWORD(lpMem[0]) + 1;
            }
            else
            {
              v17 = RtlUIntAdd(HIDWORD(lpMem[0]), 12LL, (char *)lpMem + 4);
              if ( v17 < 0 )
                goto LABEL_41;
              v51 = LODWORD(lpMem[0]) + 1;
              v17 = 0;
            }
            v52 = (const void *)v685;
            v53 = 0x7FFFFFFFLL;
            LODWORD(lpMem[0]) = v51;
            v54 = (_WORD *)v685;
            do
            {
              if ( !*v54 )
                break;
              ++v54;
              --v53;
            }
            while ( v53 );
            v55 = (0x7FFFFFFF - v53) & -(__int64)(v53 != 0);
            if ( v53 )
            {
              if ( v55 + 1 < v55 )
                goto LABEL_40;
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
                    goto LABEL_94;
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
                v332 = v56 + 4;
                if ( v332 >= 4 )
                {
                  v333 = RtlUIntAdd(HIDWORD(lpMem[0]), v332, (char *)lpMem + 4);
                  v51 = (unsigned int)lpMem[0];
                  v17 = v333;
                  if ( v333 >= 0 )
                  {
                    v51 = ++LODWORD(lpMem[0]);
                    v17 = 0;
                  }
LABEL_95:
                  if ( v17 < 0 )
                    goto LABEL_41;
                  if ( lpMem[1] )
                  {
                    v60 = lpMem[1];
                    for ( n = 0; n < v51; ++n )
                    {
                      v62 = *v60 + 4;
                      if ( *v60 >= 0xFFFFFFFC || (_DWORD *)((char *)v60 + v62) < v60 )
                        goto LABEL_40;
                      v60 = (_DWORD *)((char *)v60 + v62);
                    }
                    if ( v60 + 1 < v60 )
                      goto LABEL_40;
                    if ( v60 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                      goto LABEL_367;
                    *v60 = 4;
                    v60[1] = 0;
                    v63 = LODWORD(lpMem[0]) + 1;
                  }
                  else
                  {
                    v17 = RtlUIntAdd(HIDWORD(lpMem[0]), 8LL, (char *)lpMem + 4);
                    if ( v17 < 0 )
                      goto LABEL_41;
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
                        goto LABEL_40;
                      v64 = (_DWORD *)((char *)v64 + v66);
                    }
                    if ( v64 + 1 < v64 )
                      goto LABEL_40;
                    if ( v64 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                      goto LABEL_367;
                    *v64 = 4;
                    v64[1] = 4;
                    ++LODWORD(lpMem[0]);
                  }
                  else
                  {
                    v17 = RtlUIntAdd(HIDWORD(lpMem[0]), 8LL, (char *)lpMem + 4);
                    if ( v17 < 0 )
                      goto LABEL_41;
                    ++LODWORD(lpMem[0]);
                  }
                  LODWORD(v698) = 0;
                  v619 = 0LL;
                  v621 = 0LL;
                  LODWORD(Size) = 0;
                  v705 = 0LL;
                  v692 = 0LL;
                  v695 = 0LL;
                  v623 = (LPVOID)__rdtsc();
                  if ( HIDWORD(lpMem[0]) >= 0xFFFFFFF8
                    || (v699 = (SIZE_T)v9,
                        v67 = (HIDWORD(lpMem[0]) + 15) & 0xFFFFFFF8,
                        v722 = v7,
                        v67 < HIDWORD(lpMem[0]) + 8) )
                  {
                    v17 = -805306219;
                    goto LABEL_41;
                  }
                  v68 = v67;
                  v69 = GetProcessHeap();
                  v688 = HeapAlloc(v69, 8u, (unsigned int)v68);
                  v70 = (unsigned __int64)v688;
                  if ( !v688 )
                  {
                    v17 = -805306345;
                    goto LABEL_191;
                  }
                  v71 = (char *)v688 + 4;
                  *(_DWORD *)v688 = lpMem[0];
                  if ( v70 + 4 < v70 || (*v71 = HIDWORD(lpMem[0]), v70 + 8 < v70 + 4) )
                  {
                    v624 = (void *)v70;
                    v70 = 0LL;
                    v688 = 0LL;
                    v699 = (SIZE_T)v9;
                    v722 = v7;
                    v72 = GetProcessHeap();
                    HeapFree(v72, 0, v624);
                    v17 = -805306219;
                    goto LABEL_167;
                  }
                  *(_QWORD *)(v68 + v70 - 8) = v623;
                  memcpy_0((void *)(v70 + 8), lpMem[1], HIDWORD(lpMem[0]));
                  LODWORD(v698) = v68;
                  v689 = 0LL;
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
                  v684 = 0;
                  v76 = 0LL;
                  do
                  {
                    v75 ^= *(_BYTE *)(v76 + v70);
                    ++v76;
                  }
                  while ( v76 < (unsigned int)v68 );
                  v684 = v75;
                  v77 = v74;
                  i6 = (SIZE_T)v74;
                  v78 = -1;
                  v721 = (LPVOID)0xC81ECB17B1B54A58LL;
                  v79 = (unsigned __int8 *)v70;
                  i9 = 0;
                  v80 = 0;
                  LODWORD(v700) = 0;
                  v81 = (unsigned __int8)v698 & 7;
                  if ( ((unsigned __int8)v698 & 7) != 0 )
                  {
                    v593 = 0;
                    v594 = 0;
                    v595 = 0;
                    v596 = v701;
                    do
                    {
                      v597 = *v79++;
                      if ( v595 >= 4 )
                        v593 |= v597 << v596;
                      else
                        v594 |= v597 << (v596 - 32);
                      ++v595;
                      v596 -= 8;
                    }
                    while ( (int)v595 < (int)v81 );
                    v80 = v594 ^ 0xB17A307A;
                    v598 = v594 ^ 0xB17A307A;
                    v599 = 0;
                    i9 = 0;
                    v600 = i6;
                    v601 = v593 ^ 0x42F6B18D;
                    do
                    {
                      v644 = (char *)(v600 + 1);
                      if ( v599 >= 4 )
                      {
                        v601 = (v601 << 8) | HIBYTE(v601);
                        v602 = v601;
                      }
                      else
                      {
                        v598 = (v598 << 8) | HIBYTE(v598);
                        v602 = v598;
                      }
                      *(_BYTE *)i6 = v602;
                      ++v600;
                      v599 = i9 + 1;
                      i9 = v599;
                      i6 = (SIZE_T)v644;
                    }
                    while ( v599 < (int)v81 );
                    LODWORD(v700) = v594;
                    v77 = v644;
                    i9 = v593;
                    v688 = (LPVOID)v70;
                    v722 = v7;
                    v699 = (SIZE_T)v9;
                    if ( v81 <= 4 )
                    {
                      v78 = 0;
                      if ( v81 < 4 )
                        v80 = v80 >> (8 * (4 - v81)) << (8 * (4 - v81));
                    }
                    else
                    {
                      v78 = (v593 ^ 0x42F6B18D) >> (8 * (8 - v81)) << (8 * (8 - v81));
                    }
                  }
                  if ( (unsigned __int64)(unsigned int)v698 >> 3 )
                  {
                    v82 = v79 + 2;
                    v83 = HIDWORD(v721);
                    v84 = (int)v700;
                    v85 = i9;
                    v86 = (unsigned __int64)(unsigned int)v698 >> 3;
                    LODWORD(v696) = WORD1(v721);
                    LODWORD(v707) = WORD2(v721);
                    v87 = HIDWORD(v721) ^ 0xB1B54A58;
                    v702 = v77 + 7;
                    do
                    {
                      v88 = v82[1] | ((*v82 | ((*(v82 - 1) | (*(v82 - 2) << 8)) << 8)) << 8);
                      v89 = v82[5] | ((v82[4] | ((v82[3] | (v82[2] << 8)) << 8)) << 8);
                      v625 = v82 + 8;
                      v90 = v89 ^ v78;
                      v91 = v80 ^ v88 ^ (v90 - 19032);
                      v92 = __ROR4__(v91, 15);
                      v93 = v83 ^ v91;
                      v94 = (__ROR4__(v93, 7) + WORD1(v721) * v92) ^ v90;
                      v95 = (v707 * __ROR4__(v94 - 1313519016, 9) - __ROR4__(v94, 10)) ^ v93;
                      v96 = (__ROR4__(v95, 27) + HIWORD(v721) * __ROR4__(v95 ^ v707, 28)) ^ v94;
                      v97 = (v83 - (v96 ^ 0xB1B54A58)) ^ v95;
                      v98 = (WORD1(v721) * (v97 - 19032) - (v97 >> 6)) ^ v96;
                      v99 = (19032 * (v707 ^ __ROR4__(v98, 15))) ^ v97;
                      v100 = (v707 * (HIWORD(v721) + __ROR4__(~v99, 3))) ^ v98;
                      v101 = (v100 - 19032 - v83) ^ v99;
                      v102 = (v696 * (v101 ^ HIWORD(v721))) ^ __ROR4__(v101, 10) ^ v100;
                      v103 = __ROR4__(v102, 3) ^ (v707 * __ROR4__(v102 ^ 0x4A58, 26)) ^ v101;
                      v104 = (19032 * (__ROR4__(v103, 15) - HIWORD(v721))) ^ v102;
                      v105 = (v104 >> 15) ^ (19032 * ((8 * (v104 - v707)) | ((v104 - (unsigned int)v707) >> 29))) ^ (v104 >> 1) ^ (19032 * (v104 ^ HIWORD(v721))) ^ v103;
                      v106 = (WORD1(v721) * (v105 - v707) - (v105 >> 13)) ^ v104;
                      v107 = __ROR4__(v106, 11) ^ (v707 * __ROR4__(-1313519016 - v106, 9)) ^ v105;
                      v108 = (v107 - HIWORD(v721) + 1313519016) ^ v106;
                      v109 = (19032 * (v108 ^ WORD1(v721)) - __ROR4__(v108, 7)) ^ v107;
                      v110 = (WORD1(v721) * __ROR4__(v109 ^ HIWORD(v721), 28) - __ROR4__(v109, 16)) ^ v108;
                      v111 = (__ROR4__(v110, 4) + v707 * __ROR4__(-1313519016 - v110, 10)) ^ v109;
                      v112 = __ROR4__(v111, 9) ^ (HIWORD(v721) * __ROR4__(v111 + 1313519016, 4)) ^ v110;
                      v113 = (19032 * __ROR4__(v83 ^ v112, 24) - __ROR4__(v112, 30)) ^ v111;
                      v114 = (WORD1(v721) * __ROR4__(v83 - v113, 11) - __ROR4__(v113, 12)) ^ v112;
                      v115 = (v114 >> 8) ^ (v707 * (v114 ^ WORD1(v721))) ^ v113;
                      v116 = v115 ^ v87 ^ v114;
                      v80 = v84 ^ v115;
                      v78 = v85 ^ v116;
                      v117 = v702;
                      v702 = (char *)v702 + 8;
                      v84 = v88;
                      v118 = ((unsigned __int64)v80 >> 8) | (v80 << 24);
                      *(v117 - 4) = v80;
                      *v117 = v78;
                      *(v117 - 5) = (unsigned __int64)v80 >> 8;
                      *(v117 - 1) = (unsigned __int64)v78 >> 8;
                      v119 = (v118 >> 8) | (v118 << 24);
                      v82 = v625;
                      *(v117 - 6) = v119;
                      *(v117 - 2) = (unsigned __int16)((unsigned __int64)v78 >> 8) >> 8;
                      *(v117 - 7) = __ROR4__(v119, 8);
                      v83 = HIDWORD(v721);
                      *(v117 - 3) = __ROR4__(
                                      ((((unsigned __int64)v78 >> 8) | (v78 << 24)) >> 8) | ((((unsigned __int64)v78 >> 8) | (v78 << 24)) << 24),
                                      8);
                      v85 = v89;
                      --v86;
                    }
                    while ( v86 );
                    v2 = v708;
                    v9 = (_OWORD *)v699;
                    v7 = v722;
                    v70 = (unsigned __int64)v688;
                  }
                  *(_QWORD *)((char *)Src + (unsigned int)v698) = v684;
                  v120 = GetProcessHeap();
                  v121 = HeapAlloc(v120, 8u, 0x30uLL);
                  v685 = (SIZE_T)v121;
                  v122 = 0LL;
                  if ( v121 )
                    v122 = v121;
                  v688 = v122;
                  v123 = v121 == 0LL ? 0xC0000017 : 0;
                  if ( v121 )
                  {
                    v124 = v688;
                    *(_DWORD *)v688 = dwBytes;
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
                          v131 = v688;
                          v123 = 0;
                          **((_QWORD **)v688 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                          v132 = v131;
                          goto LABEL_158;
                        }
                      }
                    }
                    v123 = -1073741801;
                  }
                  v133 = v688;
                  if ( v688 )
                  {
                    v626 = (void *)*((_QWORD *)v688 + 1);
                    if ( v626 )
                    {
                      v134 = GetProcessHeap();
                      HeapFree(v134, 0, v626);
                      v133 = v688;
                      *((_QWORD *)v688 + 1) = 0LL;
                    }
                    v627 = (void *)v133[3];
                    if ( v627 )
                    {
                      v135 = GetProcessHeap();
                      HeapFree(v135, 0, v627);
                      v133 = v688;
                      *((_QWORD *)v688 + 3) = 0LL;
                    }
                    v628 = (void *)v133[5];
                    if ( v628 )
                    {
                      v136 = GetProcessHeap();
                      HeapFree(v136, 0, v628);
                      *((_QWORD *)v688 + 5) = 0LL;
                    }
                    v137 = GetProcessHeap();
                    HeapFree(v137, 0, v688);
                  }
                  if ( v123 < 0 )
                  {
                    v132 = 0LL;
LABEL_159:
                    v619 = v132;
                    v138 = GetProcessHeap();
                    HeapFree(v138, 0, Src);
                    v139 = v689;
                    if ( v689 )
                    {
                      v633 = (void *)*((_QWORD *)v689 + 1);
                      if ( v633 )
                      {
                        v328 = GetProcessHeap();
                        HeapFree(v328, 0, v633);
                        v139 = v689;
                        *((_QWORD *)v689 + 1) = 0LL;
                      }
                      v634 = (void *)v139[3];
                      if ( v634 )
                      {
                        v329 = GetProcessHeap();
                        HeapFree(v329, 0, v634);
                        v139 = v689;
                        *((_QWORD *)v689 + 3) = 0LL;
                      }
                      v635 = (void *)v139[5];
                      if ( v635 )
                      {
                        v330 = GetProcessHeap();
                        HeapFree(v330, 0, v635);
                        *((_QWORD *)v689 + 5) = 0LL;
                      }
                      v331 = GetProcessHeap();
                      HeapFree(v331, 0, v689);
                      v140 = v619;
                    }
                    else
                    {
                      v140 = v619;
                    }
                    v17 = v123 | 0x10000000;
                    if ( v17 < 0 )
                      goto LABEL_167;
                    v141 = (const void **)v140;
                    v685 = (SIZE_T)(v140 + 8);
                    LODWORD(v707) = v140[8];
                    v629 = v140 + 4;
                    LODWORD(v696) = v140[4];
                    if ( *v140 >= 0xFFFFFFFC )
                    {
LABEL_163:
                      v17 = -805306219;
                      goto LABEL_167;
                    }
                    v185 = *v140 + 8;
                    v619 = v140;
                    if ( v185 < *v140 + 4
                      || (v186 = v185 + v696, v185 + (unsigned int)v696 < v185)
                      || (v187 = v186 + 4, v186 + 4 < v186)
                      || v187 + (unsigned int)v707 < v187 )
                    {
                      v17 = -805306219;
                      v619 = v140;
                      goto LABEL_167;
                    }
                    Src = (void *)(v187 + (unsigned int)v707);
                    v188 = GetProcessHeap();
                    v189 = HeapAlloc(v188, 8u, (SIZE_T)Src);
                    v722 = v189;
                    if ( !v189 )
                    {
                      v621 = 0LL;
                      goto LABEL_420;
                    }
                    *v189 = *(_DWORD *)v141;
                    dwBytes = (SIZE_T)(v189 + 1);
                    if ( v189 + 1 < v189 )
                    {
                      v722 = v189;
                    }
                    else
                    {
                      memcpy_0(v189 + 1, v141[1], *(unsigned int *)v141);
                      v190 = (_DWORD *)(dwBytes + *(unsigned int *)v141);
                      if ( (unsigned __int64)v190 >= dwBytes )
                      {
                        *v190 = *v629;
                        dwBytes = (SIZE_T)(v190 + 1);
                        if ( v190 + 1 >= v190 )
                        {
                          memcpy_0(v190 + 1, v141[3], (unsigned int)*v629);
                          v287 = (char *)(dwBytes + (unsigned int)*v629);
                          v632 = v287;
                          if ( (unsigned __int64)v287 >= dwBytes )
                          {
                            v288 = (unsigned int *)v685;
                            *(_DWORD *)v287 = *(_DWORD *)v685;
                            if ( v287 + 4 >= v287 )
                            {
                              memcpy_0(v287 + 4, v141[5], *v288);
                              if ( &v632[*(unsigned int *)v685 + 4] >= v632 + 4 )
                              {
                                v215 = v722;
                                v212 = v141;
                                v621 = v722;
                                LODWORD(Size) = (_DWORD)Src;
                                if ( !lpMem[1] || LODWORD(lpMem[0]) <= 1 )
                                  goto LABEL_461;
                                v192 = (unsigned int *)lpMem[1];
                                for ( jj = 0; ; jj = 1 )
                                {
                                  v194 = *v192;
                                  v195 = v192 + 1;
                                  if ( jj )
                                    break;
                                  v619 = v141;
                                  if ( v195 < v192 )
                                  {
LABEL_269:
                                    v196 = v621;
                                    v17 = -1073741675;
                                    goto LABEL_270;
                                  }
                                  v192 = (unsigned int *)((char *)v195 + v194);
                                  v621 = v722;
                                  if ( (unsigned int *)((char *)v195 + v194) < v195 )
                                    goto LABEL_272;
                                }
                                if ( v195 < v192 )
                                  goto LABEL_284;
                                v619 = v141;
                                v621 = v722;
                                if ( LODWORD(lpMem[0]) <= 2 )
                                {
LABEL_461:
                                  v17 = -1073741811;
                                  goto LABEL_167;
                                }
                                v197 = (unsigned int *)lpMem[1];
                                for ( kk = 0; ; ++kk )
                                {
                                  i9 = *v197;
                                  v199 = v197 + 1;
                                  if ( kk >= 2 )
                                    break;
                                  v619 = v141;
                                  if ( v199 < v197 )
                                    goto LABEL_269;
                                  v197 = (unsigned int *)((char *)v199 + i9);
                                  v621 = v722;
                                  if ( v197 < v199 )
                                    goto LABEL_272;
                                }
                                if ( v199 < v197 )
                                {
LABEL_284:
                                  v17 = -1073741675;
                                  goto LABEL_167;
                                }
                                v621 = v722;
                                v619 = v141;
                                LODWORD(v696) = v194 + 80;
                                if ( (unsigned int)v194 >= 0xFFFFFFB0
                                  || (v200 = v194 + 84, (int)v194 + 84 < (unsigned int)(v194 + 80))
                                  || v200 + i9 < v200 )
                                {
LABEL_272:
                                  v17 = -1073741675;
LABEL_273:
                                  v619 = v212;
LABEL_274:
                                  v621 = v215;
                                  goto LABEL_167;
                                }
                                if ( v200 + i9 > 0x400000 )
                                {
                                  v17 = -2147418113;
                                  goto LABEL_167;
                                }
                                v201 = v200 + i9;
                                v688 = v212;
                                v722 = v7;
                                i6 = (SIZE_T)v9;
                                v699 = (SIZE_T)v215;
                                v202 = GetProcessHeap();
                                v203 = HeapAlloc(v202, 8u, v201);
                                v204 = v705;
                                v619 = v688;
                                if ( v203 )
                                  v204 = v203;
                                v705 = v204;
                                v196 = (void *)v699;
                                v621 = (void *)v699;
                                v17 = v203 != 0LL ? 0x10000000 : -805306345;
                                if ( !v203 )
                                {
LABEL_167:
                                  if ( !v70 )
                                  {
LABEL_169:
                                    if ( v619 )
                                    {
                                      v645 = (void *)v619[1];
                                      if ( v645 )
                                      {
                                        v144 = GetProcessHeap();
                                        HeapFree(v144, 0, v645);
                                        v619[1] = 0LL;
                                      }
                                      v646 = (void *)v619[3];
                                      if ( v646 )
                                      {
                                        v145 = GetProcessHeap();
                                        HeapFree(v145, 0, v646);
                                        v619[3] = 0LL;
                                      }
                                      v647 = (void *)v619[5];
                                      if ( v647 )
                                      {
                                        v146 = GetProcessHeap();
                                        HeapFree(v146, 0, v647);
                                        v619[5] = 0LL;
                                      }
                                      v147 = GetProcessHeap();
                                      HeapFree(v147, 0, v619);
                                    }
                                    if ( v621 )
                                    {
                                      v148 = GetProcessHeap();
                                      HeapFree(v148, 0, v621);
                                    }
                                    v149 = v705;
                                    if ( v705 )
                                    {
                                      v150 = GetProcessHeap();
                                      HeapFree(v150, 0, v149);
                                    }
                                    v151 = v692;
                                    if ( v692 )
                                    {
                                      v648 = (void *)*((_QWORD *)v692 + 1);
                                      if ( v648 )
                                      {
                                        v152 = GetProcessHeap();
                                        HeapFree(v152, 0, v648);
                                        *((_QWORD *)v692 + 1) = 0LL;
                                      }
                                      v649 = (void *)v151[3];
                                      if ( v649 )
                                      {
                                        v153 = GetProcessHeap();
                                        HeapFree(v153, 0, v649);
                                        v151[3] = 0LL;
                                      }
                                      v650 = (void *)v151[5];
                                      if ( v650 )
                                      {
                                        v154 = GetProcessHeap();
                                        HeapFree(v154, 0, v650);
                                        v151[5] = 0LL;
                                      }
                                      v155 = GetProcessHeap();
                                      HeapFree(v155, 0, v151);
                                    }
                                    if ( v695 )
                                    {
                                      v156 = GetProcessHeap();
                                      HeapFree(v156, 0, v695);
                                    }
LABEL_191:
                                    if ( v17 < 0 )
                                      goto LABEL_41;
                                    if ( !LODWORD(v709[0]) )
                                      goto LABEL_366;
                                    v157 = 0LL;
                                    if ( !v709[1] )
                                    {
LABEL_146:
                                      v17 = -1073741811;
                                      goto LABEL_41;
                                    }
                                    if ( (char *)v709[1] + 4 >= v709[1] )
                                    {
                                      if ( *(_DWORD *)v709[1] )
                                        v157 = (int *)((char *)v709[1] + 4);
                                      if ( *(_DWORD *)v709[1] != 4 )
                                        goto LABEL_367;
                                      v17 = *v157;
                                      if ( v17 == -805306333 )
                                      {
                                        v158 = -2147024774;
                                        v703 = -2147024774;
                                      }
                                      else
                                      {
                                        v158 = v17;
                                        v703 = v17;
                                        if ( v17 != -2147024774 )
                                        {
                                          v703 = v17;
                                          if ( v17 < 0 )
                                            goto LABEL_41;
                                        }
                                      }
                                      if ( LODWORD(v709[0]) != 6 )
                                        goto LABEL_366;
                                      v159 = 0;
                                      v160 = (unsigned int *)v709[1];
                                      for ( mm = 0; ; mm = 1 )
                                      {
                                        v162 = *v160;
                                        v163 = v160 + 1;
                                        if ( mm )
                                          break;
                                        if ( v163 < v160 )
                                          goto LABEL_40;
                                        v160 = (unsigned int *)((char *)v163 + v162);
                                        v703 = v158;
                                        if ( (unsigned int *)((char *)v163 + v162) < v163 )
                                          goto LABEL_40;
                                      }
                                      if ( v163 >= v160 )
                                      {
                                        v164 = 0LL;
                                        if ( (_DWORD)v162 )
                                          v164 = v163;
                                        if ( (_DWORD)v162 != 8 )
                                          goto LABEL_367;
                                        v165 = *(_QWORD *)v164;
                                        v166 = v709[1];
                                        for ( nn = 0; ; ++nn )
                                        {
                                          v168 = v166 + 1;
                                          if ( nn >= 2 )
                                            break;
                                          if ( v168 < v166 )
                                            goto LABEL_40;
                                          v166 = (_DWORD *)((char *)v168 + (unsigned int)*v166);
                                          v703 = v158;
                                          if ( v166 < v168 )
                                            goto LABEL_40;
                                        }
                                        if ( v168 >= v166 )
                                        {
                                          v169 = 0LL;
                                          if ( *v166 )
                                            v169 = v166 + 1;
                                          if ( *v166 != 4 )
                                            goto LABEL_367;
                                          v170 = *v169;
                                          v171 = (unsigned int *)v709[1];
                                          for ( i1 = 0; ; ++i1 )
                                          {
                                            v173 = *v171;
                                            v174 = v171 + 1;
                                            if ( i1 >= 3 )
                                              break;
                                            if ( v174 < v171 )
                                              goto LABEL_40;
                                            v171 = (unsigned int *)((char *)v174 + v173);
                                            v703 = v158;
                                            if ( (unsigned int *)((char *)v174 + v173) < v174 )
                                              goto LABEL_40;
                                          }
                                          if ( v174 >= v171 )
                                          {
                                            v175 = 0LL;
                                            if ( (_DWORD)v173 )
                                              v175 = v171 + 1;
                                            v176 = (unsigned int *)v709[1];
                                            while ( 1 )
                                            {
                                              v177 = *v176;
                                              v178 = v176 + 1;
                                              if ( v159 >= 4 )
                                                break;
                                              if ( v178 < v176 )
                                                goto LABEL_40;
                                              v176 = (unsigned int *)((char *)v178 + v177);
                                              v703 = v158;
                                              if ( (unsigned int *)((char *)v178 + v177) < v178 )
                                                goto LABEL_40;
                                              ++v159;
                                            }
                                            if ( v178 >= v176 )
                                            {
                                              v179 = 0;
                                              v180 = 0LL;
                                              if ( (_DWORD)v177 )
                                                v180 = v178;
                                              if ( (_DWORD)v177 != 4 )
                                                goto LABEL_367;
                                              v181 = *v180;
                                              v182 = v709[1];
                                              while ( 1 )
                                              {
                                                v183 = v182 + 1;
                                                if ( v179 >= 5 )
                                                  break;
                                                if ( v183 < v182 )
                                                  goto LABEL_40;
                                                v182 = (_DWORD *)((char *)v183 + (unsigned int)*v182);
                                                v703 = v158;
                                                if ( v182 < v183 )
                                                  goto LABEL_40;
                                                ++v179;
                                              }
                                              if ( v183 >= v182 )
                                              {
                                                v17 = 0;
                                                v184 = 0LL;
                                                if ( *v182 )
                                                  v184 = v182 + 1;
                                                if ( *v182 == 4 )
                                                {
                                                  if ( v693 == v165 )
                                                  {
                                                    v711 = *v184;
                                                    v712 = v170;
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
                                v718 = 0LL;
                                v719 = 0LL;
                                if ( !v699 || !v204 )
                                {
                                  v17 = -2147024809;
                                  v619 = v688;
LABEL_270:
                                  v621 = v196;
                                  goto LABEL_167;
                                }
                                *(_QWORD *)&v718 = v699;
                                *(_QWORD *)((char *)&v719 + 4) = i9 + (_DWORD)v696 + 4;
                                LODWORD(v719) = Size;
                                *((_QWORD *)&v718 + 1) = v204;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v206 = ((__int64 (__fastcall *)(__int64, __int128 *, __int64, _QWORD))ProcAddress)(
                                           134LL,
                                           &v718,
                                           32LL,
                                           0LL);
                                  v207 = i9 + v696 + 4;
                                  v17 = v206 | 0x10000000;
                                  if ( v206 >= 0 )
                                  {
                                    v207 = DWORD1(v719);
                                    v208 = v70;
                                    v209 = (void *)v699;
                                    v210 = i6;
                                    v211 = v722;
                                    v212 = v688;
LABEL_305:
                                    v689 = 0LL;
                                    v7 = v211;
                                    v619 = v212;
                                    v70 = v208;
                                    if ( v207 < 4 )
                                    {
                                      v17 = -805306306;
                                      v9 = (_OWORD *)v210;
                                      goto LABEL_311;
                                    }
                                    v214 = *(_DWORD *)v705;
                                    LODWORD(v700) = *(_DWORD *)v705;
                                    v9 = (_OWORD *)v210;
                                    if ( (char *)v705 + 4 < v705 )
                                    {
                                      v17 = -805306219;
                                      goto LABEL_311;
                                    }
                                    v215 = v209;
                                    v621 = v209;
                                    if ( v207 - 4 < v214 )
                                    {
                                      v17 = -805306306;
                                      goto LABEL_310;
                                    }
                                    v651 = v214;
                                    v630 = (unsigned int *)((char *)v705 + v214 + 4);
                                    if ( v630 < (unsigned int *)((char *)v705 + 4) )
                                    {
                                      v17 = -805306219;
LABEL_310:
                                      v7 = v722;
                                      v619 = v688;
LABEL_311:
                                      v621 = v209;
                                      goto LABEL_167;
                                    }
                                    v216 = v214 + 4;
                                    if ( v216 < 4 )
                                      goto LABEL_313;
                                    if ( v207 - v216 >= 4 )
                                    {
                                      v621 = v209;
                                      v619 = v212;
                                      v217 = *v630;
                                      v218 = v630 + 1;
                                      LODWORD(Size) = *v630;
                                      if ( v630 + 1 < v630 )
                                        goto LABEL_163;
                                      v9 = (_OWORD *)v210;
                                      v219 = v216 + 4;
                                      if ( v216 + 4 < v216 )
                                        goto LABEL_313;
                                      if ( v207 - v219 >= (unsigned int)v217 )
                                      {
                                        v220 = (unsigned int *)((char *)v218 + v217);
                                        v685 = v217;
                                        v621 = v215;
                                        v619 = v212;
                                        if ( (unsigned int *)((char *)v218 + v217) < v218 )
                                          goto LABEL_163;
                                        v221 = v219 + v217;
                                        LODWORD(v696) = v221;
                                        if ( v221 < v219 )
                                        {
                                          v17 = -805306219;
                                          v619 = v212;
                                          v621 = v215;
                                          goto LABEL_167;
                                        }
                                        if ( v207 - v221 >= 4 )
                                        {
                                          v222 = *v220;
                                          LODWORD(v707) = v222;
                                          v621 = v215;
                                          v619 = v212;
                                          v690 = (char *)v218 + v685 + 4;
                                          if ( v690 < (char *)v218 + v685 )
                                            goto LABEL_163;
                                          i9 = v696 + 4;
                                          if ( (int)v696 + 4 < (unsigned int)v696 )
                                            goto LABEL_313;
                                          v702 = v215;
                                          dwBytes = v70;
                                          Src = v9;
                                          i6 = (SIZE_T)v211;
                                          v698 = v212;
                                          if ( v207 - i9 >= v222 )
                                          {
                                            LODWORD(v696) = i9 + v222;
                                            if ( i9 + v222 >= i9 )
                                            {
                                              if ( v207 != (_DWORD)v696 )
                                              {
                                                v17 = -805306306;
                                                goto LABEL_273;
                                              }
                                              if ( v222 + (_DWORD)v700 + (_DWORD)Size + 12LL != v207 )
                                              {
                                                v17 = -805306306;
                                                v619 = v698;
                                                goto LABEL_274;
                                              }
                                              v223 = GetProcessHeap();
                                              v224 = HeapAlloc(v223, 8u, 0x30uLL);
                                              v692 = v224;
                                              v225 = 0LL;
                                              if ( v224 )
                                                v225 = v224;
                                              v721 = v225;
                                              v226 = v224 == 0LL ? 0xC0000017 : 0;
                                              v227 = 0LL;
                                              v228 = v698;
                                              v9 = Src;
                                              v229 = v702;
                                              v619 = v698;
                                              v722 = v7;
                                              v699 = (SIZE_T)Src;
                                              v688 = (LPVOID)v70;
                                              v621 = v702;
                                              if ( !v692 )
                                                goto LABEL_484;
                                              v230 = (char *)v705 + 4;
                                              if ( v705 == (LPVOID)-4LL )
                                              {
                                                v233 = v690;
                                                v9 = Src;
                                                *v225 = 0;
                                                *((_QWORD *)v225 + 1) = 0LL;
                                                v690 = v233;
                                                v619 = v228;
                                                v621 = v229;
                                              }
                                              else
                                              {
                                                *v225 = (_DWORD)v700;
                                                v231 = GetProcessHeap();
                                                v232 = HeapAlloc(v231, 8u, v651);
                                                if ( !v232 )
                                                {
                                                  v226 = -1073741801;
                                                  v7 = (void *)i6;
                                                  v227 = 0LL;
                                                  v9 = Src;
                                                  v70 = dwBytes;
                                                  v619 = v698;
                                                  v621 = v702;
                                                  v722 = (LPVOID)i6;
                                                  v699 = (SIZE_T)Src;
                                                  v688 = (LPVOID)dwBytes;
LABEL_484:
                                                  v344 = v721;
                                                  if ( v721 )
                                                  {
                                                    v659 = (void *)*((_QWORD *)v721 + 1);
                                                    if ( v659 )
                                                    {
                                                      v345 = GetProcessHeap();
                                                      HeapFree(v345, 0, v659);
                                                      v344 = v721;
                                                      *((_QWORD *)v721 + 1) = 0LL;
                                                    }
                                                    v660 = (void *)v344[3];
                                                    if ( v660 )
                                                    {
                                                      v346 = GetProcessHeap();
                                                      HeapFree(v346, 0, v660);
                                                      v344 = v721;
                                                      *((_QWORD *)v721 + 3) = 0LL;
                                                    }
                                                    v661 = (void *)v344[5];
                                                    if ( v661 )
                                                    {
                                                      v347 = GetProcessHeap();
                                                      HeapFree(v347, 0, v661);
                                                      *((_QWORD *)v721 + 5) = 0LL;
                                                    }
                                                    v348 = GetProcessHeap();
                                                    HeapFree(v348, 0, v721);
                                                    v227 = 0LL;
                                                  }
                                                  v225 = v689;
LABEL_341:
                                                  if ( v226 < 0 )
                                                  {
                                                    v692 = 0LL;
                                                    if ( v225 )
                                                    {
                                                      v655 = (void *)*((_QWORD *)v225 + 1);
                                                      if ( v655 )
                                                      {
                                                        v334 = GetProcessHeap();
                                                        HeapFree(v334, 0, v655);
                                                        v225 = v689;
                                                        *((_QWORD *)v689 + 1) = 0LL;
                                                      }
                                                      v656 = (void *)*((_QWORD *)v225 + 3);
                                                      if ( v656 )
                                                      {
                                                        v335 = GetProcessHeap();
                                                        HeapFree(v335, 0, v656);
                                                        v225 = v689;
                                                        *((_QWORD *)v689 + 3) = 0LL;
                                                      }
                                                      v657 = (void *)*((_QWORD *)v225 + 5);
                                                      if ( v657 )
                                                      {
                                                        v336 = GetProcessHeap();
                                                        HeapFree(v336, 0, v657);
                                                        *((_QWORD *)v689 + 5) = 0LL;
                                                      }
                                                      v337 = GetProcessHeap();
                                                      HeapFree(v337, 0, v689);
                                                      v692 = 0LL;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v692 = v225;
                                                  }
                                                  v17 = v226 | 0x10000000;
                                                  if ( v17 >= 0 )
                                                  {
                                                    v240 = v692;
                                                    if ( v692 )
                                                    {
                                                      dwBytes = *((_QWORD *)v692 + 1);
                                                      if ( dwBytes )
                                                      {
                                                        if ( *(_DWORD *)v692 )
                                                        {
                                                          v685 = *(unsigned int *)v692 - 8LL;
                                                          v695 = DirectUI::HAlloc((DirectUI *)v685, v227);
                                                          v241 = (unsigned int *)v695;
                                                          if ( !v695 )
                                                          {
LABEL_358:
                                                            v695 = 0LL;
                                                            v17 = -805306367;
                                                            goto LABEL_167;
                                                          }
                                                          v242 = 0;
                                                          v243 = (unsigned __int8 *)dwBytes;
                                                          v244 = (char *)v695;
                                                          i6 = v685 & 7;
                                                          v684 = 0;
                                                          v721 = (LPVOID)0x7F1137FAB69605ELL;
                                                          v689 = (LPVOID)dwBytes;
                                                          v631 = v695;
                                                          if ( (v685 & 7) != 0 )
                                                          {
                                                            LODWORD(Size) = 0;
                                                            LODWORD(v698) = 0;
                                                            i9 = 0;
                                                            v289 = v701;
                                                            v290 = v619;
                                                            v291 = 0;
                                                            v292 = 0;
                                                            LODWORD(v700) = v701;
                                                            do
                                                            {
                                                              v293 = *v243++;
                                                              if ( i9 >= 4 )
                                                              {
                                                                v292 |= v293 << v289;
                                                              }
                                                              else
                                                              {
                                                                v294 = v293 << (v289 - 32);
                                                                v289 = (int)v700;
                                                                v291 |= v294;
                                                              }
                                                              v289 -= 8;
                                                              LODWORD(v700) = v289;
                                                              ++i9;
                                                            }
                                                            while ( (int)i9 < (int)i6 );
                                                            v689 = v243;
                                                            v295 = v292;
                                                            LODWORD(Size) = v292;
                                                            v241 = (unsigned int *)v695;
                                                            v296 = v295 ^ 0x699A899C;
                                                            LODWORD(v698) = v291;
                                                            v297 = v291 ^ 0x92F65A5;
                                                            i9 = 0;
                                                            v298 = Size;
                                                            LODWORD(v700) = v291 ^ 0x92F65A5;
                                                            LODWORD(v690) = v296;
                                                            while ( 1 )
                                                            {
                                                              v619 = v290;
                                                              Src = v631 + 1;
                                                              if ( (int)i9 >= 4 )
                                                              {
                                                                v299 = ((_DWORD)v690 << 8) | ((unsigned __int64)(unsigned int)v690 >> 24);
                                                                LODWORD(v690) = v299;
                                                              }
                                                              else
                                                              {
                                                                v299 = (v297 << 8) | HIBYTE(v297);
                                                                LODWORD(v700) = v299;
                                                              }
                                                              *v631 = v299;
                                                              v631 = Src;
                                                              v300 = (int)++i9 < (int)i6;
                                                              v290 = v619;
                                                              if ( !v300 )
                                                                break;
                                                              v297 = (unsigned int)v700;
                                                            }
                                                            v244 = (char *)Src;
                                                            LODWORD(Size) = v298;
                                                            v242 = v684;
                                                            LODWORD(v698) = v291;
                                                            v2 = v708;
                                                            v689 = v243;
                                                            i9 = v291 ^ 0x92F65A5;
                                                            v692 = v240;
                                                            v688 = (LPVOID)v70;
                                                            v722 = v7;
                                                            v699 = (SIZE_T)v9;
                                                            if ( (unsigned int)i6 > 4 )
                                                            {
                                                              LODWORD(v700) = v296 >> (8 * (8 - i6)) << (8 * (8 - i6));
                                                            }
                                                            else
                                                            {
                                                              LODWORD(v700) = 0;
                                                              if ( (unsigned int)i6 < 4 )
                                                                i9 = (v291 ^ 0x92F65A5u) >> (8 * (4 - i6)) << (8 * (4 - i6));
                                                            }
                                                            v245 = (int)v698;
                                                          }
                                                          else
                                                          {
                                                            LODWORD(Size) = -1;
                                                            v245 = 0;
                                                            LODWORD(v700) = 0;
                                                            i9 = 0;
                                                          }
                                                          v246 = v685;
                                                          if ( v685 >> 3 )
                                                          {
                                                            v247 = v244 + 7;
                                                            v248 = HIDWORD(v721);
                                                            v249 = v685 >> 3;
                                                            v250 = i9;
                                                            v251 = HIDWORD(v721) ^ 0xAB69605E;
                                                            v252 = (unsigned int)v700;
                                                            v253 = (unsigned __int8 *)v689 + 2;
                                                            LODWORD(v696) = WORD1(v721);
                                                            v254 = WORD2(v721);
                                                            LODWORD(v698) = 24670;
                                                            v255 = Size;
                                                            LODWORD(v707) = WORD2(v721);
                                                            do
                                                            {
                                                              v256 = v253[1] | ((*v253 | ((*(v253 - 1) | (*(v253 - 2) << 8)) << 8)) << 8);
                                                              v257 = v256 ^ v250;
                                                              v653 = (SIZE_T)(v253 + 8);
                                                              v258 = v253[5] | ((v253[4] | ((v253[3] | (v253[2] << 8)) << 8)) << 8);
                                                              v259 = v257 ^ v248 ^ 0xAB69605E ^ v258 ^ v252;
                                                              v260 = (__ROR4__(v259, 22)
                                                                    + v254 * __ROR4__(v259 + 1419157410, 27)) ^ v257;
                                                              v261 = (WORD1(v721) * __ROR4__(v260 + v248, 9)
                                                                    - __ROR4__(v260, 30)) ^ v259;
                                                              v262 = ((_DWORD)v698 * (v261 - v254) - (v261 >> 13)) ^ v260;
                                                              v263 = (HIWORD(v721) * __ROR4__(v262 ^ WORD1(v721), 26)
                                                                    - __ROR4__(v262, 30)) ^ v261;
                                                              v264 = (v248 - (v263 ^ 0xAB69605E)) ^ v262;
                                                              v265 = (v696 * (v264 ^ v254)) ^ __ROR4__(v264, 6) ^ v263;
                                                              v266 = (__ROR4__(v265, 30)
                                                                    + (_DWORD)v698 * __ROR4__(v265 + v248, 15)) ^ v264;
                                                              v267 = (HIWORD(v721) * __ROR4__(v266 + 1419157410, 14)
                                                                    - __ROR4__(v266, 24)) ^ v265;
                                                              v268 = __ROR4__(v267, 10) ^ (v254
                                                                                         * __ROR4__(
                                                                                             v267 ^ 0xAB69605E,
                                                                                             12)) ^ v266;
                                                              v269 = (v268 >> 10) ^ (WORD1(v721) * (v268 ^ HIWORD(v721))) ^ v267;
                                                              v270 = (HIWORD(v721) * ((_DWORD)v698 + __ROR4__(~v269, 5))) ^ v268;
                                                              v271 = (v270 - HIWORD(v721)) ^ 0xAB69605E ^ v269;
                                                              v272 = ((v271 >> 2)
                                                                    + v254 * __ROR4__(v271 ^ HIWORD(v721), 30)) ^ v270;
                                                              v273 = (__ROR4__(v272, 25)
                                                                    + WORD1(v721) * __ROR4__(v272 - v248, 6)) ^ v271;
                                                              v274 = ((_DWORD)v698 * (v273 ^ v254) + __ROR4__(v273, 9)) ^ v272;
                                                              v275 = (__ROR4__(v274, 25)
                                                                    + HIWORD(v721) * __ROR4__(v274 ^ WORD1(v721), 27)) ^ v273;
                                                              v276 = v275 ^ v251 ^ v274;
                                                              v277 = (v254 * (__ROR4__(v276, 3) - WORD1(v721))) ^ v275;
                                                              v278 = ((_DWORD)v698 * __ROR4__(v277 - v248, 1)
                                                                    - __ROR4__(v277, 6)) ^ v276;
                                                              v279 = (__ROR4__(v278, 18)
                                                                    + HIWORD(v721) * __ROR4__(v278 - 1419157410, 29)) ^ v277;
                                                              v280 = (v254 * __ROR4__(v279 - 1419157410, 17)
                                                                    - __ROR4__(v279, 14)) ^ v278;
                                                              v281 = (v280 >> 3) ^ (WORD1(v721)
                                                                                  * (v280 ^ (unsigned int)v698)) ^ v279;
                                                              v282 = v281 ^ v248;
                                                              v283 = __ROR4__(v281, 30);
                                                              v252 = v255 ^ v281;
                                                              v255 = v258;
                                                              v250 = v245 ^ v283 ^ ((_DWORD)v698 * __ROR4__(v282, 28)) ^ v280;
                                                              *(v247 - 4) = v250;
                                                              *v247 = v252;
                                                              v247 += 8;
                                                              *(v247 - 13) = (unsigned __int64)v250 >> 8;
                                                              *(v247 - 9) = BYTE1(v252);
                                                              v253 = (unsigned __int8 *)v653;
                                                              *(v247 - 14) = (unsigned __int16)((unsigned __int64)v250 >> 8) >> 8;
                                                              *(v247 - 10) = (unsigned __int16)(v252 >> 8) >> 8;
                                                              v245 = v256;
                                                              *(v247 - 15) = __ROR4__(
                                                                               ((((unsigned __int64)v250 >> 8) | (v250 << 24)) >> 8) | ((((unsigned __int64)v250 >> 8) | (v250 << 24)) << 24),
                                                                               8);
                                                              v254 = v707;
                                                              *(v247 - 11) = __ROR4__(
                                                                               (((v252 >> 8) | (v252 << 24)) >> 8) | (((v252 >> 8) | (v252 << 24)) << 24),
                                                                               8);
                                                              --v249;
                                                            }
                                                            while ( v249 );
                                                            v242 = v684;
                                                            v2 = v708;
                                                            v9 = (_OWORD *)v699;
                                                            v7 = v722;
                                                            v70 = (unsigned __int64)v688;
                                                            v240 = v692;
                                                            v241 = (unsigned int *)v695;
                                                            v246 = v685;
                                                          }
                                                          for ( i2 = 0LL; i2 < v246; ++i2 )
                                                            v242 ^= *((_BYTE *)v241 + i2);
                                                          v285 = v240;
                                                          v286 = (SIZE_T)v621;
                                                          v692 = v240;
                                                          if ( v242 != *(_QWORD *)(v246 + dwBytes) )
                                                          {
                                                            DirectUI::HFree((DirectUI *)v241, v621);
                                                            goto LABEL_358;
                                                          }
                                                          v338 = (SIZE_T)v619;
                                                          v692 = v240;
                                                          if ( (unsigned int)v246 >= 4 )
                                                          {
                                                            LODWORD(v696) = *v241;
                                                            v692 = v240;
                                                            v695 = v241;
                                                            if ( v241 + 1 < v241 )
                                                              goto LABEL_165;
                                                            if ( (unsigned int)(v246 - 4) < 4 )
                                                            {
                                                              v142 = -1073741762;
LABEL_483:
                                                              v695 = v241;
                                                              v692 = v285;
                                                              v619 = (_QWORD *)v338;
LABEL_481:
                                                              v621 = (void *)v286;
                                                              goto LABEL_166;
                                                            }
                                                            v349 = v241[1];
                                                            v343 = (char *)(v241 + 2);
                                                            LODWORD(v690) = v241[1];
                                                            v707 = (SIZE_T)(v241 + 2);
                                                            if ( v241 + 2 < v241 + 1 )
                                                            {
                                                              v142 = -1073741675;
LABEL_505:
                                                              v619 = (_QWORD *)v338;
                                                              v692 = v285;
                                                              v695 = v241;
                                                              goto LABEL_166;
                                                            }
                                                            v721 = v621;
                                                            v689 = v619;
                                                            i6 = (SIZE_T)v285;
                                                            if ( (int)v246 - 8 >= (unsigned int)v349 )
                                                            {
                                                              if ( (unsigned int)v349 < 0xFFFFFFF8 )
                                                              {
                                                                Size = (unsigned int)v349;
                                                                v637 = &v343[v349];
                                                                if ( (char *)v241 + (unsigned int)v246 < &v343[v349]
                                                                  || (unsigned int)v246
                                                                   + -8LL
                                                                   - (unsigned __int64)(unsigned int)v349 >= 8 )
                                                                {
                                                                  v142 = -1073741762;
                                                                  v692 = (LPVOID)i6;
                                                                  v619 = v689;
                                                                  v621 = v721;
                                                                  v695 = v241;
                                                                  goto LABEL_166;
                                                                }
                                                                v285 = (void *)i6;
                                                                v700 = 0LL;
                                                                v341 = 0LL;
                                                                i9 = 0;
                                                                v142 = 0;
                                                                v286 = (SIZE_T)v721;
                                                                v695 = v241;
                                                                v338 = (SIZE_T)v689;
                                                                v621 = v721;
                                                                v692 = (LPVOID)i6;
                                                                v619 = v689;
                                                                if ( v241 != (unsigned int *)-8LL )
                                                                {
                                                                  v340 = v637;
                                                                  v339 = v241 + 2;
                                                                  v695 = v241;
                                                                  v692 = (LPVOID)i6;
                                                                  v621 = v721;
                                                                  if ( v637 < v343 )
                                                                  {
                                                                    v619 = v689;
                                                                    goto LABEL_165;
                                                                  }
                                                                  v707 = (SIZE_T)(v241 + 2);
                                                                  v338 = (SIZE_T)v689;
                                                                  v619 = v689;
                                                                  while ( 1 )
                                                                  {
                                                                    dwBytes = (SIZE_T)v689;
                                                                    v688 = v340;
                                                                    if ( v339 >= v340 )
                                                                      break;
                                                                    if ( v339 + 1 < v339 )
                                                                      goto LABEL_165;
                                                                    v621 = v721;
                                                                    v619 = v689;
                                                                    v692 = (LPVOID)i6;
                                                                    v695 = v241;
                                                                    v707 = (SIZE_T)(v241 + 2);
                                                                    if ( v339 + 1 > v688 )
                                                                    {
                                                                      v338 = dwBytes;
                                                                      v142 = -1073741811;
                                                                      v621 = v721;
                                                                      goto LABEL_505;
                                                                    }
                                                                    if ( *v339 >= 0xFFFFFFFC
                                                                      || (_DWORD *)((char *)v339
                                                                                  + (unsigned int)(*v339 + 4)) < v339 )
                                                                    {
                                                                      goto LABEL_164;
                                                                    }
                                                                    v339 = (_DWORD *)((char *)v339
                                                                                    + (unsigned int)(*v339 + 4));
                                                                    v142 = 0;
                                                                    v340 = v688;
                                                                    if ( v339 > v688 )
                                                                    {
                                                                      v142 = -1073741811;
                                                                      goto LABEL_483;
                                                                    }
                                                                    ++i9;
                                                                  }
                                                                  if ( v339 == v340 )
                                                                  {
                                                                    v341 = v700;
                                                                    goto LABEL_474;
                                                                  }
                                                                  v142 = -1073741811;
LABEL_166:
                                                                  v17 = v142 | 0x10000000;
                                                                  goto LABEL_167;
                                                                }
LABEL_474:
                                                                v658 = v338;
                                                                i6 = (SIZE_T)v721;
                                                                v685 = (SIZE_T)v285;
                                                                v636 = v241;
                                                                if ( !(_DWORD)v690 )
                                                                  goto LABEL_477;
                                                                v342 = GetProcessHeap();
                                                                v341 = HeapAlloc(v342, 8u, Size);
                                                                v142 = 0;
                                                                v700 = v341;
                                                                if ( v341 )
                                                                {
                                                                  v343 = (char *)v707;
LABEL_477:
                                                                  if ( v343 )
                                                                  {
                                                                    memcpy_0(v341, v343, Size);
                                                                    v341 = v700;
                                                                  }
                                                                  v709[1] = v341;
                                                                  v709[0] = (LPVOID)__PAIR64__((unsigned int)v690, i9);
                                                                  v286 = i6;
                                                                  v695 = v636;
                                                                  v692 = (LPVOID)v685;
                                                                  v619 = (_QWORD *)v658;
                                                                  v621 = (void *)i6;
                                                                  if ( (_DWORD)v696 == i9 )
                                                                    goto LABEL_166;
                                                                  v142 = -1073741762;
                                                                  v695 = v636;
                                                                  v692 = (LPVOID)v685;
                                                                  v619 = (_QWORD *)v658;
                                                                  goto LABEL_481;
                                                                }
LABEL_420:
                                                                v142 = -1073741801;
                                                                goto LABEL_166;
                                                              }
LABEL_164:
                                                              v695 = v241;
                                                              v692 = v285;
                                                              v619 = (_QWORD *)v338;
                                                              v621 = (void *)v286;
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
                                                *((_QWORD *)v721 + 1) = v232;
                                                v226 = 0;
                                                memcpy_0(v232, v230, v651);
                                                v7 = (void *)i6;
                                                v9 = Src;
                                                v70 = dwBytes;
                                                v225 = v721;
                                                v233 = v690;
                                                v619 = v698;
                                                v621 = v702;
                                              }
                                              v688 = (LPVOID)v70;
                                              v699 = (SIZE_T)v9;
                                              v722 = v7;
                                              if ( v630 == (unsigned int *)-4LL )
                                              {
                                                v225[4] = 0;
                                                *((_QWORD *)v225 + 3) = 0LL;
                                              }
                                              else
                                              {
                                                v225[4] = Size;
                                                v234 = GetProcessHeap();
                                                v235 = HeapAlloc(v234, 8u, v685);
                                                v227 = 0LL;
                                                if ( !v235 )
                                                {
LABEL_812:
                                                  v226 = -1073741801;
                                                  goto LABEL_484;
                                                }
                                                *((_QWORD *)v721 + 3) = v235;
                                                v226 = 0;
                                                memcpy_0(v235, v630 + 1, v685);
                                                v233 = v690;
                                                v225 = v721;
                                                v722 = v7;
                                                v699 = (SIZE_T)v9;
                                                v688 = (LPVOID)v70;
                                              }
                                              if ( !v233 )
                                              {
                                                v225[8] = 0;
                                                *((_QWORD *)v225 + 5) = 0LL;
                                                goto LABEL_340;
                                              }
                                              v236 = (unsigned int)v707;
                                              v225[8] = v707;
                                              v237 = v236;
                                              v652 = v236;
                                              v238 = GetProcessHeap();
                                              v239 = HeapAlloc(v238, 8u, v237);
                                              v227 = 0LL;
                                              if ( v239 )
                                              {
                                                *((_QWORD *)v721 + 5) = v239;
                                                v226 = 0;
                                                memcpy_0(v239, v690, v652);
                                                v225 = v721;
                                                v722 = v7;
                                                v699 = (SIZE_T)v9;
                                                v688 = (LPVOID)v70;
LABEL_340:
                                                v689 = v225;
                                                v227 = 0LL;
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
                                    v17 = (unsigned __int16)LastError | 0x80070000;
                                  v207 = i9 + v696 + 4;
                                  if ( v17 >= 0 )
                                    v17 = -2147467259;
                                }
                                v212 = v688;
                                v619 = v688;
                                if ( v17 == -805306333 )
                                {
                                  v7 = v722;
                                  v17 = -2147024774;
                                  v9 = (_OWORD *)i6;
                                  v215 = (void *)v699;
                                  goto LABEL_274;
                                }
                                v211 = v722;
                                v208 = v70;
                                v210 = i6;
                                v7 = v722;
                                v209 = (void *)v699;
                                v9 = (_OWORD *)i6;
                                v621 = (void *)v699;
                                if ( v17 < 0 )
                                  goto LABEL_167;
                                goto LABEL_305;
                              }
                            }
                          }
                        }
                      }
                    }
                    v191 = GetProcessHeap();
                    HeapFree(v191, 0, v722);
                    v17 = -805306219;
                    goto LABEL_167;
                  }
                  v132 = v689;
LABEL_158:
                  v689 = 0LL;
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
    goto LABEL_41;
LABEL_252:
  if ( v703 )
    v17 = v703;
LABEL_41:
  lpMem[0] = 0LL;
  v32 = lpMem[1];
  if ( lpMem[1] )
  {
    v33 = GetProcessHeap();
    HeapFree(v33, 0, v32);
    lpMem[1] = 0LL;
  }
  v709[0] = 0LL;
  v34 = v709[1];
  if ( v709[1] )
  {
    v35 = GetProcessHeap();
    HeapFree(v35, 0, v34);
    v709[1] = 0LL;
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
    if ( !v711 )
    {
LABEL_11:
      if ( v712 == 4 )
      {
        v4 = *v2;
        v3 = (int)v6;
      }
      else
      {
        v3 = -1073418210;
        v4 = v710;
      }
      LocalFree(v2);
      goto LABEL_7;
    }
    *(_OWORD *)v704 = 0LL;
    v301 = 0LL;
    *(_OWORD *)v713 = 0LL;
    v302 = GetProcessHeap();
    v303 = HeapAlloc(v302, 8u, 0xA0uLL);
    if ( v303 )
    {
      i9 = 160;
      *v303 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
      v303[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
      v303[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
      v303[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
      v303[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
      v303[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
      v303[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
      v303[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
      v303[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
      v303[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
      v304 = GetProcessHeap();
      v305 = HeapAlloc(v304, 8u, 8uLL);
      v306 = v305;
      if ( !v305 )
        goto LABEL_398;
      *v305 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
      v654 = __rdtsc();
      v301 = v306;
      HIDWORD(v704[0]) = 196;
      v307 = GetProcessHeap();
      v308 = HeapAlloc(v307, 8u, 0xC4uLL);
      if ( !v308 )
        goto LABEL_398;
      v704[1] = (size_t)v308;
      LODWORD(v704[0]) = 0;
      v309 = i9;
      if ( v308 + 1 < v308 )
        goto LABEL_398;
      if ( (unsigned __int64)(v308 + 2) > v704[1] + HIDWORD(v704[0]) )
        goto LABEL_398;
      *v308 = 4;
      v308[1] = 4;
      v316 = ++LODWORD(v704[0]);
      if ( !(_DWORD)v309 )
        goto LABEL_398;
      if ( v704[1] )
      {
        v317 = (_DWORD *)v704[1];
        for ( i3 = 0; i3 < v316; ++i3 )
        {
          v319 = *v317 + 4;
          if ( v319 < 4 || (_DWORD *)((char *)v317 + v319) < v317 )
            goto LABEL_398;
          v317 = (_DWORD *)((char *)v317 + v319);
        }
        if ( v317 + 1 < v317 || (unsigned __int64)v317 + (unsigned int)v309 + 4 > v704[1] + HIDWORD(v704[0]) )
          goto LABEL_398;
        *v317 = v309;
        memcpy_0(v317 + 1, v303, (unsigned int)v309);
        v310 = 4;
      }
      else
      {
        LODWORD(v690) = 0;
        if ( (int)RtlUIntAdd(4LL, v309, &v690) < 0
          || (int)RtlUIntAdd(HIDWORD(v704[0]), (unsigned int)v690, (char *)v704 + 4) < 0 )
        {
          goto LABEL_398;
        }
      }
      v311 = ++LODWORD(v704[0]);
      if ( v301 )
      {
        if ( v704[1] )
        {
          v320 = (_DWORD *)v704[1];
          for ( i4 = 0; i4 < v311; ++i4 )
          {
            v322 = *v320 + 4;
            if ( v322 < v310 || (_DWORD *)((char *)v320 + v322) < v320 )
              goto LABEL_398;
            v320 = (_DWORD *)((char *)v320 + v322);
          }
          if ( v320 + 1 < v320 || (unsigned __int64)(v320 + 3) > v704[1] + HIDWORD(v704[0]) )
            goto LABEL_398;
          *v320 = 8;
          memcpy_0(v320 + 1, v301, 8uLL);
          v323 = 4;
        }
        else
        {
          LODWORD(v690) = 0;
          if ( (int)RtlUIntAdd(v310, 8LL, &v690) < 0
            || (int)RtlUIntAdd(HIDWORD(v704[0]), (unsigned int)v690, (char *)v704 + 4) < 0 )
          {
            goto LABEL_398;
          }
        }
        v324 = ++LODWORD(v704[0]);
        if ( v704[1] )
        {
          v325 = v704[1];
          for ( i5 = 0; i5 < v324; ++i5 )
          {
            v327 = *(_DWORD *)v325 + 4;
            if ( v327 < v323 || v325 + v327 < v325 )
              goto LABEL_398;
            v325 += v327;
          }
          if ( v325 + 4 < v325 || v325 + 12 > v704[1] + HIDWORD(v704[0]) )
            goto LABEL_398;
          *(_DWORD *)v325 = 8;
          *(_QWORD *)(v325 + 4) = v654;
        }
        else
        {
          LODWORD(v690) = 0;
          if ( (int)RtlUIntAdd(v323, 8LL, &v690) < 0
            || (int)RtlUIntAdd(HIDWORD(v704[0]), (unsigned int)v690, (char *)v704 + 4) < 0 )
          {
            goto LABEL_398;
          }
        }
        ++LODWORD(v704[0]);
        i9 = 8;
        LODWORD(v690) = 0;
        if ( (int)RtlUIntAdd(v323, 8LL, &v690) >= 0 && (int)RtlUIntAdd(8LL, (unsigned int)v690, &i9) >= 0 )
        {
          LODWORD(v707) = i9;
          LODWORD(Size) = 0;
          v620 = 0LL;
          v622 = 0LL;
          v702 = 0LL;
          LODWORD(v700) = 0;
          v692 = 0LL;
          v695 = 0LL;
          v672 = __rdtsc();
          if ( (unsigned int)(HIDWORD(v704[0]) + 8) >= 8 )
          {
            v699 = (SIZE_T)v303;
            v566 = (HIDWORD(v704[0]) + 15) & 0xFFFFFFF8;
            v690 = v301;
            if ( v566 >= HIDWORD(v704[0]) + 8 )
            {
              v567 = v566;
              v568 = GetProcessHeap();
              v688 = HeapAlloc(v568, 8u, (unsigned int)v567);
              v387 = (char *)v688;
              if ( !v688 )
              {
                v403 = -805306345;
LABEL_542:
                if ( v403 >= 0 )
                {
                  if ( LODWORD(v713[0]) )
                  {
                    v425 = v713[1];
                    if ( v713[1] )
                    {
                      v693 = (SIZE_T)v713[1];
                      if ( (int)RtlULongLongAdd(v713[1], 4LL, &v693) >= 0 )
                      {
                        v428 = (int *)v693;
                        if ( !*v425 )
                          v428 = 0LL;
                        if ( *v425 == (_DWORD)v427 && *v428 >= 0 && v425 && v426 > 1 )
                        {
                          for ( i6 = (SIZE_T)v425; ; v425 = (_DWORD *)i6 )
                          {
                            v429 = RtlULongLongAdd(v425, v427, &i6);
                            if ( v430 || v429 < 0 || (int)RtlULongLongAdd(i6, (unsigned int)*v425, &i6) < 0 )
                              break;
                          }
                        }
                      }
                    }
                  }
                }
                goto LABEL_398;
              }
              v569 = (char *)v688 + 4;
              *(_DWORD *)v688 = v704[0];
              if ( v387 + 4 < v387 || (*v569 = HIDWORD(v704[0]), v387 + 8 < v387 + 4) )
              {
                v693 = (SIZE_T)v387;
                v387 = 0LL;
                v688 = 0LL;
                v699 = (SIZE_T)v303;
                v690 = v301;
                v559 = GetProcessHeap();
                HeapFree(v559, 0, (LPVOID)v693);
                v403 = -805306219;
                goto LABEL_518;
              }
              *(_QWORD *)&v387[v567 - 8] = v672;
              memcpy_0(v387 + 8, (const void *)v704[1], HIDWORD(v704[0]));
              LODWORD(Size) = v567;
              v689 = 0LL;
              if ( v387 )
              {
                if ( !(_DWORD)v567
                  || (Src = (void *)((unsigned int)v567 + 8LL),
                      v560 = DirectUI::HAlloc((DirectUI *)Src, v570),
                      v685 = (SIZE_T)v560,
                      v561 = 0,
                      !v560) )
                {
                  v403 = -805306367;
                  goto LABEL_519;
                }
                v684 = 0;
                v562 = 0LL;
                do
                  v561 ^= v387[v562++];
                while ( v562 < (unsigned int)v567 );
                v684 = v561;
                v563 = (SIZE_T)v560;
                i6 = (SIZE_T)v560;
                v378 = -1;
                v722 = (LPVOID)0xC81ECB17B1B54A58LL;
                v564 = v387;
                LODWORD(v698) = 0;
                v377 = 0;
                i9 = 0;
                v565 = Size & 7;
                if ( (Size & 7) != 0 )
                {
                  v603 = 0;
                  v604 = 0;
                  v605 = 0;
                  v606 = v701;
                  do
                  {
                    v607 = (unsigned __int8)*v564++;
                    if ( v605 >= 4 )
                      v603 |= v607 << v606;
                    else
                      v604 |= v607 << (v606 - 32);
                    ++v605;
                    v606 -= 8;
                  }
                  while ( (int)v605 < (int)v565 );
                  v377 = v604 ^ 0xB17A307A;
                  v608 = v604 ^ 0xB17A307A;
                  v609 = 0;
                  LODWORD(v690) = 0;
                  v610 = i6;
                  v611 = v603 ^ 0x42F6B18D;
                  do
                  {
                    v693 = v610 + 1;
                    if ( v609 >= 4 )
                    {
                      v611 = (v611 << 8) | HIBYTE(v611);
                      v612 = v611;
                    }
                    else
                    {
                      v608 = (v608 << 8) | HIBYTE(v608);
                      v612 = v608;
                    }
                    *(_BYTE *)i6 = v612;
                    v610 = v693;
                    v609 = (_DWORD)v690 + 1;
                    LODWORD(v690) = v609;
                    i6 = v693;
                  }
                  while ( v609 < (int)v565 );
                  i9 = v604;
                  v563 = v693;
                  LODWORD(v698) = v603;
                  v688 = v387;
                  v690 = v301;
                  v699 = (SIZE_T)v303;
                  if ( v565 <= 4 )
                  {
                    v378 = 0;
                    if ( v565 < 4 )
                      v377 = v377 >> (8 * (4 - v565)) << (8 * (4 - v565));
                  }
                  else
                  {
                    v378 = (v603 ^ 0x42F6B18Du) >> (8 * (8 - v565)) << (8 * (8 - v565));
                  }
                }
                if ( (unsigned __int64)(unsigned int)Size >> 3 )
                {
                  v384 = HIDWORD(v722);
                  v383 = (unsigned __int8 *)(v564 + 2);
                  v380 = i9;
                  v385 = (int)v698;
                  v386 = (unsigned __int64)(unsigned int)Size >> 3;
                  v638 = (char *)(v563 + 7);
                  v350 = WORD2(v722);
                  do
                  {
                    v351 = v383[5] | ((v383[4] | ((v383[3] | (v383[2] << 8)) << 8)) << 8);
                    v662 = (SIZE_T)(v383 + 8);
                    v352 = v351 ^ v378;
                    v353 = (v383[1] | ((*v383 | ((*(v383 - 1) | (*(v383 - 2) << 8)) << 8)) << 8)) ^ v384 ^ (v352 - 19032) ^ v377;
                    v354 = (__ROR4__(v353, 7) + WORD1(v722) * __ROR4__(v384 ^ v353, 15)) ^ v352;
                    v355 = (v350 * __ROR4__(v354 - 1313519016, 9) - __ROR4__(v354, 10)) ^ v353;
                    v356 = (__ROR4__(v355, 27) + HIWORD(v722) * __ROR4__(v355 ^ v350, 28)) ^ v354;
                    v357 = (v384 - (v356 ^ 0xB1B54A58)) ^ v355;
                    v358 = (WORD1(v722) * (v357 - 19032) - (v357 >> 6)) ^ v356;
                    v359 = (19032 * (v350 ^ __ROR4__(v358, 15))) ^ v357;
                    v360 = (v350 * (HIWORD(v722) + __ROR4__(~v359, 3))) ^ v358;
                    v361 = (v360 - v384 - 19032) ^ v359;
                    v362 = (WORD1(v722) * (v361 ^ HIWORD(v722))) ^ __ROR4__(v361, 10) ^ v360;
                    v363 = __ROR4__(v362, 3) ^ (v350 * __ROR4__(v362 ^ 0x4A58, 26)) ^ v361;
                    v364 = (19032 * (__ROR4__(v363, 15) - HIWORD(v722))) ^ v362;
                    v365 = (v364 >> 15) ^ (19032 * ((8 * (v364 - v350)) | ((v364 - v350) >> 29))) ^ (v364 >> 1) ^ (19032 * (v364 ^ HIWORD(v722))) ^ v363;
                    v366 = (WORD1(v722) * (v365 - v350) - (v365 >> 13)) ^ v364;
                    v367 = __ROR4__(v366, 11) ^ (v350 * __ROR4__(-1313519016 - v366, 9)) ^ v365;
                    v368 = (v367 - HIWORD(v722) + 1313519016) ^ v366;
                    v369 = (19032 * (WORD1(v722) ^ v368) - __ROR4__(v368, 7)) ^ v367;
                    v370 = (WORD1(v722) * __ROR4__(HIWORD(v722) ^ v369, 28) - __ROR4__(v369, 16)) ^ v368;
                    v371 = (__ROR4__(v370, 4) + v350 * __ROR4__(-1313519016 - v370, 10)) ^ v369;
                    v372 = __ROR4__(v371, 9) ^ (HIWORD(v722) * __ROR4__(v371 + 1313519016, 4)) ^ v370;
                    v373 = (19032 * __ROR4__(v372 ^ v384, 24) - __ROR4__(v372, 30)) ^ v371;
                    v374 = (WORD1(v722) * __ROR4__(v384 - v373, 11) - __ROR4__(v373, 12)) ^ v372;
                    v375 = (v374 >> 8) ^ (v350 * (WORD1(v722) ^ v374)) ^ v373;
                    v376 = v375 ^ v384 ^ v374 ^ 0xB1B54A58;
                    v377 = v380 ^ v375;
                    v378 = v385 ^ v376;
                    v379 = v638;
                    v638 += 8;
                    v380 = v383[1] | ((*v383 | ((*(v383 - 1) | (*(v383 - 2) << 8)) << 8)) << 8);
                    v381 = ((unsigned __int64)v377 >> 8) | (v377 << 24);
                    *(v379 - 4) = v377;
                    *v379 = v378;
                    *(v379 - 5) = (unsigned __int64)v377 >> 8;
                    *(v379 - 1) = (unsigned __int64)v378 >> 8;
                    v382 = (v381 >> 8) | (v381 << 24);
                    v383 = (unsigned __int8 *)v662;
                    *(v379 - 6) = v382;
                    *(v379 - 2) = (unsigned __int16)((unsigned __int64)v378 >> 8) >> 8;
                    *(v379 - 7) = __ROR4__(v382, 8);
                    v384 = HIDWORD(v722);
                    *(v379 - 3) = __ROR4__(
                                    ((((unsigned __int64)v378 >> 8) | (v378 << 24)) >> 8) | ((((unsigned __int64)v378 >> 8) | (v378 << 24)) << 24),
                                    8);
                    v385 = v351;
                    --v386;
                  }
                  while ( v386 );
                  v2 = v708;
                  v303 = (_OWORD *)v699;
                  v301 = v690;
                  v387 = (char *)v688;
                }
                *(_QWORD *)(v685 + (unsigned int)Size) = v684;
                v388 = GetProcessHeap();
                v389 = HeapAlloc(v388, 8u, 0x30uLL);
                v693 = (SIZE_T)v389;
                v390 = 0LL;
                if ( v389 )
                  v390 = v389;
                v391 = v389 == 0LL ? 0xC0000017 : 0;
                if ( v693 )
                {
                  v392 = (unsigned int)Src;
                  *(_DWORD *)v390 = (_DWORD)Src;
                  v393 = GetProcessHeap();
                  v394 = HeapAlloc(v393, 8u, v392);
                  if ( v394 )
                  {
                    v390[1] = v394;
                    memcpy_0(v394, (const void *)v685, v392);
                    *((_DWORD *)v390 + 4) = 160;
                    v395 = GetProcessHeap();
                    v396 = HeapAlloc(v395, 8u, 0xA0uLL);
                    if ( v396 )
                    {
                      v390[3] = v396;
                      *v396 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                      v396[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                      v396[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                      v396[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                      v396[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                      v396[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                      v396[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                      v396[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                      v396[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                      v396[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                      *((_DWORD *)v390 + 8) = 8;
                      v397 = GetProcessHeap();
                      v398 = HeapAlloc(v397, 8u, 8uLL);
                      if ( v398 )
                      {
                        v390[5] = v398;
                        v391 = 0;
                        *v398 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                        v399 = (unsigned int *)v390;
                        goto LABEL_515;
                      }
                    }
                  }
                  v391 = -1073741801;
                }
                if ( v390 )
                {
                  v677 = (void *)v390[1];
                  if ( v677 )
                  {
                    v589 = GetProcessHeap();
                    HeapFree(v589, 0, v677);
                    v390[1] = 0LL;
                  }
                  v678 = (void *)v390[3];
                  if ( v678 )
                  {
                    v590 = GetProcessHeap();
                    HeapFree(v590, 0, v678);
                    v390[3] = 0LL;
                  }
                  v679 = (void *)v390[5];
                  if ( v679 )
                  {
                    v591 = GetProcessHeap();
                    HeapFree(v591, 0, v679);
                    v390[5] = 0LL;
                  }
                  v592 = GetProcessHeap();
                  HeapFree(v592, 0, v390);
                }
                if ( v391 < 0 )
                {
                  v400 = 0LL;
LABEL_516:
                  v620 = v400;
                  v401 = GetProcessHeap();
                  HeapFree(v401, 0, (LPVOID)v685);
                  v402 = v689;
                  if ( v689 )
                  {
                    v680 = (void *)*((_QWORD *)v689 + 1);
                    if ( v680 )
                    {
                      v613 = GetProcessHeap();
                      HeapFree(v613, 0, v680);
                      v402 = v689;
                      *((_QWORD *)v689 + 1) = 0LL;
                    }
                    v681 = (void *)v402[3];
                    if ( v681 )
                    {
                      v614 = GetProcessHeap();
                      HeapFree(v614, 0, v681);
                      v402 = v689;
                      *((_QWORD *)v689 + 3) = 0LL;
                    }
                    v682 = (void *)v402[5];
                    if ( v682 )
                    {
                      v615 = GetProcessHeap();
                      HeapFree(v615, 0, v682);
                      *((_QWORD *)v689 + 5) = 0LL;
                    }
                    v616 = GetProcessHeap();
                    HeapFree(v616, 0, v689);
                    v620 = v400;
                  }
                  v403 = v391 | 0x10000000;
                  if ( v403 < 0 )
                  {
LABEL_518:
                    if ( !v387 )
                    {
LABEL_520:
                      if ( v620 )
                      {
                        v405 = (void *)v620[1];
                        if ( v405 )
                        {
                          v406 = GetProcessHeap();
                          HeapFree(v406, 0, v405);
                          v620[1] = 0LL;
                        }
                        v407 = (void *)v620[3];
                        if ( v407 )
                        {
                          v408 = GetProcessHeap();
                          HeapFree(v408, 0, v407);
                          v620[3] = 0LL;
                        }
                        v409 = (void *)v620[5];
                        if ( v409 )
                        {
                          v410 = GetProcessHeap();
                          HeapFree(v410, 0, v409);
                          v620[5] = 0LL;
                        }
                        v411 = GetProcessHeap();
                        HeapFree(v411, 0, v620);
                      }
                      if ( v622 )
                      {
                        v412 = GetProcessHeap();
                        HeapFree(v412, 0, v622);
                      }
                      v413 = v702;
                      if ( v702 )
                      {
                        v414 = GetProcessHeap();
                        HeapFree(v414, 0, v413);
                      }
                      v415 = v692;
                      if ( v692 )
                      {
                        v416 = (void *)*((_QWORD *)v692 + 1);
                        if ( v416 )
                        {
                          v417 = GetProcessHeap();
                          HeapFree(v417, 0, v416);
                          v415[1] = 0LL;
                        }
                        v418 = (void *)v415[3];
                        if ( v418 )
                        {
                          v419 = GetProcessHeap();
                          HeapFree(v419, 0, v418);
                          v415[3] = 0LL;
                        }
                        v420 = (void *)v415[5];
                        if ( v420 )
                        {
                          v421 = GetProcessHeap();
                          HeapFree(v421, 0, v420);
                          v415[5] = 0LL;
                        }
                        v422 = GetProcessHeap();
                        HeapFree(v422, 0, v415);
                      }
                      v423 = v695;
                      if ( v695 )
                      {
                        v424 = GetProcessHeap();
                        HeapFree(v424, 0, v423);
                      }
                      goto LABEL_542;
                    }
LABEL_519:
                    v404 = GetProcessHeap();
                    HeapFree(v404, 0, v387);
                    goto LABEL_520;
                  }
                  v639 = v400 + 8;
                  LODWORD(v696) = v400[8];
                  v431 = v400[4];
                  v693 = (SIZE_T)(v400 + 4);
                  if ( *v400 >= 0xFFFFFFFC )
                  {
LABEL_558:
                    v403 = -805306219;
                    goto LABEL_518;
                  }
                  v432 = *v400 + 8;
                  v620 = v400;
                  if ( v432 < *v400 + 4
                    || (v433 = v432 + v431, v432 + v431 < v432)
                    || (v434 = v433 + 4, v433 + 4 < v433)
                    || v434 + (unsigned int)v696 < v434 )
                  {
                    v403 = -805306219;
                    v620 = v400;
                    goto LABEL_518;
                  }
                  i6 = v434 + (unsigned int)v696;
                  v435 = GetProcessHeap();
                  v436 = HeapAlloc(v435, 8u, i6);
                  v688 = v436;
                  if ( !v436 )
                  {
                    v622 = 0LL;
                    v558 = -1073741801;
                    goto LABEL_710;
                  }
                  *v436 = *v400;
                  v663 = (SIZE_T)(v436 + 1);
                  if ( v436 + 1 < v436 )
                  {
                    v688 = v436;
                  }
                  else
                  {
                    memcpy_0(v436 + 1, *((const void **)v400 + 1), *v400);
                    v437 = (_DWORD *)(v663 + *v400);
                    if ( (unsigned __int64)v437 >= v663 )
                    {
                      v471 = (unsigned int *)v693;
                      *v437 = *(_DWORD *)v693;
                      v665 = (SIZE_T)(v437 + 1);
                      if ( v437 + 1 >= v437 )
                      {
                        memcpy_0(v437 + 1, *((const void **)v400 + 3), *v471);
                        v472 = v665;
                        v473 = (_DWORD *)(v665 + *(unsigned int *)v693);
                        v666 = (SIZE_T)v473;
                        if ( (unsigned __int64)v473 >= v472 )
                        {
                          *v473 = *v639;
                          if ( v473 + 1 >= v473 )
                          {
                            memcpy_0(v473 + 1, *((const void **)v400 + 5), (unsigned int)*v639);
                            if ( v666 + 4 + (unsigned int)*v639 >= v666 + 4 )
                            {
                              v622 = v688;
                              v685 = (SIZE_T)v301;
                              v439 = -1;
                              if ( (unsigned int)v707 < 0xFFFFFFF8 )
                                v439 = v707 + 8;
                              v403 = (unsigned int)v707 >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
                              if ( (unsigned int)(v707 + 8) < 8 )
                              {
                                if ( v403 < 0 )
                                  goto LABEL_518;
                                v442 = v688;
                                v454 = (unsigned int)v700;
                                goto LABEL_600;
                              }
                              v440 = (v439 + 7) & 0xFFFFFFF8;
                              if ( v440 >= v439 )
                              {
                                v441 = v440 + 8;
                                v301 = (void *)v685;
                                v442 = v688;
                                v622 = v688;
                                v620 = v400;
                                if ( v440 + 8 < v440 )
                                {
                                  v403 = -1073741675;
                                  v620 = v400;
                                  v622 = v688;
                                  goto LABEL_518;
                                }
                                if ( !v704[1] )
                                  goto LABEL_695;
                                v620 = v400;
                                v622 = v688;
                                if ( LODWORD(v704[0]) <= 1 )
                                  goto LABEL_695;
                                v443 = (unsigned int *)v704[1];
                                for ( i7 = 0; ; i7 = 1 )
                                {
                                  v445 = *v443;
                                  v446 = v443 + 1;
                                  if ( i7 )
                                    break;
                                  v622 = v688;
                                  v620 = v400;
                                  if ( v446 < v443 )
                                    goto LABEL_578;
                                  v443 = (unsigned int *)((char *)v446 + v445);
                                  if ( (unsigned int *)((char *)v446 + v445) < v446 )
                                    goto LABEL_580;
                                }
                                if ( v446 < v443 )
                                  goto LABEL_578;
                                v620 = v400;
                                v622 = v688;
                                if ( LODWORD(v704[0]) <= 2 )
                                {
LABEL_695:
                                  v403 = -1073741811;
                                  goto LABEL_518;
                                }
                                v447 = (_DWORD *)v704[1];
                                for ( i8 = 0; ; ++i8 )
                                {
                                  LODWORD(v690) = *v447;
                                  v449 = v447 + 1;
                                  if ( i8 >= 2 )
                                    break;
                                  v622 = v688;
                                  v620 = v400;
                                  if ( v449 < v447 )
                                    goto LABEL_578;
                                  v447 = (_DWORD *)((char *)v449 + (unsigned int)v690);
                                  if ( v447 < v449 )
                                    goto LABEL_580;
                                }
                                if ( v449 >= v447 )
                                {
                                  v450 = v441 + 4;
                                  v622 = v688;
                                  v620 = v400;
                                  if ( v441 >= 0xFFFFFFFC
                                    || (v451 = v441 + 8, v450 + 4 < v450)
                                    || (v452 = v451 + v445, v451 + (unsigned int)v445 < v451)
                                    || (v453 = v452 + 4, v452 + 4 < v452)
                                    || (v454 = v453 + (_DWORD)v690,
                                        LODWORD(v700) = v453 + (_DWORD)v690,
                                        v453 + (unsigned int)v690 < v453) )
                                  {
LABEL_580:
                                    v403 = -1073741675;
                                    v620 = v400;
                                    v622 = v688;
                                    goto LABEL_518;
                                  }
                                  if ( v454 > 0x400000 )
                                  {
                                    v403 = -2147418113;
                                    goto LABEL_518;
                                  }
                                  v620 = v400;
                                  v622 = v688;
LABEL_600:
                                  v640 = v400;
                                  v455 = v454;
                                  v664 = (SIZE_T)v442;
                                  v456 = GetProcessHeap();
                                  v457 = (unsigned int *)HeapAlloc(v456, 8u, v455);
                                  v458 = (unsigned int *)v702;
                                  if ( v457 )
                                    v458 = v457;
                                  v702 = v458;
                                  v403 = v457 != 0LL ? 0x10000000 : -805306345;
                                  if ( !v457 )
                                    goto LABEL_518;
                                  hModule = 0LL;
                                  v716 = 0LL;
                                  v717 = 0LL;
                                  if ( !v622 || !v458 )
                                  {
                                    v403 = -2147024809;
                                    goto LABEL_518;
                                  }
                                  *(_QWORD *)&v716 = v622;
                                  LODWORD(v717) = i6;
                                  *(_QWORD *)((char *)&v717 + 4) = (unsigned int)v700;
                                  *((_QWORD *)&v716 + 1) = v458;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                    && (v459 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v460 = ((__int64 (__fastcall *)(__int64, __int128 *, __int64, _QWORD))v459)(
                                             134LL,
                                             &v716,
                                             32LL,
                                             0LL);
                                    v403 = v460 | 0x10000000;
                                    if ( v460 >= 0 )
                                    {
                                      v461 = DWORD1(v717);
                                      goto LABEL_616;
                                    }
                                  }
                                  else
                                  {
                                    v462 = GetLastError();
                                    v403 = v462;
                                    if ( v462 > 0 )
                                      v403 = (unsigned __int16)v462 | 0x80070000;
                                    if ( v403 >= 0 )
                                      v403 = -2147467259;
                                  }
                                  if ( v403 == -805306333 )
                                  {
                                    v403 = -2147024774;
                                    goto LABEL_518;
                                  }
                                  if ( v403 < 0 )
                                    goto LABEL_518;
                                  v461 = (unsigned int)v700;
LABEL_616:
                                  v689 = 0LL;
                                  if ( v461 < 4 )
                                    goto LABEL_857;
                                  v463 = *v458;
                                  v464 = v458 + 1;
                                  i9 = *v458;
                                  if ( v458 + 1 < v458 )
                                    goto LABEL_558;
                                  v622 = (void *)v664;
                                  v620 = v640;
                                  if ( v461 - 4 < (unsigned int)v463 )
                                  {
                                    v403 = -805306306;
                                  }
                                  else
                                  {
                                    v465 = (unsigned int *)((char *)v464 + v463);
                                    Size = v463;
                                    v721 = (char *)v464 + v463;
                                    if ( (unsigned int *)((char *)v464 + v463) >= v464 )
                                    {
                                      v466 = v463 + 4;
                                      if ( (unsigned int)v463 >= 0xFFFFFFFC )
                                      {
LABEL_639:
                                        v620 = v640;
                                        goto LABEL_625;
                                      }
                                      if ( v461 - v466 >= 4 )
                                      {
                                        v467 = (unsigned int)*v465;
                                        v468 = v465 + 1;
                                        LODWORD(v700) = *v465;
                                        v622 = (void *)v664;
                                        v620 = v640;
                                        if ( v465 + 1 < v465 )
                                          goto LABEL_558;
                                        v469 = v466 + 4;
                                        v470 = v640;
                                        if ( v466 + 4 < v466 )
                                          goto LABEL_624;
                                        if ( v461 - v469 >= (unsigned int)v467 )
                                        {
                                          v474 = (_DWORD *)((char *)v468 + v467);
                                          v693 = v467;
                                          v622 = (void *)v664;
                                          v620 = v640;
                                          if ( (_DWORD *)((char *)v468 + v467) < v468 )
                                            goto LABEL_558;
                                          v475 = v467 + v469;
                                          v470 = v640;
                                          if ( (unsigned int)v467 + v469 < v469 )
                                          {
LABEL_624:
                                            v620 = v470;
LABEL_625:
                                            v403 = -805306219;
                                            v622 = (void *)v664;
                                            goto LABEL_518;
                                          }
                                          if ( v461 - v475 >= 4 )
                                          {
                                            v476 = *v474;
                                            LODWORD(v707) = *v474;
                                            v705 = v474 + 1;
                                            v622 = (void *)v664;
                                            v620 = v640;
                                            if ( v474 + 1 < v474 )
                                              goto LABEL_558;
                                            LODWORD(v690) = v475 + 4;
                                            if ( v475 + 4 < v475 )
                                            {
                                              v403 = -805306219;
                                              goto LABEL_678;
                                            }
                                            dwBytes = v664;
                                            Src = v387;
                                            v685 = (SIZE_T)v303;
                                            i6 = (SIZE_T)v640;
                                            if ( v461 - (unsigned int)v690 >= v476 )
                                            {
                                              LODWORD(v696) = (_DWORD)v690 + v476;
                                              if ( (unsigned int)v690 + v476 < (unsigned int)v690 )
                                                goto LABEL_639;
                                              if ( v461 == (_DWORD)v696 && i9 + v476 + (_DWORD)v700 + 12LL == v461 )
                                              {
                                                v477 = GetProcessHeap();
                                                v478 = HeapAlloc(v477, 8u, 0x30uLL);
                                                v667 = (SIZE_T)v478;
                                                v479 = 0LL;
                                                if ( v478 )
                                                  v479 = v478;
                                                v722 = v479;
                                                v480 = v478 == 0LL ? 0xC0000017 : 0;
                                                v481 = 0LL;
                                                v400 = (unsigned int *)i6;
                                                v482 = dwBytes;
                                                v620 = (_QWORD *)i6;
                                                v690 = v301;
                                                v699 = (SIZE_T)v303;
                                                v688 = v387;
                                                v622 = (void *)dwBytes;
                                                if ( !v667 )
                                                  goto LABEL_745;
                                                v483 = (char *)v702 + 4;
                                                if ( v702 == (LPVOID)-4LL )
                                                {
                                                  v481 = v705;
                                                  v400 = (unsigned int *)i6;
                                                  *v479 = 0;
                                                  *((_QWORD *)v479 + 1) = 0LL;
                                                  v705 = v481;
                                                  v699 = (SIZE_T)v303;
                                                }
                                                else
                                                {
                                                  *v479 = i9;
                                                  v484 = GetProcessHeap();
                                                  v485 = Size;
                                                  v486 = HeapAlloc(v484, 8u, Size);
                                                  if ( !v486 )
                                                  {
                                                    v400 = (unsigned int *)i6;
                                                    v480 = -1073741801;
                                                    v303 = (_OWORD *)v685;
                                                    v387 = (char *)Src;
                                                    v620 = (_QWORD *)i6;
                                                    v699 = v685;
                                                    v688 = Src;
                                                    v622 = (void *)dwBytes;
                                                    v690 = v301;
LABEL_745:
                                                    v578 = v722;
                                                    if ( v722 )
                                                    {
                                                      v674 = (void *)*((_QWORD *)v722 + 1);
                                                      if ( v674 )
                                                      {
                                                        v579 = GetProcessHeap();
                                                        HeapFree(v579, 0, v674);
                                                        v578 = v722;
                                                        *((_QWORD *)v722 + 1) = 0LL;
                                                      }
                                                      v675 = (void *)v578[3];
                                                      if ( v675 )
                                                      {
                                                        v580 = GetProcessHeap();
                                                        HeapFree(v580, 0, v675);
                                                        v578 = v722;
                                                        *((_QWORD *)v722 + 3) = 0LL;
                                                      }
                                                      v676 = (void *)v578[5];
                                                      if ( v676 )
                                                      {
                                                        v581 = GetProcessHeap();
                                                        HeapFree(v581, 0, v676);
                                                        *((_QWORD *)v722 + 5) = 0LL;
                                                      }
                                                      v582 = GetProcessHeap();
                                                      HeapFree(v582, 0, v722);
                                                    }
                                                    v479 = v689;
LABEL_655:
                                                    if ( v480 < 0 )
                                                    {
                                                      v692 = 0LL;
                                                      if ( v479 )
                                                      {
                                                        v669 = (void *)*((_QWORD *)v479 + 1);
                                                        if ( v669 )
                                                        {
                                                          v554 = GetProcessHeap();
                                                          HeapFree(v554, 0, v669);
                                                          v479 = v689;
                                                          *((_QWORD *)v689 + 1) = 0LL;
                                                        }
                                                        v670 = (void *)*((_QWORD *)v479 + 3);
                                                        if ( v670 )
                                                        {
                                                          v555 = GetProcessHeap();
                                                          HeapFree(v555, 0, v670);
                                                          v479 = v689;
                                                          *((_QWORD *)v689 + 3) = 0LL;
                                                        }
                                                        v671 = (void *)*((_QWORD *)v479 + 5);
                                                        if ( v671 )
                                                        {
                                                          v556 = GetProcessHeap();
                                                          HeapFree(v556, 0, v671);
                                                          *((_QWORD *)v689 + 5) = 0LL;
                                                        }
                                                        v557 = GetProcessHeap();
                                                        HeapFree(v557, 0, v689);
                                                        v692 = 0LL;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v692 = v479;
                                                    }
                                                    v403 = v480 | 0x10000000;
                                                    if ( v403 < 0 )
                                                      goto LABEL_518;
                                                    v493 = v692;
                                                    if ( !v692
                                                      || (v685 = *((_QWORD *)v692 + 1)) == 0
                                                      || !*(_DWORD *)v692 )
                                                    {
                                                      v403 = -805306355;
                                                      goto LABEL_518;
                                                    }
                                                    v641 = (DirectUI *)(*(unsigned int *)v692 - 8LL);
                                                    v494 = DirectUI::HAlloc(v641, (unsigned __int64)v481);
                                                    v495 = 0;
                                                    v695 = v494;
                                                    v496 = (DirectUI *)v494;
                                                    if ( !v494 )
                                                    {
LABEL_672:
                                                      v403 = -805306367;
                                                      v695 = 0LL;
                                                      goto LABEL_518;
                                                    }
                                                    v497 = (unsigned __int64)v641;
                                                    v498 = 0;
                                                    v499 = (unsigned __int8 *)v685;
                                                    v684 = 0;
                                                    v500 = (SIZE_T)v496;
                                                    i6 = (unsigned __int8)v641 & 7;
                                                    v721 = (LPVOID)0x7F1137FAB69605ELL;
                                                    v705 = (LPVOID)v685;
                                                    if ( ((unsigned __int8)v641 & 7) != 0 )
                                                    {
                                                      i9 = 0;
                                                      v706 = 0;
                                                      v544 = v622;
                                                      do
                                                      {
                                                        v545 = *v499++;
                                                        LODWORD(Size) = v545;
                                                        if ( i9 >= 4 )
                                                        {
                                                          LODWORD(Size) = (_DWORD)Size << v701;
                                                          v706 |= Size;
                                                        }
                                                        else
                                                        {
                                                          LODWORD(Size) = (_DWORD)Size << (v701 - 32);
                                                          v495 |= Size;
                                                        }
                                                        v701 -= 8;
                                                        ++i9;
                                                      }
                                                      while ( (int)i9 < (int)i6 );
                                                      v546 = v496;
                                                      v705 = v499;
                                                      v547 = v499;
                                                      v501 = v495 ^ 0x92F65A5;
                                                      LODWORD(Size) = v495;
                                                      v548 = v495 ^ 0x92F65A5;
                                                      v549 = v495;
                                                      v550 = v706 ^ 0x699A899C;
                                                      v551 = 0;
                                                      v552 = v706 ^ 0x699A899C;
                                                      for ( i9 = 0; ; v551 = i9 )
                                                      {
                                                        v622 = v544;
                                                        v693 = (SIZE_T)(v546 + 1);
                                                        if ( v551 >= 4 )
                                                        {
                                                          v552 = (v552 << 8) | HIBYTE(v552);
                                                          v553 = v552;
                                                        }
                                                        else
                                                        {
                                                          v548 = (v548 << 8) | HIBYTE(v548);
                                                          v553 = v548;
                                                        }
                                                        *v546 = v553;
                                                        v546 = (_BYTE *)v693;
                                                        if ( (int)++i9 >= (int)i6 )
                                                          break;
                                                      }
                                                      v498 = v684;
                                                      v500 = v693;
                                                      v497 = (unsigned __int64)v641;
                                                      v496 = (DirectUI *)v695;
                                                      LODWORD(Size) = v549;
                                                      v2 = v708;
                                                      v705 = v547;
                                                      v692 = v493;
                                                      v620 = v400;
                                                      v688 = v387;
                                                      v690 = v301;
                                                      v699 = (SIZE_T)v303;
                                                      if ( (unsigned int)i6 > 4 )
                                                      {
                                                        LODWORD(v700) = v550 >> (8 * (8 - i6)) << (8 * (8 - i6));
                                                      }
                                                      else
                                                      {
                                                        LODWORD(v700) = 0;
                                                        if ( (unsigned int)i6 < 4 )
                                                          v501 = v501 >> (8 * (4 - i6)) << (8 * (4 - i6));
                                                      }
                                                    }
                                                    else
                                                    {
                                                      LODWORD(Size) = 0;
                                                      v501 = 0;
                                                      LODWORD(v700) = 0;
                                                    }
                                                    if ( v497 >> 3 )
                                                    {
                                                      v502 = HIDWORD(v721);
                                                      v503 = (_BYTE *)(v500 + 7);
                                                      v504 = (unsigned int)v700;
                                                      v505 = HIDWORD(v721) ^ 0xAB69605E;
                                                      v506 = (unsigned __int8 *)v705 + 2;
                                                      LODWORD(v698) = WORD2(v721);
                                                      v507 = v497 >> 3;
                                                      LODWORD(v696) = WORD1(v721);
                                                      v701 = 24670;
                                                      v508 = Size;
                                                      do
                                                      {
                                                        v509 = *(v506 - 1) | (*(v506 - 2) << 8);
                                                        v510 = v506[2] << 8;
                                                        v511 = *v506;
                                                        v506 += 8;
                                                        v512 = *(v506 - 7) | ((v511 | (v509 << 8)) << 8);
                                                        v513 = v512 ^ v501;
                                                        v514 = *(v506 - 3) | ((*(v506 - 4) | ((*(v506 - 5) | v510) << 8)) << 8);
                                                        v515 = v505 ^ v513 ^ v514 ^ v504;
                                                        v516 = (__ROR4__(v515, 22)
                                                              + (_DWORD)v698 * __ROR4__(v515 + 1419157410, 27)) ^ v513;
                                                        v517 = (WORD1(v721) * __ROR4__(v502 + v516, 9)
                                                              - __ROR4__(v516, 30)) ^ v515;
                                                        v518 = (v701 * (v517 - (_DWORD)v698) - (v517 >> 13)) ^ v516;
                                                        v519 = (HIWORD(v721) * __ROR4__(WORD1(v721) ^ v518, 26)
                                                              - __ROR4__(v518, 30)) ^ v517;
                                                        v520 = (v502 - (v519 ^ 0xAB69605E)) ^ v518;
                                                        v521 = (v696 * ((unsigned int)v698 ^ v520)) ^ __ROR4__(v520, 6) ^ v519;
                                                        v522 = (__ROR4__(v521, 30) + v701 * __ROR4__(v502 + v521, 15)) ^ v520;
                                                        v523 = (HIWORD(v721) * __ROR4__(v522 + 1419157410, 14)
                                                              - __ROR4__(v522, 24)) ^ v521;
                                                        v524 = __ROR4__(v523, 10) ^ ((_DWORD)v698
                                                                                   * __ROR4__(v523 ^ 0xAB69605E, 12)) ^ v522;
                                                        v525 = (v524 >> 10) ^ (WORD1(v721) * (HIWORD(v721) ^ v524)) ^ v523;
                                                        v526 = (HIWORD(v721) * (v701 + __ROR4__(~v525, 5))) ^ v524;
                                                        v527 = v525 ^ (v526 - HIWORD(v721)) ^ 0xAB69605E;
                                                        v528 = ((v527 >> 2)
                                                              + (_DWORD)v698 * __ROR4__(HIWORD(v721) ^ v527, 30)) ^ v526;
                                                        v529 = (__ROR4__(v528, 25)
                                                              + WORD1(v721) * __ROR4__(v528 - v502, 6)) ^ v527;
                                                        v530 = (v701 * ((unsigned int)v698 ^ v529) + __ROR4__(v529, 9)) ^ v528;
                                                        v531 = (__ROR4__(v530, 25)
                                                              + HIWORD(v721) * __ROR4__(WORD1(v721) ^ v530, 27)) ^ v529;
                                                        v532 = v505 ^ v530 ^ v531;
                                                        v533 = ((_DWORD)v698 * (__ROR4__(v532, 3) - WORD1(v721))) ^ v531;
                                                        v534 = (v701 * __ROR4__(v533 - v502, 1) - __ROR4__(v533, 6)) ^ v532;
                                                        v535 = (__ROR4__(v534, 18)
                                                              + HIWORD(v721) * __ROR4__(v534 - 1419157410, 29)) ^ v533;
                                                        v536 = ((_DWORD)v698 * __ROR4__(v535 - 1419157410, 17)
                                                              - __ROR4__(v535, 14)) ^ v534;
                                                        v537 = (v536 >> 3) ^ (WORD1(v721) * (v536 ^ v701)) ^ v535;
                                                        v538 = v537 ^ v502;
                                                        v539 = v537;
                                                        v504 = v706 ^ v537;
                                                        v706 = v514;
                                                        v540 = v508 ^ v536 ^ __ROR4__(v539, 30) ^ (v701
                                                                                                 * __ROR4__(v538, 28));
                                                        *(v503 - 4) = v540;
                                                        *v503 = v504;
                                                        v503 += 8;
                                                        LODWORD(v707) = v540;
                                                        v508 = v512;
                                                        *(v503 - 13) = BYTE1(v540);
                                                        *(v503 - 9) = BYTE1(v504);
                                                        v541 = (((v540 >> 8) | (v540 << 24)) >> 8) | (((v540 >> 8) | (v540 << 24)) << 24);
                                                        *(v503 - 14) = v541;
                                                        *(v503 - 10) = (unsigned __int16)(v504 >> 8) >> 8;
                                                        *(v503 - 15) = __ROR4__(v541, 8);
                                                        v501 = v707;
                                                        *(v503 - 11) = __ROR4__(
                                                                         (((v504 >> 8) | (v504 << 24)) >> 8) | (((v504 >> 8) | (v504 << 24)) << 24),
                                                                         8);
                                                        --v507;
                                                      }
                                                      while ( v507 );
                                                      v498 = v684;
                                                      v2 = v708;
                                                      v303 = (_OWORD *)v699;
                                                      v301 = v690;
                                                      v387 = (char *)v688;
                                                      v400 = (unsigned int *)v620;
                                                      v493 = v692;
                                                      v496 = (DirectUI *)v695;
                                                      v497 = (unsigned __int64)v641;
                                                    }
                                                    for ( i10 = 0LL; i10 < v497; ++i10 )
                                                      v498 ^= *((_BYTE *)v496 + i10);
                                                    v543 = v493;
                                                    v620 = v400;
                                                    v692 = v493;
                                                    if ( v498 != *(_QWORD *)(v497 + v685) )
                                                    {
                                                      DirectUI::HFree(v496, v493);
                                                      goto LABEL_672;
                                                    }
                                                    v692 = v493;
                                                    v620 = v400;
                                                    if ( (unsigned int)v497 >= 4 )
                                                    {
                                                      v586 = (_DWORD *)((char *)v496 + 4);
                                                      LODWORD(v707) = *(_DWORD *)v496;
                                                      v620 = v400;
                                                      v692 = v493;
                                                      v695 = v496;
                                                      if ( (DirectUI *)((char *)v496 + 4) < v496 )
                                                        goto LABEL_712;
                                                      v585 = v622;
                                                      if ( (unsigned int)(v497 - 4) < 4 )
                                                      {
                                                        v558 = -1073741762;
                                                        v695 = v496;
                                                        v692 = v543;
                                                        goto LABEL_710;
                                                      }
                                                      v587 = (unsigned int)*v586;
                                                      v588 = (char *)v496 + 8;
                                                      LODWORD(v696) = *v586;
                                                      if ( (char *)v496 + 8 < (char *)v496 + 4 )
                                                      {
LABEL_711:
                                                        v695 = v496;
                                                        v692 = v543;
                                                        v620 = v400;
                                                        v622 = v585;
LABEL_712:
                                                        v558 = -1073741675;
                                                        goto LABEL_713;
                                                      }
                                                      v643 = v622;
                                                      if ( (int)v497 - 8 >= (unsigned int)v587 )
                                                      {
                                                        if ( (unsigned int)v587 < 0xFFFFFFF8 )
                                                        {
                                                          v583 = (unsigned int)v497;
                                                          v584 = (unsigned __int64)&v588[v587];
                                                          if ( (char *)v496 + v583 >= &v588[v587]
                                                            && (unsigned __int64)(v583 - v587 - 8) < 8 )
                                                          {
                                                            v695 = v496;
                                                            v722 = 0LL;
                                                            v558 = 0;
                                                            LODWORD(v690) = 0;
                                                            v574 = 0;
                                                            v585 = v622;
                                                            v571 = (SIZE_T)v622;
                                                            v692 = v543;
                                                            v620 = v400;
                                                            if ( v496 == (DirectUI *)-8LL )
                                                            {
LABEL_738:
                                                              i6 = v571;
                                                              v575 = 0LL;
                                                              v642 = v400;
                                                              v576 = (unsigned int)v696;
                                                              v693 = (SIZE_T)v543;
                                                              v673 = v496;
                                                              if ( (_DWORD)v696
                                                                && (v577 = GetProcessHeap(),
                                                                    v575 = HeapAlloc(v577, 8u, (unsigned int)v576),
                                                                    v558 = 0,
                                                                    (v722 = v575) == 0LL) )
                                                              {
                                                                v558 = -1073741801;
                                                              }
                                                              else
                                                              {
                                                                if ( v588 )
                                                                  memcpy_0(v575, v588, v576);
                                                                v713[1] = v722;
                                                                v713[0] = (LPVOID)__PAIR64__(v576, (unsigned int)v690);
                                                                v695 = v673;
                                                                v692 = (LPVOID)v693;
                                                                v620 = v642;
                                                                v622 = (void *)i6;
                                                                if ( (_DWORD)v707 != (_DWORD)v690 )
                                                                {
                                                                  v558 = -1073741762;
                                                                  v695 = v673;
                                                                  v692 = (LPVOID)v693;
                                                                  v620 = v642;
                                                                  v622 = (void *)i6;
                                                                }
                                                              }
                                                              goto LABEL_713;
                                                            }
                                                            v695 = v496;
                                                            v573 = (char *)v496 + 8;
                                                            v692 = v543;
                                                            v620 = v400;
                                                            if ( v584 >= (unsigned __int64)v588 )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v705 = v643;
                                                                v571 = (SIZE_T)v643;
                                                                if ( (unsigned __int64)v573 >= v584 )
                                                                  break;
                                                                if ( v573 + 4 < v573 )
                                                                  goto LABEL_712;
                                                                v622 = v643;
                                                                v620 = v400;
                                                                v692 = v543;
                                                                v695 = v496;
                                                                if ( (unsigned __int64)(v573 + 4) > v584 )
                                                                {
                                                                  v617 = v705;
                                                                  v558 = -1073741811;
                                                                  goto LABEL_867;
                                                                }
                                                                if ( *(_DWORD *)v573 >= 0xFFFFFFFC )
                                                                  goto LABEL_711;
                                                                v572 = &v573[*(_DWORD *)v573 + 4];
                                                                if ( v572 < v573 )
                                                                  goto LABEL_711;
                                                                v558 = 0;
                                                                v573 += (unsigned int)(*(_DWORD *)v573 + 4);
                                                                if ( (unsigned __int64)v572 > v584 )
                                                                {
                                                                  v558 = -1073741811;
                                                                  v695 = v496;
                                                                  v692 = v543;
                                                                  v622 = v643;
                                                                  goto LABEL_710;
                                                                }
                                                                LODWORD(v690) = ++v574;
                                                              }
                                                              if ( v573 == (char *)v584 )
                                                                goto LABEL_738;
                                                              v558 = -1073741811;
                                                              goto LABEL_713;
                                                            }
                                                            goto LABEL_712;
                                                          }
                                                          v617 = v622;
                                                          v558 = -1073741762;
LABEL_867:
                                                          v692 = v543;
                                                          v695 = v496;
                                                          v622 = v617;
LABEL_710:
                                                          v620 = v400;
LABEL_713:
                                                          v403 = v558 | 0x10000000;
                                                          goto LABEL_518;
                                                        }
                                                        goto LABEL_711;
                                                      }
                                                    }
                                                    v558 = -1073741762;
                                                    goto LABEL_713;
                                                  }
                                                  *((_QWORD *)v722 + 1) = v486;
                                                  v480 = 0;
                                                  memcpy_0(v486, v483, v485);
                                                  v303 = (_OWORD *)v685;
                                                  v400 = (unsigned int *)i6;
                                                  v387 = (char *)Src;
                                                  v482 = dwBytes;
                                                  v479 = v722;
                                                  v481 = v705;
                                                  v699 = v685;
                                                }
                                                v622 = (void *)v482;
                                                v688 = v387;
                                                v690 = v301;
                                                v620 = v400;
                                                if ( v721 == (LPVOID)-4LL )
                                                {
                                                  v479[4] = 0;
                                                  *((_QWORD *)v479 + 3) = 0LL;
                                                }
                                                else
                                                {
                                                  v479[4] = (_DWORD)v700;
                                                  v487 = GetProcessHeap();
                                                  v488 = HeapAlloc(v487, 8u, v693);
                                                  v481 = 0LL;
                                                  if ( !v488 )
                                                  {
LABEL_861:
                                                    v480 = -1073741801;
                                                    goto LABEL_745;
                                                  }
                                                  *((_QWORD *)v722 + 3) = v488;
                                                  v480 = 0;
                                                  memcpy_0(v488, (char *)v721 + 4, v693);
                                                  v481 = v705;
                                                  v479 = v722;
                                                  v620 = v400;
                                                  v690 = v301;
                                                  v699 = (SIZE_T)v303;
                                                  v688 = v387;
                                                }
                                                if ( !v481 )
                                                {
                                                  v479[8] = 0;
                                                  *((_QWORD *)v479 + 5) = 0LL;
                                                  goto LABEL_654;
                                                }
                                                v489 = (unsigned int)v707;
                                                v479[8] = v707;
                                                v490 = v489;
                                                v668 = v489;
                                                v491 = GetProcessHeap();
                                                v492 = HeapAlloc(v491, 8u, v490);
                                                v481 = 0LL;
                                                if ( v492 )
                                                {
                                                  *((_QWORD *)v722 + 5) = v492;
                                                  v480 = 0;
                                                  memcpy_0(v492, v705, v668);
                                                  v479 = v722;
                                                  v620 = v400;
                                                  v690 = v301;
                                                  v699 = (SIZE_T)v303;
                                                  v688 = v387;
LABEL_654:
                                                  v689 = v479;
                                                  goto LABEL_655;
                                                }
                                                goto LABEL_861;
                                              }
                                              v403 = -805306306;
LABEL_678:
                                              v620 = v640;
                                              v622 = (void *)v664;
                                              goto LABEL_518;
                                            }
                                          }
                                        }
                                      }
LABEL_857:
                                      v403 = -805306306;
                                      goto LABEL_518;
                                    }
                                    v403 = -805306219;
                                  }
                                  v620 = v640;
                                  v622 = (void *)v664;
                                  goto LABEL_518;
                                }
                              }
LABEL_578:
                              v403 = -1073741675;
                              goto LABEL_518;
                            }
                          }
                        }
                      }
                    }
                  }
                  v620 = v400;
                  v438 = GetProcessHeap();
                  HeapFree(v438, 0, v688);
                  v403 = -805306219;
                  v685 = (SIZE_T)v301;
                  LODWORD(i6) = 0;
                  goto LABEL_518;
                }
                v399 = (unsigned int *)v689;
LABEL_515:
                v400 = v399;
                v689 = 0LL;
                goto LABEL_516;
              }
            }
          }
        }
      }
    }
    else
    {
      v303 = 0LL;
    }
LABEL_398:
    v704[0] = 0LL;
    v6 = (void *)v704[1];
    if ( v704[1] )
    {
      v312 = GetProcessHeap();
      HeapFree(v312, 0, v6);
      v6 = 0LL;
      v704[1] = 0LL;
    }
    v713[0] = 0LL;
    v313 = v713[1];
    if ( v713[1] )
    {
      v314 = GetProcessHeap();
      HeapFree(v314, 0, v313);
      v713[1] = v6;
    }
    if ( v303 )
    {
      v618 = GetProcessHeap();
      HeapFree(v618, 0, v303);
    }
    if ( v301 )
    {
      v315 = GetProcessHeap();
      HeapFree(v315, 0, v301);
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
        v3 = -1073418210;
      break;
  }
  v4 = v710;
LABEL_7:
  if ( v3 >= 0 )
    *v720 = v4;
  return (unsigned int)v3;
}
