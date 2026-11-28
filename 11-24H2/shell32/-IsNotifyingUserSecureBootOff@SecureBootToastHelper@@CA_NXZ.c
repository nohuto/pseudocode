/*
 * XREFs of ?IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ @ 0x18010EF6C
 * Callers:
 *     ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ @ 0x18010EF30 (-CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180050D34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800DE0B0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800EDFA0 (RtlUIntAdd.c)
 *     StringLengthWorkerW @ 0x1800F4B10 (StringLengthWorkerW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18013D9A4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char SecureBootToastHelper::IsNotifyingUserSecureBootOff(void)
{
  _DWORD *v0; // r14
  int *v1; // rdi
  void *v2; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v4; // rax
  void *v5; // r15
  __int128 v6; // xmm1
  HANDLE v7; // rax
  _QWORD *v8; // rax
  void *v9; // rcx
  size_t v10; // rdx
  int v11; // r11d
  int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // edx
  unsigned int v15; // eax
  unsigned int v16; // ecx
  unsigned int v17; // eax
  int v18; // edx
  unsigned int v19; // r14d
  HANDLE v20; // rax
  _DWORD *v21; // rax
  unsigned int v22; // r9d
  unsigned int v23; // edx
  void *v24; // r13
  HANDLE v25; // rax
  void *v26; // r13
  HANDLE v27; // rax
  HANDLE v28; // rax
  HANDLE v29; // rax
  int v30; // esi
  unsigned int v31; // ecx
  unsigned int *v32; // r8
  unsigned int i; // r10d
  unsigned int v34; // eax
  unsigned int v35; // ecx
  unsigned int *v36; // rdx
  unsigned int j; // r8d
  unsigned int v38; // eax
  unsigned int v39; // ecx
  char *v40; // rdx
  unsigned int k; // r8d
  unsigned int v42; // eax
  SIZE_T v43; // rax
  int v44; // r9d
  __int64 v45; // r9
  _DWORD *v46; // rdx
  unsigned int m; // ecx
  unsigned int v48; // eax
  _DWORD *v49; // rdx
  unsigned int n; // ecx
  unsigned int v51; // eax
  unsigned int v52; // ecx
  _DWORD *v53; // rdx
  unsigned int ii; // r8d
  unsigned int v55; // eax
  unsigned int v56; // ecx
  __int64 v57; // r14
  HANDLE v58; // rax
  unsigned __int8 *v59; // r13
  _DWORD *v60; // rcx
  HANDLE v61; // rax
  void *v62; // r8
  unsigned __int8 v63; // al
  unsigned __int64 v64; // rcx
  size_t v65; // rax
  unsigned int v66; // r14d
  unsigned __int64 v67; // rcx
  unsigned int v68; // r8d
  unsigned __int8 *v69; // rdx
  unsigned int v70; // r9d
  int v71; // r12d
  unsigned int v72; // esi
  int v73; // edi
  size_t v74; // r13
  unsigned __int8 *v75; // rcx
  int v76; // r10d
  int v77; // r9d
  int v78; // r8d
  int v79; // r14d
  int v80; // r8d
  int v81; // r14d
  int v82; // r8d
  unsigned int v83; // r14d
  int v84; // r8d
  int v85; // r14d
  int v86; // r8d
  int v87; // r14d
  int v88; // r8d
  int v89; // r14d
  unsigned int v90; // r8d
  unsigned int v91; // r14d
  int v92; // r8d
  int v93; // r14d
  int v94; // r8d
  int v95; // r14d
  int v96; // r8d
  int v97; // r14d
  int v98; // r8d
  int v99; // r14d
  unsigned int v100; // r8d
  int v101; // r14d
  unsigned int v102; // r8d
  unsigned int v103; // r8d
  _BYTE *v104; // rdi
  unsigned int v105; // edx
  HANDLE v106; // rax
  LPVOID v107; // rcx
  void *v108; // rax
  signed int v109; // r14d
  _QWORD *v110; // r14
  HANDLE v111; // rax
  void *v112; // rax
  HANDLE v113; // rax
  _OWORD *v114; // rax
  HANDLE v115; // rax
  LPVOID v116; // rax
  LPVOID v117; // rdx
  void *v118; // rax
  int v119; // ebx
  unsigned __int64 v121; // rdx
  _QWORD *v122; // rax
  HANDLE v123; // rax
  HANDLE v124; // rax
  HANDLE v125; // rax
  HANDLE v126; // rax
  HANDLE v127; // rax
  _QWORD *v128; // rax
  const void **v129; // rdx
  const void **v130; // r14
  unsigned int v131; // eax
  int v132; // r14d
  HANDLE v133; // rax
  _QWORD *v134; // r13
  HANDLE v135; // rax
  HANDLE v136; // rax
  HANDLE v137; // rax
  HANDLE v138; // rax
  void *v139; // r13
  HANDLE v140; // rax
  void *v141; // r13
  HANDLE v142; // rax
  _QWORD *v143; // r13
  HANDLE v144; // rax
  HANDLE v145; // rax
  HANDLE v146; // rax
  HANDLE v147; // rax
  void *v148; // r13
  HANDLE v149; // rax
  int v150; // eax
  unsigned int v151; // r14d
  unsigned int *v152; // rcx
  int mm; // r9d
  __int64 v154; // r8
  unsigned int *v155; // rdx
  unsigned int *v156; // rcx
  __int64 v157; // rcx
  _DWORD *v158; // rdx
  unsigned int nn; // r9d
  _DWORD *v160; // r8
  int *v161; // r10
  int v162; // r10d
  unsigned int *v163; // r8
  unsigned int i1; // r9d
  size_t v165; // rdx
  unsigned int *v166; // r11
  const void *v167; // r9
  unsigned int *v168; // r8
  unsigned int *v169; // r11
  unsigned int *v170; // r8
  unsigned int v171; // r14d
  _DWORD *v172; // r8
  _DWORD *v173; // r11
  int *v174; // rax
  unsigned int v175; // r8d
  unsigned int v176; // ecx
  unsigned int v177; // eax
  HANDLE v178; // rax
  _DWORD *v179; // rcx
  _DWORD *v180; // rdx
  HANDLE v181; // rax
  unsigned int *v182; // rax
  int jj; // r11d
  __int64 v184; // r10
  unsigned int *v185; // r9
  unsigned int *v186; // rax
  unsigned int kk; // r11d
  unsigned int *v188; // r9
  unsigned int *v189; // rcx
  _DWORD *v190; // rcx
  unsigned int *v191; // rdx
  void *v192; // rcx
  void *v193; // rdx
  unsigned int v194; // r8d
  unsigned int v195; // r14d
  HANDLE v196; // rax
  LPVOID v197; // rax
  SIZE_T v198; // r11
  LPVOID v199; // rcx
  bool v200; // cf
  void *v201; // rax
  unsigned int v202; // r15d
  FARPROC ProcAddress; // rax
  int v204; // eax
  unsigned int v205; // r9d
  unsigned __int8 *v206; // r10
  LPVOID v207; // r11
  LPVOID v208; // rax
  signed int LastError; // eax
  unsigned int v210; // r14d
  void *v211; // r8
  unsigned int v212; // r14d
  SIZE_T v213; // rcx
  size_t v214; // r10
  unsigned int v215; // r11d
  unsigned int *v216; // r14
  unsigned int v217; // ecx
  unsigned int v218; // r14d
  unsigned int v219; // ecx
  unsigned int v220; // eax
  HANDLE v221; // rax
  void *v222; // rax
  SIZE_T *v223; // rcx
  signed int v224; // r14d
  unsigned __int64 v225; // rdx
  void *v226; // rax
  void *v227; // r8
  const void *v228; // r15
  HANDLE v229; // rax
  size_t v230; // r12
  void *v231; // rcx
  void *v232; // rdx
  HANDLE v233; // rax
  void *v234; // rax
  SIZE_T v235; // rax
  unsigned int v236; // r14d
  HANDLE v237; // rax
  void *v238; // rax
  void *v239; // r14
  unsigned int *v240; // r10
  unsigned __int8 v241; // al
  unsigned __int8 *v242; // r11
  SIZE_T v243; // r8
  int v244; // r9d
  SIZE_T v245; // r11
  _BYTE *v246; // r12
  int v247; // r13d
  SIZE_T v248; // r14
  unsigned int v249; // ebx
  unsigned __int8 *v250; // r15
  unsigned int v251; // edi
  unsigned int v252; // edx
  int v253; // eax
  int v254; // r11d
  int v255; // r10d
  int v256; // ecx
  int v257; // r11d
  int v258; // ebx
  int v259; // r10d
  unsigned int v260; // r8d
  int v261; // ebx
  unsigned int v262; // r8d
  int v263; // ebx
  int v264; // r8d
  unsigned int v265; // ebx
  int v266; // r8d
  int v267; // ebx
  int v268; // r8d
  unsigned int v269; // ebx
  int v270; // r8d
  int v271; // ebx
  unsigned int v272; // edi
  int v273; // ebx
  int v274; // edi
  int v275; // ebx
  int v276; // edi
  unsigned int v277; // r8d
  int v278; // edi
  int v279; // r8d
  int v280; // edi
  unsigned int v281; // r8d
  int v282; // edi
  int v283; // ecx
  int v284; // ebx
  SIZE_T i2; // rcx
  void *v286; // r8
  void *v287; // rdx
  void *v288; // r8
  int v289; // edi
  int v290; // eax
  int v291; // ecx
  unsigned int v292; // ecx
  void *v293; // rsi
  unsigned int v294; // r11d
  int v295; // ebx
  int v296; // r10d
  unsigned int v297; // edx
  bool v298; // cc
  HANDLE v299; // rax
  HANDLE v300; // rax
  HANDLE v301; // rax
  HANDLE v302; // rax
  void *v303; // r15
  HANDLE v304; // rax
  _OWORD *v305; // r12
  HANDLE v306; // rax
  _QWORD *v307; // rax
  int v308; // r9d
  int v309; // eax
  int v310; // r9d
  int v311; // r10d
  int v312; // eax
  int v313; // r9d
  int v314; // r10d
  int v315; // eax
  int v316; // r10d
  unsigned int v317; // r14d
  HANDLE v318; // rax
  LPVOID v319; // rax
  HANDLE v320; // rax
  void *v321; // rbx
  HANDLE v322; // rax
  HANDLE v323; // rax
  _DWORD *v324; // r9
  __int64 v325; // r11
  _DWORD *v326; // rax
  unsigned int v327; // r9d
  __int64 v328; // r11
  _DWORD *v329; // r11
  _DWORD *v330; // rax
  void *v331; // rax
  HANDLE v332; // rax
  char *v333; // r9
  _QWORD *v334; // rax
  HANDLE v335; // rax
  HANDLE v336; // rax
  HANDLE v337; // rax
  HANDLE v338; // rax
  void *v339; // rdx
  void *v340; // rcx
  __int64 v341; // r14
  unsigned __int64 v342; // rdx
  int v343; // r9d
  int v344; // r10d
  int v345; // r11d
  signed int v346; // r14d
  unsigned int *v347; // r9
  int v348; // r14d
  SIZE_T v349; // r14
  char v350; // bl
  DirectUI *v351; // r9
  unsigned __int8 v352; // al
  size_t v353; // rcx
  unsigned __int8 *v354; // r11
  int v355; // r10d
  unsigned int v356; // ecx
  unsigned int v357; // ebx
  void *v358; // rdx
  void *v359; // r8
  int v360; // r14d
  unsigned int v361; // r14d
  unsigned int v362; // esi
  unsigned int v363; // r9d
  unsigned int v364; // edi
  unsigned int v365; // ebx
  int v366; // eax
  char v367; // dl
  int v368; // r13d
  _BYTE *v369; // r15
  int v370; // edi
  unsigned __int8 *v371; // rdx
  int v372; // r9d
  unsigned int v373; // r12d
  SIZE_T v374; // rax
  int v375; // r11d
  int v376; // r14d
  int v377; // r10d
  int v378; // ecx
  int v379; // r10d
  unsigned int v380; // r8d
  int v381; // r14d
  unsigned int v382; // r8d
  int v383; // r14d
  int v384; // r8d
  unsigned int v385; // r14d
  int v386; // r8d
  int v387; // r14d
  int v388; // r8d
  unsigned int v389; // r14d
  int v390; // r8d
  int v391; // r14d
  unsigned int v392; // ebx
  int v393; // r14d
  int v394; // ebx
  int v395; // r14d
  int v396; // ebx
  int v397; // r8d
  int v398; // ebx
  int v399; // r8d
  int v400; // ebx
  unsigned int v401; // r8d
  int v402; // ebx
  int v403; // r14d
  int v404; // ecx
  int *v405; // r13
  unsigned __int64 v406; // rcx
  void *v407; // r10
  void *v408; // rbx
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  _QWORD *v414; // rbx
  void *v415; // rbx
  HANDLE v416; // rax
  _DWORD *v417; // rbx
  unsigned int v418; // r9d
  unsigned int v419; // r10d
  __int64 v420; // r11
  int *v421; // rax
  int v422; // eax
  unsigned int v423; // r9d
  unsigned int v424; // r10d
  int v425; // r14d
  int *v426; // r10
  int v427; // edx
  unsigned __int64 v428; // r10
  int v429; // r11d
  _DWORD *v430; // r10
  unsigned int v431; // r9d
  __int64 v432; // r11
  int *v433; // r11
  unsigned int v434; // r13d
  int v435; // edx
  unsigned __int64 v436; // r11
  unsigned int v437; // r10d
  unsigned int *v438; // r11
  unsigned int v439; // r9d
  int *v440; // r10
  int v441; // edx
  unsigned __int64 v442; // r10
  int v443; // r11d
  _DWORD *v444; // r10
  _QWORD *v445; // rax
  SIZE_T v446; // rcx
  unsigned __int8 v447; // al
  unsigned __int64 v448; // rcx
  int v449; // r8d
  SIZE_T v450; // rax
  unsigned __int8 *v451; // r9
  unsigned int v452; // edx
  int v453; // r10d
  int v454; // r8d
  char v455; // dl
  unsigned int v456; // r13d
  int v457; // eax
  int v458; // ecx
  unsigned int v459; // ebx
  int v460; // esi
  unsigned int v461; // r8d
  unsigned int v462; // edi
  char v463; // cl
  int v464; // r10d
  int v465; // r9d
  int v466; // r8d
  int v467; // edx
  int v468; // r8d
  int v469; // edx
  int v470; // r8d
  unsigned int v471; // edx
  int v472; // r8d
  int v473; // edx
  int v474; // r8d
  int v475; // edx
  int v476; // r8d
  int v477; // edx
  unsigned int v478; // r8d
  unsigned int v479; // edx
  int v480; // r8d
  int v481; // edx
  int v482; // r8d
  int v483; // edx
  int v484; // r8d
  int v485; // edx
  int v486; // r8d
  int v487; // edx
  unsigned int v488; // r8d
  int v489; // edx
  unsigned int v490; // r8d
  int v491; // ecx
  _BYTE *v492; // rdi
  unsigned int v493; // eax
  int v494; // esi
  unsigned int v495; // ecx
  unsigned int v496; // edx
  int v497; // r8d
  unsigned __int8 *v498; // rcx
  int v499; // eax
  int v500; // edi
  SIZE_T v501; // r13
  SIZE_T v502; // r14
  HANDLE v503; // rax
  LPVOID v504; // rbx
  void *v505; // rax
  signed int v506; // r14d
  _QWORD *v507; // r14
  unsigned int v508; // ebx
  HANDLE v509; // rax
  void *v510; // rax
  void *v511; // rbx
  HANDLE v512; // rax
  _OWORD *v513; // rax
  HANDLE v514; // rax
  LPVOID v515; // rax
  int *v516; // rdx
  int *v517; // rax
  HANDLE v518; // rax
  _QWORD *v519; // rax
  HANDLE v520; // rax
  HANDLE v521; // rax
  HANDLE v522; // rax
  HANDLE v523; // rax
  int v524; // edx
  int v525; // ecx
  int v526; // r14d
  unsigned int v527; // ebx
  HANDLE v528; // rax
  _DWORD *v529; // rbx
  unsigned int v530; // r9d
  SIZE_T v531; // rbx
  int v532; // r11d
  unsigned int *v533; // rcx
  int v534; // r9d
  int v535; // r9d
  unsigned int v536; // r11d
  int v537; // r10d
  int v538; // r9d
  SIZE_T v539; // r11
  int v540; // r11d
  int v541; // r9d
  unsigned int v542; // r10d
  int v543; // r9d
  unsigned int v544; // r10d
  HANDLE v545; // rax
  SIZE_T *v546; // rbx
  HANDLE v547; // rax
  HANDLE v548; // rax
  HANDLE v549; // rax
  HANDLE v550; // rax
  unsigned __int8 *v551; // r14
  _QWORD *v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  LPVOID v557; // rcx
  LPVOID v558; // rcx
  int v559; // eax
  void *v560; // r9
  _OWORD *v561; // r11
  unsigned int v562; // ecx
  void *v563; // r9
  void *v564; // r10
  int v565; // r11d
  int v566; // r11d
  int v567; // r10d
  void *v568; // r9
  unsigned int v569; // ebx
  HANDLE v570; // rax
  LPVOID v571; // rax
  void *v572; // r10
  FARPROC v573; // rax
  int v574; // eax
  HANDLE v575; // rax
  SIZE_T *v576; // rax
  SIZE_T *v577; // rbx
  void *v578; // rbx
  _QWORD *v579; // rax
  HANDLE v580; // rax
  HANDLE v581; // rax
  HANDLE v582; // rax
  int v583; // eax
  void *v584; // r9
  void *v585; // r10
  void *v586; // r9
  void *v587; // r10
  int v588; // eax
  void *v589; // r9
  void *v590; // r10
  SIZE_T v591; // r9
  SIZE_T v592; // r10
  size_t v593; // rsi
  void *v594; // rcx
  int *v595; // r9
  SIZE_T v596; // r10
  unsigned int v597; // r11d
  int v598; // edx
  unsigned __int64 v599; // r9
  int v600; // r9d
  unsigned int v601; // r10d
  char v602; // r8
  int v603; // eax
  int v604; // ecx
  unsigned int v605; // r8d
  unsigned int v606; // esi
  unsigned int v607; // ebx
  int v608; // edi
  char v609; // cl
  HANDLE v610; // rax
  HANDLE v611; // rax
  HANDLE v612; // rax
  HANDLE v613; // rax
  unsigned int v614; // ecx
  unsigned int v615; // r9d
  unsigned __int64 v616; // rdx
  unsigned int v617; // r9d
  int v618; // r14d
  unsigned int v619; // ecx
  unsigned int v620; // r14d
  HANDLE v621; // rax
  _DWORD *v622; // rax
  int v623; // eax
  unsigned int v624; // r10d
  SIZE_T v625; // r9
  SIZE_T v626; // rcx
  int v627; // eax
  SIZE_T v628; // r9
  HANDLE v629; // rax
  int v630; // r15d
  unsigned int v631; // r14d
  HANDLE v632; // rax
  void *v633; // r14
  unsigned int v634; // r10d
  _DWORD *v635; // rcx
  unsigned int v636; // r11d
  int v637; // r11d
  void *v638; // r9
  _DWORD *v639; // rcx
  unsigned int v640; // r11d
  int v641; // r10d
  int v642; // r11d
  void *v643; // r9
  unsigned int v644; // r11d
  signed int v645; // eax
  HANDLE v646; // rax
  void *v647; // rax
  HANDLE v648; // rax
  void *v649; // rax
  SIZE_T v650; // rcx
  unsigned int v651; // r14d
  HANDLE v652; // rax
  void *v653; // rax
  HANDLE v654; // rax
  void *v655; // rbx
  HANDLE v656; // rax
  void *v657; // rbx
  HANDLE v658; // rax
  void *v659; // rbx
  HANDLE v660; // rax
  HANDLE v661; // rax
  void *v662; // rsi
  HANDLE v663; // rax
  void *v664; // rsi
  HANDLE v665; // rax
  void *v666; // rsi
  HANDLE v667; // rax
  HANDLE v668; // rax
  HANDLE v669; // rax
  __int64 v670; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v671; // [rsp+40h] [rbp-C8h]
  LPVOID v672; // [rsp+48h] [rbp-C0h]
  unsigned int v673; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int8 v674; // [rsp+54h] [rbp-B4h]
  SIZE_T v675; // [rsp+58h] [rbp-B0h] BYREF
  SIZE_T v676; // [rsp+60h] [rbp-A8h]
  LPVOID v677; // [rsp+68h] [rbp-A0h]
  SIZE_T v678; // [rsp+70h] [rbp-98h]
  LPVOID v679; // [rsp+78h] [rbp-90h]
  LPVOID v680; // [rsp+80h] [rbp-88h]
  SIZE_T dwBytes; // [rsp+88h] [rbp-80h] BYREF
  size_t v682; // [rsp+90h] [rbp-78h]
  void *v683; // [rsp+98h] [rbp-70h] BYREF
  size_t Size; // [rsp+A0h] [rbp-68h]
  size_t v685; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v686; // [rsp+B0h] [rbp-58h]
  LPVOID Src; // [rsp+B8h] [rbp-50h]
  LPVOID lpMem[2]; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T i3; // [rsp+D0h] [rbp-38h] BYREF
  SIZE_T v690; // [rsp+D8h] [rbp-30h]
  SIZE_T v691; // [rsp+E0h] [rbp-28h] BYREF
  void *v692; // [rsp+E8h] [rbp-20h]
  SIZE_T v693; // [rsp+F0h] [rbp-18h] BYREF
  _DWORD *v694; // [rsp+F8h] [rbp-10h] BYREF
  int v695; // [rsp+100h] [rbp-8h]
  size_t v696[2]; // [rsp+108h] [rbp+0h] BYREF
  int v697; // [rsp+118h] [rbp+10h]
  unsigned int v698; // [rsp+11Ch] [rbp+14h]
  int *v699; // [rsp+120h] [rbp+18h]
  unsigned int v700; // [rsp+128h] [rbp+20h] BYREF
  LPVOID v701[2]; // [rsp+130h] [rbp+28h]
  unsigned int v702; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v703; // [rsp+144h] [rbp+3Ch] BYREF
  int v704; // [rsp+148h] [rbp+40h]
  size_t v705; // [rsp+150h] [rbp+48h] BYREF
  int v706; // [rsp+158h] [rbp+50h]
  int v707; // [rsp+15Ch] [rbp+54h]
  LPVOID v708[2]; // [rsp+160h] [rbp+58h]
  size_t pcchLength; // [rsp+170h] [rbp+68h] BYREF
  int v710; // [rsp+178h] [rbp+70h]
  HMODULE phModule; // [rsp+180h] [rbp+78h] BYREF
  HMODULE hModule; // [rsp+188h] [rbp+80h] BYREF
  __int128 v713; // [rsp+198h] [rbp+90h] BYREF
  __int128 v714; // [rsp+1A8h] [rbp+A0h]
  __int128 v715; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v716; // [rsp+1C8h] [rbp+C0h]
  void *v717; // [rsp+200h] [rbp+F8h]
  LPVOID v718; // [rsp+208h] [rbp+100h] BYREF
  LPVOID v719; // [rsp+210h] [rbp+108h] BYREF
  __int16 SystemInformation[2]; // [rsp+218h] [rbp+110h] BYREF
  int v721; // [rsp+21Ch] [rbp+114h]

  LODWORD(v0) = 0;
  v721 = 0;
  v710 = 0;
  v704 = 0;
  v707 = 0;
  v699 = (int *)LocalAlloc(0x40u, 4uLL);
  v1 = v699;
  if ( !v699 )
  {
    v30 = -2147024882;
    goto LABEL_123;
  }
  v695 = 0;
  v2 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  *(_OWORD *)v701 = 0LL;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v698 = 56;
  v5 = v4;
  v697 = -1;
  if ( !v4 )
  {
    v5 = 0LL;
    LODWORD(v0) = -1073741801;
    goto LABEL_20;
  }
  *v4 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
  v4[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
  v4[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
  v4[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
  v4[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
  v4[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
  v4[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
  v4[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
  v4[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
  v6 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
  LODWORD(v670) = 160;
  v4[9] = v6;
  LODWORD(Size) = 160;
  v7 = GetProcessHeap();
  v8 = HeapAlloc(v7, 8u, 8uLL);
  v9 = v8;
  if ( !v8 )
    goto LABEL_375;
  *v8 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  LODWORD(v685) = 8;
  v691 = __rdtsc();
  v10 = (unsigned int)(v670 + 24);
  Src = v9;
  LODWORD(v670) = 12;
  pcchLength = 0LL;
  v673 = v10 + 12;
  v2 = v9;
  if ( StringLengthWorkerW(L"Defender-SecureBoot-Off-Notify-Enabled", v10, &pcchLength) < 0 )
  {
    pcchLength = 0LL;
LABEL_373:
    LODWORD(v0) = -1073741762;
    goto LABEL_20;
  }
  v12 = 2 * ++pcchLength + 4;
  if ( (unsigned int)(2 * pcchLength) >= 0xFFFFFFFC )
  {
    LODWORD(v0) = -1073741675;
    v12 = v670;
    LODWORD(v685) = v11;
  }
  if ( (int)v0 < 0 )
    goto LABEL_20;
  v13 = v673 + v12;
  v14 = -1;
  if ( v13 >= v673 )
    v14 = v13;
  LODWORD(v0) = v13 < v673 ? -805306219 : 0x10000000;
  if ( v13 < v673 )
    goto LABEL_445;
  v15 = v14 + 8;
  v16 = -1;
  if ( v14 + 8 >= v14 )
    v16 = v14 + 8;
  LODWORD(v0) = v15 < v14 ? -805306219 : 0x10000000;
  if ( v15 < v14 )
    goto LABEL_445;
  v17 = v16 + 8;
  v18 = -1;
  if ( v16 + 8 >= v16 )
    v18 = v16 + 8;
  LODWORD(v0) = v17 < v16 ? -805306219 : 0x10000000;
  if ( v17 < v16 )
  {
LABEL_445:
    if ( (int)v0 < 0 )
      goto LABEL_20;
    goto LABEL_242;
  }
  HIDWORD(lpMem[0]) = v18;
  v19 = v18;
  v20 = GetProcessHeap();
  v21 = HeapAlloc(v20, 8u, v19);
  LODWORD(v0) = 0;
  if ( !v21 )
  {
LABEL_375:
    LODWORD(v0) = -1073741801;
    goto LABEL_20;
  }
  lpMem[1] = v21;
  LODWORD(lpMem[0]) = 0;
  v22 = v685;
  v23 = Size;
  if ( v21 + 1 < v21 )
    goto LABEL_19;
  if ( v21 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    goto LABEL_359;
  *v21 = 4;
  v21[1] = 0;
  v31 = ++LODWORD(lpMem[0]);
  if ( v5 )
  {
    if ( !v23 )
      goto LABEL_138;
  }
  else if ( v23 )
  {
    goto LABEL_138;
  }
  if ( lpMem[1] )
  {
    v32 = (unsigned int *)lpMem[1];
    for ( i = 0; ; ++i )
    {
      LODWORD(v685) = v22;
      if ( i >= v31 )
        break;
      v34 = *v32 + 4;
      if ( *v32 >= 0xFFFFFFFC || (unsigned int *)((char *)v32 + v34) < v32 )
        goto LABEL_19;
      v32 = (unsigned int *)((char *)v32 + v34);
    }
    if ( v32 + 1 < v32 )
      goto LABEL_19;
    if ( (char *)v32 + v23 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
      goto LABEL_359;
    *v32 = v23;
    if ( v5 )
    {
      memcpy_0(v32 + 1, v5, v23);
      v22 = v685;
    }
    v35 = LODWORD(lpMem[0]) + 1;
  }
  else
  {
    LODWORD(v670) = 0;
    LODWORD(v0) = RtlUIntAdd(4u, v23, (int *)&v670);
    if ( (int)v0 < 0 )
      goto LABEL_20;
    LODWORD(v0) = RtlUIntAdd(HIDWORD(lpMem[0]), v670, (int *)lpMem + 1);
    if ( (int)v0 < 0 )
      goto LABEL_20;
    v35 = LODWORD(lpMem[0]) + 1;
    LODWORD(v0) = 0;
  }
  LODWORD(lpMem[0]) = v35;
  if ( v2 )
  {
    if ( !v22 )
      goto LABEL_138;
  }
  else if ( v22 )
  {
    goto LABEL_138;
  }
  if ( lpMem[1] )
  {
    v36 = (unsigned int *)lpMem[1];
    for ( j = 0; j < v35; ++j )
    {
      v38 = *v36 + 4;
      if ( *v36 >= 0xFFFFFFFC || (unsigned int *)((char *)v36 + v38) < v36 )
        goto LABEL_19;
      v36 = (unsigned int *)((char *)v36 + v38);
    }
    if ( v36 + 1 < v36 )
      goto LABEL_19;
    if ( (char *)v36 + v22 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
      goto LABEL_359;
    *v36 = v22;
    if ( v2 )
      memcpy_0(v36 + 1, v2, v22);
    v39 = LODWORD(lpMem[0]) + 1;
  }
  else
  {
    LODWORD(v670) = 0;
    LODWORD(v0) = RtlUIntAdd(4u, v22, (int *)&v670);
    if ( (int)v0 < 0 )
      goto LABEL_20;
    LODWORD(v0) = RtlUIntAdd(HIDWORD(lpMem[0]), v670, (int *)lpMem + 1);
    if ( (int)v0 < 0 )
      goto LABEL_20;
    v39 = LODWORD(lpMem[0]) + 1;
    LODWORD(v0) = 0;
  }
  LODWORD(lpMem[0]) = v39;
  if ( lpMem[1] )
  {
    v40 = (char *)lpMem[1];
    for ( k = 0; k < v39; ++k )
    {
      v42 = *(_DWORD *)v40 + 4;
      if ( *(_DWORD *)v40 >= 0xFFFFFFFC || &v40[v42] < v40 )
        goto LABEL_19;
      v40 += v42;
    }
    if ( v40 + 4 < v40 )
      goto LABEL_19;
    if ( v40 + 12 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
      goto LABEL_359;
    v43 = v691;
    *(_DWORD *)v40 = 8;
    *(_QWORD *)(v40 + 4) = v43;
    ++LODWORD(lpMem[0]);
  }
  else
  {
    LODWORD(v670) = 0;
    LODWORD(v0) = RtlUIntAdd(4u, 8, (int *)&v670);
    if ( (int)v0 < 0 )
      goto LABEL_20;
    LODWORD(v0) = RtlUIntAdd(HIDWORD(lpMem[0]), v670, (int *)lpMem + 1);
    if ( (int)v0 < 0 )
      goto LABEL_20;
    ++LODWORD(lpMem[0]);
    LODWORD(v0) = 0;
  }
  v705 = 0LL;
  if ( StringLengthWorkerW(L"Defender-SecureBoot-Off-Notify-Enabled", (size_t)v40, &v705) < 0 )
  {
    v705 = 0LL;
    goto LABEL_373;
  }
  v44 = v705 + 1;
  if ( v705 + 1 < v705 )
  {
    v705 = -1LL;
    goto LABEL_19;
  }
  ++v705;
  v45 = (unsigned int)(2 * v44);
  if ( (_DWORD)v45 )
  {
    if ( lpMem[1] )
    {
      v46 = lpMem[1];
      for ( m = 0; m < LODWORD(lpMem[0]); ++m )
      {
        v48 = *v46 + 4;
        if ( *v46 >= 0xFFFFFFFC || (_DWORD *)((char *)v46 + v48) < v46 )
          goto LABEL_75;
        v46 = (_DWORD *)((char *)v46 + v48);
      }
      if ( v46 + 1 < v46 )
      {
LABEL_75:
        LODWORD(v0) = -1073741675;
        goto LABEL_76;
      }
      if ( (char *)v46 + v45 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
      {
        LODWORD(v0) = -1073741789;
      }
      else
      {
        *v46 = v45;
        memcpy_0(v46 + 1, L"Defender-SecureBoot-Off-Notify-Enabled", (unsigned int)v45);
        ++LODWORD(lpMem[0]);
      }
    }
    else
    {
      LODWORD(v670) = 0;
      LODWORD(v0) = RtlUIntAdd(4u, v45, (int *)&v670);
      if ( (int)v0 >= 0 )
      {
        LODWORD(v0) = RtlUIntAdd(HIDWORD(lpMem[0]), v670, (int *)lpMem + 1);
        if ( (int)v0 >= 0 )
        {
          ++LODWORD(lpMem[0]);
          LODWORD(v0) = v600;
        }
      }
    }
  }
  else
  {
    LODWORD(v0) = -1073741811;
  }
LABEL_76:
  if ( (int)v0 >= 0 )
  {
    if ( lpMem[1] )
    {
      v49 = lpMem[1];
      for ( n = 0; n < LODWORD(lpMem[0]); ++n )
      {
        v51 = *v49 + 4;
        if ( *v49 >= 0xFFFFFFFC || (_DWORD *)((char *)v49 + v51) < v49 )
          goto LABEL_19;
        v49 = (_DWORD *)((char *)v49 + v51);
      }
      if ( v49 + 1 < v49 )
        goto LABEL_19;
      if ( v49 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_359;
      *v49 = 4;
      v49[1] = 0;
      v52 = LODWORD(lpMem[0]) + 1;
    }
    else
    {
      LODWORD(v670) = 0;
      LODWORD(v0) = RtlUIntAdd(4u, 4, (int *)&v670);
      if ( (int)v0 < 0 )
        goto LABEL_20;
      LODWORD(v0) = RtlUIntAdd(HIDWORD(lpMem[0]), v670, (int *)lpMem + 1);
      if ( (int)v0 < 0 )
        goto LABEL_20;
      v52 = LODWORD(lpMem[0]) + 1;
    }
    LODWORD(lpMem[0]) = v52;
    if ( lpMem[1] )
    {
      v53 = lpMem[1];
      for ( ii = 0; ii < v52; ++ii )
      {
        v55 = *v53 + 4;
        if ( *v53 >= 0xFFFFFFFC || (_DWORD *)((char *)v53 + v55) < v53 )
          goto LABEL_19;
        v53 = (_DWORD *)((char *)v53 + v55);
      }
      if ( v53 + 1 < v53 )
        goto LABEL_19;
      if ( v53 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_359;
      *v53 = 4;
      v53[1] = 4;
      ++LODWORD(lpMem[0]);
    }
    else
    {
      LODWORD(v670) = 0;
      LODWORD(v0) = RtlUIntAdd(4u, 4, (int *)&v670);
      if ( (int)v0 < 0 )
        goto LABEL_20;
      LODWORD(v0) = RtlUIntAdd(HIDWORD(lpMem[0]), v670, (int *)lpMem + 1);
      if ( (int)v0 < 0 )
        goto LABEL_20;
      ++LODWORD(lpMem[0]);
    }
    LODWORD(v685) = 0;
    v672 = 0LL;
    v671 = 0LL;
    LODWORD(Size) = 0;
    i3 = 0LL;
    v680 = 0LL;
    v719 = 0LL;
    v682 = __rdtsc();
    if ( HIDWORD(lpMem[0]) >= 0xFFFFFFF8
      || (v690 = (SIZE_T)v5, v56 = (HIDWORD(lpMem[0]) + 15) & 0xFFFFFFF8, v692 = v2, v56 < HIDWORD(lpMem[0]) + 8) )
    {
      LODWORD(v0) = -805306219;
      goto LABEL_20;
    }
    v57 = v56;
    v58 = GetProcessHeap();
    v718 = HeapAlloc(v58, 8u, (unsigned int)v57);
    v59 = (unsigned __int8 *)v718;
    if ( !v718 )
    {
      LODWORD(v0) = -805306345;
      goto LABEL_184;
    }
    v60 = (char *)v718 + 4;
    *(_DWORD *)v718 = lpMem[0];
    if ( v59 + 4 < v59 || (*v60 = HIDWORD(lpMem[0]), v59 + 8 < v59 + 4) )
    {
      v682 = (size_t)v59;
      v59 = 0LL;
      v690 = (SIZE_T)v5;
      v718 = 0LL;
      v692 = v2;
      v61 = GetProcessHeap();
      HeapFree(v61, 0, (LPVOID)v682);
      LODWORD(v0) = -805306219;
      goto LABEL_160;
    }
    *(_QWORD *)&v59[v57 - 8] = v682;
    memcpy_0(v60 + 1, lpMem[1], HIDWORD(lpMem[0]));
    LODWORD(v685) = v57;
    v679 = 0LL;
    if ( !v59 )
    {
      LODWORD(v0) = -805306355;
      goto LABEL_20;
    }
    if ( !(_DWORD)v57
      || (dwBytes = (unsigned int)v57 + 8LL,
          v62 = DirectUI::HAlloc((DirectUI *)dwBytes, v121),
          v693 = (SIZE_T)v62,
          v63 = 0,
          !v62) )
    {
      LODWORD(v0) = -805306367;
      goto LABEL_161;
    }
    v674 = 0;
    v64 = 0LL;
    do
      v63 ^= v59[v64++];
    while ( v64 < (unsigned int)v57 );
    v674 = v63;
    v717 = (void *)0xC81ECB17B1B54A58LL;
    v65 = (size_t)v62;
    LODWORD(v675) = 0;
    v66 = 0;
    v673 = 0;
    v67 = (unsigned int)v685;
    v68 = -1;
    v677 = (LPVOID)v65;
    v69 = v59;
    v70 = v685 & 7;
    if ( (v685 & 7) != 0 )
    {
      LODWORD(v675) = 0;
      v601 = 0;
      v602 = 56;
      do
      {
        v603 = *v69++;
        if ( v66 >= 4 )
        {
          v604 = (v603 << v602) | v675;
          LODWORD(v675) = v604;
        }
        else
        {
          v604 = v675;
          v601 |= v603 << (v602 - 32);
        }
        ++v66;
        v602 -= 8;
      }
      while ( (int)v66 < (int)v70 );
      v65 = (size_t)v677;
      v66 = v601 ^ 0xB17A307A;
      v605 = v604 ^ 0x42F6B18D;
      v606 = v601 ^ 0xB17A307A;
      v607 = v604 ^ 0x42F6B18D;
      v608 = 0;
      do
      {
        LODWORD(v675) = v604;
        v682 = v65 + 1;
        if ( v608 >= 4 )
        {
          v607 = (v607 << 8) | HIBYTE(v607);
          v609 = v607;
        }
        else
        {
          v606 = (v606 << 8) | HIBYTE(v606);
          v609 = v606;
        }
        ++v608;
        *(_BYTE *)v677 = v609;
        v65 = v682;
        v604 = v675;
        v677 = (LPVOID)v682;
      }
      while ( v608 < (int)v70 );
      v1 = v699;
      v673 = v601;
      v718 = v59;
      v692 = v2;
      v690 = (SIZE_T)v5;
      if ( v70 <= 4 )
      {
        v68 = 0;
        if ( v70 < 4 )
          v66 = v66 >> (8 * (4 - v70)) << (8 * (4 - v70));
      }
      else
      {
        v68 = v605 >> (8 * (8 - v70)) << (8 * (8 - v70));
      }
      v67 = (unsigned int)v685;
    }
    v682 = v67 >> 3;
    if ( v67 >> 3 )
    {
      v71 = WORD2(v717);
      v72 = v673;
      v73 = v675;
      v74 = v682;
      LODWORD(v670) = WORD1(v717);
      v686 = HIWORD(v717);
      v75 = v69 + 2;
      Src = (LPVOID)(v65 + 7);
      do
      {
        v76 = v75[1] | ((*v75 | ((*(v75 - 1) | (*(v75 - 2) << 8)) << 8)) << 8);
        v77 = v75[5] | ((v75[4] | ((v75[3] | (v75[2] << 8)) << 8)) << 8);
        v682 = (size_t)(v75 + 8);
        v78 = v77 ^ v68;
        v79 = v76 ^ HIDWORD(v717) ^ (v78 - 19032) ^ v66;
        v80 = (__ROR4__(v79, 7) + WORD1(v717) * __ROR4__(v79 ^ HIDWORD(v717), 15)) ^ v78;
        v81 = (v71 * __ROR4__(v80 - 1313519016, 9) - __ROR4__(v80, 10)) ^ v79;
        v82 = (__ROR4__(v81, 27) + HIWORD(v717) * __ROR4__(v71 ^ v81, 28)) ^ v80;
        v83 = (HIDWORD(v717) - (v82 ^ 0xB1B54A58)) ^ v81;
        v84 = (WORD1(v717) * (v83 - 19032) - (v83 >> 6)) ^ v82;
        v85 = (19032 * (v71 ^ __ROR4__(v84, 15))) ^ v83;
        v86 = (v71 * (HIWORD(v717) + __ROR4__(~v85, 3))) ^ v84;
        v87 = (v86 - HIDWORD(v717) - 19032) ^ v85;
        v88 = (v670 * (v686 ^ v87)) ^ __ROR4__(v87, 10) ^ v86;
        v89 = __ROR4__(v88, 3) ^ (v71 * __ROR4__(v88 ^ 0x4A58, 26)) ^ v87;
        v90 = (19032 * (__ROR4__(v89, 15) - HIWORD(v717))) ^ v88;
        v91 = (v90 >> 15) ^ (19032 * ((8 * (v90 - v71)) | ((v90 - v71) >> 29))) ^ (v90 >> 1) ^ (19032
                                                                                              * (HIWORD(v717) ^ v90)) ^ v89;
        v92 = (WORD1(v717) * (v91 - v71) - (v91 >> 13)) ^ v90;
        v93 = __ROR4__(v92, 11) ^ (v71 * __ROR4__(-1313519016 - v92, 9)) ^ v91;
        v94 = (v93 - HIWORD(v717) + 1313519016) ^ v92;
        v95 = (19032 * (v670 ^ v94) - __ROR4__(v94, 7)) ^ v93;
        v96 = (WORD1(v717) * __ROR4__(HIWORD(v717) ^ v95, 28) - __ROR4__(v95, 16)) ^ v94;
        v97 = (__ROR4__(v96, 4) + v71 * __ROR4__(-1313519016 - v96, 10)) ^ v95;
        v98 = __ROR4__(v97, 9) ^ (HIWORD(v717) * __ROR4__(v97 + 1313519016, 4)) ^ v96;
        v99 = (19032 * __ROR4__(v98 ^ HIDWORD(v717), 24) - __ROR4__(v98, 30)) ^ v97;
        v100 = (WORD1(v717) * __ROR4__(HIDWORD(v717) - v99, 11) - __ROR4__(v99, 12)) ^ v98;
        v101 = (v100 >> 8) ^ (v71 * (v100 ^ WORD1(v717))) ^ v99;
        v102 = v101 ^ HIDWORD(v717) ^ v100 ^ 0xB1B54A58;
        v66 = v72 ^ v101;
        v103 = v73 ^ v102;
        v104 = Src;
        Src = (char *)Src + 8;
        v72 = v76;
        v673 = v103;
        *(v104 - 4) = v66;
        *v104 = v103;
        *(v104 - 5) = BYTE1(v66);
        v105 = (v103 >> 8) | (v103 << 24);
        *(v104 - 1) = BYTE1(v103);
        v75 = (unsigned __int8 *)v682;
        *(v104 - 6) = (unsigned __int16)(v66 >> 8) >> 8;
        *(v104 - 2) = (unsigned __int16)(v103 >> 8) >> 8;
        *(v104 - 7) = __ROR4__((((v66 >> 8) | (v66 << 24)) >> 8) | (((v66 >> 8) | (v66 << 24)) << 24), 8);
        v68 = v673;
        *(v104 - 3) = __ROR4__((v105 >> 8) | (v105 << 24), 8);
        --v74;
        v73 = v77;
      }
      while ( v74 );
      v1 = v699;
      v5 = (void *)v690;
      v2 = v692;
      v59 = (unsigned __int8 *)v718;
    }
    *(_QWORD *)(v693 + (unsigned int)v685) = v674;
    v106 = GetProcessHeap();
    v107 = HeapAlloc(v106, 8u, 0x30uLL);
    v678 = (SIZE_T)v107;
    v108 = 0LL;
    if ( v107 )
      v108 = v107;
    v677 = v108;
    v682 = 0LL;
    v109 = v107 == 0LL ? 0xC0000017 : 0;
    if ( v107 )
    {
      v110 = v677;
      *(_DWORD *)v677 = dwBytes;
      v111 = GetProcessHeap();
      v112 = HeapAlloc(v111, 8u, (unsigned int)dwBytes);
      if ( v112 )
      {
        v110[1] = v112;
        memcpy_0(v112, (const void *)v693, (unsigned int)dwBytes);
        *((_DWORD *)v110 + 4) = 160;
        v113 = GetProcessHeap();
        v114 = HeapAlloc(v113, 8u, 0xA0uLL);
        if ( v114 )
        {
          v110[3] = v114;
          *v114 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
          v114[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
          v114[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
          v114[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
          v114[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
          v114[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
          v114[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
          v114[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
          v114[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
          v114[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
          *((_DWORD *)v110 + 8) = 8;
          v115 = GetProcessHeap();
          v116 = HeapAlloc(v115, 8u, 8uLL);
          if ( v116 )
          {
            v110[5] = v116;
            v117 = v677;
            v109 = 0;
            **((_QWORD **)v677 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v118 = v117;
            goto LABEL_151;
          }
        }
      }
      v109 = -1073741801;
    }
    v122 = v677;
    if ( v677 )
    {
      v682 = *((_QWORD *)v677 + 1);
      if ( v682 )
      {
        v123 = GetProcessHeap();
        HeapFree(v123, 0, (LPVOID)v682);
        v122 = v677;
        *((_QWORD *)v677 + 1) = 0LL;
      }
      v682 = v122[3];
      if ( v682 )
      {
        v124 = GetProcessHeap();
        HeapFree(v124, 0, (LPVOID)v682);
        v122 = v677;
        *((_QWORD *)v677 + 3) = 0LL;
      }
      v682 = v122[5];
      if ( v682 )
      {
        v125 = GetProcessHeap();
        HeapFree(v125, 0, (LPVOID)v682);
        *((_QWORD *)v677 + 5) = 0LL;
      }
      v126 = GetProcessHeap();
      HeapFree(v126, 0, v677);
    }
    if ( v109 < 0 )
    {
      v118 = v672;
LABEL_152:
      v672 = v118;
      v127 = GetProcessHeap();
      HeapFree(v127, 0, (LPVOID)v693);
      v128 = v679;
      if ( v679 )
      {
        v682 = *((_QWORD *)v679 + 1);
        if ( v682 )
        {
          v610 = GetProcessHeap();
          HeapFree(v610, 0, (LPVOID)v682);
          v128 = v679;
          *((_QWORD *)v679 + 1) = 0LL;
        }
        v682 = v128[3];
        if ( v682 )
        {
          v611 = GetProcessHeap();
          HeapFree(v611, 0, (LPVOID)v682);
          v128 = v679;
          *((_QWORD *)v679 + 3) = 0LL;
        }
        v682 = v128[5];
        if ( v682 )
        {
          v612 = GetProcessHeap();
          HeapFree(v612, 0, (LPVOID)v682);
          *((_QWORD *)v679 + 5) = 0LL;
        }
        v613 = GetProcessHeap();
        HeapFree(v613, 0, v679);
        v129 = (const void **)v672;
      }
      else
      {
        v129 = (const void **)v672;
      }
      LODWORD(v0) = v109 | 0x10000000;
      if ( (int)v0 < 0 )
        goto LABEL_160;
      v130 = v129;
      v678 = (SIZE_T)(v129 + 4);
      v673 = *((_DWORD *)v129 + 8);
      v682 = (size_t)(v129 + 2);
      LODWORD(v670) = *((_DWORD *)v129 + 4);
      v131 = *(_DWORD *)v129 + 4;
      if ( *(_DWORD *)v129 >= 0xFFFFFFFC )
      {
LABEL_156:
        LODWORD(v0) = -805306219;
        goto LABEL_160;
      }
      v175 = *(_DWORD *)v129 + 8;
      v672 = v129;
      if ( v131 + 4 < v131
        || (v176 = v175 + v670, v175 + (unsigned int)v670 < v175)
        || (v177 = v176 + 4, v176 + 4 < v176)
        || v177 + v673 < v177 )
      {
        LODWORD(v0) = -805306219;
        v672 = v129;
        goto LABEL_160;
      }
      v693 = v177 + v673;
      v178 = GetProcessHeap();
      v179 = HeapAlloc(v178, 8u, v693);
      v679 = v179;
      if ( !v179 )
      {
        v671 = 0LL;
        goto LABEL_393;
      }
      *v179 = *(_DWORD *)v130;
      Src = v179 + 1;
      if ( v179 + 1 < v179 )
      {
        v679 = v179;
      }
      else
      {
        memcpy_0(v179 + 1, v130[1], *(unsigned int *)v130);
        v180 = (char *)Src + *(unsigned int *)v130;
        if ( v180 >= Src )
        {
          v189 = (unsigned int *)v682;
          *v180 = *(_DWORD *)v682;
          Src = v180 + 1;
          if ( v180 + 1 >= v180 )
          {
            memcpy_0(v180 + 1, v130[3], *v189);
            v190 = (char *)Src + *(unsigned int *)v682;
            v682 = (size_t)v190;
            if ( v190 >= Src )
            {
              v191 = (unsigned int *)v678;
              *v190 = *(_DWORD *)v678;
              if ( v190 + 1 >= v190 )
              {
                memcpy_0(v190 + 1, v130[5], *v191);
                if ( v682 + 4 + *(unsigned int *)v678 >= v682 + 4 )
                {
                  v192 = v679;
                  v193 = v130;
                  v671 = v679;
                  LODWORD(Size) = v693;
                  if ( !lpMem[1] || LODWORD(lpMem[0]) <= 1 )
                    goto LABEL_382;
                  v182 = (unsigned int *)lpMem[1];
                  for ( jj = 0; ; ++jj )
                  {
                    v184 = *v182;
                    v185 = v182 + 1;
                    if ( jj )
                      break;
                    v672 = v130;
                    if ( v185 < v182 )
                    {
LABEL_261:
                      LODWORD(v0) = -1073741675;
                      goto LABEL_160;
                    }
                    v182 = (unsigned int *)((char *)v185 + v184);
                    v671 = v679;
                    if ( (unsigned int *)((char *)v185 + v184) < v185 )
                      goto LABEL_263;
                  }
                  if ( v185 < v182 )
                    goto LABEL_275;
                  v672 = v130;
                  v671 = v679;
                  if ( LODWORD(lpMem[0]) <= 2 )
                  {
LABEL_382:
                    LODWORD(v0) = -1073741811;
                    goto LABEL_160;
                  }
                  v186 = (unsigned int *)lpMem[1];
                  for ( kk = 0; ; ++kk )
                  {
                    v673 = *v186;
                    v188 = v186 + 1;
                    if ( kk >= 2 )
                      break;
                    v672 = v130;
                    if ( v188 < v186 )
                      goto LABEL_261;
                    v186 = (unsigned int *)((char *)v188 + v673);
                    v671 = v679;
                    if ( v186 < v188 )
                      goto LABEL_263;
                  }
                  if ( v188 < v186 )
                  {
LABEL_275:
                    LODWORD(v0) = -1073741675;
                    goto LABEL_160;
                  }
                  v671 = v679;
                  v672 = v130;
                  LODWORD(v670) = v184 + 80;
                  if ( (unsigned int)v184 >= 0xFFFFFFB0
                    || (v194 = v184 + 84, (int)v184 + 84 < (unsigned int)(v184 + 80))
                    || v194 + v673 < v194 )
                  {
LABEL_263:
                    LODWORD(v0) = -1073741675;
                    goto LABEL_264;
                  }
                  if ( v194 + v673 > 0x400000 )
                  {
                    LODWORD(v0) = -2147418113;
                    goto LABEL_160;
                  }
                  v195 = v194 + v673;
                  v718 = v193;
                  v679 = v2;
                  v677 = v5;
                  v692 = v192;
                  v196 = GetProcessHeap();
                  v197 = HeapAlloc(v196, 8u, v195);
                  v198 = i3;
                  v199 = v197;
                  v672 = v718;
                  if ( v197 )
                    v198 = (SIZE_T)v197;
                  v200 = v197 != 0LL;
                  i3 = v198;
                  v201 = v692;
                  v671 = v692;
                  LODWORD(v0) = v200 ? 0x10000000 : -805306345;
                  if ( !v199 )
                  {
LABEL_160:
                    if ( !v59 )
                    {
LABEL_162:
                      v134 = v672;
                      if ( v672 )
                      {
                        v676 = *((_QWORD *)v672 + 1);
                        if ( v676 )
                        {
                          v135 = GetProcessHeap();
                          HeapFree(v135, 0, (LPVOID)v676);
                          v134[1] = 0LL;
                        }
                        v676 = v134[3];
                        if ( v676 )
                        {
                          v136 = GetProcessHeap();
                          HeapFree(v136, 0, (LPVOID)v676);
                          v134[3] = 0LL;
                        }
                        v676 = v134[5];
                        if ( v676 )
                        {
                          v137 = GetProcessHeap();
                          HeapFree(v137, 0, (LPVOID)v676);
                          v134[5] = 0LL;
                        }
                        v138 = GetProcessHeap();
                        HeapFree(v138, 0, v134);
                      }
                      v139 = v671;
                      if ( v671 )
                      {
                        v140 = GetProcessHeap();
                        HeapFree(v140, 0, v139);
                      }
                      v141 = (void *)i3;
                      if ( i3 )
                      {
                        v142 = GetProcessHeap();
                        HeapFree(v142, 0, v141);
                      }
                      v143 = v680;
                      if ( v680 )
                      {
                        v676 = *((_QWORD *)v680 + 1);
                        if ( v676 )
                        {
                          v144 = GetProcessHeap();
                          HeapFree(v144, 0, (LPVOID)v676);
                          v143[1] = 0LL;
                        }
                        v676 = v143[3];
                        if ( v676 )
                        {
                          v145 = GetProcessHeap();
                          HeapFree(v145, 0, (LPVOID)v676);
                          v143[3] = 0LL;
                        }
                        v676 = v143[5];
                        if ( v676 )
                        {
                          v146 = GetProcessHeap();
                          HeapFree(v146, 0, (LPVOID)v676);
                          v143[5] = 0LL;
                        }
                        v147 = GetProcessHeap();
                        HeapFree(v147, 0, v143);
                      }
                      v148 = v719;
                      if ( v719 )
                      {
                        v149 = GetProcessHeap();
                        HeapFree(v149, 0, v148);
                      }
LABEL_184:
                      if ( (int)v0 < 0 )
                        goto LABEL_20;
                      if ( !LODWORD(v701[0]) )
                        goto LABEL_358;
                      v0 = 0LL;
                      if ( v701[1] )
                      {
                        if ( (char *)v701[1] + 4 >= v701[1] )
                        {
                          if ( *(_DWORD *)v701[1] )
                            v0 = (char *)v701[1] + 4;
                          if ( *(_DWORD *)v701[1] != 4 )
                            goto LABEL_359;
                          LODWORD(v0) = *v0;
                          if ( (_DWORD)v0 == -805306333 )
                          {
                            v150 = -2147024774;
                            v695 = -2147024774;
                          }
                          else
                          {
                            v150 = (int)v0;
                            v695 = (int)v0;
                            if ( (_DWORD)v0 != -2147024774 )
                            {
                              v695 = (int)v0;
                              if ( (int)v0 < 0 )
                                goto LABEL_20;
                            }
                          }
                          if ( LODWORD(v701[0]) != 6 )
                            goto LABEL_358;
                          v151 = 0;
                          v152 = (unsigned int *)v701[1];
                          for ( mm = 0; ; mm = 1 )
                          {
                            v154 = *v152;
                            v155 = v152 + 1;
                            if ( mm )
                              break;
                            if ( v155 < v152 )
                              goto LABEL_19;
                            v152 = (unsigned int *)((char *)v155 + v154);
                            v695 = v150;
                            if ( (unsigned int *)((char *)v155 + v154) < v155 )
                              goto LABEL_19;
                          }
                          if ( v155 >= v152 )
                          {
                            v156 = 0LL;
                            if ( (_DWORD)v154 )
                              v156 = v155;
                            if ( (_DWORD)v154 != 8 )
                              goto LABEL_359;
                            v157 = *(_QWORD *)v156;
                            v158 = v701[1];
                            for ( nn = 0; ; ++nn )
                            {
                              v160 = v158 + 1;
                              if ( nn >= 2 )
                                break;
                              if ( v160 < v158 )
                                goto LABEL_19;
                              v158 = (_DWORD *)((char *)v160 + (unsigned int)*v158);
                              v695 = v150;
                              if ( v158 < v160 )
                                goto LABEL_19;
                            }
                            if ( v160 >= v158 )
                            {
                              v161 = 0LL;
                              if ( *v158 )
                                v161 = v158 + 1;
                              if ( *v158 != 4 )
                                goto LABEL_359;
                              v162 = *v161;
                              v163 = (unsigned int *)v701[1];
                              for ( i1 = 0; ; ++i1 )
                              {
                                v165 = *v163;
                                v166 = v163 + 1;
                                if ( i1 >= 3 )
                                  break;
                                if ( v166 < v163 )
                                  goto LABEL_19;
                                v163 = (unsigned int *)((char *)v166 + v165);
                                v695 = v150;
                                if ( (unsigned int *)((char *)v166 + v165) < v166 )
                                  goto LABEL_19;
                              }
                              if ( v166 >= v163 )
                              {
                                v167 = 0LL;
                                if ( (_DWORD)v165 )
                                  v167 = v163 + 1;
                                v168 = (unsigned int *)v701[1];
                                while ( 1 )
                                {
                                  LODWORD(v670) = *v168;
                                  v169 = v168 + 1;
                                  if ( v151 >= 4 )
                                    break;
                                  if ( v169 < v168 )
                                    goto LABEL_19;
                                  v168 = (unsigned int *)((char *)v169 + *v168);
                                  v695 = v150;
                                  if ( v168 < v169 )
                                    goto LABEL_19;
                                  ++v151;
                                }
                                if ( v169 >= v168 )
                                {
                                  v170 = 0LL;
                                  if ( (_DWORD)v670 )
                                    v170 = v169;
                                  if ( (_DWORD)v670 != 4 )
                                    goto LABEL_359;
                                  v171 = 0;
                                  v673 = *v170;
                                  v172 = v701[1];
                                  while ( 1 )
                                  {
                                    v173 = v172 + 1;
                                    if ( v171 >= 5 )
                                      break;
                                    if ( v173 < v172 )
                                      goto LABEL_19;
                                    v172 = (_DWORD *)((char *)v173 + (unsigned int)*v172);
                                    v695 = v150;
                                    if ( v172 < v173 )
                                      goto LABEL_19;
                                    v150 = v695;
                                    ++v171;
                                  }
                                  if ( v173 >= v172 )
                                  {
                                    LODWORD(v0) = 0;
                                    v174 = 0LL;
                                    if ( *v172 )
                                      v174 = v172 + 1;
                                    if ( *v172 == 4 )
                                    {
                                      if ( v691 == v157 )
                                      {
                                        v707 = *v174;
                                        v704 = v162;
                                        if ( v673 > 4 || (unsigned int)v165 > 4 )
                                        {
                                          LODWORD(v0) = -2147024774;
                                          goto LABEL_20;
                                        }
                                        memcpy_0(v1, v167, v165);
LABEL_242:
                                        if ( v695 )
                                          LODWORD(v0) = v695;
                                        goto LABEL_20;
                                      }
LABEL_358:
                                      LODWORD(v0) = -1073425151;
                                      goto LABEL_20;
                                    }
LABEL_359:
                                    LODWORD(v0) = -1073741789;
                                    goto LABEL_20;
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_19:
                        LODWORD(v0) = -1073741675;
                        goto LABEL_20;
                      }
LABEL_138:
                      LODWORD(v0) = -1073741811;
                      goto LABEL_20;
                    }
LABEL_161:
                    v133 = GetProcessHeap();
                    HeapFree(v133, 0, v59);
                    goto LABEL_162;
                  }
                  phModule = 0LL;
                  v715 = 0LL;
                  v716 = 0LL;
                  if ( !v692 || !v198 )
                  {
                    LODWORD(v0) = -2147024809;
                    v672 = v718;
                    goto LABEL_356;
                  }
                  *(_QWORD *)&v715 = v692;
                  LODWORD(v716) = Size;
                  v202 = v673 + v670 + 4;
                  *(_QWORD *)((char *)&v716 + 4) = v202;
                  *((_QWORD *)&v715 + 1) = v198;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v204 = ((__int64 (__fastcall *)(__int64, __int128 *, __int64, _QWORD))ProcAddress)(
                             134LL,
                             &v715,
                             32LL,
                             0LL);
                    v205 = v202;
                    LODWORD(v0) = v204 | 0x10000000;
                    if ( v204 >= 0 )
                    {
                      v205 = DWORD1(v716);
                      v206 = v59;
                      v192 = v692;
                      v207 = v677;
                      v208 = v679;
                      v193 = v718;
                      goto LABEL_301;
                    }
                  }
                  else
                  {
                    LastError = GetLastError();
                    LODWORD(v0) = LastError;
                    if ( LastError > 0 )
                      LODWORD(v0) = (unsigned __int16)LastError | 0x80070000;
                    v205 = v202;
                    if ( (int)v0 >= 0 )
                      LODWORD(v0) = -2147467259;
                  }
                  v193 = v718;
                  v192 = v692;
                  v672 = v718;
                  v671 = v692;
                  if ( (_DWORD)v0 == -805306333 )
                  {
                    v2 = v679;
                    LODWORD(v0) = -2147024774;
                    v5 = v677;
                    goto LABEL_160;
                  }
                  v208 = v679;
                  v206 = v59;
                  v207 = v677;
                  v2 = v679;
                  v5 = v677;
                  if ( (int)v0 < 0 )
                    goto LABEL_160;
LABEL_301:
                  v677 = 0LL;
                  v2 = v208;
                  v59 = v206;
                  if ( v205 < 4 )
                  {
                    LODWORD(v0) = -805306306;
                    v5 = v207;
                  }
                  else
                  {
                    v672 = v193;
                    v210 = *(_DWORD *)i3;
                    v673 = *(_DWORD *)i3;
                    v5 = v207;
                    if ( i3 + 4 < i3 )
                    {
                      LODWORD(v0) = -805306219;
                      goto LABEL_265;
                    }
                    v671 = v192;
                    v211 = v192;
                    if ( v205 - 4 < v210 )
                    {
                      LODWORD(v0) = -805306306;
                    }
                    else
                    {
                      v676 = v210;
                      v682 = i3 + 4 + v210;
                      if ( v682 >= i3 + 4 )
                      {
                        v212 = v210 + 4;
                        if ( v212 < 4 )
                        {
LABEL_306:
                          LODWORD(v0) = -805306219;
LABEL_307:
                          v672 = v193;
                          v671 = v211;
                          goto LABEL_160;
                        }
                        if ( v205 - v212 < 4 )
                          goto LABEL_381;
                        v671 = v192;
                        v672 = v193;
                        v213 = *(unsigned int *)v682;
                        v214 = v682 + 4;
                        v686 = *(_DWORD *)v682;
                        if ( v682 + 4 < v682 )
                          goto LABEL_156;
                        v5 = v207;
                        v215 = v212 + 4;
                        if ( v212 + 4 < v212 )
                          goto LABEL_306;
                        if ( v205 - v215 < (unsigned int)v213 )
                          goto LABEL_381;
                        v216 = (unsigned int *)(v213 + v214);
                        v678 = v213;
                        v671 = v211;
                        v672 = v193;
                        if ( v213 + v214 < v214 )
                          goto LABEL_156;
                        v217 = v215 + v213;
                        v201 = v211;
                        LODWORD(v670) = v217;
                        if ( v217 >= v215 )
                        {
                          if ( v205 - v217 >= 4 )
                          {
                            v218 = *v216;
                            LODWORD(Size) = v218;
                            v671 = v211;
                            v672 = v193;
                            v717 = (void *)(v214 + v678 + 4);
                            if ( (unsigned __int64)v717 < v214 + v678 )
                              goto LABEL_156;
                            v219 = v670;
                            LODWORD(v670) = v670 + 4;
                            if ( (unsigned int)v670 < v219 )
                              goto LABEL_306;
                            Src = v211;
                            v693 = (SIZE_T)v59;
                            dwBytes = (SIZE_T)v5;
                            v675 = (SIZE_T)v2;
                            v685 = (size_t)v193;
                            if ( v205 - (unsigned int)v670 >= v218 )
                            {
                              v220 = v670;
                              LODWORD(v670) = v218 + v670;
                              if ( (unsigned int)v670 < v220 )
                                goto LABEL_306;
                              if ( v205 != (_DWORD)v670 || v673 + v218 + v686 + 12LL != v205 )
                              {
                                LODWORD(v0) = -805306306;
                                goto LABEL_307;
                              }
                              v221 = GetProcessHeap();
                              v222 = HeapAlloc(v221, 8u, 0x30uLL);
                              v680 = v222;
                              v223 = 0LL;
                              if ( v222 )
                                v223 = (SIZE_T *)v222;
                              v679 = v223;
                              v224 = v222 == 0LL ? 0xC0000017 : 0;
                              v225 = 0LL;
                              v226 = (void *)v685;
                              v5 = (void *)dwBytes;
                              v227 = Src;
                              v672 = (LPVOID)v685;
                              v692 = v2;
                              v690 = dwBytes;
                              v718 = v59;
                              v671 = Src;
                              if ( !v680 )
                                goto LABEL_447;
                              v228 = (const void *)(i3 + 4);
                              if ( i3 == -4LL )
                              {
                                v232 = v717;
                                v5 = (void *)dwBytes;
                                *(_DWORD *)v223 = 0;
                                v223[1] = 0LL;
                                v717 = v232;
                                v672 = v226;
                                v671 = v227;
                              }
                              else
                              {
                                *(_DWORD *)v223 = v673;
                                v229 = GetProcessHeap();
                                v230 = v676;
                                v231 = HeapAlloc(v229, 8u, v676);
                                if ( !v231 )
                                {
                                  v224 = -1073741801;
                                  v2 = (void *)v675;
                                  v225 = 0LL;
                                  v5 = (void *)dwBytes;
                                  v59 = (unsigned __int8 *)v693;
                                  v672 = (LPVOID)v685;
                                  v671 = Src;
                                  v692 = (void *)v675;
                                  v690 = dwBytes;
                                  v718 = (LPVOID)v693;
LABEL_447:
                                  v334 = v679;
                                  if ( v679 )
                                  {
                                    v676 = *((_QWORD *)v679 + 1);
                                    if ( v676 )
                                    {
                                      v335 = GetProcessHeap();
                                      HeapFree(v335, 0, (LPVOID)v676);
                                      v334 = v679;
                                      *((_QWORD *)v679 + 1) = 0LL;
                                    }
                                    v676 = v334[3];
                                    if ( v676 )
                                    {
                                      v336 = GetProcessHeap();
                                      HeapFree(v336, 0, (LPVOID)v676);
                                      v334 = v679;
                                      *((_QWORD *)v679 + 3) = 0LL;
                                    }
                                    v676 = v334[5];
                                    if ( v676 )
                                    {
                                      v337 = GetProcessHeap();
                                      HeapFree(v337, 0, (LPVOID)v676);
                                      *((_QWORD *)v679 + 5) = 0LL;
                                    }
                                    v338 = GetProcessHeap();
                                    HeapFree(v338, 0, v679);
                                    v225 = 0LL;
                                  }
                                  v223 = (SIZE_T *)v677;
LABEL_337:
                                  if ( v224 < 0 )
                                  {
                                    v680 = 0LL;
                                    if ( v223 )
                                    {
                                      v676 = v223[1];
                                      if ( v676 )
                                      {
                                        v299 = GetProcessHeap();
                                        HeapFree(v299, 0, (LPVOID)v676);
                                        v223 = (SIZE_T *)v677;
                                        *((_QWORD *)v677 + 1) = 0LL;
                                      }
                                      v676 = v223[3];
                                      if ( v676 )
                                      {
                                        v300 = GetProcessHeap();
                                        HeapFree(v300, 0, (LPVOID)v676);
                                        v223 = (SIZE_T *)v677;
                                        *((_QWORD *)v677 + 3) = 0LL;
                                      }
                                      v676 = v223[5];
                                      if ( v676 )
                                      {
                                        v301 = GetProcessHeap();
                                        HeapFree(v301, 0, (LPVOID)v676);
                                        *((_QWORD *)v677 + 5) = 0LL;
                                      }
                                      v302 = GetProcessHeap();
                                      HeapFree(v302, 0, v677);
                                      v680 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v680 = v223;
                                  }
                                  LODWORD(v0) = v224 | 0x10000000;
                                  if ( (int)v0 >= 0 )
                                  {
                                    v239 = v680;
                                    if ( v680 )
                                    {
                                      Src = (LPVOID)*((_QWORD *)v680 + 1);
                                      if ( Src )
                                      {
                                        if ( *(_DWORD *)v680 )
                                        {
                                          v678 = *(unsigned int *)v680 - 8LL;
                                          v719 = DirectUI::HAlloc((DirectUI *)v678, v225);
                                          v240 = (unsigned int *)v719;
                                          if ( !v719 )
                                          {
LABEL_354:
                                            v719 = 0LL;
                                            LODWORD(v0) = -805306367;
                                            goto LABEL_160;
                                          }
                                          v241 = 0;
                                          v242 = (unsigned __int8 *)Src;
                                          dwBytes = v678 & 7;
                                          v243 = (SIZE_T)v719;
                                          v674 = 0;
                                          v717 = (void *)0x7F1137FAB69605ELL;
                                          v677 = Src;
                                          v682 = (size_t)v719;
                                          if ( (v678 & 7) != 0 )
                                          {
                                            LODWORD(v685) = 0;
                                            LODWORD(v675) = 0;
                                            v673 = 0;
                                            v287 = v672;
                                            v288 = v671;
                                            v289 = 0;
                                            v290 = 0;
                                            v686 = 56;
                                            do
                                            {
                                              v291 = *v242++;
                                              LODWORD(Size) = v291;
                                              v292 = v686;
                                              if ( v673 >= 4 )
                                              {
                                                LODWORD(Size) = (_DWORD)Size << v686;
                                                v290 |= Size;
                                              }
                                              else
                                              {
                                                LODWORD(Size) = (_DWORD)Size << (v686 - 32);
                                                v289 |= Size;
                                                v292 = v686;
                                              }
                                              ++v673;
                                              v686 = v292 - 8;
                                            }
                                            while ( (int)v673 < (int)dwBytes );
                                            v677 = v242;
                                            v293 = v242;
                                            v294 = v289 ^ 0x92F65A5;
                                            LODWORD(v675) = v289;
                                            v1 = v699;
                                            v295 = v290 ^ 0x699A899C;
                                            v673 = 0;
                                            v296 = v675;
                                            LODWORD(v685) = v290;
                                            v241 = v674;
                                            LODWORD(v670) = v294;
                                            v686 = v295;
                                            do
                                            {
                                              v672 = v287;
                                              v693 = v682 + 1;
                                              if ( (int)v673 >= 4 )
                                              {
                                                v297 = (v686 << 8) | ((unsigned __int64)v686 >> 24);
                                                v686 = v297;
                                              }
                                              else
                                              {
                                                v297 = ((_DWORD)v670 << 8) | ((unsigned __int64)(unsigned int)v670 >> 24);
                                                LODWORD(v670) = v297;
                                              }
                                              *(_BYTE *)v682 = v297;
                                              v682 = v693;
                                              v298 = (int)++v673 < (int)dwBytes;
                                              v287 = v672;
                                            }
                                            while ( v298 );
                                            LODWORD(v675) = v296;
                                            v240 = (unsigned int *)v719;
                                            v677 = v293;
                                            LODWORD(Size) = v295;
                                            v671 = v288;
                                            v243 = v693;
                                            v686 = v294;
                                            v680 = v239;
                                            v718 = v59;
                                            v692 = v2;
                                            v690 = (SIZE_T)v5;
                                            if ( (unsigned int)dwBytes > 4 )
                                            {
                                              LODWORD(Size) = (unsigned int)Size >> (8 * (8 - dwBytes)) << (8 * (8 - dwBytes));
                                            }
                                            else
                                            {
                                              LODWORD(Size) = 0;
                                              if ( (unsigned int)dwBytes < 4 )
                                                v686 = v294 >> (8 * (4 - dwBytes)) << (8 * (4 - dwBytes));
                                            }
                                            v244 = v675;
                                          }
                                          else
                                          {
                                            LODWORD(v685) = -1;
                                            v244 = 0;
                                            LODWORD(Size) = 0;
                                            v686 = 0;
                                          }
                                          v245 = v678;
                                          if ( v678 >> 3 )
                                          {
                                            v246 = (_BYTE *)(v243 + 7);
                                            v247 = HIDWORD(v717);
                                            v248 = v678 >> 3;
                                            v249 = v686;
                                            v250 = (unsigned __int8 *)v677 + 2;
                                            v251 = Size;
                                            LODWORD(v670) = WORD1(v717);
                                            v252 = WORD2(v717);
                                            LODWORD(v675) = 24670;
                                            v253 = v685;
                                            v673 = WORD2(v717);
                                            do
                                            {
                                              v254 = *(v250 - 1) | (*(v250 - 2) << 8);
                                              v255 = v250[2] << 8;
                                              v256 = *v250;
                                              v250 += 8;
                                              v257 = *(v250 - 7) | ((v256 | (v254 << 8)) << 8);
                                              v258 = v257 ^ v249;
                                              v259 = *(v250 - 3) | ((*(v250 - 4) | ((*(v250 - 5) | v255) << 8)) << 8);
                                              v260 = v247 ^ v258 ^ v259 ^ v251 ^ 0xAB69605E;
                                              v261 = (__ROR4__(v260, 22) + v252 * __ROR4__(v260 + 1419157410, 27)) ^ v258;
                                              v262 = (WORD1(v717) * __ROR4__(v261 + v247, 9) - __ROR4__(v261, 30)) ^ v260;
                                              v263 = (v675 * (v262 - v673) - (v262 >> 13)) ^ v261;
                                              v264 = (HIWORD(v717) * __ROR4__(WORD1(v717) ^ v263, 26)
                                                    - __ROR4__(v263, 30)) ^ v262;
                                              v265 = (v247 - (v264 ^ 0xAB69605E)) ^ v263;
                                              v266 = (v670 * (v673 ^ v265)) ^ __ROR4__(v265, 6) ^ v264;
                                              v267 = (__ROR4__(v266, 30) + v675 * __ROR4__(v266 + v247, 15)) ^ v265;
                                              v268 = (HIWORD(v717) * __ROR4__(v267 + 1419157410, 14) - __ROR4__(v267, 24)) ^ v266;
                                              v269 = __ROR4__(v268, 10) ^ (v673 * __ROR4__(v268 ^ 0xAB69605E, 12)) ^ v267;
                                              v270 = (v269 >> 10) ^ (WORD1(v717) * (v269 ^ HIWORD(v717))) ^ v268;
                                              v271 = (HIWORD(v717) * (v675 + __ROR4__(~v270, 5))) ^ v269;
                                              v272 = v270 ^ (v271 - HIWORD(v717)) ^ 0xAB69605E;
                                              v273 = ((v272 >> 2) + v673 * __ROR4__(HIWORD(v717) ^ v272, 30)) ^ v271;
                                              v274 = (__ROR4__(v273, 25) + WORD1(v717) * __ROR4__(v273 - v247, 6)) ^ v272;
                                              v275 = (v675 * (v673 ^ v274) + __ROR4__(v274, 9)) ^ v273;
                                              v276 = (__ROR4__(v275, 25)
                                                    + HIWORD(v717) * __ROR4__(WORD1(v717) ^ v275, 27)) ^ v274;
                                              v277 = v247 ^ v275 ^ v276 ^ 0xAB69605E;
                                              v278 = (v673 * (__ROR4__(v277, 3) - WORD1(v717))) ^ v276;
                                              v279 = (v675 * __ROR4__(v278 - v247, 1) - __ROR4__(v278, 6)) ^ v277;
                                              v280 = (__ROR4__(v279, 18) + HIWORD(v717)
                                                                         * __ROR4__(v279 - 1419157410, 29)) ^ v278;
                                              v281 = (v673 * __ROR4__(v280 - 1419157410, 17) - __ROR4__(v280, 14)) ^ v279;
                                              v282 = (v281 >> 3) ^ (WORD1(v717) * (v675 ^ v281)) ^ v280;
                                              v283 = __ROR4__(v282, 30);
                                              v284 = __ROR4__(v247 ^ v282, 28);
                                              v251 = v253 ^ v282;
                                              v253 = v259;
                                              v249 = v244 ^ v281 ^ v283 ^ (v675 * v284);
                                              *(v246 - 4) = v249;
                                              *v246 = v251;
                                              v246 += 8;
                                              *(v246 - 13) = (unsigned __int64)v249 >> 8;
                                              *(v246 - 9) = BYTE1(v251);
                                              v252 = v673;
                                              *(v246 - 14) = (unsigned __int16)((unsigned __int64)v249 >> 8) >> 8;
                                              *(v246 - 10) = (unsigned __int16)(v251 >> 8) >> 8;
                                              *(v246 - 15) = __ROR4__(
                                                               ((((unsigned __int64)v249 >> 8) | (v249 << 24)) >> 8) | ((((unsigned __int64)v249 >> 8) | (v249 << 24)) << 24),
                                                               8);
                                              v244 = v257;
                                              *(v246 - 11) = __ROR4__(
                                                               (((v251 >> 8) | (v251 << 24)) >> 8) | (((v251 >> 8) | (v251 << 24)) << 24),
                                                               8);
                                              --v248;
                                            }
                                            while ( v248 );
                                            v241 = v674;
                                            v1 = v699;
                                            v5 = (void *)v690;
                                            v2 = v692;
                                            v59 = (unsigned __int8 *)v718;
                                            v239 = v680;
                                            v240 = (unsigned int *)v719;
                                            v245 = v678;
                                          }
                                          for ( i2 = 0LL; i2 < v245; ++i2 )
                                            v241 ^= *((_BYTE *)v240 + i2);
                                          v682 = (size_t)v672;
                                          v286 = v671;
                                          v680 = v239;
                                          if ( v241 != *(_QWORD *)((char *)Src + v245) )
                                          {
                                            DirectUI::HFree((DirectUI *)v240, v671);
                                            goto LABEL_354;
                                          }
                                          v339 = (void *)v682;
                                          v340 = v239;
                                          v680 = v239;
                                          v672 = (LPVOID)v682;
                                          if ( (unsigned int)v245 >= 4 )
                                          {
                                            v686 = *v240;
                                            v676 = (SIZE_T)(v240 + 1);
                                            v672 = (LPVOID)v682;
                                            v680 = v239;
                                            v719 = v240;
                                            if ( v240 + 1 < v240 )
                                              goto LABEL_158;
                                            if ( (unsigned int)(v245 - 4) < 4 )
                                            {
                                              v132 = -1073741762;
LABEL_444:
                                              v719 = v240;
                                              v680 = v340;
                                              v672 = v339;
                                              v671 = v286;
                                              goto LABEL_159;
                                            }
                                            v341 = v240[1];
                                            v333 = (char *)(v240 + 2);
                                            LODWORD(v670) = v240[1];
                                            v717 = v240 + 2;
                                            if ( (unsigned __int64)(v240 + 2) < v676 )
                                            {
                                              v132 = -1073741675;
LABEL_468:
                                              v672 = v339;
                                              v680 = v340;
                                              v719 = v240;
                                              goto LABEL_159;
                                            }
                                            v692 = v671;
                                            v677 = (LPVOID)v682;
                                            dwBytes = (SIZE_T)v340;
                                            if ( (int)v245 - 8 >= (unsigned int)v341 )
                                            {
                                              if ( (unsigned int)v341 < 0xFFFFFFF8 )
                                              {
                                                v685 = (unsigned int)v341;
                                                v682 = (size_t)&v333[v341];
                                                if ( (char *)v240 + (unsigned int)v245 < &v333[v341]
                                                  || (unsigned int)v245 + -8LL - (unsigned __int64)(unsigned int)v341 >= 8 )
                                                {
                                                  v132 = -1073741762;
                                                  v680 = (LPVOID)dwBytes;
                                                  v672 = v677;
                                                  v671 = v692;
                                                  v719 = v240;
                                                  goto LABEL_159;
                                                }
                                                v286 = v692;
                                                Size = 0LL;
                                                v331 = 0LL;
                                                v673 = 0;
                                                v132 = 0;
                                                v339 = v677;
                                                v719 = v240;
                                                v340 = (void *)dwBytes;
                                                v672 = v677;
                                                v680 = (LPVOID)dwBytes;
                                                v671 = v692;
                                                if ( v240 != (unsigned int *)-8LL )
                                                {
                                                  v330 = (_DWORD *)v682;
                                                  v329 = v240 + 2;
                                                  v719 = v240;
                                                  v672 = v677;
                                                  v671 = v692;
                                                  if ( v682 < (unsigned __int64)v333 )
                                                  {
                                                    v680 = (LPVOID)dwBytes;
                                                    goto LABEL_158;
                                                  }
                                                  v717 = v240 + 2;
                                                  v680 = (LPVOID)dwBytes;
                                                  while ( 1 )
                                                  {
                                                    v693 = dwBytes;
                                                    v679 = v330;
                                                    if ( v329 >= v330 )
                                                      break;
                                                    if ( v329 + 1 < v329 )
                                                      goto LABEL_158;
                                                    v682 = (size_t)v679;
                                                    v671 = v692;
                                                    v672 = v677;
                                                    v680 = (LPVOID)dwBytes;
                                                    v719 = v240;
                                                    v717 = v240 + 2;
                                                    if ( v329 + 1 > v679 )
                                                    {
                                                      v340 = (void *)v693;
                                                      v132 = -1073741811;
                                                      v671 = v692;
                                                      goto LABEL_468;
                                                    }
                                                    if ( *v329 >= 0xFFFFFFFC
                                                      || (_DWORD *)((char *)v329 + (unsigned int)(*v329 + 4)) < v329 )
                                                    {
                                                      goto LABEL_157;
                                                    }
                                                    v329 = (_DWORD *)((char *)v329 + (unsigned int)(*v329 + 4));
                                                    v132 = 0;
                                                    v330 = (_DWORD *)v682;
                                                    if ( (unsigned __int64)v329 > v682 )
                                                    {
                                                      v132 = -1073741811;
                                                      goto LABEL_444;
                                                    }
                                                    ++v673;
                                                  }
                                                  if ( v329 == v330 )
                                                  {
                                                    v331 = (void *)Size;
                                                    goto LABEL_436;
                                                  }
                                                  v132 = -1073741811;
LABEL_159:
                                                  LODWORD(v0) = v132 | 0x10000000;
                                                  goto LABEL_160;
                                                }
LABEL_436:
                                                v677 = v692;
                                                v676 = (SIZE_T)v339;
                                                v678 = dwBytes;
                                                v682 = (size_t)v240;
                                                if ( !(_DWORD)v670 )
                                                {
LABEL_439:
                                                  if ( v333 )
                                                  {
                                                    memcpy_0(v331, v333, v685);
                                                    v331 = (void *)Size;
                                                  }
                                                  v701[1] = v331;
                                                  v701[0] = (LPVOID)__PAIR64__(v670, v673);
                                                  v719 = (LPVOID)v682;
                                                  v680 = (LPVOID)v678;
                                                  v672 = (LPVOID)v676;
                                                  v671 = v677;
                                                  if ( v686 != v673 )
                                                  {
                                                    v132 = -1073741762;
                                                    v719 = (LPVOID)v682;
                                                    v680 = (LPVOID)v678;
                                                    v672 = (LPVOID)v676;
                                                    v671 = v677;
                                                  }
                                                  goto LABEL_159;
                                                }
                                                v332 = GetProcessHeap();
                                                v331 = HeapAlloc(v332, 8u, v685);
                                                v132 = 0;
                                                Size = (size_t)v331;
                                                if ( v331 )
                                                {
                                                  v333 = (char *)v717;
                                                  goto LABEL_439;
                                                }
LABEL_393:
                                                v132 = -1073741801;
                                                goto LABEL_159;
                                              }
LABEL_157:
                                              v719 = v240;
                                              v680 = v340;
                                              v672 = v339;
                                              v671 = v286;
LABEL_158:
                                              v132 = -1073741675;
                                              goto LABEL_159;
                                            }
                                          }
                                          v132 = -1073741762;
                                          goto LABEL_159;
                                        }
                                      }
                                    }
                                    LODWORD(v0) = -805306355;
                                  }
                                  goto LABEL_160;
                                }
                                *((_QWORD *)v679 + 1) = v231;
                                v224 = 0;
                                memcpy_0(v231, v228, v230);
                                v2 = (void *)v675;
                                v5 = (void *)dwBytes;
                                v59 = (unsigned __int8 *)v693;
                                v223 = (SIZE_T *)v679;
                                v232 = v717;
                                v672 = (LPVOID)v685;
                                v671 = Src;
                              }
                              v718 = v59;
                              v690 = (SIZE_T)v5;
                              v692 = v2;
                              if ( v682 == -4LL )
                              {
                                *((_DWORD *)v223 + 4) = 0;
                                v223[3] = 0LL;
                              }
                              else
                              {
                                *((_DWORD *)v223 + 4) = v686;
                                v233 = GetProcessHeap();
                                v234 = HeapAlloc(v233, 8u, v678);
                                v225 = 0LL;
                                if ( !v234 )
                                {
LABEL_790:
                                  v224 = -1073741801;
                                  goto LABEL_447;
                                }
                                *((_QWORD *)v679 + 3) = v234;
                                v224 = 0;
                                memcpy_0(v234, (const void *)(v682 + 4), v678);
                                v232 = v717;
                                v223 = (SIZE_T *)v679;
                                v692 = v2;
                                v690 = (SIZE_T)v5;
                                v718 = v59;
                              }
                              if ( !v232 )
                              {
                                *((_DWORD *)v223 + 8) = 0;
                                v223[5] = 0LL;
                                goto LABEL_336;
                              }
                              v235 = (unsigned int)Size;
                              *((_DWORD *)v223 + 8) = Size;
                              v236 = v235;
                              v676 = v235;
                              v237 = GetProcessHeap();
                              v238 = HeapAlloc(v237, 8u, v236);
                              v225 = 0LL;
                              if ( v238 )
                              {
                                *((_QWORD *)v679 + 5) = v238;
                                v224 = 0;
                                memcpy_0(v238, v717, v676);
                                v223 = (SIZE_T *)v679;
                                v692 = v2;
                                v690 = (SIZE_T)v5;
                                v718 = v59;
LABEL_336:
                                v677 = v223;
                                v225 = 0LL;
                                goto LABEL_337;
                              }
                              goto LABEL_790;
                            }
                          }
LABEL_381:
                          LODWORD(v0) = -805306306;
                          goto LABEL_160;
                        }
                        LODWORD(v0) = -805306219;
                        v672 = v193;
LABEL_356:
                        v671 = v201;
                        goto LABEL_160;
                      }
                      LODWORD(v0) = -805306219;
                    }
                    v193 = v718;
                    v2 = v679;
                  }
LABEL_264:
                  v672 = v193;
LABEL_265:
                  v671 = v192;
                  goto LABEL_160;
                }
              }
            }
          }
        }
      }
      v181 = GetProcessHeap();
      HeapFree(v181, 0, v679);
      LODWORD(v0) = -805306219;
      goto LABEL_160;
    }
    v118 = v679;
LABEL_151:
    v679 = 0LL;
    goto LABEL_152;
  }
LABEL_20:
  lpMem[0] = 0LL;
  v24 = lpMem[1];
  if ( lpMem[1] )
  {
    v25 = GetProcessHeap();
    HeapFree(v25, 0, v24);
    lpMem[1] = 0LL;
  }
  v701[0] = 0LL;
  v26 = v701[1];
  if ( v701[1] )
  {
    v27 = GetProcessHeap();
    HeapFree(v27, 0, v26);
    v701[1] = 0LL;
  }
  if ( v5 )
  {
    v28 = GetProcessHeap();
    HeapFree(v28, 0, v5);
  }
  if ( v2 )
  {
    v29 = GetProcessHeap();
    HeapFree(v29, 0, v2);
  }
  if ( (int)v0 >= 0 )
  {
    LOBYTE(v0) = 0;
    if ( !v707 )
    {
LABEL_127:
      if ( v704 == 4 )
      {
        v119 = *v1;
        v30 = v710;
      }
      else
      {
        v30 = -1073418210;
        v119 = v721;
      }
      LocalFree(v1);
      goto LABEL_130;
    }
    *(_OWORD *)v696 = 0LL;
    v303 = 0LL;
    *(_OWORD *)v708 = 0LL;
    v304 = GetProcessHeap();
    v305 = HeapAlloc(v304, 8u, 0xA0uLL);
    if ( v305 )
    {
      *v305 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
      v305[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
      v305[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
      v305[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
      v305[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
      v305[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
      v305[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
      v305[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
      v305[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
      v305[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
      v306 = GetProcessHeap();
      v307 = HeapAlloc(v306, 8u, 8uLL);
      v303 = v307;
      if ( v307 )
      {
        *v307 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
        LODWORD(Size) = 8;
        v676 = __rdtsc();
        LODWORD(v675) = 0;
        LODWORD(v670) = 0;
        if ( (int)RtlUIntAdd(4u, 4, (int *)&v670) < 0 )
          goto LABEL_406;
        if ( (int)RtlUIntAdd(0, v670, (int *)&v675) < 0 )
          goto LABEL_406;
        LODWORD(v670) = 0;
        if ( (int)RtlUIntAdd(v308 - 4, 160, (int *)&v670) < 0 )
          goto LABEL_406;
        v309 = RtlUIntAdd(v675, v670, (int *)&v675);
        if ( (v311 | v309) < 0 )
          goto LABEL_406;
        LODWORD(v670) = 0;
        if ( (int)RtlUIntAdd(v310 - 4, v310, (int *)&v670) < 0 )
          goto LABEL_406;
        v312 = RtlUIntAdd(v675, v670, (int *)&v675);
        if ( (v314 | v312) < 0 )
          goto LABEL_406;
        LODWORD(v670) = 0;
        if ( (int)RtlUIntAdd(v313 - 4, v313, (int *)&v670) < 0 )
          goto LABEL_406;
        v315 = RtlUIntAdd(v675, v670, (int *)&v675);
        if ( (v316 | v315) < 0 )
          goto LABEL_406;
        HIDWORD(v696[0]) = v675;
        v317 = v675;
        v318 = GetProcessHeap();
        v319 = HeapAlloc(v318, 8u, v317);
        if ( !v319 )
          goto LABEL_406;
        v696[1] = (size_t)v319;
        LODWORD(v694) = 0;
        v693 = 0LL;
        LODWORD(v696[0]) = 0;
        v678 = (SIZE_T)v319;
        v692 = v303;
        v690 = (SIZE_T)v305;
        if ( (int)RtlULongLongAdd((unsigned __int64)v319, 4LL, (__int64 *)&v694) < 0
          || (unsigned __int64)(v324 + 2) > v696[1] + HIDWORD(v696[0]) )
        {
          goto LABEL_406;
        }
        v326 = v694;
        *v324 = 4;
        *v326 = 4;
        v327 = ++LODWORD(v696[0]);
        LODWORD(v683) = 0;
        v682 = 0LL;
        if ( v696[1] == v325 )
        {
          LODWORD(v670) = v325;
          if ( (int)RtlUIntAdd(4u, 160, (int *)&v670) < 0
            || (int)RtlUIntAdd(HIDWORD(v696[0]), v670, (int *)v696 + 1) < 0 )
          {
            goto LABEL_406;
          }
        }
        else
        {
          v426 = (int *)v696[1];
          v691 = v696[1];
          while ( (unsigned int)v325 < v327 )
          {
            v427 = *v426;
            LODWORD(v670) = 0;
            if ( (int)RtlUIntAdd(4u, v427, (int *)&v670) < 0
              || (int)RtlULongLongAdd(v428, (unsigned int)v670, (__int64 *)&v691) < 0 )
            {
              goto LABEL_406;
            }
            v426 = (int *)v691;
            LODWORD(v325) = v429 + 1;
          }
          if ( (int)RtlULongLongAdd((unsigned __int64)v426, 4LL, (__int64 *)&v683) < 0
            || (unsigned __int64)(v430 + 41) > v696[1] + HIDWORD(v696[0]) )
          {
            goto LABEL_406;
          }
          *v430 = 160;
          memcpy_0(v683, v305, 0xA0uLL);
          v328 = 0LL;
        }
        v431 = LODWORD(v696[0]) + 1;
        LODWORD(v683) = 0;
        ++LODWORD(v696[0]);
        v682 = 0LL;
        if ( v303 )
        {
          if ( !(_DWORD)Size )
            goto LABEL_406;
        }
        else if ( (_DWORD)Size )
        {
          goto LABEL_406;
        }
        if ( v696[1] == v328 )
        {
          LODWORD(v670) = v328;
          if ( (int)RtlUIntAdd(4u, Size, (int *)&v670) < 0
            || (int)RtlUIntAdd(HIDWORD(v696[0]), v670, (int *)v696 + 1) < 0 )
          {
            goto LABEL_406;
          }
        }
        else
        {
          v433 = (int *)v696[1];
          v434 = 0;
          v691 = v696[1];
          while ( v434 < v431 )
          {
            v435 = *v433;
            LODWORD(v670) = 0;
            if ( (int)RtlUIntAdd(4u, v435, (int *)&v670) < 0
              || (int)RtlULongLongAdd(v436, (unsigned int)v670, (__int64 *)&v691) < 0 )
            {
              goto LABEL_406;
            }
            v433 = (int *)v691;
            ++v434;
          }
          if ( (int)RtlULongLongAdd((unsigned __int64)v433, 4LL, (__int64 *)&v683) < 0
            || (unsigned __int64)v438 + v437 + 4 > v696[1] + HIDWORD(v696[0]) )
          {
            goto LABEL_406;
          }
          *v438 = v437;
          v432 = 0LL;
          if ( v303 )
          {
            memcpy_0(v683, v303, v437);
            v432 = 0LL;
          }
        }
        v439 = LODWORD(v696[0]) + 1;
        LODWORD(v683) = 0;
        ++LODWORD(v696[0]);
        v682 = 0LL;
        if ( v696[1] == v432 )
        {
          LODWORD(v670) = v432;
          if ( (int)RtlUIntAdd(4u, 8, (int *)&v670) < 0 || (int)RtlUIntAdd(HIDWORD(v696[0]), v670, (int *)v696 + 1) < 0 )
            goto LABEL_406;
        }
        else
        {
          v440 = (int *)v696[1];
          v691 = v696[1];
          while ( (unsigned int)v432 < v439 )
          {
            v441 = *v440;
            LODWORD(v670) = 0;
            if ( (int)RtlUIntAdd(4u, v441, (int *)&v670) < 0
              || (int)RtlULongLongAdd(v442, (unsigned int)v670, (__int64 *)&v691) < 0 )
            {
              goto LABEL_406;
            }
            v440 = (int *)v691;
            LODWORD(v432) = v443 + 1;
          }
          if ( (int)RtlULongLongAdd((unsigned __int64)v440, 4LL, (__int64 *)&v683) < 0
            || (unsigned __int64)(v444 + 3) > v696[1] + HIDWORD(v696[0]) )
          {
            goto LABEL_406;
          }
          v445 = v683;
          v446 = v676;
          *v444 = 8;
          *v445 = v446;
        }
        ++LODWORD(v696[0]);
        LODWORD(v670) = 0;
        if ( (int)RtlUIntAdd(4u, 4, (int *)&v670) >= 0 )
        {
          v673 = v670;
          LODWORD(v670) = 0;
          if ( (int)RtlUIntAdd(v614, v614 + 4, (int *)&v670) >= 0 && (int)RtlUIntAdd(v615, v670, (int *)&v673) >= 0 )
          {
            LODWORD(v672) = v673;
            v405 = 0LL;
            v673 = 0;
            v671 = 0LL;
            v686 = 0;
            v677 = 0LL;
            v717 = 0LL;
            LODWORD(v685) = 0;
            Src = 0LL;
            v680 = 0LL;
            v679 = 0LL;
            v676 = __rdtsc();
            v700 = 8;
            v618 = RtlUIntAdd(8u, SHIDWORD(v696[0]), (int *)&v700);
            if ( v618 >= 0 )
            {
              v619 = (v700 + 7) & 0xFFFFFFF8;
              if ( v619 < v700 )
                goto LABEL_406;
              v700 = (v700 + 7) & 0xFFFFFFF8;
              v620 = v619;
              v621 = GetProcessHeap();
              v622 = HeapAlloc(v621, 8u, v620);
              v682 = (size_t)v622;
              if ( v622 )
              {
                dwBytes = (SIZE_T)v622;
                *v622 = v696[0];
                v623 = RtlULongLongAdd((unsigned __int64)v622, 4LL, (__int64 *)&dwBytes);
                v691 = v625;
                v618 = v623;
                if ( v623 < 0
                  || (v626 = dwBytes,
                      *(_DWORD *)dwBytes = HIDWORD(v696[0]),
                      v627 = RtlULongLongAdd(v626, v624, (__int64 *)&dwBytes),
                      v691 = v628,
                      v618 = v627,
                      v627 < 0) )
                {
                  v629 = GetProcessHeap();
                  HeapFree(v629, 0, (LPVOID)v691);
                  v617 = 0;
                }
                else
                {
                  *(_QWORD *)(v700 + v628 - 8) = v676;
                  memcpy_0((void *)dwBytes, (const void *)v696[1], HIDWORD(v696[0]));
                  v617 = v700;
                  v671 = (LPVOID)v682;
                  v686 = v700;
                }
              }
              else
              {
                v618 = -1073741801;
                v617 = 0;
              }
              v692 = v303;
              v690 = (SIZE_T)v305;
            }
            v348 = v618 | 0x10000000;
            if ( v348 < 0 )
              goto LABEL_500;
            v551 = (unsigned __int8 *)v671;
            v718 = 0LL;
            if ( v671 )
            {
              v693 = v617;
              if ( !v617 || (i3 = v617 + 8LL, (v678 = (SIZE_T)DirectUI::HAlloc((DirectUI *)i3, v616)) == 0) )
              {
                v408 = v671;
                v348 = -805306367;
                goto LABEL_502;
              }
              v448 = 0LL;
              v674 = 0;
              if ( v686 )
              {
                v447 = 0;
                do
                  v447 ^= v551[v448++];
                while ( v448 < v686 );
                v674 = v447;
              }
              dwBytes = v678;
              v449 = -1;
              v719 = (LPVOID)0xC81ECB17B1B54A58LL;
              LODWORD(Size) = 0;
              v450 = v678;
              LODWORD(v675) = 0;
              v451 = v551;
              v452 = 0;
              v453 = v686 & 7;
              if ( (v686 & 7) != 0 )
              {
                LODWORD(v675) = 0;
                v454 = 0;
                v455 = 56;
                v456 = 0;
                do
                {
                  v457 = *v451++;
                  if ( v456 >= 4 )
                  {
                    v458 = v675;
                    v454 |= v457 << v455;
                  }
                  else
                  {
                    v458 = (v457 << (v455 - 32)) | v675;
                    LODWORD(v675) = v458;
                  }
                  ++v456;
                  v455 -= 8;
                }
                while ( (int)v456 < v453 );
                v405 = (int *)v677;
                v450 = dwBytes;
                v452 = v458 ^ 0xB17A307A;
                LODWORD(Size) = v454;
                v459 = v458 ^ 0xB17A307A;
                v460 = v454;
                v461 = v454 ^ 0x42F6B18D;
                LODWORD(v670) = 0;
                v462 = v461;
                do
                {
                  LODWORD(v675) = v458;
                  v691 = v450 + 1;
                  if ( (int)v670 >= 4 )
                  {
                    v462 = (v462 << 8) | HIBYTE(v462);
                    v463 = v462;
                  }
                  else
                  {
                    v459 = (v459 << 8) | HIBYTE(v459);
                    v463 = v459;
                  }
                  *(_BYTE *)dwBytes = v463;
                  v450 = v691;
                  LODWORD(v670) = v670 + 1;
                  v458 = v675;
                  dwBytes = v691;
                }
                while ( (int)v670 < v453 );
                v1 = v699;
                LODWORD(Size) = v460;
                v671 = v551;
                v690 = (SIZE_T)v305;
                v692 = v303;
                if ( (unsigned int)v453 <= 4 )
                {
                  v449 = 0;
                  if ( (unsigned int)v453 < 4 )
                    v452 = v452 >> (8 * (4 - v453)) << (8 * (4 - v453));
                }
                else
                {
                  v449 = v461 >> (8 * (8 - v453)) << (8 * (8 - v453));
                }
              }
              v502 = v686;
              v676 = (unsigned __int64)v686 >> 3;
              if ( v676 )
              {
                v630 = WORD2(v719);
                v494 = v675;
                v500 = Size;
                v501 = v676;
                v686 = WORD1(v719);
                LODWORD(v670) = HIDWORD(v719) ^ 0xB1B54A58;
                v631 = HIDWORD(v719) ^ 0xB1B54A58;
                v498 = v451 + 2;
                v682 = v450 + 7;
                do
                {
                  v464 = v498[1] | ((*v498 | ((*(v498 - 1) | (*(v498 - 2) << 8)) << 8)) << 8);
                  v465 = v498[5] | ((v498[4] | ((v498[3] | (v498[2] << 8)) << 8)) << 8);
                  v676 = (SIZE_T)(v498 + 8);
                  v466 = v465 ^ v449;
                  v467 = v464 ^ HIDWORD(v719) ^ (v466 - 19032) ^ v452;
                  v468 = (__ROR4__(v467, 7) + WORD1(v719) * __ROR4__(HIDWORD(v719) ^ v467, 15)) ^ v466;
                  v469 = (v630 * __ROR4__(v468 - 1313519016, 9) - __ROR4__(v468, 10)) ^ v467;
                  v470 = (__ROR4__(v469, 27) + HIWORD(v719) * __ROR4__(v469 ^ v630, 28)) ^ v468;
                  v471 = (HIDWORD(v719) - (v470 ^ 0xB1B54A58)) ^ v469;
                  v472 = (WORD1(v719) * (v471 - 19032) - (v471 >> 6)) ^ v470;
                  v473 = (19032 * (v630 ^ __ROR4__(v472, 15))) ^ v471;
                  v474 = (v630 * (HIWORD(v719) + __ROR4__(~v473, 3))) ^ v472;
                  v475 = (v474 - 19032 - HIDWORD(v719)) ^ v473;
                  v476 = (v686 * (v475 ^ HIWORD(v719))) ^ __ROR4__(v475, 10) ^ v474;
                  v477 = __ROR4__(v476, 3) ^ (v630 * __ROR4__(v476 ^ 0x4A58, 26)) ^ v475;
                  v478 = (19032 * (__ROR4__(v477, 15) - HIWORD(v719))) ^ v476;
                  v479 = (v478 >> 15) ^ (19032 * ((8 * (v478 - v630)) | ((v478 - v630) >> 29))) ^ (v478 >> 1) ^ (19032 * (v478 ^ HIWORD(v719))) ^ v477;
                  v480 = (WORD1(v719) * (v479 - v630) - (v479 >> 13)) ^ v478;
                  v481 = __ROR4__(v480, 11) ^ (v630 * __ROR4__(-1313519016 - v480, 9)) ^ v479;
                  v482 = (v481 - HIWORD(v719) + 1313519016) ^ v480;
                  v483 = (19032 * (v482 ^ WORD1(v719)) - __ROR4__(v482, 7)) ^ v481;
                  v484 = (WORD1(v719) * __ROR4__(v483 ^ HIWORD(v719), 28) - __ROR4__(v483, 16)) ^ v482;
                  v485 = (__ROR4__(v484, 4) + v630 * __ROR4__(-1313519016 - v484, 10)) ^ v483;
                  v486 = __ROR4__(v485, 9) ^ (HIWORD(v719) * __ROR4__(v485 + 1313519016, 4)) ^ v484;
                  v487 = (19032 * __ROR4__(v486 ^ HIDWORD(v719), 24) - __ROR4__(v486, 30)) ^ v485;
                  v488 = (WORD1(v719) * __ROR4__(HIDWORD(v719) - v487, 11) - __ROR4__(v487, 12)) ^ v486;
                  v489 = (v488 >> 8) ^ (v630 * (v488 ^ WORD1(v719))) ^ v487;
                  LODWORD(v670) = v494 ^ v489;
                  v490 = v500 ^ v489 ^ v631 ^ v488;
                  v491 = v494 ^ v489;
                  v492 = (_BYTE *)v682;
                  v493 = v494 ^ v489;
                  v682 += 8LL;
                  v494 = v464;
                  LODWORD(Size) = v490;
                  *(v492 - 4) = v670;
                  *v492 = v490;
                  v495 = (v493 >> 8) | (v491 << 24);
                  *(v492 - 5) = v495;
                  v496 = (v490 >> 8) | (v490 << 24);
                  *(v492 - 1) = BYTE1(v490);
                  v497 = (v495 >> 8) | (v495 << 24);
                  v498 = (unsigned __int8 *)v676;
                  *(v492 - 6) = v497;
                  v499 = (v496 >> 8) | (v496 << 24);
                  v452 = v670;
                  *(v492 - 2) = v499;
                  *(v492 - 7) = __ROR4__(v497, 8);
                  v449 = Size;
                  *(v492 - 3) = __ROR4__(v499, 8);
                  v500 = v465;
                  --v501;
                }
                while ( v501 );
                v1 = v699;
                v303 = v692;
                v305 = (_OWORD *)v690;
                v405 = (int *)v677;
                v502 = v693;
              }
              *(_QWORD *)(v678 + v502) = v674;
              v503 = GetProcessHeap();
              v504 = HeapAlloc(v503, 8u, 0x30uLL);
              v505 = 0LL;
              if ( v504 )
                v505 = v504;
              v677 = v505;
              v676 = 0LL;
              v506 = v504 == 0LL ? 0xC0000017 : 0;
              if ( v504 )
              {
                v507 = v677;
                v508 = i3;
                *(_DWORD *)v677 = i3;
                v509 = GetProcessHeap();
                v510 = HeapAlloc(v509, 8u, v508);
                if ( v510 )
                {
                  v507[1] = v510;
                  memcpy_0(v510, (const void *)v678, v508);
                  v511 = v671;
                  *((_DWORD *)v507 + 4) = 160;
                  v512 = GetProcessHeap();
                  v513 = HeapAlloc(v512, 8u, 0xA0uLL);
                  if ( v513 )
                  {
                    v507[3] = v513;
                    *v513 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                    v513[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                    v513[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                    v513[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                    v513[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                    v513[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                    v513[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                    v513[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                    v513[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                    v513[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                    *((_DWORD *)v507 + 8) = 8;
                    v514 = GetProcessHeap();
                    v515 = HeapAlloc(v514, 8u, 8uLL);
                    if ( v515 )
                    {
                      v507[5] = v515;
                      v516 = (int *)v677;
                      v506 = 0;
                      **((_QWORD **)v677 + 5) = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                      v517 = v516;
                      goto LABEL_588;
                    }
                  }
                  v506 = -1073741801;
LABEL_652:
                  v552 = v677;
                  if ( v677 )
                  {
                    v676 = *((_QWORD *)v677 + 1);
                    if ( v676 )
                    {
                      v553 = GetProcessHeap();
                      HeapFree(v553, 0, (LPVOID)v676);
                      v552 = v677;
                      *((_QWORD *)v677 + 1) = 0LL;
                    }
                    v676 = v552[3];
                    if ( v676 )
                    {
                      v554 = GetProcessHeap();
                      HeapFree(v554, 0, (LPVOID)v676);
                      v552 = v677;
                      *((_QWORD *)v677 + 3) = 0LL;
                    }
                    v676 = v552[5];
                    if ( v676 )
                    {
                      v555 = GetProcessHeap();
                      HeapFree(v555, 0, (LPVOID)v676);
                      *((_QWORD *)v677 + 5) = 0LL;
                    }
                    v556 = GetProcessHeap();
                    HeapFree(v556, 0, v677);
                  }
                  if ( v506 < 0 )
                  {
LABEL_589:
                    v671 = v511;
                    v690 = (SIZE_T)v305;
                    v692 = v303;
                    v677 = v405;
                    v518 = GetProcessHeap();
                    HeapFree(v518, 0, (LPVOID)v678);
                    v519 = v718;
                    if ( v718 )
                    {
                      v676 = *((_QWORD *)v718 + 1);
                      if ( v676 )
                      {
                        v520 = GetProcessHeap();
                        HeapFree(v520, 0, (LPVOID)v676);
                        v519 = v718;
                        *((_QWORD *)v718 + 1) = 0LL;
                      }
                      v676 = v519[3];
                      if ( v676 )
                      {
                        v521 = GetProcessHeap();
                        HeapFree(v521, 0, (LPVOID)v676);
                        v519 = v718;
                        *((_QWORD *)v718 + 3) = 0LL;
                      }
                      v676 = v519[5];
                      if ( v676 )
                      {
                        v522 = GetProcessHeap();
                        HeapFree(v522, 0, (LPVOID)v676);
                        *((_QWORD *)v718 + 5) = 0LL;
                      }
                      v523 = GetProcessHeap();
                      HeapFree(v523, 0, v718);
                      v677 = v405;
                      v692 = v303;
                      v690 = (SIZE_T)v305;
                      v671 = v511;
                    }
                    v348 = v506 | 0x10000000;
                    v682 = (size_t)v511;
                    if ( v348 < 0 )
                      goto LABEL_500;
                    v524 = *v405;
                    LODWORD(v675) = 4;
                    v706 = 0;
                    v526 = RtlUIntAdd(4u, v524, (int *)&v675);
                    if ( v526 >= 0 )
                    {
                      v526 = RtlUIntAdd(v675, v525, (int *)&v675);
                      if ( v526 >= 0 )
                      {
                        v526 = RtlUIntAdd(v675, v405[4], (int *)&v675);
                        if ( v526 >= 0 )
                        {
                          v526 = RtlUIntAdd(v675, 4, (int *)&v675);
                          if ( v526 >= 0 )
                          {
                            v526 = RtlUIntAdd(v675, v405[8], (int *)&v675);
                            if ( v526 >= 0 )
                            {
                              v706 = v675;
                              v527 = v675;
                              v528 = GetProcessHeap();
                              v529 = HeapAlloc(v528, 8u, v527);
                              if ( !v529 )
                              {
                                v348 = -805306345;
                                goto LABEL_500;
                              }
                              *v529 = *v405;
                              v719 = v529;
                              v526 = RtlULongLongAdd((unsigned __int64)v529, 4LL, (__int64 *)&v719);
                              if ( v526 < 0 )
                                goto LABEL_665;
                              memcpy_0(v719, *((const void **)v405 + 1), (unsigned int)*v405);
                              v526 = RtlULongLongAdd((unsigned __int64)v719, (unsigned int)*v405, (__int64 *)&v719);
                              if ( v526 < 0 )
                                goto LABEL_665;
                              v557 = v719;
                              *(_DWORD *)v719 = v405[4];
                              v526 = RtlULongLongAdd((unsigned __int64)v557, 4LL, (__int64 *)&v719);
                              if ( v526 < 0
                                || (memcpy_0(v719, *((const void **)v405 + 3), (unsigned int)v405[4]),
                                    v526 = RtlULongLongAdd(
                                             (unsigned __int64)v719,
                                             (unsigned int)v405[4],
                                             (__int64 *)&v719),
                                    v526 < 0)
                                || (v558 = v719,
                                    *(_DWORD *)v719 = v405[8],
                                    v526 = RtlULongLongAdd((unsigned __int64)v558, 4LL, (__int64 *)&v719),
                                    v526 < 0)
                                || (memcpy_0(v719, *((const void **)v405 + 5), (unsigned int)v405[8]),
                                    v526 = RtlULongLongAdd(
                                             (unsigned __int64)v719,
                                             (unsigned int)v405[8],
                                             (__int64 *)&v719),
                                    v526 < 0) )
                              {
LABEL_665:
                                v632 = GetProcessHeap();
                                HeapFree(v632, 0, v529);
                              }
                              else
                              {
                                LODWORD(v685) = v706;
                                v717 = v529;
                              }
                            }
                          }
                        }
                      }
                    }
                    v348 = v526 | 0x10000000;
                    if ( v348 < 0 )
                      goto LABEL_500;
                    v702 = 8;
                    v559 = RtlUIntAdd(8u, (int)v672, (int *)&v702);
                    v348 = v559 | 0x10000000;
                    if ( v559 < 0 )
                      goto LABEL_500;
                    v562 = (v702 + 7) & 0xFFFFFFF8;
                    if ( v562 < v702 )
                    {
                      v348 = -1073741675;
                      goto LABEL_500;
                    }
                    v703 = (v702 + 7) & 0xFFFFFFF8;
                    v717 = v560;
                    v305 = v561;
                    v348 = RtlUIntAdd(v562, 8, (int *)&v703);
                    if ( v348 < 0 )
                      goto LABEL_674;
                    v633 = v564;
                    v671 = v564;
                    v717 = v563;
                    if ( !v696[1] )
                    {
                      v348 = -1073741811;
LABEL_674:
                      v408 = v564;
LABEL_501:
                      if ( !v408 )
                      {
LABEL_503:
                        if ( v405 )
                        {
                          v655 = (void *)*((_QWORD *)v405 + 1);
                          if ( v655 )
                          {
                            v656 = GetProcessHeap();
                            HeapFree(v656, 0, v655);
                            *((_QWORD *)v405 + 1) = 0LL;
                          }
                          v657 = (void *)*((_QWORD *)v405 + 3);
                          if ( v657 )
                          {
                            v658 = GetProcessHeap();
                            HeapFree(v658, 0, v657);
                            *((_QWORD *)v405 + 3) = 0LL;
                          }
                          v659 = (void *)*((_QWORD *)v405 + 5);
                          if ( v659 )
                          {
                            v660 = GetProcessHeap();
                            HeapFree(v660, 0, v659);
                            *((_QWORD *)v405 + 5) = 0LL;
                          }
                          v661 = GetProcessHeap();
                          HeapFree(v661, 0, v405);
                        }
                        v410 = v717;
                        if ( v717 )
                        {
                          v411 = GetProcessHeap();
                          HeapFree(v411, 0, v410);
                        }
                        v412 = Src;
                        if ( Src )
                        {
                          v413 = GetProcessHeap();
                          HeapFree(v413, 0, v412);
                        }
                        v414 = v680;
                        if ( v680 )
                        {
                          v662 = (void *)*((_QWORD *)v680 + 1);
                          if ( v662 )
                          {
                            v663 = GetProcessHeap();
                            HeapFree(v663, 0, v662);
                            v414[1] = 0LL;
                          }
                          v664 = (void *)v414[3];
                          if ( v664 )
                          {
                            v665 = GetProcessHeap();
                            HeapFree(v665, 0, v664);
                            v414[3] = 0LL;
                          }
                          v666 = (void *)v414[5];
                          if ( v666 )
                          {
                            v667 = GetProcessHeap();
                            HeapFree(v667, 0, v666);
                            v414[5] = 0LL;
                          }
                          v668 = GetProcessHeap();
                          HeapFree(v668, 0, v414);
                        }
                        v415 = v679;
                        if ( v679 )
                        {
                          v416 = GetProcessHeap();
                          HeapFree(v416, 0, v415);
                        }
                        if ( v348 >= 0 )
                        {
                          if ( LODWORD(v708[0]) )
                          {
                            v417 = v708[1];
                            if ( v708[1] )
                            {
                              v691 = (SIZE_T)v708[1];
                              if ( (int)RtlULongLongAdd((unsigned __int64)v708[1], 4LL, (__int64 *)&v691) >= 0 )
                              {
                                v421 = (int *)v691;
                                if ( !*v417 )
                                  v421 = 0LL;
                                if ( *v417 == (_DWORD)v420 && *v421 >= 0 && v417 && v419 > v418 )
                                {
                                  for ( i3 = (SIZE_T)v417; ; v417 = (_DWORD *)i3 )
                                  {
                                    v422 = RtlULongLongAdd((unsigned __int64)v417, v420, (__int64 *)&i3);
                                    if ( v424 >= v423
                                      || v422 < 0
                                      || (int)RtlULongLongAdd(i3, (unsigned int)*v417, (__int64 *)&i3) < 0 )
                                    {
                                      break;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LABEL_406;
                      }
LABEL_502:
                      v409 = GetProcessHeap();
                      HeapFree(v409, 0, v408);
                      goto LABEL_503;
                    }
                    v634 = 1;
                    v717 = v563;
                    if ( LODWORD(v696[0]) <= 1 )
                      goto LABEL_829;
                    v635 = (_DWORD *)v696[1];
                    v636 = 0;
                    i3 = v696[1];
                    v677 = v405;
                    v692 = v303;
                    v690 = (SIZE_T)v305;
                    v671 = v633;
                    while ( v636 < v634 )
                    {
                      LODWORD(v672) = *v635;
                      v348 = RtlULongLongAdd((unsigned __int64)v635, 4LL, (__int64 *)&i3);
                      if ( v348 < 0 )
                        goto LABEL_500;
                      v348 = RtlULongLongAdd(i3, (unsigned int)v672, (__int64 *)&i3);
                      if ( v348 < 0 )
                        goto LABEL_500;
                      v635 = (_DWORD *)i3;
                      v636 = v634 + v637;
                    }
                    LODWORD(v670) = *v635;
                    v348 = RtlULongLongAdd((unsigned __int64)v635, 4LL, (__int64 *)&i3);
                    if ( v348 < 0 )
                      goto LABEL_500;
                    v717 = v638;
                    if ( !v696[1] || (v717 = v638, LODWORD(v696[0]) <= 2) )
                    {
LABEL_829:
                      v348 = -1073741811;
                      goto LABEL_500;
                    }
                    v639 = (_DWORD *)v696[1];
                    v640 = 0;
                    i3 = v696[1];
                    while ( v640 < 2 )
                    {
                      LODWORD(v672) = *v639;
                      v348 = RtlULongLongAdd((unsigned __int64)v639, 4LL, (__int64 *)&i3);
                      if ( v348 < 0 )
                        goto LABEL_500;
                      v348 = RtlULongLongAdd(i3, (unsigned int)v672, (__int64 *)&i3);
                      if ( v348 < 0 )
                        goto LABEL_500;
                      v639 = (_DWORD *)i3;
                      v640 = v641 + v642;
                    }
                    v348 = RtlULongLongAdd((unsigned __int64)v639, 4LL, (__int64 *)&i3);
                    if ( v348 < 0 )
                      goto LABEL_500;
                    v717 = v643;
                    LODWORD(v675) = v644;
                    v348 = RtlUIntAdd(v644, v703, (int *)&v675);
                    if ( v348 < 0 )
                      goto LABEL_500;
                    v348 = RtlUIntAdd(v675, v565, (int *)&v675);
                    if ( v348 < 0 )
                      goto LABEL_500;
                    v348 = RtlUIntAdd(v675, v670, (int *)&v675);
                    if ( v348 < 0 )
                      goto LABEL_500;
                    v348 = RtlUIntAdd(v675, v566, (int *)&v675);
                    if ( v348 < 0 )
                      goto LABEL_500;
                    v348 = RtlUIntAdd(v675, v567, (int *)&v675);
                    if ( v348 < 0 )
                      goto LABEL_500;
                    v569 = v675;
                    v717 = v568;
                    if ( (unsigned int)v675 > 0x400000 )
                    {
                      v348 = -2147418113;
                      goto LABEL_500;
                    }
                    v673 = v675;
                    v570 = GetProcessHeap();
                    v571 = HeapAlloc(v570, 8u, v569);
                    v572 = Src;
                    if ( v571 )
                      v572 = v571;
                    Src = v572;
                    v348 = v571 != 0LL ? 0x10000000 : -805306345;
                    if ( !v571 )
                      goto LABEL_500;
                    hModule = 0LL;
                    v713 = 0LL;
                    v714 = 0LL;
                    if ( !v717 || !v572 )
                    {
                      v348 = -2147024809;
                      goto LABEL_500;
                    }
                    LODWORD(v714) = v685;
                    *(_QWORD *)((char *)&v714 + 4) = v673;
                    *(_QWORD *)&v713 = v717;
                    *((_QWORD *)&v713 + 1) = v572;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v573 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v574 = ((__int64 (__fastcall *)(__int64, __int128 *, __int64, _QWORD))v573)(
                               134LL,
                               &v713,
                               32LL,
                               0LL);
                      v348 = v574 | 0x10000000;
                      if ( v574 >= 0 )
                      {
                        v530 = DWORD1(v714);
LABEL_613:
                        dwBytes = 0LL;
                        LODWORD(v675) = 0;
                        v718 = Src;
                        if ( v530 < 4 )
                          goto LABEL_843;
                        v531 = *(unsigned int *)Src;
                        LODWORD(v672) = *(_DWORD *)Src;
                        v346 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (__int64 *)&v718);
                        if ( v346 < 0 )
                          goto LABEL_471;
                        v346 = RtlUIntAdd(0, v532, (int *)&v675);
                        if ( v346 < 0 )
                        {
                          v347 = v533;
                          goto LABEL_472;
                        }
                        if ( v534 - (int)v675 < (unsigned int)v531 )
                          goto LABEL_843;
                        v682 = (size_t)v718;
                        v691 = v531;
                        v346 = RtlULongLongAdd((unsigned __int64)v718, (unsigned int)v531, (__int64 *)&v718);
                        if ( v346 < 0 )
                          goto LABEL_471;
                        v346 = RtlUIntAdd(v675, v531, (int *)&v675);
                        if ( v346 < 0 )
                          goto LABEL_471;
                        if ( v535 - (int)v675 < v536 )
                          goto LABEL_843;
                        LODWORD(v670) = *(_DWORD *)v718;
                        v346 = RtlULongLongAdd((unsigned __int64)v718, 4LL, (__int64 *)&v718);
                        if ( v346 < 0 )
                          goto LABEL_471;
                        v346 = RtlUIntAdd(v675, v537, (int *)&v675);
                        if ( v346 < 0 )
                          goto LABEL_471;
                        if ( v538 - (int)v675 < (unsigned int)v539 )
                          goto LABEL_843;
                        v693 = (SIZE_T)v718;
                        v678 = v539;
                        v346 = RtlULongLongAdd((unsigned __int64)v718, (unsigned int)v539, (__int64 *)&v718);
                        if ( v346 < 0 )
                          goto LABEL_471;
                        v346 = RtlUIntAdd(v675, v540, (int *)&v675);
                        if ( v346 < 0 )
                          goto LABEL_471;
                        if ( v541 - (int)v675 < v542 )
                          goto LABEL_843;
                        v673 = *(_DWORD *)v718;
                        v346 = RtlULongLongAdd((unsigned __int64)v718, 4LL, (__int64 *)&v718);
                        if ( v346 < 0 )
                          goto LABEL_471;
                        v346 = RtlUIntAdd(v675, 4, (int *)&v675);
                        if ( v346 < 0 )
                          goto LABEL_471;
                        if ( v543 - (int)v675 < v544 )
                          goto LABEL_843;
                        v346 = RtlUIntAdd(v675, v544, (int *)&v675);
                        if ( v346 < 0 )
                        {
LABEL_471:
                          v347 = (unsigned int *)v680;
                          goto LABEL_472;
                        }
                        if ( v343 != (_DWORD)v675 || (unsigned int)(v531 + v344 + v345) + 12LL != v343 )
                        {
LABEL_843:
                          v348 = -805306306;
                          goto LABEL_500;
                        }
                        v575 = GetProcessHeap();
                        v576 = (SIZE_T *)HeapAlloc(v575, 8u, 0x30uLL);
                        v342 = 0LL;
                        i3 = (SIZE_T)v576;
                        v577 = 0LL;
                        if ( v576 )
                          v577 = v576;
                        v719 = v577;
                        v676 = 0LL;
                        v346 = v576 == 0LL ? 0xC0000017 : 0;
                        if ( !i3 )
                          goto LABEL_704;
                        if ( v682 )
                        {
                          *(_DWORD *)v577 = (_DWORD)v672;
                          v646 = GetProcessHeap();
                          v647 = HeapAlloc(v646, 8u, v691);
                          v342 = 0LL;
                          if ( !v647 )
                          {
                            v346 = -1073741801;
LABEL_704:
                            if ( v577 )
                            {
                              v676 = v577[1];
                              if ( v676 )
                              {
                                v580 = GetProcessHeap();
                                HeapFree(v580, 0, (LPVOID)v676);
                                v577[1] = 0LL;
                              }
                              v676 = v577[3];
                              if ( v676 )
                              {
                                v581 = GetProcessHeap();
                                HeapFree(v581, 0, (LPVOID)v676);
                                v577[3] = 0LL;
                              }
                              v676 = v577[5];
                              if ( v676 )
                              {
                                v582 = GetProcessHeap();
                                HeapFree(v582, 0, (LPVOID)v676);
                                v577[5] = 0LL;
                              }
                              v545 = GetProcessHeap();
                              HeapFree(v545, 0, v577);
                            }
                            v546 = (SIZE_T *)dwBytes;
                            goto LABEL_631;
                          }
                          v577[1] = (SIZE_T)v647;
                          v346 = 0;
                          memcpy_0(v647, (const void *)v682, v691);
                          v342 = 0LL;
                          v578 = v671;
                          v677 = v405;
                          v692 = v303;
                          v690 = (SIZE_T)v305;
                        }
                        else
                        {
                          *(_DWORD *)v577 = 0;
                          v577[1] = 0LL;
                          v578 = v671;
                        }
                        v579 = v719;
                        if ( v693 )
                        {
                          *((_DWORD *)v719 + 4) = v670;
                          v648 = GetProcessHeap();
                          v649 = HeapAlloc(v648, 8u, v678);
                          v342 = 0LL;
                          if ( !v649 )
                          {
LABEL_851:
                            v577 = (SIZE_T *)v719;
                            v346 = -1073741801;
                            goto LABEL_704;
                          }
                          *((_QWORD *)v719 + 3) = v649;
                          v346 = 0;
                          memcpy_0(v649, (const void *)v693, v678);
                          v342 = 0LL;
                          v579 = v719;
                          v677 = v405;
                          v692 = v303;
                          v690 = (SIZE_T)v305;
                          v671 = v578;
                        }
                        else
                        {
                          *((_DWORD *)v719 + 4) = 0;
                          v579[3] = 0LL;
                        }
                        if ( !v718 )
                        {
                          *((_DWORD *)v579 + 8) = 0;
                          v579[5] = 0LL;
LABEL_703:
                          v546 = v579;
LABEL_631:
                          if ( v346 >= 0 )
                          {
                            v347 = (unsigned int *)v546;
                            v680 = v546;
                          }
                          else
                          {
                            v680 = 0LL;
                            v347 = 0LL;
                            if ( v546 )
                            {
                              v676 = v546[1];
                              if ( v676 )
                              {
                                v547 = GetProcessHeap();
                                HeapFree(v547, 0, (LPVOID)v676);
                                v546[1] = 0LL;
                              }
                              v676 = v546[3];
                              if ( v676 )
                              {
                                v548 = GetProcessHeap();
                                HeapFree(v548, 0, (LPVOID)v676);
                                v546[3] = 0LL;
                              }
                              v676 = v546[5];
                              if ( v676 )
                              {
                                v549 = GetProcessHeap();
                                HeapFree(v549, 0, (LPVOID)v676);
                                v546[5] = 0LL;
                              }
                              v550 = GetProcessHeap();
                              HeapFree(v550, 0, v546);
                              v347 = 0LL;
                              v680 = 0LL;
                            }
                          }
LABEL_472:
                          v348 = v346 | 0x10000000;
                          if ( v348 < 0 )
                          {
LABEL_500:
                            v408 = v671;
                            goto LABEL_501;
                          }
                          if ( !v347 || (v349 = *((_QWORD *)v347 + 1), (v678 = v349) == 0) || !*v347 )
                          {
                            v348 = -805306355;
                            goto LABEL_500;
                          }
                          v719 = (LPVOID)(*v347 - 8LL);
                          v350 = (char)v719;
                          v682 = (size_t)DirectUI::HAlloc((DirectUI *)v719, v342);
                          v351 = (DirectUI *)v682;
                          if ( !v682 )
                          {
LABEL_499:
                            v679 = 0LL;
                            v348 = -805306367;
                            goto LABEL_500;
                          }
                          v352 = 0;
                          v718 = (LPVOID)0x7F1137FAB69605ELL;
                          v674 = 0;
                          v353 = v682;
                          v354 = (unsigned __int8 *)v349;
                          i3 = v682;
                          v355 = v350 & 7;
                          if ( (v350 & 7) == 0 )
                          {
                            v361 = 0;
                            LODWORD(Size) = 0;
                            v357 = 0;
LABEL_491:
                            v676 = (unsigned __int64)v719 >> 3;
                            if ( (unsigned __int64)v719 >> 3 )
                            {
                              v368 = HIDWORD(v718);
                              v369 = (_BYTE *)(v353 + 7);
                              v370 = Size;
                              v371 = v354 + 2;
                              v372 = WORD2(v718);
                              v373 = HIDWORD(v718) ^ 0xAB69605E;
                              LODWORD(v685) = 24670;
                              v374 = v676;
                              LODWORD(v672) = WORD2(v718);
                              do
                              {
                                v375 = v371[1] | ((*v371 | ((*(v371 - 1) | (*(v371 - 2) << 8)) << 8)) << 8);
                                v376 = v375 ^ v361;
                                v377 = v371[4] | ((v371[3] | (v371[2] << 8)) << 8);
                                v378 = v371[5];
                                v676 = (SIZE_T)(v371 + 8);
                                v379 = v378 | (v377 << 8);
                                v380 = v376 ^ v379 ^ v357 ^ v368 ^ 0xAB69605E;
                                v381 = (__ROR4__(v380, 22) + v372 * __ROR4__(v380 + 1419157410, 27)) ^ v376;
                                v382 = (WORD1(v718) * __ROR4__(v381 + v368, 9) - __ROR4__(v381, 30)) ^ v380;
                                v383 = (v685 * (v382 - v372) - (v382 >> 13)) ^ v381;
                                v384 = (HIWORD(v718) * __ROR4__(v383 ^ WORD1(v718), 26) - __ROR4__(v383, 30)) ^ v382;
                                v385 = (v368 - (v384 ^ 0xAB69605E)) ^ v383;
                                v386 = (WORD1(v718) * (v385 ^ v372)) ^ __ROR4__(v385, 6) ^ v384;
                                v387 = (__ROR4__(v386, 30) + v685 * __ROR4__(v386 + v368, 15)) ^ v385;
                                v388 = (HIWORD(v718) * __ROR4__(v387 + 1419157410, 14) - __ROR4__(v387, 24)) ^ v386;
                                v389 = __ROR4__(v388, 10) ^ (v372 * __ROR4__(v388 ^ 0xAB69605E, 12)) ^ v387;
                                v390 = (v389 >> 10) ^ (WORD1(v718) * (v389 ^ HIWORD(v718))) ^ v388;
                                v391 = (HIWORD(v718) * (v685 + __ROR4__(~v390, 5))) ^ v389;
                                v392 = v390 ^ (v391 - HIWORD(v718)) ^ 0xAB69605E;
                                v393 = ((v392 >> 2) + v372 * __ROR4__(v392 ^ HIWORD(v718), 30)) ^ v391;
                                v394 = (__ROR4__(v393, 25) + WORD1(v718) * __ROR4__(v393 - v368, 6)) ^ v392;
                                v395 = (v685 * (v394 ^ v372) + __ROR4__(v394, 9)) ^ v393;
                                v396 = (__ROR4__(v395, 25) + HIWORD(v718) * __ROR4__(v395 ^ WORD1(v718), 27)) ^ v394;
                                v397 = v373 ^ v395 ^ v396;
                                v398 = (v372 * (__ROR4__(v397, 3) - WORD1(v718))) ^ v396;
                                v399 = (v685 * __ROR4__(v398 - v368, 1) - __ROR4__(v398, 6)) ^ v397;
                                v400 = (__ROR4__(v399, 18) + HIWORD(v718) * __ROR4__(v399 - 1419157410, 29)) ^ v398;
                                v401 = (v372 * __ROR4__(v400 - 1419157410, 17) - __ROR4__(v400, 14)) ^ v399;
                                v402 = (v401 >> 3) ^ (WORD1(v718) * (v401 ^ v685)) ^ v400;
                                v403 = v402 ^ v368;
                                v404 = v402;
                                v357 = v697 ^ v402;
                                v697 = v379;
                                v361 = v370 ^ v401 ^ __ROR4__(v404, 30) ^ (v685 * __ROR4__(v403, 28));
                                *(v369 - 4) = v361;
                                *v369 = v357;
                                v369 += 8;
                                v370 = v375;
                                *(v369 - 13) = (unsigned __int64)v361 >> 8;
                                *(v369 - 9) = BYTE1(v357);
                                v371 = (unsigned __int8 *)v676;
                                *(v369 - 14) = (unsigned __int16)((unsigned __int64)v361 >> 8) >> 8;
                                *(v369 - 10) = (unsigned __int16)(v357 >> 8) >> 8;
                                *(v369 - 15) = __ROR4__(
                                                 ((((unsigned __int64)v361 >> 8) | (v361 << 24)) >> 8) | ((((unsigned __int64)v361 >> 8) | (v361 << 24)) << 24),
                                                 8);
                                v372 = (int)v672;
                                *(v369 - 11) = __ROR4__(
                                                 (((v357 >> 8) | (v357 << 24)) >> 8) | (((v357 >> 8) | (v357 << 24)) << 24),
                                                 8);
                                --v374;
                              }
                              while ( v374 );
                              v352 = v674;
                              v1 = v699;
                              v303 = v692;
                              v305 = (_OWORD *)v690;
                              v405 = (int *)v677;
                              v351 = (DirectUI *)v682;
                            }
                            v406 = 0LL;
                            if ( v719 )
                            {
                              do
                                v352 ^= *((_BYTE *)v351 + v406++);
                              while ( v406 < (unsigned __int64)v719 );
                            }
                            v718 = v671;
                            v407 = v680;
                            v677 = v717;
                            if ( v352 != *(_QWORD *)((char *)v719 + v678) )
                            {
                              DirectUI::HFree(v351, v717);
                              goto LABEL_499;
                            }
                            LODWORD(v685) = 0;
                            i3 = (SIZE_T)v351;
                            if ( (unsigned int)v719 >= 4 )
                            {
                              LODWORD(v672) = *(_DWORD *)v351;
                              v583 = RtlULongLongAdd((unsigned __int64)v351, 4LL, (__int64 *)&i3);
                              v408 = v718;
                              v425 = v583;
                              v717 = v677;
                              v679 = v584;
                              v680 = v585;
                              if ( v583 < 0 )
                                goto LABEL_532;
                              v425 = RtlUIntAdd(0, 4, (int *)&v685);
                              v717 = v677;
                              v679 = v351;
                              v680 = v407;
                              if ( v425 < 0 )
                                goto LABEL_532;
                              if ( (unsigned int)((_DWORD)v719 - v685) < 4 )
                              {
                                v717 = v677;
                              }
                              else
                              {
                                v698 = *(_DWORD *)i3;
                                v425 = RtlULongLongAdd(i3, 4LL, (__int64 *)&i3);
                                v679 = v586;
                                v717 = v677;
                                v680 = v587;
                                if ( v425 < 0 )
                                  goto LABEL_532;
                                v425 = RtlUIntAdd(v685, 4, (int *)&v685);
                                v679 = v351;
                                v717 = v677;
                                v680 = v407;
                                if ( v425 < 0 )
                                  goto LABEL_532;
                                if ( (int)v719 - (int)v685 >= v698 )
                                {
                                  v588 = RtlUIntAdd(v685, v698, (int *)&v685);
                                  v408 = v718;
                                  v425 = v588;
                                  v717 = v677;
                                  v679 = v351;
                                  v680 = v407;
                                  if ( v588 < 0 )
                                    goto LABEL_532;
                                  v682 = v698;
                                  if ( (unsigned __int64)v351 + (unsigned int)v719 >= v698 + i3
                                    && (unsigned __int64)v351 + (unsigned int)v719 - i3 - v698 < 8 )
                                  {
                                    v408 = v718;
                                    v678 = 0LL;
                                    v425 = 0;
                                    v691 = 0LL;
                                    v693 = 0LL;
                                    dwBytes = 0LL;
                                    LODWORD(v670) = 0;
                                    v679 = v351;
                                    v680 = v407;
                                    v717 = v677;
                                    if ( !i3 )
                                      goto LABEL_726;
                                    v676 = i3;
                                    v425 = RtlULongLongAdd(i3, v682, (__int64 *)&v691);
                                    v679 = v589;
                                    v680 = v590;
                                    v717 = v677;
                                    if ( v425 >= 0 )
                                    {
                                      v679 = v589;
                                      v591 = v676;
                                      v680 = v590;
                                      v592 = v691;
                                      v717 = v677;
                                      while ( v591 < v592 )
                                      {
                                        v425 = RtlULongLongAdd(v591, 4LL, (__int64 *)&v693);
                                        if ( v425 < 0 )
                                          goto LABEL_732;
                                        if ( v693 > v596 )
                                          goto LABEL_531;
                                        v598 = *v595;
                                        v673 = v597;
                                        v425 = RtlUIntAdd(4u, v598, (int *)&v673);
                                        if ( v425 < 0 )
                                          goto LABEL_532;
                                        v425 = RtlULongLongAdd(v599, v673, (__int64 *)&dwBytes);
                                        if ( v425 < 0 )
                                          goto LABEL_732;
                                        v591 = dwBytes;
                                        if ( dwBytes > v592 )
                                          goto LABEL_531;
                                        LODWORD(v670) = v670 + 1;
                                      }
                                      if ( v591 != v592 )
                                      {
LABEL_531:
                                        v425 = -1073741811;
                                        goto LABEL_532;
                                      }
LABEL_726:
                                      if ( v698 )
                                      {
                                        v654 = GetProcessHeap();
                                        v593 = v682;
                                        v678 = (SIZE_T)HeapAlloc(v654, 8u, v682);
                                        v594 = (void *)v678;
                                        if ( !v678 )
                                        {
                                          v425 = -1073741801;
                                          goto LABEL_732;
                                        }
                                        v425 = 0;
                                      }
                                      else
                                      {
                                        v593 = v682;
                                        v594 = (void *)v678;
                                      }
                                      if ( i3 )
                                        memcpy_0(v594, (const void *)i3, v593);
                                      v708[1] = (LPVOID)v678;
                                      v708[0] = (LPVOID)__PAIR64__(v698, v670);
LABEL_732:
                                      if ( v425 < 0 || (_DWORD)v672 == LODWORD(v708[0]) )
                                        goto LABEL_532;
                                      goto LABEL_734;
                                    }
LABEL_532:
                                    v348 = v425 | 0x10000000;
                                    goto LABEL_501;
                                  }
                                  v717 = v677;
                                  goto LABEL_861;
                                }
                                v717 = v677;
                              }
LABEL_862:
                              v680 = v407;
                              v679 = v351;
LABEL_734:
                              v425 = -1073741762;
                              goto LABEL_532;
                            }
LABEL_861:
                            v408 = v718;
                            goto LABEL_862;
                          }
                          v697 = 0;
                          v356 = 0;
                          LODWORD(v670) = 0;
                          v357 = 0;
                          if ( v355 )
                          {
                            v358 = v671;
                            v359 = v680;
                            do
                            {
                              v360 = *v354++;
                              if ( v356 >= 4 )
                                v697 |= v360 << v698;
                              else
                                v357 |= v360 << (v698 - 32);
                              v698 -= 8;
                              v356 = v670 + 1;
                              LODWORD(v670) = v356;
                            }
                            while ( (int)v356 < v355 );
                            LODWORD(Size) = v357;
                            v361 = v357 ^ 0x92F65A5;
                            v362 = v357;
                            v363 = v697 ^ 0x699A899C;
                            v364 = v357 ^ 0x92F65A5;
                            LODWORD(v672) = v697 ^ 0x699A899C;
                            v365 = v697 ^ 0x699A899C;
                            v353 = i3;
                            v366 = 0;
                            do
                            {
                              v671 = v358;
                              v691 = v353 + 1;
                              if ( v366 >= 4 )
                              {
                                v363 = (v363 << 8) | HIBYTE(v363);
                                v367 = v363;
                              }
                              else
                              {
                                v364 = (v364 << 8) | HIBYTE(v364);
                                v367 = v364;
                              }
                              ++v366;
                              *(_BYTE *)i3 = v367;
                              v353 = v691;
                              v358 = v671;
                              i3 = v691;
                            }
                            while ( v366 < v355 );
                            v352 = v674;
                            v1 = v699;
                            v351 = (DirectUI *)v682;
                            LODWORD(Size) = v362;
                            v680 = v359;
                            v677 = v405;
                            v690 = (SIZE_T)v305;
                            v692 = v303;
                            i3 = v691;
                            if ( (unsigned int)v355 > 4 )
                            {
                              v357 = v365 >> (8 * (8 - v355)) << (8 * (8 - v355));
                              goto LABEL_490;
                            }
                            v357 = 0;
                            if ( (unsigned int)v355 >= 4 )
                              goto LABEL_491;
                          }
                          else
                          {
                            v361 = 154101157;
                            LODWORD(Size) = 0;
                            v697 = 0;
                          }
                          v361 = v361 >> (8 * (4 - v355)) << (8 * (4 - v355));
LABEL_490:
                          v353 = i3;
                          goto LABEL_491;
                        }
                        v650 = v673;
                        *((_DWORD *)v579 + 8) = v673;
                        v651 = v650;
                        v676 = v650;
                        v652 = GetProcessHeap();
                        v653 = HeapAlloc(v652, 8u, v651);
                        v342 = 0LL;
                        if ( v653 )
                        {
                          *((_QWORD *)v719 + 5) = v653;
                          v346 = 0;
                          memcpy_0(v653, v718, v676);
                          v579 = v719;
                          v677 = v405;
                          v692 = v303;
                          v690 = (SIZE_T)v305;
                          v671 = v578;
                          goto LABEL_703;
                        }
                        goto LABEL_851;
                      }
                    }
                    else
                    {
                      v645 = GetLastError();
                      v348 = v645;
                      if ( v645 > 0 )
                        v348 = (unsigned __int16)v645 | 0x80070000;
                      if ( v348 >= 0 )
                        v348 = -2147467259;
                    }
                    if ( v348 == -805306333 )
                    {
                      v348 = -2147024774;
                      goto LABEL_500;
                    }
                    if ( v348 < 0 )
                      goto LABEL_500;
                    v530 = v673;
                    goto LABEL_613;
                  }
                  v517 = (int *)v718;
LABEL_588:
                  v405 = v517;
                  v718 = 0LL;
                  goto LABEL_589;
                }
                v506 = -1073741801;
              }
              v511 = v671;
              goto LABEL_652;
            }
          }
        }
      }
      else
      {
        v303 = 0LL;
      }
    }
    else
    {
      v305 = 0LL;
    }
LABEL_406:
    v696[0] = 0LL;
    v0 = (_DWORD *)v696[1];
    if ( v696[1] )
    {
      v320 = GetProcessHeap();
      HeapFree(v320, 0, v0);
      v0 = 0LL;
      v696[1] = 0LL;
    }
    v708[0] = 0LL;
    v321 = v708[1];
    if ( v708[1] )
    {
      v322 = GetProcessHeap();
      HeapFree(v322, 0, v321);
      v708[1] = v0;
    }
    if ( v305 )
    {
      v669 = GetProcessHeap();
      HeapFree(v669, 0, v305);
    }
    if ( v303 )
    {
      v323 = GetProcessHeap();
      HeapFree(v323, 0, v303);
    }
    goto LABEL_127;
  }
  v30 = (int)v0;
  LocalFree(v1);
  LOBYTE(v0) = 0;
  if ( v30 != -805306316 )
  {
    if ( v30 == -805306139 || v30 == -1073425151 )
    {
      v30 = -1073418201;
      goto LABEL_132;
    }
    if ( v30 == -805306306 )
    {
      v30 = -1073418200;
      goto LABEL_132;
    }
LABEL_123:
    if ( v30 == -2147024774 )
      v30 = -1073418210;
    goto LABEL_132;
  }
  v30 = -1073418222;
LABEL_132:
  v119 = v721;
LABEL_130:
  if ( v30 < 0 || !v119 )
    return 0;
  SystemInformation[0] = 0;
  if ( NtQuerySystemInformation(SystemSecureBootInformation, SystemInformation, 2u, 0LL) >= 0
    && LOBYTE(SystemInformation[0]) == (_BYTE)v0 )
  {
    return 1;
  }
  else
  {
    return (char)v0;
  }
}
